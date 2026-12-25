// call_harness.cpp -- the batch test for converted functions that call others
// (tools/callbatch.py). auto_harness.cpp's method, plus: every function called
// is a stand-in that records the call and answers with made-up results, the
// same ones in both runs. Compared at each call: which function, every
// register that function really reads (tools/liveness.cpp), and all memory
// written so far. The stand-ins fill the buffers they are given, change some
// memory, and leave the registers a call may change full of rubbish.
//
// Like harness.cpp it runs each function both ways (the original generated
// code and the converted code) from the same random state and compares the
// results, but it needs no per-function setup:
//  - arguments are drawn from a pool: guest pointers into a random arena or
//    the program's data, small numbers, and anything;
//  - every memory write is caught: all of guest memory is read-only and the
//    first write to each page is trapped, recorded and allowed, so the two
//    runs' writes are compared byte for byte wherever they land, and undone;
//  - each function runs in its own process with a time limit, so a bad
//    candidate can only fail, never take the batch down.
// Compared after each pair of runs: the result register, every register the
// ABI preserves, LR, and all memory written (except the stack below the entry
// stack pointer and the LR save word, which are scratch).
// Output: one line per candidate, "XXXXXXXX vN PASS" or "... FAIL <why>".
#include "gen/lifted_preamble.inc"
#include "gen/call_lifted.inc"
#include "u0081/auto_helpers.h"
#include <sys/mman.h>
#include <sys/wait.h>
#include <signal.h>
#include <setjmp.h>
#include <sys/time.h>
#include <unistd.h>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <random>
#include <string>
#include <vector>

extern "C" uint8_t* vm_base;
extern "C" PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr;

// ---- the calls -----------------------------------------------------------------
struct Site { uint32_t lr, L, H, F; };
#include "gen/call_sites.inc"          // g_sites[], by lr
static void on_call(ppu_context* c, uint32_t fn, uint32_t inL, uint32_t inH, uint32_t inF, uint32_t toc_switch);
#define CALL_STUB(H, L_, H_, F_, T_) void func_##H(ppu_context* c) { on_call(c, 0x##H, L_, H_, F_, T_); }
#include "gen/call_stubs.inc"

static uint8_t g_cov[4096];            // branches of the candidate that have run
#define AUTO_COV(n) (g_cov[n] = 1)
namespace u0081 { namespace autoc {
#include "gen/call_cands.inc"
}}
struct AutoCase { uint32_t addr; int variant; void (*lifted)(ppu_context*); void (*decomp)(ppu_context*); int ret_kind; int ngpr; int nfpr;
                 const uint32_t* consts; int nconsts; const uint32_t* globs; int ncov; uint32_t toc; uint32_t outL, outH, outF; const int32_t* locals; };   // numbers the function's code uses
#include "gen/call_table.inc"

// ---- the address space and write tracking ------------------------------------
static const uint32_t ARENA = 0x30000000, ARENA_SZ = 0x00040000;
static const uint32_t STACK_TOP = 0x2FFF0000, STACK_LO = STACK_TOP - 0x10000;
static const uint32_t DATA_LO = 0x00D10000, DATA_HI = 0x01860000;
static const size_t PG = 4096, MAXP = 4096;
static uint32_t g_pages[MAXP]; static volatile int g_np = 0; static volatile int g_tracking = 0;
static uint8_t* g_orig;                     // original contents of the pages written in this run

static sigjmp_buf g_out; static volatile int g_inrun = 0;      // out of a run of the original that goes on for ever
extern int g_run_;
static void on_vtalrm(int) { if (g_inrun && g_run_ == 0) siglongjmp(g_out, 1); if (g_inrun) { std::printf("%s", ""); _exit(8); } }
static void on_segv(int, siginfo_t* si, void*) {
    uint8_t* a = static_cast<uint8_t*>(si->si_addr);
    if (!g_tracking || a < vm_base || a >= vm_base + (1ull << 32)) _exit(3);
    if (g_np >= int(MAXP)) _exit(4);
    uint32_t page = uint32_t((a - vm_base) / PG);
    std::memcpy(g_orig + size_t(g_np) * PG, vm_base + size_t(page) * PG, PG);
    if (mprotect(vm_base + size_t(page) * PG, PG, PROT_READ | PROT_WRITE)) _exit(5);
    g_pages[g_np++] = page;
}

struct RunMem { std::vector<uint32_t> pages; std::vector<uint8_t> now, orig; };
static RunMem finish_run() {             // keep what was written, then undo it
    RunMem m; int n = g_np;
    m.pages.assign(g_pages, g_pages + n);
    m.now.resize(size_t(n) * PG); m.orig.assign(g_orig, g_orig + size_t(n) * PG);
    for (int i = 0; i < n; ++i) {
        uint8_t* p = vm_base + size_t(g_pages[i]) * PG;
        std::memcpy(&m.now[size_t(i) * PG], p, PG);
        std::memcpy(p, g_orig + size_t(i) * PG, PG);
        mprotect(p, PG, PROT_READ);
    }
    g_np = 0;
    return m;
}

// xorshift64*: fast, and good enough to pick test data
struct Rng { uint64_t s = 1;
    void seed(uint64_t v) { s = (v ^ 0x9E3779B97F4A7C15ull) * 0xBF58476D1CE4E5B9ull | 1; for (int i = 0; i < 8; ++i) (*this)(); }
    uint64_t operator()() { s ^= s >> 12; s ^= s << 25; s ^= s >> 27; return s * 0x2545F4914F6CDD1Dull; } };
static Rng rng;
static Rng srng;                               // what the stand-ins do: restarted for each of the two runs
static uint32_t rnd(uint32_t n) { return uint32_t(((rng() >> 32) * n) >> 32); }
static uint64_t sx(int32_t v) { return uint64_t(int64_t(v)); }

static void load_elf(const char* path) {
    FILE* f = std::fopen(path, "rb"); if (!f) { std::perror(path); std::exit(2); }
    std::vector<uint8_t> d; uint8_t b[1 << 16]; size_t n; while ((n = std::fread(b, 1, sizeof b, f))) d.insert(d.end(), b, b + n); std::fclose(f);
    auto be64 = [&](size_t o) { uint64_t v = 0; for (int i = 0; i < 8; ++i) v = v << 8 | d[o + i]; return v; };
    auto be32 = [&](size_t o) { uint32_t v = 0; for (int i = 0; i < 4; ++i) v = v << 8 | d[o + i]; return v; };
    uint64_t phoff = be64(32); unsigned phnum = d[56] << 8 | d[57];
    for (unsigned i = 0; i < phnum; ++i) {
        size_t o = phoff + i * 56;
        if (be32(o) != 1) continue;
        uint64_t off = be64(o + 8), va = be64(o + 16), fs = be64(o + 32);
        if (fs) std::memcpy(vm_base + va, d.data() + off, fs);
    }
}

static const AutoCase* g_case;
static uint32_t a_const() { return g_case->consts[rnd(uint32_t(g_case->nconsts))]; }
static uint32_t arena_ptr() { return ARENA + 4 * rnd(ARENA_SZ / 4 - 64); }
static uint32_t data_ptr() { return DATA_LO + 4 * rnd((DATA_HI - DATA_LO) / 4 - 64); }
static uint32_t mem_word() {
    switch (rnd(13)) {
        case 0: case 1: case 2: return rnd(16);
        case 3: case 4: case 5: return arena_ptr();
        case 6: return data_ptr();
        case 7: return 0;
        case 8: case 9: case 10: return a_const();
        default: return uint32_t(rng());
    }
}
// pointer-rich random memory. Generated once per function, twice the arena's
// size; each refresh copies it from a random position, which is far cheaper
static void fill_arena(bool fresh) {
    static std::vector<uint32_t> pool(ARENA_SZ / 4 * 2);
    if (fresh) for (uint32_t& w : pool) w = __builtin_bswap32(mem_word());
    mprotect(vm_base + ARENA, ARENA_SZ, PROT_READ | PROT_WRITE);
    std::memcpy(vm_base + ARENA, &pool[rnd(ARENA_SZ / 4)], ARENA_SZ);
    mprotect(vm_base + ARENA, ARENA_SZ, PROT_READ);
}
// the globals the function refers to (and what follows each): random data too,
// mostly pointers in the first word, so code behind "if it is set" runs
static void fill_globals() {
    for (const uint32_t* g = g_case->globs; *g; ++g) {
        uint32_t lo = *g & ~4095u; size_t len = 8192;
        mprotect(vm_base + lo, len, PROT_READ | PROT_WRITE);
        for (uint32_t a = *g; a < *g + 0x100; a += 4) u0081::wr32(a, a == *g && rnd(4) ? arena_ptr() : mem_word());
        mprotect(vm_base + lo, len, PROT_READ);
    }
}
static uint64_t pick_gpr() {
    switch (rnd(20)) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: return arena_ptr();
        case 8: case 9: case 10: return data_ptr();
        case 11: case 12: return sx(int32_t(rnd(24)) - 4);
        case 13: case 14: return rnd(2) ? uint64_t(a_const()) : sx(int32_t(a_const()));
        case 15: return 0;
        case 16: return rnd(2) ? uint64_t(a_const()) : sx(int32_t(a_const()));
        case 17: return uint32_t(rng());
        default: return rng();
    }
}
static double pick_fpr() {
    switch (rnd(10)) {
        case 0: return 0.0; case 1: return -0.0; case 2: return std::nan("");
        case 3: return 1e-40; case 4: return 1e300; case 5: return -double(rnd(1000)) / 3.0;
        default: return double(rnd(100000)) / 7.0;
    }
}

struct Call { std::vector<std::pair<uint32_t, uint32_t>> frame; uint32_t fn; uint64_t g[8]; double f[13]; uint32_t L, H, F; uint64_t mem; };
static Call g_log[2][512]; static int g_nlog[2]; int g_run_; 
#define g_run g_run_
static uint32_t g_entry_sp; static ppu_context g_entry; static char g_callwhy[200];
static uint64_t mix(uint64_t h, uint64_t v) { h = (h ^ v) * 0xBF58476D1CE4E5B9ull; return h ^ (h >> 29); }
static const int32_t* local_at(uint32_t a) {              // {offset from the entry stack pointer, bytes}
    for (const int32_t* l = g_case->locals; l[1]; l += 2) if (a == g_entry_sp + uint32_t(l[0])) return l;
    return nullptr;
}
// everything written so far, except the function's own stack frame
static uint64_t memory_digest() {
    uint64_t sum = 0; const int n = g_np;
    for (int i = 0; i < n; ++i) {
        const uint32_t base = g_pages[i] * uint32_t(PG); const uint8_t* now = vm_base + base; const uint8_t* was = g_orig + size_t(i) * PG;
        if (base >= STACK_LO && base < STACK_TOP + PG) continue;
        if (!std::memcmp(now, was, PG)) continue;
        uint64_t h = mix(0x1234567, base); for (size_t k = 0; k < PG; k += 8) { uint64_t v; std::memcpy(&v, now + k, 8); h = mix(h, v); }
        sum += h;
    }
    return sum;
}
static void on_call(ppu_context* c, uint32_t fn, uint32_t inL, uint32_t inH, uint32_t inF, uint32_t toc_switch) {
    int& n = g_nlog[g_run]; if (n >= 512) { if (g_run == 0) siglongjmp(g_out, 1); _exit(6); }
    Call& e = g_log[g_run][n];
    e.fn = fn; for (int i = 0; i < 8; ++i) e.g[i] = c->gpr[3 + i]; for (int i = 0; i < 13; ++i) e.f[i] = c->fpr[1 + i];
    e.L = inL; e.H = inH; e.F = inF;
    if (g_run == 0) {                                     // the original says where it calls from
        size_t lo = 0, hi = sizeof g_sites / sizeof g_sites[0]; const uint32_t lr = uint32_t(c->lr);
        while (lo < hi) { size_t m = (lo + hi) / 2; if (g_sites[m].lr < lr) lo = m + 1; else hi = m; }
        if (lo < sizeof g_sites / sizeof g_sites[0] && g_sites[lo].lr == lr) { e.L |= g_sites[lo].L; e.H |= g_sites[lo].H; e.F |= g_sites[lo].F; }
    }
    e.mem = memory_digest();
    // buffers in the function's own frame it hands over, including ones only passed on to a callback
    const uint32_t given = g_run == 0 ? e.L : n < g_nlog[0] ? g_log[0][n].L : inL;
    for (int i = 0; i < 8; ++i) if (given >> (3 + i) & 1) if (const int32_t* l = local_at(uint32_t(c->gpr[3 + i])))
        for (int32_t k = 0; k < l[1]; ++k) e.mem = mix(e.mem, vm_base[uint32_t(c->gpr[3 + i]) + uint32_t(k)]);
    // When it hands over something in its own frame, everything the original has
    // written there by now (saved registers aside) must be there too: drafts
    // leave out stores that look unused.
    if (g_run == 0) {
        e.frame.clear(); const uint32_t sp = uint32_t(c->gpr[1]); bool hands = false;
        for (int i = 0; i < 8; ++i) if (given >> (3 + i) & 1) { const uint32_t p = uint32_t(c->gpr[3 + i]); hands |= p >= sp + 0x70 && p < g_entry_sp; }
        if (hands) for (int i = 0; i < g_np; ++i) { const uint32_t base = g_pages[i] * uint32_t(PG);
            if (base + PG <= sp || base >= g_entry_sp) continue;
            for (uint32_t a = base; a < base + PG; a += 4) {
                if (a < sp + 0x70 || a >= g_entry_sp) continue;
                uint32_t was; std::memcpy(&was, g_orig + size_t(i) * PG + (a - base), 4); const uint32_t now = u0081::rd32(a); if (now == __builtin_bswap32(was)) continue;
                const uint64_t pair = u0081::rd64(a & ~7u); bool saved = false;
                for (int k = 14; k < 32; ++k) { uint64_t f; std::memcpy(&f, &g_entry.fpr[k], 8); saved |= pair == g_entry.gpr[k] || pair == f; }
                if (!saved && now != uint32_t(g_entry.cr)) e.frame.push_back({a, now}); } }
    }
    if (g_run == 1) {
        if (n >= g_nlog[0]) { std::snprintf(g_callwhy, sizeof g_callwhy, "extra call %d to %08X", n, fn); _exit(7); }
        const Call& o = g_log[0][n];
        auto bad = [&](const char* what, int r, uint64_t a, uint64_t b) { std::printf("%08X v%d FAIL call %d to %08X: %s%d %llx vs %llx\n", g_case->addr, g_case->variant, n, o.fn, what, r, (unsigned long long)a, (unsigned long long)b); fflush(stdout); _exit(1); };
        if (o.fn != fn) bad("function ", 0, o.fn, fn);
        for (int i = 0; i < 8; ++i) { if ((o.L >> (3 + i) & 1) && uint32_t(o.g[i]) != uint32_t(e.g[i])) bad("r", 3 + i, o.g[i], e.g[i]);
            if ((o.H >> (3 + i) & 1) && (o.g[i] >> 32) != (e.g[i] >> 32)) bad("high r", 3 + i, o.g[i], e.g[i]); }
        for (int i = 0; i < 13; ++i) if ((o.F >> (1 + i) & 1) && std::memcmp(&o.f[i], &e.f[i], 8)) { uint64_t x, y; std::memcpy(&x, &o.f[i], 8); std::memcpy(&y, &e.f[i], 8); bad("f", 1 + i, x, y); }
        for (const auto& w : o.frame) if (u0081::rd32(w.first) != w.second) bad("frame -", int(g_entry_sp - w.first), w.second, u0081::rd32(w.first));
        if (o.mem != e.mem) bad("memory ", 0, o.mem, e.mem);
    }
    ++n;
    if (toc_switch) { u0081::wr64(uint32_t(c->gpr[1]) + 0x28, c->gpr[2]); c->gpr[2] = toc_switch; }
    std::swap(rng, srng);
    for (int i = 0; i < 6; ++i) if (given >> (3 + i) & 1) {
        const uint32_t p = uint32_t(c->gpr[3 + i]);
        if (const int32_t* l = local_at(p)) { for (int32_t k = 0; k + 4 <= l[1]; k += 4) { uint32_t w = mem_word(); if (rnd(3) == 0) { float f = float(rnd(4000)) / 16.f - 100.f; std::memcpy(&w, &f, 4); } u0081::wr32(p + uint32_t(k), w); }
            for (int32_t k = l[1] & ~3; k < l[1]; ++k) u0081::wr8(p + uint32_t(k), uint8_t(rnd(3))); }
        else if (p >= ARENA && p < ARENA + ARENA_SZ - 0x100 && rnd(3) == 0) for (uint32_t k = 1 + rnd(3); k; --k) u0081::wr32((p & ~3u) + 4 * rnd(32), mem_word());
    }
    if (rnd(8) == 0) for (const uint32_t* g = g_case->globs; *g; ++g) if (rnd(4) == 0) u0081::wr32(*g + 4 * rnd(8), rnd(3) ? arena_ptr() : mem_word());
    // sometimes all 64 bits: effect handles, for one, are a counter above an address
    uint64_t r3; switch (rnd(9)) { case 8: r3 = rng() << 32 | arena_ptr(); break; case 0: r3 = 0; break; case 1: r3 = 1; break; case 2: r3 = rnd(16); break; case 3: case 4: case 5: r3 = arena_ptr(); break; case 6: r3 = sx(int32_t(a_const())); break; default: r3 = sx(int32_t(mem_word())); }
    for (int r = 4; r <= 12; ++r) c->gpr[r] = rng(); c->gpr[0] = rng(); c->gpr[3] = r3;
    for (int f = 2; f <= 13; ++f) c->fpr[f] = double(int64_t(rng() % 100000)) / 7.0; c->fpr[0] = double(int64_t(rng() % 100000)) / 3.0;
    c->fpr[1] = rnd(16) == 0 ? double(float(std::nan(""))) : rnd(4) == 0 ? 0.0 : rnd(6) == 0 ? double(int64_t(rng() % 100000)) / 7.0 - 7000.0 : double(float(int32_t(rnd(20000)) - 10000) / 32.f);   // (some with more digits than a float has)
    c->cr = (c->cr & 0x00FFF000u) | (uint32_t(rng()) & 0xFF000FFFu); c->ctr = rng();
    std::swap(rng, srng);
}

static ppu_context random_ctx(const AutoCase& tc) {
    ppu_context c; std::memset(&c, 0, sizeof c);
    for (int r = 0; r < 32; ++r) c.gpr[r] = rng();
    for (int f = 0; f < 32; ++f) c.fpr[f] = double(int64_t(rng() % 100000)) / 7.0;
    for (int i = 0; i < 8; ++i) c.gpr[3 + i] = i < tc.ngpr + 2 ? pick_gpr() : rng();
    for (int i = 0; i < 8; ++i) c.fpr[1 + i] = pick_fpr();
    c.gpr[1] = STACK_TOP - 0x100 - 16 * rnd(8);
    c.gpr[2] = tc.toc;
    c.lr = 0x00400000u + rnd(0x100000) * 4; c.cr = uint32_t(rng()); c.xer = uint32_t(rng()) & 0xE000007F; c.ctr = rng();
    return c;
}

static bool same(const ppu_context& a, const ppu_context& b, int rk, uint32_t sp, const RunMem& ma, const RunMem& mb, std::string& why) {
    char buf[200];
    // the results its callers read
    (void)rk;
    if ((g_case->outL & 8) && uint32_t(a.gpr[3]) != uint32_t(b.gpr[3])) { std::snprintf(buf, sizeof buf, "r3 %llx vs %llx", (unsigned long long)a.gpr[3], (unsigned long long)b.gpr[3]); why = buf; return false; }
    if ((g_case->outH & 8) && (a.gpr[3] >> 32) != (b.gpr[3] >> 32)) { std::snprintf(buf, sizeof buf, "high r3 %llx vs %llx", (unsigned long long)a.gpr[3], (unsigned long long)b.gpr[3]); why = buf; return false; }
    if ((g_case->outF & 2) && std::memcmp(&a.fpr[1], &b.fpr[1], 8)) { std::snprintf(buf, sizeof buf, "f1 %a vs %a", a.fpr[1], b.fpr[1]); why = buf; return false; }
    if (g_nlog[0] != g_nlog[1]) { std::snprintf(buf, sizeof buf, "%d calls vs %d", g_nlog[0], g_nlog[1]); why = buf; return false; }
    for (int r : {1, 2}) if (a.gpr[r] != b.gpr[r]) { std::snprintf(buf, sizeof buf, "r%d", r); why = buf; return false; }
    for (int r = 13; r < 32; ++r) if (a.gpr[r] != b.gpr[r]) { std::snprintf(buf, sizeof buf, "r%d", r); why = buf; return false; }
    for (int f = 14; f < 32; ++f) if (std::memcmp(&a.fpr[f], &b.fpr[f], 8)) { std::snprintf(buf, sizeof buf, "f%d", f); why = buf; return false; }
    if ((a.cr & 0x00FFF000u) != (b.cr & 0x00FFF000u)) { why = "CR2-4"; return false; }
    if (a.lr != b.lr) { why = "LR"; return false; }
    // memory: every page either run wrote, as each run left it
    auto view = [](const RunMem& m, uint32_t page, const RunMem& other) -> const uint8_t* {
        for (size_t i = 0; i < m.pages.size(); ++i) if (m.pages[i] == page) return &m.now[i * PG];
        for (size_t i = 0; i < other.pages.size(); ++i) if (other.pages[i] == page) return &other.orig[i * PG];
        return nullptr;
    };
    std::vector<uint32_t> all = ma.pages; all.insert(all.end(), mb.pages.begin(), mb.pages.end());
    for (uint32_t page : all) {
        const uint8_t* pa = view(ma, page, mb); const uint8_t* pb = view(mb, page, ma);
        if (std::memcmp(pa, pb, PG) == 0) continue;
        for (uint32_t k = 0; k < PG; ++k) {
            uint32_t addr = page * uint32_t(PG) + k;
            if (addr >= STACK_LO && (addr < sp || (addr >= sp + 0x10 && addr < sp + 0x18))) continue;
            if (pa[k] != pb[k]) { std::snprintf(buf, sizeof buf, "memory at %08X: %02X vs %02X", addr, pa[k], pb[k]); why = buf; return false; }
        }
    }
    return true;
}

static int run_case(const AutoCase& tc, int iters) {
    g_case = &tc;
    std::memset(g_cov, 0, sizeof g_cov);
    // the stack starts out full of rubbish: zeroes would hide a missing clear
    mprotect(vm_base + STACK_LO, STACK_TOP + 0x1000 - STACK_LO, PROT_READ | PROT_WRITE);
    for (uint32_t a = STACK_LO; a < STACK_TOP + 0x1000; a += 4) { const uint32_t v = 0xB0000000u | uint32_t(rng() & 0xFFFFFFF); std::memcpy(vm_base + a, &v, 4); }
    mprotect(vm_base + STACK_LO, STACK_TOP + 0x1000 - STACK_LO, PROT_READ);
    auto covered = [&] { for (int i = 0; i < tc.ncov; ++i) if (!g_cov[i]) return false; return true; };
    // the asked-for runs, then more (up to 8x) while some branch hasn't run yet
    for (int it = 0; it < iters || (it < iters * 8 && !covered()); ++it) {
        if (it % 10 == 0) { fill_arena(it == 0); fill_globals(); }
        ppu_context base = random_ctx(tc);
        const uint32_t sp = uint32_t(base.gpr[1]);
        g_entry_sp = sp; g_entry = base; const uint64_t sseed = rng(); g_nlog[0] = g_nlog[1] = 0;
        ppu_context a = base; g_run = 0; srng.seed(sseed);
        static int skipped; if (it == 0) skipped = 0;
        const itimerval on = {{0, 0}, {0, 30000}}, off = {{0, 0}, {0, 0}}; const Rng rkeep = rng;
        if (sigsetjmp(g_out, 1)) { g_inrun = 0; setitimer(ITIMER_VIRTUAL, &off, nullptr); g_tracking = 0; g_trampoline_fn = nullptr; finish_run(); rng = rkeep; rng(); if (++skipped > 60 && skipped * 2 > it) { std::printf("%08X v%d HOLD the original never ends on test data\n", tc.addr, tc.variant); return 0; } continue; }
        setitimer(ITIMER_VIRTUAL, &on, nullptr); g_inrun = 1;
        g_tracking = 1; tc.lifted(&a); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&a); } g_tracking = 0;
        RunMem ma = finish_run();
        ppu_context b = base; g_run = 1; srng.seed(sseed); const itimerval on2 = {{0, 0}, {0, 300000}}; setitimer(ITIMER_VIRTUAL, &on2, nullptr);
        g_tracking = 1; tc.decomp(&b); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&b); } g_tracking = 0;
        RunMem mb = finish_run();
        g_inrun = 0; setitimer(ITIMER_VIRTUAL, &off, nullptr);
        std::string why;
        if (!same(a, b, tc.ret_kind, sp, ma, mb, why)) {
            std::printf("%08X v%d FAIL iter %d: %s (r3=%llx r4=%llx r5=%llx)\n", tc.addr, tc.variant, it, why.c_str(),
                        (unsigned long long)base.gpr[3], (unsigned long long)base.gpr[4], (unsigned long long)base.gpr[5]);
            return 1;
        }
    }
    if (!covered()) {
        int miss = 0; for (int i = 0; i < tc.ncov; ++i) miss += !g_cov[i];
        std::printf("%08X v%d HOLD %d of %d branches never ran\n", tc.addr, tc.variant, miss, tc.ncov);
        return 0;
    }
    std::printf("%08X v%d PASS\n", tc.addr, tc.variant);
    return 0;
}

int main(int argc, char** argv) {
    const int iters = argc > 1 ? std::atoi(argv[1]) : 1000;
    const uint64_t seed = argc > 2 ? std::strtoull(argv[2], nullptr, 0) : 0x0081;
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0));
    if (vm_base == MAP_FAILED) { std::perror("mmap"); return 2; }
    load_elf(std::getenv("U0081_ELF") ? std::getenv("U0081_ELF") : "/mnt/user-data/uploads/0081 Battlefield Record/update102/EBOOT.elf");
    g_orig = static_cast<uint8_t*>(std::malloc(MAXP * PG));
    struct sigaction sa; std::memset(&sa, 0, sizeof sa); sa.sa_sigaction = on_segv; sa.sa_flags = SA_SIGINFO;
    { struct sigaction st; std::memset(&st, 0, sizeof st); st.sa_handler = on_vtalrm; sigaction(SIGVTALRM, &st, nullptr); }
    sigaction(SIGSEGV, &sa, nullptr); sigaction(SIGBUS, &sa, nullptr);
    mprotect(vm_base, 1ull << 32, PROT_READ);
    std::setvbuf(stdout, nullptr, _IOLBF, 0);
    // one process per function (its variants tried in order), JOBS at a time
    const int jobs = std::getenv("JOBS") ? std::atoi(std::getenv("JOBS")) : 2;
    const size_t n = sizeof g_cases / sizeof g_cases[0];
    struct Job { pid_t pid; size_t first, last; };
    std::vector<Job> running;
    auto reap = [&](bool block) {
        for (;;) {
            int st = 0; pid_t pid = waitpid(-1, &st, block ? 0 : WNOHANG);
            if (pid <= 0) return;
            for (size_t j = 0; j < running.size(); ++j) if (running[j].pid == pid) {
                const AutoCase& tc = g_cases[running[j].first];
                if (WIFSIGNALED(st)) std::printf("%08X v? FAIL %s\n", tc.addr, WTERMSIG(st) == SIGALRM ? "timeout" : "crashed");
                else if (WIFEXITED(st) && WEXITSTATUS(st) >= 3) std::printf("%08X v? FAIL %s\n", tc.addr, WEXITSTATUS(st) == 4 ? "wrote too many pages" : WEXITSTATUS(st) == 6 ? "too many calls" : WEXITSTATUS(st) == 7 ? "an extra call" : WEXITSTATUS(st) == 8 ? "doesn't end where the original does" : "host fault");
                running.erase(running.begin() + j); break;
            }
            if (!block) continue;
            return;
        }
    };
    for (size_t i = 0; i < n; ) {
        size_t j = i; while (j < n && g_cases[j].addr == g_cases[i].addr) ++j;
        while (int(running.size()) >= jobs) reap(true);
        fflush(stdout);
        pid_t pid = fork();
        if (pid == 0) {
            alarm(12);
            for (size_t k = i; k < j; ++k) { rng.seed(seed ^ g_cases[k].addr); if (run_case(g_cases[k], iters) == 0) _exit(0); }
            _exit(1);
        }
        running.push_back({pid, i, j});
        i = j;
    }
    while (!running.empty()) reap(true);
    return 0;
}
