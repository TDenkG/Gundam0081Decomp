// ms_base.cpp -- the mobile suit table (ms_base.prm) and the loadout table
// (ms_wpn_set.prm): construction, loading and every field getter.
// Address range 0x1E80C-0x1F178 of the 1.02 program.
//
// Each function does exactly what the original machine code does, including
// its quirks (they are noted where they occur): callers may depend on them.
#include "u0081/game/ms_base.h"

namespace u0081 {

// ---------------------------------------------------------------------------
// The table object
// ---------------------------------------------------------------------------

// 0x1E80C and 0x1E828 (two identical copies: the compiler's complete- and
// base-object constructors). Zeroes the table and makes it the game's one.
void MsBaseTable_Construct(G<MsBaseTable> self) {
    self->count = 0;           // the original stores +4, +8, then +0
    self->records = G<MsBaseRecord>(0);
    self->field_08 = 0;
    wr32(kMsBaseTablePtr, self.addr);
}

// 0x1E844 and 0x1E854 (the two destructors). Only forgets the global pointer.
void MsBaseTable_Destruct(G<MsBaseTable> /*self*/) {
    wr32(kMsBaseTablePtr, 0);
}

// 0x1EDE8. Takes the table from a loaded parameter file: the record count and
// the record data come from two of the program's parameter-file functions.
// Returns what the original leaves in r3: the record address.
uint32_t MsBaseTable_Load(G<MsBaseTable> self, uint32_t prm) {
    // 0x8D595C / 0x8D596C are reached through import stubs that save and
    // restore r2 (the TOC) at 0x28(r1); the original reloads r2 after each.
    Frame f(0x90);
    int32_t count = call<int32_t>(0x0001EE10, func_008D595C, prm, int32_t(0));
    g_ctx->gpr[2] = rd64(f.at(0x28));
    self->count = count;
    uint32_t records = call<uint32_t>(0x0001EE28, func_008D596C, prm, int32_t(0), int32_t(0));
    g_ctx->gpr[2] = rd64(f.at(0x28));
    self->records = G<MsBaseRecord>(records);
    wr32(kMsBaseNum, uint32_t(self->count.get()));   // the suit count everything else uses
    return records;
}

// ---------------------------------------------------------------------------
// Finding a suit
// ---------------------------------------------------------------------------

// 0x1E864. The record whose id is `id`. Records are normally stored in id
// order, so the search starts at index `id` and walks forward (wrapping round
// to the start) through `count` records.
// Quirks kept from the original:
//  - a negative id returns the first record, without checking it exists;
//  - the wrap subtracts `count` once per step, so an id of 2*count or more
//    reads past the end of the records.
G<MsBaseRecord> MsBase_Find(G<MsBaseTable> table, int32_t id) {
    if (id < 0) return table->records;
    const int32_t count = table->count;
    if (count <= 0) return G<MsBaseRecord>(0);
    const uint32_t records = table->records.get().addr;
    int32_t i = id;
    for (uint32_t steps = uint32_t(count); steps != 0; --steps) {
        if (count <= i) i = int32_t(uint32_t(i) - uint32_t(count));
        G<MsBaseRecord> rec(records + uint32_t(i) * 0xDCu);
        i = int32_t(uint32_t(i) + 1u);
        if (rec->id == id) return rec;
    }
    return G<MsBaseRecord>(0);
}

// ---------------------------------------------------------------------------
// Field getters. All take the table and a suit id. When the suit isn't found
// they return a fixed default, given for each.
// ---------------------------------------------------------------------------

// 0x1E8E4. 4 for a Zeon suit (faction 1), 1 for any other; 0 if not found.
uint32_t MsBase_GetSideCode(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    if (!rec) return 0;
    return rec->faction == 1 ? 4u : 1u;
}

// 0x1E93C. Whether the suit is sold at all (availability > 0); 0 if not found.
int32_t MsBase_IsSold(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    if (!rec) return 0;
    return rec->availability > 0 ? 1 : 0;
}

// 0x1E97C. The availability value; 0xFFFFFFFF if not found.
uint32_t MsBase_GetAvailability(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    if (!rec) return 0xFFFFFFFFu;
    return uint32_t(rec->availability.get());
}

// 0x1E9B0. The faction (0 or 1); -1 if not found or if the value is above 1.
int32_t MsBase_GetFaction(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    if (!rec) return -1;
    const int32_t faction = rec->faction;
    return faction > 1 ? -1 : faction;
}

// 0x1EA14. Whether the suit needs a DLC licence (licence != 0); 0 if not found.
int32_t MsBase_IsDlc(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    if (!rec) return 0;
    return rec->licence != 0 ? 1 : 0;
}

// 0x1EA58. field_D8; 0 if not found.
uint32_t MsBase_GetFieldD8(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    return rec ? rec->field_D8.get() : 0u;
}

// 0x1EA8C. field_D4; 1.0 if not found (the constant at 0xD743F0).
float MsBase_GetFieldD4(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    return rec ? rec->field_D4.get() : 1.0f;
}

// 0x1EAC0. field_D0; 18.0 if not found (the constant at 0xD743F4).
float MsBase_GetFieldD0(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    return rec ? rec->field_D0.get() : 18.0f;
}

// 0x1EAF4. Address of the model number string ("MS-07B"); 0 if not found.
uint32_t MsBase_GetModelName(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    return rec ? rec.at(0x14) : 0u;
}

// 0x1EB28. Word `index` of the array at +0x88; 0 if not found. Not bounds
// checked: index 3 and 4 are the fixed weapons at +0x94 and +0x98.
uint32_t MsBase_GetField88(G<MsBaseTable> table, int32_t id, int32_t index) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    if (!rec) return 0;
    return rd32(rec.addr + uint32_t(index) * 4u + 0x80u + 8u);
}

// 0x1EB7C. field_34; 3 if not found.
uint32_t MsBase_GetField34(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    return rec ? rec->field_34.get() : 3u;
}

// 0x1EBB0. field_38[index], with index capped at 4 (a negative index is not
// checked); 1 if not found.
uint32_t MsBase_GetField38(G<MsBaseTable> table, int32_t id, int32_t index) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    if (!rec) return 1;
    if (index > 4) index = 4;
    return rd32(rec.addr + uint32_t(index) * 4u + 0x30u + 8u);
}

// 0x1EC18. The price; 0 if not found.
int32_t MsBase_GetPrice(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    return rec ? rec->price.get() : 0;
}

// 0x1EC4C. Whether the low byte of field_24 (+0x27) is set; 0 if not found.
// The shop shows a suit only when this and its unlock flag are both set
// (Progress_IsSuitAvailable).
int32_t MsBase_GetFlag27(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    if (!rec) return 0;
    return rd8(rec.addr + 0x27) != 0 ? 1 : 0;
}

// 0x1EC88. field_7C * 0.5 + 300 (constants at 0xD743F8 / 0xD743FC), one fused
// multiply-add rounded to single precision, as fmadds does.
// Quirk: no not-found check; a missing suit reads guest address 0x7C.
float MsBase_GetField7CScaled(G<MsBaseTable> table, int32_t id) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    return float(ps3_fma(double(rec->field_7C.get()), 0.5, 300.0));
}

// ---------------------------------------------------------------------------
// Names. The game's text is keyed by a hash of a "$..." string; a suit's name
// keys are "$code_<code>" and "$code_en_<code>".
// ---------------------------------------------------------------------------

// The shared body of 0x1ECB8 and 0x1ED50: format `fmt` with the suit code into
// a 64-byte buffer on the stack, then hash it (0x50C34) into a key.
// Quirk: no not-found check; a missing suit formats the string at address 0xC.
static uint32_t name_key(G<MsBaseTable> table, int32_t id, uint32_t fmt,
                         uint32_t ret_format, uint32_t ret_hash) {
    G<MsBaseRecord> rec = MsBase_Find(table, id);
    Frame f(0xE0);
    const uint32_t buf = f.at(0x78), key = f.at(0x70);
    call(ret_format, func_003C3B44, buf, int32_t(0x40), fmt, rec.at(0x0C));   // snprintf-like
    call(ret_hash, func_00050C34, key, buf);
    return rd32(key);
}

// 0x1ECB8. The text key of the suit's English name ("$code_en_<code>").
uint32_t MsBase_GetEnglishNameKey(G<MsBaseTable> table, int32_t id) {
    return name_key(table, id, 0x00A65AF0 /* "$code_en_%s" */, 0x0001ECEC, 0x0001ECFC);
}

// 0x1ED50. The text key of the suit's name ("$code_<code>").
uint32_t MsBase_GetNameKey(G<MsBaseTable> table, int32_t id) {
    return name_key(table, id, 0x00A65B00 /* "$code_%s" */, 0x0001ED84, 0x0001ED94);
}

// 0x1ED18. The suit's English name, looked up in the game's text table (0x570A8).
uint32_t MsBase_GetEnglishName(G<MsBaseTable> table, int32_t id) {
    Frame f(0x70);
    const uint32_t key = MsBase_GetEnglishNameKey(table, id);
    return call<uint32_t>(0x0001ED38, func_000570A8, rd32(kTextTablePtr), key);
}

// 0x1EDB0. The suit's name in the game's language, from the text table.
uint32_t MsBase_GetName(G<MsBaseTable> table, int32_t id) {
    Frame f(0x70);
    const uint32_t key = MsBase_GetNameKey(table, id);
    return call<uint32_t>(0x0001EDD0, func_000570A8, rd32(kTextTablePtr), key);
}

// ---------------------------------------------------------------------------
// Loadouts (ms_wpn_set.prm)
// ---------------------------------------------------------------------------

// 0x1EF3C and 0x1EF58 (the two constructors). Zeroes the table and makes it
// the game's one.
void WpnSetTable_Construct(G<WpnSetTable> self) {
    self->by_suit = G<gptr<WpnSetRecord>>(0);   // the original stores +8, +0, +4
    self->field_00 = 0;
    self->field_04 = 0;
    wr32(kWpnSetTablePtr, self.addr);
}

// 0x1EF74. Loadout number `loadout` of suit `suit`, or 0.
// Quirk: the suit bound check lets suit == g_msBaseNum through.
G<WpnSetRecord> WpnSet_Find(G<WpnSetTable> table, int32_t suit, int32_t loadout) {
    if (suit < 0) return G<WpnSetRecord>(0);
    if (suit > int32_t(rd32(kMsBaseNum))) return G<WpnSetRecord>(0);
    G<WpnSetRecord> rec = G<WpnSetRecord>(rd32(table->by_suit.get().addr + uint32_t(suit) * 4));
    if (!rec) return G<WpnSetRecord>(0);
    while (rec->suit == suit) {
        if (rec->loadout == loadout) return rec;
        rec = rec + 1;
    }
    return G<WpnSetRecord>(0);
}

// 0x1EFF8. Fills `out` with loadout `loadout` of suit `suit` and the suit's
// fixed parts. Returns 1, or 0 (leaving `out` untouched) if either the loadout
// or the suit isn't found.
int32_t WpnSet_GetLoadout(G<WpnSetTable> table, G<LoadoutDesc> out, int32_t suit, int32_t loadout) {
    G<WpnSetRecord> set = WpnSet_Find(table, suit, loadout);
    G<MsBaseRecord> ms = MsBase_Find(g_msBaseTable(), suit);
    if (!set || !ms) return 0;
    // (stored in the original's order)
    out->list_index = 0xFFFF;
    out->pilot = -1;
    out->suit = suit;
    out->has_field_14 = set->field_14 != 0;
    out->has_field_1C = set->field_1C != 0;
    out->main_weapon = set->main_weapon;
    out->melee_weapon = set->melee_weapon;
    out->shield = set->shield;
    out->fixed_weapon[0] = ms->fixed_weapon[0];
    out->fixed_weapon[1] = ms->fixed_weapon[1];
    out->team_pos = 0xFFFF;
    out->field_04 = -1;
    for (int i = 0; i < 10; ++i) out->field_28[i] = ms->field_A8[i];
    out->field_50 = float(double(ms->field_4C.get()));   // fcfid then frsp
    return 1;
}

} // namespace u0081

// ---------------------------------------------------------------------------
// These now answer for the generated functions at their addresses.
// ---------------------------------------------------------------------------
using namespace u0081;
DECOMP_EXPORT(0001E80C, MsBaseTable_Construct,    DECOMP_NONE)
DECOMP_EXPORT(0001E828, MsBaseTable_Construct,    DECOMP_NONE)
DECOMP_EXPORT(0001E844, MsBaseTable_Destruct,     DECOMP_NONE)
DECOMP_EXPORT(0001E854, MsBaseTable_Destruct,     DECOMP_NONE)
DECOMP_EXPORT(0001E864, MsBase_Find,              DECOMP_PURE)
DECOMP_EXPORT(0001E8E4, MsBase_GetSideCode,       DECOMP_PURE)
DECOMP_EXPORT(0001E93C, MsBase_IsSold,            DECOMP_PURE)
DECOMP_EXPORT(0001E97C, MsBase_GetAvailability,   DECOMP_PURE)
DECOMP_EXPORT(0001E9B0, MsBase_GetFaction,        DECOMP_PURE)
DECOMP_EXPORT(0001EA14, MsBase_IsDlc,             DECOMP_PURE)
DECOMP_EXPORT(0001EA58, MsBase_GetFieldD8,        DECOMP_PURE)
DECOMP_EXPORT(0001EA8C, MsBase_GetFieldD4,        DECOMP_PURE)
DECOMP_EXPORT(0001EAC0, MsBase_GetFieldD0,        DECOMP_PURE)
DECOMP_EXPORT(0001EAF4, MsBase_GetModelName,      DECOMP_PURE)
DECOMP_EXPORT(0001EB28, MsBase_GetField88,        DECOMP_PURE)
DECOMP_EXPORT(0001EB7C, MsBase_GetField34,        DECOMP_PURE)
DECOMP_EXPORT(0001EBB0, MsBase_GetField38,        DECOMP_PURE)
DECOMP_EXPORT(0001EC18, MsBase_GetPrice,          DECOMP_PURE)
DECOMP_EXPORT(0001EC4C, MsBase_GetFlag27,         DECOMP_PURE)
DECOMP_EXPORT(0001EC88, MsBase_GetField7CScaled,  DECOMP_PURE)
DECOMP_EXPORT(0001ECB8, MsBase_GetEnglishNameKey, DECOMP_NONE)
DECOMP_EXPORT(0001ED18, MsBase_GetEnglishName,    DECOMP_NONE)
DECOMP_EXPORT(0001ED50, MsBase_GetNameKey,        DECOMP_NONE)
DECOMP_EXPORT(0001EDB0, MsBase_GetName,           DECOMP_NONE)
DECOMP_EXPORT(0001EDE8, MsBaseTable_Load,         DECOMP_NONE)
DECOMP_EXPORT(0001EF3C, WpnSetTable_Construct,    DECOMP_NONE)
DECOMP_EXPORT(0001EF58, WpnSetTable_Construct,    DECOMP_NONE)
DECOMP_EXPORT(0001EF74, WpnSet_Find,              DECOMP_PURE)
DECOMP_EXPORT(0001EFF8, WpnSet_GetLoadout,        DECOMP_NONE)
