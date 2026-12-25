// cparts.cpp -- the custom parts table (cparts_base.prm): construction,
// loading, finding a part and its field getters.
// Address range 0x1CFDC-0x1D44C of the 1.02 program. Same design as the suit
// table (ms_base.cpp), with 0x34-byte records.
#include "u0081/game/cparts.h"

namespace u0081 {

// 0x1CFDC and 0x1CFF4 (the two constructors). Zeroes the table and makes it the game's one.
void CPartsTable_Construct(G<CPartsTable> self) {
    self->records = G<CPartsRecord>(0);
    self->count = 0;
    wr32(kCPartsTablePtr, self.addr);
}
// 0x1D00C and 0x1D01C (the two destructors). Only forgets the global pointer.
void CPartsTable_Destruct(G<CPartsTable>) { wr32(kCPartsTablePtr, 0); }

// 0x1D3F0. Takes the table from a loaded parameter file (record count, then the
// records). Returns what the original leaves in r3: the record address.
uint32_t CPartsTable_Load(G<CPartsTable> self, uint32_t prm) {
    Frame f(0x90);   // 0x8D595C / 0x8D596C go through stubs that save r2 at 0x28(r1)
    const int32_t count = call<int32_t>(0x0001D418, func_008D595C, prm, int32_t(0));
    g_ctx->gpr[2] = rd64(f.at(0x28));
    self->count = count;
    const uint32_t records = call<uint32_t>(0x0001D430, func_008D596C, prm, int32_t(0), int32_t(0));
    g_ctx->gpr[2] = rd64(f.at(0x28));
    self->records = G<CPartsRecord>(records);
    return records;
}

// 0x1D02C. The part whose id is `id`, searching from index `id` and wrapping
// round, as MsBase_Find does (with the same quirks: a negative id returns the
// first record unchecked; an id of 2*count or more reads past the end).
G<CPartsRecord> CParts_Find(G<CPartsTable> table, int32_t id) {
    if (id < 0) return table->records;
    const int32_t count = table->count;
    if (count <= 0) return G<CPartsRecord>(0);
    const uint32_t records = table->records.get().addr;
    int32_t i = id;
    for (uint32_t steps = uint32_t(count); steps != 0; --steps) {
        if (count <= i) i = int32_t(uint32_t(i) - uint32_t(count));
        G<CPartsRecord> rec(records + uint32_t(i) * 0x34u);
        i = int32_t(uint32_t(i) + 1u);
        if (rec->id == id) return rec;
    }
    return G<CPartsRecord>(0);
}

// 0x1D08C. Kind of effect `which` (0 or 1); 0 if not found or which > 1.
uint32_t CParts_GetEffectKind(G<CPartsTable> table, int32_t id, uint32_t which) {
    if (which > 1) return 0;
    G<CPartsRecord> rec = CParts_Find(table, id);
    if (!rec) return 0;
    return uint32_t(which == 0 ? rec->effect0_kind.get() : rec->effect1_kind.get());
}
// 0x1D0F0. Amount of effect `which` (0 or 1); 0 if not found or which > 1.
int32_t CParts_GetEffectValue(G<CPartsTable> table, int32_t id, uint32_t which) {
    if (which > 1) return 0;
    G<CPartsRecord> rec = CParts_Find(table, id);
    if (!rec) return 0;
    return which == 0 ? rec->effect0_value.get() : rec->effect1_value.get();
}

// 0x1D154 .. 0x1D1FC. Plain fields; 0 if not found.
int32_t CParts_GetField24(G<CPartsTable> t, int32_t id) { G<CPartsRecord> r = CParts_Find(t, id); return r ? r->field_24.get() : 0; }
int32_t CParts_GetPrice  (G<CPartsTable> t, int32_t id) { G<CPartsRecord> r = CParts_Find(t, id); return r ? r->price.get() : 0; }
int32_t CParts_GetGroup  (G<CPartsTable> t, int32_t id) { G<CPartsRecord> r = CParts_Find(t, id); return r ? r->group.get() : 0; }
int32_t CParts_GetRank   (G<CPartsTable> t, int32_t id) { G<CPartsRecord> r = CParts_Find(t, id); return r ? r->rank.get() : 0; }

// 0x1D234. Whether the part needs a DLC licence; 0 if not found.
int32_t CParts_IsDlc(G<CPartsTable> t, int32_t id) { G<CPartsRecord> r = CParts_Find(t, id); return r && r->licence != 0 ? 1 : 0; }
// 0x1D27C. Whether the part has a price (non-zero); 0 if not found.
int32_t CParts_HasPrice(G<CPartsTable> t, int32_t id) { G<CPartsRecord> r = CParts_Find(t, id); return r && r->price != 0 ? 1 : 0; }
// 0x1D2C4. The availability value; 2 if not found.
uint32_t CParts_GetAvailability(G<CPartsTable> t, int32_t id) { G<CPartsRecord> r = CParts_Find(t, id); return r ? uint32_t(r->availability.get()) : 2u; }
// 0x1D2FC. Whether the part is sold at all (availability > 0); 0 if not found.
int32_t CParts_IsSold(G<CPartsTable> t, int32_t id) { G<CPartsRecord> r = CParts_Find(t, id); return r && r->availability > 0 ? 1 : 0; }

// 0x1D340. The text key of the part's name ("$code_<code>", hashed by 0x50C34);
// 0 if not found.
uint32_t CParts_GetNameKey(G<CPartsTable> t, int32_t id) {
    G<CPartsRecord> rec = CParts_Find(t, id);
    Frame f(0xD0);
    if (!rec) return 0;
    const uint32_t buf = f.at(0x78), key = f.at(0x70);
    call(0x0001D388, func_003C3B44, buf, int32_t(0x40), rd32(0x00D74328) /* "$code_%s" */, rec.at(0x0C));
    call(0x0001D398, func_00050C34, key, buf);
    return rd32(key);
}
// 0x1D3B8. The part's name in the game's language, from the text table (0x570A8).
uint32_t CParts_GetName(G<CPartsTable> t, int32_t id) {
    Frame f(0x70);
    const uint32_t key = CParts_GetNameKey(t, id);
    return call<uint32_t>(0x0001D3D8, func_000570A8, rd32(rd32(0x00D7432C)) /* the text table */, key);
}

} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(0001CFDC, CPartsTable_Construct,  DECOMP_NONE)
DECOMP_EXPORT(0001CFF4, CPartsTable_Construct,  DECOMP_NONE)
DECOMP_EXPORT(0001D00C, CPartsTable_Destruct,   DECOMP_NONE)
DECOMP_EXPORT(0001D01C, CPartsTable_Destruct,   DECOMP_NONE)
DECOMP_EXPORT(0001D02C, CParts_Find,            DECOMP_PURE)
DECOMP_EXPORT(0001D08C, CParts_GetEffectKind,   DECOMP_PURE)
DECOMP_EXPORT(0001D0F0, CParts_GetEffectValue,  DECOMP_PURE)
DECOMP_EXPORT(0001D154, CParts_GetField24,      DECOMP_PURE)
DECOMP_EXPORT(0001D18C, CParts_GetPrice,        DECOMP_PURE)
DECOMP_EXPORT(0001D1C4, CParts_GetGroup,        DECOMP_PURE)
DECOMP_EXPORT(0001D1FC, CParts_GetRank,         DECOMP_PURE)
DECOMP_EXPORT(0001D234, CParts_IsDlc,           DECOMP_PURE)
DECOMP_EXPORT(0001D27C, CParts_HasPrice,        DECOMP_PURE)
DECOMP_EXPORT(0001D2C4, CParts_GetAvailability, DECOMP_PURE)
DECOMP_EXPORT(0001D2FC, CParts_IsSold,          DECOMP_PURE)
DECOMP_EXPORT(0001D340, CParts_GetNameKey,      DECOMP_NONE)
DECOMP_EXPORT(0001D3B8, CParts_GetName,         DECOMP_NONE)
DECOMP_EXPORT(0001D3F0, CPartsTable_Load,       DECOMP_NONE)
