// ms_base.h -- the mobile suit table (ms_base.prm) and the loadout table
// (ms_wpn_set.prm), as the game holds them in memory.
//
// Field names are given only where their meaning is established; the rest are
// named by offset (field_XX) until something shows what they are.
// Established: id, availability, licence, code, model name, price, faction and
// the fixed weapons -- from editing them in boot_param.bpk and seeing the
// effect in game (shop, DLC unlocks, Prototype Gouf). The stats are from the
// getters at 0x21598-0x21780, which add custom parts of a known kind to them.
#pragma once
#include "u0081/guest.h"

namespace u0081 {

// One mobile suit. 220 bytes; ms_base.prm holds 167 of them (index = id).
struct MsBaseRecord {
    be<int32_t>  id;            // +0x00  suit index; MsBase_Find matches on this
    be<int32_t>  availability;  // +0x04  1 = sold normally, 2-4 = DLC (needs licence), 0 = not sold
    be<uint32_t> licence;       // +0x08  DLC licence hash; 0 for disc suits
    char         code[8];       // +0x0C  internal code, e.g. "guf_00"; the text keys are "$code_<code>"
    char         model[16];     // +0x14  model number shown in game, e.g. "MS-07B"
    be<uint32_t> field_24;      // +0x24  its low byte (+0x27) must be set as well as the unlock flag
    be<int32_t>  price;         // +0x28
    be<int32_t>  faction;       // +0x2C  0 = Federation, 1 = Zeon (the getter treats > 1 as invalid)
    be<uint32_t> field_30;      // +0x30
    be<uint32_t> field_34;      // +0x34  getter's default is 3
    be<uint32_t> field_38[5];   // +0x38  read by index 0..4 (higher indexes read [4])
    be<int32_t>  field_4C;      // +0x4C  armour points; copied into a loadout as a float (LoadoutDesc::field_50)
    uint8_t      _50[0x2C];     // +0x50  int melee ability +0x6C, shooting ability +0x70, generator +0x74; float speed +0x78
    be<float>    field_7C;      // +0x7C  boost; read as field_7C * 0.5 + 300
    uint8_t      _80[8];        // +0x80  int radar range, int custom part capacity
    be<uint32_t> field_88[3];   // +0x88  read by index (MsBase_GetField88)
    be<uint32_t> fixed_weapon[2]; // +0x94  the suit's fixed weapons (0x94, 0x98)
    uint8_t      _9C[0x0C];     // +0x9C
    be<uint32_t> field_A8[10];  // +0xA8  copied into a loadout (LoadoutDesc::field_28)
    be<float>    field_D0;      // +0xD0  getter's default is 18.0
    be<float>    field_D4;      // +0xD4  getter's default is 1.0
    be<uint32_t> field_D8;      // +0xD8
};
static_assert(sizeof(MsBaseRecord) == 0xDC);
static_assert(offsetof(MsBaseRecord, price) == 0x28 && offsetof(MsBaseRecord, faction) == 0x2C);
static_assert(offsetof(MsBaseRecord, field_7C) == 0x7C && offsetof(MsBaseRecord, fixed_weapon) == 0x94);
static_assert(offsetof(MsBaseRecord, field_A8) == 0xA8 && offsetof(MsBaseRecord, field_D8) == 0xD8);

// The loaded table. 12 bytes; the game keeps one, pointed to by g_msBaseTable.
struct MsBaseTable {
    be<int32_t>        count;    // +0x00  number of records
    gptr<MsBaseRecord> records;  // +0x04  the records, in ms_base.prm order
    be<uint32_t>       field_08; // +0x08  zeroed by the constructor, not used here
};
static_assert(sizeof(MsBaseTable) == 12);

// One loadout of one suit (ms_wpn_set.prm). 36 bytes.
struct WpnSetRecord {
    be<int32_t>  id;            // +0x00
    be<int32_t>  suit;          // +0x04  suit index
    be<int32_t>  loadout;       // +0x08  loadout number within the suit
    be<int32_t>  field_0C;      // +0x0C
    be<int32_t>  main_weapon;   // +0x10
    be<int32_t>  field_14;      // +0x14
    be<int32_t>  melee_weapon;  // +0x18
    be<int32_t>  field_1C;      // +0x1C
    be<int32_t>  shield;        // +0x20
};
static_assert(sizeof(WpnSetRecord) == 36);

// The loadout table: by_suit[suit] points at that suit's first loadout; a
// suit's loadouts follow each other in the records.
struct WpnSetTable {
    be<uint32_t>             field_00;
    be<uint32_t>             field_04;
    gptr<gptr<WpnSetRecord>> by_suit;   // +0x08
};
static_assert(sizeof(WpnSetTable) == 12);

// One unit: a suit with its loadout, pilot and team position. 0x54 bytes.
// WpnSet_GetLoadout fills one in; the free-mission save keeps the player's
// units as a list of these (save offset 0x784, an empty slot being team_pos
// 0xFFFF and all else 0), and the free-mission object keeps two arrays of 8.
struct LoadoutDesc {
    be<uint16_t> team_pos;      // +0x00  position in the team (0-7); 0xFFFF = none (saves, 0x12FDC)
    be<uint16_t> list_index;    // +0x02  index in the owned-unit list (saves); 0xFFFF = none
    be<int32_t>  field_04;      // +0x04  -1 by default
    be<int32_t>  pilot;         // +0x08  assigned pilot, -1 = none (saves; defaults to the slot number)
    be<int32_t>  suit;          // +0x0C
    be<uint8_t>  has_field_14;  // +0x10  WpnSetRecord::field_14 != 0
    be<uint8_t>  has_field_1C;  // +0x11  WpnSetRecord::field_1C != 0
    uint8_t      _12[2];
    be<int32_t>  main_weapon;   // +0x14
    be<int32_t>  melee_weapon;  // +0x18
    be<int32_t>  shield;        // +0x1C
    be<uint32_t> fixed_weapon[2]; // +0x20
    be<uint32_t> field_28[10];  // +0x28  MsBaseRecord::field_A8
    be<float>    field_50;      // +0x50  (float)MsBaseRecord::field_4C
};
static_assert(sizeof(LoadoutDesc) == 0x54);
static_assert(offsetof(LoadoutDesc, main_weapon) == 0x14 && offsetof(LoadoutDesc, field_28) == 0x28);
static_assert(offsetof(LoadoutDesc, field_50) == 0x50);

// ---------------------------------------------------------------------------
// Globals (addresses in the 1.02 program)
// ---------------------------------------------------------------------------
constexpr uint32_t kMsBaseTablePtr = 0x014ACFF0;  // gptr<MsBaseTable>: the loaded suit table
constexpr uint32_t kWpnSetTablePtr = 0x014AD0A0;  // gptr<WpnSetTable>: the loaded loadout table
constexpr uint32_t kMsBaseNum      = 0x00D8C884;  // int32: number of suits (167; set on load)
constexpr uint32_t kTextTablePtr   = 0x014A1F04;  // the game's text table (used to look up names)

inline G<MsBaseTable> g_msBaseTable() { return G<MsBaseTable>(rd32(kMsBaseTablePtr)); }

// ---------------------------------------------------------------------------
// Functions (all in ms_base.cpp unless noted)
// ---------------------------------------------------------------------------
G<MsBaseRecord> MsBase_Find(G<MsBaseTable> table, int32_t id);                       // 0x1E864
int32_t   MsBase_GetFlag27(G<MsBaseTable> table, int32_t id);                         // 0x1EC4C
int32_t   Progress_IsSuitAvailable(G<uint8_t> progress, int32_t suit);                // 0x1B9AC (progress.cpp)

} // namespace u0081
