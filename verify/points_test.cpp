// points_test.cpp -- the debug window's "points" command (src/port/points.cpp) on a saved battle's memory: points_test snapshot_N.bin
#include "u0081/port/console.h"
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <string>
#include <vector>
#include <sys/mman.h>
extern "C" { uint8_t* vm_base = nullptr; }
using namespace u0081::port; static int bad = 0;
static void check(const char* w, bool ok) { std::printf("%s  %s\n", ok ? "ok   " : "WRONG", w); bad += !ok; }
int main(int, char** a) {
    check("before the game is there: only words", console_run("points 5").find("Load") == 0); vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0));
    check("before a save is loaded: only words", console_run("points 5").find("Load") == 0);
    std::ifstream f(a[1], std::ios::binary); uint32_t h[4]; f.read(reinterpret_cast<char*>(h), 16); f.seekg(16 + std::streamoff(h[1]) * (8 + 2 * h[2])); uint32_t p; while (f.read(reinterpret_cast<char*>(&p), 4)) f.read(reinterpret_cast<char*>(vm_base) + p, 4096);
    const auto w = [](uint32_t at) { const uint8_t* q = vm_base + at; return int32_t(uint32_t(q[0]) << 24 | q[1] << 16 | q[2] << 8 | q[3]); }; const uint32_t o = uint32_t(w(0x014ACA40)) + 0x18; std::vector<uint8_t> was(vm_base + o, vm_base + o + 0x12000);
    const int had = w(o + 0x281C), all = w(o + 0x2820); std::printf("%s\n", console_run("points").c_str());
    std::printf("%s\n", console_run("points 850,000").c_str()); check("added", w(o + 0x281C) == had + 850000 && w(o + 0x2820) == all); console_run("points -850000"); check("and taken away again", w(o + 0x281C) == had && std::vector<uint8_t>(vm_base + o, vm_base + o + 0x12000) == was);
    std::printf("%s\n", console_run("points 9999999").c_str()); check("no more than the menus can show", w(o + 0x281C) == 9999999); console_run("points -9999999"); check("never below none", w(o + 0x281C) == 0); console_run("points 5"); console_run("points -100"); check("nor by a little", w(o + 0x281C) == 0);
    for (const char* x : {"points abc", "points 1.5", "points 99999999999", "points 5x"}) { const std::string r = console_run(x); check(x, w(o + 0x281C) == 0 && r.find("whole number") != std::string::npos); }
    std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0; }
