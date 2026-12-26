// ground_point.cpp -- places on the ground that follow somebody, with a deliberate change.
//
// The air of a stage (hot air, blown sand) is held by a chain of points (0x316CEC goes through them once a frame): one 30 m
// ahead of the player, one on the ground under that, one 10 m above it, and the effect. The one on the ground (class at
// 0xD1A068) asks for a ray down, and the answer is there in the next frame. In the frame it asks it says "not known", and
// what hangs on it stays where it was; in the frame it knows, it is where the ray was asked for, a frame ago. So the hot air
// stood still in one frame and went two steps in the next, for ever, at 30 fps as at 60: the skyline shook, more the faster
// the player went. The original does it on a PS3 too.
//
// Here the point goes along with the one it follows in every frame: the last known height, and the step made since it asked.
// U0081_GROUND=0 gives the original back.
#include "u0081/guest.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <unordered_map>

void func_0031A374__lifted(ppu_context*);
void func_00318700(ppu_context*);   // a point's description
void func_00318738(ppu_context*);   // the point it follows, or 0
void func_003188AC(ppu_context*);   // the matrix of what it follows
void func_0090EEB4(ppu_context*);   // brings a point up to date, if it isn't yet in this frame

namespace u0081 {
namespace {
struct Place { float x, y, z; };
struct Known { Place asked{}, at{}; bool any = false; int silent = 0; };         // where it was asked for; what the ground was; how many frames without an answer
std::unordered_map<uint32_t, Known> g_known;                                     // (the game's main thread only)
bool wanted() { static const bool on = [] { const char* e = std::getenv("U0081_GROUND"); return !(e && *e == '0'); }(); return on; }
Place place(uint32_t matrix) { return {rdf(matrix + 0x30), rdf(matrix + 0x34), rdf(matrix + 0x38)}; }
constexpr uint32_t kDown = 8, kTurnsAlong = 0x40;                               // the description's +0x10: the ray goes down; turned as what it follows
constexpr int kPatience = 4; constexpr float kLeap = 60.0f;                      // put elsewhere: another scene
} // namespace

// 0x31A374. A point on the ground, once a frame: 1 when it knows where it is.
uint64_t GroundPoint_Update(uint32_t self) {
    const uint32_t lr = uint32_t(g_ctx->lr); const uint64_t toc = g_ctx->gpr[2]; const bool first = rd8(self + 0x304) == 0;
    if (!wanted()) return call<uint64_t>(lr, func_0031A374__lifted, self);
    // what it follows first: in a frame with an answer the game asks for that only later
    const uint32_t ahead = call<uint32_t>(lr, func_00318738, self); g_ctx->gpr[2] = toc; if (ahead) { call(lr, func_0090EEB4, ahead); g_ctx->gpr[2] = toc; }
    const uint64_t knows = call<uint64_t>(lr, func_0031A374__lifted, self); g_ctx->gpr[2] = toc;
    const uint32_t about = call<uint32_t>(lr, func_00318700, self); g_ctx->gpr[2] = toc; if (!about || !(rd32(about + 0x10) & kDown)) return knows;
    const uint32_t matrix = call<uint32_t>(lr, func_003188AC, self); g_ctx->gpr[2] = toc; const Place now = place(matrix); Known& k = g_known[self]; if (first) k = {};
    if (uint8_t(knows)) { k.at = place(self + 0x10); k.any = true; k.silent = 0; }
    else { const bool lost = ++k.silent > kPatience; if (lost) k.any = false; }
    const float x = now.x - k.asked.x, z = now.z - k.asked.z; const bool near_ = std::fabs(x) < kLeap && std::fabs(z) < kLeap;
    if (!uint8_t(knows)) {
        // it has just asked, from here. What it knew holds until the answer comes
        if (k.any && near_) { k.at.x += x; k.at.z += z; } else k.any = false;
        k.asked = now; if (!k.any) return knows;
        if (rd32(about + 0x10) & kTurnsAlong) for (uint32_t i = 0; i < 0x30; i += 4) wr32(self + 0x10 + i, rd32(matrix + i));
        wrf(self + 0x40, k.at.x); wrf(self + 0x44, k.at.y); wrf(self + 0x48, k.at.z); return 1;
    }
    if (near_) { k.at.x += x; k.at.z += z; k.asked = now; wrf(self + 0x40, k.at.x); wrf(self + 0x48, k.at.z); }
    return knows;
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0031A374, GroundPoint_Update, DECOMP_NONE)
