// shots_test.cpp -- new weapons in the table of what each weapon fires: the game's own loader (0xD8D64) and look-up (0xD97D8) on a
// saved battle's memory, with the game's table and with the one mods_add_shots makes of it.
//   shots_test battle_N_memory.bin bullet_param.bin boot_param.bpk caption0318.cap      (run where mods\ is; verify/shots_test.sh builds it)
#include "u0081/guest.h"
#include "u0081/game/new_suits.h"
#include "u0081/port/mods.h"
#include <cstdio>
#include <cstring>
#include <fstream>
#include <iterator>
#include <sys/mman.h>
using namespace u0081;
void func_000D8D64(ppu_context*); void func_000CC0D4(ppu_context*); void func_000CC134(ppu_context*); void func_00024C64(ppu_context*);
extern "C" void ps3_hle_call(uint32_t, ppu_context* c) { c->gpr[3] = 0; }
void func_003903E8(ppu_context* c) { static uint32_t at = 0xD3000000; const uint32_t n = uint32_t(c->gpr[3]); c->gpr[3] = at; at += (n + 127) & ~127u; }      // memory: never given back
void func_0039037C(ppu_context*) {}
static ppu_context C; static int bad = 0; static void check(const std::string& w, bool ok) { std::printf("%s  %s\n", ok ? "ok   " : "WRONG", w.c_str()); bad += !ok; }
static uint64_t run(void (*f)(ppu_context*), uint64_t a = 0, uint64_t b = 0) { C = {}; C.gpr[1] = 0xD0080000u; C.gpr[2] = kTOC; C.lr = 0x1234; C.gpr[3] = a; C.gpr[4] = b; g_ctx = &C; f(&C); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; reinterpret_cast<void (*)(ppu_context*)>(t)(&C); } return C.gpr[3]; }
static std::string read(const char* p) { std::ifstream f(p, std::ios::binary); return {std::istreambuf_iterator<char>(f), {}}; }
static uint32_t word(const std::string& d, size_t o) { uint32_t v = 0; for (int i = 0; i < 4; ++i) v = v << 8 | uint8_t(d[o + size_t(i)]); return v; }
int main(int, char** v) {
    std::setvbuf(stdout, nullptr, _IONBF, 0); vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0));
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2; std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    uint32_t at; static uint8_t pg[4096]; while (std::fread(&at, 1, 4, f) == 4 && std::fread(pg, 1, 4096, f) == 4096) std::memcpy(vm_base + (at & ~4095u), pg, 4096);
    const uint32_t shots = rd32(0x014B9740), rows = rd32(shots + 4), kSize = 0xA80; const std::string battle(reinterpret_cast<char*>(vm_base + rows), 256 * kSize);
    // the tables of weapons, as mods make them
    std::string t = read(v[3]); port::mods_tables(t); const size_t e = t.find("weapon_base.prm"), rec = word(t, 12) + word(t, e + 64); const uint32_t n = word(t, rec + 0x1C) & 0xFFFF; std::printf("%u weapons\n", n);
    const uint32_t arms = 0xD1000000; std::memcpy(vm_base + arms, &t[rec + 0x20], n * 200); const uint32_t table = rd32(0x014AD410); wr32(table + 4, n); wr32(table + 8, arms); wr32(0xD8C888, n);
    const std::string plain = read(v[2]); std::string more = plain; check("the table of shots takes them", port::mods_shots(more)); std::printf("bullet_param.bin %zu -> %zu bytes\n", plain.size(), more.size());
    const auto load = [&](const std::string& d) { std::memcpy(vm_base + 0xD2000000, d.data(), d.size()); std::memset(vm_base + 0xD2000000 + d.size(), 0, 4096); for (uint32_t i = 0; i < 256; ++i) { std::memset(vm_base + rows + i * kSize + 0x5C, 0, kSize - 0x5C); wr8(rows + i * kSize + 0xA75, 0); wr32(rows + i * kSize + 0x58, 0); wr32(rows + i * kSize + 0x54, 0); } wr32(shots, 1); wr32(shots + 0x10, 0xD2000000); run(func_000D8D64, shots); return std::string(reinterpret_cast<char*>(vm_base + rows), 256 * kSize); };
    const auto shot_of = [&](int w) { return int32_t(run(func_000CC0D4, 0, uint64_t(w))); };      // (r4: the weapon; the function puts the manager in r3)
    const auto look = [&] { std::vector<int> r; for (uint32_t w = 0; w < n; ++w) r.push_back(shot_of(int(w))); return r; };
    const std::string first = load(plain); const auto a = look(); int have = 0; for (int x : a) have += x >= 0; std::printf("the game's own table: %d weapons fire; %d is shot %d, the new ones: %d %d\n", have, 18, a[18], a[323], a[324]);
    check("without a row of its own a new weapon has no shot (the fault)", a[323] == -1);
    int off = 0; for (uint32_t i = 0; i < 256; ++i) for (uint32_t k = 0; k < 0x58; k += 4) off += first.compare(i * kSize + k, 4, battle, i * kSize + k, 4) != 0; std::printf("numbers not as in the saved battle: %d\n", off);
    const std::string second = load(more); const auto b = look(); bool same = true; for (int w = 0; w < kGameWeapons; ++w) same &= a[size_t(w)] == b[size_t(w)];
    check("the game's own weapons fire what they did", same && !first.compare(0, 247 * kSize, second, 0, 247 * kSize)); check("the new rifle has shot 247, the shield none", b[323] == 247 && b[324] == -1);
    check("found by its name too (0xCC134, for what fires in a motion)", int32_t(run(func_000CC134, shots, rows + 247 * kSize + 0x34)) == 247 && int32_t(run(func_000CC134, shots, rows + 25 * kSize + 0x34)) == 25);
    const uint32_t mine = rows + 247 * kSize, base = rows + uint32_t(b[18]) * kSize; const auto num = [&](uint32_t s, uint32_t k) { return rdf(s + k); };
    std::printf("            the new rifle   its base (New Beam Rifle)\n"); for (uint32_t k : {0x0Cu, 0x10u, 0x14u, 0x18u, 0x1Cu, 0x20u, 0x24u, 0xB4u, 0xC0u, 0xC8u}) std::printf("  +%02X  %12.3f  %12.3f\n", k, num(mine, k), num(base, k)); std::printf("  shots at once %u %u, %d %d, name %s\n", rd32(mine + 0xB0), rd32(base + 0xB0), int32_t(rd32(mine + 0xC4)), int32_t(rd32(base + 0xC4)), reinterpret_cast<char*>(vm_base + mine + 0x34));
    int differ = 0; for (uint32_t k = 0x5C; k < kSize; k += 4) if ((k < 0xAC || k > 0xD0) && rd32(mine + k) != rd32(base + k)) { ++differ; std::printf("  other: +%03X %08X %08X\n", k, rd32(mine + k), rd32(base + k)); } check("everything else (looks, sounds, how it flies) is its base's", differ == 0);
    std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0; }
