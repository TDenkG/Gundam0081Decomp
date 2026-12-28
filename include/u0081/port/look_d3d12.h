/* look_d3d12.h -- contact shadows as a step of their own, inside the adjusted copy of the toolkit's rsx_d3d12_engine.c
 * (tools/patch_port.py). They belong on the solid scene, before smoke, fire and beams are drawn over it.
 *
 * The engine only sees draws, so the place in the frame is known by the shaders (src/render/shaders.cpp names them):
 *   gi_scene  something solid: its targets are the ones to shade, once anything else begins
 *   gi_grade  the first one after the solid things makes a small copy of the picture for hot air to bend; smoke follows
 *   gi_dof    the focus pass, whose numbers say how a depth becomes a distance
 * The step is one triangle over the whole picture that multiplies what is there. What makes its own light (gi_picture, solid: the
 * lenses of the suits' eyes and small lamps) gets no shadow: those few draws are done once more after the step. */
enum { LOOK_OTHER, LOOK_SOLID, LOOK_GRADE, LOOK_FOCUS };
typedef struct { u8 kind, fp16, effect, own_light; u16 fmt; } LookPipe;
static LookPipe s_look_pipe[ENG_MAX_PIPES];
static struct { u32 rt, depth, from; float clip[4]; int have_clip, done; u32 made[2], made_from[2]; int failed; } s_look;
/* for resolve_d3d12.h: which targets hold the scene, and how a value there is shown: (value - [0]) * [1] */
static volatile u8 s_look_scene[ENG_MAX_OBJECTS]; static volatile float s_look_shown[2];
extern float u0081_look(void);
extern const char* u0081_contact_shader(void);
/* the draws of things with a light of their own since the depth was cleared, and where what they read is */
#define LOOK_LIGHTS 64
typedef struct { EngRecord r; const void *batch, *vb, *ib, *vs, *ps; u32 seq; } LookLight;
static LookLight s_light[LOOK_LIGHTS]; static u32 s_light_n;
#include "u0081/port/sun_d3d12.h"

static void look_pipeline(u32 h, const char* ps, const rsx_be_render_state* rs, rsx_be_format fmt)
{
    if (!h || h > ENG_MAX_PIPES) return;
    LookPipe* p = &s_look_pipe[h - 1];
    p->fmt = (u16)fmt; p->fp16 = rs->rt_fp16 != 0;
    p->own_light = !rs->blend_enable && rs->depth_test && rs->depth_write && strstr(ps, "= gi_picture(input)") != NULL;
    p->effect = rs->blend_enable && rs->depth_test && !rs->depth_write && rs->alpha_test_enable && !rs->cull_enable;
    p->kind = strstr(ps, "= gi_scene(input)") ? LOOK_SOLID : strstr(ps, "= gi_grade(input)") ? LOOK_GRADE : strstr(ps, "= gi_dof(input)") ? LOOK_FOCUS : LOOK_OTHER;
}
/* Smoke, flames, beams and hot air need no samples of their own: they are soft, and each layer of them was mixed into all four
 * or eight. The game draws them last, after everything solid, the lamps, the sky and the glass: from the first of them on the
 * scene is put together and drawn on with one sample a pixel, until it is cleared. Once in a picture; should something else
 * come after them, the rest of that picture goes as before. s_effects, by target: 0 not yet, 1 now, 2 no more. U0081_EFFECTS_AA=1: all as before. */
static u8 s_effects[ENG_MAX_OBJECTS];
/* The scene's target is cleared. U0081_EFFECTS_TURNS=1: the old way and the new take turns of 20 seconds, to be measured in one run. */
static void look_effects_over(u32 i)
{
    static int turns = -1; static int was = -1; int old = 0;
    if (turns < 0) { const char* e = getenv("U0081_EFFECTS_TURNS"); turns = e && *e == '1'; }
    if (turns && s_look_scene[i]) { old = (int)(GetTickCount64() / 20000 & 1); if (old != was) { was = old; fprintf(stderr, "[effects] from now on %s\n", old ? "every sample, as before" : "one sample a pixel"); } }
    s_effects[i] = old ? 2 : 0;
}
static int look_effect(u32 rt, u32 pipeline, u32 cls)
{
    static int off = -1; if (off < 0) { const char* e = getenv("U0081_EFFECTS_AA"); off = e && *e == '1'; }
    if (off || !rt || rt > ENG_MAX_OBJECTS || !s_look_scene[rt - 1] || !pipeline || pipeline > ENG_MAX_PIPES || s_effects[rt - 1] == 2) return 0;
    if (s_look_pipe[pipeline - 1].effect || cls == (RSX_BE_DRAW_QUAD | RSX_BE_DRAW_NO_DEPTH)) { s_effects[rt - 1] = 1; return 1; }      /* (the second: what the game drew small, laid over the scene) */
    if (s_effects[rt - 1] == 1) { if (cls & RSX_BE_DRAW_NO_DEPTH) return 1; s_effects[rt - 1] = 2; }
    return 0;
}
/* (A light is forgotten when its own depth is cleared, whichever scene is being looked at: in the shop two pictures take turns.) */
static void look_depth_cleared(u32 depth, u32 flags) { if (flags & RSX_BE_CLEAR_DEPTH) { u32 n = 0; for (u32 i = 0; i < s_light_n; i++) if (s_light[i].r.depth != depth) { if (n != i) s_light[n] = s_light[i]; n++; } s_light_n = n; if (depth == s_look.depth) s_look.done = 0; } if ((flags & RSX_BE_CLEAR_DEPTH) && depth == s_sun.depth) sun_frame(); }

/* Where something staged for the batch being recorded is. The memory stays as it is until the card is done with it. */
static const void* look_staged(u32 off, u32 bytes)
{
    if (!bytes) return NULL;
    for (u32 k = (u32)s_wb->chain_n; k-- > 0;) { const EngStage* s = &s_stage[s_wb->chain[k]]; if (off >= s->base) return s->mapped && off - s->base + bytes <= s->cap ? s->mapped + (off - s->base) : NULL; }
    return NULL;
}
/* After a draw went on the list. In the shop the eye is the first thing of a picture, when s_look still speaks of the one before: that being done
 * says nothing about this one, and left out for that the eye flickered. */
static void look_drawn(const EngRecord* r)
{
    if (!r->pipeline || r->pipeline > ENG_MAX_PIPES || !s_look_pipe[r->pipeline - 1].own_light || (s_look.done && s_look.depth == r->depth) || s_light_n >= LOOK_LIGHTS || r->vertex_count > 4096 || r->index_count > 4096 || r->nrt != 1 || !r->depth) return;
    LookLight* l = &s_light[s_light_n]; l->r = *r; l->batch = s_wb; l->seq = s_submit_seq;
    l->vb = r->vbuf ? NULL : look_staged(r->vb_off, r->vertex_count * r->stride); l->ib = r->vbuf ? NULL : look_staged(r->ib_off, r->index_count * (u32)sizeof(u32));
    l->vs = look_staged(r->vs_cb_off, r->vs_cb_bytes); l->ps = look_staged(r->ps_cb_off, r->ps_cb_bytes); s_light_n++;
}
static void look_lights(void)
{
    u32 n = 0;
    for (u32 i = 0; i < s_light_n && s_rec_count + 4 < ENG_MAX_RECORDS; i++) {
        LookLight* l = &s_light[i]; EngRecord q = l->r; if (q.rt[0] != s_look.rt || q.depth != s_look.depth) continue;
        if (l->batch != s_wb || l->seq != s_submit_seq) {            /* its batch is on its way already: once more into this one */
            if (!q.vbuf && (!l->vb || !eng_stage_copy(l->vb, q.vertex_count * q.stride, &q.vb_off))) continue;
            if (!q.vbuf && q.index_count && (!l->ib || !eng_stage_copy(l->ib, q.index_count * (u32)sizeof(u32), &q.ib_off))) continue;
            if (q.vs_cb_bytes && (!l->vs || !eng_stage_copy(l->vs, q.vs_cb_bytes, &q.vs_cb_off))) continue;
            if (q.ps_cb_bytes && (!l->ps || !eng_stage_copy(l->ps, q.ps_cb_bytes, &q.ps_cb_off))) continue;
        }
        q.depth_bias -= 4; q.mv = 0; memset(&q.vis, 0, sizeof q.vis);       /* (the game only draws what is nearer than what is there: by a hair it is) */
        *eng_rec_new() = q; n++;
    }
    static int told; if (n && !told) { told = 1; fprintf(stderr, "[look] %u things with a light of their own, without contact shadows\n", n); }
    s_light_n = 0;
}

static void look_contact(void)
{
    EngObj* t = eng_obj(s_look.rt); EngObj* z = eng_obj(s_look.depth);
    if (!t || !z || !t->res || !z->res || t->gw < 1024 || t->gw != z->gw || t->gh != z->gh) return;      /* (not the reflections' small ones) */
    const LookPipe like = s_look_pipe[s_look.from - 1]; const int slot = like.fp16;
    if (!s_look.made[slot] || s_look.made_from[slot] != like.fmt) {
        rsx_be_render_state rs; memset(&rs, 0, sizeof rs);
        rs.blend_enable = 1; rs.sf_rgb = 0; rs.df_rgb = 0x0300; rs.sf_a = 0; rs.df_a = 1; rs.eq_rgb = rs.eq_a = 0x8006;      /* what is there, times this */
        rs.color_mask = 0x00010101; rs.rt_fp16 = like.fp16; rs.depth_func = 0x0207;
        rsx_vertex_layout_plan l; memset(&l, 0, sizeof l); memset(l.slot_by_attr, 0xFF, sizeof l.slot_by_attr);
        l.mask = 1; l.stride = 16; l.count = 1; l.attrs[0] = 0; l.slot_by_attr[0] = 0;
        s_look.made[slot] = eng_pipeline_create(NULL, "struct VSInput { float4 a0:ATTR0; };\nfloat4 main(VSInput i) : SV_POSITION { return i.a0; }\n",
                                                u0081_contact_shader(), &rs, &l, 16, (rsx_be_format)like.fmt, 1);
        s_look.made_from[slot] = like.fmt;
        if (!s_look.made[slot] && !s_look.failed) { s_look.failed = 1; fprintf(stderr, "[look] the contact shadows' shader could not be made\n"); }
    }
    if (!s_look.made[slot] || s_rec_count + 4 >= ENG_MAX_RECORDS) return;
    const u32 seen = eng_depth_snapshot(NULL, s_look.depth, z->gw, z->gh);
    if (!seen) return;
    static const float corner[12] = { -1, -1, 0, 1,  -1, 3, 0, 1,  3, -1, 0, 1 };
    const EngRecord was = s_pending;
    u32 vb = 0, cb = 0; float number[8] = {0};
    memcpy(number, s_look.clip, 16);
    rsx_be_sampler_desc s; memset(&s, 0, sizeof s);
    u32 tex[RSX_BE_MAX_TEXTURES] = { seen }; rsx_be_sampler_desc smp[RSX_BE_MAX_TEXTURES]; for (u32 i = 0; i < RSX_BE_MAX_TEXTURES; i++) smp[i] = s;
    if (eng_stage_copy(corner, sizeof corner, &vb) && eng_stage_copy(number, sizeof number, &cb)) {
        memset(s_pending.vtex, 0, sizeof s_pending.vtex); memset(s_pending.vsamp, 0xFF, sizeof s_pending.vsamp);
        eng_bind_textures(NULL, tex, smp, 1);
        for (u32 i = 0; i < RSX_BE_MAX_COLOR_TARGETS; i++) s_pending.rt[i] = 0;
        s_pending.rt[0] = s_look.rt; s_pending.nrt = 1; s_pending.depth = s_look.depth; s_pending.pipeline = s_look.made[slot];
        s_pending.ps_cb_off = cb; s_pending.ps_cb_bytes = sizeof number; s_pending.vs_cb_off = cb; s_pending.vs_cb_bytes = sizeof number;
        eng_set_viewport(NULL, 0, 0, (float)t->gw, (float)t->gh); eng_set_scissor(NULL, 0, 0, t->gw, t->gh);
        s_pending.depth_bias = 0; s_pending.depth_slope = 0; s_pending.draw_cls = RSX_BE_DRAW_FULLSCREEN | RSX_BE_DRAW_NO_DEPTH;
        EngRecord* r = eng_rec_new();
        *r = s_pending;
        r->kind = ENG_REC_DRAW; r->topology = RSX_TOPOLOGY_TRIANGLES; r->vbuf = 0; r->vb_off = vb; r->stride = 16; r->vertex_count = 3;
        r->ib_off = 0; r->index_count = 0; r->mv = 0;
        memset(&r->vis, 0, sizeof r->vis);
        static int told; if (!told) { told = 1; fprintf(stderr, "[look] contact shadows: on the solid scene, %ux%u\n", t->w, t->h); }
    }
    s_pending = was;
    eng_obj_release(NULL, seen);
}

/* Before every draw goes on the list. */
static void look_draw(void)
{
    const u32 h = s_pending.pipeline; if (!h || h > ENG_MAX_PIPES) return;
    const int kind = s_look_pipe[h - 1].kind;
    if (kind == LOOK_SOLID && s_pending.nrt == 1 && s_pending.rt[0] && s_pending.depth) {
        if (s_look.depth != s_pending.depth || s_look.rt != s_pending.rt[0]) s_look.done = 0;
        s_look.rt = s_pending.rt[0]; s_look.depth = s_pending.depth; s_look.from = h;
        const EngObj* t = eng_obj(s_look.rt); if (s_look.rt <= ENG_MAX_OBJECTS) s_look_scene[s_look.rt - 1] = t && t->gw >= 1024 && t->gw != t->gh;
    }
    {   /* the battle's own picture, all of it: not the reflections' small ones */
        const EngObj* t = kind == LOOK_SOLID ? eng_obj(s_pending.rt[0]) : NULL;
        sun_draw(kind == LOOK_SOLID, t && s_pending.nrt == 1 && s_pending.depth && t->gw >= 1024 && t->gw != t->gh && s_pending.vp[0] == 0.0f && s_pending.vp[1] == 0.0f && s_pending.vp[2] == (float)t->gw && s_pending.vp[3] == (float)t->gh);
    }
    if (kind == LOOK_GRADE && !s_look.done && s_look.rt && s_look.have_clip) {
        s_look.done = 1;
        if ((int)u0081_look() & 1) { look_contact(); look_lights(); }
    } else if (kind == LOOK_FOCUS && s_pending.ps_cb_bytes >= 48) {
        memcpy(s_look.clip, (const u8*)eng_stage_ptr(s_pending.ps_cb_off) + 32, 16); s_look.have_clip = 1;                 /* fp_constants[2] */
        if (s_pending.ps_cb_bytes >= 96) { const float* phdr = (const float*)((const u8*)eng_stage_ptr(s_pending.ps_cb_off) + 80); s_look_shown[0] = phdr[2]; s_look_shown[1] = phdr[1];   /* fp_constants[5] */
            static int told; if (!told) { told = 1; fprintf(stderr, "[look] the scene is shown as (value - %.3f) * %.3f\n", phdr[2], phdr[1]); } }
    }
}
