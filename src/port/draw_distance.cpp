// draw_distance.cpp -- how far the scenery is drawn in battle. A deliberate
// change; at 1x every value passed on is the original's.
//
// A stage has a far limit (2400 in the desert), past which nothing is drawn. So
// that nobody sees the cut, the shaders turn scenery into the sky over the last
// stretch before it (2250 to 2400): mesas that dissolve and come back as one
// walks. Both are moved out by the same distance here. The stage's haze, which
// grows with distance on its own, stays as it is.
//
// The stage's numbers are in one record (its address at 0xD74780): +0x20 the far
// limit, +0x24 the near one, +0x04 the battle's camera. 0x2E66C gives the limits to
// the camera, 0x2C6DC everything else to what the shaders get. Other cameras (the
// effects have their own) must have the same limit, or the same place has two
// depths: see Camera_SetFov. Camera_Update sees them all, and calls draw_distance_camera.
#include "u0081/guest.h"
#include "u0081/port/display.h"
#include <algorithm>
#include <cmath>
#include <cstdio>

void func_0002E66C__lifted(ppu_context*);
void func_0002C6DC__lifted(ppu_context*);
void func_008D5BAC(ppu_context*);

namespace u0081 {
namespace {
using port::g_display;
constexpr uint32_t kStage = 0x00D74780, kLayers = 4, kLayer = 0x34, kFadeFrom = 0x28, kFadeTo = 0x2C;
constexpr float kUnlimited = 8000.0f;                // more than any stage is across
float g_was = 0, g_is = 0, g_before = 0;             // the stage's limit, the one in use, and the one in use before that

float wanted(float far_) {
    const int k = g_display.distance;
    if (!g_display.in_battle || k == 1 || !(far_ > 100.0f && far_ < 1.0e5f)) return far_;
    return k == 0 ? std::max(far_, kUnlimited) : far_ * (k == 15 ? 1.5f : float(k));
}
} // namespace

// 0x2E66C. The stage's near and far limits to its cameras.
void Stage_SetLimits(uint32_t unused) {
    const uint32_t lr = uint32_t(g_ctx->lr), stage = rd32(kStage), bits = rd32(stage + 0x20);
    const float was = rdf(stage + 0x20), is = wanted(was);
    if (is != g_is) g_before = g_is;
    if (is != was || g_is != g_was) std::fprintf(stderr, "[distance] the stage's far limit %.0f -> %.0f\n", was, is);
    g_was = was; g_is = is;
    if (is != was) wrf(stage + 0x20, is);
    call(lr, func_0002E66C__lifted, unused);
    if (is != was) wr32(stage + 0x20, bits);
}

// 0x2C6DC. The stage's light, haze and fade to what the shaders get; `which`: one of two.
void Stage_SetLook(uint32_t unused, uint32_t which) {
    const uint32_t lr = uint32_t(g_ctx->lr); const uint64_t toc = g_ctx->gpr[2];
    call(lr, func_0002C6DC__lifted, unused, which);
    const float out = g_is - g_was; if (!(out > 0)) return;
    Frame f(0x80);
    const uint32_t look = call<uint32_t>(0x0002C704, func_008D5BAC, which); g_ctx->gpr[2] = toc;      // (it is in another part of the program)
    if (!look) return;
    for (uint32_t i = 0; i < kLayers; ++i) for (uint32_t at : {kFadeFrom, kFadeTo}) wrf(look + i * kLayer + at, rdf(look + i * kLayer + at) + out);
}

// From Camera_Update, for every camera in space before it is worked out.
void draw_distance_camera(uint32_t camera) {
    if (rd32(camera + 0xAC) & 0x80) return;            // flat: the display
    const float now = rdf(camera + 0x44);
    if (g_is != g_was && now == g_was) wrf(camera + 0x44, g_is);
    else if (g_before != 0 && now == g_before && g_before != g_is && g_is != 0) wrf(camera + 0x44, g_is);
}

// Once a frame. A stage may be set up before the battle counts as begun, and the setting may change.
void draw_distance_frame() {
    static bool in_battle = false; static int setting = 1;
    const bool b = g_display.in_battle; const int k = g_display.distance;
    const bool again = (b && !in_battle) || (b && k != setting); in_battle = b; setting = k;
    const uint32_t stage = rd32(kStage);
    if (!again || !stage || !rd32(stage + 4) || !rd32(stage + 0x0C) || wanted(rdf(stage + 0x20)) == g_is) return;
    Stage_SetLimits(stage); Stage_SetLook(stage, 0); Stage_SetLook(stage, 1);
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0002E66C, Stage_SetLimits, DECOMP_NONE)
DECOMP_EXPORT(0002C6DC, Stage_SetLook, DECOMP_NONE)
