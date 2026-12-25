// track_test.cpp -- src/port/track.cpp on a real battle (snapshot_N.bin): the joints it works
// out for a suit against what the game itself wrote into the graphics commands.
//   g++ ... verify/track_test.cpp src/port/track.cpp verify/runtime_stubs.cpp && track_test snapshot_2.bin
#include "u0081/game/gi_clump.h"
#include "u0081/port/track.h"
#include <cstdio>
#include <cstdlib>
#include <time.h>
#include <sys/mman.h>
extern "C" PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr;
static uint32_t be(const uint8_t* p) { return uint32_t(p[0]) << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
static float bf(const uint8_t* p) { const uint32_t u = be(p); float f; std::memcpy(&f, &u, 4); return f; }
int main(int, char** v) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0));
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2; std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    uint32_t at; std::vector<uint32_t> clumps; std::vector<uint8_t> pg(4096); while (std::fread(&at, 1, 4, f) == 4 && std::fread(pg.data(), 1, 4096, f) == 4096) std::memcpy(vm_base + at, pg.data(), 4096);
    for (uint32_t a = 0x40000000; a < 0x49000000; a += 0x40) if (be(vm_base + a) == u0081::kGiClumpVtable) clumps.push_back(a);
    for (uint32_t c : clumps) u0081::port::track_clump(c);
    u0081::port::track_frame();
    // a step to the side for everyone, so that all count as moved; then back
    const auto shift = [&](float d) { for (uint32_t c : clumps) { const uint32_t n = be(vm_base + c + 4) >> 16, w = be(vm_base + c + 0x50); if (!n || n > 3000 || w < 0x10000) continue; for (uint32_t i = 0; i < n; ++i) { uint8_t* p = vm_base + w + i * 64 + 48; float x = bf(p); if (!(x == x)) continue; x += d; uint32_t u; std::memcpy(&u, &x, 4); p[0] = u >> 24; p[1] = u >> 16; p[2] = u >> 8; p[3] = u; } } };
    std::vector<std::pair<uint32_t, uint32_t>> keep; for (uint32_t c : clumps) { const uint32_t n = be(vm_base + c + 4) >> 16, w = be(vm_base + c + 0x50); if (n && n <= 3000 && w >= 0x10000) for (uint32_t i = 0; i < n; ++i) keep.push_back({w + i * 64 + 48, be(vm_base + w + i * 64 + 48)}); }
    shift(1.5f); u0081::port::track_frame(); for (auto& [a, u] : keep) { uint8_t* p = vm_base + a; p[0] = u >> 24; p[1] = u >> 16; p[2] = u >> 8; p[3] = u; } u0081::port::track_frame();
    u0081::port::Tracked t; t.refresh(); const auto& l = *t.list[0]; size_t joints = 0; for (auto& b : l.bent) joints += b.now.size();
    std::printf("%zu models, %zu parts moved, %zu that bend, %zu joints\n", clumps.size(), l.all.size(), l.bent.size(), joints);
    // every 4x4 in the command ring that is a joint of one of them
    int found = 0, right = 0; double off[16] = {}; std::unordered_map<uint32_t, int> suits; 
    for (uint32_t a = 0x49300000; a < 0x49B00000; a += 4) {
        const uint32_t w = be(vm_base + a); if ((w & 0x1FFC) != 0x1EFC || w >> 29 || (w & 3)) continue; const uint32_t n = (w >> 18) & 0x7FF; const uint32_t r = be(vm_base + a + 4); if (n < 17 || r < 264 || r > 460) continue;
        for (uint32_t k = 0; k + 16 <= n - 1; k += 16) { float m[16]; for (int i = 0; i < 16; ++i) m[i] = bf(vm_base + a + 8 + (k + i) * 4); int j; if (const auto* b = l.find_bent(m, nullptr, j)) { ++found; ++suits[b->clump]; const float* was = b->was[size_t(j)].data(); right += std::fabs(was[12] - (b->now[size_t(j)][12] + 1.5f)) < 1e-3f; for (int i = 0; i < 16; ++i) off[i] = std::max(off[i], double(std::fabs(m[i] - b->now[size_t(j)][size_t(i)]))); } }
    }
    std::printf("%d joints in the commands are known, of %zu models; %d with the right place before\nfurthest off, by place in the matrix:", found, suits.size(), right);
    // a jump is not a move
    shift(400); u0081::port::track_frame(); t.refresh(); std::printf("\nafter a jump of 400: %zu parts, %zu that bend in the list", t.list[0]->all.size(), t.list[0]->bent.size()); shift(-400); u0081::port::track_frame();
    // what it costs: a frame in which everything moves, and 30 suit pieces that are not in the list
    timespec x, y, z; clock_gettime(CLOCK_MONOTONIC, &x); shift(0.5f); clock_gettime(CLOCK_MONOTONIC, &y); u0081::port::track_frame(); clock_gettime(CLOCK_MONOTONIC, &z); const auto ms = [](timespec a, timespec b) { return double(b.tv_sec - a.tv_sec) * 1e3 + double(b.tv_nsec - a.tv_nsec) * 1e-6; }; const double list = ms(y, z);
    t.refresh(); float none[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 9999, 9999, 9999, 1}; int j, hits = 0; clock_gettime(CLOCK_MONOTONIC, &x); for (int i = 0; i < 30; ++i) hits += t.find_bent(none, nullptr, j) != nullptr; clock_gettime(CLOCK_MONOTONIC, &y);
    std::printf("\n%.2f ms to list a frame where all moves, %.2f ms to look up 30 that are not there (%d lists, %d hits)", list, ms(x, y), t.have, hits);
    for (int i = 0; i < 16; ++i) std::printf("%s%.5f", i % 4 ? " " : "\n  ", off[i]); std::printf("\n");
}
