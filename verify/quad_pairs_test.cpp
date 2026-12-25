// quad_pairs_test.cpp -- src/port/quad_pairs.h against looking at every two and sorting them all, on made-up clouds.
//   g++ -std=c++20 -O2 -Iinclude verify/quad_pairs_test.cpp -o t && ./t
#include "../src/port/quad_pairs.h"
#include <chrono>
#include <cstdio>
#include <random>
using namespace u0081::port;
static std::vector<int> all_sorted(const std::vector<Card>& x, const std::vector<Card>& y, uint32_t verts, uint32_t step, float back) {
    std::vector<CardPairs::Near> p; const bool only = x.size() == 1 && y.size() == 1; float d;
    for (uint32_t i = 0; i < x.size(); ++i) for (uint32_t j = 0; j < y.size(); ++j) if (CardPairs::apart(x[i], y[j], i, j, verts, step, only, back, d)) p.push_back({d, i, j});
    std::sort(p.begin(), p.end(), [](auto& u, auto& v) { return u.d != v.d ? u.d < v.d : u.i != v.i ? u.i < v.i : u.j < v.j; });
    std::vector<int> to(x.size(), -1); std::vector<char> taken(y.size(), 0); for (auto& q : p) if (to[q.i] < 0 && !taken[q.j]) { taken[q.j] = 1; to[q.i] = int(q.j); } return to;
}
int main() {
    std::mt19937 g(7); auto r = [&](float a, float b) { return std::uniform_real_distribution<float>(a, b)(g); }; int bad = 0; long cards = 0;
    auto cloud = [&](int n, float wide, float size, float drift, uint32_t step, float middle, bool stacked, std::vector<float>& a, std::vector<float>& b) {
        a.assign(size_t(n) * 4 * step, 0); b = a; for (int i = 0; i < n; ++i) { const bool old = stacked && i % 3 == 0 && i; float m[3], v[3], c = r(0, 1); const float s = size * r(0.4f, 1.6f); for (int k = 0; k < 3; ++k) { m[k] = middle + r(-wide, wide) * (k == 1 ? 0.3f : 1); v[k] = r(-drift, drift); }
            for (uint32_t q = 0; q < 4; ++q) { float* e = &a[(size_t(i) * 4 + q) * step]; float* f = &b[(size_t(i) * 4 + q) * step]; for (int k = 0; k < 3; ++k) { const float at = m[k] + (k == 2 ? 0 : (((q >> k) & 1) - 0.5f) * s); f[k] = at; e[k] = at + v[k]; } for (uint32_t k = 3; k < step; ++k) e[k] = f[k] = c;
                if (old) for (uint32_t k = 0; k < step; ++k) { e[k] = *(e + k - 4 * step); f[k] = *(f + k - 4 * step); } } } };
    auto deck = [](const std::vector<float>& a, uint32_t step, int skip) { std::vector<Card> c; for (size_t i = 0; i < a.size() / (4 * step); ++i) { if (skip && int(i) % skip == 1) continue; const float* v = &a[i * 4 * step]; Card k{v, {v[0], v[1], v[2]}, {v[0], v[1], v[2]}, 0, uint32_t(c.size())}; for (uint32_t q = 1; q < 4; ++q) for (int t = 0; t < 3; ++t) { k.lo[t] = std::min(k.lo[t], v[q * step + uint32_t(t)]); k.hi[t] = std::max(k.hi[t], v[q * step + uint32_t(t)]); } k.size = std::max({k.hi[0] - k.lo[0], k.hi[1] - k.lo[1], k.hi[2] - k.lo[2]}); c.push_back(k); } return c; };
    CardPairs p; std::vector<float> a, b;
    auto ms = [](auto f) { const auto t = std::chrono::steady_clock::now(); f(); return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t).count(); };
    for (int t = 0; t < 4000; ++t) {
        const uint32_t step = t % 2 ? 12 : 8; cloud(1 + int(r(0, 1) * r(0, 1) * 300), r(0.5f, 60), r(0.05f, 12), r(0, 2), step, r(-1500, 1500), t % 5 == 0, a, b);
        const auto x = deck(a, step, t % 3 == 0 ? 7 : 0), y = deck(b, step, t % 4 == 0 ? 5 : 0); const float back = 1 + float(t % 3 == 2); if (x.empty() || y.empty()) continue;
        const auto want = all_sorted(x, y, 4, step, back); std::vector<int> got(x.size(), -1); p.find(x, y, 4, step, back, [&](uint32_t i, uint32_t j) { got[i] = int(j); }); cards += long(x.size()); if (got != want) { if (!bad++) std::printf("differs: cloud %d, %zu and %zu cards\n", t, x.size(), y.size()); } }
    std::printf("%ld cards in 4000 clouds: %d clouds differ\n", cards, bad);
    for (int n : {200, 500, 1000, 2000, 4000}) for (float wide : {3.0f, 40.0f}) { cloud(n, wide, 1, 0.1f, 12, 500, false, a, b); const auto x = deck(a, 12, 9), y = deck(b, 12, 11); std::vector<int> u, v(x.size(), -1);
        const double old_ = ms([&] { u = all_sorted(x, y, 4, 12, 1); }), now = ms([&] { p.find(x, y, 4, 12, 1, [&](uint32_t i, uint32_t j) { v[i] = int(j); }); }); bad += u != v; std::printf("%5d cards within %2.0f m: all sorted %7.1f ms, now %6.2f ms%s\n", n, wide, old_, now, u == v ? "" : "  DIFFERENT"); }
    // When a kind is not the same for certain: a white flash is not the purple smoke it bursts out of, but smoke that drifted on is.
    { const auto one = [](float at, float size, float red, float green) { std::vector<float> v(48, 0); for (int q = 0; q < 4; ++q) { float* e = &v[size_t(q) * 12]; e[0] = at + float(q & 1) * size; e[1] = float(q >> 1) * size; e[4] = red; e[5] = green; e[6] = 1; e[7] = 0.3f; } return v; };
      const auto pairs = [&](const std::vector<float>& u, const std::vector<float>& w) { const auto x = deck(u, 12, 0), y = deck(w, 12, 0); int k = 0; p.find(x, y, 4, 12, 1, [&](uint32_t, uint32_t) { ++k; }, true); return k; };
      const int flash = pairs(one(0, 3.9f, 1, 1), one(3, 6.9f, 0.69f, 0.2f)), paler = pairs(one(0, 4, 1, 1), one(1, 4, 0.5f, 0.2f)), drifted = pairs(one(0, 4, 0.7f, 0.2f), one(1, 4.3f, 0.72f, 0.22f)), far = pairs(one(0, 4, 1, 1), one(9, 4, 1, 1));
      const bool ok = !flash && !paler && drifted == 1 && !far; std::printf("%s  strict: a flash from old smoke %d, another colour %d, drifted %d, far off %d\n", ok ? "ok" : "FAIL", flash, paler, drifted, far); bad += !ok; }
    return bad != 0;
}
