// track.h -- which things have moved, told by the game itself (src/port/track.cpp), for
// the pictures between two frames (smooth.cpp).
//
// At the end of each of the game's frames, every part of every model (gi_clump.h) that is
// not where it was a frame ago is listed: its matrix now, and before. The drawing side,
// which runs later on a thread of its own, finds a draw's matrix in those lists.
// The lists are here, so that the drawing side can be tested without the game.
#pragma once
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <memory>
#include <mutex>
#include <unordered_map>
#include <vector>

namespace u0081::port {

struct Moved { float now[16], was[16]; uint32_t clump, part; };
// A model that bends and has moved: for each of its joints what the draw's constants have.
struct Bent {
    uint32_t clump; std::vector<std::array<float, 16>> now, was; float lo[3], hi[3];                 // lo, hi: where its joints are now (by index())
    void around() { for (int c = 0; c < 3; ++c) { lo[c] = 1e30f; hi[c] = -1e30f; for (const auto& j : now) { lo[c] = std::min(lo[c], j[size_t(12 + c)] - 1); hi[c] = std::max(hi[c], j[size_t(12 + c)] + 1); } } }
    bool within(const float* m) const { for (int c = 0; c < 3; ++c) if (!(m[12 + c] >= lo[c] && m[12 + c] <= hi[c])) return false; return true; }
};
inline bool joint_near(const float* a, const float* b) {              // (the game works them out on another processor: the last digits differ)
    for (int i = 12; i < 15; ++i) if (!(std::fabs(a[i] - b[i]) < 0.01f + 2e-5f * std::fabs(b[i]))) return false;
    for (int i = 0; i < 11; ++i) if (!(std::fabs(a[i] - b[i]) < 0.002f)) return false;
    return true;
}
struct MovedList {
    std::vector<Moved> all; std::vector<Bent> bent; std::unordered_map<uint64_t, uint32_t> by_now;     // hash of `now` -> index
    static uint64_t key(const float* m) { uint64_t h = 0x9E3779B97F4A7C15ull, w; for (int i = 0; i < 16; i += 2) { std::memcpy(&w, m + i, 8); h = (h ^ w) * 0xBF58476D1CE4E5B9ull; h ^= h >> 29; } return h; }
    void index() { for (Bent& b : bent) b.around(); by_now.clear(); by_now.reserve(all.size() * 2); for (uint32_t i = 0; i < all.size(); ++i) by_now.try_emplace(key(all[i].now), i); }
    // the model with a joint just there; `which`: its number. `two`: another of the same draw's, to be sure
    const Bent* find_bent(const float* m, const float* two, int& which) const { for (const Bent& b : bent) if (b.within(m)) for (size_t i = 0; i < b.now.size(); ++i) if (joint_near(m, b.now[i].data())) { if (two) { bool ok = false; for (const auto& j : b.now) if (joint_near(two, j.data())) { ok = true; break; } if (!ok) continue; } which = int(i); return &b; } return nullptr; }
    const Moved* find(const float* m) const { const auto e = by_now.find(key(m)); return e != by_now.end() && !std::memcmp(all[e->second].now, m, 64) ? &all[e->second] : nullptr; }
};
constexpr int kTrackKeep = 6;                                        // the drawing side is a few frames behind at most
struct TrackShelf { std::mutex m; std::array<std::shared_ptr<const MovedList>, kTrackKeep> list; uint32_t n = 0; };
inline TrackShelf g_track_shelf;
inline void track_publish(std::shared_ptr<const MovedList> l) { std::lock_guard<std::mutex> g(g_track_shelf.m); g_track_shelf.list[g_track_shelf.n++ % kTrackKeep] = std::move(l); }

// the drawing side's view of them, newest first
struct Tracked {
    std::array<std::shared_ptr<const MovedList>, kTrackKeep> list; int have = 0;
    void refresh() { std::lock_guard<std::mutex> g(g_track_shelf.m); have = 0; for (uint32_t i = 0; i < kTrackKeep && i < g_track_shelf.n; ++i) if (auto& l = g_track_shelf.list[(g_track_shelf.n - 1 - i) % kTrackKeep]) list[size_t(have++)] = l; }
    const Moved* find(const float* m) const { for (int i = 0; i < have; ++i) if (const Moved* x = list[size_t(i)]->find(m)) return x; return nullptr; }
    const Bent* find_bent(const float* m, const float* two, int& which) const { for (int i = 0; i < have; ++i) if (const Bent* x = list[size_t(i)]->find_bent(m, two, which)) return x; return nullptr; }
};

void track_clump(uint32_t clump);        // the game has opened a model: remember it (any thread)
void track_frame();                      // the game's frame is over (its main thread)

} // namespace u0081::port
