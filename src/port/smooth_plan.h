// smooth_plan.h -- when the pictures between two frames of the game are due.
//
// The game makes a frame every 1/60 s, give or take a millisecond or two; the screen
// wants one every 1/165 s, evenly. A steady clock follows the game's frames. Each
// picture of the even row shows the game as it was a fixed time ago: one frame, because
// a picture between two frames can be drawn only when the later one is there, and
// `slack` for drawing it.
#pragma once
#include <algorithm>
#include <cmath>

namespace u0081::port {
struct Picture { float t; double due; };                           // t: how far from the older frame (0) to the newer (1)

struct Plan {
    double period = 1.0 / 60, slack = 0.008;
    double before = 0, now = 0, last = 0, next = 0; int odd = 0; bool started = false;

    // A frame arrived at `at` (seconds). Fills in the pictures to draw; returns how many.
    // `cut`: nothing to go by from the frame before (a pause, the first one).
    //
    // The game moves on by the same step every frame, whenever the frame arrives. So the
    // frames are laid out evenly here too: one that is late, and the next that then
    // comes right behind it, each keep their place.
    int frame(double at, double rate, Picture* out, int room, bool& cut) {
        const double real = at - last, tick = 1.0 / rate; last = at; cut = false;
        if (!started || real > 0.12 || real <= 0) { started = true; cut = true; odd = 0; period = 1.0 / 60; now = at; before = at - period; next = at + slack + tick; out[0] = {1.0f, at + slack}; return 1; }
        const double off = at - (now + period);
        if (off < -2.0 * period) return 0;                          // far faster than anyone can see (it does this while loading): not every one
        odd = real > 1.5 * period ? std::max(odd, 0) + 1 : real < 0.7 * period ? std::min(odd, 0) - 1 : 0;
        before = now;
        if (odd >= 3 || odd <= -3) { period = std::clamp(real, 1.0 / 90, 0.1); now = std::max(at, now + 0.25 * period); odd = 0; }   // its pace has changed
        else if (off > 2.5 * period) now = at;                      // it has lost time for good
        else { now += period + 0.08 * off; period += 0.004 * off; }
        const double behind = period + slack;
        if (next - behind < before - period || next - behind > now + period) next = before + behind;
        int n = 0;
        for (; next - behind <= now; next += tick) {
            const double when = next - behind; if (when <= before || next < at - tick) continue;
            if (n < room) out[n++] = {float((when - before) / (now - before)), next};
        }
        return n;
    }
};

// What drawing one picture costs lately: the middle one of the last nine. Now and then one is held up for 100 ms by
// something else; counted in an average, that kept the pictures between away for seconds. If drawing really has become
// slow, five in a row show it. While none are drawn it is forgotten slowly, so that they are tried again.
struct Cost {
    double last[9] = {}; int have = 0, at = 0;
    void add(double s) { last[at] = s; at = (at + 1) % 9; have = std::min(have + 1, 9); }
    void frame() { for (double& s : last) s *= 0.995; }
    double usual() const { if (!have) return 0; double v[9]; std::copy(last, last + have, v); std::nth_element(v, v + have / 2, v + have); return v[have / 2]; }
};
} // namespace u0081::port
