// effects.cpp (port) -- the PS3's effects program hands over here before it goes through its cards
// (tools/spu_fast.py --own, CMakeLists.txt): src/game/effects.cpp does the frame, and the program only tells the game
// that it is done. A list with something in it that isn't written out yet is left to the program, whole.
// U0081_OWN=0: everything is.
#include "u0081/game/effects.h"
#include "u0081/port/effects.h"
#include "u0081/port/objects.h"
#include "u0081/port/steady_glow.h"
#include "spu_context.h"
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <mutex>
#include <string>

extern "C" uint8_t* vm_base;

namespace {
uint32_t word(const uint8_t* p) { return uint32_t(p[0]) << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
void put(uint8_t* p, uint32_t x) { p[0] = uint8_t(x >> 24); p[1] = uint8_t(x >> 16); p[2] = uint8_t(x >> 8); p[3] = uint8_t(x); }
using Clock = std::chrono::steady_clock;
struct Log {                                                          // half a minute's work in a line
    std::mutex one; uint64_t frames = 0, left = 0, cards = 0, hot = 0, draws = 0, most = 0; double ms = 0; std::map<std::string, uint32_t> why; Clock::time_point since = Clock::now();
    void add(const char* e, const u0081::effects::Result& r, double took) {
        const std::lock_guard<std::mutex> hold(one); if (e) { ++left; if (++why[e] == 1) std::fprintf(stderr, "[effects] %s: the PS3's program draws such frames\n", e); }
        else { ++frames; cards += r.cards; hot += r.hot; draws += r.draws; if (r.cards > most) most = r.cards; } ms += took;
        const auto now = Clock::now(); if (now - since < std::chrono::seconds(30)) return; since = now; const double n = double(frames ? frames : 1);
        std::fprintf(stderr, "[effects] %llu frames, %llu more by the PS3's program; %.0f cards each (at most %llu), %.0f of them hot air, %.0f draws, %.2f ms\n", (unsigned long long)frames, (unsigned long long)left, double(cards) / n, (unsigned long long)most, double(hot) / n, double(draws) / n, ms / double(frames + left));
        frames = left = cards = hot = draws = most = 0; ms = 0;
    }
};

// ---- which particle wrote which card ----
constexpr uint32_t kCards = 1u << 17;                                 // two megabytes of cards, by where they are
std::atomic<uint64_t> g_card[kCards];                                 // the card << 32 | its particle
uint32_t particle_of(uint32_t card) { const uint64_t e = g_card[card >> 4 & (kCards - 1)].load(std::memory_order_relaxed); return uint32_t(e >> 32) == card ? uint32_t(e) : 0; }

// The last few frames' squares, for the reading thread.
struct Shown { uint32_t from = 0, to = 0; u0081::effects::Marks marks; };
std::mutex g_shown_lock; Shown g_shown[4]; uint32_t g_shown_last = 0; std::vector<uint32_t> g_replayed;
// The heat weapons' glow, without its flashing. Only the thread that draws the effects comes here. U0081_GLOW=0: as the game has it.
u0081::port::SteadyGlow g_steady;
void steady(uint32_t mesh, const float* place, float* colour) {
    static const bool on = [] { const char* e = std::getenv("U0081_GLOW"); return !e || *e != '0'; }(); if (!on) return;
    static int told = 0; static auto since = Clock::now(); static uint64_t was = 0;
    if (!g_steady.left) g_steady.left = [](uint32_t m, const u0081::port::SteadyGlow::One& o) {
        if (told++ >= 12) return; std::fprintf(stderr, "[effects] glow %08X is no longer steadied; its last colours:", m);
        for (int i = 0; i < u0081::port::SteadyGlow::kKeep; ++i) { const float* c = o.was[(o.n + i) % u0081::port::SteadyGlow::kKeep]; std::fprintf(stderr, " %.2f/%.2f/%.2f/%.2f", c[0], c[1], c[2], c[3]); } std::fprintf(stderr, "\n"); };
    g_steady(mesh, place, colour); const auto now = Clock::now(); if (now - since < std::chrono::seconds(30)) return; since = now;
    if (g_steady.steadied != was) std::fprintf(stderr, "[effects] flashing glows drawn steady: %llu since the start (%llu begun, %llu ended, %llu twice in a frame)\n", (unsigned long long)g_steady.steadied, (unsigned long long)g_steady.begun, (unsigned long long)g_steady.ended, (unsigned long long)g_steady.twice);
    was = g_steady.steadied;
}
}
namespace u0081::port {
bool effects_here(uint32_t at, uint32_t squares, uint32_t* ids) {
    if (!g_replayed.empty()) { const bool ok = g_replayed.size() == squares; if (ok) std::copy(g_replayed.begin(), g_replayed.end(), ids); g_replayed.clear(); return ok; }
    const std::lock_guard<std::mutex> hold(g_shown_lock);
    for (uint32_t k = 0; k < 4; ++k) {                                // (the newest of those written there)
        const Shown& s = g_shown[(g_shown_last - k) & 3]; if (at < s.from || at >= s.to) continue; const auto& d = s.marks.draws;
        const auto e = std::upper_bound(d.begin(), d.end(), at, [](uint32_t a, const u0081::effects::Marks::Draw& x) { return a < x.end; }); if (e == d.end() || e->squares != squares) return false;
        std::copy_n(s.marks.ids.begin() + e->first, squares, ids); return true;
    }
    return false;
}
bool effects_replayed(uint32_t method, uint32_t value) { if (method != kParticleMethod) return false; g_replayed.push_back(value); return true; }
}

// The program that makes the particles' cards, at each particle (draw_ptcl2, 0x30B8): 0x8090 where the particle is,
// 0x80A0 where the cards go, 0x7A20 how far it has come. It may write none, one or several, so what was there is forgotten.
extern "C" int u0081_particle(spu_context* ctx) {
    const uint32_t card = word(ctx->ls + 0x80A4) + word(ctx->ls + 0x7A24), particle = word(ctx->ls + 0x8094);
    g_card[card >> 4 & (kCards - 1)].store(uint64_t(card) << 32 | (particle & ~15u), std::memory_order_relaxed);
    for (uint32_t a = card + 16; a < card + 0x600; a += 16) g_card[a >> 4 & (kCards - 1)].store(0, std::memory_order_relaxed); return 0;
}

// In place of 0x3590, which goes through the cards. It answers with what it kept, 0 for nothing: then the program sends
// its two list ends (0x27CA0) to the game and is done.
extern "C" int u0081_effects(spu_context* ctx) {
    static Log log; if (!u0081::port::own_wanted()) return 0;
    const uint32_t args = word(ctx->ls + ((ctx->gpr[1]._u32[0] + 0xB0) & 0x3FFF0)); if (args < 0x10000 || std::memcmp(vm_base + args, ctx->ls + 0x27CA0, 0x30)) return 0;
    const auto t = Clock::now(); u0081::effects::Result r; static thread_local u0081::effects::Marks marks; marks.particle_of = particle_of; marks.glow = steady; g_steady.next_frame(); const char* const e = u0081::effects::draw(vm_base, args, &r, &marks);
    log.add(e, r, std::chrono::duration<double, std::milli>(Clock::now() - t).count()); if (e) return 0;
    { const std::lock_guard<std::mutex> hold(g_shown_lock); Shown& s = g_shown[++g_shown_last & 3]; s.from = word(vm_base + args); s.to = r.commands_end; std::swap(s.marks, marks); }
    put(ctx->ls + 0x27CA0, r.commands_end); put(ctx->ls + 0x27CA8, r.corners_end); std::memset(&ctx->gpr[3], 0, 16); return 1;
}
