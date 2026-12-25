// What goes along with the camera and what only stands in the scene (src/port/carried.h).  g++ -std=c++20 -Isrc/port verify/carried_test.cpp
#include "carried.h"
#include <cstdio>
#include <cstring>
using namespace u0081::port;
int bad = 0; void check(const char* what, bool ok) { std::printf("%s  %s\n", ok ? "ok  " : "FAIL", what); bad += !ok; }
int main() {
    // the black box in the main menu, two frames running (recorded), while the camera turned
    const float box[16] = {-5.99e-6f, 1.92e-8f, -1, -1, 0, 1.73f, 0, 0, 0.97f, 0, 0, 0, 0, 0, 0.477f, 2.47f}; float was[16]; std::memcpy(was, box, 64); was[0] = -5.91e-6f; was[1] = 5.19e-8f; was[13] = -2.78e-6f;
    check("the box the game fades with is carried along", same_on_screen(box, was));
    const auto seen = [](float turn, float x, float* m) { const float c = std::cos(turn), s = std::sin(turn); const float w[16] = {c, 0, s, s, 0, 1.73f, 0, 0, -s, 0, c, c, x, 5, 300, 301}; std::memcpy(m, w, 64); };
    float a[16], b[16]; seen(0.3f, 10, a); seen(0.3f, 10, b); check("a thing in the scene, the camera still", same_on_screen(a, b));
    seen(0.3005f, 10, b); check("not when the camera turned by 0.03 degrees", !same_on_screen(a, b)); seen(0.3f, 10.2f, b); check("nor when it moved a little", !same_on_screen(a, b));
    b[3] = NAN; check("nor what is no number", !same_on_screen(a, b));
    std::printf(bad ? "%d wrong\n" : "all right\n", bad); return bad != 0;
}
