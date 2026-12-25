// recipe.h -- what a draw is, apart from where it goes and what was left lying about.
//
// The game draws its smoke, beams and haze into a picture of half the size (640x360) or of the full one (1280x720), and
// changes over in the middle of a jump. It also leaves settings of parts that are switched off, and pictures that the
// program never looks at, as the last draw had them. By none of this is a puff of smoke another one than in the frame
// before: it used to be, so on such a frame all of them were new, and the haze over the ground, which hangs from the
// camera, was left behind for a moment -- a dark bar along the bottom of the screen.
#pragma once
#include "rsx_draw_engine.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace u0081::port {
inline uint64_t text_hash(const char* q, uint64_t h = 1469598103934665603ull) { if (q) for (; *q; ++q) h = (h ^ uint8_t(*q)) * 1099511628211ull; return h; }

// The picture units a pixel program reads: `rsx_tex3.Sample(...)`, not the lines that only name them.
inline uint32_t units_read(const char* ps) {
    uint32_t m = 0; if (!ps) return 0;
    for (const char* q = ps; (q = std::strstr(q, "rsx_tex"));) { q += 7; char* end; const unsigned long i = std::strtoul(q, &end, 10); if (end != q && *end == '.' && i < 32) m |= 1u << i; q = end; }
    return m;
}

// The settings with what is switched off taken out.
inline rsx_be_render_state only_what_counts(rsx_be_render_state s) {
    if (!s.alpha_test_enable) s.alpha_func = s.alpha_ref_raw = s.alpha_ref_format = 0;
    if (!s.blend_enable && !s.blend_mrt) s.sf_rgb = s.df_rgb = s.sf_a = s.df_a = s.eq_rgb = s.eq_a = 0;
    if (!s.depth_test) s.depth_write = s.depth_func = 0;
    if (!s.cull_enable) s.cull_face = 0;
    if (!s.stencil_two_sided) s.bs_func = s.bs_fail = s.bs_zfail = s.bs_zpass = 0;
    if (!s.stencil_enable) s.stencil_two_sided = s.s_func = s.s_func_mask = s.s_write_mask = s.s_fail = s.s_zfail = s.s_zpass = s.bs_func = s.bs_fail = s.bs_zfail = s.bs_zpass = 0;
    return s;
}
inline uint64_t recipe(const char* vs, const char* ps, const rsx_be_render_state* rs) {
    uint64_t h = text_hash(ps, text_hash(vs)); if (!rs) return h;
    const rsx_be_render_state s = only_what_counts(*rs); uint32_t w[sizeof s / 4]; std::memcpy(w, &s, sizeof w);
    for (uint32_t x : w) h = (h ^ x) * 1099511628211ull, h ^= h >> 29;
    return h;
}
} // namespace u0081::port
