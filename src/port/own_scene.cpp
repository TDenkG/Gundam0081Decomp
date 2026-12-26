// own_scene.cpp -- see own_scene.h: the lists on their way from the game's drawing thread to the reader of its commands,
// the drawing of the scene's solid things, and whether the port draws at all. run_log.txt gets an "[own]" line every 30 s.
#include "u0081/port/own_scene.h"
#include "u0081/port/objects.h"
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <vector>

extern "C" void rsx_draw_engine_method(uint32_t method, uint32_t value);

namespace u0081::port {
namespace {
// The scene's solid things: one long row, written round and round. Three or four views a frame, some hundred things in each.
constexpr uint64_t kSolids = 1u << 14;
U0081Solid* solids() { static U0081Solid* const row = static_cast<U0081Solid*>(std::calloc(kSolids, sizeof(U0081Solid))); return row; }
std::atomic<uint64_t> g_solids{0};                                   // how many were ever written (or are being written)
// Sets of joints: some ten or twenty a view.
constexpr uint32_t kSets = 1024;
struct JointSet { std::atomic<uint32_t> number{0}; U0081Joints set; };
JointSet* sets() { static JointSet* const row = new JointSet[kSets]; return row; }
uint32_t g_set = 0;                                                  // the game's thread
uint32_t g_runs = 0;                                                 // the game's thread
uint32_t g_run_done = 0; uint64_t g_solid_runs = 0, g_solid_things = 0, g_out_of_turn = 0;     // the reader's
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
    std::fprintf(stderr, "[own] %llu lists drawn, %.0f things each, %llu shapes read; %llu solid things of the scene in %llu goes, %llu of them out of turn\n", (unsigned long long)g_lists, double(g_things) / double(g_lists), (unsigned long long)g_shapes,
                 (unsigned long long)g_solid_things, (unsigned long long)g_solid_runs, (unsigned long long)g_out_of_turn); g_out_of_turn = 0; g_solid_things = g_solid_runs = 0; g_lists = g_things = g_shapes = 0; g_since = t;
}

static std::mutex g_giving;                                          // writing may come from another thread than the scene (nobody waits here otherwise)
extern "C" void u0081_solid_publish(const U0081Solid* things, uint32_t n, uint32_t words[4]) {
    const std::lock_guard<std::mutex> alone(g_giving);
    const uint64_t from = g_solids.load(std::memory_order_relaxed); U0081Solid* const row = solids();
    g_solids.store(from + n, std::memory_order_release); std::atomic_thread_fence(std::memory_order_seq_cst);     // first, so that a reader far behind sees that they are being written over
    for (uint32_t i = 0; i < n; ++i) row[(from + i) % kSolids] = things[i];
    std::atomic_thread_fence(std::memory_order_release);
    if (!++g_runs) ++g_runs;
    words[0] = g_runs; words[1] = uint32_t(from); words[2] = uint32_t(from >> 32); words[3] = n;
}
extern "C" void u0081_picture_words(const uint8_t* p, uint32_t unit, U0081Picture* o) {
    const auto half = [&](int k) { return uint32_t(p[k]) << 8 | p[k + 1]; }; const auto word = [&](int k) { return half(k) << 16 | half(k + 2); };
    *o = {unit, word(0x14), 8u | uint32_t(p[0]) << 8 | ((uint32_t(p[0xE]) + 1) | uint32_t(p[3]) << 2 | uint32_t(p[2]) << 4 | uint32_t(p[1]) << 16), half(8) << 16 | half(0xA), half(0xC) << 20 | word(0x10), word(4)};
}
extern "C" uint32_t u0081_joints_publish(const U0081Joints* set) {
    if (!++g_set) ++g_set;
    JointSet& s = sets()[g_set % kSets]; s.number.store(0, std::memory_order_relaxed); std::atomic_thread_fence(std::memory_order_seq_cst);
    s.set.count = set->count; std::memcpy(s.set.number, set->number, set->count * 16); s.number.store(g_set, std::memory_order_release); return g_set;
}
// The same words to the chip as the game would have written, but only those that say something; the toolkit's engine draws.
static void say(uint32_t m, uint32_t v) { rsx_draw_engine_method(m, v); }
static void say_number(uint32_t at, const float* v) { uint32_t w[4]; std::memcpy(w, v, 16); say(0x1EFC, at); for (uint32_t q = 0; q < 4; ++q) say(0x1F00 + q * 4, w[q]); }
static bool say_joints(uint32_t number, uint32_t at) {
    static U0081Joints t; const JointSet& s = sets()[number % kSets]; if (s.number.load(std::memory_order_acquire) != number) return false;
    t = s.set; std::atomic_thread_fence(std::memory_order_seq_cst); if (s.number.load(std::memory_order_relaxed) != number) return false;
    for (uint32_t k = 0; k < t.count && k < U0081_JOINT_NUMBERS; ++k) say_number(at + k, t.number[k]);
    return true;
}
static void draw_solid(const U0081Solid& t) {
    for (uint32_t k = 0; k < t.arrays; ++k) { say(0x1740 + t.array[k].slot * 4, t.array[k].layout); say(0x1680 + t.array[k].slot * 4, t.array[k].at); }
    for (uint32_t k = 0; k < t.pictures; ++k) { const U0081Picture& p = t.picture[k]; const uint32_t u = p.unit * 32;
        say(0x1A00 + u, p.at); say(0x1A04 + u, p.format); say(0x1A18 + u, p.size); say(0x1840 + p.unit * 4, p.pitch); say(0x1A10 + u, p.order); }
    for (uint32_t k = 0; k < t.numbers; ++k) say_number(t.number_at[k], t.number[k]);
    if (t.index_words == U0081_NO_INDICES) {                          // a flat square (sprite_layer.cpp)
        say(0x1808, t.kind); say(0x1814, (t.count - 1) << 24); say(0x1808, 0); return; }
    say(0x1DB0, t.strip_end); say(0x181C, t.indices); say(0x1820, t.index_words);
    object_drawn(Object{t.id, t.where, 0}, true);
    say(0x1808, t.kind);
    for (uint32_t at = 0; at < t.count; at += 256) { const uint32_t n = t.count - at < 256 ? t.count - at : 256; say(0x1824, (n - 1) << 24 | at); }
    say(0x1808, 0);
    object_drawn({}, false);
}
extern "C" int u0081_solid_here(const uint32_t w[4]) {
    if (w[0] == g_run_done) return 1;                                // said twice (own_say in scene_list.cpp)
    const uint64_t from = w[1] | uint64_t(w[2]) << 32; const uint32_t n = w[3];
    // Not the next one: the reader left out a stretch of commands, the game's own draws in it too, or went over one again.
    // It does so on loading screens, and that is no fault of the things that follow (v100 gave up the port's drawing over it).
    const bool in_turn = !g_run_done || w[0] == g_run_done + 1 || (w[0] == 1 && g_run_done == 0xFFFFFFFFu); g_out_of_turn += !in_turn;
    const auto gone = [&](const char* what) { if (in_turn) u0081_own_failed(what); return in_turn ? 0 : 1; };      // an old stretch gone over again: its things may well be
    g_run_done = w[0];
    static U0081Solid t; uint32_t bent = 0;                          // the joints the chip has
    for (uint32_t i = 0; i < n; ++i) {
        t = solids()[(from + i) % kSolids]; std::atomic_thread_fence(std::memory_order_seq_cst);
        if (g_solids.load(std::memory_order_acquire) - (from + i) > kSolids) return gone("the scene's things were gone before they were drawn");
        if (t.joints && t.joints != bent) { if (!say_joints(t.joints, t.joints_at)) return gone("a suit's joints were gone before it was drawn"); bent = t.joints; }
        draw_solid(t);
    }
    ++g_solid_runs; g_solid_things += n; return 1;
}
extern "C" void u0081_own_replayed(uint32_t method, uint32_t value) {
    static std::vector<U0081Solid> solid; static uint32_t words = 0; static U0081Joints joints; static uint32_t left = 0; static std::vector<uint32_t> named;
    if (method == U0081_OWN_METHOD + 8 && value >> 16) { joints.count = value & 0xFFFF; left = joints.count <= U0081_JOINT_NUMBERS ? joints.count * 4 : 0; return; }
    if (method == U0081_OWN_METHOD + 12 && left) { std::memcpy(reinterpret_cast<unsigned char*>(joints.number) + 4 * (joints.count * 4 - left), &value, 4); if (!--left) named.push_back(u0081_joints_publish(&joints)); return; }
    if (method == U0081_OWN_METHOD + 8) { solid.assign(value < 65536 ? value : 0, U0081Solid{}); words = 0; return; }
    if (method == U0081_OWN_METHOD + 12) {
        if (words >= solid.size() * sizeof(U0081Solid) / 4) return;
        std::memcpy(reinterpret_cast<unsigned char*>(solid.data()) + 4 * words++, &value, 4); if (words < solid.size() * sizeof(U0081Solid) / 4) return;
        for (U0081Solid& t : solid) if (t.joints) t.joints = t.joints <= named.size() ? named[t.joints - 1] : 0;
        named.clear(); uint32_t w[4]; u0081_solid_publish(solid.data(), uint32_t(solid.size()), w); u0081_solid_here(w); return;
    }
    if (method == U0081_OWN_METHOD) { g_replayed.all.assign(value < 65536 ? value : 0, U0081Caster{}); g_replayed.number = 1; g_words = 0; return; }
    if (g_words < g_replayed.all.size() * sizeof(U0081Caster) / 4) std::memcpy(reinterpret_cast<unsigned char*>(g_replayed.all.data()) + 4 * g_words++, &value, 4);
}
