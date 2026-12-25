// look.h -- everything that decides how a stage looks, in one record.
//
// Each stage has two of these (0: the normal one, 1: the other lighting it can change to), 0x170 bytes each, one after the
// other. The game fills them from the stage's own data (Stage_SetLook, 0x2C6DC); the engine reads them for every view
// (a view keeps the table's address at +0x1308 and which of the two at +0x130C). Look_Get (0x8D5BAC, 0x81A31C) finds one.
// Numbers are the game's (big-endian); a port that wants a picture of its own changes them here and nowhere else.
#pragma once
#include "u0081/guest.h"
namespace u0081::render {

struct Lens {                       // how one kind of view is taken: the battle's, and three others (view+0x130E: which, from 1)
    be<float> f_number;             // 0x00  the opening, as on a camera: small numbers blur more. (The stage's own number is half of this)
    be<float> focal_length;         // 0x04  mm; only for the blur, not the angle of view
    be<float> focus;                // 0x08  the distance that is sharp
    be<float> haze_color[3];        // 0x0C
    be<float> haze_most;            // 0x18  how much of it there can be; over 1 it is full before haze_to
    be<float> haze_from, haze_to;   // 0x1C  may start behind the camera, so that there is always some
    be<float> field_24;             // 0x24  1 everywhere
    be<float> sky_from, sky_to;     // 0x28  things turn into the sky between these; nothing is drawn past the second
    be<float> field_30;             // 0x30  1 everywhere
};
static_assert(sizeof(Lens) == 0x34);

struct Look {
    Lens lens[4];                   // 0x000
    be<float> glow_above, glow_by;  // 0x0D0  what is brighter than the first glows, by the second
    be<float> tint[4];              // 0x0D8  the picture's colour is pulled to this; the fourth is how much
    be<float> sky_turbidity;        // 0x0E8  the sky is worked out from the sun's place (the Preetham daylight model, 0x84DD40):
    be<float> sky_exposure;         // 0x0EC    how thick the air is, and how bright to paint it
    be<float> sun_color[3];         // 0x0F0  the sun's own picture
    be<float> sun_size;             // 0x0FC
    be<float> shadow_color[3];      // 0x100
    be<float> shadow_strength;      // 0x10C
    be<float> shadow_until;         // 0x110  shadows grow weaker up to here
    be<float> shadow_soft;          // 0x114
    be<float> shadow_bias;          // 0x118  pushed back in the shadow map, so that things do not shade themselves
    be<float> shadow_bias_far;      // 0x11C    and more, by the square of the area it covers
    be<float> reflect_until;        // 0x120  painted metal shows its surroundings up to here
    be<float> reflect_falls;        // 0x124    and falls off by this power
    be<float> light_tilt, light_turn; // 0x128  degrees: how that picture of the surroundings is turned against the sun
    be<float> near_until, near_most;  // 0x130
    be<float> water_light_size, water_light_depth, water_light; // 0x138  light through water on the ground; none where one is 0
    be<float> smear;                // 0x144  how much of the last frame stays in this one
    be<float> glow_smear;           // 0x148    the same for the glow alone
    be<float> field_14C[6];         // 0x14C
    be<uint16_t> field_164; uint8_t field_166[6]; be<uint32_t> field_16C;
};
static_assert(sizeof(Look) == 0x170);

// The numbers the shaders get, from the record (verify/look_check.py compares them with a running game's).
struct Numbers { float haze[4], sky[4], focus[4], blur, shadow[2]; };
inline Numbers numbers(const Look& l, int which) {
    const Lens& n = l.lens[which]; Numbers o{};
    if (n.haze_to > n.haze_from) {                                    // left of a thing: (haze_to - d) / (haze_to - haze_from), at least 1 - haze_most
        const float w = n.haze_to - n.haze_from;
        o.haze[0] = n.haze_to / w; o.haze[1] = -1.0f / w; o.haze[2] = 1.0f - n.haze_most; o.haze[3] = n.haze_from;
    } else { o.haze[0] = 1; o.haze[2] = 1; }
    if (n.sky_to > n.sky_from) { o.sky[0] = n.sky_to / (n.sky_to - n.sky_from); o.sky[1] = -1.0f / (n.sky_to - n.sky_from); }
    else o.sky[0] = 1;
    o.sky[2] = -1.0f / l.near_until; o.sky[3] = l.near_most;
    // a lens: what is sharp reaches from s*h/(h+s) to s*h/(h-s), with h the hyperfocal distance (in the game's units, a tenth of a mm on film)
    const float f = n.focal_length * 0.1f, N = n.f_number < 1.0f ? 1.0f : float(n.f_number), s = n.focus, h = f * f / (N * 0.033f);
    o.focus[0] = s; o.focus[1] = 0.5f / (s * h / (s + h) - s); o.focus[2] = 0.5f / (s * h / (h - s) - s); o.focus[3] = 0.5f;
    o.blur = f / (N * 0.5f) > 6.0f ? 6.0f : f / (N * 0.5f);           // how far apart the blur looks, in texels
    o.shadow[0] = -1.0f / l.shadow_until; o.shadow[1] = l.shadow_strength;
    return o;
}
} // namespace u0081::render
