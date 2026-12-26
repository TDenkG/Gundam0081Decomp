// lan_view.h -- how far in the past the other players are shown (src/port/lan_view.cpp; verify/lan_view_test.cpp).
#pragma once
#include <algorithm>
#include <array>
#include <cmath>
#include <functional>
#include <vector>

namespace u0081::port {
// The game shows them as they were 8 steps (0.13 s) ago, whatever the connection. What it takes is a snapshot on each side of
// the moment shown: as old as the newest one gets (all but a few), one frame more, and a little to spare.
struct HoldBack {
    static constexpr int kMostFrames = 180; static constexpr float kStall = 12, kMost = 16;        // three seconds, at 60 a second
    std::array<float, kMostFrames> age{}; int n = 0; float frame = 2;

    // at a frame's end. `newest_age`: how old the newest snapshot is; `steps`: the frame's length; `now`: the value in use
    float next(float newest_age, float steps, float now) {
        if (steps >= 1 && steps <= 6) frame = std::max(steps, frame - 0.02f);
        if (newest_age >= -8 && newest_age < kStall) age[size_t(n++ % kMostFrames)] = std::max(newest_age, 0.0f);     // (longer: something stopped, no reason to be late ever after)
        const int window = std::clamp(int(float(kMostFrames) / frame + 0.5f), 30, kMostFrames), odd = window / 30;
        std::vector<float> a; a.reserve(size_t(window)); for (int i = 1; i <= window; ++i) a.push_back(age[size_t(((n - i) % kMostFrames + kMostFrames) % kMostFrames)]);
        std::nth_element(a.begin(), a.begin() + odd, a.end(), std::greater<>()); const float worst = a[size_t(odd)];          // (but for a few: after a freeze of either game nobody has to be late for seconds)
        const float want = std::min(worst + std::ceil(frame - 0.05f) + (worst > 0 ? 0.25f : 0.0f), kMost);
        const float by = std::clamp(steps, 1.0f, 4.0f) / 2;                                // the same pace whatever the frame rate
        return want > now ? std::min(want, now + 0.5f * by) : std::max(want, now - 0.1f * by);
    }
};
} // namespace u0081::port
