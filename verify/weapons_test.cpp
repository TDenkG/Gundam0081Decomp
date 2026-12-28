// weapons_test.cpp -- new weapons (weapons.txt) in the game's real tables, and the functions that look a weapon up (src/game/ms_base.cpp):
//   weapons_test boot_param.bpk caption0318.cap OUT      (run where mods\ is; writes the tables as they become)
#include "u0081/guest.h"
#include "u0081/game/new_suits.h"
#include "u0081/port/mods.h"
#include <cstdio>
#include <cstring>
#include <fstream>
#include <iterator>
#include <sys/mman.h>
using namespace u0081;
extern "C" { PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr; }
static ppu_context C; static int bad = 0; static void check(const char* what, bool ok) { std::printf("%s  %s\n", ok ? "ok   " : "WRONG", what); bad += !ok; }
void func_00024D54(ppu_context*); void func_00024C64(ppu_context*);
void func_0006E264__lifted(ppu_context*) {}
static std::string read(const char* p) { std::ifstream f(p, std::ios::binary); return {std::istreambuf_iterator<char>(f), {}}; }
static uint32_t word(const std::string& d, size_t o) { uint32_t v = 0; for (int i = 0; i < 4; ++i) v = v << 8 | uint8_t(d[o + size_t(i)]); return v; }
static std::string code(int id, uint32_t from) { C.gpr[1] = 0xD0008000; C.gpr[2] = kTOC; C.gpr[3] = uint64_t(int64_t(id)); C.lr = from; func_00024D54(&C); std::string s; for (uint32_t a = uint32_t(C.gpr[3]); rd8(a); ++a) s += char(rd8(a)); return s; }
static int find(const std::string& c) { for (size_t i = 0; i <= c.size(); ++i) wr8(0xD0000100 + uint32_t(i), i < c.size() ? uint8_t(c[i]) : 0); C.gpr[1] = 0xD0008000; C.gpr[2] = kTOC; C.gpr[3] = 0xD0000100; func_00024C64(&C); return int32_t(C.gpr[3]); }
int main(int, char** a) {
    std::string t = read(a[1]); const std::string old = t; port::mods_tables(t); { std::ofstream(a[3], std::ios::binary) << t; }
    std::printf("tables %zu -> %zu bytes\n", old.size(), t.size());
    size_t at = t.find("weapon_base.prm"); const size_t rec = word(t, 12) + word(t, at + 64); const uint32_t n = word(t, rec + 0x1C) & 0xFFFF; std::printf("%u weapons\n", n);
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); C = {}; g_ctx = &C;
    std::memcpy(vm_base + 0x40000000, &t[rec + 0x20], n * 200); wr32(0x014AD410, 0x3F000000); wr32(0x3F000004, n); wr32(0x3F000008, 0x40000000);
    const auto stored = [&](int i) { return std::string(&t[rec + 0x20 + size_t(i) * 200 + 12]); };
    bool same = true, back = true; for (int i = 0; i < 323; ++i) { same &= code(i, 0x147950) == stored(i) && code(i, 0x1D1854) == stored(i); back &= find(stored(i)) == i; } check("the game's own weapons answer with their own codes", same); check("and are found by them", back);
    const std::string r = stored(323), s = stored(324); std::printf("the new ones: %s, %s\n", r.c_str(), s.c_str());
    check("the table of models and the menus get the new weapon's own code", code(323, 0x1D1854) == r && code(323, 0x6FBC8) == r && code(324, 0x20540) == s); check("what fires in a suit's motions: its own", code(323, 0x2E59C4) == r);
    check("effects get the code of the one it is made from", code(323, 0x14F2D8) == "wg_gmq_00_00" && code(324, 0x14F2D8) == "sh_gnd_00_00"); check("they are found by code", find(r) == 323 && find(s) == 324); check("an unknown code: none", find("wg_xyz_00_00") == 0);
    std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0; }
