// carried.h -- whether two matrices to the screen put a thing at the same place on it.
// So it is with what goes along with the camera: the box around it that the game fades with, a thing in the cockpit.
#pragma once
#include <algorithm>
#include <cmath>

namespace u0081::port {
// Alike to one part in ten thousand, turn and place each for itself: a camera that turns by a hundredth of a degree in
// a frame shows, the rounding of a thing carried along (some 1e-6) does not.
inline bool same_on_screen(const float* a, const float* b) {
    const auto alike = [&](int from, int to) {
        float size = 0, off = 0; for (int i = from; i < to; ++i) { size = std::max(size, std::fabs(b[i])); off = std::max(off, std::fabs(a[i] - b[i])); }
        return off <= 1e-4f * size;                                  // (false, too, for what is no number)
    };
    return alike(0, 12) && alike(12, 16);
}

// The same for a card (smoke, haze: a few corners, `step` numbers each) whose corners are in the world, each frame seen by its
// own camera (`m`, `w`: columns). True for a large one in front of the camera whose corners are at the same places on the
// screen and as far away: the sheet of haze that a battle hangs before the camera. However fast that flies, it is the same sheet.
inline bool sheet_on_screen(const float* m, const float* a, const float* w, const float* b, int corners, unsigned step) {
    float lo[2] = {1e30f, 1e30f}, hi[2] = {-1e30f, -1e30f};
    const auto seen = [](const float* f, const float* v, int r) { return f[r] * v[0] + f[4 + r] * v[1] + f[8 + r] * v[2] + f[12 + r]; };
    for (int i = 0; i < corners; ++i, a += step, b += step) {
        const float p = seen(m, a, 3), q = seen(w, b, 3); if (!(p > 1e-3f) || !(q > 1e-3f) || !(std::fabs(p - q) <= 0.02f * q)) return false;
        for (int r = 0; r < 2; ++r) { const float x = seen(m, a, r) / p, y = seen(w, b, r) / q; if (!(std::fabs(x - y) <= 0.02f)) return false; lo[r] = std::min(lo[r], x); hi[r] = std::max(hi[r], x); }
    }
    return hi[0] - lo[0] > 1.0f && hi[1] - lo[1] > 1.0f;              // half the screen each way: not a puff that stays ahead by chance
}
} // namespace u0081::port
