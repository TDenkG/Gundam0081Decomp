// gi_clump.cpp -- the models of the scene (CGiClump) and where their parts are.
// See gi_clump.h for how one is laid out.
#include "u0081/game/gi_clump.h"
#include "u0081/port/track.h"

namespace u0081 {

// 0x815B18. Opens the clump's block of placing data (counted: each Open needs a Close)
// and notes where its four runs are.
void GiClump_Open(G<GiClump> self) {
    port::track_clump(self.addr);                                    // (the port's: every clump passes here when it is made)
    Frame f(0x80);
    const uint32_t block = self->placing_block;
    if (block == 0) return;
    const uint32_t at = call<uint32_t>(0x00815B40, func_008242D8, block);     // the memory library: open a block
    const uint32_t run = uint32_t(self->part_count) * uint32_t(sizeof(GiMatrix));
    self->parts = G<GiPartInfo>(at);
    self->world = G<GiMatrix>(at + run + sizeof(GiMatrix));          // past the unit matrix
    self->local = G<GiMatrix>(at + run + sizeof(GiMatrix) + run);
    self->placing_end = at + run + sizeof(GiMatrix) + run + run;
}

// 0x815AE4.
void GiClump_Close(G<GiClump> self) {
    Frame f(0x70);
    if (const uint32_t block = self->placing_block) call(0x00815B04, func_00824240, block);
}

namespace {
void copy_matrix(uint32_t to, uint32_t from) { for (uint32_t i = 0; i < 0x40; i += 4) wr32(to + i, rd32(from + i)); }
}

// 0x815B80. A part's place in relation to its parent; false if there is no such part.
bool GiClump_GetLocal(G<GiClump> self, uint32_t part, uint32_t out) {
    Frame f(0x90);
    if (part >= self->part_count) return false;
    call(0x00815BB8, func_00815B18, self.addr);
    copy_matrix(out, self->local.get().addr + part * uint32_t(sizeof(GiMatrix)));
    call(0x00815C54, func_00815AE4, self.addr);
    return true;
}

// 0x815C78. A part's place in the world.
bool GiClump_GetWorld(G<GiClump> self, uint32_t part, uint32_t out) {
    Frame f(0x90);
    if (part >= self->part_count) return false;
    call(0x00815CB0, func_00815B18, self.addr);
    copy_matrix(out, self->world.get().addr + part * uint32_t(sizeof(GiMatrix)));
    call(0x00815D4C, func_00815AE4, self.addr);
    return true;
}

// 0x815D70. The number of the part with this id, or -1.
int32_t GiClump_FindPart(G<GiClump> self, uint32_t id) {
    Frame f(0x90);
    call(0x00815D94, func_00815B18, self.addr);
    const uint32_t count = self->part_count, parts = self->parts.get().addr;
    int32_t found = -1;
    for (uint32_t i = 0; i < count && found < 0; ++i) if (rd32(parts + i * 0x40 + 0x3C) == id) found = int32_t(i);
    call(found < 0 ? 0x00815DF4 : 0x00815E1C, func_00815AE4, self.addr);
    if (found < 0 && ((id & 0xFFFFFF00u) == kPartByNumber || (id & 0xFFFFFF00u) == kLimbByNumber) && (id & 0xFF) < count) return int32_t(id & 0xFF);      // (the port's: jets.cpp)
    return found;
}

// 0x80F524. Moves the clump `amount` of the way towards another's pose, from now on. Only
// for clumps with the same parts in the same order (else, or with none, it stops).
int32_t GiClump_BlendWith(float amount, G<GiClump> self, G<GiClump> other) {
    Frame f(0x90);
    if (!other) { self->blend_with = G<GiClump>(0); return 1; }
    bool same = self->part_count.get() == other->part_count.get();
    if (same) {
        call(0x0080F5A0, func_00815B18, self.addr);
        call(0x0080F5AC, func_00815B18, other.addr);
        for (uint32_t i = 0; same && i < self->part_count; ++i)
            same = rd32(self->parts.get().addr + i * 0x40 + 0x3C) == rd32(other->parts.get().addr + i * 0x40 + 0x3C);
        call(same ? 0x0080F608 : 0x0080F650, func_00815AE4, other.addr);
        call(same ? 0x0080F614 : 0x0080F65C, func_00815AE4, self.addr);
    }
    if (!same) { self->blend_with = G<GiClump>(0); return 0; }
    self->blend = amount;
    self->blend_with = other;
    return 1;
}

} // namespace u0081

using namespace u0081;
DECOMP_EXPORT(00815B18, GiClump_Open, DECOMP_NONE)
DECOMP_EXPORT(00815AE4, GiClump_Close, DECOMP_NONE)
DECOMP_EXPORT(00815B80, GiClump_GetLocal, DECOMP_NONE)
DECOMP_EXPORT(00815C78, GiClump_GetWorld, DECOMP_NONE)
DECOMP_EXPORT(00815D70, GiClump_FindPart, DECOMP_NONE)
DECOMP_EXPORT(0080F524, GiClump_BlendWith, DECOMP_NONE)
