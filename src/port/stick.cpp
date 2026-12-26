// stick.cpp -- running and aiming at a slant.
//
// The game has a dead zone of its own on each axis of a stick: 37 of 127 count as nothing, 111 as all the way (0x3F9194; used in
// 0x3F87A0). A stick pushed all the way at a slant gives some 90 on both axes, and with those two numbers that comes out as a full
// push. The toolkit takes another 24% off each axis before the game sees it. Straight ahead that makes no difference; at a slant
// 78 were left of the 90, the game made 55% of it on each axis, and the suit walked. Here that is undone. The right stick, for
// aiming, had the same: it gets the game's own answer and nothing on top; the left one counts as all the way a little before its edge.
#include "u0081/guest.h"
#include "u0081/port/stick.h"
void func_0099DA24__lifted(ppu_context*);

namespace u0081 {
// 0x99DA24 (cellPadGetData). `data`: how many numbers there are, then the numbers, 16 bits each; 4 and 5 are the right stick, 6 and 7 the left.
int32_t Pad_GetData(uint32_t port, uint32_t data) {
    const int32_t r = call<int32_t>(uint32_t(g_ctx->lr), func_0099DA24__lifted, port, data);
    if (r == 0 && int32_t(rd32(data)) > 7) for (uint32_t k = 4; k < 8; ++k) wr16(data + 4 + 2 * k, uint16_t(port::stick_axis(rd16(data + 4 + 2 * k) & 0xFF, k < 6 ? 1.0 : port::kReach)));
    return r;
}
} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0099DA24, Pad_GetData, DECOMP_NONE)
