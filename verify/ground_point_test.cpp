// ground_point_test.cpp -- src/port/ground_point.cpp on a real battle (battle_N_memory.bin): the game's own chain of points
// (0x316CEC), frame after frame, with the player going 4 m a frame. Where the hot air is in each, as the original does it
// (U0081_GROUND=0) and with the change. The ray's answer is given here, a frame after it was asked for, as the game gets it.
#include "u0081/guest.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <sys/mman.h>
#include <vector>
using namespace u0081;
void func_00316CEC(ppu_context*); void func_0019D2AC(ppu_context*);
extern "C" void ps3_hle_call(uint32_t, ppu_context* c) { c->gpr[3] = 0; }
static ppu_context C; static uint32_t g_asked = 0, g_point = 0; static float g_from[3];
static uint64_t run(void (*f)(ppu_context*), uint64_t a = 0, uint64_t b = 0) { C = {}; C.gpr[1] = 0xD0080000u; C.gpr[2] = 0xD7BE28; C.lr = 0x1234; C.gpr[3] = a; C.gpr[4] = b; g_ctx = &C; f(&C); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&C); } return C.gpr[3]; }
// the collision world's "cast this ray" and the effects library stand still here
void asked_for_a_ray(uint32_t self) { ++g_asked; g_point = self; for (int i = 0; i < 3; ++i) g_from[i] = rdf(self + 0xD0 + 4 * i); }
int main(int, char** v) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0));
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2; std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    uint32_t at; std::vector<uint8_t> pg(4096); while (std::fread(&at, 1, 4, f) == 4 && std::fread(pg.data(), 1, 4096, f) == 4096) std::memcpy(vm_base + (at & ~4095u), pg.data(), 4096);
    const uint32_t all = rd32(0x150BA10), list = rd32(all + 0x28), count = rd32(all + 0x24), unit = uint32_t(run(func_0019D2AC, rd32(rd32(0xD8041C)), 0x01000028));
    uint32_t ground = 0, over = 0; for (uint32_t i = 0; i < count; ++i) { const uint32_t p = rd32(list + 4 * i); if (p && rd32(p) == 0xD1A068) ground = p; }
    for (uint32_t i = 0; i < count; ++i) if (const uint32_t p = rd32(list + 4 * i); p && rd32(p) == 0xD1A178 && rd32(rd32(0x150BA10 + 0x90) + rd32(p + 8) * 0x8C + 12) == rd32(ground + 8)) over = p;
    std::printf("%u points; the player at %08X, on the ground %08X, above it %08X\n", count, unit, ground, over); if (!unit || !ground || !over) return 2;
    float last[2] = {}, least = 1e9f, most = 0; int moved = 0; uint32_t before = 0; const float step[2] = {-3.7f, 1.6f};
    for (int n = 0; n < 40; ++n) {
        for (int k = 0; k < 2; ++k) wrf(unit + 0x20 + 0x30 + 8 * k, rdf(unit + 0x20 + 0x30 + 8 * k) + step[k]);
        // the answer to what was asked in the frame before
        const bool answer = g_asked != before; before = g_asked; if (answer) { wrf(ground + 0xF0, g_from[0]); wrf(ground + 0xF4, 20.0f); wrf(ground + 0xF8, g_from[2]); wrf(ground + 0x100, 0); wrf(ground + 0x104, 1); wrf(ground + 0x108, 0); wr8(ground + 0x118, 1); }
        const uint32_t asked = g_asked; run(func_00316CEC, all); if (n < 8) std::printf("frame %d%s%s: ground %.2f %.2f %.2f, above %.2f %.2f %.2f\n", n, answer ? " answer" : "", g_asked != asked ? " asks" : "", rdf(ground + 0x40), rdf(ground + 0x44), rdf(ground + 0x48), rdf(over + 0x40), rdf(over + 0x44), rdf(over + 0x48));
        const float x = rdf(over + 0x40), z = rdf(over + 0x48); if (n > 4) { const float d = std::hypot(x - last[0], z - last[1]); least = std::min(least, d); most = std::max(most, d); moved += d > 0.01f; } last[0] = x; last[1] = z;
    }
    const float stepped = std::hypot(step[0], step[1]); std::printf("the player goes %.2f a frame; the air between %.2f and %.2f, in %d of 35 frames; %u rays\n", stepped, least, most, moved, g_asked);
    const bool even = std::fabs(least - stepped) < 0.02f && std::fabs(most - stepped) < 0.02f; const char* e = std::getenv("U0081_GROUND"); const bool original = e && *e == '0'; std::printf("%s\n", even != original ? "ok" : "FAIL"); return even == original;
}
