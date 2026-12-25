// scrolled_mesh_test.cpp -- src/port/scrolled_mesh.h: a blade that swings while its glow slides, and what must be left alone.
#include "../src/port/scrolled_mesh.h"
#include <algorithm>
#include <cstdio>
#include <random>
#include <vector>
int main() {
    constexpr uint32_t step = 12, n = 360; std::mt19937 g(5); auto r = [&](float a, float b) { return std::uniform_real_distribution<float>(a, b)(g); }; int bad = 0;
    const char* what[] = {"swings, glow slides", "stands, slides over the end", "another picture", "corners in another order", "another shape"};
    for (int k = 0; k < 5; ++k) { int blended = 0; float worst = 0;
        for (int go = 0; go < 300; ++go) {
            std::vector<float> a(n * step), b, out(n * step); const float turn = r(-0.3f, 0.3f), spin = r(-2.5f, 2.5f), by = k == 1 ? r(0.6f, 0.95f) : r(-0.3f, 0.3f);
            for (uint32_t i = 0; i < n; ++i) { float* v = &a[i * step]; const float along = float(i / 6) * 0.25f, round = float(i % 6); v[0] = along; v[1] = std::cos(round); v[2] = std::sin(round); v[3] = 1; v[4] = v[5] = v[6] = 1; v[7] = 0; v[8] = round / 6; v[9] = r(0, 1); v[10] = 0; v[11] = 1; }
            b = a; for (uint32_t i = 0; i < n; ++i) { float* v = &b[i * step]; if (k != 1) { const float y0 = v[1], z0 = v[2]; v[1] = y0 * std::cos(spin) - z0 * std::sin(spin); v[2] = y0 * std::sin(spin) + z0 * std::cos(spin); } const float x = v[0], y = v[1]; if (k != 1) { v[0] = x * std::cos(turn) - y * std::sin(turn) + 1; v[1] = x * std::sin(turn) + y * std::cos(turn) + 2; } v[9] += by; if (v[9] > 1) v[9] -= 1; }
            if (k == 2) for (uint32_t i = 0; i < n; ++i) b[i * step + 9] = r(0, 1);
            if (k == 3) { std::vector<float> c = b; for (uint32_t i = 0; i < n; ++i) for (uint32_t e = 0; e < step; ++e) b[i * step + e] = c[(i * 7 % n) * step + e]; }
            if (k == 4) for (uint32_t i = 0; i < n; ++i) for (int e = 0; e < 3; ++e) b[i * step + uint32_t(e)] = r(-10, 10);
            if (!u0081::port::blend_scrolled(out.data(), a.data(), b.data(), n, step, 0.25f)) continue;
            // as thick as before all along, and turned a quarter of the way
            ++blended; const float q = k == 1 ? 0 : turn * 0.25f; const float cx = 7.375f; float mx = 0, my = 0, mz = 0; for (uint32_t i = 0; i < n; ++i) { mx += out[i * step] / n; my += out[i * step + 1] / n; mz += out[i * step + 2] / n; } (void)cx;
            float am[3] = {}; for (uint32_t i = 0; i < n; ++i) for (int e = 0; e < 3; ++e) am[e] += a[i * step + uint32_t(e)] / n;
            for (uint32_t i = 0; i < n; ++i) { const float dx = out[i * step] - mx, dy = out[i * step + 1] - my, dz = out[i * step + 2] - mz, along = dx * std::cos(q) + dy * std::sin(q), up = -dx * std::sin(q) + dy * std::cos(q);
                const float ax = a[i * step] - am[0], ay = a[i * step + 1] - am[1], az = a[i * step + 2] - am[2]; worst = std::max({worst, std::fabs(along - ax), std::fabs(std::sqrt(up * up + dz * dz) - std::sqrt(ay * ay + az * az))}); }
        }
        const bool ok = (k < 2 ? blended == 300 : blended == 0) && worst < 2e-2f; bad += !ok; std::printf("%-30s placed in between %3d of 300, off by %.4f at most%s\n", what[k], blended, double(worst), ok ? "" : "  WRONG"); }
    return bad != 0;
}
