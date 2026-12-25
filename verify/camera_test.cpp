// camera_test.cpp -- src/port/camera.cpp with the game's own engine-camera maths.
#include "u0081/guest.h"
#include "u0081/port/display.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <sys/mman.h>
#include <vector>
using namespace u0081;
void func_0081530C(ppu_context*); void func_0081530C__lifted(ppu_context*);
void func_00815378(ppu_context*); void func_00815378__lifted(ppu_context*);
void func_008151C4(ppu_context*); void func_00846140(ppu_context*); void func_00846140__lifted(ppu_context*);
void func_0002A600(ppu_context*); void func_0002A600__lifted(ppu_context*);
extern "C" int rsx_present_layout(uint32_t, uint32_t, uint32_t, uint32_t, float*, int*);
extern "C" int rsx_present_layout_toolkit(uint32_t fw, uint32_t fh, uint32_t ww, uint32_t wh, float vp[4], int rect[4]) {
    float a = float(fw) / fh, w = float(ww), h = float(wh); if (w > h * a) w = h * a; else h = w / a;
    vp[0] = (ww - w) / 2; vp[1] = (wh - h) / 2; vp[2] = w; vp[3] = h; for (int i = 0; i < 4; ++i) rect[i] = int(vp[i] + .5f);
    return rect[0] || rect[1];
}
static ppu_context fresh() { ppu_context c{}; c.gpr[1] = 0xD0080000u; c.gpr[2] = 0xD8BD64; c.lr = 0x1234; return c; }
static void run(void (*f)(ppu_context*), ppu_context& c) { f(&c); while (g_trampoline_fn) { auto t = g_trampoline_fn; g_trampoline_fn = nullptr; t(&c); } }
static int fails = 0;
void func_0031B45C(ppu_context*);
static uint32_t g_placed; static uint64_t g_node; static bool g_original;
void func_0031B45C__lifted(ppu_context*) { g_original = true; }
void func_003188AC(ppu_context* c) { c->gpr[3] = 0x20090000; }
void func_008D5CBC(ppu_context* c) { g_node = c->gpr[3]; g_placed = 0x200A0000; std::memcpy(vm_base + g_placed, vm_base + uint32_t(c->gpr[4]), 64); c->gpr[2] = 0xD8BD64; }
// Lists the lights and models in view; the test has no scene.
static float g_scale_seen; void func_00825300__lifted(ppu_context* c) { g_scale_seen = rdf(uint32_t(c->gpr[3]) + 0x104); }
void func_00825300(ppu_context*);
void func_0084A918(ppu_context*) {} void func_00845280(ppu_context*) {} void func_00845180(ppu_context*) {} void func_00844FD8(ppu_context*) {}
// Stands in for the original manager copy: hands the game camera's angle on.
constexpr uint32_t GAME_ANGLE = 0x20010060;
void func_0002A600__lifted(ppu_context* c) { ppu_context k = *c; k.gpr[2] = 0xD8BD64; k.fpr[1] = rdf(GAME_ANGLE); k.gpr[3] = 0x20000000; func_0081530C(&k); }
#define CHECK(x, ...) do { if (!(x)) { ++fails; std::printf("FAIL %s: ", #x); std::printf(__VA_ARGS__); std::puts(""); } } while (0)
static bool near_(double a, double b, double e = 2e-3) { return std::fabs(a - b) <= e * std::fmax(1.0, std::fabs(b)); }
constexpr uint32_t CAM = 0x20000000, GAME = 0x20010000, MGR = 0x20020000, HND = 0x20030000, DRAW = 0x20100000;
static void camera(float angle) {
    std::memset(vm_base + CAM, 0, 0x400);
    float e[9] = {10, 20, 300, 5, 15, 0, 0, 1, 0}; for (int i = 0; i < 9; ++i) wrf(CAM + 4 * i, e[i]);
    wrf(CAM + 0x40, 0.5f); wrf(CAM + 0x44, 5000); wrf(CAM + 0x58, angle); wrf(CAM + 0x60, 1); wr32(CAM + 0xBC, rd32(0xD8952C));
}
static void setfov(void (*f)(ppu_context*), double a) { auto c = fresh(); c.fpr[1] = a; c.gpr[3] = CAM; run(f, c); }
static void update(void (*f)(ppu_context*)) { auto c = fresh(); c.gpr[3] = CAM; run(f, c); }
static void project(float x, float y, float z, double shape, float out[2]) {
    auto c = fresh(); c.fpr[1] = x; c.fpr[2] = y; c.fpr[3] = z; c.fpr[4] = shape;
    c.gpr[3] = CAM; c.gpr[4] = 0x20040000; run(func_008151C4, c); out[0] = rdf(0x20040000); out[1] = rdf(0x20040004);
}
static std::vector<uint8_t> grab(uint32_t a, uint32_t n) { return {vm_base + a, vm_base + a + n}; }
int main(int argc, char** argv) {
    vm_base = (uint8_t*)mmap(nullptr, 1ull << 32, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
    FILE* f = std::fopen(argv[1], "rb"); std::fseek(f, 0, SEEK_END); long n = std::ftell(f); std::rewind(f); if (std::fread(vm_base + 0x10000, 1, n, f) != size_t(n)) return 2;
    auto& d = port::g_display; (void)argc;
    // 1. settings at their defaults: identical memory to the original
    for (int i = 0; i < 2000; ++i) {
        float a = 0.05f + 2.4f * float(std::rand()) / RAND_MAX;
        camera(0.7f); wrf(CAM + 0x60, float(std::rand() % 100) / 7); setfov(func_0081530C__lifted, a); update(func_00815378__lifted); auto o = grab(CAM, 0x400);
        camera(0.7f); std::srand(i + 1); (void)0; wr32(CAM + 0x60, uint32_t(o[0x60]) << 24 | o[0x61] << 16 | o[0x62] << 8 | o[0x63]);
        setfov(func_0081530C, a); update(func_00815378); CHECK(o == grab(CAM, 0x400), "defaults differ at angle %f", a);
    }
    // 2. through the manager, with a battle camera and a cutscene camera
    std::memset(vm_base + MGR, 0, 0x400);
    wr32(MGR + 0x1C, 0); wr32(MGR + 0x7C, GAME); wr32(MGR + 0x30, HND); wr32(0x014FB820, 0x20050000);
    (void)HND;
    auto manager = [&](uint32_t vt, float a) { camera(0.7f); wr32(GAME, vt); wrf(GAME + 0x60, a); auto c = fresh(); c.gpr[2] = 0xD7BE28; c.gpr[3] = MGR; run(func_0002A600, c); return rdf(CAM + 0x58); };
    d.fov_percent = 130;
    const float wide = manager(0xD15770, 0.75f);
    CHECK(near_(std::tan(wide / 2) / std::tan(0.375), 1.3), "battle camera %f", wide); CHECK(manager(0xD19250, 0.75f) == 0.75f, "cutscene camera unchanged");
    CHECK(manager(0xD15770, 0.2f) == 0.2f, "scope unchanged %f", manager(0xD15770, 0.2f));
    float prev = 0; for (float a = 0.05f; a < 2.5f; a += 0.005f) { float u = manager(0xD15770, a); CHECK(u > prev && u >= a * 0.99999f && u < 3.0f, "not smooth at %f", a); prev = u; }
    d.fov_percent = 100; CHECK(manager(0xD15770, 0.75f) == 0.75f, "100%% is the original");
    // 3. wide shape: culling matrix, then back
    camera(0.7f); update(func_00815378__lifted); const float m0 = rdf(CAM + 0x140), m1 = rdf(CAM + 0x140 + 0x14);
    std::printf("matrix 16:9  x %.4f y %.4f ratio %.4f\n", m0, m1, m1 / m0); CHECK(near_(m1 / m0, 16 / 9.0), "%f", m1 / m0);
    d.in_battle = true; d.ultrawide = true; float vp[4]; int r[4];
    rsx_present_layout(1280, 720, 3440, 1440, vp, r); CHECK(near_(vp[2], 2560) , "first frame keeps the old shape, %f", vp[2]);
    int bars = rsx_present_layout(1280, 720, 3440, 1440, vp, r); CHECK(!bars && near_(vp[2], 3440) && near_(vp[3], 1440), "%d %f %f", bars, vp[2], vp[3]);
    update(func_00815378); const float w0 = rdf(CAM + 0x140), w1 = rdf(CAM + 0x140 + 0x14);
    std::printf("matrix wide  x %.4f y %.4f ratio %.4f (window %.4f)\n", w0, w1, w1 / w0, 3440 / 1440.0);
    CHECK(near_(w1, m1) && near_(w1 / w0, 3440 / 1440.0), "wide matrix");
    d.ultrawide = false; rsx_present_layout(1280, 720, 3440, 1440, vp, r); CHECK(near_(vp[2], 2560), "off %f", vp[2]); update(func_00815378);
    CHECK(rdf(CAM + 0x140) == m0 && rd32(CAM + 0xBC) == rd32(0xD8952C), "back to 16:9");
    d.ultrawide = true; for (int i = 0; i < 2; ++i) rsx_present_layout(1280, 720, 1920, 1080, vp, r); CHECK(near_(vp[2], 1920) && d.shape.load() < 1.78f, "16:9 window unchanged");
    d.in_battle = false; for (int i = 0; i < 2; ++i) rsx_present_layout(1280, 720, 3440, 1440, vp, r); CHECK(near_(vp[2], 2560), "menus stay 16:9"); d.ultrawide = false;
    // 4. on-screen position follows the angle
    float p0[2], p1[2]; camera(0.7f); project(40, 30, 0, 16 / 9.0, p0); wrf(CAM + 0x58, float(2 * std::atan(std::tan(0.35) * 1.3))); project(40, 30, 0, 16 / 9.0, p1);
    std::printf("point at %.4f,%.4f -> %.4f,%.4f (x%.4f)\n", p0[0], p0[1], p1[0], p1[1], p0[0] / p1[0]); CHECK(near_(p0[0] / p1[0], 1.3) && near_(p0[1] / p1[1], 1.3), "marker");
    // 5. the whole view set-up of the original, for a 3D and a flat view
    for (int flat = 0; flat < 2; ++flat) {
        auto view = [&](void (*fn)(ppu_context*)) {
            std::memset(vm_base + DRAW, 0, 0x4000); camera(0.7f); wrf(CAM + 0x48, 1280); if (flat) wr32(CAM + 0xAC, 0x80);
            wr32(DRAW + 0x12D0, CAM); wr32(DRAW + 0x1300, DRAW + 0x3000); wr32(DRAW + 0x1308, DRAW + 0x3100); wr16(DRAW + 0x1314, 1280); wr16(DRAW + 0x1316, 720);
            wr32(0x01724EB8, 0x20060000); wr32(0x20060018, 0x20061000); wr8(0x20061060, 1);
            auto c = fresh(); c.gpr[3] = DRAW; c.gpr[4] = 0x20070000; c.gpr[5] = 0x20071000; run(fn, c); };
        d.in_battle = false; view(func_00846140__lifted); auto o = grab(DRAW, 0x4000); const float x = rdf(DRAW + 0x15C8), y = rdf(DRAW + 0x15C8 + 0x14);
        view(func_00846140); CHECK(o == grab(DRAW, 0x4000), "view %d differs with ultrawide off", flat);
        d.in_battle = true; d.shape = 3440 / 1440.f; view(func_00846140); const float X = rdf(DRAW + 0x15C8), Y = rdf(DRAW + 0x15C8 + 0x14);
        std::printf("%s view: x %.6f y %.6f -> x %.6f y %.6f\n", flat ? "flat" : "3D", x, y, X, Y);
        CHECK(near_(Y / y, 1) && near_(x / X, 3440 / 1440.0 / (16 / 9.0)), "view %d", flat);
        CHECK(rd32(0xD89C9C) == 0x3FE38E39 && rdf(CAM + 0x48) == 1280, "left behind");
        d.shape = 16 / 9.f;
    }
    // 6. the filter: a sheet hung ahead of the camera keeps its place on screen
    {
        d.shape = 16 / 9.f; d.in_battle = true; d.fov_percent = 150;
        const uint32_t EFF = 0x20080000, RECS = 0x20081000, MAN = 0x20084000, FROM = 0x20090000;
        wr32(0x0150BAA0, RECS); wr32(rd32(0xD7BE28 + 0x118F * 4), 3); wr32(rd32(0xD7BE28 + 0x118E * 4), MAN);
        wr32(EFF + 8, 1); wr64(EFF + 0x10, 0x1122334455ull); wr32(RECS + 0x8C + 0x0C, 0); wr32(RECS + 0x0C, 0xFFFFFFFF); wr32(RECS + 8, 0xB804D7B0);
        auto screen = [&](const float p[3], float o[2]) { project(p[0], p[1], p[2], 16 / 9.0, o); };
        camera(0.7f); wr32(GAME, 0xD15770); wrf(GAME + 0x60, 0.75f);
        float e[3], t[3], fw[3], L = 0; for (int i = 0; i < 3; ++i) { e[i] = rdf(CAM + 4 * i); t[i] = rdf(CAM + 12 + 4 * i); fw[i] = t[i] - e[i]; L += fw[i] * fw[i]; }
        for (float& v : fw) v /= std::sqrt(L);
        for (int i = 0; i < 3; ++i) { wrf(MAN + 0x50 + 4 * i, fw[i]); wrf(MAN + 0x60 + 4 * i, e[i]); }
        for (int r_ = 0; r_ < 4; ++r_) for (int i = 0; i < 4; ++i) wrf(FROM + 16 * r_ + 4 * i, r_ == 3 ? (i < 3 ? e[i] + fw[i] * 6.5f + (i == 1) * 0.8f : 1.f) : float(std::rand() % 200 - 100) / 90.f);
        auto corner = [&](uint32_t m, float x, float y, float z, float o[3]) { for (int i = 0; i < 3; ++i) o[i] = x * rdf(m + 4 * i) + y * rdf(m + 16 + 4 * i) + z * rdf(m + 32 + 4 * i) + rdf(m + 48 + 4 * i); };
        auto apply = [&] { auto c = fresh(); c.gpr[2] = 0xD7BE28; c.gpr[3] = MGR; run(func_0002A600, c); g_original = false; g_placed = 0; c = fresh(); c.gpr[2] = 0xD7BE28; c.gpr[3] = EFF; run(func_0031B45C, c); CHECK(c.gpr[2] == 0xD7BE28 && c.gpr[1] == 0xD0080000u, "registers"); };
        float before[8][2], after[8][2], p[3];
        d.fov_percent = 100; apply(); CHECK(g_original && rdf(CAM + 0x40) == 0.5f, "100%% uses the original");
        for (int k = 0; k < 8; ++k) { corner(FROM, k & 1 ? 1 : -1, k & 2 ? 1 : -1, k & 4 ? .5f : -.5f, p); screen(p, before[k]); }
        for (int pct : {105, 130, 160}) {
            d.fov_percent = pct; apply(); CHECK(!g_original && g_node == 0x1122334455ull, "node"); CHECK(near_(rdf(CAM + 0x40), 0.5 * 100 / pct), "near %f", rdf(CAM + 0x40));
            for (int k = 0; k < 8; ++k) { corner(g_placed, k & 1 ? 1 : -1, k & 2 ? 1 : -1, k & 4 ? .5f : -.5f, p); screen(p, after[k]); CHECK(std::fabs(after[k][0] - before[k][0]) < 2e-3 && std::fabs(after[k][1] - before[k][1]) < 2e-3, "corner %d at %d%%: %f,%f was %f,%f", k, pct, after[k][0], after[k][1], before[k][0], before[k][1]); }
        }
        std::printf("filter corner at 160%%: %.4f,%.4f (original %.4f,%.4f)\n", after[0][0], after[0][1], before[0][0], before[0][1]);
        d.filter = false; apply(); corner(g_placed, 0, 0, 0, p); float s = 0; for (int i = 0; i < 3; ++i) s += (p[i] - e[i]) * fw[i]; CHECK(s < -9e4, "hidden %f", s); d.filter = true;
        wr32(RECS + 8, 0xE579AD8A); apply(); CHECK(g_original, "effects on the player are left alone");
        d.fov_percent = 100; apply(); CHECK(rdf(CAM + 0x40) == 0.5f, "near back"); 
    }
    // 7. detail distance
    { const uint32_t M = 0x200B0000, H = 0x200B1000; wr32(M + 8, H); wr16(H + 4, 2);
      auto pick = [&](int det, float scale) { d.detail = det; wrf(M + 0x104, scale); auto c = fresh(); c.gpr[3] = M; c.gpr[4] = CAM; run(func_00825300, c); CHECK(rdf(M + 0x104) == scale, "scale put back"); return g_scale_seen; };
      CHECK(pick(1, 0.8f) == 0.8f && pick(2, 0.8f) == 0.4f && pick(4, 0.8f) == 0.2f && pick(0, 0.8f) == 0.0f && pick(4, 0.0f) == 0.0f, "detail scale"); wr16(H + 4, 0); CHECK(pick(4, 0.8f) == 0.8f, "ungraded model"); d.detail = 1; }
    std::printf("%s\n", fails ? "FAILED" : "all passed"); return fails != 0;
}
