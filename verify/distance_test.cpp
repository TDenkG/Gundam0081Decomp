// distance_test.cpp -- src/port/draw_distance.cpp on a real battle (snapshot_N.bin), with the game's own functions.
#include "u0081/guest.h"
#include "u0081/port/display.h"
#include <cstdio>
#include <cstdlib>
#include <set>
#include <vector>
#include <sys/mman.h>
using namespace u0081;
void func_0002E66C(ppu_context*); void func_0002C6DC(ppu_context*); void func_00815378__lifted(ppu_context*); void func_0002E66C__lifted(ppu_context*); void func_0002C6DC__lifted(ppu_context*); void func_008D5BAC(ppu_context*);
namespace u0081 { void draw_distance_camera(uint32_t); void draw_distance_frame(); namespace port { Display g_display; } }
extern "C" void ps3_hle_call(uint32_t, ppu_context* c) { c->gpr[3] = 0; }       // locks: there is nobody else here
static ppu_context C;
static uint64_t run(void (*f)(ppu_context*), uint64_t a = 0, uint64_t b = 0) { C = {}; C.gpr[1] = 0xD0080000u; C.gpr[2] = 0xD7BE28; C.lr = 0x1234; C.gpr[3] = a; C.gpr[4] = b; g_ctx = &C; f(&C); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&C); } if (C.gpr[2] != 0xD7BE28 && f != func_008D5BAC) std::puts("FAIL toc"); return C.gpr[3]; }
static int fails; static void check(bool ok, const char* what) { std::printf("%s %s\n", ok ? "ok  " : "FAIL", what); fails += !ok; }
static std::vector<uint8_t> all() { std::vector<uint8_t> v; for (auto [a, b] : std::initializer_list<std::pair<uint32_t, uint32_t>>{{0xD10000, 0x1860000}, {0x40000000, 0x46000000}}) v.insert(v.end(), vm_base + a, vm_base + b); return v; }
int main(int, char** v) {
    vm_base = static_cast<uint8_t*>(mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0));
    FILE* f = std::fopen(v[1], "rb"); uint32_t h[4]; if (!f || std::fread(h, 1, 16, f) != 16) return 2; std::fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    uint32_t at; std::vector<uint8_t> pg(4096); while (std::fread(&at, 1, 4, f) == 4 && std::fread(pg.data(), 1, 4096, f) == 4096) std::memcpy(vm_base + at, pg.data(), 4096);
    auto& d = port::g_display; d.in_battle = true; const uint32_t stage = rd32(0xD74780);
    std::vector<uint32_t> cams; for (uint32_t a = 0x45700000; a < 0x45800000; a += 8) if (rdf(a + 0x44) == rdf(stage + 0x20) && rdf(a + 0x40) == 1.0f && !(rd32(a + 0xAC) & 0x80)) cams.push_back(a);
    // the original twice, then ours at 1x
    run(func_0002E66C__lifted); run(func_0002C6DC__lifted, 0, 0); run(func_0002C6DC__lifted, 0, 1); auto a = all();
    run(func_0002E66C); run(func_0002C6DC, 0, 0); run(func_0002C6DC, 0, 1); check(a == all(), "1x: memory as the original leaves it");
    const uint32_t look = uint32_t(run(func_008D5BAC, 0)), look1 = uint32_t(run(func_008D5BAC, 1));
    const auto show = [&](const char* s) { std::printf("%s: record %.0f; fade", s, rdf(stage + 0x20)); for (int i = 0; i < 4; ++i) std::printf(" %.0f-%.0f", rdf(look + i * 0x34 + 0x28), rdf(look + i * 0x34 + 0x2C)); std::printf("; cameras"); for (uint32_t c : cams) std::printf(" %.0f", rdf(c + 0x44)); std::puts(""); };
    std::printf("two looks at %08X %08X, %zu cameras in space\n", look, look1, cams.size()); show("original"); const float far_ = rdf(stage + 0x20); std::vector<float> first; for (uint32_t l : {look, look1}) for (int i = 0; i < 4; ++i) { first.push_back(rdf(l + i * 0x34 + 0x28)); first.push_back(rdf(l + i * 0x34 + 0x2C)); }
    std::printf("the second look's fade %.0f-%.0f\n", first[8], first[9]);
    for (int k : {2, 0, 15, 1}) {
        d.distance = k; const float want = k == 0 ? 8000.0f : k == 15 ? far_ * 1.5f : far_ * k;
        // as in the game: once a frame, then every camera is worked out
        C = {}; C.gpr[1] = 0xD0080000u; C.gpr[2] = 0xD7BE28; C.lr = 0x1234; g_ctx = &C; draw_distance_frame(); for (uint32_t c : cams) draw_distance_camera(c); const auto once = all();
        g_ctx = &C; draw_distance_frame(); for (uint32_t c : cams) draw_distance_camera(c); check(once == all(), "a second frame changes nothing");
        run(func_0002E66C); run(func_0002C6DC, 0, 0); run(func_0002C6DC, 0, 1); check(once == all(), "the game setting the stage up again changes nothing");
        char s[40]; std::snprintf(s, 40, "setting %d", k); show(s); bool ok = rdf(stage + 0x20) == far_; for (uint32_t c : cams) ok &= rdf(c + 0x44) == want; size_t q = 0; for (uint32_t l : {look, look1}) for (int i = 0; i < 4; ++i) for (uint32_t o : {0x28, 0x2C}) ok &= std::fabs(rdf(l + i * 0x34 + o) - (first[q++] + want - far_)) < 0.01f; check(ok, "far limit, fade and all cameras agree");
        if (k == 1) check(a == all(), "back at 1x: memory as at first");
    }
    std::printf("%d failed\n", fails); return fails != 0;
}
