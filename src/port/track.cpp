// track.cpp -- the game's side of track.h: remembers its models as it makes them, and at
// the end of each frame lists the parts that are not where they were.
//
// Only reads the game's memory. A model that is deleted loses its type marker, and is
// forgotten then; the memory itself stays mapped, so looking is always safe.
#include "u0081/game/gi_clump.h"
#include "u0081/port/track.h"
#include <chrono>
#include <cstdio>

extern "C" int u0081_smooth_rate(void);

namespace u0081::port {
namespace {
struct Seen { uint32_t world = 0, count = 0, rest = 0; std::vector<uint8_t> was; std::vector<uint16_t> joints; std::vector<std::array<float, 16>> rests; };
std::mutex g_new_lock; std::vector<uint32_t> g_new;                  // opened since the last frame
std::atomic<uint32_t> g_round{1};                                    // goes up when a model is forgotten: its address may be another's next
std::unordered_map<uint32_t, Seen> g_seen;                           // the main thread's own
struct Report { int frames = 0; double ms = 0, most = 0; uint64_t moved = 0, bent = 0, put = 0; } g_report;

uint32_t be32(const uint8_t* p) { return uint32_t(p[0]) << 24 | uint32_t(p[1]) << 16 | uint32_t(p[2]) << 8 | p[3]; }
void floats(float* out, const uint8_t* p) { for (int i = 0; i < 16; ++i) { const uint32_t u = be32(p + i * 4); std::memcpy(out + i, &u, 4); } }
// Put somewhere else at once (as a battle begins, or when a thing is used again), not moved:
// there is no way between the two places, and halfway along it would be a suit in mid-air.
bool put(const float* was, const float* now) { constexpr float kMost = 60; for (int i = 12; i < 15; ++i) if (!(std::fabs(now[i] - was[i]) < kMost)) return true; return false; }
// The joints of a model: which parts, and their rest matrices.
void learn_joints(const uint8_t* c, Seen& s) {
    s.joints.clear(); s.rests.clear(); s.rest = be32(c + offsetof(GiClump, rest));
    const uint32_t counts = be32(c + offsetof(GiClump, counts)), parts = be32(c + offsetof(GiClump, parts)); if (counts < 0x10000 || parts < 0x10000 || s.rest < 0x10000) return;
    const uint32_t many = be32(host(counts)) & 0xFFFF; if (!many || many > 512) return;
    for (uint32_t i = 0; i < s.count; ++i) if (be32(host(parts + i * 64 + offsetof(GiPartInfo, kind))) == kGiJoint) s.joints.push_back(uint16_t(i));
    if (s.joints.size() != many) { s.joints.clear(); return; }                // not as understood: left alone
    s.rests.resize(many); for (uint32_t i = 0; i < many; ++i) { floats(s.rests[i].data(), host(s.rest + i * 64)); s.rests[i][15] = 1; }
}
void times(float* out, const float* a, const uint8_t* world) { float w[16]; floats(w, world); for (int r = 0; r < 4; ++r) for (int c = 0; c < 4; ++c) out[r * 4 + c] = a[r * 4] * w[c] + a[r * 4 + 1] * w[4 + c] + a[r * 4 + 2] * w[8 + c] + a[r * 4 + 3] * w[12 + c]; }
bool on() { return u0081_smooth_rate() > 0; }                        // (can change while playing)
} // namespace

void track_clump(uint32_t clump) {
    if (!clump) return;                                              // (noted while it is off too: it can be switched on in the middle of a battle)
    static thread_local struct { uint32_t round = 0, at[256] = {}; } known;    // opened many times a frame: only the first time counts
    const uint32_t round = g_round.load(std::memory_order_relaxed);
    if (known.round != round) { std::memset(known.at, 0, sizeof known.at); known.round = round; }
    uint32_t& k = known.at[(clump >> 7) & 255]; if (k == clump) return;
    k = clump; std::lock_guard<std::mutex> g(g_new_lock); g_new.push_back(clump);
}

void track_frame() {
    if (!on()) {                                                     // only which models there are
        { std::lock_guard<std::mutex> g(g_new_lock); for (uint32_t c : g_new) g_seen.try_emplace(c); g_new.clear(); }
        bool gone = false; for (auto e = g_seen.begin(); e != g_seen.end();) { if (be32(host(e->first)) != kGiClumpVtable) { e = g_seen.erase(e); gone = true; } else { e->second.world = 0; ++e; } }
        if (gone) g_round.fetch_add(1, std::memory_order_relaxed);
        return;
    }
    const auto t0 = std::chrono::steady_clock::now();
    { std::lock_guard<std::mutex> g(g_new_lock); for (uint32_t c : g_new) g_seen.try_emplace(c); g_new.clear(); }
    auto list = std::make_shared<MovedList>(); bool forgot = false;
    for (auto e = g_seen.begin(); e != g_seen.end();) {
        const uint8_t* c = host(e->first); const uint32_t count = be32(c + 4) >> 16, world = be32(c + offsetof(GiClump, world));
        if (be32(c) != kGiClumpVtable) { e = g_seen.erase(e); forgot = true; continue; }
        Seen& s = e->second; ++e;
        if (!count || count > 4096 || world < 0x10000 || uint64_t(world) + count * 64ull > 0xFFFF0000ull) { s.count = 0; continue; }
        const uint8_t* now = host(world); const size_t bytes = count * size_t(64);
        if (s.world != world || s.count != count) { s.world = world; s.count = count; s.was.assign(now, now + bytes); learn_joints(c, s); continue; }    // new, or its data was moved
        if (!std::memcmp(s.was.data(), now, bytes)) continue;
        if (s.rest != be32(c + offsetof(GiClump, rest))) learn_joints(c, s);
        if (!s.joints.empty()) { Bent b; b.clump = uint32_t(c - vm_base); b.now.resize(s.joints.size()); b.was.resize(s.joints.size());
            for (size_t i = 0; i < s.joints.size(); ++i) { times(b.was[i].data(), s.rests[i].data(), s.was.data() + s.joints[i] * size_t(64)); times(b.now[i].data(), s.rests[i].data(), now + s.joints[i] * size_t(64)); }
            bool jumped = false; for (size_t i = 0; i < b.now.size() && !jumped; ++i) jumped = put(b.was[i].data(), b.now[i].data());
            if (jumped) ++g_report.put; else list->bent.push_back(std::move(b)); }
        for (uint32_t i = 0; i < count; ++i) {
            uint8_t* w = s.was.data() + i * size_t(64); if (!std::memcmp(w, now + i * size_t(64), 64)) continue;
            Moved m; floats(m.was, w); std::memcpy(w, now + i * size_t(64), 64); floats(m.now, w); m.clump = uint32_t(c - vm_base); m.part = i; if (put(m.was, m.now)) continue; list->all.push_back(m);
        }
    }
    if (forgot) g_round.fetch_add(1, std::memory_order_relaxed);
    list->index(); g_report.moved += list->all.size(); g_report.bent += list->bent.size(); track_publish(std::move(list));
    const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
    Report& r = g_report; r.ms += ms; r.most = std::max(r.most, ms);
    if (++r.frames == 1800) { std::fprintf(stderr, "[track] %zu models, %.0f parts moved a frame, in %.0f models that bend; suits put elsewhere at once: %.0f; %.2f ms a frame, %.1f at most\n", g_seen.size(), double(r.moved) / r.frames, double(r.bent) / r.frames, double(r.put), r.ms / r.frames, r.most); r = {}; }
}
} // namespace u0081::port
