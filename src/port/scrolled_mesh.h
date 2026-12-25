// scrolled_mesh.h -- a mesh that is made anew each frame, corner for corner the same, whose picture slides over it:
// the glow round a beam saber's blade. Between two frames its corners go part of the way and its picture slides on.
// (Taken for another picture, the glow stayed where the newest frame has it while the blade's core was in between.)
//
// The blade swings and also spins round its own length. Corners sent straight from place to place would cut across the
// spin and make it thin, so a long thing is turned, spun and moved, and only what is left of the difference is mixed.
#pragma once
#include <cmath>
#include <cstdint>

namespace u0081::port {

struct Vec { double x, y, z; };
inline Vec operator+(Vec a, Vec b) { return {a.x + b.x, a.y + b.y, a.z + b.z}; }
inline Vec operator-(Vec a, Vec b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
inline Vec operator*(Vec a, double k) { return {a.x * k, a.y * k, a.z * k}; }
inline double dot(Vec a, Vec b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vec cross(Vec a, Vec b) { return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x}; }
inline Vec turned(Vec v, Vec axis, double angle) { const double c = std::cos(angle), s = std::sin(angle); return v * c + cross(axis, v) * s + axis * (dot(axis, v) * (1 - c)); }

// The middle and the long way of a mesh; false when it has none (less than twice as long as wide).
inline bool long_way(const float* v, uint32_t count, uint32_t step, Vec& middle, Vec& along) {
    middle = {0, 0, 0}; for (uint32_t i = 0; i < count; ++i) middle = middle + Vec{v[i * step], v[i * step + 1], v[i * step + 2]};
    middle = middle * (1.0 / count); double m[3][3] = {};
    for (uint32_t i = 0; i < count; ++i) { const double d[3] = {v[i * step] - middle.x, v[i * step + 1] - middle.y, v[i * step + 2] - middle.z}; for (int r = 0; r < 3; ++r) for (int c = 0; c < 3; ++c) m[r][c] += d[r] * d[c]; }
    int most = 0; for (int k = 1; k < 3; ++k) if (m[k][k] > m[most][most]) most = k;
    Vec u{m[0][most], m[1][most], m[2][most]}; double size = 0;
    for (int k = 0; k < 40; ++k) { size = std::sqrt(dot(u, u)); if (!(size > 1e-12)) return false; u = u * (1 / size); u = {m[0][0] * u.x + m[0][1] * u.y + m[0][2] * u.z, m[1][0] * u.x + m[1][1] * u.y + m[1][2] * u.z, m[2][0] * u.x + m[2][1] * u.y + m[2][2] * u.z}; }
    size = std::sqrt(dot(u, u)); if (!(size > 1e-12)) return false;
    along = u * (1 / size); return size > 4 * (m[0][0] + m[1][1] + m[2][2] - size);
}
// The places of a mesh part of the way (the first four numbers of each corner).
inline void blend_places(float* out, const float* was, const float* now, uint32_t count, uint32_t step, float t) {
    const auto at = [step](const float* v, uint32_t i) { return Vec{v[i * step], v[i * step + 1], v[i * step + 2]}; };
    Vec m0, m1, u0, u1; bool turns = long_way(was, count, step, m0, u0) && long_way(now, count, step, m1, u1);
    double swing = 0, spin = 0; Vec over{1, 0, 0};
    if (turns) {
        double same = 0; for (uint32_t i = 0; i < count; ++i) same += dot(at(was, i) - m0, u0) * dot(at(now, i) - m1, u1);
        if (same < 0) u1 = u1 * -1.0;
        const Vec c = cross(u0, u1); const double s = std::sqrt(dot(c, c)); swing = std::atan2(s, dot(u0, u1)); if (s > 1e-9) over = c * (1 / s); else swing = 0;
        double x = 0, y = 0; for (uint32_t i = 0; i < count; ++i) { const Vec a = turned(at(was, i) - m0, over, swing), b = at(now, i) - m1; x += dot(a, b) - dot(a, u1) * dot(b, u1); y += dot(cross(a, b), u1); }
        spin = std::atan2(y, x); turns = swing < 1.6;
    }
    const Vec middle = m0 + (m1 - m0) * t;
    for (uint32_t i = 0; i < count; ++i) {
        const float *a = was + i * step, *b = now + i * step; float* o = out + i * step; o[3] = a[3] + (b[3] - a[3]) * t;
        if (!turns) { for (uint32_t k = 0; k < 3; ++k) o[k] = a[k] + (b[k] - a[k]) * t; continue; }
        // both brought to the pose in between: the older one on, the newer one back
        const Vec half = turned(u0, over, swing * t), f = turned(turned(at(was, i) - m0, over, swing * t), half, spin * t), g = turned(turned(at(now, i) - m1, u1, spin * (t - 1.0)), over, swing * (t - 1.0));
        const Vec p = middle + f * (1.0 - t) + g * double(t); o[0] = float(p.x); o[1] = float(p.y); o[2] = float(p.z);
    }
}

// `step` numbers a corner: four of its place, then the rest (colour, picture coordinates). True, with `out` filled, when each
// of the rest is either the same in both or has moved by one amount for all corners (whole pictures don't count: 0.9 to 0.1 is
// 0.2 on), and the corners still make up about the same shape.
inline bool blend_scrolled(float* out, const float* was, const float* now, uint32_t count, uint32_t step, float t) {
    if (count < 3 || step <= 4 || step > 32) return false;
    float slid[32] = {};
    for (uint32_t e = 4; e < step; ++e) {
        const float first = now[e] - was[e]; slid[e] = first - std::round(first);
        for (uint32_t i = 0; i < count; ++i) { const float d = now[i * step + e] - was[i * step + e]; if (!(std::fabs(d - first - std::round(d - first)) < 2e-3f)) return false; }
    }
    double edges = 0, changed = 0;                                   // by the length of its edges: it may turn as it likes
    for (uint32_t i = 1; i < count; ++i) { double a = 0, b = 0; for (uint32_t k = 0; k < 3; ++k) { const double p = double(now[i * step + k]) - now[(i - 1) * step + k], q = double(was[i * step + k]) - was[(i - 1) * step + k]; a += p * p; b += q * q; }
        a = std::sqrt(a); b = std::sqrt(b); edges += a + b; changed += std::fabs(a - b); }
    if (!(changed <= 0.15 * edges)) return false;
    blend_places(out, was, now, count, step, t);
    for (uint32_t i = 0; i < count; ++i) {
        const float* b = now + i * step; float* o = out + i * step;
        for (uint32_t e = 4; e < step; ++e) o[e] = b[e] - slid[e] * (1 - t);
    }
    return true;
}

} // namespace u0081::port
