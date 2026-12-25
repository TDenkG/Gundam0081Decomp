// camera.cpp -- a wider view in battle, and battles drawn for screens wider
// than 16:9. Deliberate changes; with the default settings (100%, ultrawide
// off) every value passed on is the original's, bit for bit.
//
// Each frame the camera manager (0x2A600, CAppCameraManager) copies the active
// game camera to the engine camera: eye, target, up, and the field of view
// through 0x81530C. Drawing, shadows, lens flares, culling and the on-screen
// position of enemies are all worked out from the engine camera, so changing
// the angle there keeps them in agreement. Cutscene cameras (CAppCameraAnim,
// CAppCameraDirection) are left as they were framed.
//
// The stage's colour filter is an environment effect: a sheet hung in front of
// the camera, just big enough for the original view. 0x31B45C places it; see
// EnvEffect_Place.
//
// Engine camera: +0x40 near, +0x44 far, +0x48 width of a flat (2D) view,
// +0x58 vertical angle in radians, +0xAC flags (0x80 = flat), +0xBC the shape
// used for culling and on-screen tests.
#include "u0081/guest.h"
#include "u0081/port/display.h"
#include "u0081/port/scene_list.h"
#include <atomic>
#include <cmath>
#include <cstdio>
#include <map>
#include <mutex>

void func_0002A600__lifted(ppu_context*);
void func_0081530C__lifted(ppu_context*);
void func_00815378__lifted(ppu_context*);
void func_00846140__lifted(ppu_context*);
void func_0031B45C__lifted(ppu_context*);
void func_00825300__lifted(ppu_context*);

namespace u0081 {
void draw_distance_camera(uint32_t camera);      // draw_distance.cpp
void draw_distance_frame();
namespace {
using port::g_display;
constexpr uint32_t kGmUnitCamera = 0x00D15770;      // vtables
constexpr uint32_t kGmCameraBeforeUnit = 0x00D18640;
constexpr uint32_t kBattle = 0x014FB820;            // the battle object's pointer
constexpr uint32_t kDrawShape = 0x00D89C9C;         // 16:9, read by 0x846140 only
constexpr uint32_t kCameraShape = 0x00D8952C;       // 16:9, given to each new camera (0x819DE0)
constexpr float k169 = 16.0f / 9.0f;

PPU_THREAD_LOCAL bool t_battle_view = false;        // 0x2A600 is copying a battle camera
std::atomic<float> g_widened{1.0f};                 // how much more the view takes in than the original did

float battle_shape() { return g_display.in_battle.load() ? g_display.shape.load() : k169; }
bool is_wide(float a) { return a > k169 * 1.005f; }

// Zoomed-in views (scopes) keep their zoom: the change fades out between 3/4
// and 3/8 of the usual angle.
constexpr float kUsual = 0.7f;                       // about 40 degrees
double widened(double angle) {
    const int pct = g_display.fov_percent.load();
    if (pct == 100 || !(angle > 0.01 && angle < 2.6)) return angle;
    double part = (angle / kUsual - 0.375) / 0.375;
    part = part < 0 ? 0 : part > 1 ? 1 : part;
    const double k = 1.0 + (pct / 100.0 - 1.0) * part;
    return double(float(2.0 * std::atan(std::tan(angle * 0.5) * k)));
}
} // namespace

// 0x2A600, once a frame: the active camera to the engine.
void AppCameraManager_Apply(uint32_t manager) {
    port::display_poll();
    g_display.in_battle = rd32(kBattle) != 0;
    draw_distance_frame();
    const int32_t active = int32_t(rd32(manager + 0x1C));
    uint32_t cam = 0, vt = 0;
    if (active >= 0 && active < 16) { cam = rd32(manager + uint32_t(active) * 0x30 + 0x7C); if (cam) vt = rd32(cam); }
    static uint32_t last_vt = 1;
    if (vt != last_vt) { last_vt = vt; std::fprintf(stderr, "[camera] now %08X (slot %d), battle %d\n", vt, active, int(g_display.in_battle.load())); }
    g_widened = is_wide(battle_shape()) ? battle_shape() / k169 : 1.0f;
    t_battle_view = vt == kGmUnitCamera || vt == kGmCameraBeforeUnit;
    call(uint32_t(g_ctx->lr), func_0002A600__lifted, manager);
    t_battle_view = false;
}

// 0x81530C. The engine camera's field of view.
void Camera_SetFov(double angle, uint32_t camera) {
    const double used = t_battle_view ? widened(angle) : angle;
    static float last_a = -1, last_u = -1; static int lines = 0;
    if ((std::fabs(float(angle) - last_a) > 0.02f || std::fabs(float(used) - last_u) > 0.02f) && lines < 400) {
        ++lines; last_a = float(angle); last_u = float(used);
        std::fprintf(stderr, "[camera] angle %.1f -> %.1f degrees%s\n", angle * 57.29578, used * 57.29578, t_battle_view ? "" : " (not a battle camera)");
    }
    if (t_battle_view) {
        if (used != angle) g_widened = g_widened * float(std::tan(used * 0.5) / std::tan(angle * 0.5));
        // The near limit (camera+0x40) must stay the game's. Effects take theirs from another
        // record; with two different ones the same place has two depths, further apart the
        // further away, and thrusters shone through distant suits.
    }
    call(uint32_t(g_ctx->lr), func_0081530C__lifted, used, camera);
}

// Environment effects (CGmEnvEffectManager): records of 0x8C bytes, with +0x0C
// the parent record (or beyond the last one) and +0x08 what a parentless one
// hangs from.
constexpr uint32_t kEnvRecords = 0x0150BAA0, kOnCamera = 0xB804D7B0;
bool hangs_from_camera(uint32_t effect) {
    const uint32_t recs = rd32(kEnvRecords), count = rd32(rd32(kTOC + 0x118F * 4));
    int32_t i = int32_t(rd32(effect + 8));
    if (!recs || i < 0) return false;
    for (int depth = 0; depth < 8; ++depth) {
        const uint32_t rec = recs + uint32_t(i) * 0x8C, parent = rd32(rec + 0x0C);
        if (parent >= count) return rd32(rec + 8) == kOnCamera;
        i = int32_t(parent);
    }
    return false;
}

// 0x31B45C. Gives an environment effect its place: a matrix of three
// directions and a position. One that hangs from the camera is made larger
// across the line of sight, around it, by as much as the view was widened: on
// screen it is exactly where the original had it, at the original size, and as
// far away as it was. With the filter off it is put far behind the camera.
void EnvEffect_Place(uint32_t effect) {
    const uint32_t lr = uint32_t(g_ctx->lr); const float w = g_widened; const bool show = g_display.filter;
    if ((w == 1.0f && show) || !hangs_from_camera(effect)) { call(lr, func_0031B45C__lifted, effect); return; }
    const uint64_t toc = g_ctx->gpr[2];
    Frame f(0xC0);
    const uint32_t from = call<uint32_t>(0x0031B494, func_003188AC, effect), out = f.at(0x70);
    const uint32_t manager = rd32(rd32(kTOC + 0x118E * 4)), view = manager + 0x30 + rd32(manager + 0x18) * 0x40;
    float dir[3], eye[3], len = 0;
    for (int i = 0; i < 3; ++i) { dir[i] = rdf(view + 0x20 + 4 * i); eye[i] = rdf(view + 0x30 + 4 * i); len += dir[i] * dir[i]; }
    len = len > 0 ? 1.0f / std::sqrt(len) : 0.0f;
    for (float& v : dir) v *= len;
    float ahead = 0;
    for (int row = 0; row < 4; ++row) {
        float v[3], along = 0;
        for (int i = 0; i < 3; ++i) { v[i] = rdf(from + 16 * row + 4 * i) - (row == 3 ? eye[i] : 0.0f); along += v[i] * dir[i]; }
        for (int i = 0; i < 3; ++i) wrf(out + 16 * row + 4 * i, v[i] * w + (1.0f - w) * along * dir[i] + (row == 3 ? eye[i] : 0.0f));
        wr32(out + 16 * row + 12, rd32(from + 16 * row + 12));
        if (row == 3) ahead = along;
    }
    if (!show) {
        const float back = ahead >= 0 ? -1.0e5f : 1.0e5f;
        for (int i = 0; i < 3; ++i) wrf(out + 48 + 4 * i, eye[i] + back * dir[i]);
    }
    {   // each one once: how far away it was, for the log
        static std::map<uint32_t, int> seen; static std::mutex m; std::lock_guard<std::mutex> hold(m);
        if (seen.size() < 64 && !seen[rd32(effect + 8)]++)
            std::fprintf(stderr, "[filter] record %u on the camera, %.2f ahead of it, view widened x%.2f\n", rd32(effect + 8), ahead, w);
    }
    call(0x0031B4BC, func_008D5CBC, rd64(effect + 0x10), out);
    g_ctx->gpr[2] = toc;                               // the call went through a TOC switch
}

// 0x815378. Rebuilds the engine camera's matrices; the shape at +0xBC is what
// decides which objects are off-screen.
uint64_t Camera_Update(uint32_t camera) {
    // The game gives every camera the 16:9 at kCameraShape and never changes
    // it, so a wide shape there is one put in by an earlier call.
    const uint32_t bits = rd32(camera + 0xBC), usual = rd32(kCameraShape);
    const float want = battle_shape();
    if (bits == usual || is_wide(rdf(camera + 0xBC))) {
        if (is_wide(want)) wrf(camera + 0xBC, want);
        else if (bits != usual) wr32(camera + 0xBC, usual);
    }
    draw_distance_camera(camera);
    return call<uint64_t>(uint32_t(g_ctx->lr), func_00815378__lifted, camera);
}

// 0x846140. Sets up one view for drawing. A 3D view gets the battle's shape; a
// flat one (the HUD) is made wider by as much, so it keeps its proportions and
// sits in the middle.
void DrawView_Begin(uint32_t draw, uint32_t b, uint32_t c) {
    const uint32_t lr = uint32_t(g_ctx->lr);
    const uint32_t camera = rd32(draw + 0x12D0);
    const bool flat = (rd32(camera + 0xAC) & 0x80) != 0;
    {   // what kinds of view there are, once each
        static std::map<uint64_t, int> seen; static std::mutex m; std::lock_guard<std::mutex> hold(m);
        const uint32_t size = uint32_t(rd16(draw + 0x1314)) << 16 | rd16(draw + 0x1316);
        const uint64_t key = uint64_t(size) << 32 | (flat ? rd32(camera + 0x48) : 0) | uint64_t(rd16(draw + 0x130C) & 1);
        if (seen.size() < 64 && !seen[key]++)
            std::fprintf(stderr, "[view] %s %ux%u, width %.1f, near %.2f far %.1f, angle %.1f, scene %u, battle %d\n", flat ? "flat" : "3D",
                         size >> 16, size & 0xFFFF, flat ? rdf(camera + 0x48) : 0.0f, rdf(camera + 0x40), rdf(camera + 0x44),
                         rdf(camera + 0x58) * 57.29578, rd16(draw + 0x130C), int(g_display.in_battle.load()));
    }
    port::scene_view_over(draw);
    const float shape = battle_shape();
    if (!is_wide(shape)) { call(lr, func_00846140__lifted, draw, b, c); port::scene_view_ready(draw); return; }
    const uint32_t shape0 = rd32(kDrawShape), width0 = rd32(camera + 0x48);
    wrf(kDrawShape, shape);
    if (flat) wrf(camera + 0x48, rdf(camera + 0x48) * (shape / k169));
    call(lr, func_00846140__lifted, draw, b, c);
    wr32(kDrawShape, shape0);
    if (flat) wr32(camera + 0x48, width0);
    port::scene_view_ready(draw);
}

// 0x825300. Picks each model's detail level: the distance times model+0x104
// (and the view angle) is looked up in the model's table of distances. A
// model with 0 there always uses its best level. The detail distance setting
// makes the distances count for less.
void Model_PickDetail(uint32_t model, uint32_t camera) {
    const uint32_t lr = uint32_t(g_ctx->lr), scale = rd32(model + 0x104);
    const bool graded = rdf(model + 0x104) != 0.0f && rd16(rd32(model + 8) + 4) != 0;
    const int detail = g_display.detail;
    if (detail != 1 && graded) wrf(model + 0x104, detail == 0 ? 0.0f : rdf(model + 0x104) / float(detail));
    call(lr, func_00825300__lifted, model, camera);
    if (detail != 1 && graded) wr32(model + 0x104, scale);
    static std::atomic<uint32_t> all{0}, on{0}, lower{0};
    on += graded; lower += graded && detail != 0 && rd16(model + 0xC4) != 0;
    if ((++all & 0xFFFF) == 0)
        std::fprintf(stderr, "[detail] %u models drawn: %u choose by distance, %u drew a lower level\n", all.load(), on.load(), lower.load());
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0002A600, AppCameraManager_Apply, DECOMP_NONE)
DECOMP_EXPORT(0081530C, Camera_SetFov, DECOMP_NONE)
DECOMP_EXPORT(00815378, Camera_Update, DECOMP_NONE)
DECOMP_EXPORT(0031B45C, EnvEffect_Place, DECOMP_NONE)
DECOMP_EXPORT(00846140, DrawView_Begin, DECOMP_NONE)
DECOMP_EXPORT(00825300, Model_PickDetail, DECOMP_NONE)
