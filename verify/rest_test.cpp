// src/port/rest.cpp against a made-up screen (Windows): every wait must end, soon after its tick, and no tick may be lost.
// It does what cellGcmSys.c does: a clock marks a tick as due and fires the signal; whichever thread next sleeps or calls the
// system delivers it. A second thread does so at odd times, and waits on the same signal now and then, as another of the
// game's threads may: then the tick is taken from under the main thread.
//   rest_test [frames] [ticks a second] [1: 30 frames a second]; build with a stand-in for u0081/guest.h (ppu_context: gpr, lr; g_ctx, g_trampoline_fn, rd32 and wr32 on g_words, an empty DECOMP_EXPORT)
#include "u0081/guest.h"
#include <windows.h>
#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <vector>
#pragma comment(lib, "winmm.lib")
volatile uint32_t g_words[2] = {0, 1}; ppu_context* g_ctx = nullptr; extern "C" { void (*g_trampoline_fn)(void*) = nullptr; void (*g_lv2_usleep_pre)(ppu_context*, uint64_t*) = nullptr; }
namespace u0081 { void Screen_Tick(); void Screen_WaitTurn(); }
static double now() { LARGE_INTEGER q, f; QueryPerformanceCounter(&q); QueryPerformanceFrequency(&f); return double(q.QuadPart) / double(f.QuadPart); }
static void spin(double s) { const double t = now() + s; while (now() < t) SwitchToThread(); }
static HANDLE g_due_ev = CreateEventA(nullptr, FALSE, FALSE, nullptr); static std::atomic<int> g_owed{0}, g_pumping{0}, g_flip{0}; /* 1: asked for, 2: shown, not told yet */ static std::atomic<double> g_shown_at{0}; static std::atomic<long> g_ticks{0}, g_given{0}; static std::atomic<bool> g_end{false}; static std::atomic<double> g_at{0}; static int g_bad = 0;
static void pump() { if (!g_owed && g_flip != 2) return; if (g_pumping.exchange(1)) return; const int n = g_owed.exchange(0); for (int i = 0; i < n; ++i) { u0081::Screen_Tick(); ++g_given; } if (g_flip == 2) g_flip = 0; g_pumping = 0; }
extern "C" void* ppu_gcm_wait_pump(void (**p)(void)) { *p = pump; return g_due_ev; }
static double g_period;
static DWORD WINAPI screen(void*) { double next = now() + g_period; while (!g_end) { while (now() < next) Sleep(next - now() > 0.002 ? 1 : 0); g_at = now(); ++g_ticks; ++g_owed; if (g_flip == 1) { g_shown_at = now(); g_flip = 2; } SetEvent(g_due_ev); next += g_period; } return 0; }
static DWORD WINAPI other(void*) { unsigned r = 11; while (!g_end) { r = r * 1103515245 + 12345; const unsigned k = r >> 16 & 7; if (k < 3) WaitForSingleObject(g_due_ev, 3); else Sleep(k); pump(); } return 0; }
void func_0080DF28__lifted(ppu_context* c) {                         // the game's own loop, with the system's call
    c->lr = 0x003FEC18; const double from = now();
    while (rd32(0x01724DD8) < rd32(0x01724DD8 + 0xE4)) { pump(); uint64_t us = 100; if (g_lv2_usleep_pre) g_lv2_usleep_pre(c, &us); if (us) spin(double(us) * 1e-6); if (now() - from > 1) { ++g_bad; std::printf("a wait never ended\n"); break; } }
}
// 0x80E290: the picture asked for is on the screen; and at 30 frames a second one more tick
static double ask(uint32_t lr, bool (*over)()) {
    ppu_context* c = g_ctx; c->lr = lr; const double from = now(); while (!over()) { pump(); uint64_t us = 100; if (g_lv2_usleep_pre) g_lv2_usleep_pre(c, &us); if (us) spin(double(us) * 1e-6); if (now() - from > 1) { ++g_bad; std::printf("a wait never ended\n"); break; } } return now();
}
int main(int argc, char** argv) {
    const int n = argc > 1 ? std::atoi(argv[1]) : 3000; g_period = 1.0 / (argc > 2 ? std::atof(argv[2]) : 60); timeBeginPeriod(1);
    HANDLE a = CreateThread(nullptr, 0, screen, nullptr, 0, nullptr), b = CreateThread(nullptr, 0, other, nullptr, 0, nullptr); std::vector<double> late, after; const bool thirty = argc > 3 && *argv[3] == '1'; unsigned r = 3; ppu_context c{}; g_ctx = &c; const double from = now();
    for (int i = 0; i < n; ++i) {
        const bool had = rd32(0x01724DD8) >= 1; u0081::Screen_WaitTurn(); if (!had) late.push_back((now() - g_at) * 1e6); wr32(0x01724DD8, 0);
        g_flip = 1; const double t = ask(0x0080E344, [] { return g_flip == 0; }); after.push_back((t - g_shown_at) * 1e6); if (thirty) { wr32(0x01724DD8, 0); const double u = ask(0x0080E358, [] { return rd32(0x01724DD8) != 0; }); after.push_back((u - g_at) * 1e6); } wr32(0x01724DD8, 0);
        r = r * 1103515245 + 12345; spin(g_period * double(r >> 16 & 63) / 80);                                                                  // the frame's work: up to 0.8 of a tick
    }
    const double took = now() - from; g_end = true; WaitForSingleObject(a, 1000); WaitForSingleObject(b, 1000); pump(); std::sort(late.begin(), late.end()); const size_t m = late.size();
    std::printf("%d frames (%.1f a second), %zu waits, %d never ended, %ld of %ld ticks delivered; on again after the tick: half within %.0f, 99%% within %.0f, all within %.0f millionths of a second\n", n, n / took, m, g_bad, long(g_given), long(g_ticks), late[m / 2], late[m * 99 / 100], late.back());
    std::sort(after.begin(), after.end()); std::printf("  after the picture: %zu waits, half within %.0f, 99%% within %.0f, all within %.0f\n", after.size(), after[after.size() / 2], after[after.size() * 99 / 100], after.back());
    return g_bad != 0 || g_given != g_ticks;
}
