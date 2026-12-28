// shadow_map_test.cpp -- src/port/shadow_map.cpp in the memory of a saved battle, against the game's own functions (shadow_map_test.sh SNAPSHOT)
#include "u0081/guest.h"
#include "u0081/game/gi_draw.h"
#include "u0081/port/display.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <sys/mman.h>
using namespace u0081;
extern "C" { PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*) = nullptr; }
void func_00850A54(ppu_context*); void func_00850A54__lifted(ppu_context*); void func_0084D3C4(ppu_context*); void func_0084D3C4__lifted(ppu_context*);
namespace u0081::port { Display g_display; }
static ppu_context C; constexpr uint32_t V = 0x1725648; static int bad = 0; using M4 = double[4][4];
static void check(const char* what, bool ok) { std::printf("%s  %s\n", ok ? "ok   " : "WRONG", what); bad += !ok; }
static void run(void (*f)(ppu_context*)) { C.gpr[1] = 0xD0008000; C.gpr[2] = kTOC + 0x10000 - 196; f(&C); while (g_trampoline_fn) { auto g = g_trampoline_fn; g_trampoline_fn = nullptr; g(&C); } }
static bool sees(void (*f)(ppu_context*), const float* m, float r) { for (int k = 0; k < 3; ++k) wrf(0xD0000F00 + k * 4, m[k]); C.gpr[3] = V + 0x1608; C.gpr[4] = 0xD0000F00; C.gpr[5] = 0; C.gpr[6] = V + 0x17EC; C.fpr[1] = r; run(f); return C.gpr[3] & 0xFF; }
static void fit(void (*f)(ppu_context*), M4& p) { C.gpr[3] = V; run(f); M4 a[3], t; const uint32_t at[3] = {0x16B0, 0x16F0, 0x1730}; for (int i = 0; i < 3; ++i) for (int k = 0; k < 16; ++k) a[i][k / 4][k % 4] = rdf(V + at[i] + k * 4);
    const auto times = [](const M4& x, const M4& y, M4& o) { for (int r = 0; r < 4; ++r) for (int c = 0; c < 4; ++c) { o[r][c] = 0; for (int k = 0; k < 4; ++k) o[r][c] += x[r][k] * y[k][c]; } }; times(a[0], a[1], t); times(t, a[2], p); }
static void place(const M4& m, double x, double y, double z, double* o) { const double w = x * m[0][3] + y * m[1][3] + z * m[2][3] + m[3][3]; for (int c = 0; c < 3; ++c) o[c] = (x * m[0][c] + y * m[1][c] + z * m[2][c] + m[3][c]) / w; }
int main(int, char** a) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0)); C = {}; g_ctx = &C;
    { std::ifstream f(a[1], std::ios::binary); uint32_t h[4]; f.read(reinterpret_cast<char*>(h), 16); f.seekg(16 + std::streamoff(h[1]) * (8 + 2 * h[2])); uint32_t p; while (f.read(reinterpret_cast<char*>(&p), 4)) f.read(reinterpret_cast<char*>(vm_base + p), 4096); }
    port::g_display.in_battle = true; const uint32_t cam = rd32(V + gi_view::kCamera); double eye[3], way[3]; for (int k = 0; k < 3; ++k) { eye[k] = rdf(cam + k * 4); way[k] = rdf(V + 0x17EC + k * 4); }
    int needed = 0, game = 0, ours = 0, extra = 0; float widest = 0; const int n = 40000;
    for (int i = 0; i < n; ++i) { const auto u = [] { return float(std::rand()) / RAND_MAX * 2 - 1; }; const float m[3] = {float(eye[0]) + u() * 900, float(eye[1]) + u() * 200, float(eye[2]) + u() * 900}, r = std::exp((u() + 1) * 2.9f);
        bool in = false; for (float t = 0; t < 1500 && !in; t += r * 0.1f + 0.5f) { in = true; for (int p = 0; p < 6 && in; ++p) { double d = rdf(V + 0x1608 + p * 0x1C + 0xC); for (int k = 0; k < 3; ++k) d += rdf(V + 0x1608 + p * 0x1C + 0x10 + k * 4) * (m[k] + way[k] * t); in = d >= -r; } }
        const bool g = sees(func_00850A54__lifted, m, r), o = sees(func_00850A54, m, r); needed += in; if (in && !g) { ++game; if (r > widest) widest = r; } ours += in && !o; extra += o && !in; }
    std::printf("       %d of %d things throw a shadow into the view; the game leaves out %d of them (up to %.0f wide), the port %d, and it draws %d too many\n", needed, n, game, widest * 2, ours, extra); check("no shadow is missed", !ours && game);
    M4 was, p, q; fit(func_0084D3C4__lifted, was); fit(func_0084D3C4, p); double worst = 0; bool order = true, inside = true;
    const double fx = rdf(cam + 0xC) - eye[0], fz = rdf(cam + 0x14) - eye[2], l = std::hypot(fx, fz);
    for (int i = 0; i < 2000; ++i) { const double s = i % 45 * 12.0, t = (i / 45 - 22) * 0.02 * s, x = eye[0] + (fx * s - fz * t) / l, z = eye[2] + (fz * s + fx * t) / l, y = eye[1] - 15; double o1[3], o2[3], w1[3], w2[3]; const double X = x - way[0] * 300, Y = y - way[1] * 300, Z = z - way[2] * 300;
        place(p, x, y, z, o1); place(p, X, Y, Z, o2); place(was, x, y, z, w1); place(was, X, Y, Z, w2); worst = std::max({worst, std::fabs(o1[0] - o2[0]), std::fabs(o1[1] - o2[1])}); order &= (o1[2] > o2[2]) == (w1[2] > w2[2]); for (const double* o : {o1, o2}) inside &= std::fabs(o[0]) < 1 && std::fabs(o[1]) < 1 && o[2] > 0 && o[2] < 1; }
    check("what is on one ray of the sun is at one place of the map", worst < 1e-5); check("nearer to the sun is nearer, as in the game's", order); check("the ground up to 540 ahead is on it, and what stands 220 above it", inside);
    const float t0 = rdf(cam + 0xC), t2 = rdf(cam + 0x14); double most = 0, theirs = 0; for (int i = 1; i < 12; ++i) { const double d = i * 0.52; wrf(cam + 0xC, float(eye[0] + std::cos(d))); wrf(cam + 0x14, float(eye[2] + std::sin(d))); double o1[3], o2[3];
        fit(func_0084D3C4__lifted, q); place(was, eye[0] + 40, eye[1] - 15, eye[2], o1); place(q, eye[0] + 40, eye[1] - 15, eye[2], o2); theirs = std::max(theirs, std::fabs(o1[0] - o2[0]) * 1024);
        fit(func_0084D3C4, q); for (int k = 0; k < 9; ++k) { const double x = eye[0] + (k % 3 - 1) * 400, z = eye[2] + (k / 3 - 1) * 400; place(p, x, eye[1], z, o1); place(q, x, eye[1], z, o2); most = std::max({most, std::fabs(o1[0] - o2[0]) * 1024, std::fabs(o1[1] - o2[1]) * 1024}); } }
    std::printf("       looking around moves things on the map by %.4f texels (the game's: %.0f)\n", most, theirs); check("the map stands still when the camera turns", most < 0.02);
    wrf(cam + 0xC, t0); wrf(cam + 0x14, t2); most = 0; for (int i = 0; i < 40; ++i) { wrf(cam, float(eye[0]) + i * 3.7f); wrf(cam + 0xC, t0 + i * 3.7f); fit(func_0084D3C4, q); double o1[3], o2[3]; place(p, eye[0], eye[1], eye[2], o1); place(q, eye[0], eye[1], eye[2], o2); for (int c = 0; c < 2; ++c) { const double d = (o1[c] - o2[c]) * 1024; most = std::max(most, std::fabs(d - std::round(d))); } }
    std::printf("       walking moves it by whole texels, to within %.4f\n", most); check("and by whole texels when it walks", most < 0.03);
    std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0;
}
