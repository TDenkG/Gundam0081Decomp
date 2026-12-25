// map_edge.cpp -- walking past the edge of the mission's area. A deliberate change, off unless asked for (console.h).
//
// The edge is four invisible walls that the game puts round the area (0x20C41C), in a collision group of their own, 10.
// Every step a unit takes says which groups stop it: a bit each, in the third argument of Character_Move (0x8D67DC). The
// game itself leaves out bit 10 for the computer's suits; here the player's does the same. The ground, buildings and
// other suits still stop it.
//
// The player is two units: the suit that is seen (id 0x01000000, kind 4) is put where a second one is (0x01000028, kind 0:
// moved by who plays here), and only that one takes steps. All of a suit's steps come from Unit_MoveStep (0x1422AC).
#include "u0081/guest.h"
#include "u0081/port/console.h"
#include <atomic>
#include <cmath>
#include <cstdio>
#include <algorithm>

void func_008D67DC__lifted(ppu_context*);
void func_008D67CC(ppu_context*);
void func_008D653C(ppu_context*);

namespace u0081 {
namespace {
constexpr uint32_t kEdge = 1u << 10, kPlaysHere = 0;
// the call in Unit_MoveStep, by where it returns to; how far into the unit's record the handle it passes is, and the unit's kind
constexpr uint32_t kMoveStep = 0x00142644, kHandle = 0xA32C, kKind = 0x400;
bool g_have = false, g_walls = true; float g_home[3], g_last[3];
std::atomic<bool> g_paused{false};                    // no battle on screen for a while: a pause, or another mission

float far_from(const float* a, const float* b) { const float x = a[0] - b[0], z = a[2] - b[2]; return std::sqrt(x * x + z * z); }
} // namespace
namespace port {
void map_edge_frame(bool in_battle) { static int away = 0; away = in_battle ? 0 : away + 1; if (away > 60) g_paused = true; }
} // namespace port

// 0x8D67DC. One step of a character: `handle`, the step, and the groups that stop it.
void Character_Move(uint32_t handle, uint32_t step, uint32_t groups) {
    const uint32_t lr = uint32_t(g_ctx->lr); const uint64_t toc = g_ctx->gpr[2];
    port::Tweaks& t = port::g_tweaks;
    if (lr == kMoveStep && rd32(handle - kHandle + kKind) == kPlaysHere) {
        const bool walls = t.walls;
        // where to go back to: the place it was when the edge went off, or where this mission had it first
        float now[3];
        {
            Frame f(0x90); const uint32_t p = f.at(0x70);
            call(0x0013D0A4, func_008D653C, p, handle); g_ctx->gpr[2] = toc;
            for (int i = 0; i < 3; ++i) now[i] = rdf(p + 4 * i);
        }
        const bool elsewhere = g_paused.exchange(false) && far_from(now, g_last) > 20.0f;          // another mission, not a pause
        std::copy(now, now + 3, g_last);
        if (!g_have || elsewhere || g_walls != walls) {
            if (walls && g_have && !elsewhere) std::fprintf(stderr, "[edge] on at %.0f %.0f %.0f\n", now[0], now[1], now[2]);
            else {
                std::copy(now, now + 3, g_home); g_have = true;
                std::fprintf(stderr, "[edge] %s at %.0f %.0f %.0f\n", walls ? "the mission begins" : "off", now[0], now[1], now[2]);
            }
        }
        g_walls = walls;
        if (t.back.exchange(false)) {
            std::fprintf(stderr, "[edge] back from %.0f %.0f %.0f\n", now[0], now[1], now[2]);
            {
                Frame f(0x90); const uint32_t p = f.at(0x70);
                for (int i = 0; i < 3; ++i) wrf(p + 4 * i, g_home[i] + (i == 1 ? 2.0f : 0.0f));
                call(0x0013D20C, func_008D67CC, handle, p); g_ctx->gpr[2] = toc;
            }
            wr64(uint32_t(g_ctx->gpr[1]) + 0x28, toc); g_ctx->lr = lr;             // (the caller takes its r2 from there)
            return;
        }
        if (!walls) groups &= ~kEdge;
    }
    call(lr, func_008D67DC__lifted, handle, step, groups);
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(008D67DC, Character_Move, DECOMP_NONE)
