// gi_clump.h -- one model in the scene: the graphics library's CGiClump (its own name,
// from the program's type information; type marker 0xD29708).
//
// A clump is made of parts in a tree: a suit's limbs, or the 359 pieces of a desert.
// Its placing data is a block of memory asked for by handle, in four runs, one entry of
// 64 bytes a part:
//     about      what the part is: its kind, its parent, and an id as the last word
//     (one unit matrix: the parent of the parts that have none)
//     world      its place in the world, four rows, worked out anew each frame
//     local      its place in relation to its parent
// Drawing: the world matrix goes unchanged into the draw's vertex constants, so a draw's
// matrix tells which part of which clump it is.
//
// Skin that bends (a suit's body) hangs on joints: the parts of kind 2, in their order.
// `rest` has a matrix for each, from the model's own space to the joint's (its last value
// is stored as 0 and means 1). What the draw gets for a joint is rest * world.
#pragma once
#include <string>
#include "u0081/guest.h"

namespace u0081 {

struct GiMatrix { be<float> m[4][4]; };                              // rows; the last is the position
static_assert(sizeof(GiMatrix) == 0x40);
struct GiPartInfo {
    be<float> scale[4];              // +00
    be<float> turn_first;            // +10
    be<float> position[3];           // +14
    be<float> turn[3];               // +20
    be<uint32_t> unknown_2C;
    be<uint32_t> kind;               // +30  2: a joint
    be<uint32_t> parent;             // +34
    be<uint32_t> unknown_38;
    be<uint32_t> id;                 // +3C  0: none
};
constexpr uint32_t kGiJoint = 2;
static_assert(sizeof(GiPartInfo) == 0x40);

struct GiClump {
    be<uint32_t> vtable;             // +00  kGiClumpVtable
    be<uint16_t> part_count;         // +04
    uint8_t unknown_06[0x08 - 0x06];
    gptr<be<uint16_t>> counts;       // +08  of the model file: [0] parts, [1] joints
    uint8_t unknown_0C[0x48 - 0x0C];
    gptr<GiPartInfo> parts;          // +48  the four runs, while the block is open (and in practice after)
    gptr<GiMatrix> local;            // +4C
    gptr<GiMatrix> world;            // +50
    gptr<GiMatrix> rest;             // +54  a matrix for each joint, in the model file
    be<uint32_t> after_rest;         // +58
    be<uint32_t> placing_end;        // +5C
    uint8_t unknown_60[0x6C - 0x60];
    be<uint32_t> placing_block;      // +6C  the block's handle; 0: none
    uint8_t unknown_70[0x8C - 0x70];
    be<uint32_t> model_file;         // +8C
    uint8_t unknown_90[0x94 - 0x90];
    gptr<GiClump> stand_in;          // +94  a second clump with the same parts, deleted with this one
    uint8_t unknown_98[0xB8 - 0x98];
    be<float> blend;                 // +B8  how much of `blend_with`
    gptr<GiClump> blend_with;        // +BC
};
static_assert(offsetof(GiClump, parts) == 0x48 && offsetof(GiClump, world) == 0x50 && offsetof(GiClump, placing_block) == 0x6C);
static_assert(offsetof(GiClump, rest) == 0x54 && offsetof(GiClump, model_file) == 0x8C && offsetof(GiPartInfo, kind) == 0x30);
static_assert(offsetof(GiClump, stand_in) == 0x94 && offsetof(GiClump, blend_with) == 0xBC);

constexpr uint32_t kGiClumpVtable = 0x00D29708;
constexpr uint32_t kPartByNumber = 0x0081A500, kLimbByNumber = 0x0081A400;                       // the port's own ids: this + a part's number, for parts without one

// Whether its model file is this suit's: the name in there (+4C) starts with the suit's code, as in gm__00_low.
inline bool model_named(G<GiClump> c, const std::string& code) {
    const uint32_t f = c->model_file.get(); if (!f || code.empty()) return false;
    for (uint32_t i = 0; i < code.size(); ++i) if (rd8(f + 0x4C + i) != uint8_t(code[i])) return false;
    return true;
}
void GiClump_Open(G<GiClump> self);                                  // 0x815B18
void GiClump_Close(G<GiClump> self);                                 // 0x815AE4
bool GiClump_GetLocal(G<GiClump> self, uint32_t part, uint32_t out); // 0x815B80
bool GiClump_GetWorld(G<GiClump> self, uint32_t part, uint32_t out); // 0x815C78
int32_t GiClump_FindPart(G<GiClump> self, uint32_t id);              // 0x815D70
int32_t GiClump_BlendWith(float amount, G<GiClump> self, G<GiClump> other);   // 0x80F524

} // namespace u0081
