// lan_view_test.cpp -- the frame steps and the hold-back.  c++ -std=c++20 -Iinclude verify/lan_view_test.cpp
#include "u0081/port/frame_steps.h"
#include "u0081/port/lan_view.h"
#include <cstdio>
#include <random>
#include <vector>
using namespace u0081::port;
static int bad; static void is(bool ok, const char* w, double v = 0) { if (!ok) { std::printf("FAIL %s (%g)\n", w, v); bad++; } }
int main() {
    std::mt19937 rng(1); std::normal_distribution<double> wobble(0, 1);
    for (bool between : { false, true }) for (int fps : { 60, 30, 20, 15 }) for (int start = -6; start <= 14; ++start) {
        FrameSteps s; s.carry = start * 0.1; s.usual = 60 / fps; const double len = 60.0 / fps; double real = s.carry, given = 0; int uneven = 0; double worst = 0;
        for (int i = 0; i < 6000; ++i) { const double u = len + 0.03 * wobble(rng); real += u; const int n = s.next(u, between); given += n; uneven += n != int(len); worst = std::max(worst, std::fabs(real - given)); }
        is(uneven <= 25, between ? "uneven steps, with pictures" : "uneven steps", uneven); is(worst < 2.5, "time lost or gained", worst);
    }
    {   // 60 fps, 30, a hitch, 60 again: quickly even in each, and no time lost
        FrameSteps s; double real = 0, given = 0; int uneven = 0;
        const auto run = [&](double len, int n) { for (int i = 0; i < n; ++i) { const double u = len + 0.02 * wobble(rng); real += u; const int k = s.next(u, true); given += k; if (i >= 12) uneven += k != int(len + 0.5); } };
        run(1, 300); run(2, 300); run(9.4, 1); run(2, 300); run(1, 300); is(uneven <= 12, "uneven after a change", uneven); is(std::fabs(real - given) < 2.5, "time after changes", real - given);
    }
    // a host: its snapshots are its own, never late. Then joiners: near, far with uneven delays; each game at 30 or 60 a second
    for (int host : { 2, 1 }) for (int here : { 2, 1 }) for (double late : { 0.0, 1.0, 5.0 }) for (double spread : { 0.0, 1.5, 4.0 }) {
        HoldBack h; float back = 8; double newest = 0; std::vector<std::pair<double, double>> way; int guess = 0, frames = 0; double sum = 0, fastest = 0; std::uniform_real_distribution<double> u(0, 1); float before = back; long odd = 0;
        for (int T = 100; T < 18100; ++T) {
            const bool mine = T % here == 0; if (mine && T > 700) { guess += T - back > newest + 1e-6; sum += back; frames++; fastest = std::max(fastest, double(std::fabs(back - before)) / here); odd += back > 16.01f; } before = back;       // shown at the frame's start, before anything new is read
            if (T % host == 0) way.push_back({ T + late + spread * u(rng), T });
            if (!mine) continue;
            for (auto& w : way) if (w.first <= T + 1e-9) newest = std::max(newest, w.second);
            if (way.size() > 60) way.erase(way.begin(), way.begin() + 30);
            if (newest > 0) back = h.next(float(T - newest), float(here), back);
        }
        std::printf("host %d, here %d a second, snapshots %.0f to %.1f steps on the way: shown %.0f ms ago, guessed in %.2f%% of frames, pace changes by %.0f%% at most\n", 60 / host, 60 / here, late, late + spread, sum / frames * 1000 / 60, 100.0 * guess / frames, 100 * fastest);
        is(guess * 100 < frames * 4, "guessing", guess); is(!odd, "too far back", odd); if (late == 0 && spread == 0 && host == here) is(back == float(host), "the host's own", back);
    }
    std::printf(bad ? "%d failed\n" : "lan_view_test: all passed\n", bad); return bad != 0;
}
