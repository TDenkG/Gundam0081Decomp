// shop_test.cpp -- a new suit (a mod's suit.txt) in the game's own suit shop: its script (sup_ms.lua), run by the game's own script
// engine with the game's own functions, in the memory of a real battle:
//   shop_test snapshot_N.bin boot_param.bpk caption0318.cap script_folder EBOOT.elf [plain|buy|sell|ask|arms]     (verify/shop_test.sh builds it)
// Opens the shop, goes through the whole list, buys the suit and lists what is owned. Pictures, text on the screen, sound and the
// 3D preview are left out (their functions answer 1).
#include "u0081/game/ms_base.h"
#include "u0081/game/new_suits.h"
#include "u0081/port/mods.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <functional>
#include <map>
#include <set>
#include <sstream>
#include <unordered_map>
#include <vector>
#include <sys/mman.h>
using namespace u0081; using namespace u0081::port;
extern "C" { PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr; }
extern std::unordered_map<uint32_t, void (*)(ppu_context*)> g_known;
static ppu_context C; static std::map<uint32_t, int> g_unknown; static int g_bad; static uint32_t g_free = 0xA0000000, L;
static std::unordered_map<uint32_t, std::function<int(ppu_context*)>> g_mine;   // functions of ours the scripts can call
static std::map<std::string, std::pair<uint32_t, uint32_t>> g_files; static std::string g_scripts; static std::map<std::string, int> g_said;
static void drain(ppu_context* c) { while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(c); } }
static void bye(const char* why) { std::printf("WRONG: %s\n", why); std::fflush(stdout); std::exit(1); }
extern "C" void ps3_indirect_call(ppu_context* c) {
    const uint32_t a = uint32_t(c->ctr);
    if (const auto m = g_mine.find(a); m != g_mine.end()) { c->gpr[3] = uint64_t(int64_t(m->second(c))); return; }
    const auto f = g_known.find(a);
    if (f == g_known.end()) { ++g_unknown[a]; if (L && (a < 0x10200 || a >= 0x99B6D0 || (a & 3))) { std::printf("called %08X, which is no function (r2 %08X)\n", a, uint32_t(c->gpr[2])); bye("the script engine went astray"); } c->gpr[3] = 0; return; }
    f->second(c); drain(c); }
// calls from outside or from one of ours, below whatever is on the stack
static uint64_t run(void (*fn)(ppu_context*), std::initializer_list<uint64_t> a = {}) {
    const uint64_t r1 = C.gpr[1], r2 = C.gpr[2], lr = C.lr; C.gpr[1] -= 0x200; wr64(uint32_t(C.gpr[1]), r1); C.gpr[2] = kTOC; int i = 3; for (const uint64_t x : a) C.gpr[i++] = x;
    fn(&C); drain(&C); C.gpr[1] = r1; C.gpr[2] = r2; C.lr = lr; return C.gpr[3]; }
static uint32_t room(uint32_t n) { const uint32_t a = (g_free + 127) & ~127u; g_free = a + n; std::memset(vm_base + a, 0, n); return a; }
static std::string text(uint64_t a) { return a ? reinterpret_cast<const char*>(vm_base + uint32_t(a)) : ""; }
static uint32_t put(const std::string& s) { const uint32_t a = room(uint32_t(s.size() + 1)); std::memcpy(vm_base + a, s.data(), s.size()); return a; }
static void check(bool ok, const char* what) { if (!ok) { ++g_bad; std::printf("WRONG: %s\n", what); } }
static std::string slurp(const std::string& p) { std::ifstream f(p, std::ios::binary); std::ostringstream s; s << f.rdbuf(); return s.str(); }
// file and memory manager, and the list of tasks the player's data is one of
void func_003C6308(ppu_context*) {}
void func_0001569C(ppu_context* c) { const auto f = g_files.find(text(c->gpr[4])); c->gpr[3] = f == g_files.end() ? 0 : f->second.second; }
void func_000156E4(ppu_context* c) { const auto f = g_files.find(text(c->gpr[4])); c->gpr[3] = f == g_files.end() ? 0 : f->second.first; }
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
void func_003C33BC(ppu_context* c) { const std::string s = text(c->gpr[3]); if (++g_said[s] < 4) std::printf("   the game says: %s\n", s.c_str()); }
// an error in a script: its message is on top of the engine's stack
void func_007E9078(ppu_context* c) { const uint32_t top = rd32(uint32_t(c->gpr[3]) + 8); std::printf("a script's error %d:", int(c->gpr[4])); for (uint32_t t = top - 48; t < top; t += 16) if (rd32(t + 8) == 4) std::printf(" [%s]", text(rd32(t) + 16).c_str()); else std::printf(" (%u: %08X)", rd32(t + 8), rd32(t)); std::printf("\n"); bye("a script stopped"); }
#define F(a) void func_##a(ppu_context*);
F(0001A9E4) F(0001DFEC) F(0001E658) F(0001E828) F(00023298) F(00023F04) F(0001CFF4) F(0001D3F0) F(0001F464) F(0001F9B0) F(0001D988) F(0001D9B0) F(0001EF58) F(00015038) F(001CD254) F(0001EDE8) F(0001F224) F(00024E44) F(0001EDB0)
F(008D5EBC) F(008D5EEC) F(008D608C) F(008D60AC) F(008D5FBC) F(008D609C) F(008D5F2C) F(008D5F4C) F(008D5F6C) F(008D602C)
F(0006E7C4) F(0006E7C4__lifted) F(0006E640) F(0006E640__lifted)
static uint32_t opd(std::function<int(ppu_context*)> f) { static uint32_t next = 0x02000000; next += 16; g_mine[next] = std::move(f); const uint32_t o = room(8); wr32(o, next); wr32(o + 4, kTOC); return o; }
static double num(int i) { run(func_008D608C, {L, uint64_t(int64_t(i))}); return C.fpr[1]; }
static void push(int64_t v) { run(func_008D60AC, {L, uint64_t(v)}); }
constexpr uint64_t kGlobals = uint64_t(int64_t(-10002));
static double global(const char* n) { static std::map<std::string, double> known; if (const auto k = known.find(n); k != known.end()) return k->second; run(func_008D5F4C, {L, kGlobals, put(n)}); const double x = num(-1); if (x) known[n] = x; return x; }
static double field(const char* table, const char* n) { run(func_008D5F4C, {L, kGlobals, put(table)}); run(func_008D5F4C, {L, uint64_t(int64_t(-1)), put(n)}); return num(-1); }
static bool load(const std::string& name) {
    const std::string s = slurp(g_scripts + "/p2_" + name); if (s.empty()) { std::printf("no script %s\n", name.c_str()); return false; }
    if (run(func_008D5FBC, {L, put(s), s.size(), put(name)})) { std::printf("%s didn't load\n", name.c_str()); return false; }
    return run(func_008D5F6C, {L, 0, 0, 0}) == 0; }
static void lib(const char* name, uint32_t table, const std::map<std::string, std::function<int(ppu_context*)>>& mine, bool real) {
    std::vector<std::pair<uint32_t, uint32_t>> v; for (uint32_t i = table; rd32(i); i += 8) { const std::string n = text(rd32(i)); const auto m = mine.find(n);
        v.push_back({rd32(i), m != mine.end() ? opd(m->second) : real ? rd32(i + 4) : opd([](ppu_context*) { push(1); return 1; })}); }
    const uint32_t t = room(uint32_t(v.size() + 1) * 8); for (size_t i = 0; i < v.size(); ++i) { wr32(t + uint32_t(i) * 8, v[i].first); wr32(t + uint32_t(i) * 8 + 4, v[i].second); }
    run(func_008D5EEC, {L, put(name), t, 0}); }

int main(int argc, char** v) {
    std::setvbuf(stdout, nullptr, _IONBF, 0); vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); g_ctx = &C; C.gpr[1] = 0xD0100000; C.gpr[2] = kTOC;
    { const std::string e = slurp(v[5]); const auto q = [&](size_t a, int n) { uint64_t x = 0; while (n--) x = x << 8 | uint8_t(e[a++]); return x; };     // the program's own data, then the battle's pages over it
      for (uint64_t i = 0, o = q(32, 8), n = q(56, 2); i < n; ++i, o += 56) if (q(o, 4) == 1) std::memcpy(vm_base + q(o + 16, 8), e.data() + q(o + 8, 8), q(o + 32, 8)); }
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2;
    std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET); for (uint32_t i = 0; i < h[3]; ++i) { uint32_t a; if (std::fread(&a, 4, 1, f) != 1 || std::fread(vm_base + a, 1, 4096, f) != 4096) return 2; } std::fclose(f);
    g_scripts = v[4]; const std::string how = argc > 6 ? v[6] : "buy"; const bool with = how != "plain"; int pgd = 0;
    std::string grown = slurp(v[2]); NameTable names = names_from_text_table(slurp(v[3]));
    Mod m; m.id = "test"; m.suit.there = true; m.suit.base = "pgd_00"; m.suit.name = "Gundam Gundam 174!?:"; m.suit.unlocked = true; m.suit.slot = 168; std::vector<std::pair<const Mod*, std::string>> trouble;
    if (with) { const auto slots = mods_slots("", {&m}, trouble); check(mods_add_suits(grown, names, slots, trouble) && trouble.empty(), "added"); g_newSuitSold[167] = 1; for (int i = 0; i < 167; ++i) if (!std::strncmp(grown.data() + 54064 + 32 + i * 220 + 12, "pgd_00", 6)) { g_newSuitBase[167] = int16_t(i); pgd = i; }
        const uint32_t price = 54064 + 32 + 167 * 220 + 0x28; std::memset(&grown[price], 0, 4); }
    static NewWeapon arms[2]; arms[0].id = "rifle"; arms[0].base = "wg_gmq_00_00"; arms[0].name = "GM II Beam Rifle"; arms[1].id = "shield"; arms[1].base = "sh_gnd_00_00"; arms[1].name = "GM II Shield"; m.weapons = {arms[0], arms[1]};
    if (how == "arms") { const auto slots = mods_weapon_slots("", {&m}, trouble); check(mods_add_weapons(grown, names, slots, trouble) && trouble.empty(), "weapons added"); g_newWeaponBase[323] = 18; g_newWeaponBase[324] = 143; }
    const auto u = [&](size_t a) { return uint32_t(uint8_t(grown[a])) << 24 | uint32_t(uint8_t(grown[a + 1])) << 16 | uint32_t(uint8_t(grown[a + 2])) << 8 | uint8_t(grown[a + 3]); };
    const uint32_t at = put(grown); for (uint32_t i = 0; i < u(4); ++i) { const uint32_t e = u(8) + i * 80; g_files[grown.c_str() + e] = {at + u(12) + u(e + 64), u(e + 68)}; }
    // every table, made and read by the game's own code, in the order of its start
    { struct T { void (*make)(ppu_context*); void (*read)(ppu_context*); const char* file; };
      for (const T& t : {T{func_0001DFEC, func_0001E658, "mission_base.prm"}, T{func_0001E828, func_0001EDE8, "ms_base.prm"}, T{func_00023298, func_00023F04, "weapon_base.prm"}, T{func_0001CFF4, func_0001D3F0, "cparts_base.prm"},
                         T{func_0001F464, func_0001F9B0, "pilot_base.prm"}, T{func_0001D988, func_0001D9B0, "equip_base.prm"}, T{func_0001EF58, func_0001F224, "ms_wpn_set.prm"}}) {
          const uint32_t o = room(0x1000); run(t.make, {o}); check(g_files.count(t.file) && g_files[t.file].first, t.file); run(t.read, {o, g_files[t.file].first}); } }
    std::printf("%u suits in the table\n", rd32(kMsBaseNum));

    // the player's data of the free missions: as the game makes it, with every suit of the game unlocked
    const uint32_t player = room(0x20000); run(func_0001A9E4, {player}); wr32(0x014ACA40, player); std::printf("player %08X: %08X, slot %08X\n", player, rd32(player), rd32(0xD7421C)); check(rd32(player) == 0x00D11808, "the player's data"); std::memset(vm_base + player + 0x18 + 0x9B2C, 1, 167);
    for (uint32_t i = 0; i < 256; ++i) { wr32(player + 0x2FA0 + i * 0x54, 0xFFFFFFFFu); }      // an empty hangar

    { int n = 0; for (uint64_t i = 0; i < rd32(kMsBaseNum); ++i) n += run(func_00015038, {player, i}) != 0; std::printf("for sale: %d; the player's list starts %04X %04X\n", n, rd32(player + 0x2FA0) >> 16, rd32(player + 0x2FA0 + 0x54 * 20) >> 16); }

    // the script engine
    const uint32_t alloc = opd([](ppu_context* c) { const uint32_t p = uint32_t(c->gpr[4]), was = uint32_t(c->gpr[5]), n = uint32_t(c->gpr[6]); if (!n) return 0; const uint32_t q = room(n); if (p) std::memcpy(vm_base + q, vm_base + p, was < n ? was : n); return int(q); });
    L = uint32_t(run(func_008D5EBC, {alloc, 0})); check(L != 0, "a script engine"); if (!L) return 1;
    // what the player does, by the pictures ("Sleep") gone by
    static int slept = 0, bought = 0, sold = 0;
    static const int kPictures = 400;
    struct Done {}; static int under = -1;
    static const auto owned = []() { run(g_known.at(0x73388), {L}); return int(num(-1)); };
    lib("L_sys", 0x14a24b0, {{"Include", [](ppu_context*) { run(func_008D5F2C, {L, 1, 0}); std::string n = text(C.gpr[3]); static std::set<std::string> have; n = n.substr(n.rfind('/') + 1); if (have.insert(n).second && !load(n)) std::printf("include %s failed\n", n.c_str()); return 0; }},
        {"Sleep", [](ppu_context*) { if (++slept > kPictures) throw Done(); if (slept % 50 == 0 || slept < 20) std::printf("   picture %d: line %g of %g, suit %d, owned %d\n", slept, field("ListMenu", "Cur"), field("ListMenu", "Max"), under, owned()); return 0; }}, {"Standby", [](ppu_context*) { return 0; }}, {"Frame", [](ppu_context*) { push(slept); return 1; }},
        {"GetStartupParam", [how](ppu_context*) { const int64_t back = int64_t(global("SUPPRY_START_RETURN")); push(how == "sell" ? back : back + 1); return 1; }}}, true);
    // down through the list, one suit every second picture; at the new suit: buy (or sell) it and say yes, then on
    lib("L_game", 0x14a1f88, {{"GetPad", [with, how](ppu_context*) { const uint32_t b = uint32_t(int64_t(num(1))); bool on = false; static int asked = -1, answered = -1, moved = -1;
            const uint32_t dw = uint32_t(global("BTN_DW")), ok = uint32_t(global("BTN_OK")), all = uint32_t(global("BTN_ALL"));
            if (b == ok && with && slept > 6) {
                if (asked < 0 && under == 167) { on = true; asked = slept; std::printf("   picture %d: OK pressed on suit %d, owned suits %d\n", slept, under, owned()); }
                else if (asked >= 0 && answered < 0 && slept >= asked + 9) { on = true; answered = slept; std::printf("   picture %d: yes\n", slept); }
            } else if (b != all && (b & dw) && asked >= 0 && answered < 0) { on = slept == asked + 6;        // from "no" to "yes"
            } else if (b != all && (b & dw) && !(b & 0x1000) && slept > 6 && slept % 2 == 0 && moved != slept && (asked < 0 || answered >= 0) && under != 167 + (asked < 0 ? 0 : 1000)) { on = true; }
            run(func_008D609C, {L, uint64_t(on)}); return 1; }},
        {"ToCodeName", [](ppu_context* c) { under = int(num(2)); c->gpr[3] = L; g_known.at(0x6FAC0)(c); drain(c); return int(c->gpr[3]); }},
        {"AddHaveUnit", [](ppu_context* c) { std::printf("   picture %d: the script buys suit %g\n", slept, num(1)); ++bought; c->gpr[3] = L; g_known.at(0x73010)(c); drain(c); const int r = int(c->gpr[3]); std::printf("      owned %d\n", owned()); return r; }},
        {"DelHaveUnit", [](ppu_context* c) { std::printf("   picture %d: the script sells entry %g\n", slept, num(1)); ++sold; c->gpr[3] = L; g_known.at(0x73180)(c); drain(c); return int(c->gpr[3]); }},
        {"FadeIn", [](ppu_context*) { return 0; }}, {"FadeOut", [](ppu_context*) { return 0; }}, {"Vibe", [](ppu_context*) { return 0; }}}, true);
    lib("L_param", 0x14a2440, {}, true); lib("L_xmb", 0x14a2620, {{"GetDataNum", [](ppu_context*) { push(0); return 1; }}}, false);
    lib("L_text", 0x14a2538, {{"GetString", [](ppu_context*) { push(1); return 1; }}}, false);
    static std::set<std::string> loaded;
    lib("L_unit", 0x14a25b0, {{"IsLoadEnd", [](ppu_context*) { run(func_008D609C, {L, 1}); return 1; }}, {"LoadData", [](ppu_context*) { run(func_008D5F2C, {L, 1, 0}); loaded.insert(text(C.gpr[3])); push(1); return 1; }}}, false);
    lib("L_model", 0x14a2280, {}, false); lib("L_sound", 0x14a2458, {}, false); lib("L_db", 0x14a1f08, {}, false); lib("L_net", 0x14a2320, {{"", nullptr}}, false); lib("L_string", 0x14a24a0, {}, false);
    const auto call = [](const char* fn, int64_t a) { run(func_008D5F4C, {L, kGlobals, put("L_game")}); run(func_008D5F4C, {L, uint64_t(int64_t(-1)), put(fn)}); push(a); check(run(func_008D5F6C, {L, 1, 0, 0}) == 0, fn); };
    const bool buying = how == "buy" || how == "plain"; if (!buying) { call("AddHaveUnit", pgd); call("AddHaveUnit", 167); std::printf("owned before: %d\n", owned()); }
    // the weapon shop and the hangar, by what their scripts ask (sup_weapon.lua, set_weapon.lua): the new rifle and shield against those they are made from
    if (how == "arms") {
        const auto ask = [&](const char* fn, std::initializer_list<int64_t> a, int results = 1) { run(func_008D5F4C, {L, kGlobals, put("L_game")}); run(func_008D5F4C, {L, uint64_t(int64_t(-1)), put(fn)}); for (const int64_t x : a) push(x);
            check(run(func_008D5F6C, {L, a.size(), uint64_t(int64_t(results)), 0}) == 0, fn); const double r = results ? num(-1) : 0; const uint32_t top = uint32_t(L) + 8; wr32(top, rd32(top) - 16 * uint32_t(results) - 16); return int64_t(r); };
        std::printf("%u weapons in the table\n", rd32(0x00D8C888));
        for (const int kind : {4, 5, 6}) {                                 // guns, blades, shields: InitWeaponList
            const int64_t n = ask("SupplyGetNum", {kind}); int sale = 0; std::string own; for (int64_t i = 1; i <= n; ++i) if (ask("SupplyGetData", {kind, i, 1})) { ++sale; if (i > 322) own += " " + std::to_string(ask("SupplyGetData", {kind, i, 0})); }
            std::printf("   kind %d: numbers 1 to %d, %d for sale, new ones:%s\n", kind, int(n), sale, own.c_str()); check(own == (kind == 4 ? " 323" : kind == 6 ? " 324" : ""), "the new weapon is in its list, and only there"); check(ask("GameIDGetBeginEnd", {kind}, 2) >= 324, "the lists of what is owned go as far"); }
        for (const auto& [x, base] : {std::pair<int, int>{323, 18}, {324, 143}}) { const int as = x == 323 ? 2 : 4;
            ask("PrmIn", {as, x}, 0); ask("PrmCalc", {}, 0); std::printf("   %d:", x); for (const int p : {17, 18, 19, 57, 58, 59, 60, 61, 62, 63}) std::printf(" %d", int(ask("PrmOut", {as, p}))); ask("PrmIn", {as, base}, 0); ask("PrmCalc", {}, 0); std::printf("\n   %d:", base); for (const int p : {17, 18, 19, 57, 58, 59, 60, 61, 62, 63}) std::printf(" %d", int(ask("PrmOut", {as, p}))); std::printf("\n");
            check(ask("CArmsGetNum", {x}) == 0 && ask("CArmsGetNumAll", {x}) == 0, "none is owned"); ask("CArmsSetNum", {x, ask("CArmsGetNum", {x}) + 1}, 0); check(ask("CArmsGetNum", {x}) == 1 && ask("CArmsGetNumAll", {x}) == 1, "bought: one is owned"); check(ask("CArmsGetNum", {base}) == 0, "and none of the one it is made from");
            const double can = double(ask("HaveUnitIsEquip", {0, x})), could = double(ask("HaveUnitIsEquip", {0, base})); std::printf("   the owned suit can carry it: %g, and the other: %g\n", can, could); check(can == could, "the same suits can carry it");
        }
        // carried by the owned suit: main weapon and shield, as the hangar puts them there
        const uint32_t unit = player + 0x2FA0; for (uint32_t i = 0; i < 256; ++i) if (rd32(unit + i * 0x54 + 4) != 0 && rd32(unit + i * 0x54) >> 16 != 0xFFFF) { wr32(unit + i * 0x54 + 0x14, 323); wr32(unit + i * 0x54 + 0x1C, 324); break; }
        ask("CArmsSetNum", {323, 0}, 0); ask("CArmsSetNum", {324, 0}, 0); check(ask("CArmsGetNumAll", {323}) == 1 && ask("CArmsGetNumAll", {324}) == 1 && ask("CArmsGetNum", {323}) == 0, "carried ones are counted");
        // the game's own weapons: as the original functions answer
        int asked = 0, other = 0; for (int x = 0; x < 323; ++x) { wr8(player + 0x18 + 0x8388 + uint32_t(x), uint8_t(x * 7)); wr32(unit + 5 * 0x54 + 0x14, uint32_t(x)); wr32(unit + 5 * 0x54 + 0x18, uint32_t(322 - x)); wr8(unit + 5 * 0x54 + 0x10, x & 1);
            const auto both = [&](void (*mine)(ppu_context*), void (*theirs)(ppu_context*)) { double r[2]; for (int k = 0; k < 2; ++k) { const uint32_t top = uint32_t(L) + 8, base_ = uint32_t(L) + 12, t0 = rd32(top), b0 = rd32(base_); wr32(base_, t0); push(x); run(k ? theirs : mine, {L}); r[k] = num(-1); wr32(top, t0); wr32(base_, b0); } ++asked; other += r[0] != r[1]; };
            both(func_0006E7C4, func_0006E7C4__lifted); both(func_0006E640, func_0006E640__lifted); }
        std::printf("   asked %d times about the game's own weapons, %d other answers than the original\n", asked, other); check(!other, "the game's own weapons answer as before"); return g_bad != 0; }
    // everything the menus can ask about an owned suit: the new one against a Prototype Gundam
    if (how == "ask") {
        const auto ask = [&](const char* fn, std::initializer_list<int64_t> a) { run(func_008D5F4C, {L, kGlobals, put("L_game")}); run(func_008D5F4C, {L, uint64_t(int64_t(-1)), put(fn)}); for (const int64_t x : a) push(x);
            check(run(func_008D5F6C, {L, a.size(), 1, 0}) == 0, fn); const double r = num(-1); const uint32_t top = uint32_t(L) + 8; wr32(top, rd32(top) - 32); return r; };
        int asked = 0; std::string other; const auto pair = [&](const char* fn, int64_t x) { const double p = ask(fn, {0, x}), q = ask(fn, {1, x}); ++asked; if (p != q && !(p != p && q != q)) { char t[96]; std::snprintf(t, 96, " %s(%d) %g/%g", fn, int(x), p, q); other += t; } };
        load("def_game.lua"); for (int x = 0; x < 110; ++x) { pair("HaveUnitGetParam", x); pair("HaveUnitGetData", x); }
        for (int x = 0; x < 323; ++x) pair("HaveUnitIsEquip", x);
        std::printf("asked %d things about both; answers that differ (Prototype Gundam/new):%s\n", asked, other.c_str()); return g_bad != 0; }
    try { const bool ok = load(buying || how == "sell" ? "sup_ms.lua" : how + ".lua"); std::printf("the shop's script ended by itself (%s), after %d pictures\n", ok ? "fine" : "an error", slept); check(false, "it should have kept running"); } catch (const Done&) { std::printf("the shop ran for %d pictures\n", slept - 1); }
    std::printf("owned now: %d\n", owned()); std::printf("suits previewed: %zu\n", loaded.size()); for (const auto& s : loaded) if (s.compare(0, 1, "z") == 0) std::printf("   %s\n", s.c_str());
    if (with && (buying || how == "sell")) check(loaded.count("za7_00") != 0, "the new suit was shown in the list");
    if (how == "buy") check(bought == 1 && owned() == 1, "bought"); if (how == "sell") check(sold == 1 && owned() == 1, "sold");
    for (const auto& x : g_unknown) std::printf("   a function that isn't here was called: %08X, %d times\n", x.first, x.second);
    std::printf(g_bad ? "%d wrong\n" : "all as it should be\n", g_bad); return g_bad != 0;
}
