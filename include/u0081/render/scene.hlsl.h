// scene.hlsl.h -- how the game shades, in its own terms.
//
// The game's fragment programs, put back into the shapes they were written in: hundreds of compiled programs
// are twenty functions, most of them the one for solid things (gi_scene) with parts switched on and off. Names are the game's (from the shader files it keeps in memory: tools/shader_names.py);
// tools/shader_programs.py says for each program which function it is and what its inputs are called.
//
// The scene has no light sources in the usual sense. A stage comes with three cube maps:
//   lit_map   what light falls on a surface that faces a direction (sun, sky and ground in one)
//   spc_map   what a shiny surface reflects in a direction, already blurred
//   env_map   the sky and distance; things melt into it at the far limit
// and a shadow map from the sun, which mixes towards a shadow colour. Muzzle flashes, thrusters and
// explosions light things up by drawing them once more on top (gi_point_light).
// Everything is times phdr.x: the frame is kept darker than it is shown, so that it can hold more than white.
#pragma once
namespace u0081::render {

// A texture's name is a function here: color_map(uv.xy) is that texture at that place.
// The names that more than one function uses. Inputs that a program lacks are 0 (tools/shader_programs.py).
inline constexpr char kCommon[] = R"HLSL(
float3 gi_unit(float3 v) { float l = length(v); return l > 0.0 ? v / l : v; }
float gi_luminance(float3 c) { return c.x * 0.3 + c.y * 0.5 + c.z * 0.2; }
#if HAS_phdr
float3 gi_shown(float3 c) { return (c - phdr.z) * phdr.y; }
float4 gi_tint(float4 c, float4 tint) { return lerp(c, tint * gi_luminance(c.xyz), tint.w); }
#endif
)HLSL";

// Everything solid: ground, buildings, suits.
//   C, A    the material's colour times the light's, and its colour in the light that is everywhere (A.w: how dark a shadow gets)
//   S       colour of the shine, and in w how sharp it is
//   V       from the eye to the point;  N T B  the surface's directions;  sP  its place in the shadow map
//   fog, melt  how much of the thing itself is left after haze, and before the sky swallows it
inline constexpr char kScene[] = R"HLSL(
struct Material { float4 color; float3 shine; float3 normal; };
Material gi_material(PSInput input) {
    Material m;
#if TWO_LAYERS                                              // ground: two materials, painted together by the vertex colour
    float4 a = color_map0(uv.xy), b = color_map1(uv.zw);
    float3 na = N.xyz, nb = N.xyz;
    float2 ba = bump_map0(uv.xy).xy - 0.5, bb = bump_map1(uv.zw).xy - 0.5;
    na += ba.x * T.xyz + ba.y * B.xyz; nb += bb.x * T.xyz + bb.y * B.xyz;
    m.color = lerp(b, a, C.w);
    m.shine = lerp(specular_map1(uv.zw).xyz, specular_map0(uv.xy).xyz, C.w);
    m.normal = gi_unit(lerp(nb, na, C.w));
#else
    m.color = color_map(uv.xy);
#if HAS_transp_map
    m.color.w *= transp_map(uv.xy).z;                       // glass
#endif
    m.normal = N.xyz;
#if HAS_bump_map
    float2 bump = bump_map(uv.xy).xy - 0.5;
    m.normal += bump.x * T.xyz + bump.y * B.xyz;
#endif
    if (FACE < 0.0) m.normal = -m.normal;                   // seen from behind
#if HAS_specular_map
    m.shine = specular_map(uv.xy).SHINE;                    // suits: one number for all colours
#else
    m.shine = 1.0;
#endif
#endif
    return m;
}
float4 gi_scene(PSInput input) {
    Material m = gi_material(input);
    float4 c;
    // light from all around, by the direction the surface faces
#if TWO_LAYERS
    c.xyz = m.color.xyz * (C.xyz * lit_map(m.normal).xyz + A.xyz);
    c.w = m.color.w;
#else
    float4 lit = lit_map(m.normal);
    c.w = m.color.w * C.w * lit.w;
    c.xyz = m.color.xyz * (C.xyz * lit.xyz + A.xyz);
#endif
#if HAS_refsp_map                                           // painted metal: a ball's picture of the surroundings (R: the view's normal)
    c.xyz += refmask_map(uv.xy).y * R.w * refsp_map(R.xy).xyz;
#endif
#if HAS_refenv_map                                          // the same with the real surroundings (R: the mirror direction)
    c.xyz += refmask_map(uv.xy).y * R.w * refenv_map(R.xyz).xyz;
#endif
#if HAS_caustics_map                                        // light through water
    c.xyz += R.w * caustics_map(R.xy).xyz;
#endif
#if HAS_spc_map                                             // shine: what the mirror direction shows, sharpened by a power
    float3 from = gi_unit(V.xyz), n = gi_unit(m.normal);
    float3 mirror = from - 2.0 * dot(n, from) * n;
    c.xyz += m.shine * S.xyz * pow(max(spc_map(mirror).xyz, 1e-20), S.w);
#if HAS_transp_map                                          // glass seen edge-on shines and hides what is behind it
    float edge = pow(saturate(dot(n, from) + 1.0), 4.0) * 0.8;
    c += float4(m.shine * S.xyz, 1.0) * edge;
#endif
#endif
#if HAS_shadow_map                                          // the sun's shadow: towards the shadow colour
    c.xyz = lerp(c.xyz, shdc.xyz, shadow_map(sP) * SHADE);
#endif
#if HAS_glow_map                                            // lamps, eyes, windows
    float4 glow = glow_map(uv.xy);
    c.xyz = lerp(c.xyz, glow.xyz * 2.0, glow.w);
#endif
#if HAS_fogc
    c.xyz = lerp(fogc.xyz, c.xyz, FOG);                     // haze
#endif
#if HAS_env_map
    c.xyz = lerp(env_map(float3(-V.x, V.yz)).xyz, c.xyz, MELT);
#endif
    c.xyz *= HDR;
    return c;
}
)HLSL";

// Without light: signs, smoke cards, the display. With transp_map a second picture for how solid it is.
inline constexpr char kPicture[] = R"HLSL(
float4 gi_picture(PSInput input) {
    float4 c = color_map(uv.xy) * C;
#if HAS_transp_map
    c.w *= transp_map(uv.zw).y;
#endif
#if HAS_fogc
    c.xyz = lerp(fogc.xyz, c.xyz, F.x);
#endif
    c.xyz *= HDR;
    return c;
}
)HLSL";

// Clouds: up to four layers, each over the last.
inline constexpr char kClouds[] = R"HLSL(
float4 gi_clouds(PSInput input) {
    float4 c = color_map0(uv0.xy), l;
    l = color_map1(uv0.zw); c = float4(lerp(c.xyz, l.xyz, l.w), max(c.w, l.w));
    l = color_map2(uv1.xy); c = float4(lerp(c.xyz, l.xyz, l.w), max(c.w, l.w));
    l = color_map3(uv1.zw); c = float4(lerp(c.xyz, l.xyz, l.w), max(c.w, l.w));
    c *= C; c.xyz *= HDR;
    return c;
}
)HLSL";

// A flash's light on a surface, drawn over it once more. pos: where the light is and how far it reaches; col: its colour.
inline constexpr char kPointLight[] = R"HLSL(
float4 gi_point_light(PSInput input) {
#if TWO_LAYERS
    float4 t = lerp(color_map1(uv.zw), color_map0(uv.xy), C.w);
    float3 n = gi_unit(N.xyz);
#else
    float4 t = color_map(uv.xy);
    float3 n = gi_unit(N.xyz); if (FACE < 0.0) n = -n;
#endif
    float3 to = pos.xyz - wP.xyz;
    float falls = dot(n, gi_unit(to)) * saturate((pos.w - length(to)) / pos.w);
#if HAS_dir                                                 // a lamp with a direction: full inside dir.w, none outside col.w (both cosines)
    float in_cone = saturate((dot(gi_unit(to), dir.xyz) - col.w) / (dir.w - col.w));
    falls *= in_cone * in_cone * (3.0 - 2.0 * in_cone);
#endif
    float4 c = t * C * falls;
    c.xyz *= col.xyz * HDR;
    return c;
}
)HLSL";

// The frame as it is shown, made small. phdr: y how much brighter it is shown, z what counts as black.
// C: the stage's tint, w how much of it. GLOW: only what is brighter than shdc.x, for the glow around it.
inline constexpr char kGrade[] = R"HLSL(
float4 gi_grade(PSInput input) {
    float4 c = color_map(uv0.xy);
    c = gi_tint(float4(gi_shown(c.xyz), c.w), C);
#if GLOW
    c.xyz = (c.xyz - shdc.x) * shdc.y;
#endif
    return c;
}
)HLSL";

// The middle of five or nine places.
inline constexpr char kBlur[] = R"HLSL(
float4 gi_blur(PSInput input) {
    float4 c = color_map(uv0.xy) + color_map(uv1.xy) + color_map(uv1.zw) + color_map(uv2.xy) + color_map(uv2.zw);
#if NINE
    c += color_map(uv3.xy) + color_map(uv3.zw) + color_map(uv4.xy) + color_map(uv4.zw);
    return c * 0.111111;
#else
    return c * 0.2;
#endif
}
)HLSL";

// The frame as it is shown, with what is out of focus from two blurred copies. clip turns depth into distance;
// fogc: x the distance that is sharp, y and z how fast it blurs nearer and further (or the other way round), w how much.
inline constexpr char kDof[] = R"HLSL(
float gi_distance(float2 at) {
    float d = dot(depth_map(at).xyz, float3(0.996094, 0.00389099, 1.51992e-05));
    return clip.z / (d * clip.w - clip.y);
}
float4 gi_dof(PSInput input) {
    float4 c = color_map(uv0.xy);
    c = gi_tint(float4(gi_shown(c.xyz), c.w), C);
    float2 off = (gi_distance(uv0.xy) - fogc.x) * fogc.yz;
    float little = max(off.x, off.y) * fogc.w, much = max(off.x, off.y * fogc.w) * fogc.w * fogc.w;
    c = lerp(c, blur1_map(uv1.xy), saturate(little));
    c = lerp(c, blur2_map(uv1.zw), saturate(much));
    return c;
}
)HLSL";

// The frame's remains from the last pictures, fading (the smear behind a moving glow).
inline constexpr char kFade[] = R"HLSL(
float4 gi_fade(PSInput input) { return float4(color_map(uv0.xy).xyz * C.xyz, C.w); }
)HLSL";
inline constexpr char kStars[] = R"HLSL(
float4 gi_stars(PSInput input) { float4 c = noise_map(duv.xy) * C; c.xyz *= HDR; return c; }
)HLSL";
inline constexpr char kFlat[] = R"HLSL(
float4 gi_flat(PSInput input) { return C; }
)HLSL";
inline constexpr char kShadowMap[] = R"HLSL(
float4 gi_shadow_map(PSInput input) { return float4(0.0, 0.0, 0.0, 1.0); }      // only its depth is wanted
)HLSL";

// ---- The effects library's (IGI): sparks, smoke, beams, and the bloom ----------------------------------------------

// Bloom: what is brighter than a level, spread by its brightest and then smoothed, at three sizes on one sheet
// (1024x1152), and added to the frame where the frame is not already white.
// coord0: the place on the sheet in texels, and the sheet's size; coord1: the picture's corner and end on it, not to be crossed.
inline constexpr char kBright[] = R"HLSL(
float4 igi_bright(PSInput input) {                          // coord0.z: the level;  coord1.xy: one texel
    float t = coord0.z; float2 at = coord0.xy, px = coord1.xy;
    float4 c = max(t, tex0(at)) + max(t, tex0(at + float2(px.x, 0.0))) + max(t, tex0(at + float2(0.0, px.y))) + max(t, tex0(at + px));
    return (c * 0.25 - t) / (1.0 - t);
}
)HLSL";
inline constexpr char kBrightest4[] = R"HLSL(
float4 igi_brightest4(PSInput input) {                      // half the size, the brightest of four
    float2 at = coord0.xy, one = 1.0 / coord0.zw;
    return max(max(tex1((at + float2(-0.5, -0.5)) * one), tex1((at + float2(-0.5, 0.5)) * one)),
               max(tex1((at + float2(0.5, -0.5)) * one), tex1((at + float2(0.5, 0.5)) * one)));
}
)HLSL";
inline constexpr char kSpread[] = R"HLSL(
float4 igi_spread(PSInput input) {                          // the brightest of five in a row, two texels apart
    float2 at = coord0.xy, one = 1.0 / coord0.zw;
    float4 c = tex1(at * one);
    [unroll] for (int i = 1; i <= 2; i++) {
        c = max(c, tex1(max(at - ALONG * (2.0 * i), coord1.xy) * one));
        c = max(c, tex1(min(at + ALONG * (2.0 * i), coord1.zw) * one));
    }
    return c;
}
)HLSL";
inline constexpr char kSmooth[] = R"HLSL(
float4 igi_smooth(PSInput input) {                          // a bell curve; WEIGHTS: the middle and outwards
    static const float w[] = { WEIGHTS };
    float2 at = coord0.xy, one = 1.0 / coord0.zw;
    float4 c = SHEET(at * one) * w[0];
    [unroll] for (int i = 1; i <= REACH; i++)
        c += (SHEET(max(at - ALONG * (STEP * i), coord1.xy) * one) + SHEET(min(at + ALONG * (STEP * i), coord1.zw) * one)) * w[i];
    return c * SHARE;
}
)HLSL";
inline constexpr char kAddBloom[] = R"HLSL(
float4 igi_add_bloom(PSInput input) {                       // coord2: how much of each size;  coord0.z: how little where it is bright
    float4 bloom = tex13(coord1.xy) * coord2.x + tex14(coord1.xy) * coord2.y + tex15(coord1.xy) * coord2.z;
    return tex0(coord0.xy) + float4(bloom.xyz * (1.0 - coord0.z), 0.0);
}
)HLSL";
inline constexpr char kCopy[] = R"HLSL(
float4 igi_copy(PSInput input) { return tex0(coord0.xy); }
)HLSL";
inline constexpr char kFill[] = R"HLSL(
float4 igi_flat(PSInput input) { return coord0; }
)HLSL";
inline constexpr char kOwnPicture[] = R"HLSL(
float4 igi_picture(PSInput input) { return texture0(texcoord.xy) * color; }
)HLSL";

// Particles. Soft ones fade where they come near something solid, so that smoke does not cut through the ground in a line.
// hdr_scale: how bright they are in the dark frame. param_prj: x y z turn a depth into a distance.
inline constexpr char kParticles[] = R"HLSL(
#if HAS_param_prj
float igi_distance(float depth) { return param_prj.y / (depth * param_prj.z + param_prj.x); }
float igi_soft(float2 at, float4 clip_pos) {
    float3 d = floor(tex_depth(at).wxy * 255.0 + 0.5) - float3(192.0, 0.0, 0.0);       // three bytes of a depth in a picture's channels
    float behind = igi_distance(dot(d, float3(-1.0 / 64, -1.0 / 16384, -1.0 / 4194304)));
    float here = igi_distance(param_prj.w / clip_pos.w * 1.6799 - clip_pos.z);
    return min((behind - here) * 0.5, 1.0);
}
#endif
float4 igi_particle(PSInput input) { return tex0(coord0.xy) * col * hdr_scale; }
#if HAS_param_prj
float4 igi_soft_particle(PSInput input) {
    float4 c = tex0(coord0.xy) * col;
#if DIVIDE
    float3 p = coord7.xyz / coord7.w;
    c.w *= igi_soft(p.xy * float2(0.5, -0.5) + 0.5, float4(p, coord7.w));
#else
    c.w *= igi_soft(coord7.xy, coord7);
#endif
    return c * hdr_scale;
}
#endif
#if HAS_dir_light_vec                                       // smoke with a shape: the lower half of its picture says which way it bulges
float4 igi_lit_particle(PSInput input) {
    float2 at = float2(coord0.w, coord1.w);
    float3 bulge = tex0(at + float2(0.5, 0.0)).xyz - 0.5;
    float3 x = coord1.xyz, z = coord0.xyz, y = cross(x, z);
    float3 n = gi_unit(x * bulge.x - y * bulge.y + z * bulge.z);
    float3 light = (0.5 - 0.5 * dot(n, dir_light_vec.xyz)) * dir_light_col.xyz;
    float4 c = float4(col.xyz * light + amb_light_col.xyz, col.w) * tex0(at);
    c.w *= igi_soft(coord7.xy, coord7);
    return c * hdr_scale;
}
#endif
)HLSL";

// Hot air and shock waves: the frame seen through a picture of bends.
inline constexpr char kWarp[] = R"HLSL(
float4 igi_warp(PSInput input) {
    float2 bend = tex0(float2(coord0.w, coord1.w)).xy - 0.498039;
    float2 y = cross(coord1.xyz, coord0.xyz).xy;
    float2 by = coord7.z * (coord1.xy * bend.x - y * bend.y) * col.w;
    return float4(tex_color(by * (1.0 / param_warp.xy) + coord7.xy).xyz, max(abs(by.x), abs(by.y)) * 0.01);
}
)HLSL";

} // namespace u0081::render
