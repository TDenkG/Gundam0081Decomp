// cost.cpp -- who uses the processor in battle. Only with U0081_COST=1
// ("6 - measure speed.bat"); writes cost.txt beside run_log.txt.
//
// 500 times a second, while a battle is on, each thread that has done anything within
// the last second is stopped for a moment and the place it is at is noted, with the
// first two places in the game's own .exe that its stack says it came from (enough to
// tell what a wait or a driver call is for). The others are looked at every 16th time.
// Whether it was working: bit 0, its clock went on since the last look (Windows may
// be late with that); bit 1, it stood in a call to Windows, so most likely waited. Every 30 s the counts are written out. Addresses are offsets into the .exe;
// build\game.map says what is where (tools/cost.py puts the two together).
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <tlhelp32.h>
#include "u0081/port/display.h"
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <unordered_map>
#include <vector>

extern "C" { extern volatile unsigned u0081_beat; extern volatile int u0081_beat_in; }   // smooth.cpp: pictures handed over; 1 drawing one, 2 presenting it

namespace u0081::port {
namespace {
struct Thread { HANDLE h = nullptr; DWORD id = 0; int number = 0; ULONG64 cycles = 0; long last = -100000; bool here = false; };
struct Place { uint32_t thread, awake; uint32_t module; uint32_t at, from, from2; bool operator==(const Place& o) const { return !std::memcmp(this, &o, sizeof o); } };
struct Hash { size_t operator()(const Place& p) const { uint64_t h = 1469598103934665603ull; const uint32_t* w = reinterpret_cast<const uint32_t*>(&p); for (size_t i = 0; i < sizeof p / 4; ++i) h = (h ^ w[i]) * 1099511628211ull; return size_t(h ^ h >> 31); } };
struct Module { uintptr_t from, to; std::string name; };
struct Known { std::string name; uint32_t start = 0; ULONG64 cycles = 0; double cpu_ms = 0; };

uintptr_t g_base, g_text, g_text_end;
std::unordered_map<DWORD, Thread> g_threads; std::vector<Known> g_known; std::vector<Module> g_modules;
std::unordered_map<Place, uint32_t, Hash> g_count;

void find_text() {
    g_base = reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)); g_text = g_text_end = 0;
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(g_base + reinterpret_cast<const IMAGE_DOS_HEADER*>(g_base)->e_lfanew); const IMAGE_SECTION_HEADER* s = IMAGE_FIRST_SECTION(nt);
    for (int i = 0; i < nt->FileHeader.NumberOfSections; ++i) if (s[i].Characteristics & IMAGE_SCN_CNT_CODE) { const uintptr_t a = g_base + s[i].VirtualAddress, b = a + s[i].Misc.VirtualSize; if (!g_text || a < g_text) g_text = a; if (b > g_text_end) g_text_end = b; }
}
std::string narrow(const wchar_t* w) { char b[128] = {}; WideCharToMultiByte(CP_UTF8, 0, w, -1, b, 127, nullptr, nullptr); for (char* p = b; *p; ++p) if (*p == ' ' || *p == '\t') *p = '_'; return b; }
void find_modules() {
    g_modules.clear(); const HANDLE s = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE, 0); if (s == INVALID_HANDLE_VALUE) return;
    MODULEENTRY32W m{}; m.dwSize = sizeof m; if (Module32FirstW(s, &m)) do { const uintptr_t a = reinterpret_cast<uintptr_t>(m.modBaseAddr); g_modules.push_back({a, a + m.modBaseSize, narrow(m.szModule)}); } while (Module32NextW(s, &m)); CloseHandle(s);
}
void find_threads() {
    using Query = LONG(WINAPI*)(HANDLE, ULONG, void*, ULONG, ULONG*); static const Query query = reinterpret_cast<Query>(reinterpret_cast<void*>(GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryInformationThread")));
    using Name = HRESULT(WINAPI*)(HANDLE, PWSTR*); static const Name name = reinterpret_cast<Name>(reinterpret_cast<void*>(GetProcAddress(GetModuleHandleW(L"kernelbase.dll"), "GetThreadDescription")));
    const HANDLE s = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0); if (s == INVALID_HANDLE_VALUE) return;
    const DWORD pid = GetCurrentProcessId(), me = GetCurrentThreadId(); for (auto& [id, t] : g_threads) t.here = false;
    THREADENTRY32 e{}; e.dwSize = sizeof e;
    if (Thread32First(s, &e)) do {
        if (e.th32OwnerProcessID != pid || e.th32ThreadID == me) continue;
        Thread& t = g_threads[e.th32ThreadID];
        if (!t.h) { t.h = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT | THREAD_QUERY_INFORMATION, FALSE, e.th32ThreadID); if (!t.h) continue; t.id = e.th32ThreadID; t.number = int(g_known.size()); QueryThreadCycleTime(t.h, &t.cycles); g_known.push_back({}); void* start = nullptr; if (query) query(t.h, 9, &start, sizeof start, nullptr); const uintptr_t a = reinterpret_cast<uintptr_t>(start); g_known.back().start = a >= g_text && a < g_text_end ? uint32_t(a - g_base) : 0; }
        t.here = true; Known& k = g_known[size_t(t.number)]; PWSTR w = nullptr; if (name && k.name.empty() && SUCCEEDED(name(t.h, &w)) && w) { k.name = narrow(w); LocalFree(w); }
    } while (Thread32Next(s, &e));
    CloseHandle(s);
    for (auto i = g_threads.begin(); i != g_threads.end();) if (!i->second.here) { if (i->second.h) CloseHandle(i->second.h); i = g_threads.erase(i); } else ++i;
}
void look(Thread& t, bool moved, uint32_t weight) {
    static CONTEXT c; static uint64_t stack[192]; SIZE_T got = 0, got_ = 0;
    c.ContextFlags = CONTEXT_CONTROL; if (SuspendThread(t.h) == DWORD(-1)) return;
    // nothing here may take a lock (the thread may hold it): no memory is asked for until it runs again
    const bool ok = GetThreadContext(t.h, &c) != 0; if (ok && !ReadProcessMemory(GetCurrentProcess(), reinterpret_cast<const void*>(c.Rsp), stack, sizeof stack, &got)) { got = 0; ReadProcessMemory(GetCurrentProcess(), reinterpret_cast<const void*>(c.Rsp), stack, 256, &got); }
    ResumeThread(t.h); if (!ok) return;
    Place p{uint32_t(t.number), moved, 0, 0, 0, 0}; const uintptr_t at = uintptr_t(c.Rip); uint16_t before = 0;
    if (ReadProcessMemory(GetCurrentProcess(), reinterpret_cast<const void*>(at - 2), &before, 2, &got_) && before == 0x050F) p.awake |= 2;       // just after `syscall`
    if (at >= g_text && at < g_text_end) p.at = uint32_t(at - g_base); else { p.module = 1; for (size_t i = 0; i < g_modules.size(); ++i) if (at >= g_modules[i].from && at < g_modules[i].to) { p.module = uint32_t(i + 2); break; } }
    for (size_t i = 0; i < got / 8; ++i) if (stack[i] >= g_text && stack[i] < g_text_end) { (p.from ? p.from2 : p.from) = uint32_t(stack[i] - g_base); if (p.from2) break; }
    g_count[p] += weight;
}
// No new picture for a while: what every thread that is about its work is doing, with the way it got there.
// stalls.txt: "H number ms-so-far doing" and then "h thread name module address callers..." for each.
void stalled(int number, double ms) {
    static FILE* f = std::fopen("stalls.txt", "w"); if (!f) return;
    std::fprintf(f, "H %d %.0f %d\n", number, ms, u0081_beat_in);
    static CONTEXT c; static uint64_t stack[512];
    for (auto& [id, t] : g_threads) {
        if (!t.h) continue; SIZE_T got = 0; c.ContextFlags = CONTEXT_CONTROL; if (SuspendThread(t.h) == DWORD(-1)) continue;
        const bool ok = GetThreadContext(t.h, &c) != 0; if (ok && !ReadProcessMemory(GetCurrentProcess(), reinterpret_cast<const void*>(c.Rsp), stack, sizeof stack, &got)) { got = 0; ReadProcessMemory(GetCurrentProcess(), reinterpret_cast<const void*>(c.Rsp), stack, 256, &got); }
        ResumeThread(t.h); if (!ok) continue;
        const uintptr_t at = uintptr_t(c.Rip); size_t m = 0; for (; m < g_modules.size(); ++m) if (at >= g_modules[m].from && at < g_modules[m].to) break;
        std::fprintf(f, "h %d %s %s %llx", t.number, g_known[size_t(t.number)].name.empty() ? "-" : g_known[size_t(t.number)].name.c_str(), m < g_modules.size() ? g_modules[m].name.c_str() : "?", static_cast<unsigned long long>(at - (m < g_modules.size() ? g_modules[m].from : 0)));
        int n = 0; for (size_t i = 0; i < got / 8 && n < 10; ++i) if (stack[i] >= g_text && stack[i] < g_text_end) { std::fprintf(f, " %x", uint32_t(stack[i] - g_base)); ++n; }
        std::fputc('\n', f);
    }
    std::fflush(f);
}
void write(double seconds, long looks) {
    FILE* f = std::fopen("cost.tmp", "w"); if (!f) return;
    std::fprintf(f, "COST 1 seconds %.1f looks %ld\n", seconds, looks); for (size_t i = 0; i < g_modules.size(); ++i) std::fprintf(f, "M %zu %s\n", i + 2, g_modules[i].name.c_str());
    for (size_t i = 0; i < g_known.size(); ++i) std::fprintf(f, "T %zu %x %.1f %llu %s\n", i, g_known[i].start, g_known[i].cpu_ms, static_cast<unsigned long long>(g_known[i].cycles), g_known[i].name.empty() ? "-" : g_known[i].name.c_str());
    for (const auto& [p, n] : g_count) std::fprintf(f, "S %u %u %u %x %x %x %u\n", p.thread, p.awake, p.module, p.at, p.from, p.from2, n);
    const bool ok = std::fclose(f) == 0; if (ok) MoveFileExA("cost.tmp", "cost.txt", MOVEFILE_REPLACE_EXISTING);
    std::fprintf(stderr, "[cost] %.0f s of battle measured, %zu places\n", seconds, g_count.size());
}
double ms_of(HANDLE h) { FILETIME a, b, k, u; if (!GetThreadTimes(h, &a, &b, &k, &u)) return 0; return ((uint64_t(k.dwHighDateTime) << 32 | k.dwLowDateTime) + (uint64_t(u.dwHighDateTime) << 32 | u.dwLowDateTime)) / 1e4; }
DWORD WINAPI measure(void*) {
    find_text(); SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
    const HANDLE timer = CreateWaitableTimerExW(nullptr, nullptr, 0x2 /* high resolution */, TIMER_ALL_ACCESS);
    LARGE_INTEGER hz, now, last{}; QueryPerformanceFrequency(&hz); double seconds = 0, since = 0; long looks = 0; int settle = 0; std::unordered_map<DWORD, double> ms;
    const auto cpu = [&] { for (auto& [id, t] : g_threads) if (t.h) { const double m = ms_of(t.h); auto [e, fresh] = ms.try_emplace(id, m); g_known[size_t(t.number)].cpu_ms += m - e->second; e->second = m; } };
    for (;;) {
        if (timer) { LARGE_INTEGER d; d.QuadPart = -20000; SetWaitableTimer(timer, &d, 0, nullptr, nullptr, FALSE); WaitForSingleObject(timer, 100); } else Sleep(2);
        if (!g_display.in_battle) { if (since > 5) { cpu(); write(seconds, looks); since = 0; } settle = 0; last.QuadPart = 0; ms.clear(); continue; }
        if (settle < 2500) { ++settle; continue; }                    // the first seconds are still loading
        QueryPerformanceCounter(&now); if (last.QuadPart) { const double s = double(now.QuadPart - last.QuadPart) / double(hz.QuadPart); seconds += s; since += s; } last = now;
        if (looks % 500 == 0) { find_threads(); cpu(); } if (looks % 5000 == 0) find_modules();
        for (auto& [id, t] : g_threads) { if (!t.h) continue; ULONG64 c = 0; QueryThreadCycleTime(t.h, &c); const bool moved = c != t.cycles; g_known[size_t(t.number)].cycles += c - t.cycles; if (moved) t.last = looks; if (looks - t.last < 500 || looks % 16 == 0) { look(t, moved, looks - t.last < 500 ? 1 : 16); QueryThreadCycleTime(t.h, &c); } t.cycles = c; }
        {   // over 30 ms without a picture is a stall: looked at then, and again at 60 (80 stalls at most)
            static unsigned beat = 0; static double quiet = 0; static int stage = 0, count = 0, seen = 0; static LARGE_INTEGER from{}; LARGE_INTEGER t; QueryPerformanceCounter(&t);
            if (u0081_beat != beat || !from.QuadPart) { if (stage) { ++seen; std::fprintf(stderr, "[stall] %d: %.0f ms without a picture\n", count, quiet); } beat = u0081_beat; from = t; stage = 0; quiet = 0; }
            else { quiet = 1e3 * double(t.QuadPart - from.QuadPart) / double(hz.QuadPart); if (quiet > (stage ? 60 : 30) && stage < 2) { if (!stage) ++count; ++stage; if (count <= 80) stalled(count, quiet); } }
        }
        ++looks; if (since >= 30) { cpu(); write(seconds, looks); since = 0; }
    }
}
} // namespace

void cost_start() {
    static const bool once = [] { const char* v = std::getenv("U0081_COST"); if (v && *v == '1') if (const HANDLE h = CreateThread(nullptr, 0, measure, nullptr, 0, nullptr)) { CloseHandle(h); std::fprintf(stderr, "[cost] measuring in battles\n"); } return true; }(); (void)once;
}
} // namespace u0081::port
#else
#include "u0081/port/display.h"
namespace u0081::port { void cost_start() {} }
#endif
