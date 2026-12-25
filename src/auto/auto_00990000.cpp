// auto_00990000.cpp -- functions 0x00990000-0x00A10000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_0099A640(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)(((param_1 + 4) + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x14))))))) * 4)))), (uint32_t)(param_2));
    return;
}

void Auto_0099A654(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)(((param_1 + 0xc) + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x14))))))) * 4)))), (uint32_t)(param_2));
    return;
}

void Auto_0099A668(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0xa4))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint64_t Auto_0099A674()
{
    return ((uint64_t)(1));
}

uint32_t Auto_0099A67C()
{
    return ((uint32_t)(rd32(0x00D8B448u)));
}

void Auto_0099A7A0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B450u)));
    return;
}

uint32_t Auto_0099B41C()
{
    return ((uint32_t)(rd32(0x00D8B928u)));
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0099A640, Auto_0099A640, DECOMP_LEAF)
DECOMP_EXPORT(0099A654, Auto_0099A654, DECOMP_LEAF)
DECOMP_EXPORT(0099A668, Auto_0099A668, DECOMP_LEAF)
DECOMP_EXPORT(0099A674, Auto_0099A674, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0099A67C, Auto_0099A67C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0099A7A0, Auto_0099A7A0, DECOMP_LEAF)
DECOMP_EXPORT(0099B41C, Auto_0099B41C, DECOMP_LEAF | DECOMP_PURE)
