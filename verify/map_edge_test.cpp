// map_edge_test.cpp -- src/port/map_edge.cpp with the game's own Character_Move wrapper (0x8D67DC) and stand-ins for what
// it reaches: who loses the edge's group, that everything else goes through untouched, and the way back.
#include "u0081/guest.h"
#include "u0081/port/console.h"
#include <cstdio>
#include <cstring>
#include <sys/mman.h>
using namespace u0081;
extern "C" { PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr; }
static uint64_t g_args[3]; static int g_moves, g_sets; static float g_at[3] = {100, 5, 200}, g_set[3];
void func_00436E94(ppu_context* c) { for (int i = 0; i < 3; ++i) g_args[i] = c->gpr[3 + i]; ++g_moves; c->gpr[3] = 0xDEAD; }
void func_008D653C(ppu_context* c) { for (int i = 0; i < 3; ++i) wrf(uint32_t(c->gpr[3]) + 4 * i, g_at[i]); c->gpr[2] = 0xD8BD64; c->gpr[4] = 1; c->lr = 7; }
void func_008D67CC(ppu_context* c) { ++g_sets; for (int i = 0; i < 3; ++i) g_set[i] = rdf(uint32_t(c->gpr[4]) + 4 * i); c->gpr[2] = 0xD8BD64; }
void func_008D67DC(ppu_context*);
static ppu_context C; static int g_bad;
#define CHECK(x) do { if (!(x)) { ++g_bad; std::printf("line %d: %s\n", __LINE__, #x); } } while (0)
static void move(uint32_t lr, uint32_t base, uint32_t handle, uint32_t kind, uint32_t groups) {
    wr32(base + 0x400, kind); C.gpr[1] = 0x20000; C.gpr[2] = 0xD7BE28; C.gpr[3] = base + handle; C.gpr[4] = 0x21000; C.gpr[5] = groups; C.lr = lr;
    g_args[2] = 0; const int before = g_moves + g_sets;
    func_008D67DC(&C); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&C); }
    CHECK(g_moves + g_sets == before + 1); CHECK(C.gpr[1] == 0x20000); CHECK(rd64(0x20028) == 0xD7BE28);
}
int main() {
    vm_base = (uint8_t*)mmap(nullptr, 1u << 24, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0); g_ctx = &C;
    const uint32_t B = 0x100000, me = 0, G = 0xFFFEEFFF; auto& t = port::g_tweaks;
    move(0x142644, B, 0xA32C, me, G); CHECK(uint32_t(g_args[2]) == G); CHECK(g_args[0] == B + 0xA32C && g_args[1] == 0x21000);
    t.walls = false;
    move(0x142644, B, 0xA32C, me, G); CHECK(uint32_t(g_args[2]) == (G & ~0x400u));            // the player: no edge, all else as it was
    move(0x13DB14, B, 0xA320, 2, G); CHECK(uint32_t(g_args[2]) == G);
    move(0x142644, B, 0xA32C, 2, G); CHECK(uint32_t(g_args[2]) == G);                    // another suit
    move(0x1EE3A0, B, 0xA32C, me, G); CHECK(uint32_t(g_args[2]) == G);                        // something else that moves
    g_at[0] = 5000; move(0x142644, B, 0xA32C, me, G);
    t.back = true; const int m = g_moves; move(0x142644, B, 0xA32C, me, G); CHECK(g_moves == m && g_sets == 1 && g_set[0] == 100 && g_set[1] == 7 && g_set[2] == 200);
    g_at[0] = 100; move(0x142644, B, 0xA32C, me, G); CHECK(g_moves == m + 1);
    for (int i = 0; i < 100; ++i) port::map_edge_frame(false);                                // a pause: the place to go back to stays
    g_at[0] = 110; move(0x142644, B, 0xA32C, me, G); t.back = true; move(0x142644, B, 0xA32C, me, G); CHECK(g_set[0] == 100);
    for (int i = 0; i < 100; ++i) port::map_edge_frame(false);                                // another mission: a new one
    g_at[0] = -900; move(0x142644, B, 0xA32C, me, G); t.back = true; move(0x142644, B, 0xA32C, me, G); CHECK(g_set[0] == -900);
    t.walls = true; move(0x142644, B, 0xA32C, me, G); CHECK(uint32_t(g_args[2]) == G);
    CHECK(port::console_run("edge off").find("edge: off") != std::string::npos && !t.walls); port::console_run("reset"); CHECK(t.walls);
    std::printf("map edge: %s\n", g_bad ? "WRONG" : "all as expected"); return g_bad != 0;
}
