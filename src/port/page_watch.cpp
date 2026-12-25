// page_watch.cpp -- knowing that a texture or a model has not changed, without reading it again.
//
// The graphics engine keeps its own copy of everything the game draws with, and has to notice
// when the game changes the original. It read all of it again every frame to find out: a
// tenth of a processor core. The toolkit has a watch for this (ps3emu/vm_watch.h): the memory
// is made read-only, the first write to a page is caught, noted and let through, and only what
// was written is read again. The port never switched it on. This is that watch, in place of
// the toolkit's vm_watch.c, with what it takes to rely on it:
//
//   - one lock around every change of protection, so that a page can't be closed between a
//     file read's announcement and the read itself (Windows would fail the read);
//   - pages that are written again and again are left alone for longer and longer, and only so
//     many are closed at a time, so the catching never costs a visible moment;
//   - it checks itself: a few of the "has not changed" answers are read again all the time. One
//     wrong answer, and it says so in the log and stays off for the rest of the run.
//
// RSX_TEX_WATCH=0 switches it off. The [frametime] lines in the log say what it does.
#include "ps3emu/vm_watch.h"
#ifdef _WIN32
#if !defined(PAGE_WATCH_TEST) || __has_include("memory/vm_watch_hooks.h")
#include "memory/vm_watch_hooks.h"
#define HAVE_HOOKS 1
#endif
#include <windows.h>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>

extern "C" uint8_t* vm_base;

namespace {
constexpr uint32_t kShift = 12, kPages = 1u << 20, kPage = 1u << kShift;
#ifdef PAGE_WATCH_TEST                                          // verify/page_watch_test.cpp: everything much closer together
constexpr uint32_t kFirstRest = 2, kMostRest = 32, kFileRest = 20, kCheckEach = 7;
#else
constexpr uint32_t kFirstRest = 2000, kMostRest = 128000;       // ms a written page is left alone: doubled each time it is caught soon after
constexpr uint32_t kFileRest = 10000;                           // ... that a file is being read into
constexpr uint32_t kCheckEach = 127;
#endif
constexpr double kPerMs = 12.0; constexpr double kAtOnce = 200.0;   // pages closed

struct Page { std::atomic<uint32_t> writes, open_until; std::atomic<uint32_t> closed_at; std::atomic<uint8_t> closed, again; };
Page* g_page; uint8_t* g_base; std::atomic<bool> g_on{false}; bool g_ready;
SRWLOCK g_lock = SRWLOCK_INIT;                                  // whoever holds it touches no game memory
std::atomic<uint64_t> g_faults{0}, g_closed{0};
double g_allow = kAtOnce; uint32_t g_allow_at;

struct Hold { Hold() { AcquireSRWLockExclusive(&g_lock); } ~Hold() { ReleaseSRWLockExclusive(&g_lock); } };
uint32_t now_ms() { const uint32_t t = uint32_t(GetTickCount64()); return t ? t : 1; }
bool resting(uint32_t until, uint32_t now) { return until && int32_t(until - now) > 0; }

bool commit_locked(uint8_t* a, uint64_t n) {                    // only what is not there yet: committing again would open closed pages unseen
    for (uint8_t* const end = a + n; a < end;) {
        MEMORY_BASIC_INFORMATION m; if (!VirtualQuery(a, &m, sizeof m) || m.State == MEM_FREE) return false;
        uint8_t* e = static_cast<uint8_t*>(m.BaseAddress) + m.RegionSize; if (e > end) e = end;
        if (m.State == MEM_RESERVE && !VirtualAlloc(a, size_t(e - a), MEM_COMMIT, PAGE_READWRITE)) return false;
        a = e;
    }
    return true;
}
// a write to page p, or one about to be made: noted first, then opened
bool open_locked(uint32_t p, uint32_t rest) {
    Page& g = g_page[p]; const uint32_t now = now_ms(); const bool was = g.closed.load();
    g.writes.fetch_add(1);
    const uint32_t until = now + rest; if (!resting(g.open_until.load(), until)) g.open_until.store(until ? until : 1);
    g.closed.store(0);
    DWORD old; return !was || VirtualProtect(g_base + (uint64_t(p) << kShift), kPage, PAGE_READWRITE, &old);
}
bool close_locked(uint32_t a, uint32_t b) {                     // pages [a, b)
    uint8_t* at = g_base + (uint64_t(a) << kShift); const size_t n = size_t(b - a) << kShift;
    if (!commit_locked(at, n)) return false;
    const uint32_t now = now_ms();
    for (uint32_t p = a; p < b; ++p) { g_page[p].closed_at.store(now); g_page[p].closed.store(1); }
    DWORD old; if (VirtualProtect(at, n, PAGE_READONLY, &old)) { g_closed.fetch_add(b - a); return true; }
    VirtualProtect(at, n, PAGE_READWRITE, &old);
    for (uint32_t p = a; p < b; ++p) g_page[p].closed.store(0);
    return false;
}

LONG WINAPI on_fault(EXCEPTION_POINTERS* e) {
    const EXCEPTION_RECORD* r = e->ExceptionRecord;
    if (r->ExceptionCode != EXCEPTION_ACCESS_VIOLATION || r->NumberParameters < 2) return EXCEPTION_CONTINUE_SEARCH;
    const uintptr_t at = r->ExceptionInformation[1], base = reinterpret_cast<uintptr_t>(g_base);
    if (at < base || at - base >= (uint64_t(kPages) << kShift)) return EXCEPTION_CONTINUE_SEARCH;
    const DWORD error = GetLastError(); bool done = false;
    if (r->ExceptionInformation[0] == 1 && vm_watch_fault(at, 1)) done = true;
    else {
        // memory the game touches for the first time (the port's own handler would commit all
        // 64 KB around it again, closed pages and all), or a page someone else has just opened
        Hold h; MEMORY_BASIC_INFORMATION m; uint8_t* p = reinterpret_cast<uint8_t*>(at & ~uintptr_t(0xFFFF));
        if (VirtualQuery(reinterpret_cast<void*>(at), &m, sizeof m)) {
            if (m.State == MEM_RESERVE) done = commit_locked(p, 0x10000);
            else if (m.State == MEM_COMMIT) done = m.Protect == PAGE_READWRITE || (m.Protect == PAGE_READONLY && r->ExceptionInformation[0] == 0);
        }
    }
    SetLastError(error);
    return done ? EXCEPTION_CONTINUE_EXECUTION : EXCEPTION_CONTINUE_SEARCH;
}

// --- checking itself ---
struct Known { uint32_t ea, len; uint64_t stamp, sum; };
Known g_known[256]; uint32_t g_turn;
uint64_t sum_of(const uint8_t* p, size_t n) {
    uint64_t h = 1469598103934665603ull, w; size_t i = 0;
    for (; i + 8 <= n; i += 8) { std::memcpy(&w, p + i, 8); h = (h ^ w) * 1099511628211ull; h ^= h >> 29; }
    for (; i < n; ++i) h = (h ^ p[i]) * 1099511628211ull;
    return h;
}
uint64_t stamp_of(uint32_t a, uint32_t b) { uint64_t s = 0; for (uint32_t p = a; p <= b; ++p) s += uint64_t(g_page[p].writes.load(std::memory_order_acquire)) * (p - a + 1); return s; }
void check(uint32_t ea, uint32_t len, uint64_t stamp) {         // everything closed, by the caller's look
    if (++g_turn % kCheckEach) return;
    static uint64_t right;
    Known& k = g_known[(ea * 0x9E3779B1u ^ len * 0x85EBCA77u) >> 24];
    const uint64_t sum = sum_of(g_base + ea, len);
    if (k.ea == ea && k.len == len && k.stamp == stamp) {
        if (k.sum == sum) { if (++right % 200000 == 0) std::fprintf(stderr, "[page-watch] %llu answers checked, all right\n", (unsigned long long)right); return; }
        const uint32_t a = ea >> kShift, b = uint32_t((uint64_t(ea) + len - 1) >> kShift);
        if (stamp_of(a, b) != stamp) return;                    // written while it was being read
        g_on.store(false);
        std::fprintf(stderr, "[page-watch] WRONG: %u bytes at 0x%08X changed without being noticed (after %llu right answers). It is off now; everything is read again each frame, as before.\n", len, ea, (unsigned long long)right);
        std::fflush(stderr); return;
    }
    k = {ea, len, stamp, sum};
}

uint64_t arm(uint32_t ea, uint32_t len, uint32_t* open_count, uint32_t* open, uint32_t cap, bool list) {
    if (!g_on.load(std::memory_order_relaxed) || !len || uint64_t(ea) + len > (uint64_t(kPages) << kShift)) { if (open_count) *open_count = list ? UINT32_MAX : 1; return 0; }
    const uint32_t a = ea >> kShift, b = uint32_t((uint64_t(ea) + len - 1) >> kShift); const uint32_t now = now_ms();
    bool any = false; for (uint32_t p = a; p <= b && !any; ++p) any = !g_page[p].closed.load(std::memory_order_acquire) && !resting(g_page[p].open_until.load(), now);
    if (any) {
        Hold h; g_allow += (now - g_allow_at) * kPerMs; g_allow_at = now; if (!(g_allow <= kAtOnce)) g_allow = kAtOnce;
        for (uint32_t p = a; p <= b && g_allow >= 1.0;) {
            const auto can = [&](uint32_t q) { return !g_page[q].closed.load() && !resting(g_page[q].open_until.load(), now); };
            if (!can(p)) { ++p; continue; }
            uint32_t e = p + 1; while (e <= b && can(e) && e - p < uint32_t(g_allow)) ++e;
            if (!close_locked(p, e)) break;
            g_allow -= double(e - p); p = e;
        }
    }
    // the count of writes before whether it is closed: a write in between shows as open
    uint64_t stamp = 0; uint32_t n = 0;
    for (uint32_t p = a; p <= b; ++p) {
        stamp += uint64_t(g_page[p].writes.load(std::memory_order_acquire)) * (p - a + 1);
        if (!g_page[p].closed.load(std::memory_order_acquire)) { if (list && n < cap) open[n] = p - a; ++n; }
    }
    if (open_count) *open_count = n;
    if (!n) check(ea, len, stamp);
    return stamp;
}
}

extern "C" {
void vm_watch_init(uint8_t* base, uint64_t) {
    if (g_ready || !base) return;
    g_base = base; g_page = static_cast<Page*>(VirtualAlloc(nullptr, sizeof(Page) * kPages, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE));   // zeros
    if (!g_page) return;
    g_allow_at = now_ms(); g_ready = true;
    AddVectoredExceptionHandler(1, on_fault);                   // before the port's own
#ifdef HAVE_HOOKS                                               // file reads that announce themselves this way only (saved games)
    ps3_vm_watch_hook.note_write = [](uint32_t ea, size_t n) { vm_watch_touch(ea, n > UINT32_MAX ? UINT32_MAX : uint32_t(n)); };
    ps3_vm_watch_hook.note_host_write = [](const void* p, size_t n) {
        const uint64_t at = uint64_t(static_cast<const uint8_t*>(p) - g_base);
        if (static_cast<const uint8_t*>(p) >= g_base && at < (uint64_t(kPages) << kShift)) vm_watch_touch(uint32_t(at), n > UINT32_MAX ? UINT32_MAX : uint32_t(n)); };
#endif
    g_on.store(true);
    std::fprintf(stderr, "[page-watch] on: unchanged textures and models are not read again\n");
}
// The graphics engine asks once, when it draws its first texture.
int vm_watch_available(void) {
    const char* e = std::getenv("RSX_TEX_WATCH"); if (!g_ready && !(e && *e == '0')) vm_watch_init(vm_base, 0);
    return g_on.load();
}
uint64_t vm_watch_arm(uint32_t ea, uint32_t len, uint32_t* unwatched) { return arm(ea, len, unwatched, nullptr, 0, false); }
uint64_t vm_watch_arm_open(uint32_t ea, uint32_t len, uint32_t* unwatched, uint32_t* open, uint32_t cap) { return arm(ea, len, unwatched, open, cap, true); }
uint32_t vm_watch_page_size(void) { return kPage; }
void vm_watch_touch(uint32_t ea, uint32_t len) {
    if (!g_ready || !len) return;
    const uint32_t b = uint32_t((uint64_t(ea) + len - 1) >> kShift); Hold h;
    for (uint32_t p = ea >> kShift; p <= b && p < kPages; ++p) open_locked(p, kFileRest);
}
int vm_watch_fault(uintptr_t addr, int) {
    if (!g_ready || addr < reinterpret_cast<uintptr_t>(g_base)) return 0;
    const uint64_t p = (addr - reinterpret_cast<uintptr_t>(g_base)) >> kShift; if (p >= kPages) return 0;
    Hold h; Page& g = g_page[p]; if (!g.closed.load()) return 0;
    // caught again soon after it was closed: one that is written all the time
    uint32_t rest = kFirstRest << (g.again.load() < 6 ? g.again.load() : 6); if (rest > kMostRest) rest = kMostRest;
    if (now_ms() - g.closed_at.load() < rest) { if (g.again.load() < 6) g.again.fetch_add(1); } else g.again.store(0);
    g_faults.fetch_add(1);
    return open_locked(uint32_t(p), rest) ? 1 : 0;
}
void vm_watch_stats(uint64_t* faults, uint64_t* pages) { if (faults) *faults = g_faults.load(); if (pages) *pages = g_closed.load(); }
int vm_commit_reserved(void* p, uint64_t n) { Hold h; return commit_locked(static_cast<uint8_t*>(p), n) ? 1 : 0; }
}
#endif
