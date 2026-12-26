// The sticks from the pad to what the game makes of it (the toolkit's cellPad.c, src/port/stick.cpp, 0x3F87A0).
#include "u0081/port/stick.h"
#include <cstdio>
static int toolkit(double push) { const double raw = std::min(1.0, std::abs(push)) * 32767, n = raw > 7849 ? (raw - 7849) / (32767 - 7849) : 0; const int v = int((push < 0 ? -n : n) * 127) + 128; return std::clamp(v, 0, 255); }
static double game(int v) {                                          // 0x3F87A0, with 127 as the middle: 0x25 inside, 0x10 outside
    const double x = v; double r = 127; if (x < 127 - 37) r = x < 16 ? 0 : (x - 16) * 127 / (127 - 37 - 16); else if (x > 127 + 37) r = x > 255 - 16 ? 255 : 127 + (x - 127 - 37) * 128 / (128 - 37 - 16); return (r - 127) / 127.5;
}
int main() {
    int bad = 0; std::printf("push  angle   as it was   left   right\n");
    for (double push : {1.0, 0.95, 0.6, 0.3, 0.2}) for (int a : {0, 15, 30, 45, 135, 225, 315}) {
        const double x = push * std::sin(a * M_PI / 180), y = push * std::cos(a * M_PI / 180); const int tx = toolkit(x), ty = toolkit(y);
        const double was = std::hypot(game(tx), game(ty)), now = std::hypot(game(u0081::port::stick_axis(tx, u0081::port::kReach)), game(u0081::port::stick_axis(ty, u0081::port::kReach))), aim = std::hypot(game(u0081::port::stick_axis(tx, 1)), game(u0081::port::stick_axis(ty, 1)));
        if (a <= 45 || push >= 0.95) std::printf("%3.0f%%  %3d     %3.0f%%       %3.0f%%   %3.0f%%\n", 100 * push, a, 100 * std::min(1.0, was), 100 * std::min(1.0, now), 100 * std::min(1.0, aim));
        if (push >= 0.95 && now < 0.98) ++bad; if (push == 1 && aim < 0.97) ++bad; if (push <= 0.2 && (now > 0 || aim > 0)) ++bad;
    }
    for (double r : {1.0, u0081::port::kReach}) { const auto f = [r](int v) { return u0081::port::stick_axis(v, r); };
        for (int v = 1; v < 255; ++v) if (f(v) > f(v + 1)) ++bad;
        if (f(128) != 128 || f(0) != 0 || f(255) != 255) ++bad; }
    std::printf("bad %d\n", bad); return bad != 0;
}
