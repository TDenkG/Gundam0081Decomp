// effects.h -- which particle a square of smoke, fire or hot air is (src/port/effects.cpp).
//
// The game keeps every particle in a slot of its own for as long as it lives. The program that makes the cards goes
// through the slots, and says here which one each card is from (tools/spu_fast.py --own); the cards are then sorted, and
// the reading thread asks when it is at a draw. So a square is found again in the next frame without guessing: hot air behind a
// thruster is a crowd of squares alike that turn by 25 degrees in a thirtieth of a second, and by place four in ten were taken for a neighbour.
#pragma once
#include <cstdint>
namespace u0081::port {
constexpr uint32_t kParticleMethod = 0xEFD0;                          // in recordings only: one square's, in order
// The reading thread, in the middle of a draw of `squares` squares (or of one sheet: a thruster's cone, a piece of a wreck): true if it knows
// them. 0: that one isn't known.
bool effects_here(uint32_t at, uint32_t squares, uint32_t* ids);
bool effects_replayed(uint32_t method, uint32_t value);
}
