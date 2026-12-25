/* resolve_d3d12.h -- the multisampled scene into one value a pixel, inside the adjusted copy of the toolkit's
 * rsx_d3d12_engine.c (tools/patch_port.py).
 *
 * The scene is kept darker than it is shown so that it can hold more than white (render/scene.hlsl.h, phdr). A plain average
 * of the samples is taken before the cut at white: sunlit armour is so far above it that a dark strip covering half a
 * pixel left the pixel white, and one covering most of it black -- dots, however many samples. Here the samples are cut at
 * white first, colour by colour, which gives the average of what they would be shown as. Where all of them are above white
 * the plain average stays, for the glow. */
static ID3D12PipelineState* resolve_pso(DXGI_FORMAT f)
{
    static struct { DXGI_FORMAT f; u32 samples; ID3D12PipelineState* pso; } made[12]; static u32 n;
    for (u32 i = 0; i < n; i++) if (made[i].f == f && made[i].samples == s_ms_n) return made[i].pso;
    if (n == 12 || !s_helper_vs_blob) return NULL;
    static const char kText[] =
        "#define SAMPLES %u\n"
        "Texture2DMS<float4, SAMPLES> src : register(t0);\n"
        "cbuffer B : register(b0) { float4 shown; };\n"
        "float4 main(float4 pos : SV_Position) : SV_Target {\n"
        "    float3 sum = 0, cut = 0, low = 1e9; float a = 0;\n"
        "    for (uint i = 0; i < SAMPLES; i++) {\n"
        "        const float4 c = src.Load(int2(pos.xy), i);\n"
        "        const float3 s = (c.xyz - shown.x) * shown.y;\n"
        "        sum += s; cut += min(s, 1.0); low = min(low, s); a += c.w;\n"
        "    }\n"
        "    return float4((low < 1.0 ? cut : sum) / SAMPLES / shown.y + shown.x, a / SAMPLES);\n"
        "}\n";
    char text[sizeof kText + 8]; const int len = snprintf(text, sizeof text, kText, s_ms_n);
    ID3DBlob* ps = eng_compile(text, (u32)len, "main", "ps_5_0", "scene resolve");
    made[n].f = f; made[n].samples = s_ms_n; made[n].pso = ps ? eng_helper_pso(s_helper_vs_blob, ps, f) : NULL;
    RELEASE(ps);
    if (!made[n].pso) fprintf(stderr, "[look] the scene's samples are averaged plainly\n");
    return made[n++].pso;
}
/* 1 when done; 0: not the scene, the toolkit's own way. */
static int resolve_scene(u32 h, EngObj* o, u32 x0, u32 y0, u32 x1, u32 y1)
{
    if (h > ENG_MAX_OBJECTS || !s_look_scene[h - 1] || s_look_shown[1] <= 1.0f) return 0;
    ID3D12PipelineState* pso = resolve_pso(o->fmt);
    if (!pso) return 0;
    res_transition(o->ms, &o->ms_state, D3D12_RESOURCE_STATE_PIXEL_SHADER_RESOURCE);
    res_transition(o->res, &o->state, D3D12_RESOURCE_STATE_RENDER_TARGET);
    bar_flush();
    const float shown[4] = { s_look_shown[0], s_look_shown[1], 0, 0 };
    eng_helper_constants(shown, 4);
    const float vp[4] = { 0, 0, (float)o->w, (float)o->h }; const int rect[4] = { (int)x0, (int)y0, (int)(x1 - x0), (int)(y1 - y0) };
    eng_fullscreen_pass_at(pso, obj_rtv(h), o->w, o->h, obj_srv_ms(h), vp, rect);
    return 1;
}
