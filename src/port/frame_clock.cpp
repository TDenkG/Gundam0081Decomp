// frame_clock.cpp -- the game's frame clock, with a deliberate change.
//
// The main loop (0x38E520) times each frame in units of 1/60 s and ends with
// 0x38D9EC, which stores the frame's length at +0x28. In battle, 0x204A94 cuts
// that length down to WHOLE units (it keeps only the integer part of "fraction
// of the total so far + this frame"), and the battle advances by that many.
//
// Two things make that go wrong on a PC:
//  1. The start and end times (+0x94, +0xA0) are 32-bit floats counting from
//     when the clock started, which in the port is when Windows started. After
//     39 hours they can only hold whole units, after 78 hours only even ones:
//     frames then measure 0 or 2 units, never 1.
//  2. At 60 fps a frame is 1 unit give or take a little, so a small wobble
//     tips the integer part to 0 on one frame and 2 on another. At the
//     original 30 fps (2 units) the same wobble was much less visible.
//
// Here the frame is timed from the 64-bit clock, frame end to frame end, and
// given to the game as a whole number of units; what is left over is carried
// to the next frame, so the game keeps exact real time over any stretch.
// U0081_STEADY_CLOCK=0 turns this off (the original behaviour, bit for bit).
#include "u0081/guest.h"
#include "u0081/port/track.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>

extern "C" uint64_t ppu_timebase_now(void);
extern "C" int u0081_smooth_rate(void);

namespace u0081 {
namespace {
constexpr double kTicksPerUnit = 79800000.0 / 60.0;

bool steady_on() {
    static const bool on = [] { const char* v = std::getenv("U0081_STEADY_CLOCK"); return !(v && *v == '0'); }();
    return on;
}

// How evenly the battle would advance: steps per frame, and speed by second.
struct Tally {
    long steps[4] = {}; double sum = 0, sec_sum = 0, worst = 9, best = 0;
    void add(double n) { steps[!(n >= 1) ? 0 : n > 3 ? 3 : int(n)]++; sum += n; sec_sum += n; }
    void second(double units) { if (units > 0) { double v = sec_sum / units; if (v < worst) worst = v; if (v > best) best = v; } sec_sum = 0; }
};

struct Clock {
    uint64_t last = 0;             // ticks at the previous frame's end
    double carry = 0;              // real time not given to the game yet, in units
    int usual = 1;                 // the last frame's whole units
    float total_orig = 0;          // the original's running total, for the comparison
    Tally now, orig; double real = 0, sec = 0;
} g;

// The whole number of units for a frame of `units` real length.
int whole_units(double units) {
    g.carry += units;
    if (!(std::fabs(g.carry) < 100000.0)) g.carry = g.usual;      // nonsense in: start afresh
    // stay with the usual length while the carried time is within 3/4 of it, so
    // wobble never tips it; otherwise the nearest whole number
    int n = std::fabs(g.carry - g.usual) < 0.75 ? g.usual : int(std::floor(g.carry + 0.5));
    // with pictures drawn between the frames (smooth.cpp) an uneven step shows more: one
    // each frame, until it is nearly two behind, and then one extra at a time
    if (u0081_smooth_rate() > 0 && g.carry > -0.75) n = g.usual >= 2 && std::fabs(g.carry - g.usual - 0.25) < 1.0 ? g.usual : g.carry < 2.75 ? 1 : std::min(int(g.carry), std::max(2, g.usual + 1));
    if (n < 0) n = 0;
    g.carry -= n;
    if (n >= 1 && n <= 4) g.usual = n;
    return n;
}

void report(double units, float span, double given, uint64_t ticks) {
    if (!std::isfinite(span) || !std::isfinite(given) || !std::isfinite(g.total_orig + span)) { g.total_orig = 0; return; }
    // what 0x204A94 would have made of the original's frame length
    g.total_orig += span;
    const float frac = g.total_orig - std::trunc(g.total_orig);
    g.orig.add(std::trunc(frac + span)); g.now.add(given);
    g.real += units; g.sec += units;
    if (g.sec >= 60) { g.now.second(g.sec); g.orig.second(g.sec); g.sec = 0; }
    if (g.real < 300) return;
    auto line = [](const char* who, const Tally& t) {
        std::fprintf(stderr, "[game clock]   %-8s steps 0/1/2/3+ per frame: %ld/%ld/%ld/%ld, speed %.1f%%, by second %.0f-%.0f%%\n",
                     who, t.steps[0], t.steps[1], t.steps[2], t.steps[3], 100 * t.sum / g.real, 100 * t.worst, 100 * t.best);
    };
    std::fprintf(stderr, "[game clock] clock at %.1f h, steady %s\n", double(ticks) / 79800000.0 / 3600.0, steady_on() ? "on" : "off");
    line("original", g.orig); line("used", g.now);
    g.now = Tally(); g.orig = Tally(); g.real = 0; g.sec = 0;
}
} // namespace

// 0x38D9EC. Ends the frame: works out its length and adds it to the total.
void App_EndFrameTime(uint32_t app) {
    port::track_frame();                                             // everything is where this frame's picture has it
    const int32_t mode = int32_t(rd32(app + 0x2C));
    if (mode == 0) {
        const float span = rdf(app + 0xA0) - rdf(app + 0x94);          // the original's length
        float len = span;
        const uint64_t t = ppu_timebase_now();
        const double units = g.last ? double(t - g.last) / kTicksPerUnit : double(span);
        const bool first = g.last == 0; g.last = t;
        if (steady_on()) {
            // far longer than the frame itself: the loop wasn't running (loading,
            // a pause), and the original doesn't count that time either
            if (first || units > double(span) + 6.0) { g.carry = 0; len = std::floor(span + 0.5f); if (len < 0) len = 0; }
            else len = float(whole_units(units));
        }
        if (!first) report(units, span, double(len), t);
        wrf(app + 0x28, len);
    } else if (mode == 1) {
        wr32(app + 0x28, rd32(app + 0x30));                            // a fixed length
    } else {
        Frame f(0x80);
        call(0x0038DA2C, func_003C33C4, 0u, rd32(0x00D82404), rd32(0x00D82408), rd32(0x00D8240C), 0x6CCu);   // assert
    }
    wrf(app + 0x34, rdf(app + 0x34) + rdf(app + 0x28));
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0038D9EC, App_EndFrameTime, DECOMP_NONE)
