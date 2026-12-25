// map_edge_battle.cpp -- src/port/map_edge.cpp in a real battle's memory: the game's own Unit_MoveStep (0x1422AC) for every
// unit there, and which collision groups each step ends up with. Made after map_edge_test.cpp's stand-in units had passed
// with the wrong idea of which unit is the player's.
#include "u0081/guest.h"
#include "u0081/port/console.h"
#include <cstdio>
#include <cstring>
#include <sys/mman.h>
using namespace u0081;
extern "C" { PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr; }
static int g_steps, g_sets, g_asked; static uint32_t g_groups, g_handle; static ppu_context C;
#define NONE(a) void func_##a(ppu_context* c) { c->gpr[3] = 0; }
NONE(001DA9FC) NONE(001D5B64) NONE(001DABB8) NONE(001D860C) NONE(001D7D90) NONE(001D99EC) NONE(001D94C8) NONE(001D7B20) NONE(00201824) NONE(001D549C)
void func_00436E94(ppu_context* c) { ++g_steps; g_handle = uint32_t(c->gpr[3]); g_groups = uint32_t(c->gpr[5]); }
void func_008D67CC(ppu_context* c) { ++g_sets; const uint32_t p = uint32_t(c->gpr[4]); std::printf("   put at %.1f %.1f %.1f\n", rdf(p), rdf(p + 4), rdf(p + 8)); }
// The physics scene's own "is it between two steps": asked by everything that looks at a character. It is, here.
extern "C" void ps3_indirect_call(ppu_context* c) { ++g_asked; c->gpr[3] = 1; }
void func_001422AC(ppu_context*);
static void step(uint32_t unit) {
    g_steps = g_sets = 0; C.gpr[1] = 0xD0100000; C.gpr[2] = 0xD7BE28; C.gpr[3] = unit; C.lr = 0x00146AB4;
    func_001422AC(&C); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&C); }
}
int main(int, char** v) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); g_ctx = &C;
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2; std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    for (uint32_t at; std::fread(&at, 1, 4, f) == 4 && std::fread(vm_base + (at & ~4095u), 1, 4096, f) == 4096;) {}
    int here = 0, bad = 0; auto& t = port::g_tweaks;
    for (uint32_t u = 0x43c177b0 - 0x3F0; u < 0x43cb0000; u += 0xCA40) {
        if (rd32(u + 0x3F0) != 0xD17E08) continue;                                          // not a unit
        const uint32_t id = rd32(u + 0x3F4), kind = rd32(u + 0x400);
        t.walls = true; step(u); const int moved = g_steps; const uint32_t with = g_groups;
        t.walls = false; step(u); const uint32_t without = g_groups;
        std::printf("unit %08X kind %u: ", id, kind);
        if (!moved) { std::printf("takes no steps\n"); continue; }
        std::printf("edge on: %s, edge off: %s\n", with & 0x400 ? "stopped" : "passes", without & 0x400 ? "stopped" : "passes");
        if (kind == 0) { ++here; bad += !(with & 0x400) || (without & 0x400) || (with ^ without) != 0x400; t.back = true; step(u); bad += g_sets != 1 || g_steps; } else bad += with != without;
    }
    std::printf("map edge in a battle: %s\n", here == 1 && !bad ? "all as expected" : "WRONG"); return here != 1 || bad;
}
