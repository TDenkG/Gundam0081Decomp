// shadow_map.cpp -- the sun's shadow map stands still, and nothing drops out of it. Deliberate changes; U0081_SHADOW_MAP=0: as the game has it.
//
// The game lays its map out anew for every view, stretched in perspective so that what is near gets more of it (0x84D3C4). One
// texel of it is 0.45 to 2 units on the ground, another size and in another place with each move of the camera, so the edges of
// shadows crept about whenever one looked around. In battle it is always the same square of ground here, about the camera and a
// little wider than the stage's shadows reach (1,240 units for the desert's 600): 0.6 units a texel everywhere, and it only moves
// by whole texels, 64 at a time. The shop and the hangar, where all is small and near, keep the game's.
//
// What is drawn into it is chosen by 0x850A54: a sphere about the thing, and the way of the light. It looked at six points of
// that way, where the light goes through the planes of the view; a rock whose middle's shadow passes beside the view, but whose
// own width reaches in, was missed. In the desert that took away rocks 300 units wide, with all their shadow, while one turned.
#include "u0081/guest.h"
#include "u0081/game/gi_draw.h"
#include "u0081/port/display.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>

void func_00850A54__lifted(ppu_context*);
void func_0084D3C4__lifted(ppu_context*);

namespace u0081 {
namespace {
bool on() { static const bool v = [] { const char* e = std::getenv("U0081_SHADOW_MAP"); return !e || *e != '0'; }(); return v; }
// Of a view: from the world to the light, how that is brought onto the map, and the perspective; the map is drawn and looked up with the three multiplied.
constexpr uint32_t kToLight = 0x16B0, kOnto = 0x16F0, kPerspective = 0x1730, kSunWay = 0x17EC, kReach = 0x110;       // kReach: of a stage, how far shadows are drawn
constexpr double kDeep = 1.7e-4, kW = 1.5;      // kDeep: of the map's depth for a unit; kW: as the game's w near by, so that the depth offset does the same
double dot(const double* a, const double* b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
} // namespace

// 0x850A54. Does anything of a sphere, or of the shadow it throws the way `way`, come into a view? Six planes of 0x1C bytes: +0xC how far, +0x10 which way is in.
uint32_t View_SeesShadow(uint32_t planes, uint32_t middle, uint32_t unused, uint32_t way) {
    const uint32_t lr = uint32_t(g_ctx->lr); const float radius = float(g_ctx->fpr[1]);
    if (call<uint32_t>(lr, func_00850A54__lifted, planes, middle, unused, way) & 0xFF) return 1;
    if (!on()) return 0;
    // Out only if it begins outside a plane and does not come any nearer to it: never too few, now and then one too many.
    for (uint32_t i = 0; i < 6; ++i) {
        const uint32_t p = planes + i * 0x1C; float far_ = rdf(p + 0xC), nearer = 0;
        for (uint32_t k = 0; k < 3; ++k) { const float n = rdf(p + 0x10 + k * 4); far_ += n * rdf(middle + k * 4); nearer += n * rdf(way + k * 4); }
        if (far_ < -radius && nearer <= 0) return 0;
    }
    return 1;
}

// 0x84D3C4. How the sun's map lies for a view.
void ShadowMap_Fit(uint32_t view) {
    call(uint32_t(g_ctx->lr), func_0084D3C4__lifted, view); if (!on() || !port::g_display.in_battle) return;
    const double reach = rdf(rd32(view + gi_view::kStages) + rd16(view + gi_view::kStage) * 0x170u + kReach); if (!(reach >= 200 && reach <= 1000)) return;
    const double kHalf = reach + 20, kStep = 64 * 2 * kHalf / 2048;
    const uint32_t camera = rd32(view + gi_view::kCamera); double eye[3], z[3], l = 0;
    for (uint32_t k = 0; k < 3; ++k) { eye[k] = rdf(camera + k * 4); z[k] = -double(rdf(view + kSunWay + k * 4)); l += z[k] * z[k]; }
    l = std::sqrt(l); if (!(l > 0.5 && l < 2) || !std::isfinite(eye[0] + eye[1] + eye[2])) return;
    for (double& v : z) v /= l;
    const double up[3] = {0, std::fabs(z[1]) < 0.98 ? 1.0 : 0.0, std::fabs(z[1]) < 0.98 ? 0.0 : 1.0};
    double x[3] = {up[1] * z[2] - up[2] * z[1], up[2] * z[0] - up[0] * z[2], up[0] * z[1] - up[1] * z[0]}; const double lx = std::sqrt(dot(x, x)); for (double& v : x) v /= lx;
    const double y[3] = {z[1] * x[2] - z[2] * x[1], z[2] * x[0] - z[0] * x[2], z[0] * x[1] - z[1] * x[0]};
    const double* axis[3] = {x, y, z}; double at[3]; for (int k = 0; k < 3; ++k) at[k] = std::floor(dot(eye, axis[k]) / kStep + 0.5) * kStep;
    // All of it in the first of the three; the other two do nothing.
    const double wide = kW / kHalf, deep = -kDeep * kW;
    const auto put = [&](uint32_t to, const double (&m)[4][4]) { for (uint32_t r = 0; r < 4; ++r) for (uint32_t c = 0; c < 4; ++c) wrf(view + to + (r * 4 + c) * 4, float(m[r][c])); };
    const double whole[4][4] = {{x[0] * wide, y[0] * wide, z[0] * deep, 0}, {x[1] * wide, y[1] * wide, z[1] * deep, 0}, {x[2] * wide, y[2] * wide, z[2] * deep, 0}, {-at[0] * wide, -at[1] * wide, (0.5 + kDeep * at[2]) * kW, kW}};
    // (0x16B0 is used elsewhere too and stays; the second one undoes it: it only turns and moves.)
    double t[4][4], back[4][4] = {}, m[4][4]; for (uint32_t r = 0; r < 4; ++r) for (uint32_t c = 0; c < 4; ++c) t[r][c] = rdf(view + kToLight + (r * 4 + c) * 4);
    for (int r = 0; r < 3; ++r) for (int c = 0; c < 3; ++c) back[r][c] = t[c][r];
    for (int c = 0; c < 3; ++c) back[3][c] = -(t[3][0] * back[0][c] + t[3][1] * back[1][c] + t[3][2] * back[2][c]);
    back[3][3] = 1; double off = 0; for (int a = 0; a < 3; ++a) for (int b = 0; b < 3; ++b) off = std::fmax(off, std::fabs(dot(t[a], t[b]) - (a == b)));
    if (off > 1e-3) { static bool told = false; if (!told) { told = true; std::fprintf(stderr, "[shadow map] the light's axes are not square (%.4f): the game's own map\n", off); } return; }
    for (int r = 0; r < 4; ++r) for (int c = 0; c < 4; ++c) { m[r][c] = 0; for (int k = 0; k < 4; ++k) m[r][c] += back[r][k] * whole[k][c]; }
    const double one[4][4] = {{1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0}, {0, 0, 0, 1}}; put(kOnto, m); put(kPerspective, one);
    static bool told = false; if (!told) { told = true; std::fprintf(stderr, "[shadow map] fixed in the world, %.0f units across, light %.3f %.3f %.3f\n", 2 * kHalf, -z[0], -z[1], -z[2]); }
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(00850A54, View_SeesShadow, DECOMP_NONE)
DECOMP_EXPORT(0084D3C4, ShadowMap_Fit, DECOMP_NONE)
