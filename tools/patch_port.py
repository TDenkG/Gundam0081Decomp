"""Copies of the recomp's own port files with the decomp build's changes:

    patch_port.py PROJECT_DIR OUT_DIR TOOLKIT_VIDEO_DIR

hdtex.cpp     F9 no longer switches HD textures; the startup window and Main Options do.
launcher.cpp  has more settings (ultrawide, LOD distance, draw distance, contact shadows, suit shadows, anti-aliasing), a line about
              the keys, and hands its choices to Main Options (src/port/settings_window.cpp).

rsx_d3d12_engine.c  (the toolkit's) a memory leak: each new polygon-offset slope made
              new pipeline states, and past 512 they were never freed. This game's
              shadows change the slope nearly every frame: 3.6 GB a minute.
              And the sky's depth read as the nearest instead of the furthest, which
              hid every soft-edged effect in front of it.
              And its thread for writing the command lists is on by default with four
              or more logical processors, at any resolution (RSX_ENCODE_THREAD=0: off).

rsx_capture.c (the toolkit's) the frame recorder writes through src/port/frame_record.cpp,
              starts with F11 and can be used more than once in a run.

The recomp's files are only read. Stops if a file no longer has the text it
expects, so a change there can't be missed silently."""
import os, sys
CHANGES = {
    "hdtex.cpp": [
        # Main Options asks for one or the other (src/port/settings_window.cpp); the pack is looked for when it is first wanted
        ("void poll()\n{\n    if (g_dir.empty() || g_pack.empty()) return;\n",
         "std::atomic<int> g_wanted{-1};\n\nvoid poll()\n{\n"
         "    const int want = g_wanted.exchange(-1);\n"
         "    if (want >= 0 && (want != 0) != g_on.load()) {\n"
         "        if (want && (g_dir.empty() || g_pack.empty())) start(nullptr);\n"
         "        else { g_on = want != 0; rsx_draw_engine_texture_standins_changed(); }\n"
         "        fprintf(stderr, \"[hdtex] now %s textures\\n\", g_on ? \"HD\" : \"original\");\n"
         "    }\n"
         "    if (g_dir.empty() || g_pack.empty()) return;\n"),
        ("const bool down = (GetAsyncKeyState(VK_F9) & 0x8000) != 0;",
         "const bool down = false;   /* decomp build: in Main Options */"),
        ("}  // namespace\n\n#endif /* _WIN32 */", "}  // namespace\n\nextern \"C\" void u0081_hdtex_want(int on) { g_wanted = on != 0; }\n\n#endif /* _WIN32 */"),
        (" (F9 switches HD/original)", ""),
    ],
    "launcher.cpp": [
        # what the startup window begins with, without launcher_settings.ini: as the original, but filling the screen
        ("int scale = 2;      /* 1440p */", "int scale = 0;      /* 720p */"),
        ("int display = 0;    /* windowed */", "int display = 1;    /* borderless fullscreen */"),
        ("int tex = 1;        /* HD */", "int tex = 0;        /* original */"),
        # "low" is the game's own drawing (its shadow map and one look into it; it asks for no anisotropic filtering anywhere): the
        # original, and what a fresh start has. The words in the settings file stay, so one from before still counts.
        ('    { "High",                          "high" },\n    { "Low (laptops, weak graphics)",  "low" },\n',
         '    { "Original",  "low" },\n    { "High",      "high" },\n'),
        ("int gfx = 0;        /* high */", "int gfx = 0;        /* original */"),
        ('if (s.gfx == 1) _putenv_s("RSX_ANISO", "1");', 'if (!strcmp(kGfx[s.gfx].value, "low")) _putenv_s("RSX_ANISO", "1");'),
        # more settings, kept with the decomp's own (src/port/display_settings.cpp)
        ('extern "C" { int g_u0081_fps60 = 0; }',
         'extern "C" { int g_u0081_fps60 = 0; int u0081_display_get(int); void u0081_display_set(int, int); void u0081_display_save(void); void u0081_keys_beside(void*); int u0081_keys_message(void*); const char* u0081_keys_line(void); }'),
        ('    { "60 FPS",                "60" },\n',
         '    { "60 FPS",                "60" },\n    { "120 FPS",               "120" },\n    { "144 FPS",               "144" },\n    { "165 FPS",               "165" },\n'),
        ('g_u0081_fps60 = f && !strcmp(f, "60");', 'g_u0081_fps60 = f && atoi(f) >= 60;   /* above 60 the game goes on at 60: src/port/smooth.cpp draws the pictures between */'),
        ("template <size_t N> int count(const Choice (&)[N]) { return (int)N; }",
         'const Choice kShape[] = { { "Off", "0" }, { "On", "1" } }; const Choice kSuits[] = { { "Off (original)", "0" }, { "On", "1" } };'
         ' const Choice kDetail[] = { { "1x (original)", "1" }, { "2x", "2" }, { "4x", "4" }, { "Unlimited", "0" } };'
         ' const Choice kDistance[] = { { "1x (original)", "1" }, { "1.5x", "15" }, { "2x", "2" }, { "Unlimited", "0" } };'
         ' const Choice kSamples[] = { { "Off (original)", "0" }, { "2x", "2" }, { "4x", "4" }, { "8x", "8" } }; const Choice kRenderer[] = { { "New", "1" }, { "Original", "0" } };'
         " template <size_t N> constexpr int count(const Choice (&)[N]) { return (int)N; } template <size_t N> int option_now(const Choice (&list)[N], int option) { const int v = u0081_display_get(option);"
         " for (size_t i = 0; i < N; i++) if (atoi(list[i].value) == v) return (int)i; return 0; }"),
        ("ID_TEX, ID_GFX, ID_SKIP,", "ID_TEX, ID_GFX, ID_SHAPE, ID_DETAIL, ID_DISTANCE, ID_CONTACT, ID_SUITS, ID_AA, ID_RENDERER, ID_KEYLINE, ID_SKIP,"),
        ("    if ((v = combo_sel(w, ID_GFX)) >= 0) g_s.gfx = v;",
         "    if ((v = combo_sel(w, ID_GFX)) >= 0) g_s.gfx = v;"
         " if ((v = combo_sel(w, ID_SHAPE)) >= 0) u0081_display_set(1, atoi(kShape[v].value));"
         " if ((v = combo_sel(w, ID_DETAIL)) >= 0) u0081_display_set(3, atoi(kDetail[v].value));"
         " if ((v = combo_sel(w, ID_DISTANCE)) >= 0) u0081_display_set(4, atoi(kDistance[v].value));"
         " if ((v = combo_sel(w, ID_CONTACT)) >= 0) u0081_display_set(5, atoi(kShape[v].value));"
         " if ((v = combo_sel(w, ID_SUITS)) >= 0) u0081_display_set(6, atoi(kSuits[v].value));"
         " if ((v = combo_sel(w, ID_AA)) >= 0) u0081_display_set(11, atoi(kSamples[v].value));"
         " if ((v = combo_sel(w, ID_RENDERER)) >= 0) u0081_display_set(12, atoi(kRenderer[v].value));"),
        ('        add_combo(w, 176, "Graphics:", kGfx, g_s.gfx, ID_GFX);',
         '        add_combo(w, 176, "Graphics:", kGfx, g_s.gfx, ID_GFX);'
         ' add_combo(w, 208, "Ultrawide:", kShape, option_now(kShape, 1), ID_SHAPE);'
         ' add_combo(w, 240, "LOD distance:", kDetail, option_now(kDetail, 3), ID_DETAIL);'
         ' add_combo(w, 272, "Draw distance:", kDistance, option_now(kDistance, 4), ID_DISTANCE);'
         ' add_combo(w, 304, "Contact shadows:", kShape, option_now(kShape, 5), ID_CONTACT);'
         ' add_combo(w, 336, "Suit shadows:", kSuits, option_now(kSuits, 6), ID_SUITS); add_combo(w, 368, "Anti-aliasing:", kSamples, option_now(kSamples, 11), ID_AA);'
         ' add_combo(w, 400, "Renderer:", kRenderer, option_now(kRenderer, 12), ID_RENDERER);'),
        ("0, 16, 210, 360, 18, -1);", "0, 16, 434, 360, 18, -1);"),
        ("0, 16, 230, 360, 18, -1);", "0, 16, 454, 360, 18, ID_KEYLINE);"),
        ('"F9 switches between HD and original textures while playing."', "u0081_keys_line()"),
        # always shown: no "Don't show this at launch", and one ticked before doesn't count
        ("        HWND cb = add(w, \"BUTTON\", \"Don't show this at launch (hold Shift when starting to see it again)\",\n"
         "                      BS_AUTOCHECKBOX | WS_TABSTOP | BS_MULTILINE, 16, 254, 350, 34, ID_SKIP);\n"
         "        SendMessageA(cb, BM_SETCHECK, g_s.skip ? BST_CHECKED : BST_UNCHECKED, 0);\n", ""),
        ("    g_s.skip = IsDlgButtonChecked(w, ID_SKIP) == BST_CHECKED;\n", ""),
        ('s.skip = (int)GetPrivateProfileIntA("launcher", "skip", 0, g_ini) != 0;', "s.skip = 0;"),
        ("176, 298, 90, 28, ID_PLAY);", "176, 486, 90, 28, ID_PLAY);"),
        ("274, 298, 90, 28, ID_QUIT);", "274, 486, 90, 28, ID_QUIT);"),
        ("    case WM_CLOSE:\n        g_result = 0;", "    case WM_APP + 81: SetDlgItemTextA(w, ID_KEYLINE, u0081_keys_line()); return 0;   /* another key was chosen */\n    case WM_CLOSE:\n        g_result = 0;"),
        ("    ShowWindow(w, SW_SHOW);\n    SetForegroundWindow(w);\n", "    ShowWindow(w, SW_SHOW);\n    SetForegroundWindow(w);\n    u0081_keys_beside(w);\n"),
        ("        if (IsDialogMessageA(w, &m)) continue;   /* Tab", "        if (u0081_keys_message(&m)) continue;\n        if (IsDialogMessageA(w, &m)) continue;   /* Tab"),
        ("RECT r = { 0, 0, 380, 340 };", "RECT r = { 0, 0, 380, 528 };"),
        ("        save(g_s);", "        save(g_s); u0081_display_save();"),
        # the same choices for Main Options: the first six by number, kept in the same file
        ("}  // namespace\n\n#endif /* _WIN32 */",
         "struct List { const char* env; const Choice* list; int n; int Settings::*now; };\n"
         "const List kLists[] = {\n"
         "    { \"RSX_SCALE\", kScale, count(kScale), &Settings::scale }, { \"RSX_DISPLAY\", kDisplay, count(kDisplay), &Settings::display },\n"
         "    { \"RSX_WINDOW\", kWindow, count(kWindow), &Settings::window }, { \"U0081_FPS\", kFps, count(kFps), &Settings::fps },\n"
         "    { \"U0081_HDTEX\", kTex, count(kTex), &Settings::tex }, { \"RSX_SHADOW_QUALITY\", kGfx, count(kGfx), &Settings::gfx } };\n\n"
         "}  // namespace\n\n"
         "extern \"C\" int u0081_launch_count(int o) { return kLists[o].n; }\n"
         "extern \"C\" const char* u0081_launch_label(int o, int i) { return kLists[o].list[i].label; }\n"
         "extern \"C\" const char* u0081_launch_value(int o, int i) { return kLists[o].list[i].value; }\n"
         "extern \"C\" const char* u0081_launch_env(int o) { return kLists[o].env; }\n"
         "extern \"C\" int u0081_launch_get(int o) { return g_s.*kLists[o].now; }\n"
         "extern \"C\" void u0081_launch_set(int o, int i) { if (i < 0 || i >= kLists[o].n) return; g_s.*kLists[o].now = i; save(g_s); }\n\n#endif /* _WIN32 */"),
    ],
    "rsx_d3d12_engine.c": [
        # what the port adds to the picture (include/u0081/render/upgrades.hlsl.h), switched while playing
        ("static u32 eng_pipeline_create(void* user, const char* vs_hlsl, const char* ps_hlsl,\n",
         "static u32 eng_pipeline_create(void* user, const char* vs_hlsl, const char* ps_hlsl, const rsx_be_render_state* rs, const rsx_vertex_layout_plan* layout, u32 vertex_stride, rsx_be_format rt_fmt, u32 rt_count);\n"
         "static void eng_bind_textures(void* user, const u32* textures, const rsx_be_sampler_desc* samplers, u32 mask);\n"
         "static void eng_set_viewport(void* user, float x, float y, float w, float h); static void eng_set_scissor(void* user, u32 x, u32 y, u32 w, u32 h);\n"
         "#include \"u0081/port/look_d3d12.h\"\nstatic u32 eng_pipeline_create(void* user, const char* vs_hlsl, const char* ps_hlsl,\n"),
        ("    const u32 h = eng_pipeline_create_locked(vs, ps, vs_hlsl, ps_hlsl, rs, layout, vertex_stride, rt_fmt, rt_count);\n",
         "    const u32 h = eng_pipeline_create_locked(vs, ps, vs_hlsl, ps_hlsl, rs, layout, vertex_stride, rt_fmt, rt_count);\n    look_pipeline(h, ps_hlsl, rs, rt_fmt);\n    sun_pipeline(h, vs_hlsl, ps_hlsl);\n"),
        # suits in their own shadow (include/u0081/port/sun_d3d12.h): a map of theirs, its numbers for every shader that asks (b2), and the
        # list held back while it is being found out who is in the picture
        ("      if (h && warm) eng_pso(h, 2); }\n", "      if (h && warm) { eng_pso(h, 2); if (s_sun_pipe[h - 1].vs) sun_pso(h); } }\n"),
        ("    ENG_REC_FACE_COPY,   /*", "    ENG_REC_SUN,         /* decomp build: the suits' own shadow map (sun_d3d12.h) */\n    ENG_REC_FACE_COPY,   /*"),
        ("    u32   mv_cb_off;\n    u8    mv;\n} EngRecord;", "    u32   mv_cb_off;\n    u8    mv;\n    u8    sun; u32 sun_cb;   /* decomp build: sun_d3d12.h */\n} EngRecord;"),
        ("    D3D12_ROOT_PARAMETER p[6] = {0};\n", "    D3D12_ROOT_PARAMETER p[7] = {0};\n    p[6].ParameterType = D3D12_ROOT_PARAMETER_TYPE_CBV; p[6].Descriptor.ShaderRegister = 2; p[6].ShaderVisibility = D3D12_SHADER_VISIBILITY_ALL;   /* decomp build: cbuffer Sun */\n"),
        ("    rd.NumParameters = 6; rd.pParameters = p;\n", "    rd.NumParameters = 7; rd.pParameters = p;\n"),
        ("    if (s_enc_on && s_rec_count - s_pub_at >= ENG_PUB) eng_enc_publish();\n", "    if (s_enc_on && s_rec_count - s_pub_at >= ENG_PUB && !sun_holds()) eng_enc_publish();\n"),
        ("    if (s_pub_at == s_rec_count || !eng_enc_wanted()) return;\n", "    sun_close();\n    if (s_pub_at == s_rec_count || !eng_enc_wanted()) return;\n"),
        ("static void eng_submit_early(void)\n{\n", "static int sun_holds(void);\nstatic void eng_submit_early(void)\n{\n    if (sun_holds() && s_rec_count < ENG_MAX_RECORDS / 2) return;\n"),
        ("static void eng_encode_draw(const EngRecord* r)\n{\n", "#define SUN_ENCODE\n#include \"u0081/port/sun_d3d12.h\"\n#undef SUN_ENCODE\nstatic void eng_encode_draw(const EngRecord* r)\n{\n"),
        ("    if (cb4 != s_bound.cb4) { CALL(s_list, SetGraphicsRootConstantBufferView, 4, cb4); s_bound.cb4 = cb4; }\n    eng_bind_table(1, &s_bound.t1, st);\n", "    if (cb4 != s_bound.cb4) { CALL(s_list, SetGraphicsRootConstantBufferView, 4, cb4); s_bound.cb4 = cb4; }\n    sun_bind(r);\n    eng_bind_table(1, &s_bound.t1, st);\n"),
        ("        case ENG_REC_UPLOAD: {\n            EngObj* o = eng_owner(r->depth);\n", "        case ENG_REC_SUN: sun_encode(r, rec + to); break;\n        case ENG_REC_UPLOAD: {\n            EngObj* o = eng_owner(r->depth);\n"),
        ("    if (!vertex_count || !stride) return;\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    u32 vb_off = 0, ib_off = 0;\n",
         "    if (!vertex_count || !stride) return;\n    look_draw();\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    u32 vb_off = 0, ib_off = 0;\n"),
        ("|| !s_buf[buffer - 1]) return;\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    EngRecord* r = eng_rec_new();\n    *r = s_pending;\n    r->kind = ENG_REC_DRAW;",
         "|| !s_buf[buffer - 1]) return;\n    look_draw();\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    EngRecord* r = eng_rec_new();\n    *r = s_pending;\n    r->kind = ENG_REC_DRAW;"),
        ("    s_scale = 1.0f;\n    if (e && *e) {\n        const float f = (float)atof(e);\n        if (f >= 0.5f && f <= 8.0f) s_scale = f;\n",
         "    float to = 1.0f;\n    if (e && *e) {\n        const float f = (float)atof(e);\n        if (f >= 0.5f && f <= 8.0f) to = f;\n"),
        ("RSX_SCALE=%s ignored (0.5 to 8)\\n\", e);\n    }\n", "RSX_SCALE=%s ignored (0.5 to 8)\\n\", e);\n    }\n    s_scale = to;   /* at once: other threads read it */\n"),
        # a new internal resolution: nothing left half recorded at the old one, and what the targets hold is kept
        ("    if (s_scale != os) eng_rescale();\n", "    if (s_scale != os) { eng_submit(0, 1); eng_rescale(); if (s_ms_n > 1) eng_ms_apply((int)s_ms_n); }\n"),
        ("    if ((u32)eng_ms_want() != s_ms_n) eng_ms_apply(eng_ms_want());\n", "    if ((u32)eng_ms_want() != s_ms_n) { eng_submit(0, 1); eng_ms_apply(eng_ms_want()); }\n"),
        ("static void eng_rescale(void)\n{\n", "#include \"u0081/port/rescale_d3d12.h\"\nstatic void eng_rescale(void)\n{\n"),
        ("        if (nw == o->w && nh == o->h) continue;\n        RELEASE(o->res);\n", "        if (nw == o->w && nh == o->h) continue;\n        rescale_keep(h, o->res, o->state); o->res = NULL;\n"),
        ("    fprintf(stderr, \"[RSX d3d12] internal resolution x%.2f", "    rescale_fill();\n    fprintf(stderr, \"[RSX d3d12] internal resolution x%.2f"),
        # and its samples are put together as they will be shown (include/u0081/port/resolve_d3d12.h)
        ("static void eng_ms_resolve(u32 h)\n{\n", "#include \"u0081/port/resolve_d3d12.h\"\nstatic void eng_ms_resolve(u32 h)\n{\n"),
        ("    if (x0 >= x1 || y0 >= y1) return;\n    res_transition(o->ms,", "    if (x0 >= x1 || y0 >= y1) return;\n    if (resolve_scene(h, o, x0, y0, x1, y1)) return;\n    res_transition(o->ms,"),
        # (and in the copies of it that smoke and hot air read)
        ("    \"  int2 p = (int2)input.position.xy; float4 c = 0;\\n\"\n    \"  [unroll] for (int s = 0; s < %u; s++) c += rsx_tex_ms.Load(p, s);\\n\"\n    \"  return c / %u; }\\n\";\n",
         "    \"  int2 p = (int2)input.position.xy; float3 sum = 0, cut = 0, low = 1e9; float a = 0;\\n\"\n"
         "    \"  [unroll] for (int i = 0; i < %u; i++) { const float4 c = rsx_tex_ms.Load(p, i); const float3 s = c.xyz * 2.0; sum += s; cut += min(s, 1.0); low = min(low, s); a += c.w; }\\n\"\n"
         "    \"  return float4((low < 1.0 ? cut : sum) * 0.5, a) / %u; }\\n\";\n"),
        ("        char src[512];\n", "        char src[1024];\n"),
        # multisampling is for the scene: this game's shadow map (2048 square, with colour) isn't known as one there
        ("    if (o->gw < 960 || o->gh < 540) return 0;\n", "    if (o->gw < 960 || o->gh < 540 || o->gw == o->gh) return 0;\n"),
        # the internal resolution can change (Main Options) while another thread makes a shader or a state for the one before
        ("    ID3DBlob* ps = vs ? eng_fp_blob(ps_hlsl) : NULL;\n    if (!vs || !ps) return 0;\n    AcquireSRWLockExclusive(&s_pipe_lock);\n",
         "    float made_for = s_scale;\n    ID3DBlob* ps = vs ? eng_fp_blob(ps_hlsl) : NULL;\n    if (!vs || !ps) return 0;\n    AcquireSRWLockExclusive(&s_pipe_lock);\n"
         "    if (made_for != s_scale) { ps = eng_fp_blob(ps_hlsl); if (!ps) { ReleaseSRWLockExclusive(&s_pipe_lock); return 0; } }\n"),
        ("    if (p->pso[cls]) RELEASE(pso);\n", "    if (p->pso[cls] || (pso && pd.PS.pShaderBytecode != p->desc.PS.pShaderBytecode)) RELEASE(pso);\n"),
        ("static void eng_clear_depth_stencil(void* user, u32 depth, u32 flags, float depth_value, u8 stencil)\n{\n    (void)user;\n",
         "static void eng_clear_depth_stencil(void* user, u32 depth, u32 flags, float depth_value, u8 stencil)\n{\n    (void)user; look_depth_cleared(depth, flags);\n"),
        ("    if (!w || !h) return;\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    { const float fx = eng_obj_fx(depth);",
         "    if (!w || !h) return;\n    look_depth_cleared(depth, flags);\n    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }\n    { const float fx = eng_obj_fx(depth);"),
        ("#include <stdio.h>\n", "#include <stdio.h>\n#include <math.h>\n"),
        # the furthest depth, 1.0, came out one too many and wrapped round to 0, the nearest: beams, flames
        # and explosions, which fade where they touch what is behind them, vanished in front of the sky
        ("uint v = uint(saturate(dsrc.Load(int3(i.pos.xy, 0))) * 16777215.0 + 0.5);", "uint v = min(uint(saturate(dsrc.Load(int3(i.pos.xy, 0))) * 16777215.0 + 0.5), 16777215u);"),
        ("uint v = uint(saturate(dms.Load(int2(i.pos.xy), 0)) * 16777215.0 + 0.5);", "uint v = min(uint(saturate(dms.Load(int2(i.pos.xy), 0)) * 16777215.0 + 0.5), 16777215u);"),
        ("static void eng_set_depth_bias(void* user, float slope, float units, u32 depth_bits)\n{",
         "/* decomp build: a slope in steps of 1/64 of its power of two (at most 1.6% off), so that one that\n"
         " * drifts from frame to frame does not need a pipeline state of its own each time. */\n"
         "static float eng_slope_step(float s)\n{\n"
         "    int e; const float m = frexpf(s, &e);\n"
         "    return s - s != 0.0f || s == 0.0f ? s : ldexpf(floorf(m * 64.0f + 0.5f) / 64.0f, e);\n}\n"
         "static void eng_set_depth_bias(void* user, float slope, float units, u32 depth_bits)\n{"),
        ("    s_pending.depth_slope = slope;\n", "    s_pending.depth_slope = eng_slope_step(slope);\n"),
        ("#define ENG_BIAS_PSO_MAX 512u", "#define ENG_BIAS_PSO_MAX 1024u\n#define ENG_BIAS_PSO_EACH 96u   /* decomp build: of one pipeline */"),
        ("    ReleaseSRWLockShared(&s_bias_lock);\n    if (found) return got;\n",
         "    /* decomp build: enough of them already: the nearest one, instead of a state that would never be freed */\n"
         "    if (!found) {\n"
         "        const EngBiasPso* closest = NULL; float best = 0.0f; u32 mine = 0;\n"
         "        for (u32 i = 0; i < s_bias_pso_n; i++) {\n"
         "            const EngBiasPso* e = &s_bias_pso[i];\n"
         "            if (e->pipeline != pipeline || e->cls != (u8)cls || e->unscaled != (u8)unscaled || e->msn != msn) continue;\n"
         "            mine++;\n"
         "            const float d = fabsf(e->slope - slope) + fabsf((float)e->bias - (float)bias);\n"
         "            if (e->pso && (!closest || d < best)) { closest = e; best = d; }\n"
         "        }\n"
         "        if (mine >= ENG_BIAS_PSO_EACH || s_bias_pso_n >= ENG_BIAS_PSO_MAX) {\n"
         "            got = closest ? closest->pso : NULL; found = 1;\n"
         "            static int told; if (!told) { told = 1; fprintf(stderr, \"[rsx engine/d3d12] polygon offset: %u states, the nearest one from now on\\n\", s_bias_pso_n); }\n"
         "        }\n"
         "    }\n"
         "    ReleaseSRWLockShared(&s_bias_lock);\n    if (found) return got;\n"),
        ("    } else got = SUCCEEDED(hr) ? pso : NULL;   /* table full: used, not kept (rare) */\n",
         "    } else RELEASE(pso);   /* decomp build: another thread took the last place; this draw goes without its offset */\n"),
        # the graphics card's lists are written by a thread of their own (it was optional, and only at 720p): that was
        # a quarter of the work of the thread that everything else about the picture waits for. Not on a processor
        # with fewer than four threads, where nobody is free to do it. RSX_ENCODE_THREAD=0 or 1 decides otherwise.
        ("        g_rsx_encode_thread = e && *e && *e != '0';\n",
         "        SYSTEM_INFO si; GetSystemInfo(&si);\n        g_rsx_encode_thread = e && *e ? *e != '0' : si.dwNumberOfProcessors >= 4;\n"),
        ("    return g_rsx_encode_thread && s_ready && s_scale == 1.0f && !rsx_dlss_hooks_on();", "    return g_rsx_encode_thread && s_ready && !rsx_dlss_hooks_on();"),
        # more pictures than the game has frames (include/u0081/port/smooth_d3d12.h)
        ("#include \"rsx_present_pace.h\"\n", "#include \"rsx_present_pace.h\"\n#include \"u0081/port/smooth.h\"\n"),
        ("    ENG_REC_DEPTH_BLIT   /*", "    ENG_REC_TARGET_COPY,   /* decomp build: target `depth` -> target `resolve_dst`, alike */\n    ENG_REC_DEPTH_BLIT   /*"),
        ("            case ENG_REC_DEPTH_RESOLVE:\n                if (r->resolve_dst == T", "            case ENG_REC_TARGET_COPY:\n            case ENG_REC_DEPTH_RESOLVE:\n                if (r->resolve_dst == T"),
        ("        case ENG_REC_DEPTH_BLIT: {\n",
         "        case ENG_REC_TARGET_COPY: {\n"
         "            EngObj* src = eng_owner(r->depth); EngObj* dst = eng_owner(r->resolve_dst);\n"
         "            if (!src || !dst || !src->res || !dst->res || src->kind != dst->kind || src->w != dst->w || src->h != dst->h || src->fmt != dst->fmt) break;\n"
         "            if (src->kind == OBJ_DEPTH) {\n"
         "                if (src->ms && src->ms_znewer && !src->ms_stale) eng_ms_depth_sync(r->depth);\n"
         "                if (src->zc_flags) eng_ms_clear_due(r->depth);\n"
         "                if (dst->zc_flags) eng_ms_clear_due(r->resolve_dst);\n"
         "            } else if (src->ms && src->ms_dirty) eng_ms_resolve((u32)(src - s_obj) + 1);\n"
         "            res_transition(src->res, &src->state, D3D12_RESOURCE_STATE_COPY_SOURCE);\n"
         "            res_transition(dst->res, &dst->state, D3D12_RESOURCE_STATE_COPY_DEST);\n"
         "            bar_flush();\n"
         "            CALL(s_list, CopyResource, dst->res, src->res);\n"
         "            s_cur_targets_valid = 0;\n"
         "            if (dst->ms) { dst->ms_stale = 1; dst->ms_dirty = 0; dst->ms_znewer = 0; }\n"
         "            break; }\n"
         "        case ENG_REC_DEPTH_BLIT: {\n"),
        ("static void eng_present_join(void)\n{\n", "static void show_flush(void); static void show_stop(void); static int show_take(void); static void show_give(int, u64, UINT);\nstatic void eng_present_join(void)\n{\n    show_flush();\n"),
        ("static void eng_present_thread_stop(void)\n{\n", "static void eng_present_thread_stop(void)\n{\n    show_stop();\n"),
        ("static void eng_submit(u32 present_surface, int wait)\n{\n    if (!s_walker_tid)", "#include \"u0081/port/smooth_d3d12.h\"\nstatic void eng_submit(u32 present_surface, int wait)\n{\n    sun_close();\n    if (!s_walker_tid)"),
        ("    u32 bbi = 0; int windowed = 0;\n", "    u32 bbi = 0; int windowed = 0, show = -1;\n"),
        ("            else {\n                eng_present_join();   /* the last frame's present, if it is paced on its thread */\n",
         "            else if ((show = show_take()) >= 0) {   /* decomp build: finished aside, shown when it is due */\n"
         "                dst = s_show[show].tex; rtv = cpu_handle(s_show_rtv, s_rtv_step, (u32)show);\n"
         "                before = D3D12_RESOURCE_STATE_COPY_SOURCE; windowed = 1;\n"
         "            }\n"
         "            else {\n                eng_present_join();   /* the last frame's present, if it is paced on its thread */\n"),
        ("            if (windowed) res_transition(dst, &st, D3D12_RESOURCE_STATE_PRESENT);\n", "            if (windowed) res_transition(dst, &st, show >= 0 ? D3D12_RESOURCE_STATE_COPY_SOURCE : D3D12_RESOURCE_STATE_PRESENT);\n"),
        ("    eng_batch_open();\n\n    if (windowed) {\n",
         "    eng_batch_open();\n\n    if (show >= 0) show_give(show, f, (!s_vsync && s_tearing) ? DXGI_PRESENT_ALLOW_TEARING : 0);\n    else if (windowed) {\n"),
        ("    rsx_draw_engine_set_backend(&s_engine_backend);\n", "    rsx_draw_engine_set_backend(u0081_smooth_wrap(&s_engine_backend));   /* always: the rate can change while playing */\n"),
    ],
    "rsx_draw_engine.c": [
        # what the port draws itself (include/u0081/port/own_scene.h), right after the draw it goes with
        ("static void sink_end_impl(void* user, const rsx_dispatch* r)\n{\n",
         "#include \"u0081/port/own_draw.h\"\nstatic void sink_end_impl(void* user, const rsx_dispatch* r)\n{\n"),
        ("    if (!pipeline_is_fixed) g.guest_draws++;\n",
         "    if (!pipeline_is_fixed) g.guest_draws++;\n    own_after_draw(&layout, rs, pipeline, rt_fmt, n_targets, pipeline_is_fixed);\n"),
    ],
    "rsx_capture.c": [
        ("#if !defined(PS3RECOMP_HAVE_ZLIB)\n", "#if 0   /* decomp build */\n"),
        ("#include <zlib.h>\n", '#include "u0081/port/record_file.h"\n'),
        ('    s_path = getenv("RSX_CAPTURE");\n', "    s_path = u0081_record_path();\n"),
        ('? atol(e) : 120;', '? atol(e) : 20;'),
        ('    s_trigger = getenv("RSX_CAPTURE_TRIGGER");\n', '    s_trigger = "F11";\n'),
        ("        if ((frame % 15u) != 0 || access(s_trigger, F_OK) != 0) return;\n        unlink(s_trigger);\n", "        if (!u0081_record_take()) return;\n"),
        ("    g_rsx_capture_on = 0;\n    s_done = 1;\n", "    g_rsx_capture_on = 0;\n    s_pages = s_methods = s_bytes_raw = 0;   /* and another may follow */\n"),
    ],
}
project, out, toolkit = sys.argv[1], sys.argv[2], sys.argv[3]
os.makedirs(out, exist_ok=True)
for name, changes in CHANGES.items():
    src = open(os.path.join(toolkit if name.startswith("rsx_") else project, name), "rb").read()
    for old, new in changes:
        if src.count(old.encode()) != 1:
            sys.exit(f"patch_port: {name} has changed: expected one '{old}'")
        src = src.replace(old.encode(), new.encode())
    dst = os.path.join(out, name)
    if not os.path.exists(dst) or open(dst, "rb").read() != src:
        open(dst, "wb").write(src)
print(f"patch_port: {len(CHANGES)} files adjusted")
