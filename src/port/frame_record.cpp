// frame_record.cpp -- records what the game draws, for working on the picture without
// the game ("5 - record battles.bat", U0081_RECORD=1). F11 records the next 20 frames:
// a beep when it starts, another when it is saved. battle_N_partM.bin, in the format of
// the toolkit's rsx_capture.h, cut into parts. With it go battle_N_memory.bin (the game's memory as it began, as
// find_fault.cpp writes it) and battle_N_scene.bin (each view's lists and places, scene_list.cpp).
//
// Kept in memory until the last frame, so writing doesn't hold the game up.
#include "u0081/port/record_file.h"
#include "u0081/port/display.h"
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <thread>
#include <vector>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

namespace {
constexpr size_t kMost = size_t(4) << 30, kStep = size_t(64) << 20, kPart = size_t(300) << 20;
struct File { unsigned char* p = nullptr; size_t used = 0, have = 0; int number = 0; bool full = false; };
std::atomic<bool> g_want{false}, g_busy{false}, g_on{false}; int g_number = 0;
std::mutex g_scene_lock; std::vector<unsigned char> g_scene; constexpr size_t kMostScene = size_t(256) << 20;

void save(File* f) {
    bool ok = !f->full; int part = 0;
    for (size_t at = 0; ok && at < f->used; at += kPart, ++part) {
        const std::string name = "battle_" + std::to_string(f->number) + "_part" + std::to_string(part) + ".bin";
        const size_t n = f->used - at < kPart ? f->used - at : kPart;
        FILE* o = std::fopen(name.c_str(), "wb");
        ok = o && std::fwrite(f->p + at, 1, n, o) == n;
        if (o && std::fclose(o) != 0) ok = false;
    }
    std::vector<unsigned char> scene; { std::lock_guard<std::mutex> l(g_scene_lock); scene.swap(g_scene); }
    if (!scene.empty()) { FILE* o = std::fopen(("battle_" + std::to_string(f->number) + "_scene.bin").c_str(), "wb"); const bool well = o && std::fwrite(scene.data(), 1, scene.size(), o) == scene.size(); if (o) std::fclose(o); std::fprintf(stderr, "[record] its scene: %.1f MB%s\n", double(scene.size()) / 1048576.0, well ? "" : " FAILED"); }
    std::fprintf(stderr, "[record] battle %d %s: %.1f MB in %d part(s)\n", f->number, ok ? "saved" : "FAILED", double(f->used) / 1048576.0, part);
    VirtualFree(f->p, 0, MEM_RELEASE); delete f;
    g_busy = false; MessageBeep(ok ? MB_OK : MB_ICONERROR);
}
} // namespace

extern "C" const char* u0081_record_path(void) {
    static const bool on = [] { const char* v = std::getenv("U0081_RECORD"); return v && *v == '1'; }();
    return on ? "battle" : nullptr;
}
extern "C" int u0081_record_take(void) { return g_want.load(std::memory_order_relaxed) && g_want.exchange(false); }
extern "C" void* u0081_record_open(void) {
    File* f = new File; f->p = static_cast<unsigned char*>(VirtualAlloc(nullptr, kMost, MEM_RESERVE, PAGE_READWRITE));
    if (!f->p) { delete f; g_on = g_busy = false; return nullptr; }
    f->number = ++g_number; MessageBeep(MB_ICONASTERISK); return f;
}
extern "C" int u0081_record_write(void* file, const void* p, unsigned n) {
    File* f = static_cast<File*>(file);
    while (!f->full && f->used + n > f->have) {
        if (f->have + kStep > kMost || !VirtualAlloc(f->p + f->have, kStep, MEM_COMMIT, PAGE_READWRITE)) f->full = true; else f->have += kStep;
    }
    if (f->full) return -1;
    std::memcpy(f->p + f->used, p, n); f->used += n; return int(n);
}
extern "C" int u0081_recording(void) { return g_on.load(std::memory_order_relaxed); }
extern "C" void u0081_record_scene(const void* p, unsigned n) { std::lock_guard<std::mutex> l(g_scene_lock); if (g_scene.size() + n > kMostScene) return; const auto* b = static_cast<const unsigned char*>(p); g_scene.insert(g_scene.end(), b, b + n); }
extern "C" void u0081_record_close(void* file) { g_on = false; std::thread(save, static_cast<File*>(file)).detach(); }

bool u0081::port::record_key() {
    if (!u0081_record_path()) return false;
    if (!g_busy.exchange(true)) {
        { std::lock_guard<std::mutex> l(g_scene_lock); g_scene.clear(); }
        memory_snapshot(("battle_" + std::to_string(g_number + 1) + "_memory.bin").c_str(), "with a recording");
        g_on = true; g_want = true;
    }
    return true;
}
#else
extern "C" const char* u0081_record_path(void) { return nullptr; }
extern "C" int u0081_record_take(void) { return 0; }
extern "C" void* u0081_record_open(void) { return nullptr; }
extern "C" int u0081_record_write(void*, const void*, unsigned) { return -1; }
extern "C" void u0081_record_close(void*) {}
extern "C" int u0081_recording(void) { return 0; }
extern "C" void u0081_record_scene(const void*, unsigned) {}
bool u0081::port::record_key() { return false; }
#endif
