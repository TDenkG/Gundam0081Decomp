// shield_mount_test.cpp -- src/port/shield_mount.cpp ("shield" in suit.txt) in the memory of a saved battle with the Hizack in it:
//   shield_mount_test snapshot_N.bin MODEL...      (addresses of Hizack models), run where mods\ has the Hizack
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
static ppu_context C; static int bad = 0; static void check(const char* what, bool ok) { std::printf("%s  %s\n", ok ? "ok   " : "WRONG", what); bad += !ok; }
void func_00826288(ppu_context*); void func_00826288__lifted(ppu_context*); void func_0082609C(ppu_context*);
using Places = std::vector<float>;
static Places places(uint32_t c) { const G<GiClump> g(c); Places p; for (uint32_t i = 0; i < uint32_t(g->part_count.get()) * 16; ++i) p.push_back(rdf(g->world.get().addr + i * 4)); return p; }
static void run(void (*f)(ppu_context*), uint32_t c, uint32_t part = 0) { C.gpr[1] = 0xD0008000; C.gpr[2] = kTOC + 0x10000 - 196; C.gpr[3] = c; C.gpr[4] = part; f(&C); if (uint32_t(C.gpr[1]) != 0xD0008000 || C.gpr[2] != kTOC + 0x10000 - 196) check("what is handed back", false); }
int main(int n, char** a) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); C = {};
    { std::ifstream f(a[1], std::ios::binary); uint32_t h[4]; f.read(reinterpret_cast<char*>(h), 16); f.seekg(16 + std::streamoff(h[1]) * (8 + 2 * h[2])); uint32_t p; while (f.read(reinterpret_cast<char*>(&p), 4)) f.read(reinterpret_cast<char*>(vm_base) + p, 4096); }
    const uint32_t first = uint32_t(std::strtoul(a[2], nullptr, 16)); { const Places was = places(first); run(func_00826288, first); run(func_00826288__lifted, first); Places p = places(first); run(func_00826288, first); check("nothing before the models are in the packages", p == places(first)); (void)was; }
    for (auto& m : port::mods()) { m.suit.model_ready = true; for (const auto& p : m.problems) std::printf("%s: %s\n", m.id.c_str(), p.text.c_str()); }
    for (int k = 2; k < n; ++k) {
        const uint32_t c = uint32_t(std::strtoul(a[k], nullptr, 16)); const G<GiClump> g(c); const uint32_t parts = g->parts.get().addr; const int count = g->part_count.get(); std::printf("model %08X, %d parts\n", c, count);
        int shield = -1; for (int i = 0; i < count; ++i) if (rd32(parts + uint32_t(i) * 0x40 + 0x3C) == 0xE2DC5B6E) shield = i;
        run(func_00826288__lifted, c); const Places game = places(c); run(func_00826288, c); const Places now = places(c); run(func_00826288, c); check("the same again: nothing adds up", now == places(c));
        run(func_0082609C, c, rd32(parts + uint32_t(shield) * 0x40 + 0x34)); const Places part = places(c); float d = 0; for (size_t i = 0; i < now.size(); ++i) d = std::max(d, std::fabs(part[i] - now[i])); check("one part and what hangs on it: the same place", d < 0.002f);
        int other = 0; for (int i = 0; i < count * 16; ++i) if (game[size_t(i)] != now[size_t(i)] && !(i / 16 == shield && i % 4 < 3)) ++other; check("only the shield, no other part", !other);
        // The end of its peg (0.29, 0.01, 0 of the mount) against the middle of the plate above the elbow, both as the forearm has them.
        const uint32_t arm = rd32(parts + uint32_t(shield) * 0x40 + 0x34); uint32_t j = 0; for (uint32_t i = 0; i < arm; ++i) j += rd32(parts + i * 0x40 + 0x30) == kGiJoint; const uint32_t r = g->rest.get().addr + j * 0x40;
        const float plate[3] = {2.965f, 12.83f - 0.0232f * -1, -1.395f + 0.0973f}; float want[3], old[3], far_ = 0, was = 0, in[3], M[16]; for (int i = 0; i < 16; ++i) M[i] = rdf(g->world.get().addr + arm * 0x40 + uint32_t(i) * 4);
        for (uint32_t i = 0; i < 3; ++i) in[i] = plate[0] * rdf(r + i * 4) + plate[1] * rdf(r + 0x10 + i * 4) + plate[2] * rdf(r + 0x20 + i * 4) + rdf(r + 0x30 + i * 4);
        for (int i = 0; i < 3; ++i) { const float w = in[0] * M[i] + in[1] * M[4 + i] + in[2] * M[8 + i] + M[12 + i]; const auto end = [&](const Places& p) { const size_t b = size_t(shield) * 16; return 0.29f * p[b + size_t(i)] + 0.01f * p[b + 4 + size_t(i)] + p[b + 12 + size_t(i)]; }; want[i] = end(now) - w; old[i] = end(game) - w; far_ += want[i] * want[i]; was += old[i] * old[i]; }
        std::printf("       the peg's end is %.3f from the middle of the plate (it was %.3f)\n", double(std::sqrt(far_)), double(std::sqrt(was))); check("the peg sits on the plate", std::sqrt(far_) < 0.05f);
        { const size_t b = size_t(shield) * 16; float front = 0, square = 0, hand = 0; const float way[3] = {0, -0.232f, -0.973f}; float arm_way[3]; for (uint32_t i = 0; i < 3; ++i) arm_way[i] = way[0] * rdf(r + i * 4) + way[1] * rdf(r + 0x10 + i * 4) + way[2] * rdf(r + 0x20 + i * 4);
          for (int i = 0; i < 3; ++i) { front += now[b + size_t(i)] * (arm_way[0] * M[i] + arm_way[1] * M[4 + i] + arm_way[2] * M[8 + i]); square += now[b + size_t(i)] * now[b + 4 + size_t(i)]; const size_t u = size_t((i + 1) % 3), v = size_t((i + 2) % 3); hand += now[b + size_t(i)] * (now[b + 4 + u] * now[b + 8 + v] - now[b + 4 + v] * now[b + 8 + u]); }
          check("it lies flat against the plate, neither skewed nor mirrored", front > 0.999f && std::fabs(square) < 1e-3f && std::fabs(hand - 1) < 1e-3f); }
    }
    std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0; }
