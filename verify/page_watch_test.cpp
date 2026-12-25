// Hammers src/port/page_watch.cpp: threads writing all over, first touches, file reads into the
// watched memory, and a reader that never may be told "not changed" about something that has.
//   g++ -std=c++20 -O2 -DPAGE_WATCH_TEST -I<toolkit>/include src/port/page_watch.cpp verify/page_watch_test.cpp   (Windows or Wine)
#include "ps3emu/vm_watch.h"
#include <windows.h>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <random>
#include <thread>
#include <vector>
extern "C" { uint8_t* vm_base; }
static std::atomic<bool> stop{false}; static std::atomic<uint64_t> wrote{0}, lost{0}, reads{0}, bad_reads{0}, told{0}, wrong{0}, first{0};
static LONG WINAPI port_handler(EXCEPTION_POINTERS* e) {                     // as the port's main.cpp: 64 KB at a time, over everything
    const uintptr_t at = e->ExceptionRecord->ExceptionInformation[1], b = reinterpret_cast<uintptr_t>(vm_base);
    if (e->ExceptionRecord->ExceptionCode != EXCEPTION_ACCESS_VIOLATION || at < b || at >= b + 0x100010000ull) return EXCEPTION_CONTINUE_SEARCH;
    first.fetch_add(1);
    return VirtualAlloc(reinterpret_cast<void*>(at & ~uintptr_t(0xFFFF)), 0x10000, MEM_COMMIT, PAGE_READWRITE) ? EXCEPTION_CONTINUE_EXECUTION : EXCEPTION_CONTINUE_SEARCH;
}
constexpr uint32_t kAt = 0x40000000, kSize = 24u << 20;
static uint64_t sum(uint32_t a, uint32_t n) { uint64_t h = 7; for (uint32_t i = 0; i + 8 <= n; i += 8) { uint64_t w; memcpy(&w, vm_base + a + i, 8); h = (h ^ w) * 1099511628211ull; h ^= h >> 31; } return h; }
int main(int c, char** v) {
    const int seconds = c > 1 ? atoi(v[1]) : 20;
    AddVectoredExceptionHandler(1, port_handler);
    vm_base = static_cast<uint8_t*>(VirtualAlloc(nullptr, 0x100010000ull, MEM_RESERVE, PAGE_READWRITE));
    if (!vm_watch_available()) { puts("not on"); return 2; }
    { FILE* f = fopen("pw_test.bin", "wb"); std::vector<uint8_t> d(1 << 20); for (size_t i = 0; i < d.size(); ++i) d[i] = uint8_t(i * 31 + (i >> 9)); fwrite(d.data(), 1, d.size(), f); fclose(f); }
    std::vector<std::thread> t;
    for (int k = 0; k < 4; ++k) t.emplace_back([k] {                          // each its own 8-byte lane, so it can tell whether a write got lost
        std::mt19937 r(k + 1); std::vector<std::pair<uint32_t, uint64_t>> last(512, {0, 0});
        while (!stop) {
            const uint32_t page = r() % 4 ? r() % 300 : r() % (kSize / 4096 / 2); const uint32_t a = kAt + page * 4096 + (r() % 64) * 64 + uint32_t(k) * 8; const uint64_t w = (uint64_t(r()) << 32) | r();
            memcpy(vm_base + a, &w, 8); wrote.fetch_add(1); auto& l = last[r() % 512];
            if (l.first && l.first != a) { bool newer = false; for (auto& q : last) if (&q != &l && q.first == l.first) newer = true; uint64_t x; memcpy(&x, vm_base + l.first, 8); if (!newer && x != l.second && l.first != a) lost.fetch_add(1); }
            for (auto& q : last) if (q.first == a) q.first = 0;
            l = {a, w};
            if (r() % 50 == 0) Sleep(0);
        }
    });
    t.emplace_back([] {                                                       // a file, straight into the second half
        std::mt19937 r(99); FILE* f = fopen("pw_test.bin", "rb"); std::vector<uint8_t> d(1 << 20); (void)!fread(d.data(), 1, d.size(), f);
        while (!stop) {
            const uint32_t n = 65536 + r() % 400000, a = kAt + kSize / 2 + r() % (kSize / 2 - n), from = r() % ((1 << 20) - n);
            vm_commit_reserved(vm_base + a, n); vm_watch_touch(a, n);
            fseek(f, long(from), SEEK_SET); const size_t got = fread(vm_base + a, 1, n, f); reads.fetch_add(1);
            if (got != n || memcmp(vm_base + a, d.data() + from, n)) { bad_reads.fetch_add(1); clearerr(f); }
            Sleep(r() % 12);
        }
    });
    t.emplace_back([] { std::mt19937 r(5); uint64_t s = 0; while (!stop) { s += vm_base[0x50000000u + (r() % 4096) * 4096]; vm_base[kAt + kSize + (r() % 2048) * 4096] = 1; Sleep(0); } if (s) puts("not zero"); });
    struct K { uint32_t a = 0, n = 0; uint64_t stamp = 0, sum = 0; bool all = false; }; std::vector<K> k(400); std::mt19937 r(3);
    for (auto& x : k) { x.n = (1 + r() % 60) * 1024; x.a = kAt + (r() % 3 ? r() % (300 * 4096) : r() % (kSize + (8u << 20) - x.n)); x.a &= ~7u; }
    const ULONGLONG end = GetTickCount64() + ULONGLONG(seconds) * 1000;
    while (GetTickCount64() < end) for (auto& x : k) {
        uint32_t n = 0, open[16]; const uint64_t st = r() % 2 ? vm_watch_arm_open(x.a, x.n, &n, open, 16) : vm_watch_arm(x.a, x.n, &n);
        if (!n && x.all && st == x.stamp) {
            told.fetch_add(1); const uint64_t s = sum(x.a, x.n); uint32_t m = 0; const uint64_t again = vm_watch_arm(x.a, x.n, &m);
            if (s != x.sum && again == st && !m) wrong.fetch_add(1);
        } else x.sum = sum(x.a, x.n);
        x.stamp = st; x.all = !n;
    }
    stop = true; for (auto& x : t) x.join();
    uint64_t f, p; vm_watch_stats(&f, &p);
    printf("writes %llu, lost %llu; file reads %llu, failed %llu; told unchanged %llu, wrongly %llu; caught %llu, closed %llu; port's own handler %llu; still on %d\n",
        (unsigned long long)wrote, (unsigned long long)lost, (unsigned long long)reads, (unsigned long long)bad_reads, (unsigned long long)told, (unsigned long long)wrong, (unsigned long long)f, (unsigned long long)p, (unsigned long long)first, vm_watch_available());
    remove("pw_test.bin"); return lost || bad_reads || wrong || first || !vm_watch_available();
}
