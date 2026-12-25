// zsort.h -- ZSort2 (the base library's bf_zsort2): see-through pictures sorted by distance.
//
// A battle hands it up to 64 lists of cards (four corners and a picture), some 2,500 at a time, and a ZSortView for each
// camera. Its thread (0x406D60) has side-processor programs do the rest in turn: bf_zsort2_clip, _calc_shadow three times,
// _calc_opa and _calc_xlu, which write graphics commands for the view to call.
// Models do not come this way: gi_draw.h.
#pragma once
#include "u0081/guest.h"

namespace u0081 {

struct ZSortCard {                   // 0xB0 bytes
    uint8_t unknown_00[8];           //      02082492 00FF082C and the like: how it is drawn
    be<float> radius;                // +08
    be<uint32_t> unknown_0C;         //      80000000
    be<float> middle[4];             // +10  in the world, 1
    be<float> across[4];             // +20  its two (or three) half sides
    be<float> side_b[4];             // +30
    be<float> side_c[4];             // +40
    uint8_t unknown_50[0xA0 - 0x50];
    be<uint32_t> picture;            // +A0  offset of a ready list of commands that puts the picture in place (some cards: +98)
    uint8_t unknown_A4[0xC];
};
static_assert(sizeof(ZSortCard) == 0xB0 && offsetof(ZSortCard, picture) == 0xA0);

struct ZSortView {                   // "InfoTalk", 0x100 bytes
    be<float> camera[4][4];          // +00  the camera's place in the world
    be<uint64_t> lists;              // +40  which of the 64 lists are to be drawn
    be<uint32_t> unknown_48;
    uint8_t buffer;                  // +4C  which of three sets of lists
    uint8_t unknown_4D[3];
    be<float> angle, near_, far_, shape;   // +50  top to bottom in radians; width / height
    uint8_t unknown_60[0x80 - 0x60];
    be<uint32_t> see_through;        // +80  where the commands made for it are
    be<uint32_t> solid;              // +84
    uint8_t unknown_88[0xE0 - 0x88];
    be<uint32_t> clipped;            // +E0
    be<uint32_t> shadow[3];          // +E4
    uint8_t unknown_F0[0x10];
};
static_assert(sizeof(ZSortView) == 0x100 && offsetof(ZSortView, angle) == 0x50 && offsetof(ZSortView, clipped) == 0xE0);

} // namespace u0081
