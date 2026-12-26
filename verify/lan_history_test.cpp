// lan_history_test.cpp -- src/port/lan_view.cpp with the game's own history functions (0x10739C adds, 0x106FC0 sorts, 0x1071F0
// looks up, 0x107104 forgets): a suit going round a curve, looked up at every hold-back, at 30, 60 and mixed frame rates. Each
// frame the game adds the snapshot before the moment shown and the next five (0x142744, 0x201824), of those it has.
#include "u0081/guest.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <sys/mman.h>
#include <vector>
using namespace u0081;
void func_0010739C(ppu_context*); void func_00106FC0(ppu_context*); void func_001071F0(ppu_context*); void func_001071F0__lifted(ppu_context*); void func_00107104(ppu_context*); void func_00107720(ppu_context*); void func_0038B604(ppu_context*);
extern "C" void ps3_hle_call(uint32_t, ppu_context* c) { c->gpr[3] = 0; }
void func_00203734(ppu_context*) {}
static ppu_context C;
static void run(void (*f)(ppu_context*), uint64_t a, uint64_t b = 0, double t = 0) { C = {}; C.gpr[1] = 0xD0080000u; C.gpr[2] = 0xD7BE28; C.lr = 0x1234; C.gpr[3] = a; C.gpr[4] = b; C.fpr[1] = t; g_ctx = &C; f(&C); while (g_trampoline_fn) { auto n = g_trampoline_fn; g_trampoline_fn = nullptr; n(&C); } }
static void where(double t, double* p) { p[0] = 40 * std::sin(t * 0.03) + 500; p[1] = 5 * std::sin(t * 0.05); p[2] = 60 * std::cos(t * 0.021) - 1900; }
static int bad;
int main(int, char** v) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0));
    std::vector<uint8_t> d; { FILE* f = std::fopen(v[1], "rb"); if (!f) return 2; std::fseek(f, 0, SEEK_END); d.resize(size_t(std::ftell(f))); std::rewind(f); if (std::fread(d.data(), 1, d.size(), f) != d.size()) return 2; }
    const auto u = [&](size_t o, int n) { uint64_t x = 0; for (int i = 0; i < n; ++i) x = x << 8 | d[o + size_t(i)]; return x; };
    for (size_t i = 0, o = u(32, 8); i < u(56, 2); ++i, o += 56) if (u(o, 4) == 1 && u(o + 32, 8)) std::memcpy(vm_base + u(o + 16, 8), &d[u(o + 8, 8)], u(o + 32, 8));
    const bool changed = [] { const char* n = std::getenv("PS3_NET_ONLINE"); return n && *n == '1'; }();
    const uint32_t H = 0x40100000, S = 0x40101000, M = 0x40102000; std::printf("%s\n", changed ? "with the change:" : "the game's own:");
    for (int gap : { 2, 1 }) for (int frame : { 2, 1 }) for (double back : { 2.0, 4.25, 6.5, 8.0, 10.0, 13.0, 16.0 }) {
        run(func_00107720, H); run(func_00107104, H); double worst = 0; int late = 0; double last[3] = {}, uneven = 0;
        for (int T = 0; T < 900; T += frame) {
            const int first = int(std::floor((T - back) / gap)) * gap;
            for (int k = 0; k < 6; ++k) { const int t = first + k * gap; if (t < 0 || t > T) continue; double p[3]; where(t, p); for (int i = 0; i < 0x50; i += 4) wr32(S + uint32_t(i), 0); wr32(S, 0x01000000); wrf(S + 4, float(t)); for (int i = 0; i < 4; ++i) wrf(S + 0x10 + uint32_t(i) * 20, 1); for (int i = 0; i < 3; ++i) wrf(S + 0x40 + uint32_t(i) * 4, float(p[i])); run(func_0010739C, H, S); }
            run(func_00106FC0, H); if (T == 600) run(func_00107104, H); if (T == 600) continue;
            for (uint32_t i = 0; i < 16; ++i) wrf(M + i * 4, 0); run(func_001071F0, H, M, T - back);
            if (T < 100 || (T >= 600 && T < 640)) continue;
            double p[3], e = 0, q[3]; where(T - back, p); for (int i = 0; i < 3; ++i) { q[i] = rdf(M + 0x30 + uint32_t(i) * 4); e = std::max(e, std::fabs(q[i] - p[i])); } worst = std::max(worst, e); late += e > 0.05;
            if (T > 640 || (T > 101 && T < 600)) { double a = 0; for (int i = 0; i < 3; ++i) a = std::max(a, std::fabs(q[i] - last[i])); uneven = std::max(uneven, a / frame); } for (int i = 0; i < 3; ++i) last[i] = q[i];
        }
        const bool ok = worst < 0.05; std::printf("  snapshots every %d steps, frames of %d, shown %5.2f back: %s, at most %.3f m off, fastest %.2f m a step\n", gap, frame, back, ok ? "ok" : "WRONG", worst, uneven); bad += !ok;
    }
    // the rate: only a battle starting online is changed, to what the game had
    const uint32_t app = 0x40110000, in = 0x40111000, battle = 0x40112000; wr32(app + 0x2A8, in); wr32(0x14FB820, battle); wr32(battle + 0x70, 1);
    const uint32_t var = rd32(0xD7BE28 + 0x64E4);
    for (int ticks : { 1, 2, 3 }) { run(func_0038B604, app, uint64_t(ticks)); const int got = int(rd32(in + 0x58)), want = changed && ticks == 3 ? 1 : ticks; const bool ok = got == want && int(rd32(var)) == (want > 1 ? want - 1 : 0); std::printf("  asks for %d ticks: %d, waits for %u: %s\n", ticks, got, rd32(var), ok ? "ok" : "WRONG"); bad += !ok; }
    std::printf(bad ? "%d failed\n" : "lan_history_test: ok\n", bad); return bad != 0;
}
