// steady_glow.h -- glows that flash (src/port/effects.cpp).
//
// The glow of a heat weapon is a few small meshes whose colour goes round two or three values: in a battle a new one each sixtieth of a
// second, twenty flashes a second; in the shop half as fast. A PS3 shows every second picture of it, and with the glow that lingers there it
// is a hot blade that shimmers; at 120 pictures and more it is a lamp gone wrong. How often it changes is right, only how much is not: such
// a mesh keeps the game's own rhythm, each value drawn towards the middle of its last 24 (kStrength is what is left of it). What changes in
// any other way (a flame, whose values don't come back, something that fades in, a slow pulse) stays as it is.
#pragma once
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <unordered_map>
#include <vector>

namespace u0081::port {
class SteadyGlow {
public:
    static constexpr int kKeep = 24, kNeed = 9, kRound = 8;
    struct One { float at[3]; float was[kKeep][4]; float shown[4], up[4], down[4]; int n = 0, calm = 0; bool on = false; uint32_t frame = 0; };
    static constexpr float kStrength = 0.35f;                            // how much of each flash is left: 1 is the game's own, 0 none at all
    uint64_t steadied = 0, begun = 0, ended = 0, twice = 0;               // frames of a glow, times it was taken for one and no longer, two of a kind at one place in a frame
    void (*left)(uint32_t mesh, const One& o) = nullptr;                 // for the log: one that is no longer steadied
    void next_frame() { if (++frame_ % 256 == 0) for (auto i = all_.begin(); i != all_.end();) { std::erase_if(i->second, [&](const One& o) { return frame_ - o.frame > 4; }); i = i->second.empty() ? all_.erase(i) : std::next(i); } }
    // A mesh (where its corners are, which no two kinds share) at a place: true if `colour` was changed.
    bool operator()(uint32_t mesh, const float* place, float* colour) {
        auto& list = all_[mesh]; One* o = nullptr; float best = 15.f * 15.f;                    // the same one a frame before: the nearest, not yet met in this
        for (One& x : list) { float d = 0; for (int i = 0; i < 3; ++i) d += (x.at[i] - place[i]) * (x.at[i] - place[i]); if (x.frame == frame_) { if (d < 0.01f) ++twice; continue; } if (frame_ - x.frame > 3) continue; if (d < best) { best = d; o = &x; } }
        if (!o) { for (One& x : list) if (x.frame != frame_ && frame_ - x.frame > 3) o = &x; if (!o) { list.emplace_back(); o = &list.back(); } o->n = o->calm = 0; o->on = false;
            if (const auto k = known_.find(mesh); k != known_.end() && apart(colour, k->second.shown) <= k->second.range) { o->on = true; std::memcpy(o->shown, k->second.shown, 16); std::memcpy(o->up, k->second.up, 16); std::memcpy(o->down, k->second.down, 16); ++begun; } }      // one like it flashed before
        // It does something else now, such as going out: at once, and from the start.
        if (const auto k = known_.find(mesh); o->on && k != known_.end() && apart(colour, k->second.shown) > 1.5f * k->second.range + 0.05f) { o->on = false; o->n = o->calm = 0; ++ended; }
        o->frame = frame_; std::memcpy(o->at, place, sizeof o->at); std::memcpy(o->was[o->n++ % kKeep], colour, 16);
        const int n = std::min(o->n, kKeep); if (n < kNeed) { if (o->on) { draw(*o, colour); ++steadied; } return o->on; }
        float range; const bool f = flashes(*o, n, range); if (f) o->calm = 0; else if (o->on && ++o->calm > kKeep) { o->on = false; ++ended; known_.erase(mesh); if (left) left(mesh, *o); }
        float mean[4] = {}; for (int k = 0; k < n; ++k) for (int i = 0; i < 4; ++i) mean[i] += o->was[k][i] / float(n);
        // The brightest and the darkest of them, from the middle.
        const float *hi = o->was[0], *lo = o->was[0]; for (int k = 1; k < n; ++k) { const float* w = o->was[k]; const float b = w[0] + w[1] + w[2]; if (b > hi[0] + hi[1] + hi[2]) hi = w; if (b < lo[0] + lo[1] + lo[2]) lo = w; }
        if (f && !o->on) { o->on = true; ++begun; std::memcpy(o->shown, mean, 16); for (int i = 0; i < 4; ++i) { o->up[i] = hi[i] - mean[i]; o->down[i] = lo[i] - mean[i]; } }
        if (!o->on) return false;
        for (int i = 0; i < 4; ++i) { o->shown[i] += (mean[i] - o->shown[i]) * 0.1f; if (f) { o->up[i] += (hi[i] - mean[i] - o->up[i]) * 0.1f; o->down[i] += (lo[i] - mean[i] - o->down[i]) * 0.1f; } }       // (one value more or less is not to be seen)
        draw(*o, colour);
        if (f && n == kKeep) { Known& k = known_[mesh]; std::memcpy(k.shown, o->shown, 16); std::memcpy(k.up, o->up, 16); std::memcpy(k.down, o->down, 16); k.range = range; }
        ++steadied; return true;
    }
private:
    void draw(const One& o, float* colour) const { for (int i = 0; i < 4; ++i) colour[i] = o.shown[i] + kStrength * std::clamp(colour[i] - o.shown[i], std::min(o.up[i], o.down[i]), std::max(o.up[i], o.down[i])); }
    struct Known { float shown[4], up[4], down[4]; float range; }; std::unordered_map<uint32_t, Known> known_;
    std::unordered_map<uint32_t, std::vector<One>> all_; uint32_t frame_ = 0;
    static float apart(const float* a, const float* b) { float d = 0; for (int i = 0; i < 4; ++i) d = std::max(d, std::fabs(a[i] - b[i])); return d; }
    // Each value was there a round before (eight frames at most), and another in between.
    static bool flashes(const One& o, int n, float& range) {
        const int first = o.n - n; const auto at = [&](int i) { return o.was[(first + i) % kKeep]; };
        range = 0; float way = 0; for (int i = 0; i < n; ++i) for (int k = 0; k < i; ++k) range = std::max(range, apart(at(i), at(k))); for (int i = 1; i < n; ++i) way += apart(at(i), at(i - 1));
        if (range < 0.03f || way < range * float(n) * 0.2f) return false;
        const float near = (o.on ? 0.15f : 0.05f) * range; int back = 0, asked = 0; bool was = false;
        for (int i = 1; i < n; ++i) {
            bool now = was && apart(at(i), at(i - 1)) <= near, other = false; for (int k = 1; k <= kRound && k <= i && !now; ++k) { const float d = apart(at(i), at(i - k)); if (d > 0.3f * range) other = true; else if (other && d <= near) now = true; }
            was = now; if (i >= std::min(kRound, n - 3)) { ++asked; back += now; }
        }
        return o.on ? back * 10 >= asked * 6 : back == asked;          // (sure of it before it begins, slower to give up)
    }
};
}
