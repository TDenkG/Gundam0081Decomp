// upgrades.hlsl.h -- what this port adds to the game's picture: contact shadows and suits' shadows, each with its own switch in Main
// Options. With both off the picture is the game's own. (Suits' shadows here come first, contact shadows are a step of their own,
// before smoke and fire: port/look_d3d12.h.)
#pragma once
namespace u0081::render {
// Suits in their own shadow, and sharper shadows on the ground near them. The map is made by port/sun_d3d12.h: the nearest suit
// in its left half, everything about in the right one. Its numbers: u_to turns a place in the picture (x, y, w) into one in the map's
// space, u_axis a direction; u_tile: each half's middle, how much larger it is, a texel in metres; u_dark: a shadow's colour and how
// much of it; u_light: the way to the sun, w: there is a map.
inline constexpr char kSun[] = R"HLSL(
cbuffer Sun : register(b2) { float4 u_to[3], u_axis[3], u_tile[2], u_dark, u_light, u_px; };
float up_behind(float2 at, float z) {                       // how much of a texel's surroundings is in front of z
    float4 s = rsx_tex9.Gather(rsx_samp[9], at) < z ? 1.0 : 0.0;
    float2 f = frac(at * float2(4096.0, 2048.0) - 0.5);
    return lerp(lerp(s.w, s.z, f.x), lerp(s.x, s.y, f.x), f.y);
}
// How much something hides the sun here; n: the way the surface faces. inside: 0 where the map doesn't reach.
float up_hidden(PSInput here, float3 n, out float inside) {
    const float w = 1.0 / _rsx_inv_w(here);
    const float4 q = float4((here.position.x * u_px.x - 1.0) * w, (1.0 - here.position.y * u_px.y) * w, w, 1.0);
    float3 p = float3(dot(u_to[0], q), dot(u_to[1], q), dot(u_to[2], q));
    const float2 near_ = (p.xy - u_tile[0].xy) * u_tile[0].z;
    const int half_ = max(abs(near_.x), abs(near_.y)) < 0.97 ? 0 : 1;
    inside = half_ ? saturate((1.0 - max(abs(p.x), abs(p.y))) * 10.0) : 1.0;
    if (inside <= 0.0) return 0.0;
    // a little outwards, so that a surface is not behind itself
    p += float3(dot(u_axis[0].xyz, n), dot(u_axis[1].xyz, n), dot(u_axis[2].xyz, n)) * u_tile[half_].w * 2.0;
    p.z -= u_tile[half_].w * 1.5 * length(u_axis[2].xyz);
    float2 at = (p.xy - u_tile[half_].xy) * u_tile[half_].z * float2(0.5, -0.5) + 0.5;
    const float2 lo = 5.0 / 2048.0, hi = 1.0 - lo;
    float sum = 0.0;
    [loop] for (int i = 0; i < 16; i++) {
        const float a = i * 2.39996;
        const float2 to = clamp(at + float2(cos(a), sin(a)) * sqrt((i + 0.5) / 16.0) * (half_ ? 1.4 : 3.0) / 2048.0, lo, hi);
        sum += up_behind(float2((to.x + half_) * 0.5, to.y), p.z);
    }
    return sum / 16.0;
}
#if UP_SUIT
// The game's shadow is a colour mixed in. Here only on what faces the sun (the rest has no sunlight to lose), and grey: its red shows on white.
float3 up_suit(float3 c, PSInput input, float3 n) {
    [branch] if (u_light.w > 0.0) {
        float inside;
        const float3 f = gi_unit(n);
        const float hidden = up_hidden(input, f, inside);
        c = lerp(c, gi_luminance(u_dark.xyz).xxx, hidden * inside * u_dark.w * smoothstep(0.0, 0.3, dot(f, u_light.xyz)));
    }
    return c;
}
#endif
#if HAS_shadow_map
// The game's own shadow s stays where only that map knows of one: well inside it, with nothing in this port's.
float up_ground(float s, PSInput input, float3 n, float4 at) {
    [branch] if (u_light.w > 0.0) {
        float inside;
        const float hidden = up_hidden(input, gi_unit(n), inside);
        float w, h; rsx_tex11.GetDimensions(w, h);
        const float3 p = at.xyz / at.w; float deep = 1.0;
        [unroll] for (int i = 0; i < 4; i++) {
            const float2 to = (p.xy + (float2(i & 1, i >> 1) * 2.0 - 1.0) * 2.5 / 2048.0) * float2(w, h);
            deep = min(deep, rsx_tex11.Load(int3(clamp(int2(to), 0, int2(w, h) - 1), 0)).x < p.z ? 1.0 : 0.0);
        }
        s = lerp(s, max(hidden, deep * s), inside);
    }
    return s;
}
#endif
)HLSL";

// Contact shadows: how much of the sky over a point its surroundings hide, from the depth alone.
// Places are in the game's units (about a metre) as the camera sees them, for the battle's usual angle of view (55 degrees
// top to bottom); a wider one only makes the reach a little smaller. fp_constants[0]: the focus pass's `clip`.
inline constexpr char kContact[] = R"HLSL(
cbuffer PSConstants : register(b1) { float4 fp_constants[1]; float4 fp_alpha; };
Texture2D rsx_tex[16] : register(t0);
static float2 size;
float3 place(float2 at) {                                   // at: in pixels
    at = clamp(floor(at), 0.0, size - 1.0);
    float z = fp_constants[0].z / (rsx_tex[0].Load(int3(int2(at), 0)).x * fp_constants[0].w - fp_constants[0].y);
    return float3(((at + 0.5) / size * 2.0 - 1.0) * float2(0.5206 * size.x / size.y, -0.5206) * z, z);
}
float4 main(float4 here : SV_POSITION) : SV_TARGET {
    uint w, h; rsx_tex[0].GetDimensions(w, h); size = float2(w, h);
    const float2 at = floor(here.xy);
    const float3 p = place(at), r = place(at + float2(1, 0)), l = place(at - float2(1, 0)), d = place(at + float2(0, 1)), u = place(at - float2(0, 1));
    const float3 dx = abs(r.z - p.z) < abs(p.z - l.z) ? r - p : p - l, dy = abs(d.z - p.z) < abs(p.z - u.z) ? d - p : p - u;
    float3 n = cross(dx, dy); n /= max(length(n), 1e-12); if (dot(n, p) > 0.0) n = -n;
    const float reach = 2.2 + max(p.z - 80.0, 0.0) * 0.03, slack = reach * 0.03 + p.z * 0.0005;
    const float wide = min(reach / (p.z * 1.0412), 0.12) * size.y;
    // 64 places on a spiral, 16 for each pixel of a block of four; the four are then put together, so there is no grain
    const uint2 q = uint2(at) & 1;
    float sum = 0.0;
    [loop] for (uint i = 0; i < 16; i++) {
        const float k = i * 4 + q.x + q.y * 2, a = k * 2.39996;
        const float3 to = place(at + 0.5 + float2(cos(a), sin(a)) * sqrt((k + 0.5) / 64.0) * wide) - p;
        const float dd = dot(to, to);
        sum += max(0.0, dot(to, n) - slack) / (dd + 0.02 * reach * reach) * saturate(1.0 - dd / (reach * reach * 1.5));
    }
    float open = 1.0 - saturate(sum * reach / 16.0 * 1.8);
    // the other pixels of the block, where they show the same thing
    const float2 side = float2(q) - 0.5;
    const float2 same = float2(abs(ddx_fine(p.z)), abs(ddy_fine(p.z))) < reach * 0.25 ? 1.0 : 0.0;
    open -= side.x * ddx_fine(open) * same.x;
    open -= side.y * ddy_fine(open) * same.y;
    return float4(lerp(open, 1.0, saturate((p.z - 60.0) / 340.0)).xxx, 1.0);     // haze has taken over by then
}
)HLSL";
} // namespace u0081::render
