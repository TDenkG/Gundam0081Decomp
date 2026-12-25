// Without FIND_FAULT=1 in the environment F11 only saves the game's memory and the
// arguments the converted functions were called with (snapshot_N.bin), for running
// original and converted code side by side on real data (verify/snap_test.cpp).
// FIND_FAULT=2 also saves two without a key: at the start of a battle and 25 s into it.
//
// find_fault.cpp -- finds which machine-converted function causes a fault, in one
// play session. For testing; the game behaves as usual until F11 is pressed.
//
// The player presses F11 whenever the picture is broken. The first press puts
// every converted function that calls others (DECOMP_CALLS) back to its original
// code. If the fault is gone, half the suspects are tried at a time:
//   F11 again (broken)        the cause is among the functions that were on
//   kFineSeconds without F11  the cause is among those that were off
// until one is left, which is then checked by running it alone. Everything goes
// to find_fault.txt, with the drawing surfaces and viewports set in the frames
// around each press, so the log is useful even if the search goes astray.
#include "u0081/guest.h"
#include "u0081/port/display.h"
#include <algorithm>
#include <chrono>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <vector>
#ifdef _WIN32
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

void func_00392554__lifted(ppu_context*);
void func_0039230C__lifted(ppu_context*);
void func_00391AD0__lifted(ppu_context*);

namespace u0081 {
std::vector<CallsNode*> calls_nodes(bool new_off);
namespace {
constexpr double kFineSeconds = 60, kCheckSeconds = 90, kSettleSeconds = 3;

FILE* log_file() { static FILE* f = std::fopen("find_fault.txt", "w"); return f; }
void say(const char* fmt, ...) {
    char b[600]; va_list v; va_start(v, fmt); std::vsnprintf(b, sizeof b, fmt, v); va_end(v);
    std::fprintf(stderr, "[find fault] %s\n", b);
    if (FILE* f = log_file()) { std::fprintf(f, "%s\n", b); std::fflush(f); }
}

// ---- what is drawn where: the last two frames' surface, viewport and scissor settings
struct Ev { char kind; uint32_t r[6], lr[4], words[15]; float f[4]; };
std::mutex g_ev_lock; std::vector<Ev> g_now, g_last;
void record(char kind) {
    const ppu_context* c = g_ctx; Ev e{}; e.kind = kind;
    for (int i = 0; i < 6; ++i) e.r[i] = uint32_t(c->gpr[3 + i]);
    for (int i = 0; i < 4; ++i) e.f[i] = float(c->fpr[1 + i]);
    e.lr[0] = uint32_t(c->lr); uint32_t sp = uint32_t(c->gpr[1]);
    for (int i = 1; i < 4 && sp >= 0x10000 && !(sp & 7); ++i) {            // up the chain of frames
        const uint32_t up = rd32(sp + 4); if (up <= sp || up - sp > 0x4000) break;
        e.lr[i] = rd32(up + 0x14); sp = up;
    }
    if (kind == 'S' && e.r[1] >= 0x10000) for (int i = 0; i < 15; ++i) e.words[i] = rd32(e.r[1] + 4 * uint32_t(i));
    std::lock_guard<std::mutex> l(g_ev_lock); if (g_now.size() < 3000) g_now.push_back(e);
}
void dump_frame(const char* what) {
    std::vector<Ev> v; { std::lock_guard<std::mutex> l(g_ev_lock); v = g_last; }
    FILE* f = log_file(); if (!f) return;
    std::fprintf(f, "FRAME %s: %zu settings\n", what, v.size());
    for (const Ev& e : v) {
        std::fprintf(f, "  %c lr %X<%X<%X<%X", e.kind, e.lr[0], e.lr[1], e.lr[2], e.lr[3]);
        if (e.kind == 'S') { std::fprintf(f, "  %ux%u ", e.words[13] >> 16, e.words[13] & 0xffff); for (uint32_t w : e.words) std::fprintf(f, " %X", w); }
        else { for (uint32_t w : e.r) std::fprintf(f, " %X", w); std::fprintf(f, " | %g %g %g %g", e.f[0], e.f[1], e.f[2], e.f[3]); }
        std::fputc('\n', f);
    }
    std::fflush(f);
}
void dump_called(const char* what) {          // the functions called in the last two seconds
    const uint32_t now = g_calls_frame.load(); std::vector<uint32_t> v;
    for (CallsNode* n : calls_nodes(false)) if (now - n->seen.load() < 120) v.push_back(n->addr);
    std::sort(v.begin(), v.end()); FILE* f = log_file(); if (!f) return;
    std::fprintf(f, "CALLED %s: %zu:", what, v.size()); for (uint32_t a : v) std::fprintf(f, " %X", a); std::fputc('\n', f); std::fflush(f);
}

// ---- the snapshot: "U81S", count, that many (address, first, last), then (page address, 4096 bytes) to the end
void write_snapshot(const char* name, const char* why) {
    FILE* f = std::fopen(name, "wb"); if (!f) { say("can't write %s", name); return; }
    static std::vector<char> buf(1 << 22); std::setvbuf(f, buf.data(), _IOFBF, buf.size());
    const auto nodes = calls_nodes(false); const uint32_t head[4] = { 0x53313855u, uint32_t(nodes.size()), uint32_t(sizeof(CallArgs)), g_calls_frame.load() };
    std::fwrite(head, 1, sizeof head, f);
    for (CallsNode* x : nodes) { const uint32_t a[2] = { x->addr, x->seen.load() }; std::fwrite(a, 1, 8, f); std::fwrite(&x->first, 1, sizeof(CallArgs), f); std::fwrite(&x->last, 1, sizeof(CallArgs), f); }
    size_t pages = 0; static const uint8_t zero[4096] = {};
    auto range = [&](uint64_t lo, uint64_t hi) {
        for (uint64_t a = lo; a < hi; a += 4096) {
            if (a >= 0xC0000000u && a < 0xD0000000u) continue;        // graphics memory
            const uint8_t* p = vm_base + a; if (!std::memcmp(p, zero, 4096)) continue;
            const uint32_t at = uint32_t(a); std::fwrite(&at, 1, 4, f); std::fwrite(p, 1, 4096, f); ++pages;
        } };
#ifdef _WIN32
    for (uint64_t a = 0; a < (1ull << 32);) {
        MEMORY_BASIC_INFORMATION m; if (!VirtualQuery(vm_base + a, &m, sizeof m)) break;
        const uint64_t end = std::min<uint64_t>(1ull << 32, uint64_t((const uint8_t*)m.BaseAddress - vm_base) + m.RegionSize);
        const DWORD ok = PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY | PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE;
        if (m.State == MEM_COMMIT && (m.Protect & ok) && !(m.Protect & PAGE_GUARD)) range(a & ~4095ull, end);
        if (end <= a) break;
        a = end;
    }
#else
    range(0, 0x1000000);
#endif
    const bool good = !std::ferror(f); std::fclose(f);
    say("%s: %s, %zu functions, %zu MB%s", name, why, nodes.size(), pages / 256, good ? "" : " (NOT complete: disk full?)");
}

void snapshot(const char* why) {
    static int n = 0; if (n >= 5) return;
    char name[32]; std::snprintf(name, sizeof name, "snapshot_%d.bin", ++n); write_snapshot(name, why);
}

// ---- the search
enum Phase { kIdle, kAllOff, kHalf, kCheck } g_phase = kIdle;
std::vector<CallsNode*> g_all, g_sus, g_found;
double g_since = 0; int g_step = 0; size_t g_noff = 0;
bool found(CallsNode* n) { return std::find(g_found.begin(), g_found.end(), n) != g_found.end(); }
void beep(int kind) {
#ifdef _WIN32
    MessageBeep(kind == 0 ? MB_OK : kind == 1 ? MB_ICONASTERISK : MB_ICONHAND);
#else
    (void)kind;
#endif
}
// During a search only the suspects under trial run converted code.
void apply() {
    for (CallsNode* n : g_all) n->off = true;
    if (g_phase == kHalf) for (size_t i = g_noff; i < g_sus.size(); ++i) g_sus[i]->off = false;
    if (g_phase == kCheck) g_sus[0]->off = false;
    g_since = 0; ++g_step;
}
void finish() {                                // back to normal play, with the found ones on the original code
    calls_nodes(false); for (CallsNode* n : calls_nodes(false)) n->off = found(n) || calls_original(n->addr);
    g_phase = kIdle; g_since = 0; beep(2);
}
void next_half() {
    if (g_sus.empty()) { say("no suspect left: the fault may need two functions together, or outlast a switch"); finish(); return; }
    if (g_sus.size() == 1) { g_phase = kCheck; apply(); say("step %d: only %08X left; running it alone to check", g_step, g_sus[0]->addr); return; }
    g_phase = kHalf; g_noff = g_sus.size() / 2; apply();
    say("step %d: %zu suspects %08X-%08X; converted now: %08X-%08X", g_step, g_sus.size(), g_sus.front()->addr, g_sus.back()->addr, g_sus[g_noff]->addr, g_sus.back()->addr);
}
} // namespace

namespace port {
void memory_snapshot(const char* name, const char* why) { write_snapshot(name, why); }
void find_fault_frame(bool pressed, bool in_battle) {
    using clock = std::chrono::steady_clock; static clock::time_point before = clock::now(); static double total = 0, last_good = 0;
    const auto now = clock::now(); const double dt = std::min(0.1, std::chrono::duration<double>(now - before).count()); before = now; total += dt;
    g_calls_frame.fetch_add(1);
    { std::lock_guard<std::mutex> l(g_ev_lock); g_last.swap(g_now); g_now.clear(); }
    if (in_battle) g_since += dt;
    static const bool search = [] { const char* v = std::getenv("FIND_FAULT"); return v && *v == '1'; }();
    if (!search) {
        static const bool with_autos = [] { const char* v = std::getenv("FIND_FAULT"); return v && *v == '2'; }();
        static int autos = with_autos ? 0 : 2;
        if (in_battle && autos == 0 && g_since > 2) { ++autos; dump_frame("battle started"); dump_called("battle started"); snapshot("battle started"); }
        if (in_battle && autos == 1 && g_since > 25) { ++autos; dump_frame("25 s into battle"); dump_called("25 s into battle"); snapshot("25 s into battle"); }
        if (pressed) { beep(0); dump_frame("F11"); dump_called("F11"); snapshot("F11"); }
        return;
    }
    if (g_phase == kIdle) {
        if (in_battle && total - last_good > 15 && total < 1200 && !pressed) { last_good = total; char b[64]; std::snprintf(b, sizeof b, "at %.0f s, no key", total); dump_frame(b); dump_called(b); }
        if (!pressed) return;
        beep(0); say("F11 at %.0f s: broken with the converted code on", total); dump_frame("BROKEN"); dump_called("BROKEN");
        g_all = calls_nodes(true); std::sort(g_all.begin(), g_all.end(), [](auto* a, auto* b) { return a->addr < b->addr; });
        g_sus.clear(); for (CallsNode* n : g_all) if (!n->off) g_sus.push_back(n);
        g_phase = kAllOff; g_step = 0; apply(); say("step %d: all %zu converted functions called so far now use the original code", g_step, g_sus.size());
        return;
    }
    if (pressed && g_since < kSettleSeconds) return;       // still the picture from before the switch
    const double fine = g_phase == kCheck ? kCheckSeconds : kFineSeconds;
    if (!pressed && g_since < fine) return;
    say("  %s after %.0f s (at %.0f s)", pressed ? "BROKEN" : "fine", g_since, total);
    dump_frame(pressed ? "BROKEN" : "fine"); beep(pressed ? 0 : 1);
    if (g_phase == kAllOff) {
        if (pressed) { say("broken with the original code too: not caused by a converted function running now"); finish(); return; }
        next_half();
    } else if (g_phase == kHalf) {
        if (pressed) g_sus.erase(g_sus.begin(), g_sus.begin() + std::ptrdiff_t(g_noff)); else g_sus.resize(g_noff);
        next_half();
    } else {
        say("%s: %08X %s", pressed ? "FOUND" : "NOT CONFIRMED", g_sus[0]->addr, pressed ? "breaks the picture on its own" : "alone didn't break the picture");
        g_found.push_back(g_sus[0]); say("it stays on the original code; everything else is converted again. F11 starts a new search.");
        finish();
    }
}
} // namespace port

// The original code of the three drawing-target settings, with a note of each call.
static void run_original(void (*fn)(ppu_context*)) {
    ppu_context* c = g_ctx; fn(c);
    while (g_trampoline_fn) { void (*t)(void*) = g_trampoline_fn; g_trampoline_fn = nullptr; t(c); }
}
void Gcm_SetSurface()  { record('S'); run_original(&func_00392554__lifted); }
void Gcm_SetViewport() { record('V'); run_original(&func_0039230C__lifted); }
void Gcm_SetScissor()  { record('C'); run_original(&func_00391AD0__lifted); }
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(00392554, Gcm_SetSurface, DECOMP_NONE)
DECOMP_EXPORT(0039230C, Gcm_SetViewport, DECOMP_NONE)
DECOMP_EXPORT(00391AD0, Gcm_SetScissor, DECOMP_NONE)
