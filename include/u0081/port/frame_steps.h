// frame_steps.h -- how many whole steps (1/60 s) the game goes on in each frame (src/port/frame_clock.cpp; verify/lan_view_test.cpp).
#pragma once
#include <algorithm>
#include <cmath>

namespace u0081::port {
struct FrameSteps {
    double carry = 0;              // real time not given to the game yet, in steps
    int usual = 1;                 // steps in a frame, as things are
    int last = 0, same = 0;        // the frame lengths so far: `same` times `last`

    // `units`: the frame's real length. `between`: pictures are drawn between the frames (smooth.cpp).
    int next(double units, bool between) {
        carry += units;
        if (!(std::fabs(carry) < 100000.0)) carry = usual;            // nonsense in: start afresh
        const int r = int(std::floor(units + 0.5)); same = r == last ? same + 1 : 1; last = r;
        int n;
        if (!between || carry <= -0.75) {
            // stay with the usual length while the carried time is within 3/4 of it, so wobble never tips it; otherwise
            // the nearest whole number
            n = std::fabs(carry - usual) < 0.75 ? usual : int(std::floor(carry + 0.5));
            if (n >= 1 && n <= 4) usual = n;
        } else {
            // An uneven step shows more there. The usual length is that of three frames running, never a correction's: when
            // it was, 3 steps in one frame called for 1 in the next, and that went on for ever, at a steady 30 fps
            if (same >= 3 && r >= 1 && r <= 8) usual = r;
            const double off = carry - usual;                          // (one extra at a time; the lot when it is far behind)
            if (off > 6) n = int(carry);
            else if (usual == 1) n = carry < 2.75 ? 1 : 2;
            else n = off > 1 ? usual + 1 : off < -1 ? usual - 1 : usual;
        }
        n = std::max(n, 0);
        carry -= n;
        return n;
    }
};
} // namespace u0081::port
