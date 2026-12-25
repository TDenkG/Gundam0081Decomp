// scene_list.cpp -- the first piece of the port's own renderer: a list of the scene in PC form (scene_list.h), and a check
// of it. The solid things in shadow maps are drawn from it (own_shadows, own_scene.h); all else is the game's own as before.
//
// The check: for each pass over the lists the draws that should come, in order, are worked out from the PC list; every
// draw the game then makes (Piece_Draw) is held against them: shape, length, kind and, if it doesn't bend, its matrix.
// run_log.txt gets a "[scene]" line every 30 s, and the first few differences in full. Only with U0081_SCENE=1: a run on
// 24 December, on another stage than the desert, had 6,825,263 draws and none that differed.
#include "u0081/game/gi_draw.h"
#include "u0081/port/display.h"
#include "u0081/port/objects.h"
#include "u0081/port/own_scene.h"
#include "u0081/port/record_file.h"
#include "u0081/port/scene_list.h"
#include <algorithm>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>

void func_0084BB98(ppu_context*);
void func_00848F84(ppu_context*);
void func_0084BE3C__lifted(ppu_context*);
void func_0084CC74__lifted(ppu_context*);
void func_0083A06C(ppu_context*);
void func_0084CA64(ppu_context*);
void func_00848DF0(ppu_context*);
void func_008496C8__lifted(ppu_context*);

namespace u0081 {
namespace port {
namespace {
using clock = std::chrono::steady_clock;
// U0081_SCENE: 1 all the time, 2 every other 20 s (to see what the check costs); without it nothing is done.
int mode() { static const int v = [] { const char* e = std::getenv("U0081_SCENE"); return e ? std::atoi(e) : 0; }(); return v; }
bool g_on_now = true;                                                // changes between views only
bool on() { return (mode() && g_on_now) || objects_on(); }

enum Pass { kNone, kCameraSolid, kMirrorSolid, kSeeThroughPass, kShadowPass, kPasses };
const char* const kName[kPasses] = {"outside the lists", "solid", "solid, surroundings", "see-through", "sun's map"};
struct Count { uint64_t expected = 0, right = 0, wrong = 0, missing = 0, extra = 0; };

// all of these belong to the game's one drawing thread
SceneView g_view; bool g_have = false; uint32_t g_number = 0;             // g_number: of this view
std::vector<const SceneDraw*> g_expect; size_t g_at = 0; Pass g_pass = kNone;
Count g_count[kPasses]; uint64_t g_views = 0, g_items = 0; double g_ms = 0, g_most = 0; int g_told = 0;
clock::time_point g_since = clock::now();
uint32_t g_own_next = 0;                                             // this list of the port's goes with the next draw

bool address(uint32_t a) { return a >= 0x10000 && a < 0xD0000000 && !(a & 3); }

bool read_item(uint32_t at, SceneDraw& d) {
    const GiDrawItem& i = *reinterpret_cast<const GiDrawItem*>(host(at)); d.item = at;
    d.model = i.model; d.part = i.part; d.group = i.group; d.flags = i.flags;
    if (!address(d.model)) return false;
    const uint32_t groups = rd32(d.model + 0x24), worlds = rd32(d.model + 0x4C); if (!address(groups) || !address(worlds)) return false;
    const uint32_t pieces = rd32(groups + d.group * uint32_t(sizeof(GiPieceGroup)) + offsetof(GiPieceGroup, pieces)); if (!address(pieces)) return false;
    d.piece = pieces + i.piece * uint32_t(sizeof(GiPiece));
    d.kind = uint8_t(rd32(d.piece + 0x30)); d.corners_at = rd32(d.piece + offsetof(GiPiece, corners_at)); d.indices_at = rd32(d.piece + offsetof(GiPiece, indices_at));
    const uint32_t size = rd32(d.piece + offsetof(GiPiece, size)); if (!address(size)) return false;
    d.indices = rd32(size + offsetof(GiPieceSize, indices));
    for (int k = 0; k < 4; ++k) { d.corner_program[k] = i.corner_program[k]; d.pixel_program[k] = i.pixel_program[k]; }
    for (int k = 0; k < 8; ++k) d.colour[k / 4][k % 4] = i.colour[k / 4][k % 4];
    for (uint32_t k = 0; k < 16; ++k) d.world[k] = rdf(worlds + d.part * 64u + k * 4);
    return true;
}
void read_list(uint32_t head, std::vector<SceneDraw>& out) {
    for (uint32_t batch = head; address(batch) && out.size() < 20000; batch = rd32(batch + offsetof(GiDrawItem, next))) {
        bool first = true;
        for (uint32_t i = batch; address(i) && out.size() < 20000; i = rd32(i + offsetof(GiDrawItem, same))) {
            SceneDraw d; if (!read_item(i, d)) break;
            d.first = first; first = false; out.push_back(d);
        }
    }
}
// DrawView_Batch (0x84BB98) draws the first copy that has one of the flags and then all that follow, whatever their
// flags; the sun's map (0x84CA64) looks at each.
void expect(const std::vector<SceneDraw>& list, uint16_t flags, bool each) {
    bool going = false;
    for (const SceneDraw& d : list) {
        if (d.first) going = false;
        const bool has = (d.flags & flags) != 0; going = going || has;
        if (each ? has : going) g_expect.push_back(&d);
    }
}
void tell(const char* what, const SceneDraw* d, uint32_t piece) {
    if (++g_told > 40) return;
    std::fprintf(stderr, "[scene] %s, %s, no. %zu of %zu, view %ux%u: list has piece %08X flags %04X model %08X part %u, the game draws %08X\n", kName[g_pass], what,
                 g_at, g_expect.size(), g_view.width, g_view.height, d ? d->piece : 0, d ? d->flags : 0, d ? d->model : 0, d ? d->part : 0, piece);
}
void report(bool now = false) {
    const double s = std::chrono::duration<double>(clock::now() - g_since).count(); if ((s < 30 && !now) || !g_views) return;
    std::fprintf(stderr, "[scene] %llu views, %.0f pieces a view, %.3f ms to list one, %.2f at most\n", (unsigned long long)g_views, double(g_items) / double(g_views), g_ms / double(g_views), g_most);
    for (int p = kCameraSolid; p < kPasses; ++p) { const Count& c = g_count[p]; if (c.expected || c.extra) std::fprintf(stderr, "[scene]   %-20s %llu draws expected: %llu right, %llu wrong, %llu didn't come, %llu too many\n", kName[p],
        (unsigned long long)c.expected, (unsigned long long)c.right, (unsigned long long)c.wrong, (unsigned long long)c.missing, (unsigned long long)c.extra); }
    std::fprintf(stderr, "[scene]   %s: %llu (sky, water, lamps, flares)\n", kName[kNone], (unsigned long long)g_count[kNone].extra);
    for (Count& c : g_count) c = {};
    g_views = g_items = 0; g_ms = g_most = 0; g_since = clock::now();
}

struct InPass {                                                      // one walk over the lists
    bool mine;
    InPass(Pass p) : mine(on() && g_have && g_pass == kNone) { if (mine) { g_pass = p; g_at = 0; g_expect.clear(); } }
    void ready() const { if (mine) g_count[g_pass].expected += g_expect.size(); }
    ~InPass() { if (!mine) return; if (g_at < g_expect.size()) { g_count[g_pass].missing += g_expect.size() - g_at; tell("the rest didn't come", g_expect[g_at], 0); } g_pass = kNone; }
};
// True when it is what should come; then `o` says what it is.
bool drawn(uint32_t view, uint32_t piece, Object& o) {
    Count& c = g_count[g_pass];
    if (g_pass == kNone || g_at >= g_expect.size()) { ++c.extra; if (g_pass != kNone) tell("one too many", nullptr, piece); return false; }
    const SceneDraw& d = *g_expect[g_at]; bool same = d.piece == piece; const char* what = "another shape";
    if (same && !(d.flags & kGiJoints)) for (uint32_t k = 0; k < 12 && same; ++k) {
        const uint32_t i = k / 3 * 4 + k % 3; const float is = rdf(view + gi_view::kMatrix + i * 4); same = !std::memcmp(&is, &d.world[i], 4); what = "another place"; }
    if (same) ++c.right; else { ++c.wrong; tell(what, &d, piece); }
    ++g_at; if (!same) return false;
    uint32_t list = 0; for (const auto* l : {&g_view.solid, &g_view.with_holes, &g_view.see_through, &g_view.shadow_only}) { if (!l->empty() && &d >= l->data() && &d < l->data() + l->size()) { o.where = uint32_t(&d - l->data()) & 0x3FFF; break; } ++list; }
    o.where |= (g_number & 0xFFF) << 20 | uint32_t(g_pass) << 17 | list << 14; o.id = scene_id(d, g_pass);
    return true;
}
// For recordings: all that the lists were made from. "U81V", number, view, how many blocks; then address, length, bytes.
void record_view(uint32_t view) {
    std::vector<unsigned char> out; uint32_t blocks = 0; std::vector<uint32_t> models;
    const auto put32 = [&](uint32_t v) { const auto* p = reinterpret_cast<const unsigned char*>(&v); out.insert(out.end(), p, p + 4); };
    const auto block = [&](uint32_t at, uint32_t bytes) { if (at < 0x10000 || at >= 0xD0000000u || !bytes) return; put32(at); put32(bytes); const auto* p = static_cast<const unsigned char*>(host(at)); out.insert(out.end(), p, p + bytes); ++blocks; };
    out.reserve(1 << 20); put32(0x56313855u); put32(g_number); put32(view); put32(0);
    block(view, 0x3000); block(rd32(view + gi_view::kCamera), 0x400);
    const auto items = [&](uint32_t head) { for (uint32_t b = rd32(view + head); address(b); b = rd32(b + offsetof(GiDrawItem, next))) for (uint32_t i = b; address(i); i = rd32(i + offsetof(GiDrawItem, same))) {
        block(i, sizeof(GiDrawItem)); if (out.size() > (8u << 20)) return; const uint32_t m = rd32(i); if (address(m) && std::find(models.begin(), models.end(), m) == models.end()) models.push_back(m); } };
    for (uint32_t h : {gi_view::kSolid, gi_view::kWithHoles, gi_view::kSeeThrough, gi_view::kShadowOnly, gi_view::kFlare, gi_view::kRoundLamps, gi_view::kSpotLamps}) items(h);
    for (uint32_t h : gi_view::kSky) items(h);
    for (uint32_t h : gi_view::kWater) items(h);
    for (uint32_t m : models) { block(m - 4, 0x100); const uint32_t parts = rd16(m); if (parts && parts < 4096) block(rd32(m + 0x4C), parts * 64); }
    std::memcpy(out.data() + 12, &blocks, 4); u0081_record_scene(out.data(), unsigned(out.size()));
}
} // namespace

void scene_view_ready(uint32_t view) {
    if (!on()) return;
    const auto t0 = clock::now(); SceneView& v = g_view;
    for (auto* l : {&v.solid, &v.with_holes, &v.see_through, &v.shadow_only, &v.others}) l->clear();
    v.width = rd16(view + gi_view::kWidth); v.height = rd16(view + gi_view::kHeight); v.flat = (rd32(rd32(view + gi_view::kCamera) + 0xAC) & 0x80) != 0;
    read_list(rd32(view + gi_view::kSolid), v.solid); read_list(rd32(view + gi_view::kWithHoles), v.with_holes);
    read_list(rd32(view + gi_view::kSeeThrough), v.see_through); read_list(rd32(view + gi_view::kShadowOnly), v.shadow_only);
    for (uint32_t h : gi_view::kSky) read_list(rd32(view + h), v.others);
    for (uint32_t h : gi_view::kWater) read_list(rd32(view + h), v.others);
    read_list(rd32(view + gi_view::kFlare), v.others);
    g_have = true; ++g_number;
    const double ms = std::chrono::duration<double, std::milli>(clock::now() - t0).count();
    ++g_views; g_items += v.solid.size() + v.with_holes.size() + v.see_through.size() + v.shadow_only.size() + v.others.size(); g_ms += ms; if (ms > g_most) g_most = ms;
    report(); if (u0081_recording()) record_view(view);
}
void scene_view_over(uint32_t) {
    g_have = false; if (mode() != 2) return;
    static const auto start = clock::now(); const bool now = int(std::chrono::duration<double>(clock::now() - start).count() / 20) % 2 == 0;
    if (now != g_on_now) { g_on_now = now; std::fprintf(stderr, "[scene] the check is %s now\n", now ? "on" : "off"); }
}
uint64_t scene_id(const SceneDraw& d, int pass) {
    uint64_t h = 1469598103934665603ull; for (uint64_t v : {uint64_t(d.model) << 32 | d.piece, uint64_t(d.group) << 32 | uint64_t(d.part) << 8 | uint64_t(pass)}) for (int k = 0; k < 8; ++k) h = (h ^ (v >> (8 * k) & 255)) * 1099511628211ull;
    return h ? h : 1;
}
void scene_report() { report(true); }
const SceneView& scene_view() { return g_view; }
} // namespace port

using namespace port;

// 0x84C0A0. The solid pieces that have one of `flags`, for pass 0 (the camera) or 1 (the surroundings).
void DrawView_Solid(uint32_t view, uint16_t flags, uint16_t pass) {
    InPass in(flags & kGiMirrored ? kMirrorSolid : kCameraSolid);
    if (in.mine) { expect(g_view.solid, flags, false); if (!g_view.solid.empty()) expect(g_view.with_holes, flags, false); in.ready(); }
    Frame f(0x90);
    uint32_t i = rd32(view + gi_view::kSolid); if (!i) return;
    for (; i; i = rd32(i + offsetof(GiDrawItem, next))) call(0x0084C0EC, func_0084BB98, view, i, flags, pass);
    if (!rd32(view + gi_view::kWithHoles)) return;
    call(0x0084C118, func_00848F84, view, 1u, 0xA0u, 0x204u);          // alpha test on
    for (i = rd32(view + gi_view::kWithHoles); i; i = rd32(i + offsetof(GiDrawItem, next))) call(0x0084C140, func_0084BB98, view, i, flags, pass);
    call(0x0084C160, func_00848F84, view, 0u, 0xA0u, 0x204u);
}
// 0x84BE3C. The see-through ones.
void DrawView_SeeThrough(uint32_t view, uint16_t flags, uint16_t pass) {
    const uint32_t lr = uint32_t(g_ctx->lr); InPass in(kSeeThroughPass);
    if (in.mine) { expect(g_view.see_through, flags, false); in.ready(); }
    call(lr, func_0084BE3C__lifted, view, flags, pass);
}
namespace {
// One batch of a list: a piece and its copies. What the port can draw itself is taken into `out`.
bool take(uint32_t view, const SceneDraw* from, const SceneDraw* to, uint16_t flags, std::vector<U0081Caster>& out) {
    const uint32_t piece = from->piece; const GiPiece& p = *reinterpret_cast<const GiPiece*>(host(piece));
    const uint32_t layout = rd32(piece + offsetof(GiPiece, layout)), size = rd32(piece + offsetof(GiPiece, size));
    if (!address(size) || layout < 0x10000 || layout >= 0xD0000000u || rd8(layout) < 1 || rd8(layout + 3) != 1 || (rd8(layout + 2) != 3 && rd8(layout + 2) != 4)) return false;       // its place comes first
    U0081Caster c{}; c.indices = from->indices_at; c.count = from->indices; c.kind = from->kind; if (!c.indices || c.count < 3 || c.count > 65536 * 4 || (c.kind != 5 && c.kind != 6)) return false;
    c.corners = from->corners_at + rd8(layout + 4); c.step = uint8_t(rd32(size)); c.type = rd8(piece + 0x34) & 1 ? 3 : 2; c.numbers = rd8(layout + 2); if (c.step < c.numbers * (c.type == 3 ? 2 : 4)) return false;
    c.corner_area = p.unknown_30[0]; c.index_area = p.unknown_30[1]; if (c.corner_area > 1 || c.index_area > 1 || p.unknown_30[2] != 1) return false;                // 16-bit indices
    // Which side is left out (0x84F914), by its group and whether it is stretched the other way round.
    const uint32_t group = rd32(from->model + 0x24) + from->group * uint32_t(sizeof(GiPieceGroup)), info = rd16(rd32(group));
    const size_t had = out.size();
    for (const SceneDraw* d = from; d != to; ++d) {
        if (!(d->flags & flags)) continue;
        if (d->piece != piece || (d->flags & kGiJoints)) { out.resize(had); return false; }
        c.cull = info & 0x2000 ? 0 : ((d->flags & kGiStretched) != 0) == ((info & 0x1000) != 0) ? 1 : 2;
        if (out.size() > had) c.cull = out[had].cull;                // the game sets it once, by the first
        float seen[16]; const auto times = [](const float* a, const float* b, float* o) {       // 0x80A784, to the last bit
            for (int r = 0; r < 4; ++r) for (int k = 0; k < 4; ++k) {
                float v = float(double(a[r * 4 + 1]) * double(b[4 + k])); for (int q : {0, 2, 3}) v = float(ps3_fma(double(a[r * 4 + q]), double(b[q * 4 + k]), double(v)));
                o[r * 4 + k] = v; } };
        float eye[16], lens[16]; for (uint32_t k = 0; k < 16; ++k) { eye[k] = rdf(view + 0x1420 + k * 4); lens[k] = rdf(view + 0x1460 + k * 4); }
        times(d->world, eye, seen); times(seen, lens, &c.to_screen[0][0]);
        uint32_t list = 0; for (const auto* l : {&g_view.solid, &g_view.with_holes, &g_view.see_through, &g_view.shadow_only}) { if (!l->empty() && d >= l->data() && d < l->data() + l->size()) { c.where = uint32_t(d - l->data()) & 0x3FFF; break; } ++list; }
        c.where |= (g_number & 0xFFF) << 20 | uint32_t(kShadowPass) << 17 | list << 14; c.id = scene_id(*d, kShadowPass); out.push_back(c);
    }
    return true;
}
struct Batch { const SceneDraw *from, *to; int list; bool own; };
// The walk of 0x84CC74 with the port drawing what is solid. A shadow map only keeps what is nearest, so the order doesn't
// matter. The first solid piece still goes the game's way: its draw brings the port's list along (Object::own).
bool own_shadows(uint32_t view, uint16_t flags, InPass& in) {
    std::vector<SceneDraw>* const lists[3] = {&g_view.solid, &g_view.with_holes, &g_view.shadow_only};
    static std::vector<Batch> batches; static std::vector<U0081Caster> out, first; batches.clear(); out.clear(); int trigger = -1;
    for (int l = 0; l < (flags == 2 ? 3 : 2); ++l) { auto& list = *lists[l];
        for (size_t a = 0, b; a < list.size(); a = b) {
            for (b = a + 1; b < list.size() && !list[b].first;) ++b;
            bool any = false; for (size_t k = a; k < b; ++k) { list[k].flags = rd16(list[k].item + offsetof(GiDrawItem, flags)); any |= (list[k].flags & flags) != 0; }       // (a lamp's change as it is drawn)
            if (!any) continue;
            Batch t{list.data() + a, list.data() + b, l, false};
            if (trigger < 0) { first.clear(); if (take(view, t.from, t.to, flags, first)) trigger = int(batches.size()); }
            else t.own = take(view, t.from, t.to, flags, out);
            batches.push_back(t);
        } }
    if (trigger < 0 || out.empty()) return false;
    const uint32_t number = u0081_own_publish(out.data(), uint32_t(out.size()));

    Frame f(0x90); const auto game = [&](const Batch& t) { g_expect.clear(); g_at = 0; for (const SceneDraw* d = t.from; d != t.to; ++d) if (d->flags & flags) g_expect.push_back(d); in.ready(); call(0x0084CCD0, func_0084CA64, view, t.from->item, uint32_t(flags)); };
    call(0x0084CCA8, func_0083A06C, rd32(rd32(uint32_t(g_ctx->gpr[2]) - 0x2008) + 0x1894), view);
    g_own_next = number; game(batches[size_t(trigger)]); const bool handed = !g_own_next; g_own_next = 0;       // (not handed over: the game draws those too)
    bool holes = false;
    for (int k = 0; k < int(batches.size()); ++k) { const Batch& t = batches[size_t(k)]; if (k == trigger || (t.own && handed)) continue;
        if ((t.list == 1) != holes) { holes = !holes; call(0x0084CCFC, func_00848F84, view, uint32_t(holes), 0xA0u, 0x204u); }
        game(t); }
    call(0x0084CD5C, func_00848DF0, view, 0x408u); call(0x0084CD74, func_00848F84, view, 0u, 0xA0u, 0x204u);
    return true;
}
} // namespace
// 0x84CC74. Into the sun's map, or a lamp's: only shape and place.
void DrawView_Shadows(uint32_t view, uint32_t flags) {
    const uint32_t lr = uint32_t(g_ctx->lr); InPass in(kShadowPass);
    if (in.mine && own_wanted() && own_shadows(view, uint16_t(flags), in)) return;
    if (in.mine) { expect(g_view.solid, uint16_t(flags), true); expect(g_view.with_holes, uint16_t(flags), true); if (flags == 2) expect(g_view.shadow_only, 2, true); in.ready(); }
    call(lr, func_0084CC74__lifted, view, flags);
}
// 0x8496C8. Draws one piece, everything else being set.
uint64_t Piece_Draw(uint32_t view, uint32_t piece) {
    Object o; const bool known = on() && g_have && drawn(view, piece, o) && objects_on();
    const uint32_t lr = uint32_t(g_ctx->lr), commands = known ? rd32(view + gi_view::kCommands) : 0, from = commands ? rd32(commands + 8) : 0;    // (where the next command goes)
    const uint64_t r = call<uint64_t>(lr, func_008496C8__lifted, view, piece);
    if (commands) { o.own = g_own_next; g_own_next = 0; objects_note(from, rd32(commands + 8), o); }
    return r;
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0084C0A0, DrawView_Solid, DECOMP_NONE)
DECOMP_EXPORT(0084BE3C, DrawView_SeeThrough, DECOMP_NONE)
DECOMP_EXPORT(0084CC74, DrawView_Shadows, DECOMP_NONE)
DECOMP_EXPORT(008496C8, Piece_Draw, DECOMP_NONE)
