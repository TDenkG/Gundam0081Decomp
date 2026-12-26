// rest.cpp -- the game's main thread rests until it is time for its next frame.
//
// Before each frame the main thread waits for the screen: 0x80D4B4 counts the screen's ticks (60 a second), and 0x80DF28 looks at
// that count, sleeps a moment, looks again. Windows can't sleep that short, so the toolkit let the processor run on the spot:
// half a core, for nothing. Here the thread sleeps until a tick is due.
//
// A tick reaches the game through whichever of its threads next sleeps or asks the system for something (cellGcmSys.c,
// ppu_gcm_pump), and mostly that was this very wait. So it sleeps on the toolkit's own signal that something is due
// (ppu_gcm_wait_pump, made for the same case in sys_semaphore_wait) and then delivers it; if another thread was first, the count
// itself wakes it. No sleep is longer than 1 ms: a signal missed costs that much and no more.
//
// 0x80E290, which hands the finished picture over, has two more such waits: until the last picture is on the screen (0x80E344),
// and at 30 frames a second for one more tick (0x80E358). The second rests too. The first must not: tried in v111, and in the
// menus the game fell from 59.8 frames a second to 57.9.
//
// U0081_REST=0: as before. U0081_REST_TURNS=1: both take turns of 20 seconds. run_log.txt gets a "[rest]" line for each turn,
// and "[short waits]": which other places keep the main thread running on the spot.
#include "u0081/guest.h"
#include <algorithm>
#include <cstdio>
#include <cstdlib>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
extern "C" void (*g_lv2_usleep_pre)(ppu_context* ctx, uint64_t* usec);   // sys_timer.c: called first on every sleep of the game's
extern "C" void* ppu_gcm_wait_pump(void (**pump)(void));                 // cellGcmSys.c
void func_0080DF28__lifted(ppu_context*);

namespace u0081::port {
namespace {
constexpr uint32_t kScreen = 0x01724DD8;                             // +0: ticks since the last frame, +0xE4: ticks a frame takes
int g_way = 1; bool g_turns = false, g_on = false;                   // way 1: rests
constexpr uint32_t kOneMore = 0x0080E358;                            // that sleep, by the address last returned to
DWORD g_main = 0; bool g_waiting = false;                            // the thread that waits for the screen; it does so now
HANDLE g_ticked = nullptr;
double seconds() { static const double f = [] { LARGE_INTEGER q; QueryPerformanceFrequency(&q); return 1.0 / double(q.QuadPart); }(); LARGE_INTEGER q; QueryPerformanceCounter(&q); return double(q.QuadPart) * f; }
double busy() { FILETIME a, b, k, u; if (!GetThreadTimes(GetCurrentThread(), &a, &b, &k, &u)) return 0; const auto s = [](const FILETIME& t) { return double(uint64_t(t.dwHighDateTime) << 32 | t.dwLowDateTime) * 1e-7; }; return s(k) + s(u); }
bool due() { return rd32(kScreen) >= rd32(kScreen + 0xE4); }

struct Tally { long frames = 0, waits = 0, looks = 0, by_tick = 0, by_count = 0, by_clock = 0, after = 0; uint64_t pause = 0; double waited = 0, longest = 0; } g_tally;
struct Site { uint32_t lr = 0; uint64_t us = 0; long n = 0; double asked = 0; } g_site[32]; int g_sites = 0;
double g_since = 0, g_work = 0;
void turn(double now) {                                              // between two waits
    const double work = busy(); if (!g_since) { g_since = now; g_work = work; return; }
    const double s = now - g_since; if (s < 20) return;
    Tally& t = g_tally;
    std::fprintf(stderr, "[rest] %s: the main thread %.0f%% busy; %.1f frames a second, waited in %.0f%% of them, %.2f ms each (longest %.1f), %.1f looks (the game asked for %llu us); woken by a tick %ld times, by the count %ld, by the clock %ld; %ld looks for one more\n",
                 g_way ? "resting" : "looking all the time", 100 * (work - g_work) / s, double(t.frames) / s, t.frames ? 100.0 * double(t.waits) / double(t.frames) : 0, t.waits ? 1e3 * t.waited / double(t.waits) : 0, 1e3 * t.longest, t.waits ? double(t.looks) / double(t.waits) : 0, static_cast<unsigned long long>(t.pause), t.by_tick, t.by_count, t.by_clock, t.after);
    std::sort(g_site, g_site + g_sites, [](const Site& a, const Site& b) { return a.asked > b.asked; });
    if (g_sites) { std::fprintf(stderr, "[short waits] %% of the time on the spot elsewhere:"); for (int i = 0; i < g_sites && i < 6; ++i) std::fprintf(stderr, " %.1f at 0x%08X (%ld of %llu us)", 100 * g_site[i].asked * 1e-6 / s, g_site[i].lr, g_site[i].n, static_cast<unsigned long long>(g_site[i].us)); std::fputc('\n', stderr); }
    t = Tally{}; g_sites = 0; g_since = now; g_work = work; if (g_turns) g_way ^= 1;
}
void before_sleep(ppu_context* ctx, uint64_t* usec) {
    if (GetCurrentThreadId() != g_main) return;
    const uint32_t at = uint32_t(ctx->lr); const bool more = at == kOneMore && *usec == 100;
    if (!g_waiting && !(g_way && more)) {
        if (*usec >= 1000) return;                                   // a real sleep already
        const uint32_t lr = at; int i = 0; while (i < g_sites && (g_site[i].lr != lr || g_site[i].us != *usec)) ++i;
        if (i == g_sites) { if (i == 32) return; g_site[g_sites++] = Site{lr, *usec, 0, 0}; } ++g_site[i].n; g_site[i].asked += double(*usec); return;
    }
    Tally& t = g_tally; if (g_waiting) { ++t.looks; t.pause = *usec; } else ++t.after; if (!g_way) return;
    if (g_waiting ? due() : rd32(kScreen) != 0) { *usec = 0; return; }                                // came with this very sleep
    void (*pump)(void) = nullptr; HANDLE on[2] = { g_ticked, ppu_gcm_wait_pump(&pump) };
    const DWORD w = WaitForMultipleObjects(on[1] ? 2 : 1, on, FALSE, 1);
    if (w == WAIT_OBJECT_0) ++t.by_count; else if (w == WAIT_OBJECT_0 + 1) ++t.by_tick; else ++t.by_clock;
    if (pump) pump();
    *usec = 0;
}
const bool g_set = [] {
    const auto is = [](const char* n, char c) { const char* e = std::getenv(n); return e && *e == c; };
    if (is("U0081_REST", '0')) return false;
    g_ticked = CreateEventA(nullptr, FALSE, FALSE, nullptr); if (!g_ticked) return false;
    g_turns = is("U0081_REST_TURNS", '1') || is("U0081_COST", '1'); g_lv2_usleep_pre = before_sleep; return g_on = true;
}();
} // namespace
} // namespace u0081::port

namespace u0081 {
// 0x80D4B4. The screen's tick, called by the system 60 times a second.
void Screen_Tick() {
    wr32(port::kScreen, rd32(port::kScreen) + 1);
    if (port::g_on) SetEvent(port::g_ticked);
}
// 0x80DF28. Waits until the last frame has had its ticks.
void Screen_WaitTurn() {
    using namespace port; const bool on = g_on && !g_waiting; double from = 0;
    if (on) { g_main = GetCurrentThreadId(); from = seconds(); turn(from); ++g_tally.frames; g_waiting = true; }
    const bool had = on && due(); ppu_context* c = g_ctx;
    func_0080DF28__lifted(c); while (g_trampoline_fn) { void (*t)(void*) = g_trampoline_fn; g_trampoline_fn = nullptr; t(c); }
    if (on) { g_waiting = false; if (!had) { const double d = seconds() - from; ++g_tally.waits; g_tally.waited += d; if (d > g_tally.longest) g_tally.longest = d; } }
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0080D4B4, Screen_Tick, DECOMP_NONE)
DECOMP_EXPORT(0080DF28, Screen_WaitTurn, DECOMP_NONE)
#endif
