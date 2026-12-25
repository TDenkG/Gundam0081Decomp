// harness.cpp -- differential test: readable decomp vs the original generated code.
//
// Builds a fake PS3 address space (the real 1.02 program loaded into it), fills
// it with random suit tables, loadout tables, progress flags and registers, and
// runs every exported function both ways from the same state. Compared after
// each run:
//   - the result register(s), and every register the ABI says a call preserves
//     (r1, r2, r13-r31, f14-f31, CR fields 2-4, LR);
//   - all of guest memory that was touched, except the stack below the entry
//     stack pointer and the caller's LR save word (scratch by the ABI);
//   - every call made to a not-yet-decompiled game function (which one, its
//     arguments and its return address).
// Usage: harness [iterations-per-function] [seed]
#include "gen/lifted_preamble.inc"
#include "gen/lifted_funcs.inc"
#include "u0081/game/ms_base.h"
#include "u0081/port/track.h"
namespace u0081::port { void track_clump(uint32_t) {} void track_frame() {} }   // the port's own: nothing for the game to notice
#include <sys/mman.h>
#include <cstdio>
#include <cmath>
#include <cstdlib>
#include <random>
#include <string>
#include <vector>
#include <functional>

// ---- what the generated code and the runtime expect from the host ----------
extern "C" uint8_t* vm_base;           // defined in runtime_stubs.cpp
extern "C" PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr;

// ---- the not-yet-decompiled callees: deterministic stand-ins that log calls --
struct CallRec { uint32_t fn; uint64_t a[4]; uint64_t lr; bool operator==(const CallRec&) const = default; };
static std::vector<CallRec> g_trace;
// nargs: how many argument registers (r3..) the callee really takes; leftovers
// in the others mean nothing to it, so they are not compared.
static void log_call(ppu_context* c, uint32_t fn, int nargs = 4) {
    CallRec r{fn, {0, 0, 0, 0}, c->lr};
    for (int i = 0; i < nargs && i < 4; ++i) r.a[i] = c->gpr[3 + i];
    g_trace.push_back(r);
}
static void clobber_volatiles(ppu_context* c, uint64_t salt) {      // a real callee may change these
    for (int r : {0, 5, 6, 7, 8, 9, 10, 11, 12}) c->gpr[r] = 0x5A5A0000ull ^ salt ^ (uint64_t(r) << 40);
    for (int f = 0; f <= 13; ++f) c->fpr[f] = double(salt % 1000) + f;
    c->ctr = salt; c->cr = (c->cr & 0x000FFF00u) | (uint32_t(salt) & 0xFFF000FFu);
}
static uint32_t gstr_len(uint32_t a, uint32_t mx) { uint32_t n = 0; while (n < mx && vm_base[uint32_t(a + n)]) ++n; return n; }
// 0x3C3B44: snprintf(buf, size, fmt, str) for a "%s" format.
void func_003C3B44(ppu_context* c) {
    log_call(c, 0x3C3B44);
    uint32_t buf = uint32_t(c->gpr[3]), size = uint32_t(c->gpr[4]), fmt = uint32_t(c->gpr[5]), arg = uint32_t(c->gpr[6]);
    std::string s; for (uint32_t i = 0; i < 64; ++i) { char ch = char(vm_base[uint32_t(fmt + i)]); if (!ch) break; s += ch; }
    std::string a; uint32_t n = gstr_len(arg, 64); for (uint32_t i = 0; i < n; ++i) a += char(vm_base[uint32_t(arg + i)]);
    size_t p = s.find("%s"); if (p != std::string::npos) s.replace(p, 2, a);
    uint32_t w = std::min<uint32_t>(uint32_t(s.size()), size ? size - 1 : 0);
    for (uint32_t i = 0; i < w; ++i) vm_base[uint32_t(buf + i)] = uint8_t(s[i]);
    if (size) vm_base[uint32_t(buf + w)] = 0;
    clobber_volatiles(c, 0x3C3B44); c->gpr[3] = s.size(); c->gpr[4] = 0x1111;
}
// 0x50C34: hash(out, str) -- FNV-1 of the string, stored at out.
void func_00050C34(ppu_context* c) {
    log_call(c, 0x50C34);
    uint32_t out = uint32_t(c->gpr[3]), str = uint32_t(c->gpr[4]), h = 0x811C9DC5u;
    for (uint32_t i = 0; i < 256 && vm_base[uint32_t(str + i)]; ++i) h = (h * 0x01000193u) ^ vm_base[uint32_t(str + i)];
    u0081::wr32(out, h);
    clobber_volatiles(c, 0x50C34); c->gpr[3] = 0xFFFFFFFF00000001ull; c->gpr[4] = 0x2222;
}
// 0x570A8: text lookup (table, key) -> some address.
void func_000570A8(ppu_context* c) {
    log_call(c, 0x570A8, 2);
    uint64_t r = (c->gpr[4] * 31u + c->gpr[3]) & 0xFFFFFFFFu;
    clobber_volatiles(c, 0x570A8); c->gpr[3] = r | 0xABCD000000000000ull; c->gpr[4] = 0x3333;
}
// 0x8D595C / 0x8D596C: parameter-file count / data, through an import stub that
// saves r2 at 0x28(r1) and switches to another TOC.
void func_008D595C(ppu_context* c) {
    log_call(c, 0x8D595C);
    u0081::wr64(uint32_t(c->gpr[1] + 0x28), c->gpr[2]); c->gpr[2] = 0xDEAD0000;
    uint32_t r = u0081::rd32(uint32_t(c->gpr[3]));
    clobber_volatiles(c, 0x8D595C); c->gpr[3] = r; c->gpr[4] = 0x4444;
}
void func_008D596C(ppu_context* c) {
    log_call(c, 0x8D596C);
    u0081::wr64(uint32_t(c->gpr[1] + 0x28), c->gpr[2]); c->gpr[2] = 0xBEEF0000;
    uint32_t r = uint32_t(c->gpr[3]) + 0x10;
    clobber_volatiles(c, 0x8D596C); c->gpr[3] = r; c->gpr[4] = 0x5555;
}
// 0x387528: hash of a string (through a function pointer) -> a licence category.
void func_00387528(ppu_context* c) {
    log_call(c, 0x387528, 1);
    uint32_t h = 0x811C9DC5u, a = uint32_t(c->gpr[3]);
    for (uint32_t i = 0; i < 64 && vm_base[uint32_t(a + i)]; ++i) h = (h * 0x01000193u) ^ vm_base[uint32_t(a + i)];
    clobber_volatiles(c, 0x387528); c->gpr[3] = uint64_t(int64_t(int32_t(h & 0x7FFFFFFF))) | 0x1234000000000000ull; c->gpr[4] = 0x6666;
}
// 0x387608: licence owned? (table, category, licence) -> some value; only its low byte is used.
void func_00387608(ppu_context* c) {
    log_call(c, 0x387608, 3);
    uint64_t r = (c->gpr[3] ^ (c->gpr[4] * 7) ^ (c->gpr[5] * 13)) & 0xFFFF;
    clobber_volatiles(c, 0x387608); c->gpr[3] = r | 0xF00D00000000ull; c->gpr[4] = 0x7777;
}

// the frame clock: a settable time base, and the assert it can reach
uint64_t g_tb = 1; extern "C" uint64_t ppu_timebase_now(void) { return g_tb; }
void func_003C33C4(ppu_context* c) { log_call(c, 0x3C33C4, 4); clobber_volatiles(c, 0x3C33C4); }
// The decomp's verify mode refers to the renamed originals; here they are the
// lifted:: copies.
#include "gen/lifted_aliases.inc"

// ---- the fake address space ---------------------------------------------------
struct Region { uint32_t lo, hi; };
static const uint32_t ARENA = 0x30000000, ARENA_SZ = 0x00060000;
static const uint32_t FM = ARENA + 0x40000;          // the free-mission object (0x15000 bytes)   // random tables live here
static const uint32_t STACK_TOP = 0x2FFF0000;

// Generic deterministic stand-ins for callees that are not decompiled yet: the
// result depends only on the arguments, so both versions see the same value.
static uint64_t arg_hash(ppu_context* c, uint32_t fn) {
    uint64_t h = 0x9E3779B97F4A7C15ull ^ fn;
    for (int r = 3; r <= 6; ++r) { h ^= c->gpr[r]; h *= 0xBF58476D1CE4E5B9ull; h ^= h >> 31; }
    return h;
}
static uint64_t arg_hash2(ppu_context* c, uint32_t fn) {   // two-argument callees
    uint64_t h = 0x9E3779B97F4A7C15ull ^ fn;
    for (int r = 3; r <= 4; ++r) { h ^= c->gpr[r]; h *= 0xBF58476D1CE4E5B9ull; h ^= h >> 31; }
    return h;
}
// A "find a record" callee: 0 sometimes, else an address in the random arena.
#define STUB_FIND(H) void func_##H(ppu_context* c) { log_call(c, 0x##H, 2); uint64_t h = arg_hash2(c, 0x##H); \
    clobber_volatiles(c, 0x##H); c->gpr[3] = (h % 4 == 0) ? 0 : (ARENA + 0x30000 + uint32_t(h >> 8) % 0x1F00 * 4); c->gpr[4] = 0x4444; }
// A callee returning a value of which callers use some bits: random high bits.
#define STUB_VALUE(H) void func_##H(ppu_context* c) { log_call(c, 0x##H, 2); uint64_t h = arg_hash2(c, 0x##H); \
    clobber_volatiles(c, 0x##H); c->gpr[3] = (h & 0xFFFFFFFFFFFF0000ull) | ((h >> 20) % 3 == 0 ? 0 : (h >> 24) & 0xFFFF); c->gpr[4] = 0x5555; }
STUB_FIND(0001E00C) STUB_FIND(000232B8)
STUB_VALUE(0001E078) STUB_VALUE(0001B558) STUB_VALUE(0001B93C)
// the memory library: open a block by its handle (0 for some), close it
void func_008242D8(ppu_context* c) { log_call(c, 0x8242D8, 1); const uint64_t h = c->gpr[3]; clobber_volatiles(c, 0x8242D8); c->gpr[3] = h % 7 == 0 ? 0x100 : 0x30030000u + uint32_t(h * 0x40 % 0x3000); c->gpr[4] = 0x8888; }
void func_00824240(ppu_context* c) { log_call(c, 0x824240, 1); clobber_volatiles(c, 0x824240); c->gpr[3] = 0xAAAA; c->gpr[4] = 0x9999; }
static std::vector<Region> g_regions;          // compared after each run
static std::vector<std::vector<uint8_t>> g_pristine;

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

static std::mt19937_64 rng;
static uint32_t rnd(uint32_t n) { return uint32_t(rng() % n); }
static uint32_t rnd32() { return uint32_t(rng()); }

// Random but plausible contents: a suit table (count 0..180; ids mostly equal to
// their index, some shuffled, duplicated or garbage), a loadout table, progress
// flags, a text table pointer, and the global pointers -- sometimes null.
struct World { uint32_t ms_table, wpn_table, progress, out, prm; int32_t count; uint32_t unit_buf; uint32_t cp_table; int32_t cp_count; };
static World make_world() {
    World w{};
    for (uint32_t a = ARENA; a < ARENA + ARENA_SZ; a += 4) u0081::wr32(a, (rng() & 3) ? 0 : rnd32());
    w.count = int32_t(rnd(8) == 0 ? rnd(4) : rnd(181));
    w.ms_table = ARENA + 0x100;
    uint32_t recs = ARENA + 0x1000;
    u0081::wr32(w.ms_table, uint32_t(w.count)); u0081::wr32(w.ms_table + 4, recs); u0081::wr32(w.ms_table + 8, rnd32());
    for (int32_t i = 0; i < w.count; ++i) {
        uint32_t r = recs + uint32_t(i) * 0xDC;
        for (uint32_t k = 0; k < 0xDC; k += 4) u0081::wr32(r + k, (rng() & 1) ? rnd32() : rnd(6));
        int32_t id = i; uint32_t m = rnd(20);
        if (m == 0) id = int32_t(rnd(uint32_t(w.count) + 3)); else if (m == 1) id = int32_t(rnd32());
        u0081::wr32(r, uint32_t(id));
        u0081::wr32(r + 0x2C, rnd(5) == 0 ? rnd32() : rnd(3));             // faction
        for (uint32_t k = 0; k < 8; ++k) u0081::wr8(r + 0x0C + k, rnd(9) ? uint8_t('a' + rnd(26)) : 0);
        if (rnd(4) == 0) { float f = float(int32_t(rnd32())) / 1e3f; uint32_t u; std::memcpy(&u, &f, 4); u0081::wr32(r + 0x7C, u); }
    }
    // past the end of the table: records whose id the original's wrap-round
    // search can reach (id = index + count), so its quirk is exercised
    for (int32_t j = 0; j < 12; ++j) u0081::wr32(recs + uint32_t(w.count + j) * 0xDC, uint32_t(w.count + (w.count + j)));
    // loadouts: by_suit[s] -> runs of records with suit s and loadout 0..k
    w.wpn_table = ARENA + 0x200;
    uint32_t by_suit = ARENA + 0x10000, wrec = ARENA + 0x10400;
    u0081::wr32(w.wpn_table + 8, by_suit);
    for (int32_t s = 0; s < 182; ++s) {
        if (rnd(6) == 0) { u0081::wr32(by_suit + uint32_t(s) * 4, 0); continue; }
        u0081::wr32(by_suit + uint32_t(s) * 4, wrec);
        uint32_t k = 1 + rnd(4);
        for (uint32_t j = 0; j < k && wrec < ARENA + 0x30000; ++j, wrec += 36) {
            for (uint32_t q = 0; q < 36; q += 4) u0081::wr32(wrec + q, (rng() & 1) ? rnd32() : rnd(4));
            u0081::wr32(wrec + 4, uint32_t(s)); u0081::wr32(wrec + 8, rnd(3) ? j : rnd(6));
        }
        if (wrec < ARENA + 0x30000) { u0081::wr32(wrec + 4, uint32_t(s + 1 + rnd(3))); wrec += 36; }
    }
    w.progress = ARENA + 0x34000 - 0x9B2C;                  // flags land inside the arena
    for (uint32_t k = 0; k < 0x300; ++k) u0081::wr8(w.progress + 0x9B2C - 0x80 + k, rnd(3) ? 0 : uint8_t(rnd32()));
    w.out = ARENA + 0x38000;
    w.prm = ARENA + 0x3C000; u0081::wr32(w.prm, rnd32());
    // the free-mission object: random units in both slot arrays, random flags
    for (uint32_t a = FM; a < FM + 0x15000; a += 4) u0081::wr32(a, (rng() & 1) ? rnd32() : rnd(8));
    for (int k = 0; k < 16; ++k) {
        uint32_t u = FM + 0x12C44 + uint32_t(k) * 0x54;
        u0081::wr16(u, rnd(3) ? uint16_t(rnd(10)) : 0xFFFF); u0081::wr32(u + 0xC, rnd(170));
        if (rnd(3) == 0) { float f = float(rnd(5000)); uint32_t b; std::memcpy(&b, &f, 4); u0081::wr32(u + 0x50, b); }
    }
    for (uint32_t k = 0; k < 0x300; ++k) u0081::wr8(FM + 0x18 + 0x9B2C - 0x80 + k, rnd(3) ? 0 : uint8_t(rnd32()));
    u0081::wr32(FM + 0x2820, rnd(3) ? rnd(2) : rnd32());
    u0081::wr32(0x014FB820, rnd(2) ? 0 : rnd32());
    { static const int32_t ms[] = {100, 150, 117, 167, 99, 101, 0}; if (rnd(2)) u0081::wr32(FM + 0x12830, uint32_t(ms[rnd(7)])); }
    if (rnd(2)) u0081::wr32(FM + 0x14EA4, rnd(3) ? rnd(26) : rnd32());
    if (rnd(2)) u0081::wr32(FM + 0x14E98, rnd(2) ? 0 : (rnd(2) ? 0x80000000u : rnd32()));
    for (uint32_t a = FM + 0x200; a < FM + 0x240; ++a) if (rnd(2)) u0081::wr8(a, rnd(3) ? 0 : uint8_t(rnd32()));
    // records the "find" stand-ins return: mostly small numbers, so limits like
    // "availability <= 4" are tested at their edges
    for (uint32_t a = ARENA + 0x30000; a < ARENA + 0x38000; a += 4) u0081::wr32(a, rnd(4) ? rnd(8) : rnd32());
    // a custom parts table: 0x34-byte records, ids mostly equal to their index
    w.cp_table = ARENA + 0x38000; w.cp_count = rnd(12) == 0 ? -int32_t(rnd(3)) : int32_t(rnd(130));
    { const uint32_t recs = ARENA + 0x38010;
      u0081::wr32(w.cp_table, uint32_t(w.cp_count)); u0081::wr32(w.cp_table + 4, recs);
      for (int32_t k = 0; k < 140; ++k) {
          const uint32_t r = recs + uint32_t(k) * 0x34;
          for (uint32_t o = 0; o < 0x34; o += 4) u0081::wr32(r + o, rnd(3) ? rnd(9) : rnd32());
          u0081::wr32(r, uint32_t(rnd(10) ? k : int32_t(rnd(140))));
          for (uint32_t o = 0; o < 8; ++o) u0081::wr8(r + 0x0C + o, rnd(4) ? uint8_t('a' + rnd(26)) : 0);
      }
      u0081::wr32(0x014ACC50, rnd(10) ? w.cp_table : 0); }
    w.unit_buf = ARENA + 0x3E000;                    // a unit to copy in / out
    for (uint32_t a = w.unit_buf; a < w.unit_buf + 0x100; a += 4) u0081::wr32(a, (rng() & 1) ? rnd32() : rnd(10));
    u0081::wr32(0x016C3830, rnd(4) ? rnd32() : 0);   // the licence table
    // signalling NaNs in the float field of some units, so a float copy that isn't bit-exact shows up
    if (rnd(2)) {
        for (uint32_t k = 0; k < 8; ++k) u0081::wr32(w.unit_buf + 4 * k + 0x50, 0x7F800001u + rnd(0x3FFFFF));
        for (int k = 0; k < 16; ++k) if (rnd(2)) u0081::wr32(FM + 0x12C44 + uint32_t(k) * 0x54 + 0x50, 0xFF800001u + rnd(0x3FFFFF));
    }
    // globals
    u0081::wr32(u0081::kMsBaseTablePtr, rnd(10) == 0 ? 0 : w.ms_table);
    u0081::wr32(u0081::kWpnSetTablePtr, w.wpn_table);
    u0081::wr32(u0081::kMsBaseNum, rnd(5) == 0 ? rnd(200) : uint32_t(w.count));
    u0081::wr32(u0081::kTextTablePtr, rnd32());
    // (the stack page and the memory near address 0 -- read through null pointers -- are random too)
    for (uint32_t a = STACK_TOP - 0x4000; a < STACK_TOP + 0x400; a += 4) u0081::wr32(a, rnd32());
    for (uint32_t a = 0; a < 0x400; a += 4) u0081::wr32(a, rnd32());
    // a wrong table pointer (null, or the loadout table) still has a plausible
    // count in its first word, or both versions spend minutes walking 4 billion records
    u0081::wr32(0, rnd(300)); u0081::wr32(w.wpn_table, rnd(300));
    return w;
}

static void snapshot() { g_pristine.clear(); for (auto& r : g_regions) g_pristine.emplace_back(vm_base + r.lo, vm_base + r.hi); }
static void restore()  { for (size_t i = 0; i < g_regions.size(); ++i) std::memcpy(vm_base + g_regions[i].lo, g_pristine[i].data(), g_pristine[i].size()); }
static std::vector<std::vector<uint8_t>> capture() { std::vector<std::vector<uint8_t>> v; for (auto& r : g_regions) v.emplace_back(vm_base + r.lo, vm_base + r.hi); return v; }

static ppu_context random_ctx() {
    ppu_context c; std::memset(&c, 0, sizeof c);
    for (int r = 0; r < 32; ++r) c.gpr[r] = rng();
    for (int f = 0; f < 32; ++f) c.fpr[f] = double(int64_t(rng() % 100000)) / 7.0;
    c.gpr[1] = STACK_TOP - 0x100 - 16 * rnd(8);
    c.gpr[2] = u0081::kTOC;
    c.lr = 0x00400000u + rnd(0x100000) * 4; c.cr = rnd32(); c.xer = rnd32() & 0xE000007F; c.ctr = rng();
    return c;
}

// Memory a case's argument setup wants for one run. Applied before each of the
// two runs (the first run's changes are undone before the second).
static std::vector<std::pair<uint32_t, uint32_t>> g_patch32;
static void patch32(uint32_t a, uint32_t v) { g_patch32.push_back({a, v}); }
static void apply_patches() { for (auto& p : g_patch32) u0081::wr32(p.first, p.second); }

struct Case { const char* name; void (*lifted_fn)(ppu_context*); void (*decomp_fn)(ppu_context*); int ret_kind;
              std::function<void(ppu_context&, const World&)> args; };

static int32_t pick_id(const World& w) {
    switch (rnd(10)) {
        case 0: return -int32_t(rnd(4)) - 1;
        case 1: return w.count + int32_t(rnd(4));
        case 2: return 2 * w.count + int32_t(rnd(12));
        case 3: return int32_t(rnd32());
        case 4: return INT32_MAX - int32_t(rnd(2));
        default: return int32_t(rnd(uint32_t(w.count) + 1));
    }
}
static uint64_t sx(int32_t v) { return uint64_t(int64_t(v)); }

static bool same_after(const ppu_context& a, const ppu_context& b, int ret_kind, uint32_t entry_sp,
                       const std::vector<std::vector<uint8_t>>& ma, const std::vector<std::vector<uint8_t>>& mb,
                       std::string& why) {
    char buf[256];
    if (ret_kind == 1 && a.gpr[3] != b.gpr[3]) { std::snprintf(buf, sizeof buf, "r3 %llx vs %llx", (unsigned long long)a.gpr[3], (unsigned long long)b.gpr[3]); why = buf; return false; }
    if (ret_kind == 2 && std::memcmp(&a.fpr[1], &b.fpr[1], 8)) { std::snprintf(buf, sizeof buf, "f1 %a vs %a", a.fpr[1], b.fpr[1]); why = buf; return false; }
    if (ret_kind == 0 && getenv("CHECK_R3") && a.gpr[3] != b.gpr[3]) { why = "leftover r3"; return false; }
    // r3 after a void function is volatile by the ABI (no caller reads it), like r0 and r4-r12.
    for (int r : {1, 2}) if (a.gpr[r] != b.gpr[r]) { std::snprintf(buf, sizeof buf, "r%d differs", r); why = buf; return false; }
    for (int r = 13; r < 32; ++r) if (a.gpr[r] != b.gpr[r]) { std::snprintf(buf, sizeof buf, "r%d differs", r); why = buf; return false; }
    for (int f = 14; f < 32; ++f) if (std::memcmp(&a.fpr[f], &b.fpr[f], 8)) { std::snprintf(buf, sizeof buf, "f%d differs", f); why = buf; return false; }
    if ((a.cr & 0x00FFF000u) != (b.cr & 0x00FFF000u)) { why = "CR2-4 differ"; return false; }
    if (a.lr != b.lr) { why = "LR differs"; return false; }
    for (size_t i = 0; i < g_regions.size(); ++i) {
        if (std::memcmp(ma[i].data(), mb[i].data(), ma[i].size()) == 0) continue;
        for (uint32_t k = 0; k < g_regions[i].hi - g_regions[i].lo; ++k) {
            uint32_t addr = g_regions[i].lo + k;
            if (addr < entry_sp || (addr >= entry_sp + 0x10 && addr < entry_sp + 0x18)) continue;   // scratch by the ABI
            if (ma[i][k] != mb[i][k]) { std::snprintf(buf, sizeof buf, "memory at %08X: %02X vs %02X", addr, ma[i][k], mb[i][k]); why = buf; return false; }
        }
    }
    return true;
}

int main(int argc, char** argv) {
    const int iters = argc > 1 ? std::atoi(argv[1]) : 20000;
    rng.seed(argc > 2 ? std::strtoull(argv[2], nullptr, 0) : 0x0081);
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0));
    if (vm_base == MAP_FAILED) { std::perror("mmap"); return 2; }
    load_elf(std::getenv("U0081_ELF") ? std::getenv("U0081_ELF") : "/mnt/user-data/uploads/0081 Battlefield Record/update102/EBOOT.elf");
    g_regions = { {0, 0x400}, {ARENA, ARENA + ARENA_SZ}, {STACK_TOP - 0x4000, STACK_TOP + 0x400},
                  {0x00D8C000, 0x00D8D000}, {0x014A1000, 0x014A2000}, {0x014AC000, 0x014AE000},
                  {0x016C3000, 0x016C4000}, {0x014FB000, 0x014FC000} };

    auto tbl_id = [](ppu_context& c, const World& w) {
        c.gpr[3] = rnd(12) == 0 ? (rnd(2) ? 0 : w.wpn_table) : w.ms_table; c.gpr[4] = sx(pick_id(w)); };
    auto tbl_id_idx = [&](ppu_context& c, const World& w) { tbl_id(c, w); c.gpr[5] = sx(int32_t(rnd(10)) - 3); };
    auto rf = []() -> double {
        switch (rnd(8)) {
            case 0: return 0.0; case 1: return -0.0; case 2: return -double(rnd(1000)) / 3.0;
            case 3: return std::nan(""); case 4: return 1e-50; case 5: return 1e300; case 6: return 1e-40;
            default: return double(rnd(100000)) / 7.0; } };
    // (the mode bytes the blocks are tested on are set up in make_world: memory
    //  written here would be lost when the first run's changes are undone)
    auto blk  = [](ppu_context& c, const World&) { c.gpr[3] = FM + 0x200 + 4 * rnd(8);
        if (rnd(2)) patch32(uint32_t(c.gpr[3]) + 4, (rnd(2) ? 0 : 0x01000000u * rnd(3)) | (rnd(2) ? 0 : 0x00010000u * rnd(3)) | (rnd(2) ? 0 : 0x100u * rnd(3)) | rnd(256)); };
    auto blkf = [=](ppu_context& c, const World& w) { blk(c, w); c.fpr[1] = rf(); c.fpr[2] = rf(); c.fpr[3] = rf(); };
    auto fm   = [](ppu_context& c, const World&) { c.gpr[3] = FM; };
    auto fm_i = [](ppu_context& c, const World&) { c.gpr[3] = FM; c.gpr[4] = rnd(2) ? sx(int32_t(rnd(3))) : rng(); };
    auto fm_m = [](ppu_context& c, const World&) { c.gpr[3] = FM;
        static const int32_t ms[] = {100, 150, 117, 167, 99, 101, 0, -100}; if (rnd(4)) patch32(FM + 0x12830, uint32_t(ms[rnd(8)])); };
    auto fm_l = [](ppu_context& c, const World&) { c.gpr[3] = FM; if (rnd(4)) patch32(FM + 0x14E98, rnd(2) ? 0 : (rnd(2) ? 0x80000000u : rnd32())); };
    // a player number: mostly in range, sometimes negative (= the current player,
    // which is then set to a small number too), sometimes anything
    auto player = [](ppu_context& c, int reg) {
        c.gpr[reg] = sx(rnd(8) ? int32_t(rnd(8)) - 2 : int32_t(rnd32()));
        if (rnd(4)) patch32(FM + 0x13334, rnd(8) ? rnd(6) : rnd32()); };
    auto pl1  = [=](ppu_context& c, const World&) { c.gpr[3] = FM; player(c, 4); };
    auto pl_v = [=](ppu_context& c, const World&) { c.gpr[3] = FM; c.gpr[4] = rng(); player(c, 5); };
    auto pl_k = [=](ppu_context& c, const World&) { c.gpr[3] = FM; c.gpr[4] = sx(int32_t(rnd(24)) - 2); player(c, 5); };
    auto cp_pick = [](const World& w) -> int32_t {
        switch (rnd(8)) { case 0: return -int32_t(rnd(3)) - 1; case 1: return w.cp_count + int32_t(rnd(4));
                          case 2: return 2 * w.cp_count + int32_t(rnd(8)); case 3: return int32_t(rnd32());
                          default: return int32_t(rnd(uint32_t(std::max(w.cp_count, 1)) + 1)); } };
    auto cpt    = [](ppu_context& c, const World& w) { c.gpr[3] = w.cp_table; };
    auto cpid   = [=](ppu_context& c, const World& w) { c.gpr[3] = rnd(16) ? w.cp_table : 0; c.gpr[4] = sx(cp_pick(w)); };
    auto cpid_w = [=](ppu_context& c, const World& w) { cpid(c, w); c.gpr[5] = rnd(8) ? rnd(3) : rnd32(); };
    auto fm_f = [=](ppu_context& c, const World&) { c.gpr[3] = FM; c.fpr[1] = rf(); };
    // two models at fixed places, sometimes with the same parts
    auto clump = [](ppu_context& c, const World&) { const uint32_t A = ARENA + 0x20000, B = ARENA + 0x20200; c.gpr[3] = rnd(6) ? A : B; const uint32_t n = rnd(12);
        for (uint32_t q : {A, B}) { patch32(q + 4, (rnd(4) ? n : rnd(12)) << 16 | rnd(65536)); patch32(q + 0x6C, rnd(6) ? rnd(200) : 0); patch32(q + 0x48, ARENA + 0x31000 + 0x400 * rnd(4)); patch32(q + 0x4C, ARENA + 0x32000); patch32(q + 0x50, ARENA + 0x32800); }
        if (rnd(2)) { patch32(A + 0x6C, 7 * 4); patch32(B + 0x6C, 7 * 4); }                 // sharing a block: every part the same
        c.gpr[4] = rnd(3) ? rnd(12) : rnd32(); c.gpr[5] = ARENA + 0x38000; };
    auto clump2 = [=](ppu_context& c, const World& w) { clump(c, w); c.gpr[4] = rnd(6) ? ARENA + 0x20200 : 0; c.fpr[1] = double(float(rnd(1000)) / 999.0f); };
#define C(H, KIND, ARGS) { #H, &lifted::func_##H, &func_##H, KIND, ARGS }
    std::vector<Case> cases = {
        C(0001E864, 1, tbl_id), C(0001E8E4, 1, tbl_id), C(0001E93C, 1, tbl_id), C(0001E97C, 1, tbl_id),
        C(0001E9B0, 1, tbl_id), C(0001EA14, 1, tbl_id), C(0001EA58, 1, tbl_id), C(0001EA8C, 2, tbl_id),
        C(0001EAC0, 2, tbl_id), C(0001EAF4, 1, tbl_id), C(0001EB28, 1, tbl_id_idx), C(0001EB7C, 1, tbl_id),
        C(0001EBB0, 1, tbl_id_idx), C(0001EC18, 1, tbl_id), C(0001EC4C, 1, tbl_id), C(0001EC88, 2, tbl_id),
        C(0001ECB8, 1, tbl_id), C(0001ED18, 1, tbl_id), C(0001ED50, 1, tbl_id), C(0001EDB0, 1, tbl_id),
        C(0001EDE8, 0, [](ppu_context& c, const World& w) { c.gpr[3] = ARENA + 0x300 + 4 * rnd(8); c.gpr[4] = w.prm; }),
        C(0001E80C, 0, [](ppu_context& c, const World&) { c.gpr[3] = ARENA + 0x300 + 4 * rnd(8); }),
        C(0001E828, 0, [](ppu_context& c, const World&) { c.gpr[3] = ARENA + 0x300 + 4 * rnd(8); }),
        C(0001E844, 0, [](ppu_context& c, const World&) { c.gpr[3] = ARENA + 0x300; }),
        C(0001E854, 0, [](ppu_context& c, const World&) { c.gpr[3] = ARENA + 0x300; }),
        C(0001EF3C, 0, [](ppu_context& c, const World&) { c.gpr[3] = ARENA + 0x300 + 4 * rnd(8); }),
        C(0001EF58, 0, [](ppu_context& c, const World&) { c.gpr[3] = ARENA + 0x300 + 4 * rnd(8); }),
        C(0001EF74, 1, [](ppu_context& c, const World& w) { c.gpr[3] = w.wpn_table; c.gpr[4] = sx(rnd(8) ? int32_t(rnd(190)) - 2 : int32_t(rnd32())); c.gpr[5] = sx(int32_t(rnd(7)) - 1); }),
        C(0001EFF8, 1, [](ppu_context& c, const World& w) { c.gpr[3] = w.wpn_table; c.gpr[4] = w.out; c.gpr[5] = sx(int32_t(rnd(190)) - 2); c.gpr[6] = sx(int32_t(rnd(6)) - 1); }),
        C(000129B4, 0, blk), C(000129EC, 0, blk), C(00012A24, 0, blkf), C(00012A40, 0, blkf),
        C(00012A50, 0, blkf), C(00012B0C, 0, blkf), C(00012BC8, 1, blk),
        C(00012BF8, 0, fm), C(00012D58, 0, fm_i), C(00012D94, 1, [](ppu_context& c, const World&) { c.gpr[3] = FM; if (rnd(4)) patch32(FM + 0x14EA4, rnd(8) ? rnd(24) : rnd32()); }), C(00012DD8, 1, [](ppu_context& c, const World&) { c.gpr[3] = sx(int32_t(rnd(6)) - 1); }),
        C(00012E04, 1, fm), C(00012E0C, 1, fm), C(00012E14, 1, fm_l), C(00012E3C, 1, fm_l),
        C(00012E60, 0, fm_i), C(00012E6C, 1, fm), C(00012E7C, 0, fm_i), C(00012E88, 1, fm),
        C(00012E9C, 0, fm_i), C(00012EA8, 1, fm), C(00012EB8, 0, fm_f), C(00012EC4, 2, fm),
        C(00012ED0, 0, fm_i), C(00012EF8, 1, fm), C(00012F08, 1, fm_m), C(00012F3C, 1, fm_m),
        C(0001329C, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = rnd(8) ? w.unit_buf + 4 * rnd(8) : 0; c.gpr[5] = sx(int32_t(rnd(13)) - 3); }),
        C(000133D0, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = rnd(8) ? w.unit_buf + rnd(32) : 0; c.gpr[5] = rnd(8) ? rnd(11) : rnd32(); }),
        C(00013494, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = rnd(8) ? w.unit_buf + rnd(32) : 0; c.gpr[5] = rnd(8) ? rnd(11) : rnd32(); }),
        C(0001356C, 1, [](ppu_context& c, const World&) { c.gpr[3] = FM; c.gpr[4] = rnd(8) ? rnd(11) : rnd32(); }),
        C(000135B8, 1, [](ppu_context& c, const World&) { c.gpr[3] = FM; c.gpr[4] = sx(rnd(8) ? int32_t(rnd(14)) - 3 : int32_t(rnd32())); }),
        C(000135D0, 1, [](ppu_context& c, const World&) { c.gpr[3] = FM; c.gpr[4] = rnd(8) ? rnd(11) : rnd32(); }),
        C(00013600, 1, pl1), C(00013648, 0, pl_v), C(00013678, 1, pl1),
        C(000136AC, 0, pl_v), C(000136E0, 1, pl1), C(00013704, 0, pl_v), C(00013738, 1, pl1),
        C(00013760, 0, pl_v), C(00013794, 1, pl1), C(000137BC, 0, pl_v), C(000137F0, 1, pl1),
        C(00013818, 0, pl_v), C(0001384C, 1, pl1), C(00013874, 0, pl_v), C(000138A8, 1, pl1),
        C(000138D0, 1, pl_k), C(00013910, 1, pl1), C(00013938, 1, pl_k),
        C(00013984, 1, fm), C(000139D8, 1, fm),
        C(00016060, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = sx(pick_id(w)); }),
        C(0001618C, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = sx(pick_id(w)); }),
        C(0001CFDC, 0, cpt), C(0001CFF4, 0, cpt), C(0001D00C, 0, cpt), C(0001D01C, 0, cpt),
        C(0001D02C, 1, cpid), C(0001D08C, 1, cpid_w), C(0001D0F0, 1, cpid_w),
        C(0001D154, 1, cpid), C(0001D18C, 1, cpid), C(0001D1C4, 1, cpid), C(0001D1FC, 1, cpid),
        C(0001D234, 1, cpid), C(0001D27C, 1, cpid), C(0001D2C4, 1, cpid), C(0001D2FC, 1, cpid),
        C(0001D340, 1, cpid), C(0001D3B8, 1, cpid),
        C(0001D3F0, 1, [](ppu_context& c, const World& w) { c.gpr[3] = w.cp_table; c.gpr[4] = w.prm; }),
        C(0038D9EC, 0, [](ppu_context& c, const World&) { c.gpr[3] = FM; patch32(FM + 0x2C, rnd(4));
            for (uint32_t o : {0x28u, 0x30u, 0x34u, 0x94u, 0xA0u}) if (rnd(4)) { float v = float(rnd(100000)) / 7.f; uint32_t u; std::memcpy(&u, &v, 4); patch32(FM + o, u); } }),
        C(00815B18, 0, clump), C(00815AE4, 0, clump), C(00815B80, 1, clump), C(00815C78, 1, clump), C(00815D70, 1, clump), C(0080F524, 1, clump2),
        C(00012CCC, 0, [](ppu_context& c, const World&) { c.gpr[3] = FM; }),
        C(00012D04, 0, [](ppu_context& c, const World&) { c.gpr[3] = FM; }),
        C(00012C24, 0, [](ppu_context& c, const World&) { c.gpr[3] = FM; c.gpr[4] = sx(rnd(10) ? int32_t(rnd(8)) : int32_t(rnd(12)) - 2); }),
        C(00012FDC, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = rnd(8) ? w.unit_buf + 4 * rnd(8) : 0; c.gpr[5] = sx(int32_t(rnd(13)) - 3); }),
        C(000130EC, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = rnd(8) ? w.unit_buf + 4 * rnd(8) : 0; c.gpr[5] = sx(int32_t(rnd(13)) - 3); }),
        C(000131C8, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = rnd(8) ? w.unit_buf + 4 * rnd(8) : 0; c.gpr[5] = sx(int32_t(rnd(13)) - 3); }),
        C(00015038, 1, [](ppu_context& c, const World& w) { c.gpr[3] = FM; c.gpr[4] = sx(pick_id(w)); }),
        C(0001B9AC, 1, [](ppu_context& c, const World& w) { c.gpr[3] = w.progress; c.gpr[4] = sx(rnd(10) ? int32_t(rnd(200)) : -int32_t(rnd(100))); }),
    };
    int failed = 0; long total = 0;
    for (auto& tc : cases) {
        int bad = 0;
        for (int it = 0; it < iters; ++it) {
            World w = (it % 50 == 0 || it == 0) ? make_world() : World{};
            static World cur; if (w.ms_table) cur = w;
            if (it % 50 == 0) snapshot();
            g_patch32.clear(); ppu_context base = random_ctx(); tc.args(base, cur);
            const uint32_t sp = uint32_t(base.gpr[1]);

            apply_patches(); ppu_context a = base; g_trace.clear();
            tc.lifted_fn(&a); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&a); }
            auto ma = capture(); auto ta = g_trace; restore();

            apply_patches(); ppu_context b = base; g_trace.clear();
            tc.decomp_fn(&b); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&b); }
            auto mb = capture(); auto tb = g_trace; restore();

            std::string why;
            bool ok = same_after(a, b, tc.ret_kind, sp, ma, mb, why);
            if (ok && ta != tb) { ok = false; why = "calls to other game functions differ (" + std::to_string(ta.size()) + " vs " + std::to_string(tb.size()) + ")";
                for (size_t q = 0; q < std::min(ta.size(), tb.size()); ++q) if (!(ta[q] == tb[q])) { char m[200];
                    std::snprintf(m, sizeof m, "; call %zu fn %X/%X a %llx/%llx %llx/%llx %llx/%llx %llx/%llx lr %llx/%llx", q, ta[q].fn, tb[q].fn,
                        (unsigned long long)ta[q].a[0], (unsigned long long)tb[q].a[0], (unsigned long long)ta[q].a[1], (unsigned long long)tb[q].a[1],
                        (unsigned long long)ta[q].a[2], (unsigned long long)tb[q].a[2], (unsigned long long)ta[q].a[3], (unsigned long long)tb[q].a[3],
                        (unsigned long long)ta[q].lr, (unsigned long long)tb[q].lr); why += m; break; } }
            ++total;
            if (!ok && ++bad <= 3)
                std::printf("  FAIL %s iter %d: %s  (r3=%llx r4=%llx r5=%llx r6=%llx)\n", tc.name, it, why.c_str(),
                            (unsigned long long)base.gpr[3], (unsigned long long)base.gpr[4],
                            (unsigned long long)base.gpr[5], (unsigned long long)base.gpr[6]);
        }
        std::printf("%-10s %s  (%d runs%s)\n", tc.name, bad ? "DIFFERS" : "identical", iters,
                    bad ? (", " + std::to_string(bad) + " differ").c_str() : "");
        failed += bad != 0;
    }
    std::printf("\n%ld runs, %zu functions, %d differ\n", total, cases.size(), failed);
    return failed ? 1 : 0;
}
