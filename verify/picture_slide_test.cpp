// picture_slide_test.cpp -- src/port/picture_slide.h.  g++ -std=c++20 -Isrc/port verify/picture_slide_test.cpp && ./a.out
#include "picture_slide.h"
#include <cstdio>
using namespace u0081::port;
static int bad = 0; static void check(const char* w, bool ok) { std::printf("%s  %s\n", ok ? "ok   " : "WRONG", w); bad += !ok; }
int main() {
    const char* two = "{ float4 _v = (float4)(vp_mul(((v[8]).yyyy),((vp_c[261]).xxxy)));\n(vp_mul(((v[8]).yyyy),((vp_c[265]).xyxx)));\n(vp_mul(((v[8]).xxxx),((vp_c[264]).xyxx))+((r[1]).xyxx));\n(vp_mul(((v[8]).xxxx),((vp_c[260]).xxxy))+((r[1]).zzzw));\n(((r[1]).zwzz)+((vp_c[262]).xyxx));\n(((r[1]).xxxy)+((vp_c[266]).xxxy));";
    check("the display's program: matrices at 260 and 264", picture_matrices(two) == (1ull << 4 | 1ull << 8));
    check("a place's matrix is none", picture_matrices("(vp_mul(((v[0]).xxxx),((vp_c[256]).xyzw))+((r[0]).xyzw)); (vp_mul(((v[0]).yyyy),((vp_c[257]).xyzw))); +((vp_c[258]).") == 0);
    const float quad[4 * 8] = {0,0,0,1, 0,0,0,0,  1,0,0,1, 0.0625f,0,0,0,  1,1,0,1, 0.0625f,1,0,0,  0,1,0,1, 0,1,0,0};
    const auto at = [](float x, float y) { static float m[8][12]; static int k; float* p = m[k++ & 7]; for (int i = 0; i < 12; ++i) p[i] = 0; p[0] = p[5] = 1; p[8] = x; p[9] = y; return p; };
    check("one digit on: another part", another_part(at(0.25f, 0), at(0.3125f, 0), quad + 4, 4, 8));
    check("back from 9 to 0: another part", another_part(at(0.5625f, 0), at(0, 0), quad + 4, 4, 8));
    check("a tenth of a digit: it slides", !another_part(at(0.25f, 0), at(0.25625f, 0), quad + 4, 4, 8));
    check("standing still", !another_part(at(0.25f, 0), at(0.25f, 0), quad + 4, 4, 8));
    check("sliding down by 0.07 of its height", !another_part(at(0, 0), at(0, 0.07f), quad + 4, 4, 8)); check("round again from 0.98 to 0", another_part(at(0, 0.98f), at(0, 0), quad + 4, 4, 8));
    check("corners not known: by the size of the step", another_part(at(0, 0), at(0.0625f, 0), nullptr, 0, 0) && !another_part(at(0, 0), at(0.014f, 0), nullptr, 0, 0));
    std::printf(bad ? "%d WRONG\n" : "all as it should be\n", bad); return bad != 0; }
