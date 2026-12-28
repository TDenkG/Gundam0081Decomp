// jets_test.cpp -- src/port/jets.cpp ("jet" in suit.txt) in the memory of a saved battle with a Zaku II in it:
//   jets_test snapshot_N.bin MODEL...      (addresses of Zaku II models), run where mods\ has a suit made of the Zaku II's own model
// Its jets are put at the Zaku II's own points, so each has to come out exactly where the game has that point.
#include "u0081/game/gi_clump.h"
#include "u0081/port/mods.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <vector>
#include <sys/mman.h>
using namespace u0081;
extern "C" { PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr; }
static ppu_context C; static uint32_t g_parts;
void func_00824240(ppu_context*) {}
void func_008242D8(ppu_context* c) {
    if (uint32_t(c->gpr[2]) != kTOC + 0x10000 - 196) { static bool told = false; if (!told) std::printf("WRONG: the memory library with another library's address table (r2)\n"); told = true; c->gpr[3] = 0; return; }     // it finds nothing then
    c->gpr[3] = g_parts; }                   // the memory library: where the block is
struct Played { uint32_t effect, node, flags; float m[4][4]; }; static std::vector<Played> g_played;
void func_00037A84__lifted(ppu_context* c) {
    Played p; p.effect = uint32_t(c->gpr[5]); const uint32_t at = uint32_t(c->gpr[6]), h = uint32_t(c->gpr[7]); p.flags = rd32(h); p.node = rd32(h + 4);
    if (at & 15) std::printf("WRONG: a matrix has to be at a multiple of 16\n"); for (uint32_t i = 0; i < 16; ++i) p.m[i / 4][i % 4] = rdf(at + i * 4); wr32(h, 0x01000000); g_played.push_back(p); }
#define L(X) void func_##X##__lifted(ppu_context*) { std::abort(); }
L(00815B18) L(00815AE4) L(00815B80) L(00815C78) L(00815D70) L(0080F524)
void func_00037A84(ppu_context*);
namespace u0081::port { void track_clump(uint32_t) {} }
static void play(uint32_t player, uint32_t effect, uint32_t node, float w, float l) {
    const uint32_t at = 0xD0000F00, h = 0xD0000F80; for (uint32_t i = 0; i < 16; ++i) wrf(at + i * 4, i == 0 || i == 5 ? w : i == 10 ? l : i == 15 ? 1.f : 0.f);
    wr32(h, 0); wr32(h + 4, node); g_played.clear(); C.gpr[1] = 0xD0008000; C.gpr[2] = kTOC; C.gpr[3] = player; C.gpr[4] = 0x1234; C.gpr[5] = effect; C.gpr[6] = at; C.gpr[7] = h; func_00037A84(&C);
    if (rd32(h) != 0x01000000 || uint32_t(C.gpr[1]) != 0xD0008000 || rd32(h + 4) != node) std::printf("WRONG: what is handed back\n"); }
int main(int n, char** a) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); C = {};
    { std::ifstream f(a[1], std::ios::binary); uint32_t h[4]; f.read(reinterpret_cast<char*>(h), 16); f.seekg(16 + std::streamoff(h[1]) * (8 + 2 * h[2])); uint32_t p; while (f.read(reinterpret_cast<char*>(&p), 4)) f.read(reinterpret_cast<char*>(vm_base + p), 4096); }
    for (auto& m : port::mods()) { m.suit.model_ready = true; for (const auto& p : m.problems) std::printf("%s: %s\n", m.id.c_str(), p.text.c_str()); std::printf("%s: %zu jets\n", m.id.c_str(), m.suit.jets.size()); }
    const uint32_t L0 = 0x0C2C8980, R0 = 0x1C882487, SL = 0x4D07ABE5, SR = 0xD7882470; int bad = 0; double worst[2] = {}; int lit = 0;
    for (int k = 2; k < n; ++k) {
        const uint32_t clump = uint32_t(std::strtoul(a[k], nullptr, 16)), player = 0xD0000100; const G<GiClump> c(clump); wr32(player + 0x10, clump); g_parts = rd32(clump + 0x48);
        const uint32_t file = c->model_file.get(), its = rd32(file + 0x4C); play(player, 0x031EA4B8, L0, 1, 1); if (g_played.size() != 1 || g_played[0].node != L0) { ++bad; std::printf("WRONG: a base's own model with the same joints\n"); }
        wr32(file + 0x4C, 0x7A7A7A5F);        // zzz_, the new suit's name
        for (const uint32_t node : {L0, R0, SL, SR}) for (const uint32_t effect : {0x031EA4B8u, 0x021EA325u, 0x29B44E03u}) {
            play(player, effect, node, 1, 0.7f); int own = -1; for (int i = 0; i < c->part_count.get(); ++i) if (c->parts.get()[i].id.get() == node) own = i;
            if (g_played.empty()) { ++bad; std::printf("WRONG: nothing played\n"); }
            for (const Played& p : g_played) {
                const uint32_t part = p.node & 0xFF; if ((p.node & ~0xFFu) != (node == L0 || node == R0 ? kPartByNumber : kLimbByNumber)) { ++bad; std::printf("WRONG: at the original place\n"); continue; } ++lit;
                for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) { float s = 0; for (int q = 0; q < 4; ++q) s += p.m[i][q] * c->world.get()[int(part)].m[q][j].get(); const float want = (i == 2 ? 0.7f : 1.f) * c->world.get()[own].m[i][j].get(); { double& w = worst[node == L0 || node == R0]; w = std::max(w, double(std::fabs(s - want))); } }
            }
        }
        play(player, 0xD35FBD17, SL, 1, 1); if (g_played.size() != 1 || g_played[0].node != SL) { ++bad; std::printf("WRONG: dust under the feet\n"); }
        play(player, 0x031EA4B8, 0x12345678, 1, 1); if (g_played.size() != 1 || g_played[0].node != 0x12345678) { ++bad; std::printf("WRONG: a flame elsewhere\n"); }
        wr32(player + 0x10, 0); play(player, 0x031EA4B8, L0, 1, 1); if (g_played.size() != 1 || g_played[0].node != L0) { ++bad; std::printf("WRONG: no model\n"); }
        wr32(player + 0x10, clump); const uint32_t r = rd32(clump + 0x54), v = rd32(r + 0x100); wr32(r + 0x100, v ^ 1); play(player, 0x031EA4B8, L0, 1, 1); wr32(r + 0x100, v); if (g_played.size() != 1 || g_played[0].node != L0) { ++bad; std::printf("WRONG: another suit's model\n"); }
        wr32(file + 0x4C, its);
    }
    std::printf("%d models, %d jets lit, from the game's own points at most %.4f at the feet, %.4f at the backpack's nozzles\n", n - 2, lit, worst[0], worst[1]);
    bad += worst[0] > 0.01 || worst[1] > 0.01; std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0; }
