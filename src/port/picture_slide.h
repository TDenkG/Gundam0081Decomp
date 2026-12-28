// picture_slide.h -- which part of its picture a thing shows, when its program is given that as a matrix.
// The display's numbers are squares that never change: a strip of all digits is moved behind them by a constant (mtex). Mixed
// between two frames like any other constant, a 3 on its way to a 1 showed half of each: the countdown while taking in
// supplies flickered at 120 pictures a second and up. What slides (bars, patterns, the radar) goes on being mixed.
#pragma once
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace u0081::port {

// The constants that hold such a matrix, from a vertex program's text: bit n for c(256 + n), its first column. The picture's
// coordinates (v[8]) times the first column and the second, and the third added.
inline uint64_t picture_matrices(const char* text) {
    uint64_t found = 0;
    for (const char* q = text; (q = std::strstr(q, "((v[8]).xxxx),((vp_c[")); ) {
        q += 21; const unsigned long n = std::strtoul(q, nullptr, 10); if (n < 256 || n + 2 >= 320) continue;
        char second[40], third[24]; std::snprintf(second, sizeof second, "((v[8]).yyyy),((vp_c[%lu])", n + 1); std::snprintf(third, sizeof third, "+((vp_c[%lu]).", n + 2);
        if (std::strstr(text, second) && std::strstr(text, third)) found |= 1ull << (n - 256);
    }
    return found;
}

// Whether what is seen has gone on to another part of the picture, rather than along it: by 0.4 of what is seen of it or more.
// `was`, `now`: the matrix' three columns, four numbers each. `corners`: the first corner's coordinates, `step` numbers apart; null: not known.
inline bool another_part(const float* was, const float* now, const float* corners, uint32_t count, uint32_t step) {
    for (int k = 0; k < 2; ++k) {
        if (!corners || !count) { if (std::fabs(now[8 + k] - was[8 + k]) > 0.03f) return true; continue; }
        float lo = 1e30f, hi = -1e30f, off = 0;
        for (uint32_t i = 0; i < count; ++i) {
            const float u = corners[i * step], v = corners[i * step + 1], a = u * was[k] + v * was[4 + k] + was[8 + k], b = u * now[k] + v * now[4 + k] + now[8 + k];
            lo = std::min(lo, b); hi = std::max(hi, b); off = std::max(off, std::fabs(b - a));
        }
        if (hi - lo > 1e-5f && off > 0.4f * (hi - lo)) return true;
    }
    return false;
}

} // namespace u0081::port
