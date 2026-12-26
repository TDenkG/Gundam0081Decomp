// lan_motion.cpp -- records how the other players' suits move in an online battle, to find where delay and jitter come from.
// On while LAN play is, for ten minutes of battle at most; U0081_LAN_MOTION=0 turns it off. Two copies on one PC share one
// real clock, so their two files show how long each step takes.
//
// How the game does it: every player's state goes to the host (packet 8, into netdata's slots), the host moves everybody and
// sends a snapshot of all of them each frame (packet 9, a ring of 30 with the shared time each is of), and every machine, the
// host too, shows the others as they were a little before now (lan_view.cpp). A PC's own suit has the number 0x28 or 0x29
// besides, where it is moved at once.
#include "u0081/guest.h"
#include "u0081/port/lan_motion.h"
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <string>

namespace u0081::port {
namespace {
constexpr uint32_t kBattle = 0x14FB820, kNet = 0x14FB768, kUnits = 0x14F9244;       // pointers to the battle, the network data, the units
bool sane(uint32_t p) { return p >= 0x10000 && p < 0xD0000000u; }
void vec(uint32_t a, float* v) { for (uint32_t i = 0; i < 3; ++i) v[i] = rdf(a + i * 4); }
} // namespace

void lan_motion_frame() {
    static const bool on = [] { const char* n = std::getenv("PS3_NET_ONLINE"); const char* v = std::getenv("U0081_LAN_MOTION"); return n && *n == '1' && !(v && *v == '0'); }();
    if (!on) return;
    static std::FILE* f = nullptr; static bool failed = false; static long frames = 0;
    const uint32_t battle = rd32(kBattle), net = rd32(kNet), units = rd32(kUnits);
    if (failed || frames > 10 * 60 * 60 || !sane(battle) || !sane(net) || !sane(units)) return;
    LanFrame h{ { 'L', 'A', 'N', 'm' }, 0, std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count(),
                rdf(battle + 0x38), rdf(battle + 0x40), rdf(battle + 0x3C), rdf(battle + 0x44), rd32(battle + 0x24), 0, 0, rd32(net + 0xCCC), rdf(0xD8D890) };
    if (h.index < 30) { h.newest = rdf(net + h.index * 16 + 0xCD4); h.newest2 = rdf(net + (h.index + 29) % 30 * 16 + 0xCD4); }
    LanUnit u[8];
    for (uint32_t i = 0; i < 24 && h.units < 8; ++i) {
        const uint32_t id = rd32(units + 0x18 + i * 4), o = rd32(units + 0x78 + i * 4);
        if (id == 0xFFFFFFFFu || ((id & 0xFFFFFF) >= 8 && (id & 0xFFFFFF) - 0x28 >= 2) || !sane(o) || rd8(o + 0x9F64) != 0 || rd32(o + 0x3F4) != id) continue;
        LanUnit& w = u[h.units++]; w = LanUnit{};
        w.id = id; w.kind = rd32(o + 0x400); w.flags = rd8(o + 0xB21C) | uint32_t(rd8(o + 0xB21D)) << 8;
        vec(o + 0x3F0 + 0x50, w.host_body); vec(o + 0x1C50 + 0x50, w.shown_body); vec(o + 0xA1A0 + 0x30, w.target); vec(o + 0x9C70 + 0x50, w.controls_pos);
        w.controls[0] = rd32(o + 0x9C70 + 4); w.controls[1] = rd32(o + 0x9C70 + 0x30); vec(o + 0x9C70 + 0x40, w.controls_dir);
        if (const uint32_t c = rd32(o + 0x9C60); sane(c)) { w.own_controls[0] = rd32(c + 4); w.own_controls[1] = rd32(c + 0x30); vec(c + 0x40, w.own_dir); }
        if ((id & 0xFFFFFF) < 8) for (uint32_t k = 0; k < 16; ++k) w.slot[k] = rd32(net + 0x7C + (id & 0xFFFFFF) * 0xC0 + k * 4);
    }
    if (!h.units) return;
    if (!f) {
        const char* p = std::getenv("PS3_NET_P2P_PORT"); const std::string name = std::string("lan_motion_") + (p ? p : "0") + ".bin";
        f = std::fopen(name.c_str(), "wb"); if (!f) { failed = true; return; }
        std::fprintf(stderr, "[lan] recording how the players' suits move: %s\n", name.c_str());
    }
    std::fwrite(&h, sizeof h, 1, f); std::fwrite(u, sizeof(LanUnit), h.units, f);
    if (++frames % 30 == 0) std::fflush(f);
}
} // namespace u0081::port
