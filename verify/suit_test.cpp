// suit_test.cpp -- a new suit (a mod's suit.txt) through the game's own loading code, in the memory of a real battle:
//   suit_test snapshot_N.bin boot_param.bpk caption0318.cap     (verify/suit_test.sh builds it)
// The tables with the new suits in them go through the game's readers of the suit table, the loadouts, which weapons fit, and the
// tables of models, moves and melee; the new suit has to come out as the one it is made from, and the others as without it.
#include "u0081/game/ms_base.h"
#include "u0081/game/new_suits.h"
#include "u0081/port/mods.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <map>
#include <sstream>
#include <unordered_map>
#include <sys/mman.h>
using namespace u0081; using namespace u0081::port;
extern "C" { PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr; }
extern std::unordered_map<uint32_t, void (*)(ppu_context*)> g_known;
static ppu_context C; static std::map<uint32_t, int> g_unknown; static int g_bad, g_logged; static uint32_t g_free;
static std::map<std::string, std::pair<uint32_t, uint32_t>> g_files;
extern "C" void ps3_indirect_call(ppu_context* c) { const auto f = g_known.find(uint32_t(c->ctr)); if (f == g_known.end()) { ++g_unknown[uint32_t(c->ctr)]; c->gpr[3] = 0; return; } f->second(c); }
static uint64_t run(void (*fn)(ppu_context*), uint64_t a = 0, uint64_t b = 0, uint64_t c = 0, uint64_t d = 0) {
    C.gpr[1] = 0xD0100000; C.gpr[2] = kTOC; C.gpr[3] = a; C.gpr[4] = b; C.gpr[5] = c; C.gpr[6] = d; C.lr = 0; fn(&C); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&C); } return C.gpr[3]; }
static uint32_t room(uint32_t n) { const uint32_t a = (g_free + 127) & ~127u; g_free = a + n; std::memset(vm_base + a, 0, n); return a; }
static std::string text(uint64_t a) { return reinterpret_cast<const char*>(vm_base + uint32_t(a)); }
// what stands in for the file manager and the memory manager
void func_0001569C(ppu_context* c) { const auto f = g_files.find(text(c->gpr[4])); c->gpr[3] = f == g_files.end() ? 0 : f->second.second; }     // how long
void func_000156E4(ppu_context* c) { const auto f = g_files.find(text(c->gpr[4])); c->gpr[3] = f == g_files.end() ? 0 : f->second.first; }      // where
void func_0002582C(ppu_context* c) { c->gpr[3] = 1; }
void func_00025010(ppu_context* c) { c->gpr[3] = 0x1000; }
void func_00391564(ppu_context* c) { c->gpr[3] = room(uint32_t(c->gpr[3])); }
void func_003903E8(ppu_context* c) { c->gpr[3] = room(uint32_t(c->gpr[3])); }
void func_0038F7C4(ppu_context* c) { c->gpr[3] = 0x1000; }
void func_00391674(ppu_context* c) { c->gpr[3] = room(uint32_t(c->gpr[3])); }
void func_00390850(ppu_context*) {}
void func_0039037C(ppu_context*) {}
void func_00390CC0(ppu_context*) {}
void func_00390AAC(ppu_context*) {}
void func_003C33BC(ppu_context* c) { if (++g_logged < 40) std::printf("   the game says: %s | %s %s\n", text(c->gpr[3]).c_str(), c->gpr[4] > 0x10000 ? text(c->gpr[4]).c_str() : "", c->gpr[6] > 0x10000 ? text(c->gpr[6]).c_str() : ""); }
void func_001CD254(ppu_context*); void func_0001EDE8(ppu_context*); void func_0001F224(ppu_context*); void func_0001DB38(ppu_context*); void func_00024D8C(ppu_context*); void func_00024E44(ppu_context*); void func_0001EF74(ppu_context*); void func_00023C1C(ppu_context*);
static void check(bool ok, const char* what) { if (!ok) { ++g_bad; std::printf("WRONG: %s\n", what); } }
static std::string slurp(const char* p) { std::ifstream f(p, std::ios::binary); std::ostringstream s; s << f.rdbuf(); return s.str(); }
struct Loaded { uint32_t count, records, sets, equip; std::string info; };
static Loaded load(const std::string& b) {
    const auto u = [&](size_t a) { return uint32_t(uint8_t(b[a])) << 24 | uint32_t(uint8_t(b[a + 1])) << 16 | uint32_t(uint8_t(b[a + 2])) << 8 | uint8_t(b[a + 3]); };
    const uint32_t at = room(uint32_t(b.size())); std::memcpy(vm_base + at, b.data(), b.size()); g_files.clear();
    for (uint32_t i = 0; i < u(4); ++i) { const uint32_t e = u(8) + i * 80; g_files[b.c_str() + e] = {at + u(12) + u(e + 64), u(e + 68)}; }
    Loaded l; const uint32_t table = room(12), sets = room(12), ctrl = room(0x40);
    run(func_0001EDE8, table, g_files["ms_base.prm"].first); wr32(kMsBaseTablePtr, table); l.count = rd32(table); l.records = table;
    run(func_0001F224, sets, g_files["ms_wpn_set.prm"].first); l.sets = sets; l.equip = g_files["equip_base.prm"].first;
    run(func_001CD254, ctrl); run(func_001CD254, ctrl); const uint32_t info = rd32(ctrl + 0x1C);
    std::printf("%u suits; the loader is at step %u, its list says %u\n", l.count, rd32(ctrl + 0x18), rd32(info - 4)); check(rd32(ctrl + 0x18) == 2 && rd32(info - 4) == l.count, "the model and move tables loaded");
    l.info.assign(reinterpret_cast<char*>(vm_base + info), l.count * 0xB50); return l;
}
int main(int, char** v) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); g_ctx = &C;
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2;
    std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET); for (uint32_t i = 0; i < h[3]; ++i) { uint32_t a; if (std::fread(&a, 4, 1, f) != 1 || std::fread(vm_base + a, 1, 4096, f) != 4096) return 2; } std::fclose(f);
    g_free = 0xA0000000; const std::string base = slurp(v[2]); NameTable names = names_from_text_table(slurp(v[3]));
    std::printf("in the battle: %u suits\n", rd32(kMsBaseNum)); const Loaded a = load(base);
    Mod m; m.id = "test"; m.suit.there = true; m.suit.base = "pgd_00"; m.suit.name = "Gundam Gundam 174!?:"; m.suit.slot = 168;
    Mod n; n.id = "far"; n.suit = m.suit; n.suit.base = "gm__00"; n.suit.slot = 171; std::vector<std::pair<const Mod*, std::string>> trouble;
    const auto slots = mods_slots("", {&m, &n}, trouble); std::string grown = base; check(slots.size() == 2 && mods_add_suits(grown, names, slots, trouble) && trouble.empty(), "added");
    for (const auto& s : slots) for (int i = 0; i < kGameSuits; ++i) if (!std::strncmp(base.data() + 54064 + 32 + i * 220 + 12, s.base.c_str(), 8)) g_newSuitBase[s.slot - 1] = int16_t(i);
    const Loaded b = load(grown); check(b.count == 171, "171 suits");
    size_t moved = 0; for (size_t i = 0; i < a.info.size(); ++i) moved += a.info[i] != b.info[i];
    std::printf("the 167 of the game: %zu bytes of %zu differ\n", moved, a.info.size()); check(!moved, "the game's own suits as before");
    const uint32_t code = room(16);
    for (const auto& s : slots) {
        const int id = s.slot - 1, from = g_newSuitBase[id]; std::string where;
        for (size_t i = 0; i < 0xB50; ++i) if (b.info[size_t(id) * 0xB50 + i] != b.info[size_t(from) * 0xB50 + i]) { char t[8]; std::snprintf(t, 8, " %zX", i); where += t; if (i < 4 || i >= 12) check(false, "a new suit as the one it is made from"); }
        std::printf("suit %d (%s) from %d: model file %s, differs at%s (its number and the key of its code)\n", id, s.code().c_str(), from, b.info.data() + size_t(id) * 0xB50 + 0x18, where.c_str());
        std::strcpy(reinterpret_cast<char*>(vm_base + code), s.code().c_str()); check(int32_t(run(func_00024D8C, code)) == id, "found by its code");
        check(text(run(func_00024E44, uint64_t(id))) == s.code(), "its code");
        C.lr = 0x2115A8; C.gpr[3] = uint64_t(id); C.gpr[1] = 0xD0100000; C.gpr[2] = kTOC; func_00024E44(&C); check(text(C.gpr[3]) == s.base, "its model's code for a cutscene");
        // loadouts and which weapons fit, asked of the game
        for (int k = 0; k < 8; ++k) { const uint32_t p = uint32_t(run(func_0001EF74, b.sets, uint64_t(id), uint64_t(k))), q = uint32_t(run(func_0001EF74, b.sets, uint64_t(from), uint64_t(k)));
            check(!p == !q && (!p || !std::memcmp(vm_base + p + 8, vm_base + q + 8, 28)), "its loadouts"); }
        const uint32_t equip = room(0x20); wr32(equip + 0x10, b.equip); int fit = 0, differ = 0;
        for (uint64_t w = 0; w < 323; ++w) for (uint64_t two = 0; two < 2; ++two) { const uint64_t p = run(func_0001DB38, equip, uint64_t(id), w, two), q = run(func_0001DB38, equip, uint64_t(from), w, two); fit += p != 0; differ += p != q; }
        std::printf("   weapons that fit: %d, answered differently: %d\n", fit, differ); check(fit > 5 && !differ, "the weapons that fit");
    }
    { int differ = 0, asked = 0; const uint32_t old = room(0x20), now = room(0x20); wr32(old + 0x10, a.equip); wr32(now + 0x10, b.equip);
      for (uint64_t s = 0; s < 167; ++s) for (uint64_t w = 0; w < 323; ++w) { ++asked; differ += run(func_0001DB38, old, s, w, 0) != run(func_0001DB38, now, s, w, 0); } std::printf("the game's own suits and every weapon: %d asked, %d differ\n", asked, differ); check(!differ, "the game's own weapons as before"); }
    for (int i = 0; i < kGameSuits; ++i) { std::strcpy(reinterpret_cast<char*>(vm_base + code), text(run(func_00024E44, uint64_t(i))).c_str()); check(int32_t(run(func_00024D8C, code)) == i, "the game's own by their codes"); }
    std::strcpy(reinterpret_cast<char*>(vm_base + code), "nothing"); check(int32_t(run(func_00024D8C, code)) == -1, "no such code");
    for (const auto& x : g_unknown) std::printf("   a function that isn't here was called: %08X, %d times\n", x.first, x.second); check(g_unknown.empty(), "everything asked was there");
    std::printf(g_bad ? "%d wrong\n" : "all as it should be\n", g_bad); return g_bad != 0;
}
