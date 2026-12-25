// gpu_watch.cpp -- what happens when Windows takes the graphics card away from the
// game (a driver crash or restart, a hang, running out of its memory). The toolkit
// notices, but the game then plays on without a picture.
//
// A thread of its own looks at the card once a second. When it is lost: the reason and
// the memory in use go to run_log.txt and graphics_error.txt (beside the .exe), a
// message says so, and the game closes the way it does when its window is closed. While
// all is well it writes a [memory] line every minute, so a log shows whether memory was
// growing before a crash.
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <d3d12.h>
#include <dxgi1_4.h>
#include <psapi.h>
#include <atomic>
#include <cstdio>
#include <cstring>
#include <string>
#include <thread>

extern "C" void ps3_host_quit(const char* why);

namespace {
std::atomic<ID3D12Device*> g_device{nullptr};
unsigned long long mb(unsigned long long v) { return v >> 20; }

const char* reason_text(HRESULT r) {
    switch (r) {
    case DXGI_ERROR_DEVICE_HUNG:           return "the card stopped responding to the game's drawing (DEVICE_HUNG)";
    case DXGI_ERROR_DEVICE_REMOVED:        return "Windows disconnected the card, usually because its driver crashed or was updated (DEVICE_REMOVED)";
    case DXGI_ERROR_DEVICE_RESET:          return "the card was restarted after a fault (DEVICE_RESET)";
    case DXGI_ERROR_DRIVER_INTERNAL_ERROR: return "the graphics driver had an internal error (DRIVER_INTERNAL_ERROR)";
    case DXGI_ERROR_INVALID_CALL:          return "the game asked the card for something not allowed (INVALID_CALL)";
    case E_OUTOFMEMORY:                    return "out of memory (E_OUTOFMEMORY)";
    }
    return "unknown reason";
}

struct Memory {
    bool card = false;
    unsigned long long card_used = 0, card_budget = 0, game = 0, pc_used = 0, pc_limit = 0;
    std::string line() const {
        char t[256]; int n = 0;
        if (card) n = std::snprintf(t, sizeof t, "graphics card %llu of %llu MB, ", mb(card_used), mb(card_budget));
        std::snprintf(t + n, sizeof t - size_t(n), "game %llu MB, whole PC %llu of %llu MB", mb(game), mb(pc_used), mb(pc_limit));
        return t;
    }
};
Memory measure(IDXGIAdapter3* adapter) {
    Memory m;
    DXGI_QUERY_VIDEO_MEMORY_INFO v{};
    if (adapter && SUCCEEDED(adapter->QueryVideoMemoryInfo(0, DXGI_MEMORY_SEGMENT_GROUP_LOCAL, &v)) && v.Budget) { m.card = true; m.card_used = v.CurrentUsage; m.card_budget = v.Budget; }
    PROCESS_MEMORY_COUNTERS_EX p{}; p.cb = sizeof p;
    if (K32GetProcessMemoryInfo(GetCurrentProcess(), reinterpret_cast<PROCESS_MEMORY_COUNTERS*>(&p), sizeof p)) m.game = p.PrivateUsage;
    MEMORYSTATUSEX s{}; s.dwLength = sizeof s;
    if (GlobalMemoryStatusEx(&s)) { m.pc_limit = s.ullTotalPageFile; m.pc_used = s.ullTotalPageFile - s.ullAvailPageFile; }   // what is promised, page file included
    return m;
}
IDXGIAdapter3* adapter_of(ID3D12Device* d) {
    IDXGIFactory4* f = nullptr; IDXGIAdapter3* a = nullptr;
    if (FAILED(CreateDXGIFactory1(__uuidof(IDXGIFactory4), reinterpret_cast<void**>(&f)))) return nullptr;
    if (FAILED(f->EnumAdapterByLuid(d->GetAdapterLuid(), __uuidof(IDXGIAdapter3), reinterpret_cast<void**>(&a)))) a = nullptr;
    f->Release();
    return a;
}
std::string beside_exe(const char* name) {
    char p[MAX_PATH] = {}; const DWORD n = GetModuleFileNameA(nullptr, p, MAX_PATH);
    if (!n || n >= MAX_PATH) return name;
    std::string s(p); return s.substr(0, s.find_last_of("\\/") + 1) + name;
}

void lost(HRESULT reason, const Memory& before, const Memory& now, unsigned long long minutes) {
    const bool full = before.card && before.card_used > before.card_budget / 20 * 19;
    const bool pc_full = before.pc_limit && before.pc_used > before.pc_limit / 20 * 19;
    char t[1400];
    std::snprintf(t, sizeof t,
        "The graphics card was lost after %llu minutes: %s, code 0x%08lX.\n"
        "Memory just before: %s\nMemory now: %s\n%s",
        minutes, reason_text(reason), static_cast<unsigned long>(reason), before.line().c_str(), now.line().c_str(),
        full ? "The card's memory was nearly full: a lower resolution or the original textures should help.\n"
             : pc_full ? "The PC's memory was nearly full: closing other programs should help.\n" : before.card ? "Neither memory was nearly full a second before.\n" : "");
    std::fprintf(stderr, "[graphics] %s", t); std::fflush(stderr);
    const std::string path = beside_exe("graphics_error.txt");
    if (FILE* f = std::fopen(path.c_str(), "a")) {
        SYSTEMTIME s; GetLocalTime(&s);
        std::fprintf(f, "%04d-%02d-%02d %02d:%02d\n%s\n", s.wYear, s.wMonth, s.wDay, s.wHour, s.wMinute, t); std::fclose(f);
    }
    const std::string say = std::string("The graphics card stopped working for the game, so it can't show a picture any more and has to close. "
        "Anything since the last save is lost.\n\n") + t + "\nThis is also in " + path;
    MessageBoxA(nullptr, say.c_str(), "Gundam Senki 0081", MB_OK | MB_ICONERROR | MB_TOPMOST | MB_SETFOREGROUND);
    // the usual way out may wait for the card: don't let it wait for ever
    std::thread([] { Sleep(10000); std::fprintf(stderr, "[graphics] still open after 10 s: ending now\n"); std::fflush(stderr); TerminateProcess(GetCurrentProcess(), 3); }).detach();
    ps3_host_quit("graphics card lost");
}

void watch() {
    ID3D12Device* d = g_device.load(); IDXGIAdapter3* a = adapter_of(d);
    const ULONGLONG start = GetTickCount64(); Memory last = measure(a);
    std::fprintf(stderr, "[memory] start: %s\n", last.line().c_str());
    for (int s = 1;; ++s) {
        Sleep(1000);
        const HRESULT r = d->GetDeviceRemovedReason();
        const Memory now = measure(a);
        if (r != S_OK) { lost(r, last, now, (GetTickCount64() - start) / 60000); return; }
        last = now;
        if (s % 60 == 0) std::fprintf(stderr, "[memory] %d min: %s\n", s / 60, now.line().c_str());
    }
}
} // namespace

// Stands in for D3D12CreateDevice in the toolkit's engine (gpu_hook.h).
extern "C" HRESULT WINAPI u0081_D3D12CreateDevice(IUnknown* adapter, D3D_FEATURE_LEVEL level, REFIID iid, void** out) {
    const HRESULT hr = D3D12CreateDevice(adapter, level, iid, out);
    if (SUCCEEDED(hr) && out && *out && !g_device.load()) {
        ID3D12Device* d = nullptr;                                 // a reference of our own: it stays valid
        if (SUCCEEDED(static_cast<IUnknown*>(*out)->QueryInterface(__uuidof(ID3D12Device), reinterpret_cast<void**>(&d)))) {
            g_device = d; std::thread(watch).detach();
        }
    }
    return hr;
}
#endif
