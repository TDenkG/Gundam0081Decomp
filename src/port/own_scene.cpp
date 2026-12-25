// own_scene.cpp -- see own_scene.h: the lists on their way from the game's drawing thread to the reader of its commands,
// and whether the port draws at all. run_log.txt gets an "[own]" line every 30 s.
#include "u0081/port/own_scene.h"
#include "u0081/port/objects.h"
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace u0081::port {
namespace {
struct List { std::atomic<uint32_t> number{0}; std::vector<U0081Caster> all; };
constexpr uint32_t kLists = 128;                                     // some thirty frames' (three or four a frame)
List g_list[kLists]; uint32_t g_number = 0;                          // the game's thread
std::atomic<bool> g_failed{false};
List g_replayed; uint32_t g_words = 0;                               // from a recording
uint32_t g_done = 0;                                                 // the reader's: drawn last (a draw may come in several parts)
uint64_t g_lists = 0, g_things = 0, g_shapes = 0; std::chrono::steady_clock::time_point g_since = std::chrono::steady_clock::now();     // the reader's
}
bool own_wanted() {                                                  // U0081_OWN=0: the game writes commands for everything, as before
    static const bool no = [] { const char* e = std::getenv("U0081_OWN"); return e && *e == '0'; }();
    return !no && objects_wanted() && !g_failed.load(std::memory_order_relaxed);
}
}
using namespace u0081::port;

extern "C" uint32_t u0081_own_publish(const U0081Caster* list, uint32_t n) {
    if (!++g_number) ++g_number;
    List& l = g_list[g_number % kLists];
    l.number.store(0, std::memory_order_release); l.all.assign(list, list + n); l.number.store(g_number, std::memory_order_release); return g_number;
}
extern "C" uint32_t u0081_own_now(void) { if (g_replayed.number && g_words >= g_replayed.all.size() * sizeof(U0081Caster) / 4) return g_replayed.number; const uint32_t n = object_now().own; return n == g_done ? 0 : n; }
extern "C" const U0081Caster* u0081_own_list(uint32_t number, uint32_t* n) {
    if (g_replayed.number) { *n = uint32_t(g_replayed.all.size()); g_replayed.number = 0; return g_replayed.all.data(); }
    List& l = g_list[number % kLists]; if (l.number.load(std::memory_order_acquire) != number) return nullptr;
    g_done = number; *n = uint32_t(l.all.size()); return l.all.data();
}
extern "C" void u0081_own_is(const U0081Caster* c) { object_drawn(c ? Object{c->id, c->where, 0} : Object{}, c != nullptr); }
extern "C" void u0081_own_failed(const char* why) { if (!g_failed.exchange(true)) std::fprintf(stderr, "[own] %s: from now on the game's commands draw everything\n", why); }
extern "C" void u0081_own_drawn(uint32_t things, uint32_t shapes_made) {
    ++g_lists; g_things += things; g_shapes += shapes_made; const auto t = std::chrono::steady_clock::now(); if (t - g_since < std::chrono::seconds(30)) return;
    std::fprintf(stderr, "[own] %llu lists drawn, %.0f things each, %llu shapes read\n", (unsigned long long)g_lists, double(g_things) / double(g_lists), (unsigned long long)g_shapes); g_lists = g_things = g_shapes = 0; g_since = t;
}
extern "C" void u0081_own_replayed(uint32_t method, uint32_t value) {
    if (method == U0081_OWN_METHOD) { g_replayed.all.assign(value < 65536 ? value : 0, U0081Caster{}); g_replayed.number = 1; g_words = 0; return; }
    if (g_words < g_replayed.all.size() * sizeof(U0081Caster) / 4) std::memcpy(reinterpret_cast<unsigned char*>(g_replayed.all.data()) + 4 * g_words++, &value, 4);
}
