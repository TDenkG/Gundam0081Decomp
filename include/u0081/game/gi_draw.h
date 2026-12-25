// gi_draw.h -- what the graphics library draws in one view, and in what order.
//
// DrawView_Begin (0x846140) goes through the models and makes a GiDrawItem for each piece that can be seen (0x845280),
// and puts it in one of a dozen lists of the view; then DrawView_* walk the lists and write the graphics commands.
// Copies of a model hang behind the first one, by `same`. Solid ones are drawn nearest first (sorted into 256 steps of
// distance, 0x845058), see-through ones farthest first (0x844EB4). All of it is ordinary code for the main processor.
#pragma once
#include "u0081/game/gi_mesh.h"

namespace u0081 {

enum GiDrawFlags : uint16_t {
    kGiSeen = 0x0001,                // by the camera
    kGiShades = 0x0002,              // it can throw a shadow into the picture: drawn into the sun's map
    kGiMirrored = 0x0004,            // near enough to show in the pictures of the surroundings
    kGiLitNow = 0x0008,              // the lamp being drawn just now reaches it
    kGiStretched = 0x0010,           // its matrix is not of length 1
    kGiGlows = 0x0040,               // lamps leave it alone
    kGiHoles = 0x0080,               // drawn with an alpha test
    kGiCornerColour = 0x0100,        // its corners have a colour of their own
    kGiJoints = 0x0200,              // it bends
    kGiCopy = 0x0800,
    kGiSeeThrough = 0x1000,
};

struct GiPieceGroup {                // 0x18 bytes: pieces that move as one
    gptr<be<uint16_t>> info;         // +00  ..., pieces, copies, joints
    be<uint32_t> unknown_04[2];
    gptr<GiPiece> pieces;            // +0C
    gptr<be<uint16_t>> parts;        // +10  the parts of the clump it hangs on, one a copy
    gptr<be<uint16_t>> joints;       // +14
};
static_assert(sizeof(GiPieceGroup) == 0x18);

struct GiDrawItem {                  // 0x58 bytes
    be<uint32_t> model;              // +00  its GiClump, plus 4
    be<uint16_t> group, part, piece; // +04
    be<uint16_t> flags;              // +0A  GiDrawFlags
    be<float> middle[3], radius;     // +0C
    be<float> distance;              // +1C  along the camera's axis
    be<float> colour[2][4];          // +20  one for each of its two materials; the fourth is how solid it is
    be<uint16_t> corner_program[4];  // +40  by pass: camera, surroundings, round lamps, spot lamps
    be<uint16_t> pixel_program[4];   // +48
    be<uint32_t> next;               // +50  the next in the list
    be<uint32_t> same;               // +54  the next copy of the same piece
};
static_assert(sizeof(GiDrawItem) == 0x58 && offsetof(GiDrawItem, flags) == 0x0A && offsetof(GiDrawItem, corner_program) == 0x40 && offsetof(GiDrawItem, same) == 0x54);

// The view being drawn (one object, at 0x1725648 in a battle).
namespace gi_view {
constexpr uint32_t kCommands = 0x0004, kCamera = 0x12D0, kStage = 0x130C, kStages = 0x1308, kWidth = 0x1314, kHeight = 0x1316;
constexpr uint32_t kMatrix = 0x13E0;             // of what is drawn just now
constexpr uint32_t kSolid = 0x28C8, kWithHoles = 0x28CC, kSeeThrough = 0x28D0, kShadowOnly = 0x28D4;
constexpr uint32_t kSky[] = {0x28D8, 0x28DC, 0x28E4, 0x28EC};       // drawn by 0x84C358, _C444, _C26C, _C184
constexpr uint32_t kWater[] = {0x28F0, 0x28F4};                      // 0x84FA78
constexpr uint32_t kFlare = 0x28F8;                                  // 0x84E51C
constexpr uint32_t kRoundLamps = 0x2904, kSpotLamps = 0x2908;        // the lamps themselves
}
} // namespace u0081
