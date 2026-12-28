// ms_base.cpp -- the mobile suit table (ms_base.prm) and the loadout table
// (ms_wpn_set.prm): construction, loading and every field getter.
// Address range 0x1E80C-0x1F178 of the 1.02 program.
//
// Each function does exactly what the original machine code does, including
// its quirks (they are noted where they occur): callers may depend on them.
#include "u0081/game/ms_base.h"
#include "u0081/game/new_suits.h"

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

// 0x24E44. A suit's code, as text. A mod's new suit has its own code and rows in the tables; where the game goes by the code
// itself, for what only some suits do (0x19B98C, 0x1B0E84) or for the model in a cutscene (0x209C1C, 0x211500, 0x208CB0), it is
// the suit it was made from.
uint32_t MsBase_GetCode(int32_t suit) {
    const uint32_t from = uint32_t(g_ctx->lr);
    Frame f(0x70);
    if (from == 0x0019B9ACu || from == 0x001B0EACu || from == 0x00209D80u || from == 0x002115A8u || from == 0x00208D0Cu) suit = suit_model(suit);
    return MsBase_Find(g_msBaseTable(), suit).at(0x0C);
}

// 0x24D8C. The suit with this code, -1 for none. The original stops after 167; here it is as many as the table has.
int32_t MsBase_FindByCode(uint32_t code) {
    const G<MsBaseTable> table = g_msBaseTable(); const int32_t count = table->count;
    for (int32_t i = 0; i < count; ++i) {
        const G<MsBaseRecord> rec = MsBase_Find(table, i); if (!rec) continue;
        for (uint32_t k = 0;; ++k) { const uint8_t a = rd8(code + k); if (a != rd8(rec.at(0x0C) + k)) break; if (!a) return rec->id; }
    }
    return -1;
}

// The weapons (weapon_base.prm): records of 200 bytes, the number first and the code at +0C.
constexpr uint32_t kWeaponTablePtr = 0x014AD410, kWeaponNum = 0x00D8C888;            // (how many: 323 in the program itself, never set by the original; everything on weapons goes by it)
static uint32_t weapon_find(int32_t id) {
    const uint32_t table = rd32(kWeaponTablePtr); if (!table || id < 0) return 0;
    const int32_t n = int32_t(rd32(table + 4)); const uint32_t first = rd32(table + 8);
    if (id < n && int32_t(rd32(first + uint32_t(id) * 200)) == id) return first + uint32_t(id) * 200;
    for (int32_t i = 0; i < n; ++i) if (int32_t(rd32(first + uint32_t(i) * 200)) == id) return first + uint32_t(i) * 200;
    return 0;
}
// 0x23F04. Takes the table from a loaded parameter file; and how many there are, for all else that goes by the number (the table of models, 0x1D17E4, and the menus).
void WeaponTable_Load(uint32_t self, uint32_t file) {
    Frame f(0x90);
    wr32(self + 4, call<uint32_t>(0x00023F2C, func_008D595C, file, int32_t(0)));
    g_ctx->gpr[2] = kTOC;
    wr32(self + 8, call<uint32_t>(0x00023F44, func_008D596C, file, int32_t(0), int32_t(0)));
    g_ctx->gpr[2] = kTOC;
    wr32(kWeaponNum, rd32(self + 4));
}
// 0x24D54. A weapon's code, as text. The names of its effects (muzzle flashes, charging) are made from it, so a mod's new weapon has the
// code of the one it was made from; its own only for the table of models (0x1D1850), the menus' scripts (0x6FBC4), 0x20528 and what it
// fires in a suit's motions (0x2E59C0: a row in the table of shots, which mods_add_shots gives it).
uint32_t Weapon_GetCode(int32_t weapon) {
    const uint32_t from = uint32_t(g_ctx->lr);
    if (from != 0x001D1854u && from != 0x0006FBC8u && from != 0x00020540u && from != 0x002E59C4u) weapon = weapon_model(weapon);
    return weapon_find(weapon) + 0x0C;
}
// 0x24C64. The weapon with this code, 0 for none. The original stops after 323; here it is as many as the table has.
int32_t Weapon_FindByCode(uint32_t code) {
    const uint32_t table = rd32(kWeaponTablePtr); if (!table) return 0;
    const int32_t n = int32_t(rd32(table + 4)); const uint32_t first = rd32(table + 8);
    for (int32_t i = 0; i < n; ++i) {
        const uint32_t rec = first + uint32_t(i) * 200;
        for (uint32_t k = 0;; ++k) { const uint8_t a = rd8(code + k); if (a != rd8(rec + 0x0C + k)) break; if (!a) return int32_t(rd32(rec)); }
    }
    return 0;
}

// 0x6E264. For the menus' scripts (SupplyGetNum): how many suits, weapons ... there are. The original's 167 suits and 322 weapons are in the code.
void supply_get_num_original(ppu_context* c);
int32_t Script_SupplyGetNum(uint32_t script) {
    const uint64_t from = g_ctx->lr;
    int32_t kind;
    {
        // The frame has to be there before the first call: the script library's entry points keep r2 at 0x28(r1), and without a
        // frame of our own that is where the script engine keeps its own.
        Frame f(0x90);
        kind = int32_t(call<double>(0x0006E280, func_008D608C, script, int32_t(1)));
        if (kind == 1) { call(0x0006E2F0, func_008D60AC, script, int32_t(rd32(kMsBaseNum))); g_ctx->gpr[2] = kTOC; return 1; }
        if (kind >= 4 && kind <= 6) { call(0x0006E31C, func_008D60AC, script, int32_t(rd32(kWeaponNum)) - 1); g_ctx->gpr[2] = kTOC; return 1; }      // (without number 0, no weapon)
        g_ctx->gpr[2] = kTOC;
    }
    g_ctx->gpr[3] = script; g_ctx->lr = from; supply_get_num_original(g_ctx);
    return int32_t(g_ctx->gpr[3]);
}

// The menus' scripts on weapons (how many are owned, which numbers there are). The originals have 322 or 323 in them; the object with the
// player's data has room for 512: how many are owned is a byte each at +8388 of the progress (the free mission object's +18).
constexpr uint32_t kFreeMissionPtr = 0x014ACA40;
static int32_t script_number(uint32_t script, int32_t which, uint32_t from) { return int32_t(call<double>(from, func_008D608C, script, which)); }
static void script_answer(uint32_t script, double v, uint32_t from) { call(from, func_008D5F5C, script, v); g_ctx->gpr[2] = kTOC; }
static bool own_weapon(int32_t id) { return id > 0 && id < int32_t(rd32(kWeaponNum)) && id < 512; }

// 0x6E5B0 (CArmsSetNum): so many of a weapon are owned now, besides those that suits carry.
int32_t Script_WeaponsSetNum(uint32_t script) {
    Frame f(0xA0);
    const int32_t id = script_number(script, 1, 0x0006E5CC), n = script_number(script, 2, 0x0006E5EC); g_ctx->gpr[2] = kTOC;
    if (own_weapon(id)) call(0x0006E624, func_0001BB8C, rd32(kFreeMissionPtr) + 0x18, uint32_t(id), uint32_t(n) & 0xFF);
    return 0;
}
// 0x6E7C4 (CArmsGetNum): those that no suit carries.
int32_t Script_WeaponsGetNum(uint32_t script) {
    Frame f(0xA0);
    const int32_t id = script_number(script, 1, 0x0006E7E0); g_ctx->gpr[2] = kTOC;
    script_answer(script, own_weapon(id) ? double(rd8(rd32(kFreeMissionPtr) + 0x18 + 0x8388 + uint32_t(id))) : 0.0, 0x0006E858);
    return 1;
}
// 0x6E640 (CArmsGetNumAll): and with those the 256 owned suits carry: main weapon and second weapon (each may be there twice), shield.
int32_t Script_WeaponsGetNumAll(uint32_t script) {
    Frame f(0xB0);
    const int32_t id = script_number(script, 1, 0x0006E664); int32_t n = 0; g_ctx->gpr[2] = kTOC;
    if (own_weapon(id)) {
        const uint32_t player = rd32(kFreeMissionPtr); n = rd8(player + 0x18 + 0x8388 + uint32_t(id));
        for (uint32_t i = 0; i < 256; ++i) {
            const uint32_t u = player + 0x2FA0 + i * 0x54;
            if (int32_t(rd32(u + 0x14)) == id) n += rd8(u + 0x10) ? 2 : 1;
            if (int32_t(rd32(u + 0x18)) == id) n += rd8(u + 0x11) ? 2 : 1;
            if (int32_t(rd32(u + 0x1C)) == id) n += 1;
        }
    }
    script_answer(script, double(n), 0x0006E7A0);
    return 1;
}
// 0x6D8BC (GameIDGetBeginEnd): the first and the last number of a kind of thing. The weapons' (4 to 6) are as many as the table has.
void id_begin_end_original(ppu_context* c);
int32_t Script_IdBeginEnd(uint32_t script) {
    const uint64_t from = g_ctx->lr;
    {
        Frame f(0x90);
        const int32_t kind = script_number(script, 1, 0x0006D8D8); g_ctx->gpr[2] = kTOC;
        if (kind >= 4 && kind <= 6) { script_answer(script, 1.0, 0x0006D970); script_answer(script, double(int32_t(rd32(kWeaponNum))), 0x0006D980); return 2; }
    }
    g_ctx->gpr[3] = script; g_ctx->lr = from; id_begin_end_original(g_ctx);
    return int32_t(g_ctx->gpr[3]);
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
DECOMP_EXPORT(00024E44, MsBase_GetCode,           DECOMP_NONE)
DECOMP_EXPORT(00024D8C, MsBase_FindByCode,        DECOMP_NONE)
DECOMP_EXPORT(0006E264, Script_SupplyGetNum,      DECOMP_NONE)
DECOMP_EXPORT(0006E5B0, Script_WeaponsSetNum,     DECOMP_NONE)
DECOMP_EXPORT(0006E7C4, Script_WeaponsGetNum,     DECOMP_NONE)
DECOMP_EXPORT(0006E640, Script_WeaponsGetNumAll,  DECOMP_NONE)
DECOMP_EXPORT(0006D8BC, Script_IdBeginEnd,        DECOMP_NONE)
namespace u0081 { void id_begin_end_original(ppu_context* c) { func_0006D8BC__lifted(c); } }
DECOMP_EXPORT(00023F04, WeaponTable_Load,         DECOMP_NONE)
DECOMP_EXPORT(00024D54, Weapon_GetCode,           DECOMP_NONE)
DECOMP_EXPORT(00024C64, Weapon_FindByCode,        DECOMP_NONE)
namespace u0081 { void supply_get_num_original(ppu_context* c) { func_0006E264__lifted(c); } }
