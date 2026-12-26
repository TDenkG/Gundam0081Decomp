// lan_view.cpp -- the other players in an online battle, shown sooner. A deliberate change; U0081_LAN_VIEW=0 is the original.
//
// The host moves everybody and sends a snapshot each frame; every machine, the host too, shows the others from those, at
// "shared time less 8 steps" (0x2040A0 sets the 8, 0x204A94 takes it off). Measured between two copies on one PC, that was 133
// of the some 210 ms from one player's suit to the other's screen, for snapshots that were never more than about a step old.
// Here it is what the connection needs (lan_view.h), and follows it.
//
// And when there is no snapshot that new, the game goes on in a straight line for up to 240 steps (0x1071F0) and is pulled back
// when one comes: now 6 steps.
//
// And online battles go at the frame rate of all others. The game has one line that slows them down: as a battle starts online
// it asks for a new picture every 3 ticks of the screen instead of the usual (0x2081A4), and at the end it goes back (0x20802C).
// That made 20 frames a second on the console, and 30 here with the frame rate set to 60 or more. What the players send each
// other is their latest state with the shared time, and actions by number, so nothing there counts frames. A suit's history
// has 8 places, half as long at 60, but they go along with the moment shown (0x201824 gives the snapshot before it and the next
// five; verify/lan_history_test.cpp). U0081_LAN_RATE=0: as the game has it.
#include "u0081/guest.h"
#include "u0081/port/lan_motion.h"
#include "u0081/port/lan_view.h"
#include <cstdio>
#include <cstdlib>

void func_001071F0__lifted(ppu_context*);
void func_0038B604__lifted(ppu_context*);

namespace u0081 {
namespace port {
namespace {
constexpr uint32_t kBattle = 0x14FB820, kNet = 0x14FB768, kHoldBack = 0xD8D890;      // pointers to the battle and the network data; the value itself
constexpr double kGuess = 6;
bool sane(uint32_t p) { return p >= 0x10000 && p < 0xD0000000u; }
bool online() { static const bool on = [] { const char* n = std::getenv("PS3_NET_ONLINE"); const char* v = std::getenv("U0081_LAN_VIEW"); return n && *n == '1' && !(v && *v == '0'); }(); return on; }
bool full_rate() { static const bool on = [] { const char* n = std::getenv("PS3_NET_ONLINE"); const char* v = std::getenv("U0081_LAN_RATE"); return n && *n == '1' && !(v && *v == '0'); }(); return on; }
} // namespace

void lan_view_frame() {
    if (!online()) return;
    static HoldBack g; static uint32_t of = 0; static double sum = 0, most = 0; static long frames = 0;
    const uint32_t battle = rd32(kBattle), net = rd32(kNet); const float now = rdf(kHoldBack);
    if (!sane(battle) || !sane(net) || !(now > 0) || !(now < 100)) return;           // 0: not an online battle
    if (battle != of) { of = battle; g = {}; }
    const uint32_t i = rd32(net + 0xCCC); if (i >= 30) return;
    const float newest = rdf(net + i * 16 + 0xCD4); if (!(newest >= 0)) return;       // none yet
    const float next = g.next(rdf(battle + 0x38) - newest, rdf(battle + 0x3C), now);
    wrf(kHoldBack, next);
    sum += next; most = std::max(most, double(next));
    if (++frames % 1800 == 0) { std::fprintf(stderr, "[lan] others shown %.0f ms ago on average, %.0f at most (the game's own: 133)\n", sum / 1800 * 1000 / 60, most * 1000 / 60); sum = most = 0; }
}
} // namespace port

// 0x1071F0. Where something was at `time`, from its history (the newest first, at +0x290).
void History_At(uint32_t history, uint32_t matrix, double time) {
    if (port::online()) if (const uint32_t e = rd32(history + 0x290); port::sane(e)) time = std::min(time, double(rdf(e + 4)) + port::kGuess);
    call(uint32_t(g_ctx->lr), func_001071F0__lifted, history, matrix, time);
}

// 0x38B604. How many ticks of the screen a frame takes. Only a battle starting online asks for 3; what it had is in the battle, +0x70.
void App_SetRate(uint32_t app, int32_t ticks) {
    if (ticks == 3 && port::full_rate()) {
        const uint32_t battle = rd32(port::kBattle), usual = port::sane(battle) ? rd32(battle + 0x70) : 0;
        if (usual == 1 || usual == 2) ticks = int32_t(usual);
        std::fprintf(stderr, "[lan] online battle: a frame every %d ticks, instead of the game's 3\n", ticks);
    }
    call(uint32_t(g_ctx->lr), func_0038B604__lifted, app, ticks);
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(001071F0, History_At, DECOMP_NONE)
DECOMP_EXPORT(0038B604, App_SetRate, DECOMP_NONE)
