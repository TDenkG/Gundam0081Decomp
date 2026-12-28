// smooth.cpp -- pictures in between two frames of the game, for screens faster than 60 Hz.
//
// The game goes on at 60 steps a second. Its drawing passes through here on the way to
// the graphics engine's backend and is remembered: every draw with its constants
// (matrices, colours) and the vertices it brought along. A picture part way between two
// frames is the newer frame drawn again, each draw's constants and vertices blended with
// those of the same draw in the older one. Blended matrices put each point on the line
// between its two places on the screen, which is what the eye expects at this distance.
//
// The second drawing has targets of its own ("twins"), so the game's own pictures, some
// of which carry over into its next frame, stay as they are.
//
// The rate can change while playing. At 60 and below only what has to be known later is
// noted (targets, views, programs); the drawing goes straight to the engine's backend.
#include "u0081/port/smooth.h"
#include "u0081/port/track.h"
#include "quad_pairs.h"
#include "carried.h"
#include "recipe.h"
#include "rows_camera.h"
#include "scrolled_mesh.h"
#include "picture_slide.h"
#include "u0081/port/objects.h"
#include "u0081/port/effects.h"
#include "same_corners.h"
#include "smooth_plan.h"
#include <algorithm>
#include <array>
#include <atomic>
#include <bit>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <ctime>
#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <unordered_map>
#include <string>
#include <vector>

namespace {
constexpr int kKeep = 3;                                            // frames remembered
enum Kind : uint8_t { kTargets, kPipeline, kVs, kPs, kTex, kVtex, kViewport, kScissor, kStencil, kBounds, kBlendColor, kBias, kClass, kDraw, kDrawBuf,
                      kClearColor, kClearDepth, kClearDepthRect, kClearColorRect, kDepthSnap, kDepthSnap8, kColorSnap, kCube, kView, kDepthBlit };
struct Cmd { Kind kind; uint32_t a[7]; uint32_t at, bytes; };     // at/bytes: in the frame's data
struct Draw {                                                      // what a draw is known by, and where its numbers are
    uint64_t same, like, thing, recipe, model, code, reads, pictures, shape;                                  // with / without its vertex count; whatever is left over in the settings, and at any size of the picture it is drawn into; the model alone, whatever it is painted with
    uint32_t shape_count, vs, vs_bytes, ps, ps_bytes, v, v_bytes, stride, count, bones, pass, pipe, unit, quad, at, ids = 0, card = 0; bool text, placed_; bool flat, placed, other_corners, rows, trees;
    u0081::port::Object object;                                      // what it is, by the game's own list (objects.h), if anybody asks
    int before = -1, guess = -1, camera = -1;                                   // the same draw in the older frame; or where it would have been, in g_guess; or, for trees, one that was seen by the same camera
    const u0081::port::Moved* moved = nullptr; const u0081::port::Bent* bent = nullptr;                     // told by the game: the thing's own move, when it has no older self here
};
// Bytes that are written right after they are asked for: not cleared first (5 MB a frame).
template <class T> struct Raw : std::allocator<T> { template <class U> struct rebind { using other = Raw<U>; }; Raw() = default; template <class U> Raw(const Raw<U>&) {} template <class U> void construct(U*) noexcept {} template <class U, class A, class... B> void construct(U* p, A&& a, B&&... b) { ::new (static_cast<void*>(p)) U(std::forward<A>(a), std::forward<B>(b)...); } };
using Bytes = std::vector<uint8_t, Raw<uint8_t>>;
struct Frame {
    std::vector<Cmd> cmd; Bytes data; std::vector<Draw> draw; uint32_t shown = 0; bool part = false;      // part: its beginning is lost
    void clear() { cmd.clear(); data.clear(); draw.clear(); shown = 0; part = false; }
    uint32_t put(const void* p, uint32_t n) { const uint32_t at = uint32_t(data.size()); data.resize(at + ((n + 15u) & ~15u)); if (n) std::memcpy(data.data() + at, p, n); return at; }
};
struct Target { bool depth; rsx_be_format fmt; uint32_t w, h, cls, twin = 0; uint32_t drawn = 0; uint32_t start = 0, started = 0, earlier = 0; bool touched = true, wanted = false; uint32_t want = 0, used = 0, since = 0; };          // wanted: the newest frame needs what was in it before; want: when one last did; used: when the game last drew on it, since: when it began to
struct View { uint32_t target, remap, fmt; };
struct Program { bool placed = false, rows = false, trees = false; uint32_t bones = 0; uint64_t code = 0, reads = 0, recipe = 0, pictures = 0; uint32_t units = 0; bool covers[4] = {}, tests = false, sees_depth = false; uint32_t blocks = 0xFFFF; };       // blocks: which runs of 32 constants it reads (a table's: from its start on), as the engine works it out
// rows: its matrix to the screen lies the other way round, a row to a constant; trees: each corner brings the matrix of its own tree along
// covers: each target's pixel replaced, whatever was there (and if it isn't dropped); sees_depth: what is in the depth target decides something
// placed: constants 256-259 are the object's matrix to the screen; bones: where its table of bone matrices starts; code: its text, whatever else the pipeline sets; reads: which of 256-319 it uses; pictures: where matrices for its pictures start (picture_slide.h)
// recipe, units: what it is but for leftovers, and the pictures it looks at (recipe.h)
extern "C" int g_rsx_capture_on; extern "C" void rsx_capture_method(u32 method, u32 arg);   // the frame recorder (toolkit)
extern "C" void u0081_copy_target(u32 src, u32 dst);               // in the backend: one whole target onto another like it

const rsx_draw_backend* R; rsx_draw_backend P;                      // the real one, and this one
Frame g_f[kKeep]; int g_now = 0; uint32_t g_run = 0, g_frame = 1, g_paired = 0;
std::unordered_map<uint32_t, Target> g_target; std::unordered_map<uint32_t, View> g_view;
std::unordered_map<uint32_t, Program> g_program;
std::unordered_map<uint32_t, uint32_t> g_made;                      // a snapshot's handle -> its twin's
std::vector<uint32_t> g_dead_tex, g_dead_buf, g_dead_pipe;          // let go by the engine, but still in the newest frame
uint32_t g_cls = 0, g_pipe = 0, g_vs = 0, g_vs_n = 0, g_ps = 0, g_ps_n = 0, g_draw_cls = 0, g_rt = 0, g_tex_now[RSX_BE_MAX_TEXTURES] = {}; bool g_vs_ok = false; uint64_t g_tex_key = 0;
int g_matched, g_moved, g_unstarted;
#ifdef U0081_SMOOTH_TEST
constexpr bool g_on = true;
#else
bool g_on = false;                                                  // frames are being remembered; changes only between two of them
#endif

Frame& now() { return g_f[g_now]; }
Cmd& rec(Kind k) { now().cmd.push_back(Cmd{k, {}, 0, 0}); return now().cmd.back(); }
void rec_data(Kind k, const void* p, uint32_t n) { const uint32_t at = now().put(p, n); Cmd& c = rec(k); c.at = at; c.bytes = n; }
uint64_t mix(uint64_t h, uint64_t v) { h = (h ^ v) * 0x9E3779B97F4A7C15ull; return h ^ h >> 29; }
bool is_target(uint32_t h) { return g_target.count(h) || g_view.count(h) || g_made.count(h); }

#ifdef U0081_SMOOTH_TEST
extern "C" int g_smooth_step; int g_smooth_step = 0; std::vector<std::vector<u8>> g_step;
void step(u32 real_rt, u32 rt, size_t i, bool again) {
    if (!g_smooth_step || !rt) return; Target* t = &g_target[real_rt]; if (t->w != 1280 || t->h != 720) return;
    R->submit_and_wait(R->user, 0); std::vector<u8> b(size_t(t->w) * t->h * 4); R->readback(R->user, rt, 0, 0, t->w, t->h, b.data(), t->w * 4);
    if (!again) { g_step.resize(i + 1); g_step[i] = std::move(b); return; }
    if (i >= g_step.size() || g_step[i].empty()) return; size_t off = 0; for (size_t k = 0; k < b.size(); ++k) off += b[k] != g_step[i][k];
    static size_t last = 0; if (off != last) std::fprintf(stderr, "[step] after draw %zu on %u: %zu bytes differ; pipeline %u class %u\n", i, real_rt, off, unsigned(0), 0u); last = off;
}
#define STEP(a, b, i, c) step(a, b, i, c)
#else
#define STEP(a, b, i, c)
#endif
u32 another(const Target& t); Target* target(u32 h);
// ---- the wrapped calls: on to the real one, and remembered
uint32_t p_color_create(void* u, rsx_be_format f, u32 w, u32 h, const void* seed, u32 n) { const u32 r = R->color_target_create(u, f, w, h, seed, n); if (r) g_target[r] = Target{false, f, w, h, g_cls}; return r; }
uint32_t p_depth_create(void* u, u32 w, u32 h) { const u32 r = R->depth_target_create(u, w, h); if (r) g_target[r] = Target{true, RSX_BE_FMT_NONE, w, h, g_cls}; return r; }
void forget(u32 h) { g_view.erase(h); for (auto v = g_view.begin(); v != g_view.end();) if (v->second.target == h) v = g_view.erase(v); else ++v; }   // a handle let go: its views too
void drop_target(u32 h) {
    auto it = g_target.find(h); if (it == g_target.end()) return;
    for (u32 x : {it->second.twin, it->second.start, it->second.earlier}) if (x) { if (it->second.depth) R->depth_target_release(R->user, x); else R->color_target_release(R->user, x); }
    g_target.erase(it);
    // the frames that used it can't be drawn again
    for (Frame& f : g_f) f.clear();
    now().part = true;
    forget(h);
}
void p_color_release(void* u, u32 h) { drop_target(h); R->color_target_release(u, h); }
void p_depth_release(void* u, u32 h) { drop_target(h); R->depth_target_release(u, h); }
void p_tex_release(void* u, u32 h) { if (!g_on) { g_made.erase(h); forget(h); R->texture_release(u, h); return; } g_dead_tex.push_back(h); }
void p_buf_release(void* u, u32 h) { if (!g_on) { R->buffer_release(u, h); return; } g_dead_buf.push_back(h); }
void p_pipe_release(void* u, u32 h) { if (!g_on) { R->pipeline_release(u, h); return; } g_dead_pipe.push_back(h); }
u32 p_view(void* u, u32 s, u32 remap, u32 fmt) { const u32 r = R->surface_view(u, s, remap, fmt); if (r) g_view[r] = View{s, remap, fmt}; return r; }
u32 p_pipe_create(void* u, const char* vs, const char* ps, const rsx_be_render_state* rs, const rsx_vertex_layout_plan* l, u32 st, rsx_be_format f, u32 n) {
    const u32 r = R->pipeline_create(u, vs, ps, rs, l, st, f, n);
    if (r) {                                                         // how its vertex program places things
        Program g; if (vs) { g.placed = std::strstr(vs, "vp_c[256]") && std::strstr(vs, "vp_c[259]"); g.rows = u0081::port::camera_in_rows(vs); g.trees = g.rows && u0081::port::matrix_in_corners(vs); g.pictures = u0081::port::picture_matrices(vs);
            u32 low = 512; for (const char* q = vs; (q = std::strstr(q, "vp_c[("));) { q += 6; low = std::min(low, u32(std::strtoul(q, nullptr, 10))); } if (low < 500) g.bones = low;
            g.code = 1469598103934665603ull; for (const char* q = vs; *q; ++q) g.code = (g.code ^ uint8_t(*q)) * 1099511628211ull;
            for (const char* q = vs; (q = std::strstr(q, "vp_c["));) { q += 5; if (*q < '0' || *q > '9') continue; const auto i = std::strtoul(q, nullptr, 10); if (i >= 256 && i < 320) g.reads |= 1ull << (i - 256); } }
        if (vs) { g.blocks = 0; int found = 0; for (const char* q = vs; (q = std::strstr(q, "vp_c["));) { q += 5; const bool from = *q == '('; if (from) ++q; char* end; const unsigned long i = std::strtoul(q, &end, 10); if (end == q || i >= 1024) { g.blocks = 0xFFFF; found = 1; break; } q = end; if (std::strncmp(vs + (q - vs), "];\n", 3) == 0 && i == 512) continue; if (i >= 512) continue; ++found; if (from) g.blocks |= 0xFFFFu << (i / 32) & 0xFFFFu; else g.blocks |= 1u << (i / 32); } if (!found) g.blocks = 0xFFFF; }
        if (rs) {
            const bool drops = !ps || std::strstr(ps, "discard") || std::strstr(ps, "clip("); const u32 all = 0x01010101u, m = rs->color_mask;
            for (int i = 0; i < 4; ++i) g.covers[i] = !drops && (i ? ((rs->color_mask_mrt >> (4 * i)) & 15) == 15 && !(rs->blend_mrt >> i & 1) : ((m | m >> 1 | m >> 2 | m >> 3) & all) == all && !rs->blend_enable);
            g.sees_depth = (rs->depth_test && (rs->depth_func & 7) != 7) || rs->stencil_enable || rs->depth_bounds_test; g.tests = rs->depth_test || rs->stencil_enable || rs->depth_bounds_test;
        }
        g.recipe = u0081::port::recipe(vs, ps, rs); g.units = u0081::port::units_read(ps);
        g_program[r] = g;
    }
#ifdef U0081_SMOOTH_TEST
    if (const char* d = std::getenv("SMOOTH_VS")) { char t[300]; std::snprintf(t, sizeof t, "%s/%u.hlsl", d, r); if (FILE* o = std::fopen(t, "w")) { std::fprintf(o, "// layout %x blend %u\n%s", l->mask, rs->blend_enable, vs); std::fclose(o); } }
#endif
    return r;
}
void p_target_class(void* u, u32 c) { g_cls = c; R->target_class(u, c); }
void p_draw_class(void* u, u32 c) { g_draw_cls = c; rec(kClass).a[0] = c; R->draw_class(u, c); }
u32 made(Kind k, u32 src, u32 r) { if (r) { Cmd& c = rec(k); c.a[0] = src; c.a[1] = r; g_made.try_emplace(r, 0); } return r; }
u32 p_depth_snap(void* u, u32 d, u32 w, u32 h) { const u32 r = made(kDepthSnap, d, R->depth_snapshot(u, d, w, h)); if (r) { now().cmd.back().a[2] = w; now().cmd.back().a[3] = h; } return r; }
u32 p_depth_snap8(void* u, u32 d, u32 w, u32 h) { const u32 r = made(kDepthSnap8, d, R->depth_snapshot_rgba8(u, d, w, h)); if (r) { now().cmd.back().a[2] = w; now().cmd.back().a[3] = h; } return r; }
extern "C" u32 g_rsx_snap_w, g_rsx_snap_h;                       // in the backend: only the top left of this size (tools/patch_port.py)
u32 p_color_snap(void* u, u32 s) { const u32 r = made(kColorSnap, s, R->color_snapshot(u, s)); if (r) { now().cmd.back().a[2] = g_rsx_snap_w; now().cmd.back().a[3] = g_rsx_snap_h; } return r; }
u32 p_cube(void* u, const u32 f[6], u32 cube) { const u32 r = R->cube_from_surfaces(u, f, cube); if (r) { Cmd& c = rec(kCube); std::memcpy(c.a, f, 24); c.a[6] = r; g_made.try_emplace(r, 0); } return r; }
// What the game is about to draw on for the first time in this frame, when it has not drawn on it for a while or has only
// just begun to: what is in it is kept now, for the pictures between, which start from it (find_wanted). What it uses all
// along is kept at the end of a frame (u0081_smooth_next), and only what lately was needed. The picture that smoke and
// flames go into and its depth were not, the first time the game changed their size: they started from whatever the card's
// memory held, and for a frame smoke and haze were gone or cut out, at the top of the screen or all over.
void about_to_draw(u32 h) {
    Target* t = target(h); if (!t || t->used == g_frame) return;
    if (!t->used || g_frame - t->used > 8) t->since = g_frame;
    t->used = g_frame; if (t->started == g_frame || g_frame - t->since >= 8) return;
    if (!t->start) t->start = another(*t);
    if (t->start) { u0081_copy_target(h, t->start); t->started = g_frame; if (t->earlier) u0081_copy_target(h, t->earlier); }
}
void p_targets(void* u, const u32* s, u32 n, u32 d) { Cmd& c = rec(kTargets); for (u32 i = 0; i < n && i < 4; ++i) c.a[i] = s[i]; c.a[4] = n; c.a[5] = d; g_rt = n ? s[0] : 0; for (u32 i = 0; i < n && i < 4; ++i) about_to_draw(s[i]); if (d) about_to_draw(d); R->bind_targets(u, s, n, d); }
void p_pipeline(void* u, u32 p) { g_pipe = p; rec(kPipeline).a[0] = p; R->bind_pipeline(u, p); }
void p_vs(void* u, const void* d, u32 n) { rec_data(kVs, d, n); g_vs = now().cmd.back().at; g_vs_n = n; g_vs_ok = true; R->bind_vs_constants(u, d, n); }
int p_vs_again(void* u) { return g_vs_ok && R->reuse_vs_constants(u); }   // the last block is still this frame's
void p_ps(void* u, const void* d, u32 n) { rec_data(kPs, d, n); g_ps = now().cmd.back().at; g_ps_n = n; R->bind_ps_constants(u, d, n); }
struct TexBlock { u32 tex[RSX_BE_MAX_TEXTURES], mask; rsx_be_sampler_desc s[RSX_BE_MAX_TEXTURES]; };
struct VtexBlock { u32 tex[RSX_BE_MAX_VERTEX_TEXTURES], mask; rsx_be_sampler_desc s[RSX_BE_MAX_VERTEX_TEXTURES]; };
void p_tex(void* u, const u32* t, const rsx_be_sampler_desc* s, u32 m) {
    TexBlock b; std::memset(&b, 0, sizeof b); std::memcpy(b.tex, t, sizeof b.tex); std::memcpy(b.s, s, sizeof b.s); b.mask = m; rec_data(kTex, &b, sizeof b);
    for (u32 i = 0; i < RSX_BE_MAX_TEXTURES; ++i) g_tex_now[i] = !(m >> i & 1) ? 0 : is_target(t[i]) ? 1u : t[i];
    g_tex_key = m; for (u32 i = 0; i < RSX_BE_MAX_TEXTURES; ++i) if (m >> i & 1) g_tex_key = mix(g_tex_key, is_target(t[i]) ? 1u : t[i]);
    R->bind_textures(u, t, s, m);
}
void p_vtex(void* u, const u32* t, const rsx_be_sampler_desc* s, u32 m) { VtexBlock b; std::memset(&b, 0, sizeof b); std::memcpy(b.tex, t, sizeof b.tex); std::memcpy(b.s, s, sizeof b.s); b.mask = m; rec_data(kVtex, &b, sizeof b); R->bind_vertex_textures(u, t, s, m); }
void p_viewport(void* u, float x, float y, float w, float h) { const float f[4] = {x, y, w, h}; std::memcpy(rec(kViewport).a, f, 16); R->set_viewport(u, x, y, w, h); }
void p_scissor(void* u, u32 x, u32 y, u32 w, u32 h) { Cmd& c = rec(kScissor); c.a[0] = x; c.a[1] = y; c.a[2] = w; c.a[3] = h; R->set_scissor(u, x, y, w, h); }
void p_stencil(void* u, u32 r) { rec(kStencil).a[0] = r; R->set_stencil_ref(u, r); }
void p_bounds(void* u, float a, float b) { const float f[2] = {a, b}; std::memcpy(rec(kBounds).a, f, 8); R->set_depth_bounds(u, a, b); }
void p_blend(void* u, const float c[4]) { std::memcpy(rec(kBlendColor).a, c, 16); R->set_blend_color(u, c); }
void p_bias(void* u, float s, float n, u32 b) { Cmd& c = rec(kBias); std::memcpy(c.a, &s, 4); std::memcpy(c.a + 1, &n, 4); c.a[2] = b; R->set_depth_bias(u, s, n, b); }
const float* constants(const Frame& f, const Draw& d, uint32_t at) { return reinterpret_cast<const float*>(f.data.data() + d.vs) + at * 4; }
// A matrix to the screen in perspective: depth and distance go together in all its columns.
bool to_screen(const float* f) {
    float w = 0; for (int c = 0; c < 3; ++c) { const float z = f[c * 4 + 2], d = f[c * 4 + 3]; w += std::fabs(d); if (std::fabs(z - d) > 0.05f * std::fabs(d) + 1e-5f) return false; }
    return w > 1e-3f && std::fabs(f[14] - f[15]) < 0.05f * std::fabs(f[15]) + 20.0f;
}
bool in_world(const float* f) { return std::fabs(f[3]) + std::fabs(f[7]) + std::fabs(f[11]) < 1e-6f && std::fabs(f[15] - 1) < 1e-6f; }   // a place in the world, not on the screen
// Where in the constants the draw's place is: programs differ in it. The matrix of the
// object in the world when there is one (just before the one to the screen), else the latter.
uint32_t place_of(const Frame& f, const Draw& d) {
    if (d.bones || d.vs_bytes < 304 * 16) return 0;
    // Only among those its program reads: the rest is left over from other draws, and a
    // rock's shadow was taken for that of another like it by such numbers.
    const auto used = [&](uint32_t i) { return (d.reads >> (i - 256) & 15) == 15; };
    // The pair of matrices first: at some angles the end of the way into the shadow map and
    // the start of the next matrix look like one to the screen.
    for (uint32_t i = 260; i < 300; ++i) if (used(i) && used(i - 4) && to_screen(constants(f, d, i)) && in_world(constants(f, d, i - 4))) return i - 4;
    for (uint32_t i = 256; i < 300; ++i) if (used(i) && to_screen(constants(f, d, i))) return i;
    return 0;
}
bool in_view(const float* f) { return std::fabs(f[3]) + std::fabs(f[7]) + std::fabs(f[11]) > 1e-3f; }   // seen in perspective: part of the scene, not of the display or of a full-screen effect
void note(u32 count, u32 icount, rsx_topology top, u32 v, u32 vb, u32 stride) {
    const auto t = g_target.find(g_rt); uint64_t k = mix(mix(mix(g_pipe, g_tex_key), uint64_t(top)), t == g_target.end() ? 0 : uint64_t(t->second.w) << 32 | t->second.h);
    Draw d{}; d.like = k; d.same = mix(mix(k, count), icount); d.shape = mix(mix(mix(uint64_t(top), count), icount), t == g_target.end() ? 0 : uint64_t(t->second.w) << 32 | t->second.h); d.shape_count = icount; d.vs = g_vs; d.vs_bytes = g_vs_n; d.ps = g_ps; d.ps_bytes = g_ps_n; d.v = v; d.v_bytes = vb; d.stride = stride; d.count = count; d.flat = (g_draw_cls & RSX_BE_DRAW_NO_DEPTH) != 0;
    const Program& g = g_program[g_pipe]; d.placed = g.placed && !g.bones && g_vs_n >= 260 * 16; d.bones = g_vs_n >= (g.bones + 4) * 16 ? g.bones : 0;
    d.model = 0; d.unit = d.quad = 0; d.pipe = g_pipe; d.rows = g.rows && !g.bones && g_vs_n >= 260 * 16; d.trees = d.rows && g.trees; d.code = g.code; d.reads = g.reads; d.pictures = g.pictures; d.pass = t == g_target.end() ? 0 : t->second.w << 16 | t->second.h;
    d.recipe = g.recipe; d.thing = mix(mix(g.recipe, uint64_t(top)), stride); for (u32 i = 0; i < RSX_BE_MAX_TEXTURES; ++i) if (g.units >> i & 1) d.thing = mix(d.thing, uint64_t(i) << 32 | g_tex_now[i]);
    d.at = d.flat ? 0 : place_of(now(), d); d.placed_ = d.at != 0; if (d.at) d.placed = true; else d.at = 256;
    d.object = u0081::port::object_now(); if (d.object.id && g_rsx_capture_on) for (u32 i = 0; i < 3; ++i) rsx_capture_method(u0081::port::kObjectMethod + i * 4, i == 0 ? u32(d.object.id) : i == 1 ? u32(d.object.id >> 32) : d.object.where);
    now().draw.push_back(d);
}
// Flames, smoke and sparks are single quads, sorted by distance, and neighbours with the
// same picture share a draw: which ones do changes from frame to frame. So they are paired
// one by one. The vertices in each, or 0 when the draw isn't made of quads.
// Leaves (SpeedTree) are quads too, but their places are within their tree, whose own matrix each corner brings along
// (96 bytes a corner; smoke has 32 to 64): paired by place they got mixed up with other trees' leaves, and trees blinked.
uint32_t quads_of(rsx_topology top, uint32_t n, uint32_t stride, const u32* idx, uint32_t ni) {
    if (top != RSX_TOPOLOGY_TRIANGLES || stride < 16 || stride > 64 || stride % 16 || n > 1024 || !n) return 0;
    if (!idx) return n % 6 == 0 && n <= 96 ? 6 : 0;
    if (n % 4 || ni != n / 4 * 6) return 0;
    for (uint32_t i = 0; i < ni; ++i) if (idx[i] / 4 != i / 6) return 0;
    return 4;
}
void p_draw(void* u, rsx_topology top, const void* v, u32 n, u32 stride, const u32* idx, u32 ni) {
    const uint32_t va = now().put(v, n * stride), ia = idx ? now().put(idx, ni * 4) : 0;
    Cmd& c = rec(kDraw); c.a[0] = uint32_t(top); c.a[1] = n; c.a[2] = stride; c.a[3] = idx ? ni : 0; c.a[4] = ia; c.a[5] = idx != nullptr; c.at = va; c.bytes = n * stride;
    note(n, ni, top, va, n * stride, stride); { Draw& d = now().draw.back(); if (d.placed && !d.flat && in_view(constants(now(), d, d.at))) d.unit = quads_of(top, n, stride, idx, ni);
      uint32_t ids[256]; if (d.unit == 4 && u0081::port::effects_here(u0081::port::commands_at(), n / 4, ids)) {      // whose they are (effects.h)
          d.ids = now().put(ids, n) + 1; if (g_rsx_capture_on) for (u32 i = 0; i < n / 4; ++i) rsx_capture_method(u0081::port::kParticleMethod, ids[i]); }
      else if (d.unit != 4 && !d.flat && !d.bones && stride == 48 && n >= 3 && u0081::port::effects_here(u0081::port::commands_at(), 1, ids)) { d.card = ids[0]; if (g_rsx_capture_on) rsx_capture_method(u0081::port::kParticleMethod, ids[0]); } }
    R->draw(u, top, v, n, stride, idx, ni); STEP(g_rt, g_rt, now().draw.size() - 1, false);
}
void p_draw_buf(void* u, rsx_topology top, u32 b, u32 vo, u32 n, u32 stride, u32 io, u32 ni) {
    Cmd& c = rec(kDrawBuf); c.a[0] = uint32_t(top); c.a[1] = b; c.a[2] = vo; c.a[3] = n; c.a[4] = stride; c.a[5] = io; c.a[6] = ni;
    note(n, ni, top, 0, 0, stride); { Draw& d = now().draw.back(); d.model = mix(mix(mix(mix(uint64_t(b) << 32 | vo, uint64_t(n) << 32 | ni), uint64_t(d.pass) << 32 | io), stride), d.vs_bytes); }
    R->draw_buffer(u, top, b, vo, n, stride, io, ni);
}
void p_clear_color(void* u, u32 s, const float c[4]) { Cmd& k = rec(kClearColor); k.a[0] = s; std::memcpy(k.a + 1, c, 16); about_to_draw(s); R->clear_color(u, s, c); }
void p_clear_depth(void* u, u32 d, u32 f, float v, u8 s) { Cmd& k = rec(kClearDepth); k.a[0] = d; k.a[1] = f; std::memcpy(k.a + 2, &v, 4); k.a[3] = s; about_to_draw(d); R->clear_depth_stencil(u, d, f, v, s); }
struct RectBlock { float c[4]; u32 r[4]; };
void p_clear_depth_rect(void* u, u32 d, u32 f, float v, u8 s, u32 x, u32 y, u32 w, u32 h) { const RectBlock b{{v, 0, 0, 0}, {x, y, w, h}}; rec_data(kClearDepthRect, &b, sizeof b); Cmd& k = now().cmd.back(); k.a[0] = d; k.a[1] = f; k.a[3] = s; about_to_draw(d); R->clear_depth_stencil_rect(u, d, f, v, s, x, y, w, h); }
void p_clear_color_rect(void* u, u32 s, const float c[4], u32 x, u32 y, u32 w, u32 h) { RectBlock b{{c[0], c[1], c[2], c[3]}, {x, y, w, h}}; rec_data(kClearColorRect, &b, sizeof b); now().cmd.back().a[0] = s; about_to_draw(s); R->clear_color_rect(u, s, c, x, y, w, h); }
int p_depth_blit(void* u, u32 src, u32 dst, u32 sw, u32 sh, u32 dw, u32 dh) { about_to_draw(dst);
    const int done = R->depth_blit(u, src, dst, sw, sh, dw, dh);
    if (done) { Cmd& c = rec(kDepthBlit); c.a[0] = src; c.a[1] = dst; c.a[2] = sw; c.a[3] = sh; c.a[4] = dw; c.a[5] = dh; }
    return done;
}
void show_frame(void* u, u32 s);
void p_present(void* u, u32 s) { if (g_on) now().shown = s; show_frame(u, s); }

// ---- finding each draw in the older frame
// The camera's move from one frame to the other, as a matrix on the screen's coordinates:
// what most objects have in common. Matrices are four columns, as the programs use them.
struct Mat { double c[4][4]; };
Mat of(const float* f) { Mat m; for (int i = 0; i < 4; ++i) for (int k = 0; k < 4; ++k) m.c[i][k] = f[i * 4 + k]; return m; }
bool invert(const Mat& m, Mat& out) {
    double a[4][8]; for (int r = 0; r < 4; ++r) for (int c = 0; c < 4; ++c) { a[r][c] = m.c[c][r]; a[r][c + 4] = r == c; }
    for (int c = 0; c < 4; ++c) { int p = c; for (int r = c + 1; r < 4; ++r) if (std::fabs(a[r][c]) > std::fabs(a[p][c])) p = r; if (!(std::fabs(a[p][c]) > 1e-12)) return false; if (p != c) std::swap_ranges(a[p], a[p] + 8, a[c]);
        const double d = a[c][c]; for (double& x : a[c]) x /= d; for (int r = 0; r < 4; ++r) if (r != c) { const double q = a[r][c]; for (int k = 0; k < 8; ++k) a[r][k] -= q * a[c][k]; } }
    for (int r = 0; r < 4; ++r) for (int c = 0; c < 4; ++c) out.c[c][r] = a[r][c + 4];
    return true;
}
Mat times(const Mat& a, const Mat& b) { Mat m; for (int c = 0; c < 4; ++c) for (int r = 0; r < 4; ++r) { m.c[c][r] = 0; for (int k = 0; k < 4; ++k) m.c[c][r] += a.c[k][r] * b.c[c][k]; } return m; }
std::unordered_map<uint32_t, Mat> g_camera;                        // by the size of the picture drawn: shadows and reflections have their own
void find_camera(const Frame& n, const Frame& o) {
    std::unordered_map<uint64_t, std::pair<int, int>> a, b; std::unordered_map<uint32_t, std::vector<Mat>> views; g_camera.clear();
    for (size_t i = 0; i < n.draw.size(); ++i) { auto& x = a[n.draw[i].same]; ++x.first; x.second = int(i); }
    for (size_t i = 0; i < o.draw.size(); ++i) { auto& x = b[o.draw[i].same]; ++x.first; x.second = int(i); }
    for (auto& [k, x] : a) { if (x.first != 1) continue; auto y = b.find(k); if (y == b.end() || y->second.first != 1) continue; const Draw& p = n.draw[size_t(x.second)]; const Draw& q = o.draw[size_t(y->second.second)]; if (p.at != q.at) continue; if (!p.placed || p.flat || p.count < 24 || in_world(constants(n, p, p.at))) continue;
        Mat inv; if (invert(of(constants(o, q, q.at)), inv)) views[p.pass].push_back(times(of(constants(n, p, p.at)), inv)); }
    for (auto& [pass, all] : views) if (all.size() >= 5) { Mat m; std::vector<double> v(all.size()); for (int c = 0; c < 4; ++c) for (int r = 0; r < 4; ++r) { for (size_t i = 0; i < all.size(); ++i) v[i] = all[i].c[c][r]; std::nth_element(v.begin(), v.begin() + long(v.size() / 2), v.end()); m.c[c][r] = v[v.size() / 2]; } g_camera[pass] = m; }
}
// How far the object is from where the camera's move alone would have put it: in half
// screens, and in how much nearer or further it is.
constexpr double kFar = 14; int g_back = 1;                         // no thing moves further in one frame, in the world's units (a suit at full boost: 2 to 3)
double off_course(const Frame& n, const Draw& x, const Frame& o, const Draw& y) {
    if (const float *p = constants(n, x, x.at), *q = constants(o, y, y.at); in_world(p) || in_world(q)) {
        if (!in_world(p) || !in_world(q)) return 1e30;
        double turn = 0, size = 1e-6; for (int i = 0; i < 12; ++i) { turn += std::fabs(p[i] - q[i]); size = std::max(size, double(std::fabs(p[i]))); }   // rocks stand in one another, turned
        return 0.35 * std::sqrt(std::pow(p[12] - q[12], 2.0) + std::pow(p[13] - q[13], 2.0) + std::pow(p[14] - q[14], 2.0)) / (kFar * g_back) + 0.12 * turn / size / g_back;
    }
    const Mat a = of(constants(n, x, x.at)), b0 = of(constants(o, y, y.at)), b = !x.flat && g_camera.count(x.pass) ? times(g_camera[x.pass], b0) : b0; double d = 0;
    const double wa = std::max(std::fabs(a.c[3][3]), 1e-3), wb = std::max(std::fabs(b.c[3][3]), 1e-3), w = std::max(wa, wb);
    d = (std::fabs(a.c[3][0] - b.c[3][0]) + std::fabs(a.c[3][1] - b.c[3][1])) / w + 0.5 * std::fabs(a.c[3][3] - b.c[3][3]) / w;
    double turn = 0, size = 1e-9; for (int c = 0; c < 3; ++c) for (int k = 0; k < 4; ++k) { turn += std::fabs(a.c[c][k] - b.c[c][k]); size += std::fabs(a.c[c][k]) + std::fabs(b.c[c][k]); }
    return d + 0.25 * turn / size;
}
double apart(const Frame& n, const Draw& x, const Frame& o, const Draw& y) {      // how unlike the same thing they are
    if (x.vs_bytes != y.vs_bytes) return 1e30;
    if (x.placed) return off_course(n, x, o, y);
    const uint32_t from = x.bones ? x.bones : 0, to = x.bones ? x.bones + 4 : std::min(x.vs_bytes / 16, 512u);
    const float* p = constants(n, x, from); const float* q = constants(o, y, from); double s = 0;
    for (uint32_t i = 0; i < (to - from) * 4; ++i) { const float d = std::fabs(p[i] - q[i]), m = std::fabs(p[i]) + std::fabs(q[i]); if (d > 0 && m > 0) s += x.bones ? double(d) : double(d) / double(m); }
    return s;
}
// The sky goes along with the camera, however fast: the only one of its kind, and not turned.
bool same_turn(const Frame& n, const Draw& x, const Frame& o, const Draw& y) {
    if (!x.placed || !y.placed) return false; const float *p = constants(n, x, x.at), *q = constants(o, y, y.at); if (!in_world(p) || !in_world(q) || std::memcmp(p, q, 48)) return false;
    return std::fabs(p[12] - q[12]) + std::fabs(p[13] - q[13]) + std::fabs(p[14] - q[14]) < 80.0f * float(g_back);
}
bool too_far(const Draw& x, double d) { return x.placed ? d > 0.35 : x.bones ? d > 60 : false; }
constexpr uint32_t kSprite = 16;                                    // draws of up to so many vertices are taken for sprites
bool sprite(const Draw& d) { return d.v_bytes && d.count <= kSprite && d.stride >= 16 && d.v_bytes == d.count * d.stride; }
struct Box { float lo[3], hi[3]; float size() const { return std::max({hi[0] - lo[0], hi[1] - lo[1], hi[2] - lo[2]}); } };
Box box(const float* v, uint32_t count, uint32_t step) { Box b{{v[0], v[1], v[2]}, {v[0], v[1], v[2]}}; for (uint32_t i = 1; i < count; ++i) for (int k = 0; k < 3; ++k) { b.lo[k] = std::min(b.lo[k], v[i * step + uint32_t(k)]); b.hi[k] = std::max(b.hi[k], v[i * step + uint32_t(k)]); } return b; }
double sprite_apart(const Frame& a, const Draw& x, const Frame& b, const Draw& y) {   // how far a sprite would have moved, in its own sizes
    const float* p = reinterpret_cast<const float*>(a.data.data() + x.v); const float* q = reinterpret_cast<const float*>(b.data.data() + y.v);
    const Box m = box(p, x.count, x.stride / 4), n = box(q, y.count, y.stride / 4); const float s = std::max({m.size(), n.size(), 1e-6f}); double d = 0;
    for (int k = 0; k < 3; ++k) d += std::fabs((m.lo[k] + m.hi[k]) - (n.lo[k] + n.hi[k])) * 0.5 / s;
    return d + 2 * std::fabs(m.size() - n.size()) / s;
}
void blend_quad(float* out, const float* a, const float* b, uint32_t count, uint32_t step, float t) {
    for (uint32_t at = 0; at + 4 <= step; at += 4) {
        bool step_over = false;
        if (at && !(at == 4 && step >= 12)) for (uint32_t k = 0; k < 4; ++k) {                  // the place in the texture: another picture of its animation is not blended
            float lo = b[at + k], hi = lo, d = 0; for (uint32_t i = 0; i < count; ++i) { const float v = b[i * step + at + k]; lo = std::min(lo, v); hi = std::max(hi, v); d = std::max(d, std::fabs(v - a[i * step + at + k])); }
            if (hi - lo > 1e-5f && d > 0.4f * (hi - lo)) step_over = true;
        }
        for (uint32_t i = 0; i < count; ++i) for (uint32_t k = 0; k < 4; ++k) { const float x = a[i * step + at + k], y = b[i * step + at + k]; out[i * step + at + k] = step_over ? (t < 0.5f ? x : y) : x + (y - x) * t; }
    }
}
// The vertices of a sprite part way. False when the two aren't the same thing going on:
// it jumped, or started again at another size.
// Whether only places have changed, not which part of its picture each corner shows.
bool same_picture(const float* a, const float* b, uint32_t count, uint32_t step) { for (uint32_t i = 0; i < count; ++i) for (uint32_t e = 4; e < step; ++e) if (std::fabs(a[i * step + e] - b[i * step + e]) > 1e-3f) return false; return true; }
bool blend_sprite(float* out, const float* a, const float* b, uint32_t count, uint32_t step, float t, bool flat) {
    const Box m = box(a, count, step), n = box(b, count, step); const float s = std::max({m.size(), n.size(), 1e-6f});
    if (m.size() > n.size() * 1.6f || n.size() > m.size() * 1.6f) return false;
    float away = 0; for (int k = 0; k < 3; ++k) away = std::max(away, std::fabs((m.lo[k] + m.hi[k]) - (n.lo[k] + n.hi[k])) * 0.5f);
    if (away > (flat ? 1.5f : 0.1f) * s) return false;
    blend_quad(out, a, b, count, step, t);
    return true;
}
// The display's writing. Every letter is a rectangle of its own, all from the same picture
// of the alphabet, so nothing tells one draw from another but which letter it shows. A line
// of them is therefore taken as one thing: the letters in a row, side by side at one
// height. If the same words were nearby in the older frame they have moved from there, all
// alike; words that weren't there are shown where they are.
struct Words { uint64_t key; int first, count; float x, y; };
void find_words(Frame& f, std::vector<Words>& out) {
    out.clear(); std::unordered_map<uint64_t, int> alike; const auto display = [](const Draw& d) { return !d.placed_ && !d.bones && !d.unit && d.v_bytes && d.stride >= 16 && d.count <= 1024 && d.vs_bytes >= 260 * 16 && d.pass >> 16 != (d.pass & 0xFFFF); };   // not in the (square) shadow map: something new in it is drawn from the game's memory too
    for (Draw& d : f.draw) { d.text = false; if (display(d)) ++alike[d.like]; }
    const Draw* prev = nullptr; float px = 0, py = 0, dir = 0;      // (this game lays them from the last to the first)
    for (size_t i = 0; i < f.draw.size(); ++i) {
        Draw& d = f.draw[i]; if (!display(d) || alike[d.like] < 3) { prev = nullptr; continue; }
        d.text = true; const float* v = reinterpret_cast<const float*>(f.data.data() + d.v); const float* m = constants(f, d, 256); const uint32_t st = d.stride / 4;
        const float x = m[0] * v[0] + m[4] * v[1] + m[8] * v[2] + m[12], y = m[1] * v[0] + m[5] * v[1] + m[9] * v[2] + m[13];
        uint64_t k = mix(d.like, uint64_t(d.count) << 32 | d.stride);          // the letter: its shape and its place in the alphabet, not where it stands
        for (uint32_t c = 0; c < d.count; ++c) for (uint32_t e = 0; e < st; ++e) { const float w = e < 3 ? v[c * st + e] - v[e] : v[c * st + e]; if (st >= 12 && e >= 4 && e < 8) continue; k = mix(k, uint64_t(int64_t(std::lround(double(w) * (e < 3 ? 16 : 4096))))); }
        if (prev && prev->like == d.like && std::fabs(y - py) < 1e-3f && x != px && std::fabs(x - px) < 0.12f && (dir == 0 || (x > px) == (dir > 0))) { dir = x - px; Words& w = out.back(); w.key = mix(w.key, k); ++w.count; }
        else { out.push_back({k, int(i), 1, x, y}); dir = 0; }
        prev = &d; px = x; py = y;
    }
}
void match_words(Frame& n, Frame& o) {
    std::vector<Words> a, b; find_words(n, a); find_words(o, b); std::unordered_map<uint64_t, std::pair<std::vector<int>, std::vector<int>>> by;
    for (size_t i = 0; i < a.size(); ++i) by[a[i].key].first.push_back(int(i));
    for (size_t j = 0; j < b.size(); ++j) if (auto k = by.find(b[j].key); k != by.end()) k->second.second.push_back(int(j));
    // first the words there are only once; then those that repeat, each by how the nearest
    // of the first (in the order they are drawn) has moved
    struct Known { int i; float x, y; }; std::vector<Known> known; struct Pair { float d; int i, j; }; std::vector<Pair> pairs; std::vector<char> used(b.size(), 0), done(a.size(), 0);
    const auto pair = [&](int i, int j) { done[size_t(i)] = used[size_t(j)] = 1; for (int c = 0; c < a[size_t(i)].count; ++c) n.draw[size_t(a[size_t(i)].first + c)].before = b[size_t(j)].first + c; };
    const float reach = 0.1f * float(g_back);
    for (auto& [k, m] : by) if (m.first.size() == 1 && m.second.size() == 1) { const Words &p = a[size_t(m.first[0])], &q = b[size_t(m.second[0])]; if (std::max(std::fabs(p.x - q.x), std::fabs(p.y - q.y)) < reach) { pair(m.first[0], m.second[0]); known.push_back({m.first[0], p.x - q.x, p.y - q.y}); } }
    std::sort(known.begin(), known.end(), [](const Known& u, const Known& v) { return u.i < v.i; });
    for (auto& [k, m] : by) { if (m.first.size() == 1 && m.second.size() == 1) continue; pairs.clear();
        for (int i : m.first) { float x = 0, y = 0; if (!known.empty()) { auto e = std::lower_bound(known.begin(), known.end(), i, [](const Known& u, int v) { return u.i < v; }); if (e == known.end() || (e != known.begin() && i - (e - 1)->i <= e->i - i)) --e; x = e->x; y = e->y; }
            for (int j : m.second) { const float dx = a[size_t(i)].x - b[size_t(j)].x, dy = a[size_t(i)].y - b[size_t(j)].y; if (std::max(std::fabs(dx), std::fabs(dy)) < reach) pairs.push_back({std::min(std::max(std::fabs(dx - x), std::fabs(dy - y)), std::max(std::fabs(dx), std::fabs(dy)) + 0.002f), i, j}); } }
        std::stable_sort(pairs.begin(), pairs.end(), [](const Pair& u, const Pair& v) { return u.d < v.d; });
        for (const Pair& q : pairs) if (!done[size_t(q.i)] && !used[size_t(q.j)]) pair(q.i, q.j);
    }
}
// The same sheet a frame before? Its slot can have gone to a new one meanwhile, elsewhere or of another size.
Box sheet_box(const Frame& f, const Draw& d) { return box(reinterpret_cast<const float*>(f.data.data() + d.v), d.count, d.stride / 4); }
bool same_sheet(const Frame& n, const Draw& d, const Frame& o, const Draw& q) {
    if (q.count != d.count || q.stride != d.stride || q.v_bytes != d.v_bytes || q.vs_bytes != d.vs_bytes || q.recipe != d.recipe) return false;
    const Box x = sheet_box(n, d), y = sheet_box(o, q); const float a = x.size(), b = y.size(); if (a > b * 2.5f + 2 || b > a * 2.5f + 2) return false;
    float off = 0; for (int c = 0; c < 3; ++c) off = std::max(off, std::fabs(x.lo[c] + x.hi[c] - y.lo[c] - y.hi[c]) * 0.5f); return off <= std::max(0.5f * std::max(a, b), 60.0f) * float(g_back);      // (a shot goes 50 in a sixtieth)
}
void match(Frame& n, Frame& o) {
    find_camera(n, o); for (Draw& d : n.draw) d.before = -1;
    match_words(n, o);
    // Sheets of the effects (a thruster's cone, a piece of a wreck) whose particle is known: that one or none. By their matrix, the camera's,
    // they are all alike, and at a charged lunge the cones were lost: they stood a whole step ahead of the suit in every picture between.
    { std::unordered_map<uint32_t, int> was; for (size_t i = 0; i < o.draw.size(); ++i) if (o.draw[i].card) was[o.draw[i].card] = int(i);
      if (!was.empty()) for (Draw& d : n.draw) if (d.card) if (const auto e = was.find(d.card); e != was.end() && same_sheet(n, d, o, o.draw[size_t(e->second)])) d.before = e->second; }
    // third: the same model by the same program, in another state or painted differently. A light
    // coming near changes the state of nearly the whole scene from one frame to the next.
    const auto key = [](const Draw& d, int pass) { return pass == 0 ? d.same : pass == 1 ? mix(mix(d.thing, d.count), d.shape_count) : pass == 2 ? d.like : pass == 3 ? d.thing : mix(mix(d.model ? d.model : d.shape, d.stride), d.code); };
    // second and fourth: smoke, beams and haze by what they are, for the game may have changed the size of the picture it
    // draws them into (recipe.h). A beam or a blade only as one of as many corners; cards are paired one by one anyway, and
    // all their draw is asked for is the camera.
    const auto known = [](const Draw& d, int pass) { return pass == 0 || pass == 2 ? true : pass == 1 ? !d.flat && (d.unit || d.rows) && !d.trees : pass == 3 ? !d.flat && d.unit && !d.trees : d.model || (d.bones && !d.flat); };     // small parts of a suit, such as its visor, bring their vertices along
    for (int pass = 0; pass < 5; ++pass) {
        std::unordered_map<uint64_t, std::vector<int>> old; std::vector<char> used(o.draw.size(), 0);
        for (const Draw& d : n.draw) if (d.before >= 0 && (pass || d.card)) used[size_t(d.before)] = 1;
        for (size_t i = 0; i < o.draw.size(); ++i) if (!used[i] && !o.draw[i].text && !o.draw[i].card && known(o.draw[i], pass)) old[key(o.draw[i], pass)].push_back(int(i));
        std::unordered_map<uint64_t, std::vector<int>> mine;
        for (size_t i = 0; i < n.draw.size(); ++i) if (n.draw[i].text || n.draw[i].card) continue; else if (!pass) { mine[n.draw[i].same].push_back(int(i)); } else if (n.draw[i].before < 0 && known(n.draw[i], pass)) mine[key(n.draw[i], pass)].push_back(int(i));
        for (auto& [k, m] : mine) {
            auto it = old.find(k); if (it == old.end()) continue; auto& c = it->second;
            if (m.size() == 1 && c.size() == 1) { Draw& d = n.draw[size_t(m[0])]; if (!too_far(d, apart(n, d, o, o.draw[size_t(c[0])])) || same_turn(n, d, o, o.draw[size_t(c[0])])) d.before = c[0]; continue; }
            if (pass < 2 && sprite(n.draw[size_t(m[0])])) {             // sprites come and go: by where they are, the closest pairs first
                struct Pair { double d; int i, j; }; std::vector<Pair> pairs; std::vector<char> gone(m.size(), 0), taken(c.size(), 0);
                for (size_t i = 0; i < m.size(); ++i) { const long at = long(i * c.size() / m.size()); for (long j = std::max(0l, at - 24); j < std::min(long(c.size()), at + 25); ++j) pairs.push_back({sprite_apart(n, n.draw[size_t(m[i])], o, o.draw[size_t(c[size_t(j)])]), int(i), int(j)}); }
                std::stable_sort(pairs.begin(), pairs.end(), [](const Pair& a, const Pair& b) { return a.d < b.d; });
                for (const Pair& q : pairs) if (!gone[size_t(q.i)] && !taken[size_t(q.j)]) { gone[size_t(q.i)] = taken[size_t(q.j)] = 1; n.draw[size_t(m[size_t(q.i)])].before = c[size_t(q.j)]; }
                continue;
            }
            // several alike: the closest pairs first
            struct Pair { double d; int i, j; }; std::vector<Pair> pairs; std::vector<char> gone(m.size(), 0), taken(c.size(), 0);
            for (size_t i = 0; i < m.size(); ++i) { const long at = long(i * c.size() / m.size()); for (long j = std::max(0l, at - 24); j < std::min(long(c.size()), at + 25); ++j) pairs.push_back({apart(n, n.draw[size_t(m[i])], o, o.draw[size_t(c[size_t(j)])]) + 1e-6 * double(std::labs(j - at)), int(i), int(j)}); }
            std::stable_sort(pairs.begin(), pairs.end(), [](const Pair& a, const Pair& b) { return a.d < b.d; });
            for (const Pair& q : pairs) if (q.d < 1e29 && !gone[size_t(q.i)] && !taken[size_t(q.j)]) { gone[size_t(q.i)] = taken[size_t(q.j)] = 1; if (!too_far(n.draw[size_t(m[size_t(q.i)])], q.d)) n.draw[size_t(m[size_t(q.i)])].before = c[size_t(q.j)]; }
        }
    }
}
// What goes along with the camera, such as the black box around it that the game fades a scene in and out with: the same
// place on the screen in both frames, whatever the camera did. Going by the camera's move it was too far off to be the
// same, was taken for something new that stands in the scene, and slid aside as the camera turned: in the main menu, after
// a save is chosen, the lit hangar showed beside it in every picture between.
void match_carried(Frame& n, const Frame& o) {
    std::unordered_map<uint64_t, std::vector<int>> old; std::vector<char> used(o.draw.size(), 0); bool any = false;
    const auto could = [](const Draw& d) { return d.placed_ && !d.flat && !d.rows && !d.bones && !d.text; };
    for (const Draw& d : n.draw) if (d.before >= 0) used[size_t(d.before)] = 1; else any |= could(d);
    if (!any) return;
    for (size_t i = 0; i < o.draw.size(); ++i) if (!used[i] && could(o.draw[i])) old[o.draw[i].same].push_back(int(i));
    for (Draw& d : n.draw) if (d.before < 0 && could(d)) if (auto e = old.find(d.same); e != old.end()) for (int& j : e->second) {
        if (j < 0) continue; const Draw& q = o.draw[size_t(j)]; if (q.at != d.at || q.vs_bytes != d.vs_bytes) continue;
        const uint32_t at = in_world(constants(n, d, d.at)) ? d.at + 4 : d.at; if ((at + 4) * 16 > d.vs_bytes) continue;
        const float *a = constants(n, d, at), *b = constants(o, q, at); if (!u0081::port::same_on_screen(a, b)) continue;
        d.before = j; j = -1; break;
    }
}
// What is left: the same model, once in each frame, with another picture or state (the sky
// changes its own now and then).
void match_models(Frame& n, const Frame& o) {
    struct One { int count = 0, at = -1; }; std::unordered_map<uint64_t, One> a, b; std::vector<char> used(o.draw.size(), 0);
    for (const Draw& d : n.draw) if (d.before >= 0) used[size_t(d.before)] = 1;
    for (size_t i = 0; i < n.draw.size(); ++i) if (const Draw& d = n.draw[i]; d.before < 0 && d.model) { One& x = a[d.model]; ++x.count; x.at = int(i); }
    if (a.empty()) return;
    for (size_t i = 0; i < o.draw.size(); ++i) if (!used[i] && o.draw[i].model) { One& x = b[o.draw[i].model]; ++x.count; x.at = int(i); }
    for (auto& [k, x] : a) if (auto y = b.find(k); x.count == 1 && y != b.end() && y->second.count == 1) { Draw& d = n.draw[size_t(x.at)]; const Draw& q = o.draw[size_t(y->second.at)]; if (d.at == q.at && d.bones == q.bones && (d.bones || d.placed) && !too_far(d, apart(n, d, o, q))) d.before = y->second.at; }
}
// What casts shadows: one matrix each, straight into the shadow map, which is laid out anew
// for each view, so between two frames everything in it moves a long way. How the map has
// moved is one matrix for all that stands still: tried from the models there is only one of,
// the one that puts most things where something alike was. With it each piece finds its
// older self among many alike, and those new in the map get the place they would have had.
std::vector<Mat> g_guess;
bool to_screen_rows(const float* f) { float g[16]; for (int k = 0; k < 16; ++k) g[k] = f[(k % 4) * 4 + k / 4]; return to_screen(g); }
double shadow_off(const Mat& a, const Mat& b) { double d = 0; for (int r = 0; r < 4; ++r) d = std::max(d, std::fabs(a.c[3][r] - b.c[3][r])); for (int c = 0; c < 3; ++c) for (int r = 0; r < 4; ++r) d = std::max(d, 5 * std::fabs(a.c[c][r] - b.c[c][r])); return d; }
void match_shadows(Frame& n, const Frame& o) {
    const auto cast = [](const Frame& f, const Draw& d) { if (d.vs_bytes < 260 * 16 || d.pass >> 16 != (d.pass & 0xFFFF)) return false;   // the shadow map is square
        const float* m = constants(f, d, 256); return d.placed && !d.rows && !d.placed_ && !d.bones && !d.flat && !d.text && (d.reads & 15) == 15 && d.vs_bytes >= 260 * 16 && !to_screen(m); };
    std::unordered_map<uint32_t, std::vector<int>> mine; std::unordered_map<uint64_t, std::vector<int>> old; std::unordered_map<uint64_t, int> count; g_guess.clear();
    // By its shape and program: not by its buffer (something new is drawn from the game's memory at first), nor by its state. The game
    // changes the state of all the ground at once as the view rises and sinks; taken for new things, the ground's shadow was gone for a frame.
    const auto key = [](const Draw& d) { return mix(d.shape, d.code); };
    // Trees have the map's own matrix, in rows: from the world straight to the map. Two of them say how the map moved, whatever else is known.
    const auto map_of = [](const Frame& f, uint32_t pass, uint64_t code, Mat& m, uint64_t& of_code) { for (const Draw& d : f.draw) if (d.trees && d.pass == pass && (!code || d.code == code)) { const float* a = constants(f, d, 256); if (to_screen_rows(a)) continue; for (int c = 0; c < 4; ++c) for (int r = 0; r < 4; ++r) m.c[c][r] = double(a[r * 4 + c]); of_code = d.code; return true; } return false; };
    for (size_t i = 0; i < n.draw.size(); ++i) { n.draw[i].guess = -1; if (cast(n, n.draw[i])) { mine[n.draw[i].pass].push_back(int(i)); ++count[key(n.draw[i])]; } }
    for (size_t i = 0; i < o.draw.size(); ++i) if (cast(o, o.draw[i])) old[key(o.draw[i])].push_back(int(i));
    constexpr double kNear = 0.02;
    for (auto& [pass, all] : mine) {
        if (all.size() < 6) continue; std::vector<Mat> is, tries; std::vector<char> got;
        for (int i : all) is.push_back(of(constants(n, n.draw[size_t(i)], 256)));
        const auto was = [&](size_t k, const Mat& m, int& at) { double best = 1e30; at = -1; if (auto e = old.find(key(n.draw[size_t(all[k])])); e != old.end()) for (int j : e->second) if (const double d = shadow_off(m, of(constants(o, o.draw[size_t(j)], 256))); d < best) { best = d; at = j; } return best; };
        for (size_t k = 0; k < all.size() && tries.size() < 12; ++k) { const auto e = old.find(key(n.draw[size_t(all[k])])); Mat inv; if (e != old.end() && e->second.size() == 1 && count[key(n.draw[size_t(all[k])])] == 1 && invert(is[k], inv)) tries.push_back(times(of(constants(o, o.draw[size_t(e->second[0])], 256)), inv)); }
        Mat map{}, map_was{}, inv; uint64_t code = 0; const bool known = map_of(n, pass, 0, map, code) && map_of(o, pass, code, map_was, code) && invert(map, inv); if (known) tries.push_back(times(map_was, inv));
        size_t best = 0; double least = 1e30; Mat move{};             // the most that fit, and of those the closest: from one piece it is rough far from there
        for (const Mat& c : tries) { size_t fits = 0; double sum = 0; int at; for (size_t k = 0; k < all.size(); ++k) if (const double d = was(k, times(c, is[k]), at); d < kNear) { ++fits; sum += d; } if (fits > best || (fits == best && sum < least)) { best = fits; least = sum; move = c; } }
        if (best < 4) { if (!known) continue; move = tries.back(); }
        std::vector<char> taken(o.draw.size(), 0); std::vector<int> prior; struct Pair { double d; size_t k; int j; }; std::vector<Pair> pairs;
        for (size_t k = 0; k < all.size(); ++k) { const Mat m = times(move, is[k]); Draw& x = n.draw[size_t(all[k])]; prior.push_back(x.before); x.before = -1; if (auto e = old.find(key(n.draw[size_t(all[k])])); e != old.end()) for (int j : e->second) if (const double d = shadow_off(m, of(constants(o, o.draw[size_t(j)], 256))); d < kNear) pairs.push_back({d, k, j}); }
        std::stable_sort(pairs.begin(), pairs.end(), [](const Pair& a, const Pair& b) { return a.d < b.d; });
        for (const Pair& q : pairs) if (Draw& d = n.draw[size_t(all[q.k])]; d.before < 0 && !taken[size_t(q.j)]) { d.before = q.j; taken[size_t(q.j)] = 1; }
        // What moves by itself, a suit in a jump: near where it was once the map's own move is taken off, but not in the same place. Only when there
        // is no doubt which it was: the same thing by the game's list, or the only one of its shape. (Left out, its shadow stood still for a frame.)
        for (size_t k = 0; k < all.size(); ++k) if (Draw& d = n.draw[size_t(all[k])]; d.before < 0) if (const auto e = old.find(key(d)); e != old.end()) {
            int at = -1; for (int j : e->second) if (!taken[size_t(j)] && (d.object.id ? o.draw[size_t(j)].object.id == d.object.id : e->second.size() == 1 && count[key(d)] == 1)) { at = j; break; }
            if (at >= 0 && shadow_off(times(move, is[k]), of(constants(o, o.draw[size_t(at)], 256))) < 0.5) { d.before = at; taken[size_t(at)] = 1; } }
        for (size_t k = 0; k < all.size(); ++k) if (Draw& d = n.draw[size_t(all[k])]; d.before < 0) { if (prior[k] >= 0 && !taken[size_t(prior[k])]) { d.before = prior[k]; continue; }   // it moves by itself
            d.guess = int(g_guess.size()); g_guess.push_back(times(move, is[k])); }
#ifdef U0081_SMOOTH_TEST
        double worst = 0; int left = 0; for (const Pair& q : pairs) if (n.draw[size_t(all[q.k])].before == q.j) worst = std::max(worst, q.d); for (int i : all) left += n.draw[size_t(i)].before < 0;
        std::fprintf(stderr, "[shadow] frame %u pass %u: %zu cast, %zu fit, %d new, worst %.5f\n", g_frame, pass >> 16, all.size(), best, left, worst);
#endif
    }
}
// What the game itself says (track.h): the matrix in the world of everything that moved, now
// and before. A draw's matrix is the game's, unchanged, so with it the older self is known
// and not guessed: the draw of the same shape that stood just there. What has none (it was
// out of sight) still gets the place it came from. A suit is bent by joints: any one of them
// tells whose it is, and the game's list has them all.
u0081::port::Tracked g_tracked;
struct TrackCount { uint64_t still = 0, moved = 0, corrected = 0, placed = 0, unknown = 0, bones = 0, bones_known = 0, bones_corrected = 0, bones_placed = 0; } g_track_count;
void match_tracked(Frame& n, const Frame& o) {
    g_tracked.refresh(); if (!g_tracked.have) return; TrackCount& c = g_track_count;
    const auto rigid = [](const Frame& f, const Draw& d) { return d.placed_ && !d.bones && !d.flat && !d.unit && !d.text && in_world(constants(f, d, d.at)); };
    const auto key = [](const float* m, const Draw& d) { return mix(mix(u0081::port::MovedList::key(m), d.shape), d.code); };
    std::unordered_map<uint64_t, std::vector<int>> old; std::vector<char> taken(o.draw.size(), 0);
    for (size_t i = 0; i < o.draw.size(); ++i) if (rigid(o, o.draw[i])) old[key(constants(o, o.draw[i], o.draw[i].at), o.draw[i])].push_back(int(i));
    const auto bent = [](const Draw& d) { return d.bones && !d.flat && !d.unit && d.vs_bytes >= (d.bones + 4) * 16; };
    std::unordered_map<uint64_t, std::vector<int>> bent_old; std::vector<char> bent_taken(o.draw.size(), 0);
    for (size_t i = 0; i < o.draw.size(); ++i) if (const Draw& q = o.draw[i]; bent(q)) bent_old[mix(mix(q.shape, q.code), q.pass)].push_back(int(i));
    for (Draw& d : n.draw) {
        d.moved = nullptr;
        d.bent = nullptr;
        if (bent(d)) {
            const bool shadow = d.pass >> 16 == (d.pass & 0xFFFF); const float* now_ = constants(n, d, d.bones); int joint = 0; const u0081::port::Bent* m = g_tracked.find_bent(now_, nullptr, joint);
            const float* was = m ? m->was[size_t(joint)].data() : now_; if (!shadow) { ++c.bones; c.bones_known += m != nullptr; }
            const auto there = [&](int j) { const Draw& q = o.draw[size_t(j)]; return q.bones == d.bones && q.shape == d.shape && u0081::port::joint_near(constants(o, q, q.bones), was); };
            if (d.before >= 0 && there(d.before)) { bent_taken[size_t(d.before)] = 1; continue; }
            int at = -1; if (const auto e = bent_old.find(mix(mix(d.shape, d.code), d.pass)); e != bent_old.end()) for (int j : e->second) if (!bent_taken[size_t(j)] && there(j) && (at < 0 || o.draw[size_t(j)].same == d.same)) { at = j; if (o.draw[size_t(j)].same == d.same) break; }
            if (at >= 0) { bent_taken[size_t(at)] = 1; d.before = at; ++c.bones_corrected; }
            else if (m && !shadow) { d.before = -1; d.bent = m; ++c.bones_placed; }     // no older self, or that of another
            continue; }
        if (!rigid(n, d)) continue;
        const float* now_ = constants(n, d, d.at); const u0081::port::Moved* m = g_tracked.find(now_); const float* was = m ? m->was : now_;
        const auto e = old.find(key(was, d)); int at = -1;
        if (e != old.end()) for (int j : e->second) if (!taken[size_t(j)] && (at < 0 || o.draw[size_t(j)].same == d.same)) { at = j; if (o.draw[size_t(j)].same == d.same) break; }
        if (at >= 0) { taken[size_t(at)] = 1; ++(m ? c.moved : c.still);
            if (d.before < 0 || std::memcmp(constants(o, o.draw[size_t(d.before)], o.draw[size_t(d.before)].at), was, 64)) { ++c.corrected; d.before = at; } }
        else if (d.before < 0 && m) { d.moved = m; ++c.placed; }
        else if (d.before >= 0) ++c.unknown;
    }
}
struct Quad { uint64_t kind, thing; const float* v; uint32_t verts, step, id; };
struct Move { float x, y, z; };
std::vector<Move> g_sheet_move;                                      // the same for each draw that is a sheet of its own
std::vector<Move> g_quad_move;                                       // and for those that are new, how far things beside them have come: a flame starts at a nozzle that moves
std::vector<char> g_quad_born;                                      // 1: it wasn't there in the older frame, for certain: it comes in bit by bit
std::vector<const float*> g_quad_from;                              // for each quad of the newest frame, its vertices in the older one, or none
std::vector<Quad> quads(const Frame& f, std::vector<uint32_t>* first) {
    std::vector<Quad> q;
    for (const Draw& d : f.draw) { if (first) first->push_back(uint32_t(q.size())); if (!d.unit) continue; const float* v = reinterpret_cast<const float*>(f.data.data() + d.v); const uint32_t st = d.stride / 4;
        for (uint32_t i = 0; i < d.count; i += d.unit) { uint32_t id = 0; if (d.ids) std::memcpy(&id, f.data.data() + d.ids - 1 + i, 4); q.push_back({mix(mix(d.like, d.stride), d.unit), mix(d.thing, d.unit), v + i * st, d.unit, st, id}); } }
    return q;
}
struct Known { uint64_t asked = 0, found = 0; } g_known, g_known_sheets;             // of the squares, and of the sheets, the game's list knows
bool same_particle(const Quad& p, const Quad& q) {
    const Box x = box(p.v, p.verts, p.step), y = box(q.v, q.verts, q.step); float mx[3] = {}, my[3] = {}, wide = 0, was = 0;
    const auto across = [](const Quad& k) { float d = 0; for (int c = 0; c < 3; ++c) { const float e = k.v[c] - k.v[2 * k.step + uint32_t(c)]; d += e * e; } return std::sqrt(d); };       // corner to corner: turning doesn't change it
    wide = across(p); was = across(q); if (wide > was * 1.6f + 1.5f || was > wide * 1.6f + 1.5f) return false;
    float off = 0; for (int c = 0; c < 3; ++c) { mx[c] = (x.lo[c] + x.hi[c]) * 0.5f; my[c] = (y.lo[c] + y.hi[c]) * 0.5f; off = std::max(off, std::fabs(mx[c] - my[c])); }
    return off <= std::max(0.5f * std::max(wide, was), 12.0f) * float(g_back);
}
void match_quads(Frame& n, const Frame& o) {
    std::vector<uint32_t> first; const std::vector<Quad> a = quads(n, &first), b = quads(o, nullptr); g_quad_from.assign(a.size(), nullptr);
    for (size_t i = 0; i < n.draw.size(); ++i) n.draw[i].quad = first[i];
    std::unordered_map<uint64_t, std::pair<std::vector<uint32_t>, std::vector<uint32_t>>> kinds;
    for (uint32_t i = 0; i < a.size(); ++i) kinds[a[i].kind];           // (which kinds there are; who is left of them, below)
    // First the haze: a sheet before the camera, known by its place on the screen. By how far it went (4 at most) it was lost as soon as the
    // suit was faster than that, as in a charged lunge, and stayed ahead: the ground it no longer covered was black along the bottom.
    std::vector<char> sheet(b.size(), 0);
    { struct Seen { std::array<float, 16> m; const Quad* q; uint64_t thing; uint32_t at; }; std::vector<Seen> was; uint32_t at = 0;
      const auto camera = [](const Frame& f, const Draw& d, std::array<float, 16>& m) { const uint32_t c = !d.rows && in_world(constants(f, d, d.at)) ? d.at + 4 : d.at; if ((c + 4) * 16 > d.vs_bytes) return false;
          const float* v = constants(f, d, c); for (size_t k = 0; k < 16; ++k) m[k] = d.rows ? v[(k % 4) * 4 + k / 4] : v[k]; return true; };
      const auto large = [](const std::array<float, 16>& m, const Quad& q) { return u0081::port::sheet_on_screen(m.data(), q.v, m.data(), q.v, int(q.verts), q.step); }; std::array<float, 16> m;
      for (const Draw& d : o.draw) if (d.unit) { const bool seen = camera(o, d, m); for (uint32_t i = 0; i < d.count; i += d.unit, ++at) if (seen && large(m, b[at])) was.push_back({m, &b[at], b[at].thing, at}); }
      if (!was.empty()) for (const Draw& d : n.draw) if (d.unit && camera(n, d, m)) { for (uint32_t i = 0; i < d.count; i += d.unit) { const uint32_t k = d.quad + i / d.unit; if (!large(m, a[k])) continue;
          for (const Seen& w : was) if (!sheet[w.at] && w.thing == a[k].thing && w.q->verts == a[k].verts && w.q->step == a[k].step && u0081::port::sheet_on_screen(m.data(), a[k].v, w.m.data(), w.q->v, int(a[k].verts), a[k].step)) { sheet[w.at] = 1; g_quad_from[k] = w.q->v; break; } } } }
    // Then those the game's list knows: the same particle, wherever it went and however it turned. (Its place in the list can have gone to
    // a new one meanwhile: that is far off, or of another size.) One that wasn't there before is new, and not to be guessed at.
    std::vector<char> known_(a.size(), 0);
    { std::unordered_map<uint32_t, uint32_t> was; for (uint32_t i = 0; i < b.size(); ++i) if (b[i].id && !sheet[i]) was[b[i].id] = i;
      if (!was.empty()) for (uint32_t i = 0; i < a.size(); ++i) if (a[i].id && !g_quad_from[i]) { known_[i] = 1; ++g_known.asked; const auto e = was.find(a[i].id); if (e == was.end()) continue; const Quad& q = b[e->second];
          if (sheet[e->second] || q.verts != a[i].verts || q.step != a[i].step || !same_particle(a[i], q)) continue; sheet[e->second] = 1; g_quad_from[i] = q.v; ++g_known.found; } 
      for (uint32_t i = 0; i < b.size(); ++i) if (b[i].id) sheet[i] = 1;
      g_quad_born.assign(a.size(), 0); if (!was.empty()) for (uint32_t i = 0; i < a.size(); ++i) g_quad_born[i] = known_[i] && !g_quad_from[i] && a[i].step >= 12; }
    static u0081::port::CardPairs pairs; static std::vector<u0081::port::Card> x, y;
    for (uint32_t i = 0; i < a.size(); ++i) if (!g_quad_from[i] && !known_[i]) kinds[a[i].kind].first.push_back(i);
    for (uint32_t i = 0; i < b.size(); ++i) if (!sheet[i]) if (auto k = kinds.find(b[i].kind); k != kinds.end()) k->second.second.push_back(i);
    const auto cards = [](std::vector<u0081::port::Card>& to, const std::vector<Quad>& from, const std::vector<uint32_t>& which) {
        to.clear(); for (uint32_t i : which) { const Box k = box(from[i].v, from[i].verts, from[i].step); to.push_back({from[i].v, {k.lo[0], k.lo[1], k.lo[2]}, {k.hi[0], k.hi[1], k.hi[2]}, k.size(), uint32_t(to.size())}); } };
    for (auto& [k, m] : kinds) {
        if (m.first.empty() || m.second.empty()) continue;
        cards(x, a, m.first); cards(y, b, m.second); const Quad& q = a[m.first[0]];
        pairs.find(x, y, q.verts, q.step, float(g_back), [&](uint32_t i, uint32_t j) { g_quad_from[m.first[i]] = b[m.second[j]].v; });
    }
    // Then those of a kind that only one of the two frames has: not all new, but drawn into a picture of another size, or
    // with something left over that they don't use. By what they are, from what is left.
    std::unordered_map<uint64_t, std::pair<std::vector<uint32_t>, std::vector<uint32_t>>> things; std::unordered_map<uint64_t, bool> changed; std::unordered_map<uint64_t, char> before;
    for (const Quad& q : b) before[q.kind] = 1;
    for (const Quad& q : a) if (!before.count(q.kind)) changed[q.thing] = true;
    for (const Quad& q : b) if (!kinds.count(q.kind)) changed[q.thing] = true;
    if (!changed.empty()) {
        std::vector<char> used(b.size(), 0); { std::unordered_map<const float*, uint32_t> at; for (uint32_t i = 0; i < b.size(); ++i) at[b[i].v] = i; for (const float* v : g_quad_from) if (v) used[at[v]] = 1; }
        for (uint32_t i = 0; i < a.size(); ++i) if (!g_quad_from[i] && !known_[i] && changed.count(a[i].thing)) things[a[i].thing].first.push_back(i);
        for (uint32_t i = 0; i < b.size(); ++i) if (!used[i] && !sheet[i]) if (auto k = things.find(b[i].thing); k != things.end()) k->second.second.push_back(i);
        for (auto& [k, m] : things) {
            if (m.second.empty()) continue;
            cards(x, a, m.first); cards(y, b, m.second); const Quad& q = a[m.first[0]];
            pairs.find(x, y, q.verts, q.step, float(g_back), [&](uint32_t i, uint32_t j) { g_quad_from[m.first[i]] = b[m.second[j]].v; }, true);
        }
    }
    struct Known { float at[3]; Move by; uint64_t kind; }; std::vector<Known> known; g_quad_move.assign(a.size(), Move{}); g_sheet_move.assign(n.draw.size(), Move{});
    const auto middle = [](const Box& x, float* m) { for (int c = 0; c < 3; ++c) m[c] = (x.lo[c] + x.hi[c]) * 0.5f; };
    for (const Draw& d : n.draw) if (d.card && d.before >= 0) { Known k; float w[3]; middle(sheet_box(n, d), k.at); middle(sheet_box(o, o.draw[size_t(d.before)]), w); k.by = {k.at[0] - w[0], k.at[1] - w[1], k.at[2] - w[2]}; k.kind = 0; known.push_back(k); }
    for (size_t i = 0; i < a.size(); ++i) if (g_quad_from[i]) { Known k; float w[3]; middle(box(a[i].v, a[i].verts, a[i].step), k.at); middle(box(g_quad_from[i], a[i].verts, a[i].step), w); k.by = {k.at[0] - w[0], k.at[1] - w[1], k.at[2] - w[2]}; k.kind = a[i].kind; known.push_back(k); }
    for (size_t i = 0; i < a.size(); ++i) if (!g_quad_from[i]) { float m[3], best = 12; middle(box(a[i].v, a[i].verts, a[i].step), m);
        for (const Known& k : known) { if (std::fabs(k.at[0] - m[0]) * 0.5f >= best || std::fabs(k.at[2] - m[2]) * 0.5f >= best) continue; const float d = std::sqrt((k.at[0] - m[0]) * (k.at[0] - m[0]) + (k.at[1] - m[1]) * (k.at[1] - m[1]) + (k.at[2] - m[2]) * (k.at[2] - m[2])) * (k.kind == a[i].kind ? 0.5f : 1.0f); if (d < best) { best = d; g_quad_move[i] = k.by; } } }
    for (size_t i = 0; i < n.draw.size(); ++i) if (const Draw& d = n.draw[i]; d.card) { ++g_known_sheets.asked; if (d.before >= 0) { ++g_known_sheets.found; continue; } float m[3], best = 12; middle(sheet_box(n, d), m);      // a new sheet, the same
        for (const Known& k : known) { const float d2 = std::sqrt((k.at[0] - m[0]) * (k.at[0] - m[0]) + (k.at[1] - m[1]) * (k.at[1] - m[1]) + (k.at[2] - m[2]) * (k.at[2] - m[2])); if (d2 < best) { best = d2; g_sheet_move[i] = k.by; } } }
}
// Matrices to the screen that draws share, such as the camera's own (all smoke and flames
// use it): what each was in the older frame, by the votes of all that used it.
struct Shared { const float* was; int votes; };
std::unordered_map<uint64_t, Shared> g_common;
uint64_t common_key(uint32_t pass, const float* m) { uint64_t k = pass; for (int i = 0; i < 16; i += 2) { uint64_t w; std::memcpy(&w, m + i, 8); k = mix(k, w); } return k; }
void find_common(const Frame& n, const Frame& o) {
    g_common.clear();
    for (const Draw& d : n.draw) {
        if (d.before < 0 || d.flat || d.bones || !d.placed) continue; const Draw& q = o.draw[size_t(d.before)]; if (q.vs_bytes != d.vs_bytes || q.at != d.at) continue;
        const uint32_t at = in_world(constants(n, d, d.at)) ? d.at + 4 : d.at; if ((at + 4) * 16 > d.vs_bytes) continue;
        const float *a = constants(n, d, at), *b = constants(o, q, at); if (!to_screen(a)) continue;
        Shared& e = g_common[common_key(d.pass, a)]; if (e.votes <= 0) e = {b, 1}; else if (!std::memcmp(e.was, b, 64)) ++e.votes; else --e.votes;
    }
}
// The other numbers that draws share and that move with the camera: above all the way into
// the shadow map, which the game lays out anew for each view. Shadows are drawn blended, so
// whatever looks them up must be blended alike, or the ground reads the shadow of another
// place: it went black for one picture. By the votes of all that use them, for things that
// have no older self.
std::unordered_map<uint64_t, Shared> g_rows;
uint64_t row_key(const float* f) { uint64_t w[2]; std::memcpy(w, f, 16); return mix(w[0], w[1]); }
// only numbers that nothing else would have by chance: not 0 0 0 1, which can be a mix of textures as well as a place
bool row_shared(const float* f) { int own = 0; for (int i = 0; i < 4; ++i) own += std::isfinite(f[i]) && std::fabs(f[i]) > 1e-9f && std::fabs(f[i]) != 1.0f; return own >= 3; }
uint32_t rows_end(const Draw& d) { return std::min({d.bones ? d.bones : 320u, 320u, d.vs_bytes / 16}); }
void find_rows(const Frame& n, const Frame& o) {
    g_rows.clear();
    for (const Draw& d : n.draw) {
        if (d.before < 0 || d.flat || d.vs_bytes < 260 * 16) continue; const Draw& q = o.draw[size_t(d.before)]; if (q.vs_bytes != d.vs_bytes || q.code != d.code) continue;
        const bool world = d.placed_ && in_world(constants(n, d, d.at));
        for (uint32_t i = 256, end = rows_end(d); i < end; ++i) { if (!(d.reads >> (i - 256) & 1) || (world && i - d.at < 4)) continue;
            const float *a = constants(n, d, i), *b = constants(o, q, i); if (!row_shared(a)) continue; Shared& e = g_rows[row_key(a)]; if (e.votes <= 0) e = {b, 1}; else if (!std::memcmp(e.was, b, 16)) ++e.votes; else --e.votes; }
    }
}
// For things just come into view: where on the screen they would have been before the
// camera moved. From one matrix the two frames share, by x, y and distance only (depth is
// nearly the same number as the distance, and would spoil the inverse).
struct Back { double turn[3][3], from[3], to[3]; };                 // old = turn * (new - from) + to
std::unordered_map<uint32_t, Back> g_view_back;
bool view_of(const float* a, const float* b, Back& v) {             // a: newer, b: older
    static const int R3[3] = {0, 1, 3}; double m[3][3], q[3][3];
    for (int c = 0; c < 3; ++c) for (int r = 0; r < 3; ++r) { m[r][c] = double(a[c * 4 + R3[r]]); q[r][c] = double(b[c * 4 + R3[r]]); }
    const double det = m[0][0] * (m[1][1] * m[2][2] - m[1][2] * m[2][1]) - m[0][1] * (m[1][0] * m[2][2] - m[1][2] * m[2][0]) + m[0][2] * (m[1][0] * m[2][1] - m[1][1] * m[2][0]);
    if (!(std::fabs(det) > 1e-9)) return false;
    double i[3][3]; for (int r = 0; r < 3; ++r) for (int c = 0; c < 3; ++c) { const int r1 = (c + 1) % 3, r2 = (c + 2) % 3, c1 = (r + 1) % 3, c2 = (r + 2) % 3; i[r][c] = (m[r1][c1] * m[r2][c2] - m[r1][c2] * m[r2][c1]) / det; }
    for (int r = 0; r < 3; ++r) { v.from[r] = double(a[12 + R3[r]]); v.to[r] = double(b[12 + R3[r]]); for (int c = 0; c < 3; ++c) { v.turn[r][c] = 0; for (int k = 0; k < 3; ++k) v.turn[r][c] += q[r][k] * i[k][c]; } }
    return true;
}
void view_back(const Back& v, const float* f, float* out) {
    int best = 0; for (int c = 1; c < 3; ++c) if (std::fabs(f[c * 4 + 3]) > std::fabs(f[best * 4 + 3])) best = c;
    const double k = double(f[best * 4 + 2]) / double(f[best * 4 + 3]), plus = double(f[14]) - k * double(f[15]);      // its depth goes with the distance as before (the sky's is always the furthest there is)
    for (int c = 0; c < 4; ++c) { double p[3] = {double(f[c * 4]), double(f[c * 4 + 1]), double(f[c * 4 + 3])}, q[3]; const bool with_us = c == 3 && std::fabs(p[0]) + std::fabs(p[1]) + std::fabs(p[2]) < 0.05;   // the sky: always around the camera
        if (c == 3 && !with_us) for (int r = 0; r < 3; ++r) p[r] -= v.from[r];
        for (int r = 0; r < 3; ++r) { q[r] = v.turn[r][0] * p[0] + v.turn[r][1] * p[1] + v.turn[r][2] * p[2]; if (c == 3 && !with_us) q[r] += v.to[r]; }
        out[c * 4] = float(q[0]); out[c * 4 + 1] = float(q[1]); out[c * 4 + 3] = float(q[2]); out[c * 4 + 2] = float(k * q[2] + (c == 3 ? plus : 0)); }
}
void find_views(const Frame& n, const Frame& o) {                    // the one that puts most of the things that stand still where they were
    struct Pair { const float *a, *b; }; std::unordered_map<uint32_t, std::vector<Pair>> still; g_view_back.clear();
    for (const Draw& d : n.draw) {
        if (d.before < 0 || d.flat || d.bones || d.vs_bytes < 512 * 16) continue; const Draw& q = o.draw[size_t(d.before)]; if (q.vs_bytes != d.vs_bytes) continue;
        if (d.at != q.at || !in_world(constants(n, d, d.at)) || std::memcmp(constants(n, d, d.at), constants(o, q, q.at), 64)) continue;
        if (const float *a = constants(n, d, d.at + 4), *b = constants(o, q, d.at + 4); to_screen(a) && to_screen(b)) still[d.pass].push_back({a, b});
    }
    for (auto& [pass, all] : still) {
        if (all.size() < 4) continue; size_t best = 0; Back found{};
        for (size_t c = 0; c < all.size(); c += std::max<size_t>(1, all.size() / 12)) { Back v; if (!view_of(all[c].a, all[c].b, v)) continue; size_t fits = 0;
            for (const Pair& p : all) { float w[16]; view_back(v, p.a, w); const float away = std::max(1.0f, std::fabs(p.b[15])); fits += std::fabs(w[12] - p.b[12]) < 5e-4f * away && std::fabs(w[13] - p.b[13]) < 5e-4f * away && std::fabs(w[15] - p.b[15]) < 2e-3f * away; }
            if (fits > best) { best = fits; found = v; } }
        if (best >= 4 && best * 2 > all.size()) g_view_back[pass] = found;
    }
}
void lerp(float* out, const float* a, const float* b, uint32_t n, float t) { for (uint32_t i = 0; i < n; ++i) { const float d = b[i] - a[i]; out[i] = d == 0.0f || !std::isfinite(d) ? b[i] : a[i] + d * t; } }

// ---- drawing the newest frame again on the twins
int off() { static const int v = [] { const char* e = std::getenv("SMOOTH_OFF"); return e ? std::atoi(e) : 0; }(); return v; }
Target* target(u32 h) { auto it = g_target.find(h); return it == g_target.end() ? nullptr : &it->second; }
u32 another(const Target& t) {
    if (R->target_class) R->target_class(R->user, t.cls);
    const u32 r = t.depth ? R->depth_target_create(R->user, t.w, t.h) : R->color_target_create(R->user, t.fmt, t.w, t.h, nullptr, 0);
    if (R->target_class) R->target_class(R->user, g_cls);
    return r;
}
u32 twin_to_draw(u32 h) {
    Target* t = target(h); if (!t) return h;
    if (!t->twin) t->twin = another(*t);
    t->drawn = g_run; return t->twin;
}
u32 twin_to_read(u32 h) {                                           // the twin once it has been drawn this time, else the game's own
    if (auto v = g_view.find(h); v != g_view.end()) { const u32 b = twin_to_read(v->second.target); return b != v->second.target ? R->surface_view(R->user, b, v->second.remap, v->second.fmt) : h; }
    if (auto m = g_made.find(h); m != g_made.end()) return m->second ? m->second : h;
    Target* t = target(h); return t && t->twin && t->drawn == g_run ? t->twin : h;
}
u32 twin_source(u32 h) { Target* t = target(h); return t && t->twin && t->drawn == g_run ? t->twin : h; }
void keep_made(u32 r, u32 twin) { u32& m = g_made[r]; if (m && m != twin) R->texture_release(R->user, m); m = twin; }
// Which targets this frame draws on at all. The others -- the maps that light the ground are
// drawn once, when a battle loads -- are the same for every picture: the game's own serve.
void find_touched(const Frame& f) {
    for (auto& [h, t] : g_target) t.touched = false;
    const auto mark = [](u32 h) { if (Target* t = target(h)) t->touched = true; }; u32 rt[4] = {}, n = 0, z = 0;
    for (const Cmd& c : f.cmd) switch (c.kind) {
    case kTargets: n = std::min(c.a[4], 4u); std::memcpy(rt, c.a, sizeof rt); z = c.a[5]; break;
    case kDraw: case kDrawBuf: for (u32 i = 0; i < n; ++i) mark(rt[i]); if (z) mark(z); break;
    case kClearColor: case kClearDepth: case kClearColorRect: case kClearDepthRect: mark(c.a[0]); break;
    case kDepthBlit: mark(c.a[1]); break;
    default: break;
    }
}
void game_own(u32 r) { if (auto m = g_made.find(r); m != g_made.end() && m->second) { R->texture_release(R->user, m->second); m->second = 0; } }
// Which targets the frame needs as they were before it: something that ends up elsewhere, or
// in the picture, is read from them while part of the old may still be there. Cleared or
// painted all over first, or never looked at (the colours beside a shadow map): no need. Each
// one needed is copied for each picture, which at 1440p and 165 a second was 30 GB a second.
void find_wanted(const Frame& f) {
    std::unordered_map<u32, char> over; for (auto& [h, t] : g_target) t.wanted = false;
    const auto of_ = [](u32 h) { if (auto v = g_view.find(h); v != g_view.end()) h = v->second.target; return h; };
    const auto read = [&](u32 h) { h = of_(h); if (Target* t = target(h); t && !over.count(h)) t->wanted = true; };
    const auto painted = [&](u32 h) { over.try_emplace(of_(h), 1); };
    u32 rt[4] = {}, n = 0, z = 0, cls = 0; const Program* g = nullptr; float vp[4] = {0, 0, 0, 0}; u32 sc[4] = {0, 0, 0, 0}; const TexBlock* tex = nullptr; const VtexBlock* vtex = nullptr;
    for (const Cmd& c : f.cmd) switch (c.kind) {
    case kTargets: n = std::min(c.a[4], 4u); std::memcpy(rt, c.a, sizeof rt); z = c.a[5]; break;
    case kPipeline: { const auto e = g_program.find(c.a[0]); g = e == g_program.end() ? nullptr : &e->second; break; }
    case kClass: cls = c.a[0]; break;
    case kViewport: std::memcpy(vp, c.a, 16); break;
    case kScissor: std::memcpy(sc, c.a, 16); break;
    case kTex: tex = reinterpret_cast<const TexBlock*>(f.data.data() + c.at); break;
    case kVtex: vtex = reinterpret_cast<const VtexBlock*>(f.data.data() + c.at); break;
    case kDraw: case kDrawBuf: {
        // (once for each set of textures: what is painted by now was not, or was already, when it was first used)
        if (tex) for (u32 i = 0; i < RSX_BE_MAX_TEXTURES; ++i) if (tex->mask >> i & 1) read(tex->tex[i]);
        if (vtex) for (u32 i = 0; i < RSX_BE_MAX_VERTEX_TEXTURES; ++i) if (vtex->mask >> i & 1) read(vtex->tex[i]);
        tex = nullptr; vtex = nullptr;
        if (z && (!g || g->sees_depth)) read(z);
        for (u32 i = 0; i < n; ++i) if (const Target* t = target(rt[i]); t && g && g->covers[i] && !g->tests && (cls & RSX_BE_DRAW_FULLSCREEN) && vp[0] <= 0 && vp[1] <= 0 && vp[0] + vp[2] >= float(t->w) && vp[1] + vp[3] >= float(t->h) && !sc[0] && !sc[1] && sc[2] >= t->w && sc[3] >= t->h) painted(rt[i]);
        break; }
    case kClearColor: painted(c.a[0]); break;
    case kClearDepth: if (c.a[1] & RSX_BE_CLEAR_DEPTH) painted(c.a[0]); break;
    case kDepthSnap: case kDepthSnap8: case kColorSnap: read(c.a[0]); break;
    case kCube: for (int i = 0; i < 6; ++i) read(c.a[i]); break;
    case kDepthBlit: read(c.a[0]); break;
    default: break;
    }
    if (f.shown) read(f.shown);
    for (auto& [h, t] : g_target) if (t.wanted) t.want = g_frame;
}
bool keep(const Target& t) { return t.want && g_frame - t.want < 240; }    // lately needed: what it holds at the end of a frame is kept for the next
} // namespace

namespace {
// What the draw engine calls: with `on` every call is remembered, else only what a later frame would need to know.
void use(bool on) {
#define WRAP(f, w) P.f = R->f ? w : nullptr
#define KEEP(f, w) P.f = R->f && on ? w : R->f
    WRAP(color_target_create, p_color_create); WRAP(depth_target_create, p_depth_create); WRAP(color_target_release, p_color_release); WRAP(depth_target_release, p_depth_release);
    WRAP(texture_release, p_tex_release); WRAP(buffer_release, p_buf_release); WRAP(pipeline_release, p_pipe_release);
    WRAP(surface_view, p_view); WRAP(pipeline_create, p_pipe_create); WRAP(target_class, p_target_class); WRAP(present, p_present);
    KEEP(draw_class, p_draw_class); KEEP(depth_snapshot, p_depth_snap); KEEP(depth_snapshot_rgba8, p_depth_snap8);
    KEEP(color_snapshot, p_color_snap); KEEP(cube_from_surfaces, p_cube); KEEP(bind_targets, p_targets); KEEP(bind_pipeline, p_pipeline); KEEP(bind_vs_constants, p_vs);
    KEEP(reuse_vs_constants, p_vs_again); KEEP(bind_ps_constants, p_ps); KEEP(bind_textures, p_tex); KEEP(bind_vertex_textures, p_vtex); KEEP(set_viewport, p_viewport);
    KEEP(set_scissor, p_scissor); KEEP(set_stencil_ref, p_stencil); KEEP(set_depth_bounds, p_bounds); KEEP(set_blend_color, p_blend); KEEP(set_depth_bias, p_bias);
    KEEP(draw, p_draw); KEEP(draw_buffer, p_draw_buf); KEEP(clear_color, p_clear_color); KEEP(clear_depth_stencil, p_clear_depth);
    KEEP(clear_depth_stencil_rect, p_clear_depth_rect); KEEP(clear_color_rect, p_clear_color_rect); KEEP(depth_blit, p_depth_blit);
#undef KEEP
#undef WRAP
}
} // namespace

extern "C" const rsx_draw_backend* u0081_smooth_wrap(const rsx_draw_backend* real) {
    if (!real) { R = nullptr; for (Frame& f : g_f) f.clear(); g_target.clear(); g_view.clear(); g_made.clear(); return nullptr; }
    R = real; P = *real; use(g_on);
#ifndef U0081_SMOOTH_TEST
    u0081_smooth_rate();                                             // now, before the first picture: the draw engine reads RSX_PRESENT_MIN_MS then, once
#endif
    return &P;
}

namespace {
// Whether the older frame is of another scene, or from another place in it: then there is
// nothing between the two.
bool g_cut = false;
bool another_scene(const Frame& n) {
    int all = 0, known = 0; for (const Draw& d : n.draw) if (!d.flat && !d.unit && d.count >= 24 && (d.placed || d.bones)) { ++all; known += d.before >= 0; }
    if (all >= 8 && known * 5 < all * 2) return true;
    const Target* t = target(n.shown); const auto v = t ? g_view_back.find(t->w << 16 | t->h) : g_view_back.end(); if (v == g_view_back.end()) return false;
    double turned = 0, moved = 0; for (int r = 0; r < 3; ++r) { double m = v->second.to[r]; for (int c = 0; c < 3; ++c) { m -= v->second.turn[r][c] * v->second.from[c]; turned = std::max(turned, std::fabs(v->second.turn[r][c] - (r == c))); } moved = std::max(moved, std::fabs(m)); }
    return turned > 0.6 || moved > 80;
}
#ifdef U0081_SMOOTH_TEST
// TRACKTEST: a list like the game's, made from the pairs found; then 1: those pairs undone,
// 2: each given another's older self, 3: their older selves gone from the older frame
bool TRACK_TEST(Frame& n, Frame& o) {                               // true: it has done match_tracked itself (again would find what it hid)
    static const int mode = [] { const char* e = std::getenv("TRACKTEST"); return e ? std::atoi(e) : 0; }(); if (!mode) return false;
    auto l = std::make_shared<u0081::port::MovedList>(); std::vector<int> mine;
    for (size_t i = 0; i < n.draw.size(); ++i) { const Draw& d = n.draw[i]; if (d.before < 0 || !d.placed_ || d.bones || d.flat || d.unit || d.text) continue; const Draw& q = o.draw[size_t(d.before)]; const float *a = constants(n, d, d.at), *b = constants(o, q, q.at); if (!in_world(a) || !in_world(b)) continue; mine.push_back(int(i));
        if (std::memcmp(a, b, 64)) { u0081::port::Moved m; std::memcpy(m.now, a, 64); std::memcpy(m.was, b, 64); l->all.push_back(m); } }
    std::vector<int> bent; for (size_t i = 0; i < n.draw.size(); ++i) { const Draw& d = n.draw[i]; if (d.before < 0 || !d.bones || d.flat || d.unit || d.pass >> 16 == (d.pass & 0xFFFF)) continue; const Draw& q = o.draw[size_t(d.before)]; if (q.vs_bytes != d.vs_bytes || q.bones != d.bones) continue; bent.push_back(int(i));
        u0081::port::Bent b; b.clump = uint32_t(i); for (uint32_t k = d.bones; k + 4 <= std::min(d.vs_bytes / 16, 460u); k += 4) { std::array<float, 16> x, y; std::memcpy(x.data(), constants(n, d, k), 64); std::memcpy(y.data(), constants(o, q, k), 64); b.now.push_back(x); b.was.push_back(y); } l->bent.push_back(std::move(b)); }
    l->index(); const size_t movers = l->all.size(); u0081::port::track_publish(std::move(l)); std::vector<int> was; for (int i : mine) was.push_back(n.draw[size_t(i)].before);
    int gone = 0; for (size_t k = 0; k < mine.size(); ++k) { Draw& d = n.draw[size_t(mine[k])]; if (mode == 2) d.before = was[(k + 1) % was.size()]; else d.before = -1; }
    if (mode == 3) for (size_t k = 0; k < mine.size(); ++k) if (Draw& q = o.draw[size_t(was[k])]; std::memcmp(constants(n, n.draw[size_t(mine[k])], n.draw[size_t(mine[k])].at), constants(o, q, q.at), 64)) { q.shape = ~q.shape; ++gone; }
    std::vector<int> bent_was; for (int i : bent) bent_was.push_back(n.draw[size_t(i)].before); std::vector<uint64_t> shapes;
    for (size_t k = 0; k < bent.size(); ++k) { n.draw[size_t(bent[k])].before = mode == 2 ? bent_was[(k + 1) % bent.size()] : -1; if (mode == 3) { Draw& q = o.draw[size_t(bent_was[k])]; shapes.push_back(q.shape); q.shape = ~q.shape; } }
    match_tracked(n, o); int right = 0, same = 0; int bent_right = 0, bent_placed = 0; for (size_t k = 0; k < bent.size(); ++k) { const Draw& d = n.draw[size_t(bent[k])]; bent_right += d.before == bent_was[k]; bent_placed += d.bent != nullptr; } for (size_t k = shapes.size(); k--;) o.draw[size_t(bent_was[k])].shape = shapes[k];
    std::fprintf(stderr, "[benttest] %zu bent: %d paired as before, %d placed by their joints\n", bent.size(), bent_right, bent_placed);
    for (size_t k = 0; k < mine.size(); ++k) { const Draw& d = n.draw[size_t(mine[k])]; right += d.before == was[k]; same += d.before >= 0 && d.before != was[k] && !std::memcmp(constants(o, o.draw[size_t(d.before)], d.at), constants(o, o.draw[size_t(was[k])], d.at), 64); }
    std::fprintf(stderr, "[tracktest] %zu things, %zu moved: %d paired as before, %d with one at the same place, %d hidden\n", mine.size(), movers, right, same, gone);
    if (mode == 3) for (size_t k = 0; k < mine.size(); ++k) if (Draw& q = o.draw[size_t(was[k])]; n.draw[size_t(mine[k])].moved) q.shape = ~q.shape;
    return true;
}
#else
bool TRACK_TEST(Frame&, Frame&) { return false; }
#endif
// What is bent has the camera apart: 256-259 from the world to the camera, 260-263 its lens,
// and further on where it is. All of them share it, so any in the older frame tells what it
// was; else how the things that stand still went tells.
bool bent_camera(const Draw& d) { return d.bones >= 264 && !d.flat && d.vs_bytes >= 480 * 16; }
bool camera_was(const Frame& n, const Draw& d, const Frame& o, float* was) {
    const float *v = constants(n, d, 256), *lens = v + 16; if (!in_world(v)) return false;
    const float* one = nullptr; bool more = false; for (const Draw& q : o.draw) if (bent_camera(q) && q.pass == d.pass) { const float* c = constants(o, q, 256); if (!in_world(c)) continue; if (!one) one = c; else more |= std::memcmp(one, c, 64) != 0; }
    if (one && !more) { std::memcpy(was, one, 64); return true; }
    const auto view = g_view_back.find(d.pass); if (view == g_view_back.end() || std::fabs(lens[0]) < 1e-6f || std::fabs(lens[5]) < 1e-6f || std::fabs(lens[11]) < 1e-6f) return false;
    const Mat m = times(of(lens), of(v)); float a[16], b[16]; for (int k = 0; k < 16; ++k) a[k] = float(m.c[k / 4][k % 4]); if (!to_screen(a)) return false; view_back(view->second, a, b);
    for (int c = 0; c < 4; ++c) { const float z = (b[c * 4 + 3] - v[c * 4 + 3] * lens[15]) / lens[11]; was[c * 4 + 2] = z; was[c * 4] = (b[c * 4] - z * lens[8]) / lens[0]; was[c * 4 + 1] = (b[c * 4 + 1] - z * lens[9]) / lens[5]; was[c * 4 + 3] = v[c * 4 + 3]; }
    return true;
}
void stands(const float* v, float* at) { for (int c = 0; c < 3; ++c) at[c] = -(v[12] * v[c * 4] + v[13] * v[c * 4 + 1] + v[14] * v[c * 4 + 2]); }      // where the camera is
bool camera_back(const Frame& n, const Draw& d, const Frame& o, float* vs, uint32_t rows, float t) {
    float was[16], a[3], b[3]; if (!bent_camera(d) || !camera_was(n, d, o, was)) return false; const float* v = constants(n, d, 256); lerp(vs + 256 * 4, was, v, 16, t); stands(v, a); stands(was, b);
    for (uint32_t i = 440; i < std::min(rows, 480u); ++i) { const float* f = constants(n, d, i); if (f[3] == 1 && std::fabs(f[0] - a[0]) + std::fabs(f[1] - a[1]) + std::fabs(f[2] - a[2]) < 1.0f) for (int k = 0; k < 3; ++k) vs[i * 4 + uint32_t(k)] = f[k] - (a[k] - b[k]) * (1 - t); }
    return true;
}
// Which draws are a list of other things than a frame ago, though as long (same_corners.h).
struct { uint64_t draws = 0, frames = 0; } g_other_corners;
// Trees (SpeedTree): one draw is all the leaves or branches of a kind that are in view, each corner with its
// tree's own matrix, so the draw itself has no place and no older self: its list is another one every frame. All
// that moves is the camera, which every tree draw of a view has alike: the first view's, the second's (each part of
// the shadow map is one) and so on are paired in the order they are drawn.
void find_tree_cameras(Frame& n, const Frame& o) {
    struct View { uint64_t key; int at; }; std::vector<View> was;
    const auto key = [](const Draw& d) { return mix(d.code, uint64_t(d.pass) << 32 | d.vs_bytes); };
    const auto views = [&](const Frame& f, const Draw& d, size_t i, std::vector<View>& list) {      // which of its program's views it belongs to
        int k = 0; for (const View& v : list) if (v.key == key(d)) { if (!std::memcmp(constants(f, f.draw[size_t(v.at)], 256), constants(f, d, 256), 64)) return k; ++k; }
        list.push_back({key(d), int(i)}); return k; };
    for (size_t i = 0; i < o.draw.size(); ++i) if (o.draw[i].trees) views(o, o.draw[i], i, was);
    std::vector<View> is; std::vector<std::pair<size_t, int>> mine;
    for (size_t i = 0; i < n.draw.size(); ++i) if (n.draw[i].trees) { Draw& d = n.draw[i]; d.before = d.camera = -1; d.unit = 0; mine.push_back({i, views(n, d, i, is)}); }
    for (const auto& [i, k] : mine) { Draw& d = n.draw[i]; size_t a = 0, b = 0; for (const View& v : was) a += v.key == key(d); for (const View& v : is) b += v.key == key(d);
        if (a != b) continue; int left = k; for (const View& v : was) if (v.key == key(d) && left-- == 0) { d.camera = v.at; break; } }
}
// A camera that lies in rows, as it would have been (view_back takes one that lies in columns).
bool rows_back(const Draw& d, const float* now, float* was) {
    const auto view = g_view_back.find(d.pass); float f[16], g[16]; for (int k = 0; k < 16; ++k) f[k] = now[(k % 4) * 4 + k / 4];
    if (view == g_view_back.end() || !in_view(f) || !to_screen(f)) return false;
    view_back(view->second, f, g); for (int k = 0; k < 16; ++k) was[k] = g[(k % 4) * 4 + k / 4]; return true;
}
// What the game's own list says of each draw (objects.h) against what was worked out above. It goes by the list.
struct ObjectPairs { uint64_t draws = 0, known = 0, same = 0, other = 0, missed = 0, wrong = 0, fresh = 0; } g_object_pairs; int g_objects_told = 0;
void match_objects(Frame& n, const Frame& o) {
    if (!u0081::port::objects_on()) return;
    const bool use = u0081::port::objects_wanted(); ObjectPairs& c = g_object_pairs;
    std::unordered_map<uint64_t, std::vector<int>> old; std::unordered_map<uint64_t, size_t> nth;     // the same thing more than once: the surroundings' six sides, one after another
    const auto key = [](const Draw& d) { return mix(mix(d.object.id, d.pass), mix(d.shape, d.code)); };
    for (size_t i = 0; i < o.draw.size(); ++i) if (o.draw[i].object.id) old[key(o.draw[i])].push_back(int(i));
    if (old.empty()) return;                                         // nothing was known then (a battle's first frame, or it was switched on just now)
    for (size_t i = 0; i < n.draw.size(); ++i) { Draw& d = n.draw[i]; ++c.draws; if (!d.object.id) continue; ++c.known;
        const uint64_t k = key(d); const size_t at = nth[k]++; const auto e = old.find(k); const int is = e != old.end() && at < e->second.size() ? e->second[at] : -1;
        const char* what = nullptr;
        if (is == d.before) ++(is < 0 ? c.fresh : c.same); else if (is < 0) { ++c.wrong; what = "is new, but was paired"; } else if (d.before < 0) { ++c.missed; what = "was not paired"; } else { ++c.other; what = "was paired with another"; }
        if (what && ++g_objects_told <= 60) std::fprintf(stderr, "[object] frame %u draw %zu (%u corners, pass %ux%u, list place %08X) %s: %d, by the list %d\n", g_frame, i, d.count, d.pass >> 16, d.pass & 0xFFFF, d.object.where, what, d.before, is);
        // The list knows what it is, not whether it went there or was put there: the radar's ring starts anew in the middle, a suit stands somewhere else.
        if (!use || is == d.before) continue;
        const bool near_ = is >= 0 && (!too_far(d, apart(n, d, o, o.draw[size_t(is)])) || same_turn(n, d, o, o.draw[size_t(is)]));
        d.before = near_ ? is : -1; if (near_) d.guess = -1; }
}
void find_other_corners(Frame& n, const Frame& o) {
    bool any = false;
    for (Draw& d : n.draw) {
        d.other_corners = false; if (d.before < 0 || d.unit || d.text || d.flat || !d.v_bytes) continue; const Draw& q = o.draw[size_t(d.before)];
        if (q.v_bytes != d.v_bytes || q.stride != d.stride) continue;
        const float *a = reinterpret_cast<const float*>(o.data.data() + q.v), *b = reinterpret_cast<const float*>(n.data.data() + d.v); if (!std::memcmp(a, b, d.v_bytes)) continue;
        if (!u0081::port::same_corners(a, b, d.count, d.stride / 4)) { d.other_corners = true; ++g_other_corners.draws; any = true; }
    }
    g_other_corners.frames += any;
}
} // namespace
extern "C" u32 u0081_smooth_draw(float t, int back) {
    Frame& n = now(); Frame& o = g_f[(g_now + kKeep - back) % kKeep];
    if (!R || !n.shown || (back && (o.draw.empty() || o.part || n.part))) return 0;
    if (back && (g_paired != g_frame || g_back != back)) {
#ifdef U0081_SMOOTH_TEST
        timespec x, y; clock_gettime(CLOCK_MONOTONIC, &x);
#endif
        g_paired = g_frame; g_back = back; match(n, o); match_carried(n, o); match_models(n, o); match_shadows(n, o); if (!TRACK_TEST(n, o)) match_tracked(n, o); match_quads(n, o); match_objects(n, o); find_tree_cameras(n, o); find_other_corners(n, o); find_common(n, o); find_rows(n, o); find_views(n, o); g_cut = another_scene(n); find_wanted(n);
#ifdef U0081_SMOOTH_TEST
        clock_gettime(CLOCK_MONOTONIC, &y); std::fprintf(stderr, "[time] pairing %.2f ms, %zu draws, %zu KB\n", double(y.tv_sec - x.tv_sec) * 1e3 + double(y.tv_nsec - x.tv_nsec) * 1e-6, n.draw.size(), n.data.size() >> 10);
#endif
    }
    if (back && g_cut) return 0;
    find_touched(n);
    // nothing to start from: the game's own frame, whole, rather than one from leftovers
    if (back) for (auto& [h, x] : g_target) if (x.wanted && x.touched && !(x.start && x.started == g_frame)) { ++g_unstarted; return 0; }
#ifdef U0081_SMOOTH_TEST
    if (std::getenv("SPOIL")) { if (!back) { find_wanted(n); } const float pink[4] = {1, 0, 1, 0.5f}; for (auto& [h, x] : g_target) if (x.touched && x.twin && !x.wanted) { if (x.depth) R->clear_depth_stencil(R->user, x.twin, RSX_BE_CLEAR_DEPTH, 0.3f, 0); else R->clear_color(R->user, x.twin, pink); } }
    if (std::getenv("SPOIL") && back) { size_t b = 0, a = 0; for (auto& [h, x] : g_target) { const size_t q = size_t(x.w) * x.h * 4; a += x.touched ? q : 0; if (x.wanted) { b += q; std::fprintf(stderr, "[wanted] T%u %ux%u %s;", h, x.w, x.h, x.depth ? "depth" : "colour"); } } std::fprintf(stderr, " frame %u: %zu of %zu KB at 1x\n", g_frame, b >> 10, a >> 10); }
#endif
    ++g_run; g_matched = g_moved = 0; void* u = R->user; size_t di = 0; if (R->query_set) R->query_set(u, 0);
    for (auto& [h, x] : g_target) if (x.wanted && x.touched && x.start && x.started == g_frame) { const u32 w = twin_to_draw(h); u0081_copy_target(back == 2 && x.earlier ? x.earlier : x.start, w); }
    [[maybe_unused]] u32 cur_rt = 0; static std::vector<float> vs, ps, vv; uint32_t cur_vs = 0, cur_ps = 0, cur_vs_n = 0, cur_ps_n = 0;
    // of a draw's 512 constants a program reads some thirty: only the runs it reads are copied or blended (the engine passes on no others)
    uint32_t cur_blocks = 0xFFFF; const auto runs = [&](uint32_t bytes, auto&& each) { if (bytes < 512 * 16) { each(0u, bytes / 4); return; } for (uint32_t b = 0; b < 16;) { if (!(cur_blocks >> b & 1)) { ++b; continue; } uint32_t e = b + 1; while (e < 16 && (cur_blocks >> e & 1)) ++e; each(b * 128, e * 128); b = e; } if (bytes > 512 * 16) each(512u * 4, bytes / 4); };
    const auto copied = [&](std::vector<float>& to, const float* from, uint32_t bytes) { if (to.size() != bytes / 4) to.resize(bytes / 4); runs(bytes, [&](uint32_t a, uint32_t b) { std::memcpy(to.data() + a, from + a, size_t(b - a) * 4); }); };
    // The engine adds how the view lies on the picture (after the 512): that is never blended. With many effects the game draws them into ever less
    // of a small picture, 640x360, 320x180 and so on, and the pictures between two such frames had them at 480x270 of it: the scene once more in a corner.
    const auto as_now = [&](std::vector<float>& to, const float* now_, uint32_t bytes) { if (bytes > 512 * 16) std::memcpy(to.data() + 512 * 4, now_ + 512 * 4, bytes - 512 * 16); };
    const auto blended = [&](std::vector<float>& to, const float* from, const float* with, uint32_t bytes, float at) { if (to.size() != bytes / 4) to.resize(bytes / 4); runs(bytes, [&](uint32_t a, uint32_t b) { lerp(to.data() + a, from + a, with + a, b - a, at); }); as_now(to, with, bytes); };
    const auto resized = [&](const Draw& d, const Draw& q) { return d.vs_bytes == q.vs_bytes && d.vs_bytes > 512 * 16 && (std::fabs(constants(n, d, 512)[0] - constants(o, q, 512)[0]) > 1e-4f || std::fabs(constants(n, d, 512)[1] - constants(o, q, 512)[1]) > 1e-4f); };
    const auto F = [&](uint32_t at) { return reinterpret_cast<const float*>(n.data.data() + at); }; const auto O = [&](uint32_t at) { return reinterpret_cast<const float*>(o.data.data() + at); };
    for (const Cmd& c : n.cmd) switch (c.kind) {
    case kTargets: { cur_rt = c.a[0];  u32 s[4]; for (u32 i = 0; i < c.a[4] && i < 4; ++i) s[i] = twin_to_draw(c.a[i]); R->bind_targets(u, s, c.a[4], c.a[5] ? twin_to_draw(c.a[5]) : 0); break; }
    case kPipeline: { R->bind_pipeline(u, c.a[0]); const auto e = g_program.find(c.a[0]); cur_blocks = e == g_program.end() ? 0xFFFF : e->second.blocks; break; }
    case kVs: cur_vs = c.at; cur_vs_n = c.bytes; break;
    case kPs: cur_ps = c.at; cur_ps_n = c.bytes; break;
    case kTex: { TexBlock b; std::memcpy(&b, n.data.data() + c.at, sizeof b); for (u32 i = 0; i < RSX_BE_MAX_TEXTURES; ++i) if (b.tex[i]) b.tex[i] = twin_to_read(b.tex[i]); R->bind_textures(u, b.tex, b.s, b.mask); break; }
    case kVtex: { VtexBlock b; std::memcpy(&b, n.data.data() + c.at, sizeof b); for (u32 i = 0; i < RSX_BE_MAX_VERTEX_TEXTURES; ++i) if (b.tex[i]) b.tex[i] = twin_to_read(b.tex[i]); R->bind_vertex_textures(u, b.tex, b.s, b.mask); break; }
    case kViewport: { float f[4]; std::memcpy(f, c.a, 16); R->set_viewport(u, f[0], f[1], f[2], f[3]); break; }
    case kScissor: R->set_scissor(u, c.a[0], c.a[1], c.a[2], c.a[3]); break;
    case kStencil: R->set_stencil_ref(u, c.a[0]); break;
    case kBounds: { float f[2]; std::memcpy(f, c.a, 8); R->set_depth_bounds(u, f[0], f[1]); break; }
    case kBlendColor: { float f[4]; std::memcpy(f, c.a, 16); R->set_blend_color(u, f); break; }
    case kBias: { float f[2]; std::memcpy(f, c.a, 8); R->set_depth_bias(u, f[0], f[1], c.a[2]); break; }
    case kClass: R->draw_class(u, c.a[0]); break;
    case kDraw: case kDrawBuf: {
        const Draw& d = n.draw[di++]; const Draw* p = back && d.before >= 0 ? &o.draw[size_t(d.before)] : nullptr; if (p) ++g_matched;
        const bool other = p && p->pipe != d.pipe && p->recipe != d.recipe;                  // the same model in another state: what the pixels are given may mean something else
        if (p && p->code != d.code && p->vs_bytes == cur_vs_n && cur_vs_n >= 304 * 16) {   // and with another program: only its place is blended
            copied(vs, F(cur_vs), cur_vs_n); const uint32_t from = d.bones ? d.bones : d.at, to = d.bones ? cur_vs_n / 16 : in_world(F(cur_vs) + from * 4) ? from + 8 : from + 4;
            lerp(vs.data() + from * 4, O(p->vs) + from * 4, F(cur_vs) + from * 4, (std::min(to, cur_vs_n / 16) - from) * 4, t); as_now(vs, F(cur_vs), cur_vs_n);
            for (uint32_t i = 256, end = rows_end(d); i < end; ++i) if ((d.reads >> (i - 256) & 1) && (i < from || i >= to)) if (const auto e = g_rows.find(row_key(F(cur_vs) + i * 4)); e != g_rows.end() && e->second.votes > 2) lerp(vs.data() + i * 4, e->second.was, F(cur_vs) + i * 4, 4, t);
            R->bind_vs_constants(u, vs.data(), cur_vs_n);
        } else if (p && p->vs_bytes == cur_vs_n && !(off() & 1)) { blended(vs, O(p->vs), F(cur_vs), cur_vs_n, t);
            // a number that has become another one: the one or the other, not half of each
            for (uint64_t m = d.pictures; m; m &= m - 1) { const uint32_t at = 256 + uint32_t(std::countr_zero(m)); if (cur_vs_n < (at + 3) * 16) break; const float *a = O(p->vs) + at * 4, *b = F(cur_vs) + at * 4;
                if (!std::memcmp(a, b, 48)) continue; const bool seen = c.kind == kDraw && d.v_bytes && d.count && d.stride >= 32 && d.v_bytes >= d.count * d.stride;
                if (u0081::port::another_part(a, b, seen ? F(d.v) + d.stride / 4 - 4 : nullptr, d.count, d.stride / 4)) std::memcpy(vs.data() + at * 4, t < 0.5f ? a : b, 48); }
            R->bind_vs_constants(u, vs.data(), cur_vs_n); }
        else if (back && d.trees && d.camera >= 0 && !(off() & 1)) {       // all that these programs read is the camera's and the air's
            blended(vs, O(o.draw[size_t(d.camera)].vs), F(cur_vs), cur_vs_n, t); R->bind_vs_constants(u, vs.data(), cur_vs_n);
        } else if (float was[16]; back && d.rows && !d.flat && !(off() & 1) && rows_back(d, F(cur_vs) + 256 * 4, was)) {
            copied(vs, F(cur_vs), cur_vs_n); lerp(vs.data() + 256 * 4, was, F(cur_vs) + 256 * 4, 16, t); R->bind_vs_constants(u, vs.data(), cur_vs_n);
        } else if (back && d.guess >= 0 && !d.rows) {
            copied(vs, F(cur_vs), cur_vs_n); float was[16]; const Mat& m = g_guess[size_t(d.guess)]; for (int k = 0; k < 16; ++k) was[k] = float(m.c[k / 4][k % 4]);
            lerp(vs.data() + 256 * 4, was, F(cur_vs) + 256 * 4, 16, t); R->bind_vs_constants(u, vs.data(), cur_vs_n);
        } else if (back && !d.flat && !d.rows && cur_vs_n >= 512 * 16) {
            copied(vs, F(cur_vs), cur_vs_n);
            const bool world = d.placed_ && in_world(F(cur_vs) + d.at * 4); const uint32_t screen = world ? d.at + 4 : d.at;
            const auto view = g_view_back.find(d.pass);              // new, and its place on the screen: where it would have been
            const bool own_camera = camera_back(n, d, o, vs.data(), cur_vs_n / 16, t);      // (then its lens, which looks like a matrix to the screen, stays)
            for (uint32_t i = own_camera ? 264 : 256, end = d.bones ? std::min(d.bones, 320u) : 320u; i < end; ++i) if (const float* f = F(cur_vs) + i * 4; d.placed_ ? i == screen : i < 300 && i + 4 <= end && to_screen(f)) {
                const auto same = g_common.find(common_key(d.pass, f));
                if (same != g_common.end() && same->second.votes > 0 && !d.moved) lerp(vs.data() + i * 4, same->second.was, f, 16, t);
                else if (d.moved) {                                  // by its own move, then the camera's
                    Mat inv; if (const Mat w = of(F(cur_vs) + d.at * 4); invert(w, inv)) { const Mat m = times(times(of(f), inv), of(d.moved->was)); float was[16], there[16]; for (int k = 0; k < 16; ++k) there[k] = float(m.c[k / 4][k % 4]);
                        if (view != g_view_back.end()) view_back(view->second, there, was); else std::memcpy(was, there, 64);
                        lerp(vs.data() + i * 4, was, f, 16, t); lerp(vs.data() + d.at * 4, d.moved->was, F(cur_vs) + d.at * 4, 16, t); }
                } else if (view != g_view_back.end()) { float was[16]; view_back(view->second, f, was); lerp(vs.data() + i * 4, was, f, 16, t); }
                i += 3;
            } else if (i < rows_end(d) && (d.reads >> (i - 256) & 1) && !(world && i - d.at < 4)) {
                if (const auto e = g_rows.find(row_key(f)); e != g_rows.end() && e->second.votes > 2) lerp(vs.data() + i * 4, e->second.was, f, 4, t);
            }
            if (d.bent) for (uint32_t i = d.bones; i + 4 <= cur_vs_n / 16; i += 4) { const float* f = F(cur_vs) + i * 4;       // bent as it was, by the game's own joints
                for (size_t j = 0; j < d.bent->now.size(); ++j) if (u0081::port::joint_near(f, d.bent->now[j].data())) { float was[16]; std::memcpy(was, d.bent->was[j].data(), 64); for (int k = 3; k < 16; k += 4) was[k] = f[k]; lerp(vs.data() + i * 4, was, f, 16, t); break; } }
            R->bind_vs_constants(u, vs.data(), cur_vs_n);
        } else R->bind_vs_constants(u, F(cur_vs), cur_vs_n);
        if (p && !other && p->ps_bytes == cur_ps_n && !(off() & 2) && !resized(d, *p)) { ps.resize(cur_ps_n / 4); lerp(ps.data(), O(p->ps), F(cur_ps), cur_ps_n / 4, t); R->bind_ps_constants(u, ps.data(), cur_ps_n); } else R->bind_ps_constants(u, F(cur_ps), cur_ps_n);
        if (c.kind == kDrawBuf) { R->draw_buffer(u, rsx_topology(c.a[0]), c.a[1], c.a[2], c.a[3], c.a[4], c.a[5], c.a[6]); break; }
        const void* v = n.data.data() + c.at;
        if (back && d.unit && !(off() & 4)) {
            vv.assign(F(c.at), F(c.at) + c.bytes / 4); const uint32_t st = d.stride / 4;
            for (uint32_t i = 0; i < d.count; i += d.unit) if (const float* a = g_quad_from[d.quad + i / d.unit]) blend_quad(vv.data() + i * st, a, F(c.at) + i * st, d.unit, st, t);
                else { const Move& m = g_quad_move[d.quad + i / d.unit]; for (uint32_t k = 0; k < d.unit; ++k) { float* q = vv.data() + (i + k) * st; q[0] -= m.x * (1 - t); q[1] -= m.y * (1 - t); q[2] -= m.z * (1 - t); if (g_quad_born[d.quad + i / d.unit]) q[7] *= t; } }
            v = vv.data(); ++g_moved;
        } else if (back && d.card && !p && c.bytes && di - 1 < g_sheet_move.size() && !(off() & 4)) {       // a sheet that is new: along with what is beside it, and bit by bit
            vv.assign(F(c.at), F(c.at) + c.bytes / 4); const Move& m = g_sheet_move[di - 1]; for (float* q = vv.data(); q < vv.data() + vv.size(); q += d.stride / 4) { q[0] -= m.x * (1 - t); q[1] -= m.y * (1 - t); q[2] -= m.z * (1 - t); q[7] *= t; }
            v = vv.data(); ++g_moved;
        } else if (p && !d.other_corners && !(off() & 4) && p->v_bytes == c.bytes && p->stride == c.a[2] && c.bytes && std::memcmp(o.data.data() + p->v, v, c.bytes)) {
            vv.resize(c.bytes / 4); bool ok = true;
            if (d.text) lerp(vv.data(), O(p->v), F(c.at), c.bytes / 4, t);
            else if (!d.placed_ && !sprite(d) && !d.bones && !same_picture(O(p->v), F(c.at), d.count, d.stride / 4)) ok = u0081::port::blend_scrolled(vv.data(), O(p->v), F(c.at), d.count, d.stride / 4, t);
            else if (sprite(d)) ok = blend_sprite(vv.data(), O(p->v), F(c.at), d.count, d.stride / 4, t, d.flat); else { lerp(vv.data(), O(p->v), F(c.at), c.bytes / 4, t); if (!d.placed_ && !d.bones && !d.trees && d.stride > 16) u0081::port::blend_places(vv.data(), O(p->v), F(c.at), d.count, d.stride / 4, t); }
            if (ok) { v = vv.data(); ++g_moved; }
        }
        R->draw(u, rsx_topology(c.a[0]), v, c.a[1], c.a[2], c.a[5] ? reinterpret_cast<const u32*>(n.data.data() + c.a[4]) : nullptr, c.a[3]); STEP(cur_rt, twin_source(cur_rt), di - 1, true);
        break; }
    case kClearColor: { float f[4]; std::memcpy(f, c.a + 1, 16); R->clear_color(u, twin_to_draw(c.a[0]), f); break; }
    case kClearDepth: { float f; std::memcpy(&f, c.a + 2, 4); R->clear_depth_stencil(u, twin_to_draw(c.a[0]), c.a[1], f, u8(c.a[3])); break; }
    case kClearDepthRect: { RectBlock b; std::memcpy(&b, n.data.data() + c.at, sizeof b); R->clear_depth_stencil_rect(u, twin_to_draw(c.a[0]), c.a[1], b.c[0], u8(c.a[3]), b.r[0], b.r[1], b.r[2], b.r[3]); break; }
    case kClearColorRect: { RectBlock b; std::memcpy(&b, n.data.data() + c.at, sizeof b); R->clear_color_rect(u, twin_to_draw(c.a[0]), b.c, b.r[0], b.r[1], b.r[2], b.r[3]); break; }
    case kDepthSnap: if (twin_source(c.a[0]) == c.a[0]) { game_own(c.a[1]); break; } keep_made(c.a[1], R->depth_snapshot(u, twin_source(c.a[0]), c.a[2], c.a[3])); break;
    case kDepthSnap8: if (twin_source(c.a[0]) == c.a[0]) { game_own(c.a[1]); break; } keep_made(c.a[1], R->depth_snapshot_rgba8(u, twin_source(c.a[0]), c.a[2], c.a[3])); break;
    case kColorSnap: if (twin_source(c.a[0]) == c.a[0]) { game_own(c.a[1]); break; } g_rsx_snap_w = c.a[2]; g_rsx_snap_h = c.a[3]; keep_made(c.a[1], R->color_snapshot(u, twin_source(c.a[0]))); g_rsx_snap_w = g_rsx_snap_h = 0; break;
    case kCube: { u32 f[6]; bool same = true; for (int i = 0; i < 6; ++i) { f[i] = twin_source(c.a[i]); same &= f[i] == c.a[i]; } if (same) { game_own(c.a[6]); break; } u32& m = g_made[c.a[6]]; m = R->cube_from_surfaces(u, f, m); break; }
    case kView: break;
    case kDepthBlit: R->depth_blit(u, twin_source(c.a[0]), twin_to_draw(c.a[1]), c.a[2], c.a[3], c.a[4], c.a[5]); break;
    }
    Target* s = target(n.shown); return s && s->twin && s->drawn == g_run ? s->twin : 0;
}
extern "C" void u0081_smooth_stats(int* d, int* m, int* v) { *d = int(now().draw.size()); *m = g_matched; *v = g_moved; }
extern "C" void u0081_smooth_next(void) {
    if (!R) return;
    if (g_paired != g_frame) find_wanted(now());
    ++g_frame;
    for (auto& [h, x] : g_target) if (keep(x)) { 
#ifdef U0081_SMOOTH_TEST
        // the test makes a frame from its two neighbours, and that one took over what was left before it
        if (x.start && !x.earlier) x.earlier = another(x);
        if (x.earlier) u0081_copy_target(x.start, x.earlier);
#endif
        if (!x.start) x.start = another(x); if (x.start) { u0081_copy_target(h, x.start); x.started = g_frame; } }
    for (u32 h : g_dead_tex) { if (auto m = g_made.find(h); m != g_made.end()) { if (m->second && m->second != h) R->texture_release(R->user, m->second); g_made.erase(m); } forget(h); R->texture_release(R->user, h); }
    for (u32 h : g_dead_buf) R->buffer_release(R->user, h);
    for (u32 h : g_dead_pipe) R->pipeline_release(R->user, h);
    g_dead_tex.clear(); g_dead_buf.clear(); g_dead_pipe.clear(); g_now = (g_now + 1) % kKeep; now().clear(); g_vs_ok = false;
}

#ifdef U0081_SMOOTH_TEST
#include <cstdio>
extern "C" void u0081_smooth_list(int a, int b) { int di = 0; for (const Cmd& c : now().cmd) { if (di >= a && di <= b) {
        std::fprintf(stderr, "[list] %d kind %d  %u %u %u %u %u %u %u", di, int(c.kind), c.a[0], c.a[1], c.a[2], c.a[3], c.a[4], c.a[5], c.a[6]);
        if (c.kind == kTex) { TexBlock t; std::memcpy(&t, now().data.data() + c.at, sizeof t); for (u32 i = 0; i < 16; ++i) if (t.mask >> i & 1) { const u32 h = t.tex[i]; std::fprintf(stderr, "  t%u=%u%s", i, h, target(h) ? "(target)" : g_view.count(h) ? "(view of " : g_made.count(h) ? "(snapshot)" : ""); if (g_view.count(h)) std::fprintf(stderr, "%u)", g_view[h].target); } }
        std::fprintf(stderr, "\n"); } if (c.kind == kDraw || c.kind == kDrawBuf) ++di; } }
extern "C" void u0081_smooth_compare(void) {                       // after u0081_smooth_draw(1, 0): each target against its twin, in the order they are first drawn on
    R->submit_and_wait(R->user, 0); std::unordered_map<u32, char> seen; int di = 0; u32 rt = 0, z = 0;
    const auto look = [&](u32 h) { Target* t = target(h); if (!t || !t->twin || !seen.try_emplace(h, 1).second) return;
        if (t->depth) { std::fprintf(stderr, "[cmp] draw %d depth %u %ux%u carries %d\n", di, h, t->w, t->h, t->wanted); return; }
        std::vector<u8> a(size_t(t->w) * t->h * 16), b(a.size()); R->readback(R->user, h, 0, 0, t->w, t->h, a.data(), t->w * 4); R->readback(R->user, t->twin, 0, 0, t->w, t->h, b.data(), t->w * 4);
        size_t off = 0, n = size_t(t->w) * t->h * 4; for (size_t i = 0; i < n; ++i) off += a[i] != b[i]; std::fprintf(stderr, "[cmp] draw %d color %u %ux%u fmt %d carries %d: %.3f%% differ\n", di, h, t->w, t->h, int(t->fmt), t->wanted, 100.0 * double(off) / double(n)); };
    for (const Cmd& c : now().cmd) { if (c.kind == kTargets) { rt = c.a[0]; z = c.a[5]; } if (c.kind == kClearColor || c.kind == kClearDepth) std::fprintf(stderr, "[cmp] draw %d clear %u\n", di, c.a[0]);
        if (c.kind == kDepthSnap || c.kind == kDepthSnap8 || c.kind == kColorSnap || c.kind == kCube) std::fprintf(stderr, "[cmp] draw %d snapshot kind %d of %u -> %u (twin %u)\n", di, int(c.kind), c.a[0], c.a[1], g_made[c.a[1]]);
        if (c.kind == kDraw || c.kind == kDrawBuf) { look(rt); if (z) look(z); ++di; } }
}
#endif

#ifdef U0081_SMOOTH_TEST
extern "C" void u0081_smooth_check(int back) {                      // the camera's move, tried on every still thing in the frame
    const Frame& n = now(); const Frame& o = g_f[(g_now + kKeep - back) % kKeep]; double worst = 0; int tried = 0, bad = 0;
    for (const Draw& d : n.draw) { if (d.before < 0 || d.bones || d.flat || d.vs_bytes < 512 * 16) continue; const Draw& q = o.draw[size_t(d.before)]; auto v = g_view_back.find(d.pass); if (v == g_view_back.end() || !in_world(constants(n, d, d.at)) || std::memcmp(constants(n, d, d.at), constants(o, q, d.at), 64)) continue;
        for (uint32_t at = d.at + 4; at < 304; ++at) if (const float *a = constants(n, d, at), *b = constants(o, q, at); to_screen(a)) { float w[16]; view_back(v->second, a, w); double e = 0; for (int i = 12; i < 16; ++i) e = std::max(e, std::fabs(double(w[i]) - double(b[i])) / std::max(1.0, std::fabs(double(b[15])))); worst = std::max(worst, e); ++tried; bad += e > 0.002; if (e > 0.002 && getenv("SMOOTH_NEW")) std::fprintf(stderr, "[off] draw %d pass %ux%u pipe %u slot %u e %.3g  new %.4g %.4g %.4g %.4g / %.4g %.4g %.4g %.4g; old %.4g %.4g %.4g; guess %.4g %.4g %.4g\n", int(&d - n.draw.data()), d.pass >> 16, d.pass & 0xffff, d.pipe, at, e, double(a[0]), double(a[1]), double(a[2]), double(a[3]), double(a[12]), double(a[13]), double(a[14]), double(a[15]), double(b[12]), double(b[13]), double(b[15]), double(w[12]), double(w[13]), double(w[15])); break; } }
    std::fprintf(stderr, "[view] %d views, %d still things, %d off, worst %.5f\n", int(g_view_back.size()), tried, bad, worst); }
extern "C" void u0081_smooth_misses(int back) { const Frame& n = now(); const Frame& o = g_f[(g_now + kKeep - back) % kKeep];
    for (size_t i = 0; i < n.draw.size(); ++i) { const Draw& d = n.draw[i]; if (int(i) != (getenv("DRAW") ? atoi(getenv("DRAW")) : -1)) continue; std::fprintf(stderr, "[sky] count %u bones %u pass %ux%u flat %d unit %u; ", d.count, d.bones, d.pass >> 16, d.pass & 0xffff, d.flat, d.unit); std::fprintf(stderr, "[sky] draw %zu pipe %u before %d placed %d at %u", i, d.pipe, d.before, d.placed, d.at); if (d.before >= 0) { const Draw& q = o.draw[size_t(d.before)]; std::fprintf(stderr, " pipe %u at %u", q.pipe, q.at);
        const float *a = reinterpret_cast<const float*>(n.data.data() + d.ps), *b = reinterpret_cast<const float*>(o.data.data() + q.ps); for (uint32_t k = 0; k < std::min(d.ps_bytes, q.ps_bytes) / 4; ++k) if (a[k] != b[k]) std::fprintf(stderr, " ps%u %.3g<%.3g", k, double(a[k]), double(b[k]));
        a = constants(n, d, 0); b = constants(o, q, 0); int c = 0; for (uint32_t k = 0; k < d.vs_bytes / 4; ++k) if (a[k] != b[k] && ++c < 60) std::fprintf(stderr, " vs%u.%u %.3g<%.3g", k / 4, k % 4, double(a[k]), double(b[k])); } std::fprintf(stderr, "\n"); } std::unordered_map<uint64_t, int> c; for (const Draw& d : o.draw) ++c[d.same];
    std::unordered_map<uint64_t, int> m; for (const Draw& d : n.draw) ++m[d.same];
    for (size_t i = 0; i < n.draw.size(); ++i) { const Draw& d = n.draw[i]; double best = d.before >= 0 ? 0 : 1e9;
        const auto how = [&](const Draw& q) { return sprite(d) && q.v_bytes == d.v_bytes ? sprite_apart(n, d, o, q) : apart(n, d, o, q); };
        if (d.before >= 0) best = how(o.draw[size_t(d.before)]); else for (const Draw& q : o.draw) if (q.same == d.same) best = std::min(best, how(q));
        if (d.before >= 0 && best < 0.03) continue; const float* f = d.vs_bytes >= 260 * 16 ? constants(n, d, d.at) : nullptr;
        std::fprintf(stderr, "[%s] draw %zu pass %ux%u verts %u placed %d bones %u flat %d sprite %d, alike %d now %d before: %.3g", d.before >= 0 ? "pair" : "miss", i, d.pass >> 16, d.pass & 0xFFFF, d.count, d.placed, d.bones, d.flat, sprite(d), m[d.same], c[d.same], best);
        if (f && d.placed) { std::fprintf(stderr, "  at %.3g %.3g %.3g %.3g", double(f[12]), double(f[13]), double(f[14]), double(f[15])); if (d.before >= 0) { const float* g = constants(o, o.draw[size_t(d.before)], d.at); std::fprintf(stderr, " was %.3g %.3g %.3g %.3g  col0 %.3g %.3g / %.3g %.3g", double(g[12]), double(g[13]), double(g[14]), double(g[15]), double(f[0]), double(f[1]), double(g[0]), double(g[1])); } }
        std::fprintf(stderr, "\n"); } }
#endif

#ifdef U0081_SMOOTH_TEST
extern "C" void u0081_smooth_quads(int back) { const Frame& n = now(); const Frame& o = g_f[(g_now + kKeep - back) % kKeep]; size_t di = 0;
    for (const Cmd& c : n.cmd) { if (c.kind != kDraw && c.kind != kDrawBuf) continue; const Draw& d = n.draw[di++]; if (c.kind != kDraw || d.before < 0 || !d.v_bytes) continue; const Draw& q = o.draw[size_t(d.before)]; if (q.v_bytes != d.v_bytes || q.stride != d.stride) continue;
        const float* a = reinterpret_cast<const float*>(o.data.data() + q.v); const float* b = reinterpret_cast<const float*>(n.data.data() + d.v); if (!std::memcmp(a, b, d.v_bytes)) continue;
        std::fprintf(stderr, "[quads] draw %zu pass %ux%u top %u count %u idx %u stride %u flat %d placed %d", di - 1, d.pass >> 16, d.pass & 0xFFFF, c.a[0], d.count, c.a[3], d.stride, d.flat, d.placed); const uint32_t st = d.stride / 4;
        for (uint32_t k = 0; k + 4 <= d.count && k < 32; k += 4) { const Box x = box(a + k * st, 4, st), y = box(b + k * st, 4, st); std::fprintf(stderr, " | %.0f %.0f %.0f s%.1f > %.0f %.0f %.0f s%.1f", double(x.lo[0]), double(x.lo[1]), double(x.lo[2]), double(x.size()), double(y.lo[0]), double(y.lo[1]), double(y.lo[2]), double(y.size())); }
        std::fprintf(stderr, "\n"); } }
#endif


// ---- the row of pictures
#ifdef U0081_SMOOTH_TEST
namespace { void show_frame(void* u, u32 s) { R->present(u, s); } }
#else
namespace {
int real_rate(int v) { return v <= 60 || v > 360 ? 0 : v; }
double g_least_ms = 0;                                              // between two pictures at 60 and below: RSX_PRESENT_MIN_MS
struct Rates {
    std::atomic<int> now, wanted;
    Rates() {
        const char* e = std::getenv("U0081_FPS"); now = wanted = real_rate(e ? std::atoi(e) : 0);
        // The draw engine must not leave frames out: two would be remembered as one. It is done here instead.
        if (const char* m = std::getenv("RSX_PRESENT_MIN_MS")) g_least_ms = std::atof(m);
        _putenv_s("RSX_PRESENT_MIN_MS", "0");
    }
};
Rates& rates() { static Rates r; return r; }
} // namespace
extern "C" int u0081_smooth_rate(void) { return rates().now.load(std::memory_order_relaxed); }
extern "C" void u0081_smooth_set_rate(int fps) { rates().wanted = real_rate(fps); }      // any thread; from the next frame on
namespace {
u0081::port::Plan g_plan; u0081::port::Cost g_cost; u0081::port::Share g_share;
#ifdef U0081_SLOW_CLOCK
extern "C" void test_poke(int);
#endif
struct Report { double from = 0, drawing = 0, most = 0; int frames = 0, drawn = 0, own = 0, cuts = 0, behind = 0; } g_report;
void report(double now) {
    Report& r = g_report; if (r.from == 0) r.from = now; if (now - r.from < 30) return;
    int shown, late, left; const double worst = u0081_show_late(&shown, &late, &left); const double s = now - r.from;
    std::fprintf(stderr, "[smooth] %.1f pictures a second (game %.1f): %.1f drawn between, %.1f its own; making them %.1f ms a frame, %.1f at most; %d late (worst %.1f ms), %d left out, %d frames short of time, %d scene changes; ahead by %.1f ms\n",
                 shown / s, r.frames / s, r.drawn / s, r.own / s, 1e3 * r.drawing / std::max(1, r.frames), 1e3 * r.most, late, 1e3 * worst, left, r.behind, r.cuts, 1e3 * (g_plan.period + g_plan.slack));
    if (g_known.asked) { std::fprintf(stderr, "[effects] %llu of %llu squares and %llu of %llu sheets were the same particle's a frame before, the rest new\n", (unsigned long long)g_known.found, (unsigned long long)g_known.asked, (unsigned long long)g_known_sheets.found, (unsigned long long)g_known_sheets.asked); g_known = g_known_sheets = {}; }
    if (g_object_pairs.known) { const ObjectPairs& c = g_object_pairs; const auto k = u0081::port::objects_count(); std::fprintf(stderr, "[object] %llu of %llu draws known by the game's list: %llu paired as the list says, %llu new to both; %llu paired with another, %llu not paired though they were there, %llu paired though new. Pieces noted %llu, met %llu, passed over %llu\n", (unsigned long long)c.known, (unsigned long long)c.draws, (unsigned long long)c.same, (unsigned long long)c.fresh, (unsigned long long)c.other, (unsigned long long)c.missed, (unsigned long long)c.wrong, (unsigned long long)k.noted, (unsigned long long)k.found, (unsigned long long)k.skipped); g_object_pairs = {}; }
    if (g_other_corners.draws) { std::fprintf(stderr, "[smooth] lists of trees and the like that had changed: %llu draws in %llu frames, not blended corner by corner\n", (unsigned long long)g_other_corners.draws, (unsigned long long)g_other_corners.frames); g_other_corners = {}; }
    // late pictures: allow more time for drawing them; none: a little less
    g_plan.slack = std::clamp(late * 150 > shown ? g_plan.slack + 0.002 : late * 1000 < shown ? g_plan.slack - 0.0005 : g_plan.slack, 0.005, 0.016);
    if (TrackCount& c = g_track_count; g_tracked.have) { const double f = std::max(1, r.frames); std::fprintf(stderr, "[track] a frame draws %.0f things that stand still and %.0f that moved, all known exactly; %.1f guesses put right, %.1f placed by their own move, %.0f moving unknown to the game's list; bent by joints: %.0f, of them moved and known %.0f, %.2f guesses put right, %.2f placed by their own joints\n", double(c.still) / f, double(c.moved) / f, double(c.corrected) / f, double(c.placed) / f, double(c.unknown) / f, double(c.bones) / f, double(c.bones_known) / f, double(c.bones_corrected) / f, double(c.bones_placed) / f); c = {}; }
    r = {}; r.from = now;
}
// Between two frames: to another rate, and to remembering or not.
} // namespace
// For cost.cpp, which looks for what holds the pictures up: counts pictures, and what is being done.
extern "C" double g_rsx_frame_gpu_wait_ms;                          // the engine's: how long the game's drawing stood still for the graphics card
extern "C" { volatile unsigned u0081_beat = 0; volatile int u0081_beat_in = 0; }
namespace {
void change_rate() {
    const int to = rates().wanted.load(); if (to == rates().now.load() && g_on == (to > 0)) return;
    rates().now = to;
    if (g_on == (to > 0)) { std::fprintf(stderr, "[smooth] now %d a second\n", to); return; }
    for (Frame& f : g_f) f.clear();
    if (!to) {                                                       // the second set of targets isn't needed any more
        for (auto& [h, t] : g_target) { for (u32* x : {&t.twin, &t.start, &t.earlier}) if (*x) { if (t.depth) R->depth_target_release(R->user, *x); else R->color_target_release(R->user, *x); *x = 0; } t.drawn = t.started = t.want = t.used = 0; t.wanted = false; }
        for (auto& [h, m] : g_made) if (m && m != h) R->texture_release(R->user, m);
        g_made.clear();
    }
    g_on = to > 0; g_vs_ok = false; g_paired = 0; g_cost = {}; g_share = {}; g_plan = {}; g_report = {}; use(g_on);
    std::fprintf(stderr, "[smooth] %s\n", to ? "pictures between the game's frames from now on" : "the game's own frames only from now on");
}
void show_frame(void* u, u32 s) {
    if (!g_on) {                                                     // as the draw engine would: of several in one refresh only the newest is ever seen
        static double last = 0; const double at = u0081_clock();
        if (!(g_least_ms > 0 && last > 0 && at - last < g_least_ms * 1e-3)) { last = at; R->present(u, s); }
        change_rate(); return;
    }
    if (!u0081_show_ready()) { R->present(u, s); u0081_smooth_next(); change_rate(); return; }
#ifdef U0081_SLOW_CLOCK
    { static double tick = 0; if (tick == 0) tick = u0081_clock(); tick = std::max(tick + 1.0 / 60, u0081_clock() - 0.004); while (u0081_clock() < tick) {} }
#endif
    const double at = u0081_clock(); u0081::port::Picture row[16]; bool cut; int n = g_plan.frame(at, u0081_smooth_rate(), row, 16, cut);
    Report& r = g_report; ++r.frames;
    const int waiting = u0081_show_waiting();                      // the card hasn't finished the last ones: only the game's own frame this time
    // Drawing them must not hold the game up: as many as fit in most of a frame, by
    // what one has cost lately (waiting for the card included). What it cost is forgotten
    // slowly, so that a slow moment isn't held against it for good.
    // (Share, smooth_plan.h: all of them, one halfway, or none, each evenly apart.)
#ifndef U0081_SLOW_CLOCK                                            // (a test has no graphics card to spare)
    { static double last = 0; if (g_cost.usual() > 0.001) g_share.late(at, at - last); last = at; }
    g_share.held(at, g_rsx_frame_gpu_wait_ms * 1e-3);                 // (the engine sets it back to nothing after every frame it shows)
#endif
    const u0081::port::Between share = waiting >= 3 ? u0081::port::Between::None : g_share.of(g_cost.usual(), u0081_smooth_rate(), g_plan.period);
    if (n > 0 && !cut && share != u0081::port::Between::All) { ++r.behind; if (share == u0081::port::Between::None) { row[0] = g_plan.at(1.0f); n = 1; } else { row[0] = g_plan.at(0.5f); row[1] = g_plan.at(1.0f); n = 2; } }
    g_cost.frame();
    bool own = false;
    for (int i = 0; i < n; ++i) {
        u32 h = 0; const bool last = i + 1 == n; const double from = u0081_clock();
        if (!last && row[i].due < from - 0.004) continue;
        if (!cut && row[i].t < 0.93f) {
            u0081_beat_in = 1; h = u0081_smooth_draw(row[i].t, 1); u0081_beat_in = 0;
            if (!h && row[i].t < 0.5f && !last) continue;          // nothing between the two: the older one stays up until its half of the time is over
            if (!h && own) continue;
        }
        u0081_show_at(row[i].due); u0081_beat_in = 2;
#ifdef U0081_SLOW_CLOCK
        std::fprintf(stderr, "[row] frame %d: %d of %d, t %.3f, due in %.1f ms, %s, waiting %d\n", int(g_frame), i + 1, n, double(row[i].t), 1e3 * (row[i].due - u0081_clock()), h ? "between" : "own", waiting);
#endif
        if (h) { R->present(u, h); ++r.drawn; g_cost.add(u0081_clock() - from); } else { if (!cut && row[i].t < 0.93f) ++r.cuts; R->present(u, s); own = true; ++r.own; }
        u0081_beat_in = 0; u0081_beat = u0081_beat + 1;
    }
    u0081_smooth_next();
#ifdef U0081_SLOW_CLOCK
    test_poke(int(g_frame));
#endif
    const double spent = u0081_clock() - at; r.drawing += spent; r.most = std::max(r.most, spent); report(at);
    change_rate();
}
}
#endif

#ifdef U0081_SMOOTH_TEST
extern "C" void u0081_smooth_flat(int back) { Frame& n = now(); Frame& o = g_f[(g_now + kKeep - back) % kKeep]; std::vector<Words> a, b; find_words(n, a); find_words(o, b); int paired = 0, letters = 0; for (const Draw& d : n.draw) { letters += d.text; paired += d.text && d.before >= 0; }
    size_t longest = 0; for (const Words& w : a) longest = std::max(longest, size_t(w.count)); std::fprintf(stderr, "[words] %zu lines, longest %zu, %d letters, %d paired\n", a.size(), longest, letters, paired);
    std::vector<int> was; for (const Draw& d : n.draw) was.push_back(d.before);
    const auto run = [&](const char* what, float dx, float dy, int swap) {                       // the older frame moved by dx, dy; every `swap`th line with other letters
        Bytes keep = o.data; for (const Draw& d : o.draw) if (d.text) { float* m = reinterpret_cast<float*>(o.data.data() + d.vs) + 256 * 4; (void)m; }
        std::unordered_map<uint32_t, int> once; for (const Draw& d : o.draw) if (d.text && !once[d.vs]++) { float* m = reinterpret_cast<float*>(o.data.data() + d.vs) + 256 * 4; m[12] += dx; m[13] += dy; }
        std::vector<char> changed(o.draw.size(), 0); if (swap) for (size_t w = 0; w < b.size(); w += size_t(swap)) if (b[w].count > 1) for (int c = 0; c < b[w].count; ++c) { const Draw& d = o.draw[size_t(b[w].first + c)]; float* v = reinterpret_cast<float*>(o.data.data() + d.v); for (uint32_t q = 0; q < d.count; ++q) v[q * d.stride / 4 + (d.stride >= 48 ? 8 : 4)] += 0.05f * float(c % 3 + 1); changed[size_t(b[w].first + c)] = 1; }
        for (Draw& d : n.draw) if (d.text) d.before = -1; match_words(n, o); int right = 0, wrong = 0, alone = 0, changedpaired = 0;
        for (size_t k = 0; k < n.draw.size(); ++k) if (n.draw[k].text) { const int q = n.draw[k].before; if (q < 0) ++alone; else if (changed[size_t(q)]) ++changedpaired; else if (q == was[k]) ++right; else ++wrong; }
        std::fprintf(stderr, "[words] %s: %d right, %d with another, %d shown as drawn, %d paired with changed text\n", what, right, wrong, alone, changedpaired); o.data = keep; };
    run("still", 0, 0, 0); run("scrolled a little", 0, 0.02f, 0); run("scrolled a lot", 0, 0.08f, 0); run("sideways", 0.03f, 0, 0); run("half the lines changed", 0, 0, 2); run("changed and scrolled", 0, 0.03f, 2);
    for (size_t k = 0; k < n.draw.size(); ++k) n.draw[k].before = was[k]; }
#endif

#ifdef U0081_SMOOTH_TEST
// every pass of the newest frame: what it draws on, what it reads that the frames themselves made
extern "C" void u0081_smooth_passes(void) { const Frame& n = now(); { size_t k = 0; const TexBlock* tb = nullptr; for (const Cmd& c : n.cmd) { if (c.kind == kTex) tb = reinterpret_cast<const TexBlock*>(n.data.data() + c.at); if (c.kind == kCube) std::fprintf(stderr, "[tex] cube cmd\n"); if (c.kind != kDraw && c.kind != kDrawBuf) continue; const Draw& d = n.draw[k++]; if (d.pass >> 16 != 1280 || d.count < 3000 || !tb) continue; std::fprintf(stderr, "[tex] draw %zu verts %u idx %u pipe %u mask %x:", k - 1, d.count, c.kind == kDrawBuf ? c.a[6] : 0, d.pipe, tb->mask); for (u32 i = 0; i < RSX_BE_MAX_TEXTURES; ++i) if (tb->mask >> i & 1) std::fprintf(stderr, " %u=%u%s", i, tb->tex[i], g_view.count(tb->tex[i]) ? "v" : g_made.count(tb->tex[i]) ? "s" : target(tb->tex[i]) ? "T" : ""); std::fprintf(stderr, "\n"); } } size_t di = 0; int draws = 0; std::string head, reads; std::unordered_map<u32, int> seen;
    const auto flush = [&] { if (!head.empty()) std::fprintf(stderr, "[pass] %s: %d draws, reads%s\n", head.c_str(), draws, reads.empty() ? " nothing" : reads.c_str()); draws = 0; reads.clear(); seen.clear(); };
    const auto name = [](u32 h) { char t[60]; const Target* x = target(h); if (x) std::snprintf(t, sizeof t, " T%u(%ux%u%s)", h, x->w, x->h, x->depth ? " depth" : ""); else if (g_view.count(h)) std::snprintf(t, sizeof t, " view%u", h); else if (g_made.count(h)) std::snprintf(t, sizeof t, " snap%u", h); else t[0] = 0; return std::string(t); };
    for (const Cmd& c : n.cmd) switch (c.kind) {
        case kTargets: { flush(); head = "draw on"; for (u32 i = 0; i < c.a[4]; ++i) head += name(c.a[i]); if (c.a[5]) head += name(c.a[5]); break; }
        case kTex: { TexBlock b; std::memcpy(&b, n.data.data() + c.at, sizeof b); for (u32 i = 0; i < RSX_BE_MAX_TEXTURES; ++i) if ((b.mask >> i & 1) && !seen[b.tex[i]]++) reads += name(b.tex[i]); break; }
        case kDraw: case kDrawBuf: ++draws; ++di; break;
        case kClearColor: std::fprintf(stderr, "[pass]   clear%s\n", name(c.a[0]).c_str()); break; case kClearDepth: case kClearDepthRect: std::fprintf(stderr, "[pass]   clear depth%s%s\n", name(c.a[0]).c_str(), c.kind == kClearDepthRect ? " (part)" : ""); break;
        case kDepthSnap: case kDepthSnap8: case kColorSnap: flush(); head.clear(); std::fprintf(stderr, "[pass]   snapshot of%s -> snap%u\n", name(c.a[0]).c_str(), c.a[1]); break;
        case kCube: std::fprintf(stderr, "[pass]   cube -> %u from%s..\n", c.a[6], name(c.a[0]).c_str()); break; case kDepthBlit: std::fprintf(stderr, "[pass]   depth copy%s ->%s\n", name(c.a[0]).c_str(), name(c.a[1]).c_str()); break; default: break; }
    flush(); for (auto& [h, t] : g_target) if (t.wanted) std::fprintf(stderr, "[pass] carried over:%s\n", name(h).c_str()); }
#endif
