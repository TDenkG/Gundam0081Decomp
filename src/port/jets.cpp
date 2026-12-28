// jets.cpp -- a new suit's own thruster flames ("jet" in suit.txt).
//
// A suit's flames are commands in its base's motions: at this frame, play this effect (Nzl_.. or lNzl_..) at the part named
// vernier_backpack_left_00, this big. All commands go through 0x37A84. For a model with jets of its own, each such command is
// carried out once for every jet that burns with that flame, at the jet's own place on the chest, a shin ...; the original
// place is left out. Dust under the feet and everything else at those parts stays as it is, and so does every other suit.
//
// A model is known by its joints' rest matrices, which the game has in memory as they are in the mod's model file, and by its name in there:
// a new suit on its base's joints has the very same matrices (27 December: a GM burned the GM II's flames, a Zaku II the Hizack's).
#include "u0081/game/gi_clump.h"
#include "u0081/port/mods.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <fstream>
#include <mutex>
#include <sstream>
#include <unordered_set>

void func_00037A84__lifted(ppu_context*);
void func_00031B00__lifted(ppu_context*);
void func_008D5CBC(ppu_context*);

namespace u0081 {
namespace {
constexpr uint32_t name_id(const char* s) { uint32_t h = 0x811C9DC5u; for (; *s; ++s) h = h * 0x01000193u ^ uint8_t(*s); return h; }
static_assert(name_id("vernier_backpack_left_00") == 0x0C2C8980u);
struct Jet { uint32_t with; std::string on; float m[4][4]; };        // m: rows across, across, along (as long as it is made bigger), and where
struct Model { std::string file, name, code; std::vector<Jet> jets; std::unordered_set<uint64_t> told; };

bool is_flame(uint32_t effect) {                                     // Nzl_00 to Nzl_99z, and lNzl_: those that burn on
    static const std::unordered_set<uint32_t> all = [] {
        std::unordered_set<uint32_t> s; char n[16];
        for (const char* l : {"", "l"}) for (int i = 0; i < 100; ++i) for (int c = 'a' - 1; c <= 'z'; ++c) { std::snprintf(n, sizeof n, "%sNzl_%02d%c", l, i, c < 'a' ? 0 : c); s.insert(name_id(n)); }
        return s; }();
    return all.count(effect) != 0;
}
// Whether it is one of the lNzl_.. ones, that burn until they are stopped.
bool burns_on(uint32_t effect) {
    static const std::unordered_set<uint32_t> all = [] { std::unordered_set<uint32_t> s; char n[16]; for (int i = 0; i < 100; ++i) for (int c = 'a' - 1; c <= 'z'; ++c) { std::snprintf(n, sizeof n, "lNzl_%02d%c", i, c < 'a' ? 0 : c); s.insert(name_id(n)); } return s; }();
    return all.count(effect) != 0;
}
std::vector<Model>& models() {                                       // the first flame of a battle: long after the mods are in
    static std::vector<Model> all = [] {
        std::vector<Model> r;
        for (const port::Mod& m : port::mods()) {
            const port::NewSuit& u = m.suit; if (!m.on || !u.there || u.jets.empty() || !u.model_ready) continue;
            Model o; o.name = m.id; o.code = u.model;
            for (const auto& f : m.files) if (f.first == "game/unit/" + u.model + "/" + u.model + ".fpk") { std::ifstream i(f.second, std::ios::binary); std::ostringstream s; s << i.rdbuf(); o.file = s.str(); }
            for (const port::SuitJet& j : u.jets) {
                Jet n{name_id(j.with.c_str()), j.on, {}}; float* z = n.m[2]; const float l = std::sqrt(j.blows[0] * j.blows[0] + j.blows[1] * j.blows[1] + j.blows[2] * j.blows[2]);
                for (int i = 0; i < 3; ++i) z[i] = j.blows[i] / l;
                // across: as near to the suit's own left as can be, as the game's
                float x[3] = {1 - z[0] * z[0], -z[0] * z[1], -z[0] * z[2]}; float k = std::sqrt(x[0] * x[0] + x[1] * x[1] + x[2] * x[2]);
                if (k < 0.1f) { x[0] = -z[2] * z[0]; x[1] = -z[2] * z[1]; x[2] = 1 - z[2] * z[2]; k = std::sqrt(x[0] * x[0] + x[1] * x[1] + x[2] * x[2]); }
                for (float& v : x) v /= k;
                const float y[3] = {z[1] * x[2] - z[2] * x[1], z[2] * x[0] - z[0] * x[2], z[0] * x[1] - z[1] * x[0]};
                for (int i = 0; i < 3; ++i) { n.m[0][i] = x[i] * j.width; n.m[1][i] = y[i] * j.width; z[i] *= j.length; n.m[3][i] = j.at[i]; }
                n.m[3][3] = 1; o.jets.push_back(n);
            }
            if (!o.file.empty()) r.push_back(std::move(o));
        }
        return r; }();
    return all;
}
// The scene library has its own table of addresses (r2): the game goes to it through 0x8D5CEC and the like, which change it. While one of these
// is there the table is the library's and the clump's parts and places are held open.
struct Library {
    static constexpr uint32_t kToc = kTOC + 0x10000 - 196;
    uint64_t toc = g_ctx->gpr[2], lr = g_ctx->lr; G<GiClump> c;
    explicit Library(G<GiClump> clump) : c(clump) { g_ctx->gpr[2] = kToc; GiClump_Open(c); }
    ~Library() { g_ctx->gpr[2] = kToc; GiClump_Close(c); g_ctx->gpr[2] = toc; g_ctx->lr = lr; }
    Library(const Library&) = delete;
};
// The part a jet's "on" means, by the ids every suit's skeleton has: the head, the hips and the toes.
int32_t part_of(G<GiClump> c, const std::string& on) {
    const auto up = [&](int32_t p) { return p < 0 ? -1 : int32_t(c->parts.get()[p].parent.get()); };
    if (on == "hips") return GiClump_FindPart(c, 0x7C48EB9C);
    if (on.starts_with("nozzle")) return up(GiClump_FindPart(c, name_id(on.ends_with("left") ? "vernier_backpack_left_00" : "vernier_backpack_right_00")));
    if (on == "head") return GiClump_FindPart(c, 0x2C8673B3);
    if (on == "chest") return up(GiClump_FindPart(c, 0x2C8673B3));
    int32_t p = up(GiClump_FindPart(c, on.ends_with("left") ? 0xDEB2EF6Bu : 0xE1E65BE6u));       // the toes' parent: the foot
    if (on.starts_with("shin")) p = up(p); else if (on.starts_with("thigh")) p = up(up(p));
    return p;
}
using M4 = float[4][4];
void times(const M4& a, const M4& b, M4& out) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) { float s = 0; for (int k = 0; k < 4; ++k) s += a[i][k] * b[k][j]; out[i][j] = s; } }
void get(uint32_t at, M4& m) { for (uint32_t i = 0; i < 16; ++i) m[i / 4][i % 4] = rdf(at + i * 4); }
Model* model_of(G<GiClump> c) {
    const uint32_t rest = c->rest.get().addr, counts = c->counts.get().addr; if (!rest || !counts) return nullptr;
    const uint32_t joints = rd16(counts + 2); if (joints < 20 || joints > 256) return nullptr;
    std::string now(joints * 0x40, '\0'); for (uint32_t i = 0; i < now.size(); i += 4) { const uint32_t v = rd32(rest + i); for (uint32_t k = 0; k < 4; ++k) now[i + k] = char(v >> (24 - 8 * k)); }
    for (Model& m : models()) if (model_named(c, m.code) && m.file.find(now) != std::string::npos) return &m;
    return nullptr;
}
// A jet on a leg points where the leg does, and a leg drawn up in a jump would have it blow at the sky: it goes out on the way there.
// `along`: which way it blows, in the world. 1 while that is level or down, 0 from about 20 degrees up.
float how_strong(const float* along) {
    const float l = std::sqrt(along[0] * along[0] + along[1] * along[1] + along[2] * along[2]), up = l > 0 ? along[1] / l : 0;
    return up <= 0 ? 1 : up >= 0.35f ? 0 : 1 - up / 0.35f;
}
// For the log: what else is played for a suit with jets of its own, the first time at each part; where it is and which way it points.
void tell_other(uint32_t player, uint32_t effect, uint32_t place, uint32_t how) {
    static std::unordered_set<uint64_t> told; const uint32_t with = rd32(how + 4); const uint64_t key = uint64_t(effect) << 32 | (with ^ player * 0x9E3779B1u); if (told.size() > 400 || !told.insert(key).second) return;
    const G<GiClump> c(rd32(player + 0x10)); if (!c || c->vtable.get() != kGiClumpVtable) return; const Model* m = model_of(c); if (!m) return;
    M4 base, w{}, now; get(place, base); int32_t part; { Library l(c); part = GiClump_FindPart(c, with); if (part >= 0) for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) w[i][j] = c->world.get()[part].m[i][j].get(); }
    w[3][3] = 1; times(base, w, now); std::fprintf(stderr, "[mods] %s: effect %08X at part %08X (%d), height %.1f, along %.2f %.2f %.2f, how %08X\n", m->name.c_str(), effect, with, part, now[3][1] - rdf(player + 0x20 + 13 * 4), now[2][0], now[2][1], now[2][2], rd32(how)); }
// A model has room for 32 flames, those going out among them (+0x80). With none free a new one gets the first of those in the list, and what was
// still to be seen of the old flame goes along to the new one's part. The game's suits have four flames, so with 32 it is the same nozzle's again;
// with six it was another's: flames of the backpack stood upside down before the knee at the start of a jump. So the same nozzle's oldest comes first.
bool make_room(uint32_t player, uint32_t part_id, const float (&own)[4][4]) {
    const uint32_t live = rd32(player + 0x14), rest = rd32(player + 0x18); if (!live || !rest || rd32(rest + 0x18)) return false;
    const uint32_t items = rd32(live + 0x10), n = rd32(live + 0x18); if (!items || n > 256) return false;
    int first = -1, best = -1, likely = -1;
    for (uint32_t i = 0; i < n && best < 0; ++i) {
        const uint32_t e = rd32(items + i * 4); if (!e || !rd8(e + 0x80)) continue; if (first < 0) first = int(i);
        if (rd32(e + 0x74) != part_id) continue; if (likely < 0) likely = int(i);
        float d = 0; for (uint32_t k = 0; k < 3; ++k) d += std::fabs(rdf(e + 0x20 + 0x30 + k * 4) - own[3][k]); if (d < 0.05f) best = int(i);
    }
    if (best < 0) best = likely; if (best < 0 || best == first) return best >= 0;
    const uint32_t a = items + uint32_t(first) * 4, b = items + uint32_t(best) * 4, x = rd32(a); wr32(a, rd32(b)); wr32(b, x); return true;
}
bool on_a_leg(const std::string& on) { return on.starts_with("shin") || on.starts_with("foot") || on.starts_with("thigh"); }
} // namespace

// 0x31B00, each frame for each effect that burns on: the place it hangs on goes to where its part (+0x78) is. A leg's own jet
// is made smaller about where it starts (its place on the part is at +0x20) when it points up.
uint32_t ModelEffect_Follow(uint32_t self, uint32_t clump, uint32_t what, uint32_t on) {
    const uint32_t lr = uint32_t(g_ctx->lr), r = call<uint32_t>(lr, func_00031B00__lifted, self, clump, what, on), part = rd32(self + 0x78);
    if (!r || !on || !clump || (rd32(self + 0x74) & 0xFFFFFF00u) != kLimbByNumber || part > 255) return r;
    const G<GiClump> c(clump); M4 w, own, m; { Library l(c); if (part >= uint32_t(c->part_count.get())) return r; for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) w[i][j] = c->world.get()[part].m[i][j].get(); }
    get(self + 0x20, own); w[3][3] = 1; times(own, w, m); const float s = std::max(how_strong(m[2]), 0.001f); if (s >= 1) return r;
    Frame f(0xC0); const uint32_t at = (f.at(0x70) + 15) & ~15u; const uint64_t toc = g_ctx->gpr[2];
    for (uint32_t i = 0; i < 16; ++i) { const uint32_t a = i / 4, b = i % 4; wrf(at + i * 4, b == 3 ? (a == 3 ? 1.f : 0.f) : a == 3 ? m[3][b] + (w[3][b] - m[3][b]) * s : w[a][b] * s); }
    call(lr, func_008D5CBC, rd64(self + 0x68), at); g_ctx->gpr[2] = toc; return r;
}

// 0x37A84. Plays an effect for a model: `how` is four switches and the id of the part it is at, `place` where it is there.
void ModelEffect_Play(uint32_t player, uint32_t list, uint32_t effect, uint32_t place, uint32_t how) {
    const uint32_t lr = uint32_t(g_ctx->lr); const uint64_t toc = g_ctx->gpr[2]; const auto as_before = [&] { call(lr, func_00037A84__lifted, player, list, effect, place, how); };
    if (models().empty()) { as_before(); return; }
    if (!is_flame(effect)) { tell_other(player, effect, place, how); as_before(); return; }
    const uint32_t with = rd32(how + 4); const G<GiClump> c(rd32(player + 0x10));
    if (!c || c->vtable.get() != kGiClumpVtable) { as_before(); return; }
    bool any = false; for (const Model& m : models()) for (const Jet& j : m.jets) any |= j.with == with;
    Model* m = any ? model_of(c) : nullptr; if (!m) { as_before(); return; }
    // The first time each flame burns: where it starts, for the log (heights above the suit's own point on the ground).
    const bool tell = m->told.insert(uint64_t(effect) << 32 | with).second; std::string where; char text[96]; const float ground = rdf(player + 0x20 + 13 * 4);
    const auto world = [&](int32_t p, M4& w) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) w[i][j] = c->world.get()[p].m[i][j].get(); };
    int lit = 0; const uint32_t switches = rd32(how); uint32_t after = switches; M4 base; get(place, base);
    for (const Jet& j : m->jets) {
        if (j.with != with) continue;
        int32_t part; uint32_t joint = 0; M4 at_{};
        { Library l(c); part = part_of(c, j.on); if (part < 0 || part > 255 || part >= int32_t(c->part_count.get()) || c->parts.get()[part].kind.get() != kGiJoint) continue;
        for (int32_t i = 0; i < part; ++i) joint += c->parts.get()[i].kind.get() == kGiJoint;
        world(part, at_); at_[3][3] = 1; }
        M4 rest, on, own, now; get(c->rest.get().addr + joint * 0x40, rest); rest[3][3] = 1; times(j.m, rest, on); times(base, on, own); times(own, at_, now); const bool leg = on_a_leg(j.on);
        if (leg && how_strong(now[2]) < 0.5f && !burns_on(effect)) { ++lit; continue; }      // (a burst stays where it was made)
        Frame f(0xD0); const uint32_t at = (f.at(0x70) + 15) & ~15u, h = at + 0x40;
        for (uint32_t i = 0; i < 16; ++i) wrf(at + i * 4, own[i / 4][i % 4]);
        wr32(h, switches); wr32(h + 4, (leg ? kLimbByNumber : kPartByNumber) + uint32_t(part)); wr32(h + 8, rd32(how + 8)); wr32(h + 12, rd32(how + 12));
        // One that starts on a leg pointing up starts as small as it would be (ModelEffect_Follow only gets to it a frame later, and the first
        // sparks had flown by then): the part is lent out smaller for as long as the effect is made.
        const float s = leg ? std::max(how_strong(now[2]), 0.001f) : 1; const auto lend = [&](bool small) {
            Library l(c); for (int a = 0; a < 4; ++a) for (int b = 0; b < 3; ++b) c->world.get()[part].m[a][b] = !small ? at_[a][b] : a == 3 ? now[3][b] + (at_[3][b] - now[3][b]) * s : at_[a][b] * s; };
        if (burns_on(effect)) make_room(player, rd32(h + 4), own);
        if (s < 1) lend(true);
        call(lr, func_00037A84__lifted, player, list, effect, at, h); g_ctx->gpr[2] = toc; after = rd32(h); ++lit;
        if (s < 1) lend(false);
        if (tell) { std::snprintf(text, sizeof text, " %s %.1f", j.on.c_str(), now[3][1] - ground); where += text; }
    }
    if (tell) {
        M4 w{}; { Library l(c); const int32_t old = GiClump_FindPart(c, with); if (old >= 0) world(old, w); }
        std::fprintf(stderr, "[mods] %s: flame %08X of part %08X: %d of its own jets lit, starting at height%s (its base's point is at %.1f)\n", m->name.c_str(), effect, with, lit, where.c_str(), w[3][1] - ground);
    }
    if (lit) wr32(how, after); else as_before();
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(00037A84, ModelEffect_Play, DECOMP_NONE)
DECOMP_EXPORT(00031B00, ModelEffect_Follow, DECOMP_NONE)
