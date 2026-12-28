// free_mission.cpp -- the free-mission object: unit slots, team positions and
// the shop's "can this suit be bought" check.
// Address ranges 0x129B4-0x12C20, 0x12C24-0x13298 and 0x15038 of the 1.02 program.
//
// The free-mission object is large (over 0x14E80 bytes). What is known of it:
//   +0x0018           the progress data Progress_IsSuitAvailable reads
//                     (its suit unlock flags at +0x18+0x9B2C)
//   +0x2820           non-zero when DLC suits may be offered
//   +0x12C44          LoadoutDesc[8]   units reset to a default GM (0x12D04)
//   +0x12EE4          LoadoutDesc[8]   one unit per team position (0x12FDC/0x130EC)
//   +0x13184          int32[8]         an order, reset to 0..7 (0x12CCC)
//   +0x131A4          int32            reset to -1 with it
//   +0x14E58          int32[8]         zeroed per slot with the default units
//   +0x12820          int8   state byte A      (0x12E60 / 0x12E6C)
//   +0x12821          int8   state byte B      (0x12E7C / 0x12E88)
//   +0x12822          int8   state byte C      (0x12E9C / 0x12EA8)
//   +0x12823          uint8  flags; bit 2 by 0x12ED0 / 0x12EF8
//   +0x12824          float  state value       (0x12EB8 / 0x12EC4)
//   +0x12828..0x1282C cleared with the bytes above (0x12BF8)
//   +0x12830          int32  mission number; 100/150 and 117/167 are tested
//   +0x12834..0x12848 set up with it when g_014FB820 is 0 (0x12D58)
//   +0x14E98          int32  a once-only latch (0x12E14 / 0x12E3C)
//   +0x14EA4          int32  a number; 13-16 and 20 are special (0x12D94)
// Names stay neutral (by offset) where the use isn't established yet.
#include "u0081/game/new_suits.h"
#include "u0081/game/ms_base.h"
#include "u0081/game/cparts.h"

namespace u0081 {

constexpr uint32_t kFmProgress      = 0x0018;
constexpr uint32_t kFmDlcEnabled    = 0x2820;
constexpr uint32_t kFmUnitsA        = 0x12C44;   // LoadoutDesc[8]
constexpr uint32_t kFmTeam          = 0x12EE4;   // LoadoutDesc[8], by team position
constexpr uint32_t kFmOrder         = 0x13184;   // int32[8]
constexpr uint32_t kFmOrderEnd      = 0x131A4;   // int32
constexpr uint32_t kFmUnitsAExtra   = 0x14E58;   // int32[8]
constexpr int      kTeamSize        = 8;

// The compact form of a unit, 0x2C bytes (0x131C8 writes it).
struct PackedUnit {
    be<uint8_t>  team_pos;      // +0x00  low byte of LoadoutDesc::team_pos
    be<uint8_t>  field_04;      // +0x01  low byte of LoadoutDesc::field_04
    be<uint16_t> list_index;    // +0x02
    be<uint16_t> pilot;         // +0x04  low half
    be<uint16_t> suit;          // +0x06  low half
    be<uint8_t>  has_field_14;  // +0x08
    be<uint8_t>  has_field_1C;  // +0x09
    be<uint16_t> weapons[5];    // +0x0A  main, melee, shield, fixed[0], fixed[1] (low halves)
    be<uint16_t> field_28[10];  // +0x14  low halves of LoadoutDesc::field_28
    be<float>    field_50;      // +0x28
};
static_assert(sizeof(PackedUnit) == 0x2C);

static G<LoadoutDesc> units_a(uint32_t self, int32_t i) { return G<LoadoutDesc>(self + kFmUnitsA + uint32_t(i) * 0x54u); }
static G<LoadoutDesc> team(uint32_t self, uint32_t pos) { return G<LoadoutDesc>(self + kFmTeam + pos * 0x54u); }

// A float moved through an FPU register (lfs then stfs) is copied bit for bit
// on the PS3.
static void copy_float(uint32_t dst, uint32_t src) { wr32(dst, rd32(src)); }

// 0x12CCC. Resets the order: order[i] = i, and the word after it to -1.
void FreeMission_ResetOrder(uint32_t self) {
    for (int32_t i = 0; i < 8; ++i) wr32(self + kFmOrder + uint32_t(i) * 4u, uint32_t(i));
    wr32(self + kFmOrderEnd, 0xFFFFFFFFu);
}

// 0x12C24. Sets unit slot `i` of array A to the default unit: a GM (suit 63)
// with weapons 11, 67, 126, pilot i, team position i, and field_50 = 100.
void FreeMission_SetDefaultUnitA(uint32_t self, int32_t i) {
    wr32(self + kFmUnitsAExtra + uint32_t(i) * 4u, 0);
    G<LoadoutDesc> u = units_a(self, i);
    // (stored in the original's order)
    u->list_index = 0xFFFF;
    u->field_04 = -1;
    u->suit = 0x3F;                      // gm__00
    u->main_weapon = 0x0B;
    u->team_pos = uint16_t(i);
    u->pilot = i;
    u->melee_weapon = 0x43;
    u->shield = 0x7E;
    u->fixed_weapon[1] = 0;
    u->has_field_14 = 0;
    u->has_field_1C = 0;
    u->fixed_weapon[0] = 0;
    for (int k = 0; k < 10; ++k) u->field_28[k] = 0;
    u->field_50 = 100.0f;                // the constant at 0xD740EC
}

// 0x12D04. Resets the order and all 8 units of array A to the default unit.
void FreeMission_ResetUnitsA(uint32_t self) {
    FreeMission_ResetOrder(self);
    for (int32_t i = 0; i < 8; ++i) FreeMission_SetDefaultUnitA(self, i);
}

// 0x12FDC. Puts a copy of `src` in team position `pos` (0-7). A negative pos
// means "the unit's own team_pos". Returns 1, or 0 if src is null or the
// position is out of range. The stored unit's team_pos is set to the position.
int32_t FreeMission_SetTeamUnit(uint32_t self, G<LoadoutDesc> src, int32_t pos) {
    if (int32_t(src.addr) == 0) return 0;
    if (pos < 0) pos = int16_t(src->team_pos.get());
    if (uint32_t(pos) > 7) return 0;
    G<LoadoutDesc> dst = team(self, uint32_t(pos));
    // loads and stores in the original's order
    const int32_t  f24 = int32_t(src->fixed_weapon[1].get());
    const uint16_t li  = src->list_index;
    const int32_t  f04 = src->field_04, pil = src->pilot, suit = src->suit;
    const uint8_t  h14 = src->has_field_14, h1C = src->has_field_1C;
    dst->fixed_weapon[1] = uint32_t(f24);
    dst->team_pos = uint16_t(pos);
    dst->fixed_weapon[0] = src->fixed_weapon[0].get();
    dst->list_index = li;
    dst->shield = src->shield.get();
    dst->field_04 = f04;
    dst->melee_weapon = src->melee_weapon.get();
    dst->pilot = pil;
    dst->suit = suit;
    dst->has_field_14 = h14;
    dst->has_field_1C = h1C;
    dst->main_weapon = src->main_weapon.get();
    for (int k = 9; k >= 0; --k) dst->field_28[k] = src->field_28[k].get();   // copied last to first
    copy_float(dst.at(0x50), src.at(0x50));
    return 1;
}

// 0x130EC. Copies the unit in team position `pos` (0-7) to `dst`. Returns 1,
// or 0 if the position is out of range or dst is null.
int32_t FreeMission_GetTeamUnit(uint32_t self, G<LoadoutDesc> dst, uint32_t pos) {
    if (pos > 7) return 0;
    if (int32_t(dst.addr) == 0) return 0;
    G<LoadoutDesc> src = team(self, pos);
    dst->fixed_weapon[1] = src->fixed_weapon[1].get();
    const uint16_t tp = src->team_pos;
    dst->fixed_weapon[0] = src->fixed_weapon[0].get();
    const uint16_t li = src->list_index;
    dst->shield = src->shield.get();
    const int32_t f04 = src->field_04;
    dst->melee_weapon = src->melee_weapon.get();
    const int32_t pil = src->pilot, suit = src->suit;
    const uint8_t h14 = src->has_field_14, h1C = src->has_field_1C;
    const int32_t mw = src->main_weapon;
    dst->team_pos = tp;
    dst->list_index = li;
    dst->field_04 = f04;
    dst->pilot = pil;
    dst->suit = suit;
    dst->has_field_14 = h14;
    dst->has_field_1C = h1C;
    dst->main_weapon = mw;
    for (int k = 9; k >= 0; --k) dst->field_28[k] = src->field_28[k].get();
    copy_float(dst.at(0x50), src.at(0x50));
    return 1;
}

// 0x131C8. Writes the unit in team position `pos` (0-7) to `dst` in the
// compact form (16-bit fields). Returns 1, or 0 if out of range or dst is null.
int32_t FreeMission_PackTeamUnit(uint32_t self, G<PackedUnit> dst, uint32_t pos) {
    if (pos > 7) return 0;
    if (int32_t(dst.addr) == 0) return 0;
    G<LoadoutDesc> src = team(self, pos);
    dst->team_pos = uint8_t(src->team_pos.get());
    dst->field_04 = uint8_t(src->field_04.get());
    dst->has_field_14 = src->has_field_14.get();
    const uint16_t li = src->list_index;
    const int32_t pil = src->pilot, suit = src->suit;
    const uint8_t h1C = src->has_field_1C;
    dst->list_index = li;
    dst->pilot = uint16_t(pil);
    dst->suit = uint16_t(suit);
    dst->has_field_1C = h1C;
    for (int k = 4; k >= 0; --k)                       // fixed[1] .. main, last to first
        dst->weapons[k] = uint16_t(rd32(src.at(0x14) + uint32_t(k) * 4u));
    for (int k = 9; k >= 0; --k) dst->field_28[k] = uint16_t(src->field_28[k].get());
    copy_float(dst.at(0x28), src.at(0x50));
    return 1;
}

// 0x15038. Whether the shop may sell suit `suit`:
//  - not if it isn't in the suit table or its availability is above 4;
//  - a disc suit (no licence): if it is unlocked (Progress_IsSuitAvailable);
//  - a DLC suit: if DLC suits are enabled here and its licence is owned (the
//    licence check is reached through the "mscode" licence category).
int32_t FreeMission_CanBuySuit(uint32_t self, int32_t suit) {
    Frame f(0x90);
    G<MsBaseRecord> rec = MsBase_Find(g_msBaseTable(), suit);
    if (!rec) return 0;
    if (rec->availability > 4) return 0;
    if (new_suit_sold(suit)) return 1;       // a mod's new suit: nothing in the game would ever unlock it
    if (rec->licence == 0)
        return int32_t(uint8_t(Progress_IsSuitAvailable(G<uint8_t>(self + kFmProgress), suit_model(suit))));
    if (rd32(self + kFmDlcEnabled) == 0) return 0;
    const int32_t category = call<int32_t>(0x000150D8, func_00387528, uint32_t(0x00A64F40) /* "mscode" */);
    const uint32_t licences = rd32(0x016C3830);
    if (licences == 0) return 0;
    const uint32_t owned = call<uint32_t>(0x00015104, func_00387608, licences, category, int32_t(rec->licence.get()));
    return int32_t(uint8_t(owned));
}

// ---------------------------------------------------------------------------
// Block20: a 0x20-byte block used by the free-mission screens. Three mode bytes
// (only one set at a time), a value, a 3-float vector and a time. What it
// animates isn't established yet, so the names stay neutral.
struct Block20 {
    be<uint32_t> field_00;  // +0x00  set to 1 by Reset
    be<uint8_t>  mode_a;    // +0x04
    be<uint8_t>  mode_b;    // +0x05
    be<uint8_t>  mode_c;    // +0x06
    be<uint8_t>  pad_07;
    be<float>    value;     // +0x08
    be<float>    field_0C;  // +0x0C
    be<float>    vec[3];    // +0x10
    be<float>    time;      // +0x1C
};
static_assert(sizeof(Block20) == 0x20);

// 0x129B4 (and its identical twin 0x129EC). Clears the block; field_00 = 1.
void Block20_Reset(G<Block20> b) {
    b->time = 0.0f;       // stored as a zero word
    b->field_00 = 1;
    b->mode_a = 0; b->mode_c = 0; b->mode_b = 0;
    wr32(b.at(0x0C), 0); wr32(b.at(0x08), 0);
    wr32(b.at(0x18), 0); wr32(b.at(0x14), 0); wr32(b.at(0x10), 0);
}

// 0x12A40. Sets the vector.
void Block20_SetVec(G<Block20> b, double x, double y, double z) {
    b->vec[2] = float(z); b->vec[0] = float(x); b->vec[1] = float(y);
}

// 0x12A24. Starts mode C with time t.
void Block20_StartC(G<Block20> b, double t) {
    b->time = float(t);
    b->mode_b = 0; b->mode_c = 1; b->mode_a = 0;
}

// 0x12A50 / 0x12B0C. Start mode B / mode A: value (1.0 if not above 0; a NaN
// counts as above), field_0C = 0, vector cleared, time t.
static void block20_start(G<Block20> b, double value, double t) {
    b->value = (value <= 0.0) ? 1.0f : float(value);
    b->field_0C = 0.0f;
    Block20_SetVec(b, 0.0, 0.0, 0.0);
    b->time = float(t);
}
void Block20_StartB(G<Block20> b, double value, double t) {
    b->mode_c = 0; b->mode_b = 1; b->mode_a = 0;
    block20_start(b, value, t);
}
void Block20_StartA(G<Block20> b, double value, double t) {
    b->mode_c = 0; b->mode_a = 1; b->mode_b = 0;
    block20_start(b, value, t);
}

// 0x12BC8. 1 when no mode is set.
int32_t Block20_IsIdle(G<Block20> b) {
    return b->mode_a == 0 && b->mode_b == 0 && b->mode_c == 0;
}

// ---------------------------------------------------------------------------
constexpr uint32_t kFmStateA      = 0x12820;   // int8
constexpr uint32_t kFmStateB      = 0x12821;   // int8
constexpr uint32_t kFmStateC      = 0x12822;   // int8
constexpr uint32_t kFmFlags       = 0x12823;   // uint8
constexpr uint32_t kFmStateValue  = 0x12824;   // float
constexpr uint32_t kFmMission     = 0x12830;   // int32
constexpr uint32_t kFmOnceLatch   = 0x14E98;   // int32
constexpr uint32_t kFmNumber14EA4 = 0x14EA4;   // int32
constexpr uint32_t kG_014FB820    = 0x014FB820; // a global word; 0x12D58 sets up only while it is 0

// 0x12BF8. Clears the state bytes A, B, C, the flags and the words after them.
void FreeMission_ClearState(uint32_t self) {
    wr8(self + 0x12829, 0); wr32(self + 0x1282C, 0);
    wr8(self + kFmFlags, 0); wr8(self + kFmStateC, 0); wr8(self + kFmStateB, 0);
    wr8(self + kFmStateA, 0); wr8(self + 0x12828, 0);
}

// 0x12D58. Sets the mission number. While g_014FB820 is 0 it also copies the
// word at +0x9640 to +0x12834, zeroes +0x12838 and sets +0x1283C..+0x12848 to -1.
void FreeMission_SetMission(uint32_t self, int32_t mission) {
    const uint32_t g = rd32(kG_014FB820);
    wr32(self + kFmMission, uint32_t(mission));
    if (g != 0) return;
    wr32(self + 0x12848, 0xFFFFFFFFu);
    wr32(self + 0x12834, rd32(self + 0x9640));
    wr32(self + 0x12838, 0);
    wr32(self + 0x1283C, 0xFFFFFFFFu);
    wr32(self + 0x12840, 0xFFFFFFFFu);
    wr32(self + 0x12844, 0xFFFFFFFFu);
}

// 0x12F08. Whether the mission number is 100 or 150.
int32_t FreeMission_IsMission100or150(uint32_t self) {
    const int32_t m = int32_t(rd32(self + kFmMission));
    return m == 100 || m == 150;
}
// 0x12F3C. Whether the mission number is 117 or 167.
int32_t FreeMission_IsMission117or167(uint32_t self) {
    const int32_t m = int32_t(rd32(self + kFmMission));
    return m == 117 || m == 167;
}

// 0x12D94. Whether the number at +0x14EA4 is one of 13, 14, 15, 16, 20
// (the bit mask 0x11E000).
int32_t FreeMission_IsNumberSpecial(uint32_t self) {
    const uint32_t n = rd32(self + kFmNumber14EA4);
    return n <= 20 && ((0x11E000u >> n) & 1u);
}

// 0x12DD8. Picks a table: 1 -> 0x014ACA20, 2 -> 0x014ACA00, anything else -> 0.
uint32_t FreeMission_GetSideTable(int32_t which) {
    if (which == 2) return 0x014ACA00u;
    if (which == 1) return 0x014ACA20u;
    return 0;
}

// 0x12E04 and 0x12E0C. Both always return 0 (stubs left in the release).
int32_t FreeMission_ReturnZero(uint32_t) { return 0; }

// 0x12E14. Sets the once-only latch. 1 if it was clear (and is now set), else 0.
int32_t FreeMission_TrySetLatch(uint32_t self) {
    if (rd32(self + kFmOnceLatch) != 0) return 0;
    wr32(self + kFmOnceLatch, 1);
    return 1;
}
// 0x12E3C. 1 while the latch is clear.
int32_t FreeMission_IsLatchClear(uint32_t self) { return rd32(self + kFmOnceLatch) == 0; }

// 0x12E60..0x12EC4. The state bytes and value.
void     FreeMission_SetStateA(uint32_t self, int32_t v) { wr8(self + kFmStateA, uint8_t(v)); }
int32_t  FreeMission_GetStateA(uint32_t self) { return int8_t(rd8(self + kFmStateA)); }
void     FreeMission_SetStateB(uint32_t self, int32_t v) { wr8(self + kFmStateB, uint8_t(v)); }
uint32_t FreeMission_GetStateB(uint32_t self) { return uint32_t(int32_t(int8_t(rd8(self + kFmStateB)))); }
void     FreeMission_SetStateC(uint32_t self, int32_t v) { wr8(self + kFmStateC, uint8_t(v)); }
int32_t  FreeMission_GetStateC(uint32_t self) { return int8_t(rd8(self + kFmStateC)); }
void     FreeMission_SetStateValue(uint32_t self, double v) { wrf(self + kFmStateValue, float(v)); }
float    FreeMission_GetStateValue(uint32_t self) { return rdf(self + kFmStateValue); }

// 0x12ED0 / 0x12EF8. Bit 2 of the flags byte.
void FreeMission_SetFlag2(uint32_t self, int32_t on) {
    const uint8_t f = rd8(self + kFmFlags) & ~4u;
    wr8(self + kFmFlags, on ? uint8_t(f | 4u) : f);
}
uint32_t FreeMission_GetFlag2(uint32_t self) { return (rd8(self + kFmFlags) >> 2) & 1u; }

// ---------------------------------------------------------------------------
// 0x1329C. The reverse of PackTeamUnit: puts the compact unit `src` into team
// position `pos` (0-7; negative = the position stored in src). Returns 1, or 0
// if src is null or the position is out of range.
int32_t FreeMission_UnpackTeamUnit(uint32_t self, G<PackedUnit> src, int32_t pos) {
    if (int32_t(src.addr) == 0) return 0;
    if (pos < 0) pos = int8_t(src->team_pos.get());
    if (uint32_t(pos) > 7) return 0;
    G<LoadoutDesc> dst = team(self, uint32_t(pos));
    // loads and stores in the original's order (it matters only if they overlap)
    const uint8_t h14 = src->has_field_14;
    dst->team_pos = uint16_t(pos);
    dst->list_index = src->list_index.get();
    const int32_t f04 = int8_t(src->field_04.get());
    const int32_t pil = int16_t(src->pilot.get()), suit = int16_t(src->suit.get());
    int32_t w[5];
    for (int k = 4; k >= 0; --k) w[k] = int16_t(src->weapons[k].get());
    dst->has_field_14 = h14;
    const uint8_t h1C = src->has_field_1C;
    dst->field_04 = f04;
    dst->pilot = pil;
    dst->suit = suit;
    dst->has_field_1C = h1C;
    for (int k = 4; k >= 0; --k) wr32(dst.at(0x14) + uint32_t(k) * 4u, uint32_t(w[k]));   // fixed[1] .. main
    for (int k = 9; k >= 0; --k) dst->field_28[k] = int32_t(int16_t(src->field_28[k].get()));
    copy_float(dst.at(0x50), src.at(0x28));
    return 1;
}

// ---------------------------------------------------------------------------
// Record5C: eight 0x5C-byte records at +0x12864, with a 0x18-byte compact form
// that 0x133D0 reads and 0x13494 writes. What they hold isn't established yet.
constexpr uint32_t kFmRecords5C = 0x12864;
static uint32_t rec5c(uint32_t self, uint32_t i) { return self + kFmRecords5C + i * 0x5Cu; }

// 0x135B8. The address of record i (no range check).
uint32_t FreeMission_GetRecord5C(uint32_t self, int32_t i) { return rec5c(self, uint32_t(i)); }

// 0x133D0. Fills record i (0-7) from the compact form. 1, or 0 if out of range or src is null.
int32_t FreeMission_SetRecord5C(uint32_t self, uint32_t src, uint32_t i) {
    if (i > 7) return 0;
    if (int32_t(src) == 0) return 0;
    const uint32_t r = rec5c(self, i);
    wr32(r + 0x2C, rd32(src + 0)); wr32(r + 0x30, rd32(src + 4));
    wr32(r + 0x1C, uint32_t(int32_t(int8_t(rd8(src + 0x08)))));
    wr32(r + 0x20, uint32_t(int32_t(int8_t(rd8(src + 0x09)))));
    wr32(r + 0x24, uint32_t(int32_t(int8_t(rd8(src + 0x0A)))));
    wr32(r + 0x28, rd8(src + 0x0B));
    wr32(r + 0x34, uint32_t(int32_t(int8_t(rd8(src + 0x0C)))));
    wr32(r + 0x38, rd8(src + 0x0D)); wr32(r + 0x3C, rd8(src + 0x0E));
    wr32(r + 0x40, rd8(src + 0x0F)); wr32(r + 0x44, rd8(src + 0x10));
    wr32(r + 0x54, rd8(src + 0x17)); wr32(r + 0x50, rd8(src + 0x16));
    wr32(r + 0x4C, rd8(src + 0x15)); wr32(r + 0x48, rd8(src + 0x14));
    return 1;
}

// 0x13494. Writes record i (0-7) to dst in the compact form. 1, or 0 if out of range or dst is null.
int32_t FreeMission_PackRecord5C(uint32_t self, uint32_t dst, uint32_t i) {
    if (i > 7) return 0;
    if (int32_t(dst) == 0) return 0;
    const uint32_t r = rec5c(self, i);
    wr32(dst + 0, rd32(r + 0x2C)); wr32(dst + 4, rd32(r + 0x30));
    wr8(dst + 0x08, uint8_t(rd32(r + 0x1C))); wr8(dst + 0x09, uint8_t(rd32(r + 0x20)));
    wr8(dst + 0x0A, uint8_t(rd32(r + 0x24))); wr8(dst + 0x0B, uint8_t(rd32(r + 0x28)));
    wr8(dst + 0x0C, uint8_t(rd32(r + 0x34))); wr8(dst + 0x0D, uint8_t(rd32(r + 0x38)));
    wr8(dst + 0x0E, uint8_t(rd32(r + 0x3C))); wr8(dst + 0x0F, uint8_t(rd32(r + 0x40)));
    const uint8_t v44 = uint8_t(rd32(r + 0x44));
    wr8(dst + 0x13, 0); wr8(dst + 0x10, v44); wr8(dst + 0x11, 0); wr8(dst + 0x12, 0);
    for (int k = 3; k >= 0; --k) wr8(dst + 0x14 + uint32_t(k), uint8_t(rd32(r + 0x48 + uint32_t(k) * 4u)));
    return 1;
}

// 0x1356C. The array-A unit whose order entry is i (order at +0x13184; see
// ResetOrder), or 0 if i is out of range or no entry matches.
uint32_t FreeMission_FindUnitAByOrder(uint32_t self, uint32_t i) {
    if (i > 7) return 0;
    for (uint32_t k = 0; k < 8; ++k)
        if (rd32(self + kFmOrder + k * 4u) == i) return units_a(self, int32_t(k)).addr;
    return 0;
}

// 0x135D0. The address of 0x30-byte record i (0-7) at +0x131A8; record 0 if out of range.
uint32_t FreeMission_GetRecord30(uint32_t self, uint32_t i) {
    return self + 0x131A8u + (i <= 7 ? i * 0x30u : 0u);
}

// ---------------------------------------------------------------------------
// Player records: 0x360 bytes each at +0x13338, one per player; +0x13334 is the
// current player's number, used when a function is given a negative player.
// A per-player word sits at +0x14E38.
constexpr uint32_t kFmPlayers    = 0x13338;
constexpr uint32_t kFmCurPlayer  = 0x13334;
constexpr uint32_t kFmPlayerWord = 0x14E38;

// 0x13600. The address of player p's record (p < 0: the current player).
uint32_t FreeMission_GetPlayer(uint32_t self, int32_t p) {
    const uint32_t n = p < 0 ? rd32(self + kFmCurPlayer) : uint32_t(p);
    return self + kFmPlayers + n * 0x360u;
}
static uint32_t player_or_cur(uint32_t self, int32_t p) { return p < 0 ? rd32(self + kFmCurPlayer) : uint32_t(p); }

// 0x13648 / 0x13678. The per-player word.
void FreeMission_SetPlayerWord(uint32_t self, uint32_t v, int32_t p) {
    wr32(self + kFmPlayerWord + player_or_cur(self, p) * 4u, v);
}
int32_t FreeMission_GetPlayerWord(uint32_t self, int32_t p) {
    return int32_t(rd32(self + kFmPlayerWord + player_or_cur(self, p) * 4u));
}

// 0x136AC .. 0x13938. Fields of a player record (setters take the value first).
void    FreePlayer_SetByte00(uint32_t self, int32_t v, int32_t p) { wr8(FreeMission_GetPlayer(self, p), uint8_t(v)); }
uint8_t FreePlayer_GetByte00(uint32_t self, int32_t p) { return rd8(FreeMission_GetPlayer(self, p)); }
#define U0081_PLAYER_WORD(NAME, OFF)                                                                         \
    void    FreePlayer_Set##NAME(uint32_t self, uint32_t v, int32_t p) { wr32(FreeMission_GetPlayer(self, p) + OFF, v); } \
    int32_t FreePlayer_Get##NAME(uint32_t self, int32_t p) { return int32_t(rd32(FreeMission_GetPlayer(self, p) + OFF)); }
U0081_PLAYER_WORD(Word04, 0x04u)
U0081_PLAYER_WORD(Word94, 0x94u)
U0081_PLAYER_WORD(Word9C, 0x9Cu)
U0081_PLAYER_WORD(WordA0, 0xA0u)
U0081_PLAYER_WORD(WordA4, 0xA4u)
#undef U0081_PLAYER_WORD
int32_t FreePlayer_GetWord10(uint32_t self, int32_t p) { return int32_t(rd32(FreeMission_GetPlayer(self, p) + 0x10u)); }
// 0x138D0. The address of 8-byte entry k at +0xA8.
uint32_t FreePlayer_GetEntryA8(uint32_t self, int32_t k, int32_t p) { return FreeMission_GetPlayer(self, p) + 0xA8u + uint32_t(k) * 8u; }
// 0x13938. Word k of the array at +0x74.
int32_t FreePlayer_GetWord74(uint32_t self, int32_t k, int32_t p) { return int32_t(rd32(FreeMission_GetPlayer(self, p) + 0x74u + uint32_t(k) * 4u)); }

// ---------------------------------------------------------------------------
// The mission table (gptr at 0x014ACF10); its find (0x1E00C) and 0x1E078 are
// not decompiled yet.
constexpr uint32_t kMissionTablePtr = 0x014ACF10;

// 0x13984. Byte +0x0A of the current mission's record (signed), or 0 if none.
int32_t FreeMission_GetMissionByte0A(uint32_t self) {
    Frame f(0x70);
    const uint32_t rec = call<uint32_t>(0x000139A8, func_0001E00C, rd32(kMissionTablePtr), int32_t(rd32(self + kFmMission)));
    if (int32_t(rec) == 0) return 0;
    return int8_t(rd8(rec + 0x0A));
}
// 0x139D8. 0x1E078(mission table, current mission).
int32_t FreeMission_GetMissionValue(uint32_t self) {
    Frame f(0x70);
    return call<int32_t>(0x000139FC, func_0001E078, rd32(kMissionTablePtr), int32_t(rd32(self + kFmMission)));
}

// ---------------------------------------------------------------------------
// The shop's other "may this be bought" checks, made like CanBuySuit (0x15038):
// the item must be in its table with availability 4 or less; a disc item needs
// its unlock flag, a DLC item needs DLC enabled and its licence owned.
constexpr uint32_t kWpTablePtr  = 0x014AD410;   // weapon_base (200-byte records, "wpcode")
constexpr uint32_t kLicenceTablePtr = 0x016C3830;

static int32_t can_buy_common(uint32_t self, int32_t id, uint32_t rec,
                              uint32_t ret_cat, uint32_t ret_own, uint32_t category_name) {
    if (int32_t(rec) == 0) return 0;
    if (int32_t(rd32(rec + 4)) > 4) return 0;
    if (rd32(rec + 8) == 0) return -1;                  // caller does the unlock-flag check
    if (rd32(self + kFmDlcEnabled) == 0) return 0;
    const int32_t category = call<int32_t>(ret_cat, func_00387528, rd32(category_name));
    const uint32_t licences = rd32(kLicenceTablePtr);
    if (int32_t(licences) == 0) return 0;
    (void)id;
    return int32_t(uint8_t(call<uint32_t>(ret_own, func_00387608, licences, category, int32_t(rd32(rec + 8)))));
}

// 0x16060. Whether the shop may sell custom part `id` (cparts_base; licence
// category "cpcode"; unlock flags at progress +0x9E2C via 0x1B558).
int32_t FreeMission_CanBuyPart(uint32_t self, int32_t id) {
    Frame f(0x90);
    const uint32_t rec = CParts_Find(g_cpartsTable(), id).addr;
    const int32_t r = can_buy_common(self, id, rec, 0x00016104, 0x00016130, 0x00D7416C /* -> "cpcode" */);
    if (r != -1) return r;
    return int32_t(uint8_t(call<uint32_t>(0x00016160, func_0001B558, self + kFmProgress, uint32_t(id))));
}
// 0x1618C. Whether the shop may sell weapon `id` (weapon_base; unlock check 0x1B93C).
int32_t FreeMission_CanBuyWeapon(uint32_t self, int32_t id) {
    Frame f(0x90);
    const uint32_t rec = call<uint32_t>(0x000161C0, func_000232B8, rd32(kWpTablePtr), id);
    const int32_t r = can_buy_common(self, id, rec, 0x00016230, 0x0001625C, 0x00D74170 /* -> "wpcode" */);
    if (r != -1) return r;
    if (rd8(rec + 0x23) == 2) return 1;      // (a mod's for_sale = 2: from the start; the game's own are 0 and 1)
    return int32_t(uint8_t(call<uint32_t>(0x0001628C, func_0001B93C, self + kFmProgress, uint32_t(weapon_model(id)))));   // (a new weapon that isn't sold from the start: once its base is)
}

} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(00012C24, FreeMission_SetDefaultUnitA, DECOMP_NONE)
DECOMP_EXPORT(00012CCC, FreeMission_ResetOrder,      DECOMP_NONE)
DECOMP_EXPORT(00012D04, FreeMission_ResetUnitsA,     DECOMP_NONE)
DECOMP_EXPORT(00012FDC, FreeMission_SetTeamUnit,     DECOMP_NONE)
DECOMP_EXPORT(000130EC, FreeMission_GetTeamUnit,     DECOMP_NONE)
DECOMP_EXPORT(000131C8, FreeMission_PackTeamUnit,    DECOMP_NONE)
DECOMP_EXPORT(00015038, FreeMission_CanBuySuit,      DECOMP_NONE)
DECOMP_EXPORT(000129B4, Block20_Reset,               DECOMP_NONE)
DECOMP_EXPORT(000129EC, Block20_Reset,               DECOMP_NONE)
DECOMP_EXPORT(00012A24, Block20_StartC,              DECOMP_NONE)
DECOMP_EXPORT(00012A40, Block20_SetVec,              DECOMP_NONE)
DECOMP_EXPORT(00012A50, Block20_StartB,              DECOMP_NONE)
DECOMP_EXPORT(00012B0C, Block20_StartA,              DECOMP_NONE)
DECOMP_EXPORT(00012BC8, Block20_IsIdle,              DECOMP_PURE)
DECOMP_EXPORT(00012BF8, FreeMission_ClearState,      DECOMP_NONE)
DECOMP_EXPORT(00012D58, FreeMission_SetMission,      DECOMP_NONE)
DECOMP_EXPORT(00012D94, FreeMission_IsNumberSpecial, DECOMP_PURE)
DECOMP_EXPORT(00012DD8, FreeMission_GetSideTable,    DECOMP_PURE)
DECOMP_EXPORT(00012E04, FreeMission_ReturnZero,      DECOMP_PURE)
DECOMP_EXPORT(00012E0C, FreeMission_ReturnZero,      DECOMP_PURE)
DECOMP_EXPORT(00012E14, FreeMission_TrySetLatch,     DECOMP_NONE)
DECOMP_EXPORT(00012E3C, FreeMission_IsLatchClear,    DECOMP_PURE)
DECOMP_EXPORT(00012E60, FreeMission_SetStateA,       DECOMP_NONE)
DECOMP_EXPORT(00012E6C, FreeMission_GetStateA,       DECOMP_PURE)
DECOMP_EXPORT(00012E7C, FreeMission_SetStateB,       DECOMP_NONE)
DECOMP_EXPORT(00012E88, FreeMission_GetStateB,       DECOMP_PURE)
DECOMP_EXPORT(00012E9C, FreeMission_SetStateC,       DECOMP_NONE)
DECOMP_EXPORT(00012EA8, FreeMission_GetStateC,       DECOMP_PURE)
DECOMP_EXPORT(00012EB8, FreeMission_SetStateValue,   DECOMP_NONE)
DECOMP_EXPORT(00012EC4, FreeMission_GetStateValue,   DECOMP_PURE)
DECOMP_EXPORT(00012ED0, FreeMission_SetFlag2,        DECOMP_NONE)
DECOMP_EXPORT(00012EF8, FreeMission_GetFlag2,        DECOMP_PURE)
DECOMP_EXPORT(00012F08, FreeMission_IsMission100or150, DECOMP_PURE)
DECOMP_EXPORT(00012F3C, FreeMission_IsMission117or167, DECOMP_PURE)
DECOMP_EXPORT(0001329C, FreeMission_UnpackTeamUnit,   DECOMP_NONE)
DECOMP_EXPORT(000133D0, FreeMission_SetRecord5C,      DECOMP_NONE)
DECOMP_EXPORT(00013494, FreeMission_PackRecord5C,     DECOMP_NONE)
DECOMP_EXPORT(0001356C, FreeMission_FindUnitAByOrder, DECOMP_PURE)
DECOMP_EXPORT(000135B8, FreeMission_GetRecord5C,      DECOMP_PURE)
DECOMP_EXPORT(000135D0, FreeMission_GetRecord30,      DECOMP_PURE)
DECOMP_EXPORT(00013600, FreeMission_GetPlayer,        DECOMP_PURE)
DECOMP_EXPORT(00013648, FreeMission_SetPlayerWord,    DECOMP_NONE)
DECOMP_EXPORT(00013678, FreeMission_GetPlayerWord,    DECOMP_PURE)
DECOMP_EXPORT(000136AC, FreePlayer_SetByte00,         DECOMP_NONE)
DECOMP_EXPORT(000136E0, FreePlayer_GetByte00,         DECOMP_PURE)
DECOMP_EXPORT(00013704, FreePlayer_SetWord04,         DECOMP_NONE)
DECOMP_EXPORT(00013738, FreePlayer_GetWord04,         DECOMP_PURE)
DECOMP_EXPORT(00013760, FreePlayer_SetWord94,         DECOMP_NONE)
DECOMP_EXPORT(00013794, FreePlayer_GetWord94,         DECOMP_PURE)
DECOMP_EXPORT(000137BC, FreePlayer_SetWord9C,         DECOMP_NONE)
DECOMP_EXPORT(000137F0, FreePlayer_GetWord9C,         DECOMP_PURE)
DECOMP_EXPORT(00013818, FreePlayer_SetWordA0,         DECOMP_NONE)
DECOMP_EXPORT(0001384C, FreePlayer_GetWordA0,         DECOMP_PURE)
DECOMP_EXPORT(00013874, FreePlayer_SetWordA4,         DECOMP_NONE)
DECOMP_EXPORT(000138A8, FreePlayer_GetWordA4,         DECOMP_PURE)
DECOMP_EXPORT(000138D0, FreePlayer_GetEntryA8,        DECOMP_PURE)
DECOMP_EXPORT(00013910, FreePlayer_GetWord10,         DECOMP_PURE)
DECOMP_EXPORT(00013938, FreePlayer_GetWord74,         DECOMP_PURE)
DECOMP_EXPORT(00013984, FreeMission_GetMissionByte0A, DECOMP_NONE)
DECOMP_EXPORT(000139D8, FreeMission_GetMissionValue,  DECOMP_NONE)
DECOMP_EXPORT(00016060, FreeMission_CanBuyPart,         DECOMP_NONE)
DECOMP_EXPORT(0001618C, FreeMission_CanBuyWeapon,     DECOMP_NONE)
