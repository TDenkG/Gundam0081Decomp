// The effects of a battle: smoke, beams, explosions, sparks, hot air. The game's effects library
// (bf_zsort2) leaves a list of cards; what comes out is the commands that draw them, far ones first.
#pragma once
#include <cstdint>
#include <vector>

namespace u0081::effects {

// A card in the game's memory. What follows the first 0x20 bytes depends on the shape.
enum Shape : uint32_t {
    kSquare = 2,                                                      // smoke, flashes, sparks, hot air: a square with a centre and a turn
    kPatch = 3,                                                       // a square with its four corners given: ground marks, dust
    kSheet = 4,                                                       // a small mesh of the game's own (corners given), moved by a matrix
    kRibbon = 5,                                                      // beams and trails: the same, stretched between two matrices
    kStreak = 11,                                                     // sparks: a line, or a narrow square when near
    kGlow = 14,                                                       // nothing to draw: how much of a glow the camera is in
};
enum SquareFlags : uint32_t {
    kLit = 1, kFadeByDepth = 2, kTurnToCamera = 4, kLightWay = 0x18, kLightRound = 0x10, kHotAir = 0x40, kHotCorners = 0x100,
};

struct Result {
    uint32_t commands_end, corners_end, corners;                      // where the two lists stop
    uint32_t cards, squares, sheets, ribbons, streaks, hot, left_out, draws;   // for the log
};

// Which particle each card is, for whoever has to find it again in the next frame. Squares alike share a draw; a sheet or a ribbon has its own.
struct Marks {
    struct Draw { uint32_t end, first, squares; };                    // where the draw's commands end; which of `ids` are its cards'
    std::vector<Draw> draws; std::vector<uint32_t> ids;               // 0: not known
    uint32_t (*particle_of)(uint32_t card) = nullptr;                 // where the particle is that wrote the card here, or 0
    void (*glow)(uint32_t mesh, const float* place, float* colour) = nullptr;     // may change a sheet's colour (the port's: flashing glows)
};

// Draws the list described at `args` (0xE0 bytes) into the game's own command list and corner area.
// `memory` is the game's memory (big-endian). Returns null, or in a few words what it cannot draw: then
// nothing it wrote counts and the game's own program has to do the frame.
const char* draw(uint8_t* memory, uint32_t args, Result* out, Marks* marks = nullptr);

}
