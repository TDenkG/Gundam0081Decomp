// auto_00490000.cpp -- functions 0x00490000-0x00510000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_004A62B0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004A6358(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_004AA8D0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004AA978(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_004AD050(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004AD0F8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_004AE6A0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004AE748(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_004AFE00(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004AFEA8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_004B1550()
{
    return;
}

uint32_t Auto_004B1658()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D851A4u) + 4)))));
}

uint32_t Auto_004B1668()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D851A8u)))));
}

uint32_t Auto_004B1678()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D851A4u) + 4)))));
}

uint32_t Auto_004B1688()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D851A4u)))));
}

uint64_t Auto_004B1788(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(param_2, (uint32_t)(((uint32_t)(1))));
    wr32(param_3, (uint32_t)(((uint32_t)(0))));
    wr32(param_4, (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(0x119));
}

int64_t Auto_004B17A8()
{
    return ((int64_t)((ZEXT48(rd32(0x00D851A4u)) + 8)));
}

uint32_t Auto_004B17B8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 4)));
}

uint64_t Auto_004B17C8(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(param_3, (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(0));
}

uint64_t Auto_004B17E0()
{
    return ((uint64_t)(0));
}

uint32_t Auto_004B1EF8(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))))));
}

uint32_t Auto_004B1F30(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
}

uint32_t Auto_004B1F38(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
}

void Auto_004B33E8(int32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D851B0u)));
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            wr32(((uint32_t)((rd32(0x00D851A4u) + 8))), (uint32_t)(((uint32_t)(rd32(0x00D8520Cu)))));
            return;
        }
        return;
    }
    if ((param_1 != 0))
    {
        return;
    }
    if ((param_2 == 0xffff))
    {
        puVar2 = ((uint32_t)((rd32(0x00D851A4u) + 8)));
        wr32(((uint32_t)((rd32(0x00D851A4u) + 8))), (uint32_t)(((uint32_t)(rd32(0x00D8520Cu)))));
        wr32(puVar2, (uint32_t)(((uint32_t)(puVar1))));
        return;
    }
    return;
}

uint16_t Auto_004B8AD8(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x18)))));
}

uint32_t Auto_004B8B28(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_004BAB90(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_004BFF98(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))));
}

uint32_t Auto_004BFFA0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_004BFFA8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x55))))) != '\0'))
    {
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x5c))))));
    }
    return uVar1;
}

uint32_t Auto_004C1F80(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(param_1, (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar2));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_004C1FF0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
}

uint32_t Auto_004C1FF8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
}

uint32_t Auto_004C2000(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))));
}

double Auto_004C2008(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 100))))));
}

uint32_t Auto_004C2010(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
}

uint32_t Auto_004C2018(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x98)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x94)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x90)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_004C2040(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
}

double Auto_004C2048(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x70))))));
}

double Auto_004C2050(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x74))))));
}

uint32_t Auto_004C2058(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
}

uint32_t Auto_004C22A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
}

uint32_t Auto_004C22B0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
}

uint32_t Auto_004C22B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
}

uint32_t Auto_004C22C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))));
}

uint32_t Auto_004C22C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))));
}

uint32_t Auto_004C22D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))));
}

uint32_t Auto_004C2490(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(param_1, (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar2));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_004C9540(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xbc)))));
}

uint64_t Auto_004C9548()
{
    return ((uint64_t)(0));
}

void Auto_004C9700()
{
    return;
}

void Auto_004C9708(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x3c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))))));
    return;
}

double Auto_004C9758(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x80))))));
}

uint32_t Auto_004C9760(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x4c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x48)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x44)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_004C9788(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xb0)))));
}

void Auto_004C9790()
{
    return;
}

uint32_t Auto_004C9A18(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_004C9A40(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xa4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xa0)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x9c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_004C9AB8(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x7c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x78)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

void Auto_004C9AE0(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x54)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x58)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x5c)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x50)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 100)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x68)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x6c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x60)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x70)))))));
    return;
}

uint32_t Auto_004CB290(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint16_t Auto_004CB298(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x84)))));
}

void Auto_004CB2A0(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x88)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x8c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x90)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x94)))))));
    return;
}

uint32_t Auto_004CB2C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))));
}

uint32_t Auto_004CB2D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x60)))));
}

uint32_t Auto_004CB2D8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x98)))));
}

uint32_t Auto_004CB2E0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 200)))));
}

uint32_t Auto_004CB2E8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x9c)))));
}

void Auto_004CB380(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(0xffffffffu));
    return;
}

uint32_t Auto_004CBCA8(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(param_1, (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar2));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x3c)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x44)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

void Auto_004D1880(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004D1928(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_004D2D80(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004D2E28(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_004D6DE8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004D6E90(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_004DABC0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_004DAC68(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

uint16_t Auto_004DD530(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x40)))));
}

uint32_t Auto_004DD898(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))))) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_004DE278(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_2 = (param_2 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint16_t Auto_004DEC88(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x38)))));
}

uint16_t Auto_004DEC90(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x3a)))));
}

uint32_t Auto_004DEC98(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
}

void Auto_004ED1C8()
{
    return;
}

void Auto_004ED1D0()
{
    return;
}

uint64_t Auto_004ED1D8(uint64_t param_1, uint32_t param_2)
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uVar1 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    uVar3 = ((((((uint64_t)(((uint32_t)rd32(param_2)))) - 0x61c90000) - (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))) - 0x61c90000)) - uVar1) ^ ((uint64_t)((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) >> 0xd))));
    uVar2 = ((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))) - 0x61c88647) - uVar1) - uVar3) ^ ((uVar3 & 0xffffff) << 8));
    uVar1 = (((uVar1 - uVar3) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 0xd));
    uVar3 = (((uVar3 - uVar2) - uVar1) ^ ((uVar1 & 0xffffffffu) >> 0xc));
    uVar2 = (((uVar2 - uVar1) - uVar3) ^ ((uVar3 & 0xffff) << 0x10));
    uVar1 = (((uVar1 - uVar3) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 5));
    uVar3 = (((uVar3 - uVar2) - uVar1) ^ ((uVar1 & 0xffffffffu) >> 3));
    uVar2 = (((uVar2 - uVar1) - uVar3) ^ ((uVar3 & 0x3fffff) << 10));
    uVar1 = ((((uVar1 - uVar3) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 0xf)) + 3);
    uVar3 = (((uVar3 - uVar2) - uVar1) ^ ((uVar1 & 0xffffffffu) >> 0xd));
    uVar2 = (((uVar2 - uVar1) - uVar3) ^ ((uVar3 & 0xffffff) << 8));
    uVar1 = (((uVar1 - uVar3) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 0xd));
    uVar3 = (((uVar3 - uVar2) - uVar1) ^ ((uVar1 & 0xffffffffu) >> 0xc));
    uVar2 = (((uVar2 - uVar1) - uVar3) ^ ((uVar3 & 0xffff) << 0x10));
    uVar1 = (((uVar1 - uVar3) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 5));
    uVar3 = (((uVar3 - uVar2) - uVar1) ^ ((uVar1 & 0xffffffffu) >> 3));
    uVar2 = (((uVar2 - uVar1) - uVar3) ^ ((uVar3 & 0x3fffff) << 10));
    return ((((uVar1 - uVar3) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 0xf)) & 0x1ff);
}

void Auto_004ED320()
{
    return;
}

void Auto_004ED7C8()
{
    return;
}

uint64_t Auto_004ED7D0()
{
    return ((uint64_t)(1));
}

void Auto_004ED7D8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85864u)));
    return;
}

void Auto_004ED7E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85864u)));
    return;
}

void Auto_004F08C8(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x44)))));
    if ((iVar1 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 0x20))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 0x20))))) | param_3)));
    return;
}

void Auto_00501E88(uint32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00501F40()
{
    return;
}

void Auto_00501F48()
{
    return;
}

void Auto_00501F50(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00502DD0(uint32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00503C10(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0x42C80000u))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00503C38(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(0x42C80000u));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00503C58(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
        if ((uVar1 <= ((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))
        {
            goto LAB_00503c7c;
        }
    }
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
LAB_00503c7c:;
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 1)));
    return;
}

void Auto_00504F90(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0x42C80000u))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0050F848()
{
    return;
}

void Auto_0050F850()
{
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(004A62B0, Auto_004A62B0, DECOMP_LEAF)
DECOMP_EXPORT(004A6358, Auto_004A6358, DECOMP_LEAF)
DECOMP_EXPORT(004AA8D0, Auto_004AA8D0, DECOMP_LEAF)
DECOMP_EXPORT(004AA978, Auto_004AA978, DECOMP_LEAF)
DECOMP_EXPORT(004AD050, Auto_004AD050, DECOMP_LEAF)
DECOMP_EXPORT(004AD0F8, Auto_004AD0F8, DECOMP_LEAF)
DECOMP_EXPORT(004AE6A0, Auto_004AE6A0, DECOMP_LEAF)
DECOMP_EXPORT(004AE748, Auto_004AE748, DECOMP_LEAF)
DECOMP_EXPORT(004AFE00, Auto_004AFE00, DECOMP_LEAF)
DECOMP_EXPORT(004AFEA8, Auto_004AFEA8, DECOMP_LEAF)
DECOMP_EXPORT(004B1550, Auto_004B1550, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B1658, Auto_004B1658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B1668, Auto_004B1668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B1678, Auto_004B1678, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B1688, Auto_004B1688, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B1788, Auto_004B1788, DECOMP_LEAF)
DECOMP_EXPORT(004B17A8, Auto_004B17A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B17B8, Auto_004B17B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B17C8, Auto_004B17C8, DECOMP_LEAF)
DECOMP_EXPORT(004B17E0, Auto_004B17E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B1EF8, Auto_004B1EF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B1F30, Auto_004B1F30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B1F38, Auto_004B1F38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B33E8, Auto_004B33E8, DECOMP_LEAF)
DECOMP_EXPORT(004B8AD8, Auto_004B8AD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004B8B28, Auto_004B8B28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004BAB90, Auto_004BAB90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004BFF98, Auto_004BFF98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004BFFA0, Auto_004BFFA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004BFFA8, Auto_004BFFA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C1F80, Auto_004C1F80, DECOMP_LEAF)
DECOMP_EXPORT(004C1FF0, Auto_004C1FF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C1FF8, Auto_004C1FF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C2000, Auto_004C2000, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C2008, Auto_004C2008, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C2010, Auto_004C2010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C2018, Auto_004C2018, DECOMP_LEAF)
DECOMP_EXPORT(004C2040, Auto_004C2040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C2048, Auto_004C2048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C2050, Auto_004C2050, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C2058, Auto_004C2058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C22A8, Auto_004C22A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C22B0, Auto_004C22B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C22B8, Auto_004C22B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C22C0, Auto_004C22C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C22C8, Auto_004C22C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C22D0, Auto_004C22D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C2490, Auto_004C2490, DECOMP_LEAF)
DECOMP_EXPORT(004C9540, Auto_004C9540, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C9548, Auto_004C9548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C9700, Auto_004C9700, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C9708, Auto_004C9708, DECOMP_LEAF)
DECOMP_EXPORT(004C9758, Auto_004C9758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C9760, Auto_004C9760, DECOMP_LEAF)
DECOMP_EXPORT(004C9788, Auto_004C9788, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C9790, Auto_004C9790, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004C9A18, Auto_004C9A18, DECOMP_LEAF)
DECOMP_EXPORT(004C9A40, Auto_004C9A40, DECOMP_LEAF)
DECOMP_EXPORT(004C9AB8, Auto_004C9AB8, DECOMP_LEAF)
DECOMP_EXPORT(004C9AE0, Auto_004C9AE0, DECOMP_LEAF)
DECOMP_EXPORT(004CB290, Auto_004CB290, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004CB298, Auto_004CB298, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004CB2A0, Auto_004CB2A0, DECOMP_LEAF)
DECOMP_EXPORT(004CB2C8, Auto_004CB2C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004CB2D0, Auto_004CB2D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004CB2D8, Auto_004CB2D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004CB2E0, Auto_004CB2E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004CB2E8, Auto_004CB2E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004CB380, Auto_004CB380, DECOMP_LEAF)
DECOMP_EXPORT(004CBCA8, Auto_004CBCA8, DECOMP_LEAF)
DECOMP_EXPORT(004D1880, Auto_004D1880, DECOMP_LEAF)
DECOMP_EXPORT(004D1928, Auto_004D1928, DECOMP_LEAF)
DECOMP_EXPORT(004D2D80, Auto_004D2D80, DECOMP_LEAF)
DECOMP_EXPORT(004D2E28, Auto_004D2E28, DECOMP_LEAF)
DECOMP_EXPORT(004D6DE8, Auto_004D6DE8, DECOMP_LEAF)
DECOMP_EXPORT(004D6E90, Auto_004D6E90, DECOMP_LEAF)
DECOMP_EXPORT(004DABC0, Auto_004DABC0, DECOMP_LEAF)
DECOMP_EXPORT(004DAC68, Auto_004DAC68, DECOMP_LEAF)
DECOMP_EXPORT(004DD530, Auto_004DD530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004DD898, Auto_004DD898, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004DE278, Auto_004DE278, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004DEC88, Auto_004DEC88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004DEC90, Auto_004DEC90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004DEC98, Auto_004DEC98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004ED1C8, Auto_004ED1C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004ED1D0, Auto_004ED1D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004ED1D8, Auto_004ED1D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004ED320, Auto_004ED320, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004ED7C8, Auto_004ED7C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004ED7D0, Auto_004ED7D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004ED7D8, Auto_004ED7D8, DECOMP_LEAF)
DECOMP_EXPORT(004ED7E8, Auto_004ED7E8, DECOMP_LEAF)
DECOMP_EXPORT(004F08C8, Auto_004F08C8, DECOMP_LEAF)
DECOMP_EXPORT(00501E88, Auto_00501E88, DECOMP_LEAF)
DECOMP_EXPORT(00501F40, Auto_00501F40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00501F48, Auto_00501F48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00501F50, Auto_00501F50, DECOMP_LEAF)
DECOMP_EXPORT(00502DD0, Auto_00502DD0, DECOMP_LEAF)
DECOMP_EXPORT(00503C10, Auto_00503C10, DECOMP_LEAF)
DECOMP_EXPORT(00503C38, Auto_00503C38, DECOMP_LEAF)
DECOMP_EXPORT(00503C58, Auto_00503C58, DECOMP_LEAF)
DECOMP_EXPORT(00504F90, Auto_00504F90, DECOMP_LEAF)
DECOMP_EXPORT(0050F848, Auto_0050F848, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0050F850, Auto_0050F850, DECOMP_LEAF | DECOMP_PURE)
