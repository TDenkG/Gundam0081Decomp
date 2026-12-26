// The sticks as the game is made for it (src/port/stick.cpp).
#pragma once
#include <algorithm>
#include <cmath>
namespace u0081::port {
constexpr double kPortZone = 7849.0 / 32767.0;                       // what the toolkit's cellPad.c takes off each axis (PAD_STICK_DEADZONE)
constexpr double kReach = 1.08;                                      // the left one: full from 93% on, for not every stick comes to its edge at a slant
// One axis, 0-255 with 128 in the middle, with the toolkit's dead zone undone. What that zone swallowed the game ignores too (its own is 37 of 127).
inline int stick_axis(int v, double reach) {
    const int d = v - 128; if (!d) return 128;
    const double pushed = kPortZone + (1 - kPortZone) * std::min(1.0, std::abs(d) / 127.0);
    const int out = std::min(127, int(std::lround(127 * std::min(1.0, pushed * reach)))); return d < 0 ? (out == 127 ? 0 : 128 - out) : 128 + out;
}
} // namespace u0081::port
