// nozzles_test.cpp -- "nozzles" in suit.txt (src/port/shield_mount.cpp), and that a new suit on its base's joints is never taken for the base:
//   nozzles_test snapshot_N.bin CODE MODEL.fpk MODEL...      (addresses of its base's models in a saved battle), run where mods\ has the suit
#include "u0081/game/gi_clump.h"
#include "u0081/port/mods.h"
#include <algorithm>
#include <cmath>
#include <iterator>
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
    std::string code = a[2], f; { std::ifstream i(a[3], std::ios::binary); f.assign(std::istreambuf_iterator<char>(i), {}); }
    size_t scb = 0; { const auto w = [&](size_t o) { uint32_t v = 0; for (int i = 0; i < 4; ++i) v = v << 8 | uint8_t(f[o + size_t(i)]); return v; }; for (size_t e = 16; e < 16 + 80 * w(4); e += 80) if (!std::strcmp(&f[e], "model.scb")) scb = w(12) + w(e + 64); } const auto at = [&](size_t o) { uint32_t v = 0; for (int i = 0; i < 4; ++i) v = v << 8 | uint8_t(f[scb + o + size_t(i)]); return v; };
    const uint32_t nodes = at(0x58) >> 16, joints = at(0x58) & 0xFFFF; const size_t rests = 0x80 + nodes * 192; std::printf("%s: %u parts, %u joints\n", code.c_str(), nodes, joints);
    float p[3]{}; for (auto& m : port::mods()) { m.suit.model_ready = true; for (const auto& q : m.problems) std::printf("%s: %s\n", m.id.c_str(), q.text.c_str()); if (m.suit.model == code) { check("suit.txt has its nozzles", m.suit.nozzles); std::copy_n(m.suit.nozzle_at, 3, p); check("its jets on them", m.suit.jets.size() >= 4 && m.suit.jets[0].on == "nozzle_left"); } }
    for (int k = 4; k < n; ++k) {
        const uint32_t c = uint32_t(std::strtoul(a[k], nullptr, 16)); const G<GiClump> g(c); const uint32_t rest = g->rest.get().addr, parts = g->parts.get().addr, file = g->model_file.get(); std::printf("model %08X\n", c);
        run(func_00826288__lifted, c); const Places game = places(c); run(func_00826288__lifted, c); if (places(c) != game) { std::printf("       not in use: the game's own function gives something else each time\n"); continue; }
        run(func_00826288, c); check("the base's own model stays as the game has it", places(c) == game);
        std::vector<uint32_t> was; for (uint32_t i = 0; i < joints * 16; ++i) { was.push_back(rd32(rest + i * 4)); wr32(rest + i * 4, at(rests + i * 4)); } const uint32_t n0 = rd32(file + 0x4C), n1 = rd32(file + 0x50);
        run(func_00826288, c); check("the new joints under the base's name: nothing", places(c) == game);
        wr32(file + 0x4C, at(0x4C)); wr32(file + 0x50, at(0x50)); run(func_00826288, c); const Places now = places(c); run(func_00826288, c); check("the same again: nothing adds up", places(c) == now);
        for (int side = 0; side < 2; ++side) {
            const uint32_t id = side ? 0x1C882487u : 0x0C2C8980u; uint32_t v = 0; while (rd32(parts + v * 0x40 + 0x3C) != id) ++v; const uint32_t z = rd32(parts + v * 0x40 + 0x34), ch = rd32(parts + z * 0x40 + 0x34);
            const auto put = [&](uint32_t part, float* o) { uint32_t j = 0; for (uint32_t i = 0; i < part; ++i) j += rd32(parts + i * 0x40 + 0x30) == kGiJoint; float in[3], q[3] = {side ? -p[0] : p[0], p[1], p[2]}; for (uint32_t i = 0; i < 3; ++i) in[i] = q[0] * rdf(rest + j * 0x40 + i * 4) + q[1] * rdf(rest + j * 0x40 + 0x10 + i * 4) + q[2] * rdf(rest + j * 0x40 + 0x20 + i * 4) + rdf(rest + j * 0x40 + 0x30 + i * 4);
                for (uint32_t i = 0; i < 3; ++i) o[i] = in[0] * now[part * 16 + i] + in[1] * now[part * 16 + 4 + i] + in[2] * now[part * 16 + 8 + i] + now[part * 16 + 12 + i]; };
            float x[3], y[3]; put(z, x); put(ch, y); const float d = std::hypot(x[0] - y[0], x[1] - y[1], x[2] - y[2]); float e = 0, m = 0; for (int i = 0; i < 12; ++i) e += std::fabs(now[z * 16 + size_t(i)] - game[z * 16 + size_t(i)]); for (int i = 12; i < 15; ++i) m += std::fabs(now[z * 16 + size_t(i)] - game[z * 16 + size_t(i)]);
            std::printf("       %s: %.4f from its place on the chest; moved by %.3f\n", side ? "right" : "left", double(d), double(m)); check("it is where the chest has it", d < 2e-3f); check("its turn is the motion's", e == 0);
        }
        int other = 0; for (size_t i = 0; i < now.size(); ++i) if (now[i] != game[i]) { const uint32_t part = uint32_t(i / 16); bool ok = rd32(parts + part * 0x40 + 0x3C) == 0xE2DC5B6Eu; for (uint32_t v = 0; v < nodes; ++v) { const uint32_t id = rd32(parts + v * 0x40 + 0x3C); if ((id == 0x1C882487u || id == 0x0C2C8980u) && rd32(parts + v * 0x40 + 0x34) == part) ok = true; } other += !ok; } check("nothing else is moved (but its shield)", !other);
        for (uint32_t i = 0; i < joints * 16; ++i) wr32(rest + i * 4, was[i]); wr32(file + 0x4C, n0); wr32(file + 0x50, n1); run(func_00826288, c); check("the base's again in the same memory: as the game has it", places(c) == game);
    }
    std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0; }
