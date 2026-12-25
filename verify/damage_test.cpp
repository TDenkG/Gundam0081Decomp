// damage_test.cpp -- src/game/damage.cpp against the original, on a real battle
// (snapshot_N.bin): random hits on its suits, everything each side writes compared.
//
// The batch tests replace every callee with a stand-in, so they can't see two
// functions that each look right but don't fit together. Here the whole
// program's generated code is linked twice (deep_test.sh): once as it is, once
// with the decomp's versions in place of the originals. Both run the same calls
// from the same random state:
//     orig LIST OUT        runs them and records results and memory written
//     conv LIST OUT CMP    runs the same and reports every difference
// LIST: "addr toc outL outH outF" a line. A call that the original doesn't get
// through (random data sends it round for ever, or into system code that isn't
// here) is left out of the comparison.
#include "u0081/guest.h"
#include <csetjmp>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <sys/mman.h>
#include <sys/resource.h>
#include <sys/time.h>
#include <sys/wait.h>
#include <unistd.h>
#include <vector>
struct Ent { unsigned a; void (*f)(ppu_context*); };
extern const Ent g_ent[]; extern const int g_nent;
static void (*find_fn(uint32_t a))(ppu_context*) { int lo = 0, hi = g_nent; while (lo < hi) { int m = (lo + hi) / 2; if (g_ent[m].a < a) lo = m + 1; else hi = m; } return lo < g_nent && g_ent[lo].a == a ? g_ent[lo].f : nullptr; }
static sigjmp_buf g_out; static volatile int g_in = 0;
extern "C" PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr;
// An indirect call only counts if it goes to a real function with that
// function's own TOC: random data can make a "descriptor" the game never has.
static std::vector<std::pair<uint32_t, uint32_t>> g_toc;       // function, TOC
void deep_invalid() { siglongjmp(g_out, 4); }
extern "C" void ps3_indirect_call(ppu_context* c) {
    const uint32_t t = uint32_t(c->ctr); auto f = find_fn(t);
    if (!f) { if (std::getenv("DUMP")) std::printf("nowhere %x lr %x r3 %llx\n", t, uint32_t(c->lr), (long long)c->gpr[3]); siglongjmp(g_out, 3); }
    f(c);
    // the generated code leaves it to the indirect call to finish a jump into another function
    while (g_trampoline_fn) { auto j = g_trampoline_fn; g_trampoline_fn = nullptr; j(c); }
}
static const uint32_t ARENA = 0x30000000, ARENA_SZ = 0x40000, STACK_TOP = 0x2FFF0000, STACK_LO = STACK_TOP - 0x40000, DATA_LO = 0xD10000, DATA_HI = 0x1860000;
static const size_t PG = 4096, MAXP = 16384;
static uint32_t g_pages[MAXP]; static volatile int g_np; static uint8_t* g_orig;
static void on_segv(int, siginfo_t* si, void*) {
    uint8_t* a = (uint8_t*)si->si_addr;
    if (!g_in) _exit(3);
    if (a < vm_base || a >= vm_base + (1ull << 32) || g_np >= int(MAXP)) { if (std::getenv("DUMP")) std::printf("crash at %llx, pages %d\n", (long long)(a - vm_base), g_np); siglongjmp(g_out, 2); }
    const uint32_t p = uint32_t((a - vm_base) / PG); std::memcpy(g_orig + size_t(g_np) * PG, vm_base + size_t(p) * PG, PG);
    if (mprotect(vm_base + size_t(p) * PG, PG, PROT_READ | PROT_WRITE)) _exit(5);
    g_pages[g_np++] = p;
}
static void on_time(int) { if (g_in) siglongjmp(g_out, 1); }
struct Rng { uint64_t s = 1; void seed(uint64_t v) { s = (v ^ 0x9E3779B97F4A7C15ull) * 0xBF58476D1CE4E5B9ull | 1; for (int i = 0; i < 8; ++i) (*this)(); }
    uint64_t operator()() { s ^= s >> 12; s ^= s << 25; s ^= s >> 27; return s * 0x2545F4914F6CDD1Dull; } } rng;
static const uint64_t g_seed = std::getenv("SEED") ? std::strtoull(std::getenv("SEED"), nullptr, 0) : 0;   // other random data
static uint32_t rnd(uint32_t n) { return uint32_t(((rng() >> 32) * n) >> 32); }
static uint32_t arena_ptr() { return ARENA + 16 * rnd(ARENA_SZ / 16 - 64); }
static uint32_t data_ptr() { return DATA_LO + 4 * rnd((DATA_HI - DATA_LO) / 4 - 64); }
static std::vector<uint32_t> g_vt;                       // the program's own tables of functions, so that virtual calls find something
static uint32_t word() { switch (rnd(12)) { case 0: case 1: case 2: return rnd(8); case 3: case 4: case 5: case 6: return arena_ptr(); case 7: return data_ptr(); case 8: return 0; case 9: return g_vt[rnd(uint32_t(g_vt.size()))];
    case 10: { float f = float(int32_t(rnd(4000)) - 2000) / 16.f; uint32_t u; std::memcpy(&u, &f, 4); return u; } default: return uint32_t(rng()); } }
static uint64_t mix(uint64_t h, uint64_t v) { h = (h ^ v) * 0xBF58476D1CE4E5B9ull; return h ^ (h >> 29); }


struct Args { uint64_t r[8]; double f[8]; uint32_t sp, toc, lr, frame; };
static const uint32_t HITS = 0x3F000000, STK = 0x3E100000, QUEUE = 0x014F7920 + 0x680;
static Rng R;
static uint32_t pick(uint32_t n) { return uint32_t(((R() >> 32) * n) >> 32); }
static void pf(uint32_t a, float f) { u0081::wrf(a, f); }
// the bullet manager's look-ups, answered from the test's own hits: bullet 1-31 -> record
static uint32_t find_hit(uint32_t bullet, int kind) { return bullet && bullet < 32 && u0081::rd32(HITS + bullet * 0x100 + 0xFC) == uint32_t(kind) ? HITS + bullet * 0x100 : 0; }
void func_000CD158(ppu_context* c) { const uint32_t h = find_hit(uint32_t(c->gpr[4]), int(c->gpr[6])); c->gpr[3] = h && u0081::rd32(h + 4) == uint32_t(c->gpr[5]) ? h : 0; }
void func_000CD23C(ppu_context* c) { c->gpr[3] = find_hit(uint32_t(c->gpr[4]), int(c->gpr[5])); }
void func_000E6E94(ppu_context* c) { c->gpr[3] = u0081::rd32(uint32_t(c->gpr[3]) + 0x10); }
int main(int argc, char** argv) {
    using namespace u0081; const int N = std::atoi(argv[2]); const char* cmp = argc > 4 ? argv[4] : nullptr;
    vm_base = (uint8_t*)mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0); g_orig = (uint8_t*)std::malloc(MAXP * PG);
    { FILE* f = std::fopen(argv[1], "rb"); uint32_t h[4]; if (std::fread(h, 1, 16, f) != 16) return 2; std::fseek(f, long(h[1]) * (8 + 2 * sizeof(Args)), SEEK_CUR); uint32_t at; static uint8_t p[4096]; while (std::fread(&at, 4, 1, f) == 1 && std::fread(p, 4096, 1, f) == 1) std::memcpy(vm_base + at, p, 4096); std::fclose(f); }
    { FILE* f = std::fopen(std::getenv("TOCS"), "r"); uint32_t x, y; while (f && std::fscanf(f, "%x %x", &x, &y) == 2) g_toc.push_back({x, y}); if (f) std::fclose(f); }
    std::vector<uint32_t> units; for (uint32_t u = 0x43c177b0; u < 0x43d00000; u += 0xCA40) if (rd32(u + 4) >> 24 == 1 && rd32(u + 0x14C0)) units.push_back(u);
    static uint8_t alt[1 << 16]; stack_t ss{}; ss.ss_sp = alt; ss.ss_size = sizeof alt; sigaltstack(&ss, nullptr);
    struct sigaction sa{}; sa.sa_sigaction = on_segv; sa.sa_flags = SA_SIGINFO | SA_ONSTACK; sigaction(SIGSEGV, &sa, nullptr); sigaction(SIGBUS, &sa, nullptr);
    mprotect(vm_base, 1ull << 32, PROT_READ);
    std::vector<uint64_t> want; if (cmp) { FILE* f = std::fopen(cmp, "rb"); uint64_t v; while (std::fread(&v, 8, 1, f) == 1) want.push_back(v); std::fclose(f); }
    FILE* out = std::fopen(argv[3], "wb"); long bad = 0, stat[8] = {}; const int only = std::getenv("ONLY") ? std::atoi(std::getenv("ONLY")) : -1;
    struct Fn { uint32_t a; int kind; }; static const Fn fns[] = {{0x1B4E3C, 0}, {0x1B4E3C, 0}, {0x1B4E3C, 0}, {0x1B4E3C, 0}, {0x1B0A68, 1}, {0x1B43D4, 1}, {0x1AE2A0, 1}, {0x1AE1AC, 1}, {0x1AE218, 1}, {0x1AE060, 2}, {0x1AAA08, 3}, {0x1AA868, 4}, {0x1AA608, 3}, {0x1AA658, 3},
        {0x1AA6B4, 5}, {0x1AA6C8, 5}, {0x1AA6E0, 5}, {0x1AA6F8, 5}, {0x1AA734, 5}, {0x1AA770, 5}, {0x1AA7C0, 5}, {0x1AA428, 5}, {0x1AF978, 6}, {0x1AF854, 6}, {0x1AF7F0, 6}, {0x1AF9D8, 7}, {0x1B0A00, 8}, {0x1ABDAC, 6}, {0x1AF3AC, 6}, {0x1998E0, 9}, {0x1997F8, 10}, {0x1990D0, 11}, {0x198F50, 12}, {0x199F60, 13}, {0x1AEF68, 6}, {0x1ABD80, 6}, {0x1ABDE8, 6}, {0x1ABF9C, 6}, {0x1AEFA0, 6}};
    for (int it = 0; it < N; ++it) {
        if (only >= 0 && it != only) continue;
        R.seed(uint64_t(it) * 977 + 5); g_np = 0; g_in = 1; volatile int st = sigsetjmp(g_out, 1); static ppu_context c; std::memset(&c, 0, sizeof c); const Fn& fn = fns[pick(sizeof fns / sizeof *fns)]; double before = 0; static uint32_t u; 
        if (!st) {
            u = units[pick(uint32_t(units.size()))]; const uint32_t arm = u + 0x680, stats = rd32(u + 0x14C0);
            // the suit's state
            if (pick(2)) wr32(u + 0x218, rd32(u + 0x218) | 0x20); if (pick(4) == 0) wr32(u + 0x220, 0x20); if (pick(6) == 0) wr32(u + 0x218, rd32(u + 0x218) | 0x40000 | (pick(2) ? 0x80000 : 0));
            if (pick(5) == 0) wr32(u + 0x14C, rd32(u + 0x14C) ^ (1u << pick(15))); if (pick(6) == 0) wr8(u + 0x109 + pick(3), 1); if (pick(12) == 0) pf(u + 0x16E4 + 8 * pick(2), pick(2) ? 1.5f : -1.f);
            if (pick(3) == 0) pf(arm + 0x44, float(pick(80)) + 0.5f); else if (pick(2)) pf(arm + 0x44, rdf(arm + 4) * float(pick(101)) / 100.f); if (pick(4) == 0) wr32(arm + 0xDC4, pick(4)); if (pick(5) == 0) wr32(arm + 0xDC8, pick(4)); if (pick(12) == 0) pf(arm + 4 + 4 * pick(16), pick(3) ? 100.f : 0.f);
            if (pick(3) == 0) { wr32(stats + 0x54, pick(2) ? rd32(stats + 0x44) : 0); wr8(stats + 0x58, pick(2)); wr8(stats + 0x59, pick(2)); } pf(stats + 0x324, float(pick(130)) / 100.f); pf(stats + 0x328, float(pick(130)) / 100.f);
            // the pilots' traits (last stand 0x200, other stats 8), how many weapons strike together, and actions that can't be interrupted
            for (uint32_t v : {u, units[pick(uint32_t(units.size()))]}) { const uint32_t pl = rd32(rd32(0x014FA880) + 0x1C) + rd32(v + 8) * 0xB50; if (rd32(pl + 4) == 0xFFFFFFFFu) continue; if (pick(3) == 0) wr32(pl + 0x1FC, rd32(pl + 0x1FC) ^ 0x200);
                if (pick(4) == 0) { wr32(pl + 0x1FC, rd32(pl + 0x1FC) ^ 8); if (!rd32(v + 0x14C8)) wr32(v + 0x14C8, rd32(units[pick(uint32_t(units.size()))] + 0x14C0) - 0x650); }
                for (uint32_t h = 0; h < 4; ++h) { pf(pl + 0x3B0 + h * 0xA0 + 0x14, pick(2) ? 100.f : -100.f); pf(pl + 0x3B0 + h * 0xA0 + 100, pick(2) ? 100.f : -100.f); } }
            if (pick(4) == 0) { wr8(u + 0x104, 1); for (uint32_t k = 0; k < 4; ++k) wr8(u + 0x16F4 + k, uint8_t(pick(256))); wr32(u + 0x218, (rd32(u + 0x218) | 0x40000) & ~0x80000u); } if (pick(4) == 0) wr8(u + 0x17D0, pick(2)); wr32(arm + 0xE10, 3 + pick(2));
            for (uint32_t a = 0; a < 0x640; a += 4) if (pick(40) == 0 && a >= 0x1F0 && a < 0x210) wr32(u + a, 0);
            // hits and events
            for (uint32_t b = 1; b < 32; ++b) { const uint32_t h = HITS + b * 0x100; wr32(h + 0xFC, 1 + (pick(5) == 0)); wr32(h + 4, rd32((pick(3) ? u : units[pick(uint32_t(units.size()))]) + 4)); static const uint32_t top[] = {1, 1, 1, 1, 6, 12, 3};
                const uint32_t t = top[pick(7)]; wr32(h + 8, t == 1 ? rd32(units[pick(uint32_t(units.size()))] + 4) : t << 24 | pick(8)); wr32(h + 0xC, pick(8) ? 0 : pick(16)); wr32(h + 0x10, rd32(rd32(units[pick(uint32_t(units.size()))] + 0x14C0) + 0x44 + 4 * pick(5)));
                wr32(h + 0x14, pick(2) ? 0x2000000 : pick(1000)); pf(h + 0x28, float(pick(20000)) / 16.f); pf(h + 0x2C, float(pick(100)) / 100.f); for (int k = 0; k < 4; ++k) pf(h + 0x70 + 4 * k, float(int(pick(200)) - 100) / 50.f); wr32(h + 0x80, pick(4)); wr8(h + 0x84, pick(4) == 0); wr8(h + 0x86, pick(6) == 0); }
            auto event = [&](uint32_t e) { static const int kinds[] = {0, 0, 0, 2, 2, 2, 1, 3, 4, 5, 6}; wr32(e, 0xD17BE8); wr32(e + 4, uint32_t(kinds[pick(11)])); wr32(e + 8, pick(33)); const uint32_t at = units[pick(uint32_t(units.size()))]; wr32(e + 0xC, pick(12) ? rd32(at + 4) : 0x1000055); wr32(e + 0x10, rd32((pick(4) ? u : at) + 4));
                for (int k = 0; k < 4; ++k) { pf(e + 0x20 + 4 * k, float(int(pick(200)) - 100) / 50.f); pf(e + 0x70 + 4 * k, float(int(pick(200)) - 100) / 50.f); } wr32(e + 0x34, pick(4)); wr32(e + 0x38, pick(9)); wr32(e + 0x3C, pick(64)); wr32(e + 0x40, pick(99)); wr32(e + 0x44, pick(8) ? pick(2) : pick(5)); wr32(e + 0x48, pick(8) ? 0 : pick(16)); wr32(e + 0x4C, pick(4)); wr8(e + 0x50, pick(3) == 0);
                wr32(e + 0x54, rd32((pick(3) ? u : at) + 4)); pf(e + 0x58, float(pick(9000)) / 16.f); wr32(e + 0x5C, pick(8) ? 0 : pick(16)); wr32(e + 0x60, pick(2) ? 0xFFFFFFFFu : pick(4)); wr32(e + 0x64, rd32(at + 4)); wr32(e + 0x68, rd32((pick(3) ? u : at) + 4)); };
            for (int k = 0; k < 32; ++k) { const bool on = pick(4) == 0; wr8(QUEUE + 4 + k, on); if (on) event(QUEUE + 0x30 + 0x80 * k); } if (pick(5) == 0) { wr8(u + 0x17D1, 1); event(u + 0x17E0); }
            for (int i = 0; i < 32; ++i) { c.gpr[i] = 0x7000000000ull + uint64_t(i) * 0x1111; c.fpr[i] = i + 0.25; } c.gpr[1] = STK; c.gpr[2] = 0xD7BE28; c.lr = 0x400000; c.cr = 0x24000024;
            const uint32_t e = QUEUE + 0x30 + 0x80 * pick(32); event(e); const float amt = float(int(pick(40000)) - 8000) / 16.f; const uint32_t part = pick(5) ? 0 : pick(16); const uint64_t wear = pick(2) ? ~0ull : pick(4); c.gpr[3] = u;
            switch (fn.kind) { case 1: c.gpr[4] = e; break; case 2: c.fpr[1] = amt; c.gpr[4] = part; c.gpr[6] = wear; break; case 3: c.fpr[1] = amt; c.gpr[3] = arm; c.gpr[4] = part; c.gpr[6] = fn.a == 0x1AA658 ? pick(2) : wear; break;
                case 4: c.gpr[3] = arm; c.gpr[4] = part; c.gpr[5] = wear; c.gpr[6] = pick(3) ? pick(2) : 0x100; break; case 5: c.gpr[3] = arm; c.gpr[4] = part; break; case 6: c.gpr[4] = pick(2); break; case 7: c.gpr[4] = rd32(rd32(units[pick(uint32_t(units.size()))] + 0x14C0) + 0x44 + 4 * pick(5)); c.gpr[5] = 3 + pick(2); break;
                case 8: c.gpr[4] = 1u << pick(32); break; case 9: c.gpr[3] = QUEUE; c.gpr[4] = e; c.gpr[5] = rd32(u + 4); break; case 10: c.gpr[3] = e; c.gpr[4] = rd32(u + 4); break; case 11: c.gpr[3] = u + 0x17E0; c.gpr[4] = e; break; case 12: c.gpr[3] = QUEUE; c.gpr[4] = pick(32); break; case 13: c.gpr[3] = stats + 0x44; c.gpr[4] = pick(7); break; }
            before = rdf(arm + 0x44); g_trampoline_fn = nullptr; g_ctx = &c;
            find_fn(fn.a)(&c); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&c); }
            const double after = rdf(arm + 0x44); stat[0]++; if (after < before) stat[1]++; if (after > before) stat[2]++; if (after <= 0 && before > 0) stat[3]++; if (after == 1.0 && before != 1.0) stat[4]++;
        } else stat[5]++;
        g_in = 0; uint64_t sum = uint64_t(st);
        for (int i = 0; i < g_np; ++i) { uint8_t* p = vm_base + size_t(g_pages[i]) * PG; const uint32_t b = g_pages[i] * uint32_t(PG); uint8_t* q = g_orig + size_t(i) * PG;
            if (!st) for (size_t k = 0; k < PG; k += 4) { const uint32_t at = b + uint32_t(k); if (at >= STK - 0x20000 && at < STK + 0x70) continue; if (std::memcmp(p + k, q + k, 4)) { sum += mix(mix(1, at), rd32(at)); if (only >= 0) std::printf("w %x=%x (%g)\n", at, rd32(at), rdf(at)); } }
            std::memcpy(p, q, PG); mprotect(p, PG, PROT_READ); }
        uint64_t res = 0; const uint32_t a = fn.a;
        if (!st) { if ((a >= 0x1AA6B4 && a <= 0x1AA7C0) || a == 0x1AF7F0) std::memcpy(&res, &c.fpr[1], 8); else if (a == 0x1AF978 || a == 0x1AF854 || a == 0x1B0A00 || a == 0x1ABDAC || a == 0x1998E0 || a == 0x1997F8 || a == 0x1AF9D8 || a == 0x1AF3AC || a == 0x198F50 || a == 0x199F60 || a == 0x1990D0 || a == 0x1AEF68 || a == 0x1ABD80 || a == 0x1ABDE8 || a == 0x1ABF9C || a == 0x1AEFA0) res = c.gpr[3]; }
        for (int k = 14; k < 32; ++k) if (c.gpr[k] != 0x7000000000ull + uint64_t(k) * 0x1111 && !st) res ^= 0xBAD; if (!st && (c.gpr[1] != STK || c.gpr[2] != 0xD7BE28)) res ^= 0xBAD0;
        sum = mix(sum, res); std::fwrite(&sum, 8, 1, out); if (only >= 0) std::printf("fn %X st %d r3 %llx f1 %g ap %g\n", a, int(st), (long long)c.gpr[3], c.fpr[1], before);
        if (cmp && only < 0 && want[size_t(it)] != sum && ++bad <= 40) std::printf("run %d: %X differs (status %d)\n", it, fn.a, int(st));
    }
    std::printf("%ld runs: armour lost %ld, regained %ld, destroyed %ld, held at 1: %ld, couldn't run %ld%s", stat[0], stat[1], stat[2], stat[3], stat[4], stat[5], cmp ? "; " : "\n"); if (cmp) std::printf("%ld differ\n", bad);
    std::fclose(out); return 0;
}
