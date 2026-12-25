// gi_mesh.h -- the pieces a model is drawn from, as the graphics library (gi2) keeps them.
//
// Each piece of a model at each level of detail has one GiPiece, made when the model is loaded. It says all
// a draw needs about its shape: where its corners and its index list are, and what kind of triangles they make.
// Every solid draw of a battle comes from one of these (verify/mesh_test.py). gi_draw.h says which are drawn.
#pragma once
#include "u0081/guest.h"

namespace u0081 {

struct GiPieceSize {                 // 0x1C bytes; a model has a row of them
    be<uint32_t> corner_bytes;       // the low byte: from one corner to the next
    be<uint32_t> corners;            // +04
    be<uint32_t> triangles;          // +08  of a strip: indices - 2
    be<uint32_t> indices;            // +0C
    be<uint32_t> unknown_10;
    be<uint32_t> last_index;         // +14  indices - 1
    be<uint32_t> unknown_18;
};
static_assert(sizeof(GiPieceSize) == 0x1C && offsetof(GiPieceSize, indices) == 0x0C);

struct GiPiece {
    be<uint32_t> unknown_00;         // +00  an address in a row of 16-bit numbers
    gptr<GiPieceSize> size;          // +04
    gptr<uint8_t> layout;            // +08  what a corner is made of: how many things, a byte not known, then (numbers, what, where) for each:
                                     //      1 place, 2 joint weights, 3 joints, 4 colour, 5 normal, 6 tangent, 7 picture coordinates (0x83AA6C)
    be<uint32_t> unknown_0C;
    gptr<be<uint16_t>> materials;    // +10  one or two, numbers in the model's table of 0x68 bytes each
    be<float> unknown_14[2];         // +14  mostly the largest number there is: perhaps distances
    be<uint32_t> unknown_1C[2];
    be<uint32_t> corners_at;         // +24  offset in the graphics card's memory
    be<uint32_t> indices_at;         // +28  the same, 16-bit indices
    be<uint32_t> strip_end;          // +2C  FFFF
    uint8_t      unknown_30[3];      //      01 01 01
    uint8_t      triangles_are;      // +33  5 separate, 6 in a strip (the chip's own numbers)
    be<uint32_t> unknown_34;         //      0F020000 or 00020000
};
static_assert(sizeof(GiPiece) == 0x38 && offsetof(GiPiece, corners_at) == 0x24 && offsetof(GiPiece, triangles_are) == 0x33);

} // namespace u0081
