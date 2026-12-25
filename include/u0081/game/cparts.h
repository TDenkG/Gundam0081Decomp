// cparts.h -- the custom parts table (cparts_base.prm).
// Custom parts are the upgrades the free-mission shop sells for a unit: stat
// upgrades (apt_up0..7, fdf_up, sdf_up, gen_up, spd_up, bst_up, rad_up, cap_up,
// apr_up, amo_up, enp_up, scp_up), auto-lock, terrain equipment, and the
// "cus_###" conversions that turn one suit into another (cus_052 turns the
// GM Custom, suit 77 gmm_00, into the GM Quel, suit 78 gmq_00).
// Field names follow what the values in the 1.02 cparts_base.prm show.
#pragma once
#include "u0081/guest.h"

namespace u0081 {

// One part, 0x34 bytes.
struct CPartsRecord {
    be<int32_t> id;            // +0x00  part number (its index in the file)
    be<int32_t> availability;  // +0x04  0 none, 1 normal, 2, 4 (as for suits); > 4: never sold
    be<int32_t> licence;       // +0x08  non-zero: a DLC part (needs that licence)
    char        code[8];       // +0x0C  "apt_up0", "cus_052" ... (text key "$code_<code>")
    // Two effects, each a kind and an amount. A stat part's first effect is the
    // upgrade and its second a penalty (apt_up0: kind 1 +200, kind 5 -4). A
    // conversion's first effect has kind 18-20 and the suit it applies to; its
    // second has kind 0 and the suit it becomes.
    be<int32_t> effect0_kind;  // +0x14
    be<int32_t> effect0_value; // +0x18
    be<int32_t> effect1_kind;  // +0x1C
    be<int32_t> effect1_value; // +0x20
    be<int32_t> field_24;      // +0x24  3-22 on stat parts, 0 on conversions (a cost? not established)
    be<int32_t> price;         // +0x28  2000-80000 on stat parts, 200 on conversions
    be<int32_t> group;         // +0x2C  one per family (apt 1-3, fdf 4, ... conversions 20)
    be<int32_t> rank;          // +0x30  level within the family (0-7)
};
static_assert(sizeof(CPartsRecord) == 0x34);

struct CPartsTable {
    be<int32_t>        count;    // +0x00
    gptr<CPartsRecord> records;  // +0x04
};
static_assert(sizeof(CPartsTable) == 8);

constexpr uint32_t kCPartsTablePtr = 0x014ACC50;   // gptr<CPartsTable>: the loaded table
inline G<CPartsTable> g_cpartsTable() { return G<CPartsTable>(rd32(kCPartsTablePtr)); }

G<CPartsRecord> CParts_Find(G<CPartsTable> table, int32_t id);

} // namespace u0081
