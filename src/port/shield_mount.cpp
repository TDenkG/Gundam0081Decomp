// shield_mount.cpp -- where a new suit's shield hangs on its arm ("shield" in suit.txt), and what its nozzles turn about ("nozzles").
//
// The motions of the suit it is based on say where the shield's mount is on the forearm, for that suit's arm; what the new suit's own
// model says is only used where a motion says nothing. So the Hizack's shield hung where the Zaku II has its forearm. The place given in
// suit.txt takes that one's place, just after the game has worked out where all the parts are (0x826288: a whole model; 0x82609C: a part
// and all that hangs on it). With "faces" the shield's front looks that way from the forearm too, along which it stays; every motion turns
// it about the forearm in its own way, by 35 to 50 degrees. All is worked out anew each time, so nothing adds up.
//
// The backpack's nozzles are on two joints of their own that every motion turns, by up to 24 degrees on a GM and 41 on a Zaku II, both sides
// alike, but never moves. A new suit's nozzles are elsewhere on its back, so they would swing about its base's and come off the backpack: with
// "nozzles" those joints keep their turn and are put where that point of the chest is.
//
// A model is known by its joints' rest matrices and its name, as in jets.cpp.
#include "u0081/game/gi_clump.h"
#include "u0081/port/mods.h"
#include <cmath>
#include <cstdio>
#include <fstream>
#include <mutex>
#include <sstream>
#include <unordered_map>

void func_00826288__lifted(ppu_context*);
void func_0082609C__lifted(ppu_context*);

namespace u0081 {
namespace {
constexpr uint32_t kShieldPart = 0xE2DC5B6Eu;                        // the part a shield is hung on, on every suit's left forearm
constexpr uint32_t kNozzle[2] = {0x0C2C8980u, 0x1C882487u};           // vernier_backpack_left_00 and _right_00, where the flames start: their parents are the nozzles' joints
struct Model { std::string file, name, code; bool shield, nozzles; float at[3], faces[3], nozzle[3]; bool told = false, told_nozzles = false; };
// Once the mods' models are in the game's packages; before that there are none yet.
std::vector<Model>& models() {
    static std::vector<Model> all; static bool done = false; if (done) return all;
    std::vector<Model> r; bool ready = true, any = false;                                      // (all are looked at in one go)
    for (const port::Mod& m : port::mods()) if (m.on && m.suit.there && (m.suit.shield || m.suit.nozzles)) { any = true; ready = m.suit.model_ready; if (ready) break; }
    if (any && !ready) return all;
    for (const port::Mod& m : port::mods()) {
        const port::NewSuit& u = m.suit; if (!m.on || !u.there || !(u.shield || u.nozzles)) continue;
        if (!u.model_ready) continue;
        Model o; o.name = m.id; o.code = u.model; o.shield = u.shield; o.nozzles = u.nozzles; for (int i = 0; i < 3; ++i) { o.at[i] = u.shield_at[i]; o.faces[i] = u.shield_faces[i]; o.nozzle[i] = u.nozzle_at[i]; }
        for (const auto& f : m.files) if (f.first == "game/unit/" + u.model + "/" + u.model + ".fpk") { std::ifstream i(f.second, std::ios::binary); std::ostringstream s; s << i.rdbuf(); o.file = s.str(); }
        if (!o.file.empty()) r.push_back(std::move(o));
    }
    all = std::move(r); done = true; return all;
}
struct Known { uint32_t joints; uint64_t sum; Model* model; uint32_t part, parent, joint; uint32_t nozzle[2], nozzle_joint[2], chest, chest_joint; bool shield = false, nozzles = false; };      // by where the rest matrices are
// The game puts another model there later, so a few of the numbers are looked at each time, and the name: two suits can have the same joints.
uint64_t sum_of(uint32_t rest, uint32_t joints, uint32_t file) { uint64_t s = joints; if (file) for (uint32_t k : {0x4Cu, 0x50u}) s = (s ^ rd32(file + k)) * 1099511628211ull; for (uint32_t j : {0u, joints / 3, joints / 2, joints - 1}) for (uint32_t k : {0u, 5u, 12u, 13u, 14u}) s = (s ^ rd32(rest + j * 0x40 + k * 4)) * 1099511628211ull; return s; }
// A point of the model as it is built, where a joint has it now: through the joint's rest matrix and its place in the world.
void carried(const float* at, uint32_t rest, uint32_t world, float* out) {
    float in[3]; for (uint32_t i = 0; i < 3; ++i) in[i] = at[0] * rdf(rest + i * 4) + at[1] * rdf(rest + 0x10 + i * 4) + at[2] * rdf(rest + 0x20 + i * 4) + rdf(rest + 0x30 + i * 4);
    for (uint32_t i = 0; i < 3; ++i) out[i] = in[0] * rdf(world + i * 4) + in[1] * rdf(world + 0x10 + i * 4) + in[2] * rdf(world + 0x20 + i * 4) + rdf(world + 0x30 + i * 4);
}
void place_nozzles(const Known& w, uint32_t rest, uint32_t world) {
    for (int side = 0; side < 2; ++side) {
        const float at[3] = {side ? -w.model->nozzle[0] : w.model->nozzle[0], w.model->nozzle[1], w.model->nozzle[2]}; float want[3], is[3]; const uint32_t to = world + w.nozzle[side] * 0x40;
        carried(at, rest + w.chest_joint * 0x40, world + w.chest * 0x40, want); carried(at, rest + w.nozzle_joint[side] * 0x40, to, is);
        if (!std::isfinite(want[0] + want[1] + want[2] + is[0] + is[1] + is[2])) continue;
        for (uint32_t i = 0; i < 3; ++i) if (want[i] != is[i]) wrf(to + 0x30 + i * 4, rdf(to + 0x30 + i * 4) + (want[i] - is[i]));
    }
    if (!w.model->told_nozzles) { w.model->told_nozzles = true; std::fprintf(stderr, "[mods] %s: its nozzles turn about %.2f %.2f %.2f, left and right\n", w.model->name.c_str(), double(w.model->nozzle[0]), double(w.model->nozzle[1]), double(w.model->nozzle[2])); }
}
void hang(G<GiClump> c) {
    if (!c) return;
    const uint32_t rest = c->rest.get().addr, counts = c->counts.get().addr, parts = c->parts.get().addr, world = c->world.get().addr, n = c->part_count.get(); if (!rest || !counts || !parts || !world || n < 20 || n > 256) return;
    const uint32_t joints = rd16(counts + 2); if (joints < 20 || joints > n) return;
    static std::mutex one_at_a_time; const std::lock_guard<std::mutex> alone(one_at_a_time); static std::unordered_map<uint32_t, Known> known;
    if (models().empty()) return;
    const uint64_t sum = sum_of(rest, joints, c->model_file.get()); auto k = known.find(rest);
    if (k == known.end() || k->second.sum != sum || k->second.joints != joints) {
        Known now{joints, sum, nullptr, 0, 0, 0, {}, {}, 0, 0}; std::string all(joints * 0x40, '\0'); for (uint32_t i = 0; i < all.size(); i += 4) { const uint32_t v = rd32(rest + i); for (uint32_t b = 0; b < 4; ++b) all[i + b] = char(v >> (24 - 8 * b)); }
        for (Model& m : models()) if (model_named(c, m.code) && m.file.find(all) != std::string::npos) now.model = &m;
        if (now.model) {
            const auto kind = [&](uint32_t i) { return rd32(parts + i * 0x40 + 0x30); }; const auto parent = [&](uint32_t i) { return rd32(parts + i * 0x40 + 0x34); };
            const auto joint = [&](uint32_t part) { uint32_t j = 0; for (uint32_t i = 0; i < part; ++i) j += kind(i) == kGiJoint; return j; };
            bool hangs = false, turn[2]{};
            for (uint32_t i = 0; i < n; ++i) {
                const uint32_t id = rd32(parts + i * 0x40 + 0x3C), p = parent(i); if (!id || p >= i || kind(p) != kGiJoint) continue;
                if (id == kShieldPart) { now.part = i; now.parent = p; now.joint = joint(p); hangs = true; }
                for (int side = 0; side < 2; ++side) if (id == kNozzle[side] && parent(p) < p && kind(parent(p)) == kGiJoint) { now.nozzle[side] = p; now.nozzle_joint[side] = joint(p); now.chest = parent(p); now.chest_joint = joint(now.chest); turn[side] = true; }
            }
            now.shield = now.model->shield && hangs; now.nozzles = now.model->nozzles && turn[0] && turn[1];
        }
        k = known.insert_or_assign(rest, now).first;
    }
    const Known& w = k->second; if (!w.model) return;
    if (w.nozzles && w.nozzle[0] < n && w.nozzle[1] < n) place_nozzles(w, rest, world);
    if (!w.shield || w.part >= n || rd32(parts + w.part * 0x40 + 0x3C) != kShieldPart) return;
    // From the model as it is built to the forearm, and on to where that is now.
    const uint32_t r = rest + w.joint * 0x40, p = world + w.parent * 0x40, to = world + w.part * 0x40 + 0x30; float arm[3], now[3];
    for (uint32_t i = 0; i < 3; ++i) arm[i] = w.model->at[0] * rdf(r + i * 4) + w.model->at[1] * rdf(r + 0x10 + i * 4) + w.model->at[2] * rdf(r + 0x20 + i * 4) + rdf(r + 0x30 + i * 4);
    for (uint32_t i = 0; i < 3; ++i) now[i] = arm[0] * rdf(p + i * 4) + arm[1] * rdf(p + 0x10 + i * 4) + arm[2] * rdf(p + 0x20 + i * 4) + rdf(p + 0x30 + i * 4);
    if (!std::isfinite(now[0] + now[1] + now[2])) return;
    if (!w.model->told) { w.model->told = true; float d = 0; for (uint32_t i = 0; i < 3; ++i) d += (now[i] - rdf(to + i * 4)) * (now[i] - rdf(to + i * 4));
        std::fprintf(stderr, "[mods] %s: the shield hangs %.2f %.2f %.2f from the elbow, %.2f from where the motions have it\n", w.model->name.c_str(), double(arm[0]), double(arm[1]), double(arm[2]), double(std::sqrt(d))); }
    for (uint32_t i = 0; i < 3; ++i) wrf(to + i * 4, now[i]);
    // Its three rows in the world: out of the front, up along the forearm (what the motion says, as near as it can be) and across.
    const float* f = w.model->faces; if (f[0] == 0 && f[1] == 0 && f[2] == 0) return;
    float a[3], x[3], y[3], size[3]; const uint32_t m = to - 0x30; const auto dot = [](const float* u, const float* v) { return u[0] * v[0] + u[1] * v[1] + u[2] * v[2]; };
    for (uint32_t i = 0; i < 3; ++i) a[i] = f[0] * rdf(r + i * 4) + f[1] * rdf(r + 0x10 + i * 4) + f[2] * rdf(r + 0x20 + i * 4);
    for (uint32_t i = 0; i < 3; ++i) { x[i] = a[0] * rdf(p + i * 4) + a[1] * rdf(p + 0x10 + i * 4) + a[2] * rdf(p + 0x20 + i * 4); y[i] = rdf(m + 0x10 + i * 4); }
    for (uint32_t q = 0; q < 3; ++q) { float s = 0; for (uint32_t i = 0; i < 3; ++i) s += rdf(m + q * 0x10 + i * 4) * rdf(m + q * 0x10 + i * 4); size[q] = std::sqrt(s); }
    const float lx = std::sqrt(dot(x, x)); if (!(lx > 1e-6f) || !(size[1] > 1e-6f)) return; for (float& v : x) v /= lx;
    const float d = dot(x, y); for (uint32_t i = 0; i < 3; ++i) y[i] -= d * x[i]; const float ly = std::sqrt(dot(y, y)); if (!(ly > 0.1f * size[1])) return; for (float& v : y) v /= ly;
    const float z[3] = {x[1] * y[2] - x[2] * y[1], x[2] * y[0] - x[0] * y[2], x[0] * y[1] - x[1] * y[0]};
    for (uint32_t i = 0; i < 3; ++i) { wrf(m + i * 4, x[i] * size[0]); wrf(m + 0x10 + i * 4, y[i] * size[1]); wrf(m + 0x20 + i * 4, z[i] * size[2]); }
}
} // namespace

// 0x826288. Where every part of a model is in the world, from its place on its parent.
void GiClump_PlaceAll(G<GiClump> self) { const uint64_t toc = g_ctx->gpr[2]; call(uint32_t(g_ctx->lr), func_00826288__lifted, self.addr); g_ctx->gpr[2] = toc; hang(self); }
// 0x82609C. The same for one part and what hangs on it.
void GiClump_PlaceFrom(G<GiClump> self, uint32_t part) { const uint64_t toc = g_ctx->gpr[2]; call(uint32_t(g_ctx->lr), func_0082609C__lifted, self.addr, part); g_ctx->gpr[2] = toc; hang(self); }
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(00826288, GiClump_PlaceAll, DECOMP_NONE)
DECOMP_EXPORT(0082609C, GiClump_PlaceFrom, DECOMP_NONE)
