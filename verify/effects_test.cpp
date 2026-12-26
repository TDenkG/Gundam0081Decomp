// effects_test SNAPSHOT.bin REFERENCE.bin: src/game/effects.cpp over a saved battle, against what the PS3's own
// program made of it (effects_reference.c). Every command and every corner has to be the same to the bit.
#include "u0081/game/effects.h"
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <sys/mman.h>
#include <vector>
static uint32_t be(const uint8_t* p) { return uint32_t(p[0]) << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
int main(int c, char** v) {
    auto* vm = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); FILE* f = fopen(v[1], "rb"); uint32_t h[4]; (void)!fread(h, 1, 16, f); fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    for (uint32_t a; fread(&a, 1, 4, f) == 4 && fread(vm + (a & ~4095u), 1, 4096, f) == 4096;) {} fclose(f);
    std::vector<uint8_t> want(0x120000); f = fopen(v[2], "rb"); (void)!fread(want.data(), 1, want.size(), f); fclose(f);
    const uint32_t args = be(vm + 0xD7BE28 + 0x7E8C), area = be(vm + args), corners = be(vm + args + 8); u0081::effects::Result r; memset(vm + area, 0xEE, 0x20000); memset(vm + corners, 0xEE, 0x100000);
    const auto t = std::chrono::steady_clock::now(); const char* e = u0081::effects::draw(vm, args, &r); const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t).count();
    printf("%s: %u cards (%u squares, %u sheets, %u ribbons, %u streaks, %u left out), %u hot, %u draws, %.2f ms\n", e ? e : "drawn", r.cards, r.squares, r.sheets, r.ribbons, r.streaks, r.left_out, r.hot, r.draws, ms); if (e) return 2;
    int bad = 0; uint32_t words = 0; const uint32_t end = be(vm + area + 8) - area + 4;
    for (uint32_t a = 0; a < end; a += 4, ++words) if (be(vm + area + a) != be(&want[a])) { if (bad++ < 8) printf("  command word +%X: %08X, wanted %08X\n", a, be(vm + area + a), be(&want[a])); }
    uint32_t cw = 0; int cbad = 0; const uint32_t ce = r.corners_end - corners;       // (0xEE: the gaps between draws, which nobody reads)
    for (uint32_t a = 0; a < ce; a += 4) { const uint32_t x = be(vm + corners + a); if (x == 0xEEEEEEEE) continue; ++cw; if (x != be(&want[0x20000 + a])) { if (cbad++ < 12) printf("  corner word +%X (corner %u, word %u): %08X, wanted %08X\n", a, a / 36, a % 36 / 4, x, be(&want[0x20000 + a])); } }
    printf("%u command words, %d differ; %u corner words, %d differ\n", words, bad, cw, cbad); return bad || cbad;
}
