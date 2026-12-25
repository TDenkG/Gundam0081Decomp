// same_corners.h -- whether the corners of a draw can be blended with those it had a frame ago, one by one.
//
// A forest (SpeedTree) is a few draws of many trees each, and the list of trees is made anew every frame for what is in
// view. When as many come in as go out, the draw is as long as before, but from the first change on each corner belongs to
// another tree: blended, the trees are smeared across the picture for a moment. The trees themselves stand still, so a
// corner that is not where it was in the list is found elsewhere in the older one, exactly the same.
#pragma once
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>

namespace u0081::port {
inline bool same_corners(const float* was, const float* now, uint32_t count, uint32_t step) {
    if (count < 12 || !step) return true;                            // small things bring their few corners along, and move
    const size_t bytes = step * sizeof(float); uint32_t differ = 0;
    for (uint32_t i = 0; i < count; ++i) differ += std::memcmp(was + size_t(i) * step, now + size_t(i) * step, bytes) != 0;
    if (!differ) return true;
    const uint32_t every = std::max(1u, differ / 24); uint32_t seen = 0, asked = 0, found = 0;
    for (uint32_t i = 0; i < count; ++i) {
        const float *a = was + size_t(i) * step, *b = now + size_t(i) * step; if (!std::memcmp(a, b, bytes) || seen++ % every) continue;
        for (uint32_t e = 0; e < step; ++e) if (std::fabs(a[e] - b[e]) > 40.0f) return false;      // nothing goes that far in a frame
        ++asked; for (uint32_t j = 0; j < count; ++j) if (!std::memcmp(was + size_t(j) * step, b, bytes)) { ++found; break; }
    }
    return found * 4 < asked;
}
} // namespace u0081::port
