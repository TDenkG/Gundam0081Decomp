// What a draw is, whatever was left over (src/port/recipe.h).  g++ -std=c++20 -I<toolkit>/libs/video -Isrc/port verify/recipe_test.cpp
#include "recipe.h"
#include <cstdio>
using namespace u0081::port;
int bad = 0; void check(const char* what, bool ok) { std::printf("%s  %s\n", ok ? "ok  " : "FAIL", what); bad += !ok; }
int main() {
    const char *vs = "place = vp_c[256];", *ps = "Texture2D rsx_tex0 : register(t0);\nTexture2D rsx_tex7 : register(t7);\nr = rsx_tex0.Sample(rsx_samp[0], uv); d = rsx_tex12.Load(p);";
    rsx_be_render_state a{}; a.blend_enable = 1; a.sf_rgb = 0x302; a.df_rgb = 0x303; a.depth_test = 1; a.depth_func = 0x203; a.color_mask = 0x01010101;
    rsx_be_render_state b = a; b.alpha_func = 0x206; b.alpha_ref_raw = 2; b.cull_face = 0x405; b.s_func = 0x207; b.bs_zpass = 7;
    check("leftovers of alpha test, culling and stencil don't count", recipe(vs, ps, &a) == recipe(vs, ps, &b));
    b = a; b.alpha_test_enable = 1; const uint64_t on = recipe(vs, ps, &b); b.alpha_ref_raw = 9; check("an alpha test that is on does, and so does its value", on != recipe(vs, ps, &a) && on != recipe(vs, ps, &b));
    b = a; b.df_rgb = 1; check("glow (added) is not smoke (laid over)", recipe(vs, ps, &a) != recipe(vs, ps, &b));
    b = a; b.depth_test = 0; check("nor something that shows through things", recipe(vs, ps, &a) != recipe(vs, ps, &b));
    check("another program is another thing", recipe(vs, ps, &a) != recipe("place = vp_c[257];", ps, &a) && recipe(vs, ps, &a) != recipe(vs, "r = 1;", &a));
    check("the pictures it reads, not those it only names", units_read(ps) == (1u | 1u << 12));
    std::printf(bad ? "%d wrong\n" : "all right\n", bad); return bad != 0;
}
