// mem_trace.cpp -- finds who keeps memory. Built in only with U0081_MEMTRACE
// (CMakeLists.txt); writes mem_trace.txt in the folder the game is started from.
//
// The program's own calls to the C library's and Windows' allocators are led through
// here (its import table is changed at the start). Each block still held is remembered
// with the calls that led to it, and every 30 s the places holding most are listed,
// with what else could be growing: threads, handles, stacks, mapped memory, the
// graphics driver's share. Addresses are offsets into the .exe (see the .map).
#if defined(_WIN32) && defined(U0081_MEMTRACE)
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <dxgi1_4.h>
#include <process.h>
#include <psapi.h>
#include <tlhelp32.h>
#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <algorithm>
#include <map>
#include <string>
#include <vector>

namespace {
constexpr uint32_t kSites = 1u << 14, kShards = 64, kSlots = 1u << 17; constexpr int kDepth = 7;
struct Site { std::atomic<uint64_t> key{0}; std::atomic<bool> ready{false}; const char* how = ""; void* at[kDepth] = {}; std::atomic<int64_t> bytes{0}, blocks{0}, made{0}; int64_t shown = 0; };
struct Slot { uintptr_t p; uint64_t v; };                          // v: site << 48 | bytes
struct Shard { SRWLOCK lock = SRWLOCK_INIT; Slot* s = nullptr; uint32_t used = 0; };
Site* g_site; Shard g_shard[kShards]; std::atomic<uint64_t> g_missed{0};
uintptr_t g_base;
// Whether this thread is in here already. A Windows slot, as thread_local may itself allocate.
DWORD g_slot = TLS_OUT_OF_INDEXES;
bool inside() { const DWORD e = GetLastError(); const bool in = TlsGetValue(g_slot) != nullptr; SetLastError(e); return in; }
struct Inside { DWORD e = GetLastError(); Inside() { TlsSetValue(g_slot, reinterpret_cast<void*>(1)); } ~Inside() { TlsSetValue(g_slot, nullptr); SetLastError(e); } };

uint32_t site_for(const char* how) {
    void* at[kDepth] = {}; const int n = CaptureStackBackTrace(2, kDepth, at, nullptr);
    uint64_t k = 1469598103934665603ull ^ uintptr_t(how); for (int i = 0; i < n; ++i) k = (k ^ uintptr_t(at[i])) * 1099511628211ull;
    k ^= k >> 29; if (!k) k = 1;
    for (uint32_t i = uint32_t(k) & (kSites - 1), t = 0; t < kSites; ++t, i = (i + 1) & (kSites - 1)) {
        uint64_t was = g_site[i].key.load(std::memory_order_acquire);
        if (was == k) return i;
        if (was == 0 && i != 0) {                                    // (0 = no site)
            if (g_site[i].key.compare_exchange_strong(was, k)) { g_site[i].how = how; std::memcpy(g_site[i].at, at, sizeof at); g_site[i].ready = true; return i; }
            if (was == k) return i;
        }
    }
    return 0;
}
uint64_t mix(uintptr_t p) { uint64_t h = uint64_t(p) * 0x9E3779B97F4A7C15ull; return h ^ h >> 32; }
void add(void* p, size_t bytes, const char* how) {
    if (!p || inside()) return;
    Inside in; const uint32_t site = site_for(how); if (!site) { ++g_missed; return; }
    const uint64_t h = mix(uintptr_t(p)); Shard& s = g_shard[h >> 58];
    AcquireSRWLockExclusive(&s.lock);
    if (s.used >= kSlots / 8 * 7) { ReleaseSRWLockExclusive(&s.lock); ++g_missed; return; }
    uint32_t i = uint32_t(h) & (kSlots - 1);
    while (s.s[i].p && s.s[i].p != uintptr_t(p)) i = (i + 1) & (kSlots - 1);
    if (s.s[i].p) { Site& o = g_site[s.s[i].v >> 48]; o.bytes -= int64_t(s.s[i].v & 0xFFFFFFFFFFFFull); --o.blocks; } else ++s.used;
    s.s[i] = { uintptr_t(p), uint64_t(site) << 48 | uint64_t(bytes) };
    ReleaseSRWLockExclusive(&s.lock);
    g_site[site].bytes += int64_t(bytes); ++g_site[site].blocks; ++g_site[site].made;
}
void drop(void* p) {
    if (!p || inside()) return;
    const uint64_t h = mix(uintptr_t(p)); Shard& s = g_shard[h >> 58];
    AcquireSRWLockExclusive(&s.lock);
    uint32_t i = uint32_t(h) & (kSlots - 1);
    while (s.s[i].p && s.s[i].p != uintptr_t(p)) i = (i + 1) & (kSlots - 1);
    if (s.s[i].p) {
        Site& o = g_site[s.s[i].v >> 48]; o.bytes -= int64_t(s.s[i].v & 0xFFFFFFFFFFFFull); --o.blocks; --s.used;
        for (uint32_t j = i;;) {                                     // close the gap
            j = (j + 1) & (kSlots - 1); if (!s.s[j].p) break;
            const uint32_t home = uint32_t(mix(s.s[j].p)) & (kSlots - 1);
            if (((j - home) & (kSlots - 1)) >= ((j - i) & (kSlots - 1))) { s.s[i] = s.s[j]; i = j; }
        }
        s.s[i].p = 0;
    }
    ReleaseSRWLockExclusive(&s.lock);
}

decltype(&malloc) r_malloc; decltype(&calloc) r_calloc; decltype(&realloc) r_realloc; decltype(&free) r_free; decltype(&_aligned_malloc) r_amalloc; decltype(&_aligned_free) r_afree;
decltype(&HeapAlloc) r_halloc; decltype(&HeapReAlloc) r_hrealloc; decltype(&HeapFree) r_hfree; decltype(&VirtualAlloc) r_valloc; decltype(&VirtualFree) r_vfree; decltype(&CreateThread) r_thread; decltype(&_beginthreadex) r_bthread;
void* __cdecl h_malloc(size_t n) { void* p = r_malloc(n); add(p, n, "malloc"); return p; }
void* __cdecl h_calloc(size_t a, size_t b) { void* p = r_calloc(a, b); add(p, a * b, "calloc"); return p; }
void* __cdecl h_realloc(void* o, size_t n) { drop(o); void* p = r_realloc(o, n); add(p, n, "realloc"); return p; }
void __cdecl h_free(void* p) { drop(p); r_free(p); }
void* __cdecl h_amalloc(size_t n, size_t a) { void* p = r_amalloc(n, a); add(p, n, "aligned"); return p; }
void __cdecl h_afree(void* p) { drop(p); r_afree(p); }
void* WINAPI h_halloc(HANDLE h, DWORD f, SIZE_T n) { void* p = r_halloc(h, f, n); add(p, n, "HeapAlloc"); return p; }
void* WINAPI h_hrealloc(HANDLE h, DWORD f, void* o, SIZE_T n) { drop(o); void* p = r_hrealloc(h, f, o, n); add(p, n, "HeapReAlloc"); return p; }
BOOL WINAPI h_hfree(HANDLE h, DWORD f, void* p) { drop(p); return r_hfree(h, f, p); }
void* WINAPI h_valloc(void* at, SIZE_T n, DWORD t, DWORD pr) { void* p = r_valloc(at, n, t, pr); if (t & MEM_COMMIT) add(p, n, "VirtualAlloc"); return p; }
BOOL WINAPI h_vfree(void* p, SIZE_T n, DWORD t) { drop(p); return r_vfree(p, n, t); }
HANDLE WINAPI h_thread(LPSECURITY_ATTRIBUTES a, SIZE_T n, LPTHREAD_START_ROUTINE f, void* arg, DWORD fl, DWORD* id) {
    if (!inside()) { Inside in; const uint32_t s = site_for("CreateThread (blocks = started)"); if (s) { ++g_site[s].blocks; ++g_site[s].made; } }
    return r_thread(a, n, f, arg, fl, id);
}
uintptr_t __cdecl h_bthread(void* a, unsigned n, unsigned(__stdcall* f)(void*), void* arg, unsigned fl, unsigned* id) {
    if (!inside()) { Inside in; const uint32_t s = site_for("CreateThread (begin; blocks = started)"); if (s) { ++g_site[s].blocks; ++g_site[s].made; } }
    return r_bthread(a, n, f, arg, fl, id);
}

int patch() {
    struct H { const char* name; void* to; void** real; } hooks[] = {
#define H(n, f) { #n, reinterpret_cast<void*>(h_##f), reinterpret_cast<void**>(&r_##f) }
        H(malloc, malloc), H(calloc, calloc), H(realloc, realloc), H(free, free), H(_aligned_malloc, amalloc), H(_aligned_free, afree), H(HeapAlloc, halloc), H(HeapReAlloc, hrealloc),
        H(HeapFree, hfree), H(VirtualAlloc, valloc), H(VirtualFree, vfree), H(CreateThread, thread), H(_beginthreadex, bthread) };
    auto* b = reinterpret_cast<uint8_t*>(g_base); auto* nt = reinterpret_cast<IMAGE_NT_HEADERS*>(b + reinterpret_cast<IMAGE_DOS_HEADER*>(b)->e_lfanew);
    const auto& dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT]; int n = 0; if (!dir.VirtualAddress) return 0;
    // the real ones first, all of them, so no hook runs before its own is known
    for (int pass = 0; pass < 2; ++pass)
        for (auto* d = reinterpret_cast<IMAGE_IMPORT_DESCRIPTOR*>(b + dir.VirtualAddress); d->Name; ++d) {
            auto* names = reinterpret_cast<IMAGE_THUNK_DATA*>(b + (d->OriginalFirstThunk ? d->OriginalFirstThunk : d->FirstThunk)); auto* at = reinterpret_cast<IMAGE_THUNK_DATA*>(b + d->FirstThunk);
            for (; names->u1.AddressOfData; ++names, ++at) {
                if (IMAGE_SNAP_BY_ORDINAL(names->u1.Ordinal)) continue;
                const char* nm = reinterpret_cast<const char*>(reinterpret_cast<IMAGE_IMPORT_BY_NAME*>(b + names->u1.AddressOfData)->Name);
                for (auto& h : hooks) if (!std::strcmp(nm, h.name)) {
                    if (!pass) { if (!*h.real) *h.real = reinterpret_cast<void*>(at->u1.Function); continue; }
                    DWORD was; if (!VirtualProtect(&at->u1.Function, 8, PAGE_READWRITE, &was)) continue;
                    at->u1.Function = reinterpret_cast<ULONGLONG>(h.to); VirtualProtect(&at->u1.Function, 8, was, &was); ++n;
                }
            }
        }
    return n;
}
double mb(double v) { return v / 1048576.0; }
void where(FILE* f, void* p) {
    HMODULE m = nullptr; char t[MAX_PATH] = "?";
    if (!GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, static_cast<char*>(p), &m)) { std::fprintf(f, " %p", p); return; }
    if (uintptr_t(m) == g_base) { std::fprintf(f, " +%llX", static_cast<unsigned long long>(uintptr_t(p) - g_base)); return; }
    GetModuleFileNameA(m, t, MAX_PATH); const char* s = std::strrchr(t, '\\'); std::fprintf(f, " %s+%llX", s ? s + 1 : t, static_cast<unsigned long long>(uintptr_t(p) - uintptr_t(m)));
}
void report(FILE* f, int secs, IDXGIAdapter3* ad) {
    PROCESS_MEMORY_COUNTERS_EX p{}; p.cb = sizeof p; K32GetProcessMemoryInfo(GetCurrentProcess(), reinterpret_cast<PROCESS_MEMORY_COUNTERS*>(&p), sizeof p);
    DWORD handles = 0; GetProcessHandleCount(GetCurrentProcess(), &handles); int threads = 0;
    if (HANDLE s = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0); s != INVALID_HANDLE_VALUE) { THREADENTRY32 t{}; t.dwSize = sizeof t; if (Thread32First(s, &t)) do if (t.th32OwnerProcessID == GetCurrentProcessId()) ++threads; while (Thread32Next(s, &t)); CloseHandle(s); }
    DXGI_QUERY_VIDEO_MEMORY_INFO v0{}, v1{}; if (ad) { ad->QueryVideoMemoryInfo(0, DXGI_MEMORY_SEGMENT_GROUP_LOCAL, &v0); ad->QueryVideoMemoryInfo(0, DXGI_MEMORY_SEGMENT_GROUP_NON_LOCAL, &v1); }
    std::fprintf(f, "\n==== %d s: private %.0f MB, threads %d, handles %lu, card %.0f MB, card's share of PC memory %.0f MB, not tracked %llu\n", secs, mb(double(p.PrivateUsage)), threads, handles,
                 mb(double(v0.CurrentUsage)), mb(double(v1.CurrentUsage)), static_cast<unsigned long long>(g_missed.load()));
    // committed memory by kind, and by the size of the reservation it is part of
    struct G { uint64_t bytes = 0, regions = 0; }; std::map<std::pair<std::string, int>, G> g; std::map<uintptr_t, std::pair<uint64_t, uint64_t>> res; std::map<uintptr_t, std::string> kind;
    MEMORY_BASIC_INFORMATION m; for (uint8_t* a = nullptr; VirtualQuery(a, &m, sizeof m) == sizeof m; ) {
        if (m.State != MEM_FREE) { auto& r = res[uintptr_t(m.AllocationBase)]; r.first += m.RegionSize; if (m.State == MEM_COMMIT) { r.second += m.RegionSize;
            auto& k = kind[uintptr_t(m.AllocationBase)]; if (m.Protect & PAGE_GUARD) k = "stack"; else if (k.empty()) k = m.Type == MEM_PRIVATE ? "private" : m.Type == MEM_MAPPED ? "mapped" : "image"; } }
        uint8_t* n = static_cast<uint8_t*>(m.BaseAddress) + m.RegionSize; if (n <= a) break; a = n;
    }
    for (auto& [b, r] : res) if (r.second) { int l = 0; while ((uint64_t(1) << l) < r.first) ++l; G& x = g[{kind[b], l}]; x.bytes += r.second; ++x.regions; }
    std::vector<std::pair<uint64_t, std::string>> o; for (auto& [k, x] : g) { char t[128]; std::snprintf(t, sizeof t, "  %-8s reserved up to %8.2f MB each: %6llu of them, %9.1f MB in use", k.first.c_str(), mb(double(uint64_t(1) << k.second)), static_cast<unsigned long long>(x.regions), mb(double(x.bytes))); o.push_back({x.bytes, t}); }
    std::sort(o.rbegin(), o.rend()); for (size_t i = 0; i < o.size() && i < 12; ++i) std::fprintf(f, "%s\n", o[i].second.c_str());
    std::vector<uint32_t> s; int64_t all = 0; for (uint32_t i = 1; i < kSites; ++i) if (g_site[i].ready) { s.push_back(i); all += g_site[i].bytes; }
    std::fprintf(f, "  held by the program's own code: %.1f MB, %zu places\n", mb(double(all)), s.size());
    auto line = [&](uint32_t i) { Site& x = g_site[i]; std::fprintf(f, "  %9.2f MB (%+.2f) %8lld blocks, %10lld made  %-12s", mb(double(x.bytes)), mb(double(x.bytes - x.shown)), static_cast<long long>(x.blocks), static_cast<long long>(x.made), x.how); for (void* q : x.at) if (q) where(f, q); std::fprintf(f, "\n"); };
    std::sort(s.begin(), s.end(), [](uint32_t a, uint32_t b) { return g_site[a].bytes - g_site[a].shown > g_site[b].bytes - g_site[b].shown; }); std::fprintf(f, " grew most:\n"); for (size_t i = 0; i < s.size() && i < 14; ++i) line(s[i]);
    std::sort(s.begin(), s.end(), [](uint32_t a, uint32_t b) { return g_site[a].blocks > g_site[b].blocks; }); std::fprintf(f, " most blocks:\n"); for (size_t i = 0; i < s.size() && i < 6; ++i) line(s[i]);
    std::fprintf(f, " threads started:\n"); for (uint32_t i : s) if (g_site[i].how[0] == 'C') line(i);
    for (uint32_t i : s) g_site[i].shown = g_site[i].bytes;
    std::fflush(f);
}
DWORD WINAPI run(void*) {
    TlsSetValue(g_slot, reinterpret_cast<void*>(1)); FILE* f = std::fopen("mem_trace.txt", "w"); if (!f) return 0;
    IDXGIFactory4* fa = nullptr; IDXGIAdapter1* a1 = nullptr; IDXGIAdapter3* ad = nullptr;
    if (SUCCEEDED(CreateDXGIFactory1(__uuidof(IDXGIFactory4), reinterpret_cast<void**>(&fa))) && SUCCEEDED(fa->EnumAdapters1(0, &a1))) a1->QueryInterface(__uuidof(IDXGIAdapter3), reinterpret_cast<void**>(&ad));
    for (int s = 30;; s += 30) { Sleep(30000); report(f, s, ad); }
}
struct Start { Start() {
    g_slot = TlsAlloc(); if (g_slot == TLS_OUT_OF_INDEXES) return;
    g_base = uintptr_t(GetModuleHandleA(nullptr));
    g_site = new Site[kSites];
    auto* mem = static_cast<Slot*>(VirtualAlloc(nullptr, sizeof(Slot) * kSlots * kShards, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE)); if (!mem) return;
    for (uint32_t i = 0; i < kShards; ++i) g_shard[i].s = mem + size_t(i) * kSlots;
    const int n = patch(); std::fprintf(stderr, "[memtrace] on: %d calls led through it, writing mem_trace.txt\n", n);
    if (r_thread) r_thread(nullptr, 1 << 20, run, nullptr, 0, nullptr); else CreateThread(nullptr, 1 << 20, run, nullptr, 0, nullptr);
} } g_start;
} // namespace
#endif
