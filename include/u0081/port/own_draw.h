/* own_draw.h -- the port's own drawing, inside the toolkit's draw engine (rsx_draw_engine.c, through tools/patch_port.py).
 *
 * So far the solid things in the sun's and the lamps' shadow maps (own_scene.h). A shape is read once from the game's
 * memory and kept on the card; it is looked at again when somebody has written there (the toolkit's page watch), or else
 * every frame, by its bytes. */
#include "u0081/port/own_scene.h"
float rsx_rd_half_be(const u8* p);           /* rsx_vertex_fetch.c */

typedef struct { u64 key, bytes, stamp; u32 buf, ib_off, corners, reach, indices, frame; int watched; } own_shape;   /* reach: corners from the first in memory on */
#define OWN_SHAPES 8192u                     /* a stage has some hundreds */
static own_shape s_own[OWN_SHAPES]; static u32 s_own_n;

static void own_forget(void)
{
    for (u32 i = 0; i < OWN_SHAPES; i++) if (s_own[i].buf) g.be->buffer_release(g.be->user, s_own[i].buf);   /* frees later */
    memset(s_own, 0, sizeof s_own); s_own_n = 0;
}
static u32 own_index(const u8* p, u32 i) { return (u32)p[i * 2] << 8 | p[i * 2 + 1]; }

/* Triangles from an index list, FFFF starting anew, as the chip makes them: in a strip every other one turned round. */
static u32 own_triangles(const u8* idx, u32 n, int strip, u32 low, u32* out)
{
    u32 o = 0, have = 0, last[2] = {0, 0};                    /* have: corners since the start of the strip, or of the triangle */
    for (u32 i = 0; i < n; i++) {
        const u32 v = own_index(idx, i), c = v - low;
        if (v == 0xFFFFu) { have = 0; continue; }
        if (have >= 2) {
            const int turned = strip && (have & 1u);
            out[o++] = last[turned]; out[o++] = last[!turned]; out[o++] = c;
            if (!strip) { have = 0; continue; }
        }
        if (strip) { if (have) last[0] = have == 1 ? last[0] : last[1]; if (have) last[1] = c; else last[0] = c; }
        else last[have] = c;
        have++;
    }
    return o;
}

static own_shape* own_shape_get(const U0081Caster* c, u32 base, u32* made)
{
    const int strip = c->kind == 6; const u32 at = rsx_dsp_resolve_vertex_offset(base, c->corners);
    const u32 place = c->numbers * (c->type == 2 ? 4u : 2u), ibytes = c->count * 2u;
    const u32 iloc = c->index_area ? RSX_LOCATION_MAIN : RSX_LOCATION_LOCAL, vloc = c->corner_area ? RSX_LOCATION_MAIN : RSX_LOCATION_LOCAL;
    u64 key = eng_vc_mum((u64)at << 32 | c->indices, 0x9E3779B97F4A7C15ull);
    key = eng_vc_mum(key ^ ((u64)c->count << 32 | (u32)c->step << 24 | (u32)c->type << 16 | (u32)c->kind << 8 | (u32)c->numbers << 2 | (u32)c->corner_area << 1 | c->index_area), 0xD6E8FEB86659FD93ull) | 1u;
    if (s_own_n > OWN_SHAPES / 4u * 3u) own_forget();
    u32 i = (u32)(key >> 20) % OWN_SHAPES; while (s_own[i].key && s_own[i].key != key) i = (i + 1) % OWN_SHAPES;
    own_shape* s = &s_own[i];

    if (s->key && s->frame == g.frames && !g_rsx_capture_on) return s;
    const u8* idx = eng_guest_ptr(NULL, iloc, c->indices, ibytes); if (!idx) return NULL;
    /* Is it still what it was? */
    u64 x = 0, y = 0; int watched = 0;
    if (!g_rsx_capture_on && eng_tex_watch_on() && s->key) {
        const int a = eng_tex_watch_arm(iloc, c->indices, ibytes, &x), b = eng_tex_watch_arm(vloc, at, s->reach * c->step, &y);
        watched = a && b; x = eng_vc_mum(x ^ 0x5643574154434801ull, y ^ 0x9E3779B97F4A7C15ull);
        if (watched && s->watched && s->stamp == x) { s->frame = g.frames; return s; }
    }
    u32 low = 0xFFFFu, high = 0, any = 0;
    for (u32 k = 0; k < c->count; k++) { const u32 v = own_index(idx, k); if (v == 0xFFFFu) continue; any = 1; if (v < low) low = v; if (v > high) high = v; }
    if (!any) return NULL;
    const u32 n = high - low + 1u, span = (n - 1u) * c->step + place;
    const u8* v = eng_guest_ptr(NULL, vloc, at + low * c->step, span); if (!v) return NULL;
    const u64 bytes = eng_vc_hash(v, span, eng_vc_hash(idx, ibytes, key));
    if (s->key && s->bytes == bytes) { s->stamp = x; s->watched = watched; s->frame = g.frames; return s; }

    const u32 vb = n * 16u, ib_off = (vb + 255u) & ~255u, most = c->count * 3u;
#ifdef _WIN32
    const size_t page = 4096u, total = ((size_t)ib_off + most * 4u + page - 1u) & ~(page - 1u);
    u8* mem = (u8*)_aligned_malloc(total, page); if (!mem) return NULL;
#else
    const size_t page = (size_t)getpagesize(), total = ((size_t)ib_off + most * 4u + page - 1u) & ~(page - 1u);
    void* m = NULL; if (posix_memalign(&m, page, total)) return NULL; u8* mem = (u8*)m;
#endif
    float* f = (float*)mem;
    for (u32 k = 0; k < n; k++, f += 4) {
        const u8* p = v + (size_t)k * c->step;
        f[3] = 1.0f;
        for (u32 q = 0; q < c->numbers; q++) {
            if (c->type == 3) f[q] = rsx_rd_half_be(p + q * 2u);
            else { const u32 w = (u32)p[q * 4] << 24 | (u32)p[q * 4 + 1] << 16 | (u32)p[q * 4 + 2] << 8 | p[q * 4 + 3]; memcpy(&f[q], &w, 4); }
        }
    }
    const u32 tri = own_triangles(idx, c->count, strip, low, (u32*)(mem + ib_off));
    const u32 buf = tri ? g.be->buffer_wrap(g.be->user, mem, (u32)total) : 0;
    if (!buf) {
#ifdef _WIN32
        _aligned_free(mem);
#else
        free(mem);
#endif
        return NULL;
    }
    if (s->key) g.be->buffer_release(g.be->user, s->buf); else s_own_n++;
    s->key = key; s->bytes = bytes; s->stamp = x; s->watched = 0; s->buf = buf; s->ib_off = ib_off; s->corners = n; s->reach = high + 1u; s->indices = tri; s->frame = g.frames;
    ++*made;
    return s;
}

/* After a draw: the list that goes with it, if one does. */
static void own_after_draw(const rsx_vertex_layout_plan* layout, const rsx_be_render_state* rs, u32 pipeline,
                           rsx_be_format rt_fmt, u32 n_targets, int fixed)
{
    const u32 number = u0081_own_now(); if (!number) return;
    u32 n = 0; const U0081Caster* list = u0081_own_list(number, &n);
    if (!list) { u0081_own_failed("a list was gone before it was drawn"); return; }
    if (fixed || layout->mask != 1u || layout->stride != 16u || !g.be->buffer_wrap || !g.be->draw_buffer || !g.be->buffer_release) { u0081_own_failed("the draw a list goes with is not a plain one"); return; }
    if (g_rsx_capture_on) {
        rsx_capture_method(U0081_OWN_METHOD, n);
        for (u32 i = 0; i < n * (u32)(sizeof *list / 4u); i++) { u32 w; memcpy(&w, (const u8*)list + i * 4u, 4); rsx_capture_method(U0081_OWN_METHOD + 4u, w); }
    }
    const u32 base = rsx_dsp_vertex_data_base_offset(&g.rsx); u32 pipes[3] = {0, 0, 0}, bound = pipeline, made = 0, drawn = 0;
    static float cb[ENG_VP_CB_BYTES / 4]; memcpy(cb, g.rsx.constants, ENG_VP_CB_BYTES);
    if (rsx_dsp_vertex_data_base_index(&g.rsx)) { u0081_own_failed("the numbers of the corners are moved"); return; }
    for (u32 i = 0; i < n; i++) {
        const U0081Caster* c = &list[i];
        const own_shape* s = own_shape_get(c, base, &made);
        if (!s) { u0081_own_failed("a shape could not be read"); continue; }
        u32 p = pipes[c->cull];
        if (!p) {                            /* the same programs and state, another side left out */
            rsx_be_render_state r = *rs; int f = 1;
            r.cull_enable = c->cull != 0; if (c->cull) r.cull_face = c->cull == 1 ? 0x405u : 0x404u;
            p = pipes[c->cull] = eng_pipeline_get(layout, &r, eng_render_state_id(&r), rt_fmt, n_targets, &f);
            if (!p) continue;                /* (still being made: as with any other draw, not this time) */
        }
        if (p != bound) { g.be->bind_pipeline(g.be->user, p); bound = p; }
        memcpy(cb + 256 * 4, c->to_screen, 64);
        u0081_own_is(c);
        g.be->bind_vs_constants(g.be->user, cb, ENG_VP_CB_BYTES);
        g.be->draw_buffer(g.be->user, RSX_TOPOLOGY_TRIANGLES, s->buf, 0, s->corners, 16u, s->ib_off, s->indices);
        drawn++;
    }
    u0081_own_is(NULL);
    g.vp_cb_bound = 0;
    u0081_own_drawn(drawn, made);
}
