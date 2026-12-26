// objects.cpp -- see objects.h.
#include "u0081/port/objects.h"
#include "u0081/port/effects.h"
#include "u0081/port/own_scene.h"
#include <atomic>
#include <cstdlib>

typedef uint32_t u32; typedef uint8_t u8;
extern "C" uint8_t* vm_base;
extern "C" void rsx_draw_engine_method_run(u32 method, u32 step, u32 count, const u8* be);

namespace u0081::port {
namespace {
struct Range { uint32_t from, to; Object o; };
constexpr uint32_t kMany = 1u << 15;                                 // some twenty frames' draws
Range g_ring[kMany];
std::atomic<uint32_t> g_written{0};                                  // by the game's thread; a range is whole before it counts
std::atomic<uint64_t> g_found{0}, g_skipped{0};
// the reading thread's own
std::atomic<bool> g_want{true};
uint32_t g_read = 0; const u8* g_at = nullptr; Object g_replayed; bool g_replaying = false; Object g_drawn; bool g_drawing = false;
}

void objects_want(bool yes) { g_want = yes; }
bool objects_wanted() { static const bool env = [] { const char* e = std::getenv("U0081_OBJECTS"); return e && *e == '2'; }(); return env || g_want.load(std::memory_order_relaxed); }
bool objects_on() {
    if (g_want.load(std::memory_order_relaxed)) return true;
    static const bool on = [] { const char* a = std::getenv("U0081_RECORD"); const char* b = std::getenv("U0081_OBJECTS"); return (a && *a == '1') || (b && *b != '0'); }();
    return on;
}
void objects_note(uint32_t from, uint32_t to, const Object& o) {
    if (from == to) return;
    if (to < from || to - from > 4096) from = to > 32 ? to - 32 : 0;  // the buffer came to its end in between: the end of the draw is what counts
    const uint32_t k = g_written.load(std::memory_order_relaxed); g_ring[k % kMany] = {from, to, o};
    g_written.store(k + 1, std::memory_order_release);
}
// Both threads go through the draws in the same order, so what is asked for is the range found last (a draw can come in
// several parts) or a later one; those passed over are never looked at again, and their memory may be written anew.
Object object_now() {
    if (g_drawing) return g_drawn;
    if (g_replaying) return g_replayed;
    if (!objects_on() || !g_at) return {};
    const uint32_t end = g_written.load(std::memory_order_acquire), at = uint32_t(g_at - vm_base);
    if (end - g_read > kMany - 256) g_read = end - (kMany - 256);    // nobody read for a long while
    for (uint32_t k = g_read; k != end; ++k) {
        const Range& r = g_ring[k % kMany]; if (at < r.from || at >= r.to) continue;
        if (k != g_read) g_skipped += k - g_read - 1;
        if (k != g_read || !g_read) ++g_found;
        g_read = k; return r.o;
    }
    return {};
}
uint32_t commands_at() { return g_at ? uint32_t(g_at - vm_base) : 0; }
void object_drawn(const Object& o, bool yes) { g_drawn = o; g_drawing = yes; }
void object_replayed(uint32_t method, uint32_t value) {
    g_replaying = true;
    if (method == kObjectMethod) g_replayed.id = value;
    else if (method == kObjectMethod + 4) g_replayed.id = (g_replayed.id & 0xFFFFFFFFull) | uint64_t(value) << 32;
    else if (method == kObjectMethod + 8) g_replayed.where = value;
    else g_replayed = {};
}
extern "C" void u0081_object_replayed(unsigned method, unsigned value) { if (!effects_replayed(method, value)) object_replayed(method, value); }
ObjectCount objects_count() { return {g_written.load(), g_found.load(), g_skipped.load()}; }
}

// cellGcmSys.c calls this in place of the toolkit's (CMakeLists.txt). `be`: the commands, in the game's memory.
extern "C" void u0081_method_run(u32 method, u32 step, u32 count, const u8* be) {
    u0081::port::g_at = be;
    if (method + step * (count - 1) == 0x1F0C && count <= 5) {       // the port's own things go here? (own_scene.h; with its place before it when a recording is made)
        const u8* const p = be + (count - 4) * 4; const auto word = [](const u8* q) { return u32(q[0]) << 24 | u32(q[1]) << 16 | u32(q[2]) << 8 | q[3]; };
        if (word(p - 4) == U0081_SOLID_HERE) { const u32 w[4] = {word(p), word(p + 4), word(p + 8), word(p + 12)}; u0081_solid_here(w); return; }
    }
    rsx_draw_engine_method_run(method, step, count, be);
}
