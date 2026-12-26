/* sun_d3d12.h -- suits in their own shadow, inside the adjusted copy of the toolkit's rsx_d3d12_engine.c (tools/patch_port.py).
 *
 * The game's shadow map is one for the whole view and holds simple stand-ins of the suits, 3 to 5 texels to a metre, so only
 * the ground looks at it. This draws the suits as they are seen once more, from the sun, into a map of this port's own: one half
 * for the nearest suit (26 m across), one for everything about (180 m). The suits then look themselves up in it, and the ground
 * near them looks there first (kSun in render/upgrades.hlsl.h).
 *
 * The map has to come before the first solid thing, and only after the last one is it known who is in the picture. So a place is
 * kept in the list (ENG_REC_SUN) and the list is held back from the encoder until the solid things are over: sun_close then fills in
 * the numbers. What the sun and the camera are is read from the draws themselves:
 *   the ground's vertex numbers hold the way to the sun, its pixel numbers the colour of a shadow (w: how much of it)
 *   anything standing holds its place and its place times the camera; one undoes the other
 * Included twice: with SUN_ENCODE for the part that writes the command list. */
#ifndef SUN_ENCODE
#define SUN_SIZE 2048u                                   /* a half's width; the map is two of them side by side */
static const float kSunNear = 13.0f, kSunFar = 90.0f, kSunDeep = 250.0f;
enum { SUN_CASTS = 1, SUN_READS = 2, SUN_BOUND = 4 };
typedef struct { float to[3][4], axis[3][4], tile[2][4], dark[4], light[4], px[4], none[4]; } SunNumbers;      /* cbuffer Sun: 208 bytes, 256 with the rest */
typedef struct { u8 use; short light_row, dark_row, place_row; ID3DBlob* vs; ID3D12PipelineState* pso; int failed; } SunPipe;
static SunPipe s_sun_pipe[ENG_MAX_PIPES];
static struct {
    int phase;                                           /* 0: no solid thing yet, 1: gathering (the list is held back), 2: the numbers are known */
    u32 map, cb, seq, marker, casts, learnt; u8* mapped; int samp, have_cam, failed; u32 depth, rt;
    float light[3], dark[4];
    double inv[3][3], b[3], eye[3], ahead[3];            /* (x, y, w) of the picture -> the world */
    float at[256][4]; u32 nat;                           /* where the pieces of suits are; w: how far in front */
    SunNumbers n;
} s_sun = { 0, 0, 0, ~0u, 0, 0, 1000, NULL, -1 };
static void eng_submit(u32 present_surface, int wait); static int eng_sampler_slot(const rsx_be_sampler_desc* d, int aniso_ok);

static int sun_row(const char* text, const char* after)  /* the row in "after ... [row]" */
{
    const char* p = strstr(text, after); if (!p) return -1;
    p = strchr(p + strlen(after), '['); return p ? atoi(p + 1) : -1;
}
/* A new recipe: is it a suit's, or the ground's? Suits get a second state that only leaves their depth, seen from the sun. */
static void sun_pipeline(u32 h, const char* vs, const char* ps)
{
    if (!h || h > ENG_MAX_PIPES) return;
    SunPipe* p = &s_sun_pipe[h - 1]; memset(p, 0, sizeof *p); p->light_row = p->dark_row = -1;
    p->place_row = strstr(vs, "vp_c[266]") && strstr(vs, "vp_c[273]") ? 266 : strstr(vs, "vp_c[256]") && strstr(vs, "vp_c[263]") ? 256 : 0;
    /* What bends (its joints are a table) has the way from the world to the camera in the first four and the lens in the next: taken for
     * a place, the camera came out as far off as the world's middle, and every shadow fell the wrong way until something else was drawn first. */
    if (strstr(vs, "vp_c[(")) p->place_row = 0;
    if (!strstr(ps, "cbuffer Sun ")) return;
    p->use = SUN_BOUND | SUN_READS;
    if (strstr(ps, "#define HAS_shadow_map 1") && strstr(ps, "#define TWO_LAYERS 1")) {      /* the ground fades its shadows by how far along the light they are */
        const char* d = vs;
        while ((d = strstr(d, "vp_dot3(")) != NULL) {
            const char* e = strchr(d, ';'); const char* c = strstr(d, "vp_c["); d += 8;
            if (c && e && c < e) { p->light_row = (short)atoi(c + 5); break; }
        }
        p->dark_row = (short)sun_row(ps, "#define shdc fp_constants");
    }
    if (!strstr(ps, "#define UP_SUIT 1")) return;
    static const char at[] = "    Out.pos = float4(_p.xyz * vp_posscale.xyz + _p.w * vp_posoffset.xyz, _p.w);\n";
    static const char head[] = "cbuffer Sun : register(b2) { float4 u_to[3]; };\n";
    static const char then[] = "    { const float4 q = float4(Out.pos.x, Out.pos.y, Out.pos.w, 1.0); Out.pos = float4(dot(u_to[0], q), dot(u_to[1], q), dot(u_to[2], q), 1.0); }\n";
    const char* c = strstr(vs, at); if (!c) return;
    char* s = (char*)malloc(strlen(vs) + sizeof head + sizeof then); if (!s) return;
    const size_t k = (size_t)(c - vs) + sizeof at - 1;
    strcpy(s, head); strncat(s, vs, k); strcat(s, then); strcat(s, vs + k);
    p->vs = eng_shader(s, 0, "vp"); free(s);
    if (p->vs) p->use |= SUN_CASTS;
}
static HRESULT eng_create_pso(const D3D12_GRAPHICS_PIPELINE_STATE_DESC* pd, ID3D12PipelineState** out);
static ID3D12PipelineState* sun_pso(u32 pipeline)        /* made with the recipe, on its thread; the encoder finds it, or makes it */
{
    SunPipe* p = &s_sun_pipe[pipeline - 1];
    if (p->pso || p->failed || !p->vs) return p->pso;
    const EngPipeline* e = &s_pipe[pipeline - 1];
    D3D12_GRAPHICS_PIPELINE_STATE_DESC pd = e->desc;
    pd.InputLayout.pInputElementDescs = pd.InputLayout.NumElements ? e->il : NULL;
    pd.VS.pShaderBytecode = CALL0(p->vs, GetBufferPointer); pd.VS.BytecodeLength = CALL0(p->vs, GetBufferSize);
    pd.PS.pShaderBytecode = NULL; pd.PS.BytecodeLength = 0;
    pd.NumRenderTargets = 0; for (u32 i = 0; i < 8; i++) pd.RTVFormats[i] = DXGI_FORMAT_UNKNOWN;
    memset(&pd.BlendState, 0, sizeof pd.BlendState);
    memset(&pd.DepthStencilState, 0, sizeof pd.DepthStencilState);
    pd.DepthStencilState.DepthEnable = TRUE; pd.DepthStencilState.DepthWriteMask = D3D12_DEPTH_WRITE_MASK_ALL; pd.DepthStencilState.DepthFunc = D3D12_COMPARISON_FUNC_LESS;
    pd.DSVFormat = ENG_DEPTH_FMT;
    pd.RasterizerState.CullMode = D3D12_CULL_MODE_NONE; pd.RasterizerState.DepthClipEnable = TRUE;
    pd.RasterizerState.DepthBias = 0; pd.RasterizerState.SlopeScaledDepthBias = 1.0f;
    pd.SampleDesc.Count = 1; pd.SampleDesc.Quality = 0; pd.PrimitiveTopologyType = D3D12_PRIMITIVE_TOPOLOGY_TYPE_TRIANGLE;
    ID3D12PipelineState* pso = NULL;
    const HRESULT hr = CALL(s_dev, CreateGraphicsPipelineState, &pd, &IID_ID3D12PipelineState, (void**)&pso);
    if (FAILED(hr)) { p->failed = 1; fprintf(stderr, "[sun] a suit's shadow state could not be made: 0x%08lX\n", (long)hr); return NULL; }
    if (InterlockedCompareExchangePointer((void* volatile*)&p->pso, pso, NULL)) RELEASE(pso);
    return p->pso;
}

static const float* sun_staged(u32 off, u32 bytes)       /* what was staged for the draw being recorded */
{
    if (!bytes) return NULL;
    for (int i = (int)s_wb->chain_n - 1; i >= 0; i--) { const EngStage* s = &s_stage[s_wb->chain[i]]; if (off >= s->base && off - s->base + bytes <= s->cap) return (const float*)(s->mapped + (off - s->base)); }
    return NULL;
}
static double dot3(const double* a, const double* b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }

/* A standing thing's place (rows 256 or 266, by its program) and that times the camera (four rows on). NULL if it has none. */
static const float* sun_place(const float* c, int k)
{
    for (; k; k = 0) {
        const float* w = c + k * 4; double l = 0;
        if (w[3] != 0.0f || w[7] != 0.0f || w[11] != 0.0f || w[15] != 1.0f) continue;
        for (int i = 0; i < 3; i++) l += w[i] * w[i];
        if (l < 0.01 || l > 100.0) continue;
        if (s_sun.have_cam) return w;
        /* the camera: inverse of the place, times the other */
        double m[3][3], v[3][3], b[3]; const float* p = w + 16; const float* scale = c + 2048;
        const double d = w[0] * ((double)w[5] * w[10] - (double)w[6] * w[9]) - w[1] * ((double)w[4] * w[10] - (double)w[6] * w[8]) + w[2] * ((double)w[4] * w[9] - (double)w[5] * w[8]);
        if (fabs(d) < 1e-6) continue;
        if (fabs((double)p[15]) < 1e-3) continue;        /* a lens by itself: nothing real stands exactly at the camera */
        for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) {
            const int r1 = (j + 1) % 3, r2 = (j + 2) % 3, c1 = (i + 1) % 3, c2 = (i + 2) % 3;
            m[i][j] = ((double)w[r1 * 4 + c1] * w[r2 * 4 + c2] - (double)w[r1 * 4 + c2] * w[r2 * 4 + c1]) / d;
        }
        for (int j = 0; j < 3; j++) {                    /* x, y, w as they leave the vertex program */
            const int col = j == 2 ? 3 : j;
            double q[4]; for (int r = 0; r < 4; r++) q[r] = j == 2 ? p[r * 4 + 3] : (double)p[r * 4 + col] * scale[j] + (double)p[r * 4 + 3] * scale[4 + j];
            for (int i = 0; i < 3; i++) v[i][j] = m[i][0] * q[0] + m[i][1] * q[1] + m[i][2] * q[2];
            b[j] = q[3] - (w[12] * v[0][j] + w[13] * v[1][j] + w[14] * v[2][j]);
        }
        const double x[3] = { v[0][0], v[1][0], v[2][0] }, y[3] = { v[0][1], v[1][1], v[2][1] }, z[3] = { v[0][2], v[1][2], v[2][2] };
        const double lx = sqrt(dot3(x, x)), ly = sqrt(dot3(y, y));
        if (fabs(dot3(z, z) - 1.0) > 4e-3 || lx < 0.1 || ly < 0.1 || fabs(dot3(x, z)) > 1e-2 * lx || fabs(dot3(y, z)) > 1e-2 * ly || fabs(dot3(x, y)) > 1e-2 * lx * ly) continue;   /* not a camera */
        /* its three directions are square to each other, so the inverse is each over its length squared */
        for (int i = 0; i < 3; i++) { s_sun.inv[0][i] = x[i] / (lx * lx); s_sun.inv[1][i] = y[i] / (ly * ly); s_sun.inv[2][i] = z[i]; s_sun.ahead[i] = z[i]; s_sun.b[i] = b[i]; }
        for (int i = 0; i < 3; i++) s_sun.eye[i] = -(b[0] * s_sun.inv[0][i] + b[1] * s_sun.inv[1][i] + b[2] * s_sun.inv[2][i]);
        s_sun.have_cam = 1;
        return w;
    }
    return NULL;
}

/* The solid things are over: where the map looks, and the list may go. */
static void sun_close(void)
{
    if (s_sun.phase != 1) return;
    s_sun.phase = 2;
    SunNumbers* n = &s_sun.n; memset(n, 0, sizeof *n);
    double z[3] = { -s_sun.light[0], -s_sun.light[1], -s_sun.light[2] }, x[3], y[3];
    const double up[3] = { fabs(z[1]) > 0.98, fabs(z[1]) <= 0.98, 0 };
    x[0] = up[1] * z[2] - up[2] * z[1]; x[1] = up[2] * z[0] - up[0] * z[2]; x[2] = up[0] * z[1] - up[1] * z[0];
    const double l = sqrt(dot3(x, x)); for (int i = 0; i < 3; i++) x[i] /= l;
    y[0] = z[1] * x[2] - z[2] * x[1]; y[1] = z[2] * x[0] - z[0] * x[2]; y[2] = z[0] * x[1] - z[1] * x[0];
    if (s_sun.have_cam && s_sun.casts) {
        const double* ax[3] = { x, y, z };
        double mid[3], near_[3] = { 0, 0, 0 };
        for (int i = 0; i < 3; i++) mid[i] = s_sun.eye[i] + s_sun.ahead[i] * 70.0;
        /* the nearest suit: its pieces lie around the nearest piece */
        int first = -1; double count = 0;
        for (u32 i = 0; i < s_sun.nat; i++) if (s_sun.at[i][3] > 0.0f && (first < 0 || s_sun.at[i][3] < s_sun.at[first][3])) first = (int)i;
        for (u32 i = 0; first >= 0 && i < s_sun.nat; i++) {
            double d = 0; for (int k = 0; k < 3; k++) { const double e = s_sun.at[i][k] - s_sun.at[first][k]; d += e * e; }
            if (d < 144.0) { count++; for (int k = 0; k < 3; k++) near_[k] += s_sun.at[i][k]; }
        }
        double c[2][3];
        for (int k = 0; k < 3; k++) {
            c[1][k] = dot3(mid, ax[k]); c[0][k] = count ? (near_[0] * ax[k][0] + near_[1] * ax[k][1] + near_[2] * ax[k][2]) / count : c[1][k];
            if (k < 2) for (int t = 0; t < 2; t++) { const double texel = 2.0 * (t ? kSunFar : kSunNear) / SUN_SIZE; c[t][k] = floor(c[t][k] / texel + 0.5) * texel; }      /* in whole texels, so that edges stand still */
        }
        for (int k = 0; k < 3; k++) {
            const double r = k == 2 ? 2.0 * kSunDeep : kSunFar; double at = 0;
            for (int j = 0; j < 3; j++) { const double a = dot3(s_sun.inv[j], ax[k]); n->to[k][j] = (float)(a / r); at -= s_sun.b[j] * a; }
            n->to[k][3] = (float)((at - c[1][k]) / r + (k == 2 ? 0.5 : 0.0));
            for (int j = 0; j < 3; j++) n->axis[k][j] = (float)(ax[k][j] / r);
        }
        n->tile[0][0] = (float)((c[0][0] - c[1][0]) / kSunFar); n->tile[0][1] = (float)((c[0][1] - c[1][1]) / kSunFar); n->tile[0][2] = kSunFar / kSunNear; n->tile[0][3] = 2.0f * kSunNear / SUN_SIZE;
        n->tile[1][2] = 1.0f; n->tile[1][3] = 2.0f * kSunFar / SUN_SIZE;
        memcpy(n->dark, s_sun.dark, 16); memcpy(n->light, s_sun.light, 12);
        const EngObj* t = eng_obj(s_look.rt);
        if (t && t->w && t->h) { n->px[0] = 2.0f / t->w; n->px[1] = 2.0f / t->h; n->light[3] = 1.0f; }
        static int told; if (!told) { told = 1; fprintf(stderr, "[sun] suits' shadows: %u pieces, sun %.3f %.3f %.3f, shadow colour %.2f %.2f %.2f x%.2f, nearest suit %.0f away\n", s_sun.casts, s_sun.light[0], s_sun.light[1], s_sun.light[2],
                                                 s_sun.dark[0], s_sun.dark[1], s_sun.dark[2], s_sun.dark[3], first >= 0 ? s_sun.at[first][3] : 0.0f); }
    }
    if (s_sun.mapped) memcpy(s_sun.mapped, n, sizeof *n);
    s_wb->rec[s_sun.marker].index_count = s_sun.casts;
}
static void sun_frame(void) { sun_close(); s_sun.phase = 0; }                       /* the scene's depth is cleared: a new picture */
static int sun_holds(void) { return s_sun.phase == 1; }

static void sun_open(void)
{
    if (!s_sun.map) {
        s_sun.map = s_sun.failed ? 0 : eng_depth_target_create_host(SUN_SIZE * 2, SUN_SIZE, SUN_SIZE * 2, SUN_SIZE);
        if (!s_sun.map) { if (!s_sun.failed) fprintf(stderr, "[sun] no room for the suits' shadow map\n"); s_sun.failed = 1; s_sun.phase = 2; return; }
        /* One size whatever the resolution: without a size of the game's, eng_rescale leaves it alone. It made the map again larger, only a
         * part of it was drawn on, and after a change of resolution while playing every suit's shadow came out small and off its place. */
        s_obj[s_sun.map - 1].gw = s_obj[s_sun.map - 1].gh = 0;
        rsx_be_sampler_desc d; memset(&d, 0, sizeof d); d.wrap_s = d.wrap_t = d.wrap_r = 3;      /* to the edge */
        s_sun.samp = eng_sampler_slot(&d, 0);
    }
    if (s_rec_count + 512 >= ENG_MAX_RECORDS || !eng_stage_reserve(256, &s_sun.cb)) { s_sun.phase = 2; return; }
    s_sun.mapped = eng_stage_ptr(s_sun.cb); memset(s_sun.mapped, 0, 256);
    s_sun.seq = s_submit_seq; s_sun.casts = s_sun.nat = 0; s_sun.have_cam = 0;
    s_sun.marker = s_rec_count;
    EngRecord* r = eng_rec_new(); memset(r, 0, sizeof *r);
    r->kind = ENG_REC_SUN; r->depth = s_sun.map; r->sun_cb = s_sun.cb; r->sun = SUN_BOUND | SUN_READS;
    s_sun.phase = 1;                                     /* (after eng_rec_new, which may give the list so far away) */
}

/* Before every draw goes on the list (look_draw). main_: a solid thing in the battle's own picture. */
static void sun_draw(int solid, int main_)
{
    s_pending.sun = 0; s_pending.sun_cb = 0;
    if (s_sun.map && s_pending.tex[9] == s_sun.map) { s_pending.tex[9] = 0; s_pending.samp[9] = -1; }
    const SunPipe* p = &s_sun_pipe[s_pending.pipeline - 1];
    if (!solid || !main_) {
        if (s_sun.phase != 1 || s_pending.depth != s_sun.depth || s_pending.rt[0] != s_sun.rt) sun_close();      /* (signs and the sky come in between) */
        if (p->use) s_pending.sun = SUN_BOUND;
        return;
    }
    if (s_pending.depth != s_sun.depth) { sun_frame(); s_sun.depth = s_pending.depth; }
    s_sun.rt = s_pending.rt[0];
    const int on = ((int)u0081_look() & 2) != 0;
    const float* c = on && s_pending.vs_cb_bytes >= 8240 ? sun_staged(s_pending.vs_cb_off, 8240) : NULL;
    if (s_sun.phase == 0) { s_sun.learnt++; if (on && s_sun.learnt < 60) sun_open(); else s_sun.phase = 2; if (s_sun.phase == 2) memset(&s_sun.n, 0, sizeof s_sun.n); }
    if (c && p->light_row >= 0 && p->dark_row >= 0 && s_pending.ps_cb_bytes >= (u32)p->dark_row * 16 + 16) {
        const float* l = c + p->light_row * 4; const float* d = sun_staged(s_pending.ps_cb_off, s_pending.ps_cb_bytes);
        const float len = l[0] * l[0] + l[1] * l[1] + l[2] * l[2];
        if (d && len > 0.98f && len < 1.02f && l[1] > 0.05f) { memcpy(s_sun.light, l, 12); memcpy(s_sun.dark, d + p->dark_row * 4, 16); s_sun.learnt = 0; }
    }
    if (!p->use) return;
    s_pending.sun = SUN_BOUND;
    if (s_sun.phase == 1 && c) {
        const float* at = sun_place(c, p->place_row);
        if ((p->use & SUN_CASTS) && s_sun.casts < 400) {
            s_pending.sun |= SUN_CASTS; s_sun.casts++;
            if (at && s_sun.nat < 256 && s_sun.have_cam) {
                float* q = s_sun.at[s_sun.nat++]; double w = 0;
                for (int i = 0; i < 3; i++) { q[i] = at[12 + i]; w += (at[12 + i] - s_sun.eye[i]) * s_sun.ahead[i]; }
                q[3] = (float)w;
            }
        }
    } else if (s_sun.phase == 2 && on && s_sun.n.light[3] != 0.0f && s_sun.seq != s_submit_seq) {      /* the list was given away in between: the numbers once more for the new one */
        if (!eng_stage_reserve(256, &s_sun.cb)) return;
        u8* m = eng_stage_ptr(s_sun.cb); memset(m, 0, 256); memcpy(m, &s_sun.n, sizeof s_sun.n); s_sun.seq = s_submit_seq;
    }
    if ((p->use & SUN_READS) && s_sun.seq == s_submit_seq && (s_sun.phase == 1 || s_sun.n.light[3] != 0.0f)) {
        s_pending.sun |= SUN_READS; s_pending.sun_cb = s_sun.cb; s_pending.tex[9] = s_sun.map; s_pending.samp[9] = s_sun.samp;
    }
}

#else   /* ---- the command list ---------------------------------------------------------------------------------- */
static void sun_bind(const EngRecord* r) { if (r->sun) CALL(s_list, SetGraphicsRootConstantBufferView, 6, eng_cb_va(r->sun_cb, r->sun & SUN_READS ? 256u : 0u)); }

/* The map, at its place in the list: every suit among the records after it, once for each half. */
static void sun_encode(const EngRecord* m, const EngRecord* end)
{
    EngObj* z = eng_owner(m->depth); if (!z || !z->has_dsv) return;
    obj_transition(m->depth, D3D12_RESOURCE_STATE_DEPTH_WRITE); bar_flush();
    const D3D12_CPU_DESCRIPTOR_HANDLE dsv = obj_dsv(m->depth);
    CALL(s_list, ClearDepthStencilView, dsv, D3D12_CLEAR_FLAG_DEPTH, 1.0f, 0, 0, NULL);
    const EngStage* st = eng_stage_at(m->sun_cb);
    const SunNumbers* n = st ? (const SunNumbers*)(st->mapped + (m->sun_cb - st->base)) : NULL;
    if (!n || n->light[3] == 0.0f) return;
    const float near_[4] = { n->tile[0][0], n->tile[0][1], n->tile[0][2], 0 };
    eng_use_main_rootsig();
    CALL(s_list, OMSetRenderTargets, 0, NULL, FALSE, &dsv);
    sun_bind(m);
    CALL(s_list, IASetPrimitiveTopology, D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
    ID3D12PipelineState* had = NULL;
    for (int t = 0; t < 2; t++) {
        /* the numbers are the wide half's; the near one is a part of it, made larger */
        const float s = t ? 1.0f : near_[2], size = SUN_SIZE * s, cx = t ? 0.0f : near_[0], cy = t ? 0.0f : near_[1];
        const D3D12_VIEWPORT vp = { t * (float)SUN_SIZE + SUN_SIZE * 0.5f - size * 0.5f * (1.0f + cx), SUN_SIZE * 0.5f - size * 0.5f * (1.0f - cy), size, size, 0.0f, 1.0f };
        const D3D12_RECT sc = { (LONG)(t * SUN_SIZE), 0, (LONG)((t + 1) * SUN_SIZE), (LONG)SUN_SIZE };
        CALL(s_list, RSSetViewports, 1, &vp); CALL(s_list, RSSetScissorRects, 1, &sc);
        u32 left = m->index_count;
        for (const EngRecord* r = m + 1; r < end && left; r++) {
            if (r->kind != ENG_REC_DRAW || !(r->sun & SUN_CASTS)) continue;
            left--;
            if (r->topology != RSX_TOPOLOGY_TRIANGLES && r->topology != RSX_TOPOLOGY_TRIANGLE_STRIP) continue;
            ID3D12PipelineState* pso = sun_pso(r->pipeline);
            D3D12_GPU_VIRTUAL_ADDRESS vb, ib; u32 vleft;
            if (!pso || !eng_draw_buffers(r, &vb, &ib, &vleft)) continue;
            if (pso != had) { CALL(s_list, SetPipelineState, pso); had = pso; }
            CALL(s_list, IASetPrimitiveTopology, topo_d3d(r->topology));
            D3D12_VERTEX_BUFFER_VIEW vbv = { vb, vleft, r->stride };
            if (vbv.SizeInBytes > (u64)r->vertex_count * r->stride && !r->index_count) vbv.SizeInBytes = r->vertex_count * r->stride;
            CALL(s_list, IASetVertexBuffers, 0, 1, &vbv);
            CALL(s_list, SetGraphicsRootConstantBufferView, 0, eng_cb_va(r->vs_cb_off, r->vs_cb_bytes));
            if (r->index_count) {
                D3D12_INDEX_BUFFER_VIEW ibv = { ib, r->index_count * 4u, DXGI_FORMAT_R32_UINT };
                CALL(s_list, IASetIndexBuffer, &ibv);
                CALL(s_list, DrawIndexedInstanced, r->index_count, 1, 0, 0, 0);
            } else CALL(s_list, DrawInstanced, r->vertex_count, 1, 0, 0);
        }
    }
    s_cur_pso = NULL; s_cur_targets_valid = 0; s_cur_topo = D3D_PRIMITIVE_TOPOLOGY_UNDEFINED;
}
#endif
