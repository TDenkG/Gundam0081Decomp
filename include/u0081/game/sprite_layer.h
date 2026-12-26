// sprite_layer.h -- flat pictures in front of everything: writing, menus, fades. A layer is a list of squares, each a part of one
// texture; it is drawn back to front by GiSpriteLayer_Draw (0x95D580, src/port/sprite_layer.cpp). Offsets are the game's.
#pragma once
#include "u0081/guest.h"

namespace u0081 {
enum GiSpriteMix : uint16_t { kSpriteOver = 0, kSpriteAdd = 1, kSpriteTakeAway = 2 };       // how it goes over what is there

struct GiSprite {                    // a square; its places are in the layer's own units (width x height, from the middle)
    be<int32_t> x, y;                // +00  its middle
    be<int32_t> width, height;       // +08
    be<uint32_t> texture;            // +10  its number in the table of textures
    be<float> top, bottom;           // +14  the part of the texture it shows, 0 to 1
    be<float> left, right;           // +1C
    be<float> colour[4];             // +24  times the texture's; the fourth is how solid it is
    be<uint16_t> mix;                // +34  GiSpriteMix
    be<uint16_t> unknown_36[3];
    be<uint32_t> corners[2];         // +3C  its four corners in memory, one set for each of the two frames that are under way...
    be<uint32_t> corners_at[2];      // +44  ...and where the graphics card finds them
};
static_assert(offsetof(GiSprite, top) == 0x14 && offsetof(GiSprite, mix) == 0x34 && offsetof(GiSprite, corners) == 0x3C && offsetof(GiSprite, corners_at) == 0x44);

struct GiSpriteCorner { be<float> x, y, z, u, v; };        // z is left as it is
static_assert(sizeof(GiSpriteCorner) == 0x14);

struct GiSpriteLayer {
    be<uint16_t> unknown_00[9], count;     // +12
    be<uint32_t> unknown_14[3];
    be<float> width, height;         // +20  1280 x 720
    be<uint32_t> unknown_28[30];
    be<int32_t> window[4];           // +A0  left, top, width, height on the screen
    be<float> colour[3], strength;   // +B0  a colour laid over all of it
    be<uint32_t> unknown_c0[9];
    be<uint32_t> sprites;            // +E4  GiSprite*[count]
};
static_assert(offsetof(GiSpriteLayer, count) == 0x12 && offsetof(GiSpriteLayer, width) == 0x20 && offsetof(GiSpriteLayer, window) == 0xA0 && offsetof(GiSpriteLayer, colour) == 0xB0 && offsetof(GiSpriteLayer, sprites) == 0xE4);

struct GiSpriteDrawer {              // one object, at 0x1725380
    be<uint32_t> unknown_000[68];
    be<uint16_t> frame, unknown_112; // +110 which of the two sets of corners
    be<uint32_t> corner_program, corner_code, pixel_program, unknown_120, pixel_code;       // +114
    be<uint32_t> to_screen, place, picture_at, picture, colour;      // +128 where the programs take what they are given
};
static_assert(offsetof(GiSpriteDrawer, frame) == 0x110 && offsetof(GiSpriteDrawer, pixel_code) == 0x124 && offsetof(GiSpriteDrawer, colour) == 0x138);
} // namespace u0081
