// progress.cpp -- the player's progress: which suits are unlocked.
//
// `progress` is the object the game keeps the player's progress in. Its suit
// unlock flags are bytes at +0x9B2C, one per suit index. (In the save file the
// unlock flags sit at 0x7328 + suit; how this object maps onto the save file
// isn't confirmed yet, so nothing here relies on it.)
#include "u0081/game/ms_base.h"

namespace u0081 {

constexpr uint32_t kProgressSuitUnlocked = 0x9B2C;   // uint8_t[suit count]

// 0x1B9AC. Whether a suit can be bought: its unlock flag is set and so is the
// suit's +0x27 flag in the suit table. If the suit table isn't loaded, an
// unlocked suit counts as available.
int32_t Progress_IsSuitAvailable(G<uint8_t> progress, int32_t suit) {
    // The original adds the offset in two steps (suit + 0x9B20, sign-extended,
    // then +0xC); with 32-bit wrapping that is the same address.
    if (rd8(progress.addr + uint32_t(suit) + kProgressSuitUnlocked) == 0) return 0;
    G<MsBaseTable> table = g_msBaseTable();
    if (!table) return 1;
    return (MsBase_GetFlag27(table, suit) & 0xFF) != 0 ? 1 : 0;
}

} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0001B9AC, Progress_IsSuitAvailable, DECOMP_PURE)
