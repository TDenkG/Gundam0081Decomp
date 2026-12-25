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
} // namespace u0081::port
