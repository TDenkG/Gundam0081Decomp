// same_corners_test.cpp -- src/port/same_corners.h: a forest whose list of trees changes, and things that really move.
#include "../src/port/same_corners.h"
#include <chrono>
#include <cstdio>
#include <random>
#include <vector>
int main() {
    std::mt19937 g(3); auto r = [&](float a, float b) { return std::uniform_real_distribution<float>(a, b)(g); }; int bad = 0;
    constexpr uint32_t step = 24, corners = 24; const int kinds = 6; const char* what[kinds] = {"one tree in, one out", "the same list turned round", "two kinds of tree mixed up", "stands still", "a mesh that waves", "a mesh that flies 5 m"};
    for (int k = 0; k < kinds; ++k) { int blended = 0; for (int t = 0; t < 500; ++t) {
        const uint32_t trees = 4 + g() % 200, n = trees * corners; std::vector<std::vector<float>> all(trees + 1); const float apart = r(2, 60);
        for (auto& x : all) { const float at[3] = {r(-10, 10) * apart, r(0, 5), r(-10, 10) * apart}, turn = r(0, 6); x.resize(corners * step); for (uint32_t c = 0; c < corners; ++c) for (uint32_t e = 0; e < step; ++e) x[c * step + e] = e < 4 ? float(c % 4) + float(e) * 0.1f : e < 7 ? at[e - 4] : e == 7 ? turn : float((c * 7 + e) % 5) * 0.2f; }
        std::vector<float> a, b; for (uint32_t i = 0; i < trees; ++i) a.insert(a.end(), all[i].begin(), all[i].end());
        if (k == 0) { const uint32_t gone = g() % (trees / 2); for (uint32_t i = 0; i <= trees; ++i) if (i != gone) b.insert(b.end(), all[i].begin(), all[i].end()); }
        else if (k == 1) for (uint32_t i = 0; i < trees; ++i) b.insert(b.end(), all[(i + 1) % trees].begin(), all[(i + 1) % trees].end());
        else if (k == 2) { b = a; for (uint32_t i = 0; i < n; ++i) for (uint32_t e = 4; e < 7; ++e) b[i * step + e] += e == 5 ? 0 : 55; }
        else { b = a; for (uint32_t i = 0; i < n && k > 3; ++i) for (uint32_t e = 0; e < 3; ++e) b[i * step + e] += k == 5 ? 5.0f : 0.1f * std::sin(float(i) + float(e)); }
        blended += u0081::port::same_corners(a.data(), b.data(), n, step); }
        const bool ok = blended == (k < 3 ? 0 : 500); bad += !ok; std::printf("%-28s blended %3d of 500%s\n", what[k], blended, ok ? "" : "  WRONG"); }
    std::vector<float> a(8000 * step), b; for (float& x : a) x = r(0, 1); b = a; std::rotate(b.begin(), b.begin() + step, b.end()); const auto t0 = std::chrono::steady_clock::now(); bad += u0081::port::same_corners(a.data(), b.data(), 8000, step);
    std::printf("8,000 corners: %.2f ms\n", std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count()); return bad != 0;
}
