// quad_pairs.h -- which card of the frame before (a puff of smoke, a spark: four corners) is which of this one's.
//
// The closest two that can be the same are a pair, then the closest two of the rest, and so on. A battle can have
// thousands in one cloud, so not all twos are looked at: each card keeps its nearest free one, found by going outward
// from its own place along one axis until nothing nearer can come (corners lie on average at least as far apart as the
// middles do); when that one is taken by a closer card, it looks again. The pairs are the same as if all had been sorted
// (verify/quad_pairs_test.cpp). Until 24 December all were: 100 ms at a time on a stage with trees.
#pragma once
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <queue>
#include <vector>

namespace u0081::port {
struct Card { const float* v; float lo[3], hi[3], size; uint32_t name; };       // `name`: the caller's number for it

struct CardPairs {
    struct Near { float d; uint32_t i, j; };
    std::vector<uint32_t> order; std::vector<float> along; std::vector<float> mid; std::vector<char> taken;

    static float middle(const Card& c, uint32_t verts, uint32_t step, int axis) { float s = 0; for (uint32_t k = 0; k < verts; ++k) s += c.v[k * step + uint32_t(axis)]; return s / float(verts); }

    // How far apart two cards are, or false: they can't be the same.
    static bool apart(const Card& p, const Card& q, uint32_t i, uint32_t j, uint32_t verts, uint32_t step, bool only, float back, float& out) {
        const float ps = p.size, qs = q.size, s = std::max(ps, qs); float d = 0; for (int c = 0; c < 3; ++c) d = std::max(d, std::fabs((p.lo[c] + p.hi[c]) - (q.lo[c] + q.hi[c])) * 0.5f);
        if (d > (only ? std::max(0.75f * s, 14.0f) : std::max(0.15f * s, 4.0f)) * back || ps > qs * 1.6f + 1.5f || qs > ps * 1.6f + 1.5f) return false;
        const float *u = p.v, *w = q.v; float corners = 0, colour = 0;
        for (uint32_t c = 0; c < verts; ++c) { const float *e = u + c * step, *f = w + c * step; corners += std::sqrt((e[0] - f[0]) * (e[0] - f[0]) + (e[1] - f[1]) * (e[1] - f[1]) + (e[2] - f[2]) * (e[2] - f[2])); if (step >= 12) for (int k = 4; k < 7; ++k) colour += std::fabs(e[k] - f[k]); }
        out = (corners + 2 * colour) / float(verts) + 1e-5f * std::fabs(float(i) - float(j)); return true;
    }

    // Whether two could pass for one another: about as big and of about the same colour. Asked when a kind is not the same
    // for certain (`strict`): a thruster's first flash was taken for the old smoke it burst out of, and showed as a ball.
    static bool alike(const Card& p, const Card& q, uint32_t verts, uint32_t step) {
        if (p.size > q.size * 1.25f + 0.25f || q.size > p.size * 1.25f + 0.25f) return false; if (step < 12) return true;
        float off = 0; for (uint32_t c = 0; c < verts; ++c) for (int k = 4; k < 8; ++k) off += std::fabs(p.v[c * step + uint32_t(k)] - q.v[c * step + uint32_t(k)]);
        return off < 0.4f * float(verts);
    }

    // x: this frame's of one kind, y: the older frame's. pair(x's place, y's place) for each two.
    template<class F> void find(const std::vector<Card>& x, const std::vector<Card>& y, uint32_t verts, uint32_t step, float back, F&& pair, bool strict = false) {
        if (x.empty() || y.empty()) return;
        const bool only = !strict && x.size() == 1 && y.size() == 1; const uint32_t many = uint32_t(y.size());
        int axis = 0; { float most = -1; for (int a = 0; a < 3; ++a) { float lo = 1e30f, hi = -1e30f; for (const Card& c : y) { lo = std::min(lo, c.lo[a]); hi = std::max(hi, c.hi[a]); } if (hi - lo > most) { most = hi - lo; axis = a; } } }
        mid.resize(many); order.resize(many); along.resize(many); taken.assign(many, 0); float biggest = 0;
        for (uint32_t j = 0; j < many; ++j) { mid[j] = middle(y[j], verts, step, axis); if (!(mid[j] == mid[j])) mid[j] = 1e30f; order[j] = j; biggest = std::max(biggest, y[j].size); }
        std::sort(order.begin(), order.end(), [&](uint32_t a, uint32_t b) { return mid[a] != mid[b] ? mid[a] < mid[b] : a < b; });
        for (uint32_t k = 0; k < many; ++k) along[k] = mid[order[k]];
        const auto nearest = [&](uint32_t i, Near& best) {
            const Card& p = x[i]; const float at = middle(p, verts, step, axis), s = std::max(p.size, std::min(biggest, p.size * 1.6f + 1.5f));
            const float reach = (only ? std::max(0.75f * s, 14.0f) : std::max(0.15f * s, 4.0f)) * back + p.size + s + 0.01f;   // middle of the corners, not of the box: the sizes are to be safe
            int64_t up = std::lower_bound(along.begin(), along.end(), at) - along.begin(), down = up - 1; best.d = 1e30f; bool any = false;
            for (;;) {
                const float du = up < int64_t(many) ? along[size_t(up)] - at : 1e30f, dd = down >= 0 ? at - along[size_t(down)] : 1e30f, gap = std::min(du, dd);
                if (gap > reach || (any && gap * 0.9999f - 1e-3f > best.d)) break;
                const uint32_t j = order[size_t(du <= dd ? up++ : down--)]; float d;
                if (taken[j] || !apart(p, y[j], p.name, y[j].name, verts, step, only, back, d) || (strict && !alike(p, y[j], verts, step))) continue;
                if (!any || d < best.d || (d == best.d && y[j].name < y[best.j].name)) { best = {d, i, j}; any = true; }
            }
            return any;
        };
        const auto later = [&](const Near& a, const Near& b) { return a.d != b.d ? a.d > b.d : x[a.i].name != x[b.i].name ? x[a.i].name > x[b.i].name : y[a.j].name > y[b.j].name; };
        std::priority_queue<Near, std::vector<Near>, decltype(later)> next(later); Near b;
        for (uint32_t i = 0; i < x.size(); ++i) if (nearest(i, b)) next.push(b);
        while (!next.empty()) { const Near q = next.top(); next.pop(); if (!taken[q.j]) { taken[q.j] = 1; pair(q.i, q.j); } else if (nearest(q.i, b)) next.push(b); }
    }
};
} // namespace u0081::port
