// scene_list.cpp -- the first piece of the port's own renderer: a list of the scene in PC form (scene_list.h), and a check
// of it. Solid things are drawn from it, in shadow maps (own_shadows) and as they are seen (own_solid); own_scene.h. All else
// is the game's own as before.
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
void func_0084F914(ppu_context*);
void func_0083A328(ppu_context*);
void func_0084F48C(ppu_context*);
void func_0088CBF4(ppu_context*);
void func_00890DA4(ppu_context*);
void func_00848D10(ppu_context*);
void func_00848D40(ppu_context*);
void func_00848D78(ppu_context*);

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

namespace {
// a times b, as 0x80A784 does it, to the last bit
void times(const float* a, const float* b, float* o) {
    for (int r = 0; r < 4; ++r) for (int k = 0; k < 4; ++k) {
        float v = float(double(a[r * 4 + 1]) * double(b[4 + k])); for (int q : {0, 2, 3}) v = float(ps3_fma(double(a[r * 4 + q]), double(b[q * 4 + k]), double(v)));
        o[r * 4 + k] = v; }
}
// objects.h
void name(const SceneDraw* d, Pass pass, uint64_t& id, uint32_t& where) {
    uint32_t list = 0; where = 0; for (const auto* l : {&g_view.solid, &g_view.with_holes, &g_view.see_through, &g_view.shadow_only}) { if (!l->empty() && d >= l->data() && d < l->data() + l->size()) { where = uint32_t(d - l->data()) & 0x3FFF; break; } ++list; }
    where |= (g_number & 0xFFF) << 20 | uint32_t(pass) << 17 | list << 14; id = scene_id(*d, pass);
}

// ---- The solid scene. What a piece needs: its corners' parts, its material's numbers and pictures, its matrix. The game's
// programs ask for them by name: a program object has a row of (parameter, number in the chip) pairs, 0 where it doesn't ask.
namespace corner_wants { enum : uint32_t { kPlace = 0x8C, kNormal = 0x94, kWeights = 0x9C, kColour = 0xA4, kUse5 = 0xAC, kUse6 = 0xB4, kPictureAt = 0xBC,
                                           kJoints = 0x3C, kFewJoints = 0x44, kWorld = 0x4C, kToScreen = 0x6C, kMaterialColour = 0xDC, kItemColour = 0xE4, kGlow = 0xEC, kBumps = 0xF4, kScroll = 0xFC }; }
constexpr uint32_t kOneMaterial = 0x8538AC, kTwoMaterials = 0x854160;           // what sets a corner program's numbers for a piece
constexpr uint32_t kGlass = 0x8527C4;                                           // (what shines through: item colour, two scrolls)
constexpr uint32_t kOneMaterialPictures = 0x85346C, kTwoMaterialsPictures = 0x853C80, kGlassPictures = 0x851AB8;       // and a pixel program's pictures
constexpr uint32_t kMaterialSize = 0x68, kNumber1 = 0x415, kNumber4 = 0x418, kMatrix4 = 0x428;

struct Program { uint32_t object = 0, sets = 0; };                              // sets: its third function
Program program(uint32_t table, uint16_t number) {
    Program p; const uint32_t o = rd32(table + 4 + number * 16u); if (!address(o)) return p;
    const uint32_t functions = rd32(o); if (!address(functions)) return p; const uint32_t third = rd32(functions + 0xC); if (!address(third)) return p;
    p.object = o; p.sets = rd32(third); return p;
}

// The joints of a group of pieces (0x843118): what puts each corner back to its joint, times where the joint is now. At most 45.
struct Bent { uint32_t group = 0, view = 0, joints = 0, set = 0; };
const Bent& bent(uint32_t model, uint32_t group) {
    static Bent made[64]; Bent& b = made[(group >> 3) % 64]; if (b.group == group && b.view == g_number) return b;
    static U0081Joints t; const uint32_t n = std::min<uint32_t>(rd16(rd32(group) + 6), 45), names = rd32(group + 0x14), back = rd32(model + 0x50), now = rd32(model + 0x4C);
    for (uint32_t k = 0; k < n; ++k) {
        const uint32_t at = back + rd16(names + k * 2) * 64u; float a[16], w[16]; const uint32_t part = now + rd16(at + 0x3C) * 64u;      // (the number of the part takes the place of the last 1)
        for (uint32_t q = 0; q < 16; ++q) { a[q] = q == 15 ? 1.0f : rdf(at + q * 4); w[q] = rdf(part + q * 4); }
        times(a, w, t.number[k * 4]);
    }
    t.count = n * 4; b = {group, g_number, n, n ? u0081_joints_publish(&t) : 0}; return b;
}
constexpr float kNowhere[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
// The game's own place for the piece at hand (view+0x13E0). A bending piece without joints of its own is drawn with what the one
// before it left there, and in the chip.
struct Place { float m[16]; explicit Place(uint32_t view) { for (uint32_t k = 0; k < 16; ++k) m[k] = rdf(view + gi_view::kMatrix + k * 4); }
    void set(const float* v) { std::memcpy(m, v, 64); }
    void give(uint32_t view) const { for (uint32_t k = 0; k < 16; ++k) wrf(view + gi_view::kMatrix + k * 4, m[k]); } };
struct Solid {                                                                  // one being put together
    uint32_t view, toc; Program corner, pixel; U0081Solid t{}; bool good = true;
    bool wants(uint32_t what) const { return rd32(corner.object + what) != 0; }
    void add(uint32_t at, const float* v, uint32_t n) { if (at >= 0x10000 || t.numbers + n > U0081_NUMBERS) { good = false; return; } for (uint32_t k = 0; k < n; ++k) { t.number_at[t.numbers] = uint16_t(at + k); std::memcpy(t.number[t.numbers++], v + k * 4, 16); } }
    void number(uint32_t what, const float* v, uint32_t kind = kNumber4) {      // 0x83A2E8
        const uint32_t p = rd32(corner.object + what); if (!p) return;
        if (!address(p) || rd32(p) != kind) { good = false; return; }
        const uint32_t at = rd32(p + 0xC); if (at != 0xFFFFFFFFu) add(at, v, kind == kMatrix4 ? 4 : 1);       // (of a single one the other three are 0)
    }
    void numbers(uint32_t what, const float* v, uint32_t n) { if (wants(what)) add(rd32(corner.object + what + 4), v, n); }        // 0x83A2A4, 0x83A6E4
    void part(uint32_t what, uint32_t piece, const uint8_t* use, uint32_t type) {        // 0x3921F0
        const uint32_t slot = rd8(corner.object + what + 7); if (slot > 15 || t.arrays >= U0081_ARRAYS) { good = false; return; }
        t.array[t.arrays++] = {slot, (rd32(rd32(piece + 4)) & 0xFF) << 8 | uint32_t(use[0]) << 4 | type, uint32_t(rd8(piece + 0x30)) << 31 | (rd32(piece + 0x24) + use[2])};
    }
    // Its corners' parts, 0x83AA6C. They come in the order of their use, 1 to 7; there can be several of the last.
    void corners(uint32_t piece) {
        const uint32_t layout = rd32(piece + 8), more = rd8(piece + 0x34), colours = rd8(piece + 0x35), n = rd8(layout); if (n > 12) { good = false; return; }
        const auto half = [&](uint32_t bit) { return more & bit ? 3u : 2u; };   // numbers of 16 bits, or of 32
        uint32_t last = 0, set = 0; bool coloured = false;
        for (uint32_t k = 0; k < n; ++k) {
            uint8_t use[3]; for (uint32_t q = 0; q < 3; ++q) use[q] = rd8(layout + 2 + k * 3 + q);
            if (use[1] < 1 || use[1] > 7 || use[1] < last || (use[1] == last && last != 7) || (!k && use[1] != 1)) { good = false; return; } last = use[1];
            switch (use[1]) {
            case 1: part(corner_wants::kPlace, piece, use, half(1)); break;
            case 2: if (wants(corner_wants::kWeights)) part(corner_wants::kWeights, piece, use, half(8)); break;
            case 3: if (wants(corner_wants::kNormal)) part(corner_wants::kNormal, piece, use, 7); break;
            case 4: if (wants(corner_wants::kColour)) { part(corner_wants::kColour, piece, use, colours == 2 ? 4 : colours == 1 ? 3 : 2); coloured = true; } break;
            case 5: if (wants(corner_wants::kUse5)) part(corner_wants::kUse5, piece, use, half(2)); break;
            case 6: if (wants(corner_wants::kUse6)) part(corner_wants::kUse6, piece, use, half(2)); break;
            case 7: while (set < 4 && !wants(corner_wants::kPictureAt + set * 8)) ++set; if (set < 4) part(corner_wants::kPictureAt + set++ * 8, piece, use, half(4)); break;
            }
        }
        if (wants(corner_wants::kColour) && !coloured) good = false;            // (the game then sets one colour for all: left to it)
    }
    static void colour(uint32_t m, float* o) { for (uint32_t k = 0; k < 3; ++k) o[k] = rdf(m + 0x14 + k * 4); o[3] = 1; }          // 0x84F0E0
    void glow(uint32_t m, float* o) const {                                     // 0x84F194
        const float part_ = rdf(m + 0x3C), strong = rdf(m + 0x44); const float w = part_ > 0 ? float(float(1.0f - part_) * rdf(view + 0x2AF0)) : rdf(m + 0x40);
        for (uint32_t k = 0; k < 3; ++k) o[k] = rdf(m + 0x30 + k * 4) * strong;
        o[3] = w; if (!(w > 0)) for (uint32_t k = 0; k < 4; ++k) o[k] = o[k] * 0.0f; else if (!(w > 1)) o[3] = 1;
    }
    void bumps(uint32_t m, const SceneDraw& d, uint16_t flags, float* o) const {        // 0x84EF98 and what follows it
        float v = rdf(m + 0x48) * rdf(view + 0x2AF4); if (flags & kGiStretched) v = -v; v = v * 0.5f;
        const uint32_t info = rd16(rd32(rd32(d.model + 0x24) + d.group * uint32_t(sizeof(GiPieceGroup)))); o[0] = v; o[1] = (info >> 10 & 3) > 1 ? -v : v;
    }
    void scroll(int16_t picture, uint32_t model, float* o) const {              // 0x84F48C: how a picture moves over the shape
        if (picture >= 0 && int16_t(rd16(rd32(rd32(model + 0x2C) + uint32_t(picture) * 0x28) + 4)) >= 0) {
            Frame f(0xB0); call(0x00853AF4, func_0084F48C, view, uint32_t(picture), model, f.at(0x70)); for (uint32_t k = 0; k < 16; ++k) o[k] = rdf(f.at(0x70) + k * 4); return; }
        for (uint32_t k = 0; k < 16; ++k) o[k] = k % 5 ? 0.0f : 1.0f;
    }
    void picture(uint32_t what, int16_t n, uint32_t model, bool white) {        // 0x839F00, 0x839984
        const uint32_t p = pixel.object + what; if (!rd32(p)) return;
        uint32_t pic = 0;
        if (n >= 0) { const int16_t k = int16_t(rd16(rd32(rd32(model + 0x2C) + uint32_t(n) * 0x28) + 2));
            if (k >= 0) pic = rd32(rd32(rd32(rd32(toc - 0x2414)) + 0x14) + rd32(rd32(model + 0x3C) + uint32_t(k) * 4) * 16 + 4); }
        if (!pic) pic = rd32(rd32(toc - 0x2478) + (white ? 0x40 : 0x44));
        chip(rd8(p + 7), pic);
    }
    void chip(uint32_t unit, uint32_t p) {                                      // 0x392B78
        if (!address(p) || unit > 15 || t.pictures >= U0081_PICTURES) { good = false; return; }
        u0081_picture_words(host(p), unit, &t.picture[t.pictures++]);
    }
    void one_material(const SceneDraw& d, uint16_t flags, uint32_t m) {         // 0x8538AC
        using namespace corner_wants; float v[16];
        colour(m, v); number(kMaterialColour, v);
        for (uint32_t k = 0; k < 4; ++k) v[k] = rdf(d.item + offsetof(GiDrawItem, colour) + k * 4);
        number(kItemColour, v); glow(m, v); number(kGlow, v);
        if (wants(kBumps)) {                                                    // they fade with the distance, as the stage says
            bumps(m, d, flags, v); const uint32_t stage = rd32(view + gi_view::kStages) + rd16(view + gi_view::kStage) * 0x170u;
            const float away = rdf(d.item + offsetof(GiDrawItem, distance)) / rdf(stage + 0x120); const float left = away > 1 ? 0.0f : 1.0f - away;
            v[2] = float(call<double>(0x00853A88, func_00890DA4, double(left), double(rdf(stage + 0x124)))) * rdf(m + 0x58); v[3] = 0;     // (the game leaves the fourth as it finds it)
            number(kBumps, v);
        }
        if (wants(kScroll)) { const uint32_t p = rd32(m + 0x5C); int16_t n = int16_t(rd16(p)); if (n < 0) n = int16_t(rd16(p + 8)); scroll(n, d.model, v); number(kScroll, v, kMatrix4); }
    }
    void two_materials(const SceneDraw& d, uint16_t flags, const uint32_t m[2]) {       // 0x854160
        using namespace corner_wants; float colours[8], glows[8], bump[4], scrolls[32], items[8];
        for (uint32_t k = 0; k < 2; ++k) { colour(m[k], colours + k * 4); glow(m[k], glows + k * 4); bumps(m[k], d, flags, bump + k * 2); if (wants(kScroll)) scroll(int16_t(rd16(rd32(m[k] + 0x5C))), d.model, scrolls + k * 16); }
        for (uint32_t k = 0; k < 8; ++k) items[k] = rdf(d.item + offsetof(GiDrawItem, colour) + k * 4);
        numbers(kItemColour, items, 2); numbers(kMaterialColour, colours, 2); numbers(kGlow, glows, 2); number(kBumps, bump); numbers(kScroll, scrolls, 8);
    }
    void glass(const SceneDraw& d, uint32_t m) {                                // 0x8527C4
        float scrolls[32], v[4]; const uint32_t p = rd32(m + 0x5C); scroll(int16_t(rd16(p)), d.model, scrolls); scroll(int16_t(rd16(p + 4)), d.model, scrolls + 16);
        for (uint32_t k = 0; k < 4; ++k) v[k] = rdf(d.item + offsetof(GiDrawItem, colour) + k * 4);
        number(corner_wants::kMaterialColour, v); numbers(corner_wants::kItemColour, scrolls, 8);      // (those names' places hold other things here)
    }
    void joints(uint32_t piece, uint32_t model, uint32_t group, Place& place_) {       // 0x843118, 0x839B9C
        const Bent& b = bent(model, group); const float many[4] = {rd16(rd32(piece + offsetof(GiPiece, size)) + 0x18) > 1 ? 1.0f : 0.0f, 0, 0, 0}; number(corner_wants::kFewJoints, many, kNumber1);
        t.joints = 0; if (!b.joints) return;
        place_.set(kNowhere); if (!wants(corner_wants::kJoints)) return;
        const uint32_t at = rd32(corner.object + corner_wants::kJoints + 4); if (at + b.joints * 4 > 468) { good = false; return; }
        t.joints = b.set; t.joints_at = uint16_t(at);
    }
    void pictures(const SceneDraw& d, const uint32_t m[2]) {
        const auto n = [](uint32_t material, uint32_t which) { return int16_t(rd16(rd32(material + 0x5C) + which * 2)); };
        const auto or_else = [&](uint32_t material, uint32_t a, uint32_t b) { const int16_t v = n(material, a); return v < 0 ? n(material, b) : v; };
        if (pixel.sets == kGlassPictures) { picture(0x48, n(m[0], 0), d.model, true); picture(0x50, n(m[0], 2), d.model, true); return; }
        if (pixel.sets == kTwoMaterialsPictures) { for (uint32_t k = 0; k < 2; ++k) { picture(0x48 + k * 8, n(m[k], 0), d.model, true); picture(0x58 + k * 8, n(m[k], 4), d.model, true); picture(0x68 + k * 8, or_else(m[k], 5, 6), d.model, true); } return; }
        picture(0x48, n(m[0], 0), d.model, true); picture(0x50, n(m[0], 4), d.model, true); picture(0x58, or_else(m[0], 5, 6), d.model, true);        // 0x85346C
        picture(0x60, n(m[0], 2), d.model, true); picture(0x68, n(m[0], 3), d.model, false); picture(0x70, n(m[0], 7), d.model, true);
        if (n(m[0], 8) >= 0) { picture(0x80, n(m[0], 8), d.model, true); picture(0x78, n(m[0], 8), d.model, true); }
        else if (rd32(pixel.object + 0x78)) chip(rd8(pixel.object + 0x78 + 7), rd32(view + 0xCAC));
    }
    void place(const float* world, const float* eye, const float* lens) {       // 0x839C3C
        if (!wants(corner_wants::kWorld) && !wants(corner_wants::kToScreen)) return;
        float seen[16], on_screen[16]; times(world, eye, seen); times(seen, lens, on_screen); number(corner_wants::kWorld, world, kMatrix4); number(corner_wants::kToScreen, on_screen, kMatrix4);
    }
};
// A piece and its copies, from the first that has one of the flags on; false: only the game can.
bool take_solid(uint32_t view, uint32_t toc, const SceneDraw* from, const SceneDraw* to, uint16_t flags, uint16_t pass, Pass kind, const float* eye, const float* lens, Place& place, std::vector<U0081Solid>& out, Program& corner, Program& pixel) {
    const uint32_t piece = from->piece, size = rd32(piece + offsetof(GiPiece, size)), layout = rd32(piece + offsetof(GiPiece, layout)); const GiPiece& p = *reinterpret_cast<const GiPiece*>(host(piece));
    if (!address(size) || layout < 0x10000 || layout >= 0xD0000000u || !from->indices_at || p.unknown_30[0] > 1 || p.unknown_30[1] > 1 || !from->indices || from->indices > 65536 * 4) return false;
    // (which programs: by the first copy of all, whether it is drawn or not)
    corner = program(rd32(toc - 0x202C), rd16(from->item + offsetof(GiDrawItem, corner_program) + pass * 2)); pixel = program(rd32(toc - 0x2028), rd16(from->item + offsetof(GiDrawItem, pixel_program) + pass * 2));
    if ((corner.sets != kOneMaterial && corner.sets != kTwoMaterials && corner.sets != kGlass) || (pixel.sets != kOneMaterialPictures && pixel.sets != kTwoMaterialsPictures && pixel.sets != kGlassPictures)) return false;
    const uint32_t materials = rd32(piece + offsetof(GiPiece, materials)); if (!address(rd32(from->model + 0x28)) || !materials) return false;
    const size_t had = out.size(); const Place before = place; bool going = false; Solid s; s.view = view; s.toc = toc; s.corner = corner; s.pixel = pixel;
    for (const SceneDraw* d = from; d != to; ++d) {
        const uint16_t is = rd16(d->item + offsetof(GiDrawItem, flags)); if (!going && !(is & flags)) continue;
        if (d->piece != piece) { out.resize(had); place = before; return false; }
        s.t.arrays = s.t.pictures = s.t.numbers = 0; s.t.joints = 0;
        if (!going) {
            if (is & 0x4000) return false;                                      // its own limit for the alpha test
            const auto material = [&](uint32_t k) { return rd32(d->model + 0x28) + uint32_t(int32_t(int16_t(rd16(materials + k * 2)))) * kMaterialSize; };
            const bool two = corner.sets == kTwoMaterials || pixel.sets == kTwoMaterialsPictures; const uint32_t m[2] = {material(0), two ? material(1) : 0};
            s.corners(piece); if (corner.sets == kTwoMaterials) s.two_materials(*d, is, m); else if (corner.sets == kGlass) s.glass(*d, m[0]); else s.one_material(*d, is, m[0]);
            s.pictures(*d, m);
            s.t.indices = from->indices_at; s.t.index_words = uint32_t(p.unknown_30[2]) << 4 | p.unknown_30[1]; s.t.count = from->indices; s.t.kind = from->kind; s.t.strip_end = p.strip_end;
            if (is & kGiJoints) s.joints(piece, d->model, rd32(d->model + 0x24) + d->group * uint32_t(sizeof(GiPieceGroup)), place); else place.set(d->world);
            going = true;
        } else place.set(d->world);                                             // (copies: each with a place, bending as the first)
        s.place(place.m, eye, lens); name(d, kind, s.t.id, s.t.where);
        if (!s.good) { out.resize(had); place = before; return false; }
        out.push_back(s.t);
    }
    return true;
}
// Writes where the port's things go. Should the words lie across the end of a megabyte, where the reader takes them one by
// one, they are written once more.
void own_say(uint32_t view, const std::vector<U0081Solid>& things) {
    uint32_t w[4]; u0081_solid_publish(things.data(), uint32_t(things.size()), w);
    const uint32_t commands = rd32(view + gi_view::kCommands); Frame f(0x90); for (uint32_t k = 0; k < 4; ++k) wr32(f.at(0x70) + k * 4, w[k]);
    for (int k = 0; k < 3; ++k) { call(0x0084BD84, func_0088CBF4, commands, uint32_t(U0081_SOLID_HERE), 1u, f.at(0x70)); const uint32_t end = rd32(commands + 8); if ((end - 24) >> 20 == (end - 1) >> 20) break; }
}
// 0x84C0A0's walk with the port drawing what it can, in the game's order. The game still changes programs and what they need once a
// view, and which side is left out; the things between two such changes are one go. The see-through ones (0x84BE3C) go the same
// way; how each mixes with what is behind it is a number of its material's.
struct Mix { uint32_t how_colour, how_alpha, of_it, of_behind; };       // the chip's numbers: 8006 add, 800B take away; 302 times its alpha, 303 times the rest
constexpr Mix kMix[] = {{0x8006, 0x8006, 0x302, 0x303}, {0x8006, 0x8006, 0x302, 1}, {0x800B, 0x8006, 0x302, 1}, {0x8006, 0x8006, 0x300, 0x301}, {0x8006, 0x8006, 0x300, 1}, {0x800B, 0x8006, 0x300, 1}};
uint32_t mix_of(const SceneDraw& d) {
    const uint32_t m = rd32(d.model + 0x28) + uint32_t(int32_t(int16_t(rd16(rd32(d.piece + offsetof(GiPiece, materials)))))) * kMaterialSize, n = rd32(m + 0x64) - 102; return n > 4 ? 0 : n + 1;
}
void set_mix(uint32_t view, uint32_t n) { call(0x0084BF50, func_00848D10, view, kMix[n].how_colour, kMix[n].how_alpha); call(0x0084BF64, func_00848D40, view, kMix[n].of_it, kMix[n].of_behind); }
void own_solid(uint32_t view, uint16_t flags, uint16_t pass, InPass& in, bool see_through) {
    const uint32_t toc = uint32_t(g_ctx->gpr[2]), counter = view + 0x12E0 + pass * 4u; const Pass kind = g_pass;
    static std::vector<U0081Solid> out; out.clear(); Program now_corner, now_pixel; int now_side = -1; uint32_t now_mix = ~0u; Place place(view);
    float eye[16], lens[16]; for (uint32_t k = 0; k < 16; ++k) { eye[k] = rdf(view + 0x1420 + k * 4); lens[k] = rdf(view + 0x1460 + k * 4); }
    const auto done = [&] { if (!out.empty()) own_say(view, out); out.clear(); now_side = -1; };
    Frame f(0x90); if (see_through) { if (g_view.see_through.empty()) return; call(0x0084BE7C, func_00848D78, view, 1u); }
    for (int l = 0; l < (see_through ? 1 : 2); ++l) { const auto& list = see_through ? g_view.see_through : l ? g_view.with_holes : g_view.solid; if (list.empty()) { if (!l) return; continue; }
        if (l) call(0x0084C118, func_00848F84, view, 1u, 0xA0u, 0x204u);          // alpha test on
        for (size_t a = 0, b; a < list.size(); a = b) {
            for (b = a + 1; b < list.size() && !list[b].first;) ++b;
            const SceneDraw *const from = &list[a], *const to = list.data() + b, *first = from; while (first != to && !(rd16(first->item + offsetof(GiDrawItem, flags)) & flags)) ++first;
            if (first == to || (see_through && first != from)) continue;          // (0x84BE3C only looks at the first)
            const uint32_t mix = see_through ? mix_of(*from) : now_mix, group = rd32(from->model + 0x24) + from->group * uint32_t(sizeof(GiPieceGroup)), info = rd16(rd32(group));
            const int side = info & 0x2000 ? 0 : ((rd16(first->item + offsetof(GiDrawItem, flags)) & kGiStretched) != 0) == ((info & 0x1000) != 0) ? 1 : 2;       // 0x84F914
            Program corner, pixel; const size_t had = out.size();
            if (!take_solid(view, toc, from, to, flags, pass, kind, eye, lens, place, out, corner, pixel)) {
                done(); place.give(view); g_expect.clear(); g_at = 0; for (const SceneDraw* d = first; d != to; ++d) g_expect.push_back(d);
                if (mix != now_mix) { set_mix(view, mix); now_mix = mix; }
                in.ready(); call(0x0084C0EC, func_0084BB98, view, from->item, uint32_t(flags), uint32_t(pass)); place = Place(view); continue;
            }
            if (now_side != side || now_mix != mix || now_corner.object != corner.object || now_pixel.object != pixel.object) {
                static std::vector<U0081Solid> next; next.assign(out.begin() + std::ptrdiff_t(had), out.end()); out.resize(had); done(); out.swap(next);
                if (mix != now_mix) { set_mix(view, mix); now_mix = mix; }
                call(0x0084BCC8, func_0084F914, view, first->item, group); call(0x0084BD18, func_0083A328, corner.object, view); call(0x0084BD54, func_0083A06C, pixel.object, view);
                now_side = side; now_corner = corner; now_pixel = pixel;
            }
            wr32(counter, rd32(counter) + 1);
        }
        done();
        if (l) call(0x0084C160, func_00848F84, view, 0u, 0xA0u, 0x204u);
    }
    if (see_through) { set_mix(view, 0); call(0x0084BFC0, func_00848D78, view, 0u); }
    place.give(view); g_expect.clear(); g_at = 0;
}
} // namespace

// 0x84C0A0. The solid pieces that have one of `flags`, for pass 0 (the camera) or 1 (the surroundings).
void DrawView_Solid(uint32_t view, uint16_t flags, uint16_t pass) {
    InPass in(flags & kGiMirrored ? kMirrorSolid : kCameraSolid);
    if (in.mine && own_wanted()) { own_solid(view, flags, pass, in, false); return; }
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
    if (in.mine && own_wanted()) { own_solid(view, flags, pass, in, true); return; }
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
        float seen[16];
        float eye[16], lens[16]; for (uint32_t k = 0; k < 16; ++k) { eye[k] = rdf(view + 0x1420 + k * 4); lens[k] = rdf(view + 0x1460 + k * 4); }
        times(d->world, eye, seen); times(seen, lens, &c.to_screen[0][0]);
        name(d, kShadowPass, c.id, c.where); out.push_back(c);
    }
    return true;
}
// The same for what bends, in a shadow map: one program for all of it, and only its place, its weights and its joints.
bool take_bending(uint32_t view, uint32_t program_, const SceneDraw* from, const SceneDraw* to, uint16_t flags, const float* eye, const float* lens, Place& place, std::vector<U0081Solid>& out) {
    const uint32_t piece = from->piece, size = rd32(piece + offsetof(GiPiece, size)), layout = rd32(piece + offsetof(GiPiece, layout)); const GiPiece& p = *reinterpret_cast<const GiPiece*>(host(piece));
    if (!address(program_) || !address(size) || layout < 0x10000 || layout >= 0xD0000000u || !from->indices_at || p.unknown_30[0] > 1 || p.unknown_30[1] > 1 || !from->indices || from->indices > 65536 * 4) return false;
    const size_t had = out.size(); const Place before = place; Solid s; s.view = view; s.toc = uint32_t(g_ctx->gpr[2]); s.corner.object = program_; bool first = true;
    s.t.indices = from->indices_at; s.t.index_words = uint32_t(p.unknown_30[2]) << 4 | p.unknown_30[1]; s.t.count = from->indices; s.t.kind = from->kind; s.t.strip_end = p.strip_end;
    for (const SceneDraw* d = from; d != to; ++d) {
        if (!(d->flags & flags)) continue;
        s.t.arrays = s.t.numbers = 0; s.t.joints = 0;
        if (d->piece != piece || (first && (!(d->flags & kGiJoints) || (d->flags & 0x4000)))) s.good = false;
        else if (first) { s.corners(piece); s.joints(piece, d->model, rd32(d->model + 0x24) + d->group * uint32_t(sizeof(GiPieceGroup)), place); first = false; } else place.set(d->world);
        if (s.good) { s.place(place.m, eye, lens); name(d, kShadowPass, s.t.id, s.t.where); }
        if (!s.good) { out.resize(had); place = before; return false; }
        out.push_back(s.t);
    }
    return true;
}
struct Batch { const SceneDraw *from, *to; int list; bool own; };
// The walk of 0x84CC74 with the port drawing what is solid. A shadow map only keeps what is nearest, so the order doesn't
// matter; what bends still keeps its own, for a piece can be drawn with the joints of the one before. The first solid piece still goes the game's way: its draw brings the port's list along (Object::own).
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
    call(0x0084CCA8, func_0083A06C, rd32(rd32(uint32_t(g_ctx->gpr[2]) - 0x2008) + 0x1894), view); Place place(view);
    g_own_next = number; game(batches[size_t(trigger)]); const bool handed = !g_own_next; g_own_next = 0;       // (not handed over: the game draws those too)
    bool holes = false; static std::vector<U0081Solid> bending; bending.clear(); int now_side = -1; const uint32_t program_ = rd32(rd32(uint32_t(g_ctx->gpr[2]) - 0x200C) + 0x1574);
    float eye[16], lens[16]; for (uint32_t k = 0; k < 16; ++k) { eye[k] = rdf(view + 0x1420 + k * 4); lens[k] = rdf(view + 0x1460 + k * 4); }
    const auto done = [&] { if (!bending.empty()) own_say(view, bending); bending.clear(); now_side = -1; };
    for (int k = 0; k < int(batches.size()); ++k) { const Batch& t = batches[size_t(k)]; const SceneDraw *first_ = t.from, *last = nullptr; for (const SceneDraw* d = t.from; d != t.to; ++d) if (d->flags & flags) { if (!last) first_ = d; last = d; }
        if (k == trigger || (t.own && handed)) { place.set(last->world); continue; }
        if ((t.list == 1) != holes) { done(); holes = !holes; call(0x0084CCFC, func_00848F84, view, uint32_t(holes), 0xA0u, 0x204u); }
        const size_t had = bending.size();
        if ((first_->flags & kGiJoints) && take_bending(view, program_, t.from, t.to, flags, eye, lens, place, bending)) {
            const uint32_t group = rd32(first_->model + 0x24) + first_->group * uint32_t(sizeof(GiPieceGroup)), info = rd16(rd32(group)); const int side = info & 0x2000 ? 0 : ((first_->flags & kGiStretched) != 0) == ((info & 0x1000) != 0) ? 1 : 2;
            if (side == now_side) continue;
            static std::vector<U0081Solid> next; next.assign(bending.begin() + std::ptrdiff_t(had), bending.end()); bending.resize(had); done(); bending.swap(next);
            call(0x0084CAF8, func_0084F914, view, first_->item, group); call(0x0084CB54, func_0083A328, program_, view); now_side = side; continue;
        }
        done(); place.give(view); game(t); place = Place(view); }
    done(); place.give(view); g_expect.clear(); g_at = 0;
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
