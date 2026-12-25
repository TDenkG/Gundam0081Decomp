// auto_00510000.cpp -- functions 0x00510000-0x00590000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {


void Auto_00513CB0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    uVar1 = ((uint32_t)rd32(param_2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    return;
}

void Auto_00513D20(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    uVar1 = ((uint32_t)rd32(param_2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    return;
}

int32_t Auto_00514F18(uint32_t param_1, uint32_t param_2)
{
    return (((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x30))))) - ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 0x30))))));
}

void Auto_00517050(int32_t param_1)
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 8))), (uint32_t)(((uint32_t)(2))));
    return;
}

uint64_t Auto_005170C0()
{
    return ((uint64_t)(0));
}

void Auto_00517D18(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

void Auto_00517D50(uint64_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((rd32(0x00D85B68u) + 8))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00517D60(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

uint32_t Auto_00517D68()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D85B6Cu)))));
}

uint32_t Auto_00517D78(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_00517E18(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    return uVar1;
}

uint32_t Auto_00517E30(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return uVar1;
}

void Auto_00518690(int32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85B70u)));
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            wr32(((uint32_t)((rd32(0x00D85B6Cu) + 8))), (uint32_t)(((uint32_t)(rd32(0x00D85B80u)))));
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
        puVar2 = ((uint32_t)((rd32(0x00D85B6Cu) + 8)));
        wr32(((uint32_t)((rd32(0x00D85B6Cu) + 8))), (uint32_t)(((uint32_t)(rd32(0x00D85B80u)))));
        wr32(puVar2, (uint32_t)(((uint32_t)(puVar1))));
        return;
    }
    return;
}

uint32_t Auto_00518988(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint32_t Auto_00518990(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_00518998(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
}

uint32_t Auto_00518A38(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 8))))) - ((int32_t)rd32(((uint32_t)((param_1 + 4)))))) >> 4)));
}

uint32_t Auto_00518A80(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))) >> 3) * (-(0x33333333)))));
}

int64_t Auto_0051AAF0()
{
    return ((int64_t)((ZEXT48(rd32(0x00D85B98u)) + 0x60)));
}

int64_t Auto_0051AB00()
{
    return ((int64_t)((ZEXT48(rd32(0x00D85B98u)) + 0xc0)));
}

int64_t Auto_0051AB10()
{
    return ((int64_t)((ZEXT48(rd32(0x00D85B98u)) + 0xf0)));
}

uint32_t Auto_0051AB20()
{
    return ((uint32_t)((rd32(0x00D85B98u) + 0x180)));
}

int64_t Auto_0051AC28()
{
    return ((int64_t)((ZEXT48(rd32(0x00D85B98u)) + 0x210)));
}

uint32_t Auto_0051AC38(uint32_t param_1)
{
    return ((uint32_t)((((rd32(0x00D85B98u) + (param_1 * 0x10)) + ((param_1 & 0x3fffffff) * (-(4)))) + 0x270)));
}

void Auto_0051B918(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0051B92C(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0051BCA0()
{
    return;
}

void Auto_0051D730(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85C4Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xdb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x37) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xdd))), (uint8_t)(((uint8_t)(0))));
    dVar2 = rdd(((uint32_t)((puVar1) + (uint32_t)(0x28))));
    dVar3 = (-(dVar2));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u))), (double)(dVar2));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u))), (double)(dVar2));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u))), (double)(dVar2));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x18) * 4u))), (double)(dVar3));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x1c) * 4u))), (double)(dVar3));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u))), (double)(dVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xda))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xde))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x32) * 4u)), (uint32_t)(((uint32_t)(0x3fc00000))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(((uint32_t)(10))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd9))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_0051DDE8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85C4Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xdb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x37) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xdd))), (uint8_t)(((uint8_t)(0))));
    dVar2 = rdd(((uint32_t)((puVar1) + (uint32_t)(0x28))));
    dVar3 = (-(dVar2));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u))), (double)(dVar2));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u))), (double)(dVar2));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u))), (double)(dVar2));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x18) * 4u))), (double)(dVar3));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x1c) * 4u))), (double)(dVar3));
    wrd(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u))), (double)(dVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xda))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xde))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x32) * 4u)), (uint32_t)(((uint32_t)(0x3fc00000))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(((uint32_t)(10))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd9))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00526008(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D85D00u))), (uint32_t)(param_1));
    return;
}

uint64_t Auto_00526458()
{
    return ((uint64_t)(0));
}

uint32_t Auto_005267A8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
    wrf(param_1, (float)((rdf(param_2) - rdf(param_3))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar1 - fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 - fVar4)));
    return param_1;
}

uint32_t Auto_005268A8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
    wrf(param_1, (float)((rdf(param_2) * rdf(param_3))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar1 * fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 * fVar4)));
    return param_1;
}

void Auto_00526930(uint32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    wrf(param_1, (float)((rdf(param_1) + rdf(param_2))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) + fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) + fVar1)));
    return;
}

void Auto_00526968(uint32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    wrf(param_1, (float)((rdf(param_1) - rdf(param_2))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) - fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) - fVar1)));
    return;
}

uint32_t Auto_00526FA0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((rdf(param_1) == rdf(param_2)) && (rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) == rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))) && (rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) == rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))))
    {
        if ((rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))) == rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))))
        {
            uVar1 = ((uint32_t)(1));
        }
        else
        {
            uVar1 = ((uint32_t)(0));
        }
    }
    return uVar1;
}

uint32_t Auto_00527008(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
    fVar5 = rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)));
    fVar6 = rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)));
    wrf(param_1, (float)((rdf(param_2) * rdf(param_3))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar1 * fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 * fVar4)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)((fVar5 * fVar6)));
    return param_1;
}

uint32_t Auto_00527098(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
    fVar5 = rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)));
    fVar6 = rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)));
    wrf(param_1, (float)((rdf(param_2) + rdf(param_3))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar1 + fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 + fVar4)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)((fVar5 + fVar6)));
    return param_1;
}

uint32_t Auto_00527188(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(param_2));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    return param_1;
}

uint32_t Auto_005272A8(uint32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    fVar1 = rdf(param_2);
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))));
    wrf(param_1, (float)((-(fVar1))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((-(fVar2))));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((-(fVar3))));
    return param_1;
}

uint32_t Auto_00527318(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
    fVar5 = rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)));
    fVar6 = rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)));
    wrf(param_1, (float)((rdf(param_2) + rdf(param_3))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar1 + fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 + fVar4)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)((fVar5 + fVar6)));
    return param_1;
}

uint8_t Auto_00527538(uint32_t param_1, uint32_t param_2)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((((int32_t)rd32(param_1)) == ((int32_t)rd32(param_2))) && (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))))
    {
        bVar1 = ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))));
    }
    return bVar1;
}

uint32_t Auto_005275D0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(param_1)) == param_2))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
        if ((iVar1 == param_3))
        {
            return ((uint32_t)(1));
        }
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    }
    if (((iVar1 == param_2) && (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == param_3)))
    {
        return ((uint32_t)(1));
    }
    if (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == param_2) && (param_3 == ((int32_t)rd32(param_1)))))
    {
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_00527648(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(1));
    if (((((uint32_t)rd32(param_1)) != param_2) && (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != param_2)))
    {
        uVar2 = ((uint64_t)((((int32_t)((param_2 ^ ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))) >> 0x1f)));
        uVar1 = ((uint32_t)((((((uVar2 ^ (param_2 ^ ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))) - uVar2) - 1) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}

void Auto_00527760()
{
    return;
}

double Auto_00527AB8(double param_1)
{
    return ((double)(((float)((param_1 * param_1)))));
}

uint32_t Auto_005284D8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00528928(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
    fVar5 = rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)));
    fVar6 = rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)));
    wrf(param_1, (float)((rdf(param_2) - rdf(param_3))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar1 - fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 - fVar4)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)((fVar5 - fVar6)));
    return param_1;
}

uint32_t Auto_00528AB0(uint32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    wrf(param_1, (float)((rdf(param_1) + rdf(param_2))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) + fVar1)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) + fVar2)));
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))) + rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(6) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))) + fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))) + fVar1)));
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(8) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(7) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u))) + fVar3)));
    wrf(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(7) * 4u))) + fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(8) * 4u))) + fVar1)));
    return param_1;
}

uint32_t Auto_00528B58(uint32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    wrf(param_1, (float)((rdf(param_1) - rdf(param_2))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) - fVar1)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) - fVar2)));
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))) - rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(6) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))) - fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))) - fVar1)));
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(8) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(7) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u))) - fVar3)));
    wrf(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(7) * 4u))) - fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(8) * 4u))) - fVar1)));
    return param_1;
}

uint32_t Auto_00528C00(uint32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    fVar1 = rdf(param_2);
    wrf(param_1, (float)((fVar1 * rdf(param_1))));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    fVar1 = rdf(param_2);
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)((fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (float)((fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (float)((fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
    fVar1 = rdf(param_2);
    wrf(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (float)((fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (float)((fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (float)((fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))));
    return param_1;
}

void Auto_00536A08(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

void Auto_00536A10(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

void Auto_00536A18()
{
    return;
}

void Auto_00536A20()
{
    return;
}

void Auto_0053EBF8(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = rd32(0x00D85E3Cu);
    uVar1 = rd32(0x00D85E38u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar2));
    return;
}

void Auto_0053EC18()
{
    return;
}

void Auto_0053ED20()
{
    return;
}

void Auto_0053EE08()
{
    return;
}

void Auto_0053F090(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = rd32(0x00D85E3Cu);
    uVar1 = rd32(0x00D85E38u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar2));
    return;
}

void Auto_0053F0B0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D85E5Cu)));
    uVar1 = rd32(0x00D85E38u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    return;
}

void Auto_0053F0D0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D85E5Cu)));
    uVar1 = rd32(0x00D85E38u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    return;
}

void Auto_0053F3B0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85E38u)));
    return;
}

void Auto_0053F3C0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85E38u)));
    return;
}

void Auto_0053F438(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85E38u)));
    return;
}

void Auto_0053F448(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85E38u)));
    return;
}

void Auto_0053F458(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85E38u)));
    return;
}

void Auto_0053F538(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85E38u)));
    return;
}

void Auto_0053F950(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_1, (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0053F970(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_1, (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0053F990(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0053F9A0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00541840(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85E80u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr16(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_005419A8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85E80u)));
    return;
}

void Auto_005422B8(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85E80u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr16(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00542780(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85E80u)));
    return;
}

void Auto_00548340(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00548358(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0054ACB0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(0x80000000u));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0054ACD8(uint32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(param_1)) * 8) + 0x18)));
}

uint32_t Auto_0054ACF0(int32_t param_1, int64_t param_2, int32_t param_3)
{
    if (((param_2 == 0) || (param_3 == 0)))
    {
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((int32_t)(param_2))));
    wr8(((uint32_t)((param_1 + 0x14))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_3));
    return ((uint32_t)(1));
}

void Auto_0054B038(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(0x80000000u));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0054C108(int32_t param_1, int32_t param_2)
{
    if ((param_1 != 1))
    {
        return;
    }
    if ((param_2 == 0xffff))
    {
        wr32(((uint32_t)(rd32(0x00D85F00u))), (uint32_t)(((uint32_t)(0x2a))));
        return;
    }
    return;
}

void Auto_0054C1A0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0054C1B0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0054C1C0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0054C1D0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0054D018(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    if ((((int32_t)rd32(param_1)) == param_2))
    {
        wr32(param_1, (uint32_t)(param_3));
        return ((uint32_t)(1));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == param_2))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
        return ((uint32_t)(1));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == param_2))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_0054D080(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((uint32_t)rd32(param_1)) != ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))
    {
        uVar1 = (((uint32_t)rd32(param_1)) ^ ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))));
        uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))
        {
            return ((uint32_t)(((int32_t)((((((uVar2 ^ uVar1) - uVar2) - 1) & 0xffffffffu) >> 0x1f)))));
        }
    }
    return ((uint32_t)(1));
}

uint32_t Auto_0054D0D0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(1));
    if (((((uint32_t)rd32(param_1)) != param_2) && (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != param_2)))
    {
        uVar2 = ((uint64_t)((((int32_t)((param_2 ^ ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))) >> 0x1f)));
        uVar1 = ((uint32_t)((((((uVar2 ^ (param_2 ^ ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))) - uVar2) - 1) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}

uint32_t Auto_0054D110(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    if ((((int32_t)rd32(param_1)) == param_2))
    {
        wr32(param_3, (uint32_t)(((uint32_t)(0))));
        return ((uint32_t)(1));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == param_2))
    {
        wr32(param_3, (uint32_t)(((uint32_t)(1))));
        return ((uint32_t)(1));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == param_2))
    {
        wr32(param_3, (uint32_t)(((uint32_t)(2))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_0054D250(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(param_1));
    if ((iVar2 == param_2))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
        if ((iVar1 == param_3))
        {
            return ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        }
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    }
    if (((iVar2 == param_3) && (iVar1 == param_2)))
    {
        return ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    }
    if ((((iVar2 != param_2) || (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != param_3)) && ((iVar2 != param_3) || (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != param_2))))
    {
        if ((((param_2 != iVar1) || (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != param_3)) && ((param_3 != iVar1) || (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != param_2))))
        {
            iVar2 = (-(1));
        }
        return ((uint32_t)(iVar2));
    }
    return ((uint32_t)(iVar1));
}

void Auto_0054D310(uint32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    if ((param_2 == 0))
    {
        wr32(param_3, (uint32_t)(((uint32_t)rd32(param_1))));
        wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
        wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        return;
    }
    if ((param_2 == 1))
    {
        wr32(param_3, (uint32_t)(((uint32_t)rd32(param_1))));
        wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
        return;
    }
    if ((param_2 == 2))
    {
        wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
        wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        wr32(param_5, (uint32_t)(((uint32_t)rd32(param_1))));
        return;
    }
    return;
}

uint32_t Auto_0054D380(uint32_t param_1)
{
    if (((((uint16_t)rd16(param_1)) == ((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(1) * 2u))))) || (((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(1) * 2u)))) == ((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(2) * 2u)))))))
    {
        return ((uint32_t)(1));
    }
    return ((uint32_t)(((((uint64_t)((((uint16_t)rd16(param_1)) ^ ((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(2) * 2u))))))) - 1) >> 0x3f)));
}

void Auto_0054D8E0(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint32_t pfVar3 = 0;
    uint32_t pfVar4 = 0;
    uint32_t pfVar5 = 0;
    if ((param_2 == 0))
    {
        return;
    }
    pfVar5 = ((uint32_t)((param_2 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(1) * 2u)))))) * 0xc))));
    pfVar3 = ((uint32_t)((param_2 + (((uint32_t)(((uint16_t)rd16(param_1)))) * 0xc))));
    pfVar4 = ((uint32_t)((param_2 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(2) * 2u)))))) * 0xc))));
    fVar1 = (((rdf(pfVar3) + rdf(pfVar5)) + rdf(pfVar4)) * rdf(0x00D85F24u));
    fVar2 = (((rdf(((uint32_t)((pfVar3) + (uint32_t)(1) * 4u))) + rdf(((uint32_t)((pfVar5) + (uint32_t)(1) * 4u)))) + rdf(((uint32_t)((pfVar4) + (uint32_t)(1) * 4u)))) * rdf(0x00D85F24u));
    wrf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (float)((((rdf(((uint32_t)((pfVar3) + (uint32_t)(2) * 4u))) + rdf(((uint32_t)((pfVar5) + (uint32_t)(2) * 4u)))) + rdf(((uint32_t)((pfVar4) + (uint32_t)(2) * 4u)))) * rdf(0x00D85F24u))));
    wrf(param_3, (float)(fVar1));
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(fVar2));
    return;
}

void Auto_0054E610(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x40000000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0054E808(uint32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(param_1)) * 4) + 0x10)));
}

double Auto_0054E820(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xc))))));
}

void Auto_0054E838(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x40000000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0054E858(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x40000000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0054ECB0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x40000000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

double Auto_0054F998(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    uint32_t pfVar1 = 0;
    pfVar1 = ((uint32_t)((((((int32_t)(((param_2 & 0xffffffffu) << 5))) - ((int32_t)(((param_2 & 0xffffffffu) << 3)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x48)))))) + (param_3 * 4))));
    return ((double)(((rdf(((uint32_t)((pfVar1) + (uint32_t)(3) * 4u))) + rdf(pfVar1)) * rdf(0x00D85F44u))));
}

void Auto_0054F9D0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint32_t pfVar3 = 0;
    pfVar3 = ((uint32_t)((((param_2 * 0x20) + ((param_2 & 0x1fffffff) * (-(8)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x48))))))));
    fVar1 = ((rdf(((uint32_t)((pfVar3) + (uint32_t)(3) * 4u))) + rdf(pfVar3)) * rdf(0x00D85F44u));
    fVar2 = ((rdf(((uint32_t)((pfVar3) + (uint32_t)(4) * 4u))) + rdf(((uint32_t)((pfVar3) + (uint32_t)(1) * 4u)))) * rdf(0x00D85F44u));
    wrf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (float)(((rdf(((uint32_t)((pfVar3) + (uint32_t)(5) * 4u))) + rdf(((uint32_t)((pfVar3) + (uint32_t)(2) * 4u)))) * rdf(0x00D85F44u))));
    wrf(param_3, (float)(fVar1));
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(fVar2));
    return;
}

void Auto_0054FB38(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((((param_2 * 0x10) + ((param_2 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x48))))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    return;
}

double Auto_0054FCA0(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    return ((double)(rdf(((uint32_t)((((((int32_t)(((param_2 & 0xffffffffu) << 4))) - ((int32_t)(((param_2 & 0xffffffffu) << 2)))) + (param_3 * 4)) + ((int32_t)rd32(((uint32_t)((param_1 + 0x48)))))))))));
}

double Auto_0054FEF0(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    param_3 = (param_3 * 4);
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x48))))) + 0x14)))));
    piVar2 = ((uint32_t)((((param_2 * 0x10) + ((param_2 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x48))))) + 0x10))))))));
    return ((double)((((rdf(((uint32_t)((((((int32_t)rd32(piVar2)) * 0xc) + param_3) + iVar1)))) + rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(1) * 4u)))) * 0xc) + param_3) + iVar1))))) + rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(2) * 4u)))) * 0xc) + param_3) + iVar1))))) * rdf(0x00D85F4Cu))));
}

void Auto_0054FF88(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    uint32_t pfVar4 = 0;
    uint32_t piVar5 = 0;
    uint32_t pfVar6 = 0;
    uint32_t pfVar7 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x48))))) + 0x14)))));
    piVar5 = ((uint32_t)((((param_2 * 0x10) + ((param_2 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x48))))) + 0x10))))))));
    pfVar6 = ((uint32_t)((iVar1 + (((int32_t)rd32(piVar5)) * 0xc))));
    pfVar7 = ((uint32_t)((iVar1 + (((int32_t)rd32(((uint32_t)((piVar5) + (uint32_t)(1) * 4u)))) * 0xc))));
    pfVar4 = ((uint32_t)((iVar1 + (((int32_t)rd32(((uint32_t)((piVar5) + (uint32_t)(2) * 4u)))) * 0xc))));
    fVar2 = (((rdf(pfVar6) + rdf(pfVar7)) + rdf(pfVar4)) * rdf(0x00D85F4Cu));
    fVar3 = (((rdf(((uint32_t)((pfVar6) + (uint32_t)(1) * 4u))) + rdf(((uint32_t)((pfVar7) + (uint32_t)(1) * 4u)))) + rdf(((uint32_t)((pfVar4) + (uint32_t)(1) * 4u)))) * rdf(0x00D85F4Cu));
    wrf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (float)((((rdf(((uint32_t)((pfVar6) + (uint32_t)(2) * 4u))) + rdf(((uint32_t)((pfVar7) + (uint32_t)(2) * 4u)))) + rdf(((uint32_t)((pfVar4) + (uint32_t)(2) * 4u)))) * rdf(0x00D85F4Cu))));
    wrf(param_3, (float)(fVar2));
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(fVar3));
    return;
}

void Auto_0055BED8()
{
    return;
}

void Auto_0055C030(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85F90u)));
    return;
}

void Auto_0055C040(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85F90u)));
    return;
}

void Auto_0055C050(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D85F90u);
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0055C068(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D85F90u);
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

uint64_t Auto_0055C080(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    if ((param_3 == 0))
    {
        return ((uint64_t)(0));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 4)))))));
    return ((uint64_t)(0));
}

void Auto_0055EB08(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D85FB4u)));
    puVar1 = ((uint32_t)(rd32(0x00D85FB0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    return;
}

uint64_t Auto_0055EB28()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0055EB30()
{
    return ((uint64_t)(1));
}

uint32_t Auto_0055EB38(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x20) + 8)));
}

uint64_t Auto_0055EB50()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0055EB58()
{
    return ((uint64_t)(1));
}

uint32_t Auto_0055EB60(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x14) + 0x20)));
}

uint64_t Auto_0055ED40()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0055ED48(uint64_t param_1, uint32_t param_2)
{
    return (((uint32_t)((((((((int64_t)((((int32_t)(param_2)) >> 0x1f))) ^ ((uint64_t)(param_2))) - ((int64_t)((((int32_t)(param_2)) >> 0x1f)))) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
}

uint32_t Auto_0055ED68(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x24) + 8)));
}

uint64_t Auto_0055ED88()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0055ED90(uint64_t param_1, uint32_t param_2)
{
    return (((uint32_t)((((((((int64_t)((((int32_t)(param_2)) >> 0x1f))) ^ ((uint64_t)(param_2))) - ((int64_t)((((int32_t)(param_2)) >> 0x1f)))) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
}

uint32_t Auto_0055EDB0(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x18) + 0x20)));
}

void Auto_0055EDD0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = rd32(0x00D85FB8u);
    puVar1 = ((uint32_t)(rd32(0x00D85FB0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar2));
    return;
}

void Auto_0055EDF0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = rd32(0x00D85FB8u);
    puVar1 = ((uint32_t)(rd32(0x00D85FB0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar2));
    return;
}

void Auto_0055EE10(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D85FBCu)));
    puVar1 = ((uint32_t)(rd32(0x00D85FB0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    return;
}

void Auto_0055EE30(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D85FBCu)));
    puVar1 = ((uint32_t)(rd32(0x00D85FB0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    return;
}

void Auto_0055EE50(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = rd32(0x00D85FC0u);
    puVar1 = ((uint32_t)(rd32(0x00D85FB0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar2));
    return;
}

void Auto_0055EE70(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = rd32(0x00D85FC0u);
    puVar1 = ((uint32_t)(rd32(0x00D85FB0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar2));
    return;
}

void Auto_0055EE90(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D85FB4u)));
    puVar1 = ((uint32_t)(rd32(0x00D85FB0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    return;
}

void Auto_005633F0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D85FECu);
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00563410(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D85FECu);
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00563460(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85FECu)));
    return;
}

void Auto_00563470(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85FECu)));
    return;
}

void Auto_00563640(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

void Auto_00563648()
{
    return;
}

uint64_t Auto_00563650()
{
    return ((uint64_t)(0));
}

uint32_t Auto_005649B8(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x218)))));
    wr32(((uint32_t)((param_1 + 0x220))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x21c))), (uint32_t)(((uint32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x224))))) != 0))
    {
        iVar3 = 0;
        lVar4 = ((int64_t)(0x80));
        wr32(((uint32_t)((param_1 + 0x220))), (uint32_t)(((uint32_t)(0))));
        do
        {
            iVar2 = (iVar3 * 4);
            iVar3 = (iVar3 + 1);
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + iVar2)))));
            if ((iVar2 != 0))
            {
                break;
            }
            wr32(((uint32_t)((param_1 + 0x220))), (uint32_t)(iVar3));
            lVar4 = (lVar4 + (-(1)));
        }
        while ((lVar4 != 0));
        wr32(((uint32_t)((param_1 + 0x21c))), (uint32_t)(iVar2));
    }
    return ((uint32_t)((param_1 + 0x218)));
}

void Auto_00564A28()
{
    return;
}

void Auto_00564A30()
{
    return;
}

void Auto_00564A38(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00564A50(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00564A68()
{
    return;
}

void Auto_00564A70()
{
    return;
}

void Auto_00564B30(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00564B38(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x88)))));
}

double Auto_00564B40(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3d8))))));
}

double Auto_00564B48(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3dc))))));
}

double Auto_00564B50(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3e0))))));
}

double Auto_00564B58(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3e4))))));
}

double Auto_00564B60(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3d4))))));
}

uint32_t Auto_00564B68(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x390)))));
}

uint32_t Auto_00564B70(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 900)))));
}

uint32_t Auto_00564B78(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x388)))));
}

void Auto_00564B80(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x388))), (uint32_t)(param_2));
    return;
}

void Auto_00564B88(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x38c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00564B90(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x38c)))));
}

double Auto_00564B98(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3b0))))));
}

double Auto_00564BA0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3b4))))));
}

double Auto_00564BB8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3b8))))));
}

double Auto_00564BD0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3bc))))));
}

double Auto_00564C50(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3ac))))));
}

double Auto_00564C58(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3c0))))));
}

double Auto_00564C60(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3c4))))));
}

uint32_t Auto_00564C68(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 1000)))));
}

uint32_t Auto_00564C70(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3ec)))));
}

void Auto_00564C78(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x3ec))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_00564C80()
{
    return ((uint64_t)(0));
}

void Auto_00564C88(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x342))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_00564DC0(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x3fc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x400)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x404)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x3f8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x40c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x410)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x414)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x408)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x41c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x420)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x424)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x418)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x434)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x42c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x430)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x428)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(uVar1));
    return;
}

void Auto_00564E48(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    puVar1 = ((uint32_t)(((uint32_t)rd32(param_2))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x3fc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x400))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x404))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x3f8))), (uint32_t)(puVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x408))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x40c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x410))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x414))), (uint32_t)(uVar4));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((param_1 + 0x418))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x41c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x420))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x424))), (uint32_t)(uVar4));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u))));
    wr32(((uint32_t)((param_1 + 0x434))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x428))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x42c))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x430))), (uint32_t)(uVar4));
    if ((puVar1 == ((uint32_t)(0x0))))
    {
        return;
    }
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00564EE0(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x438)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x43c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x440)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x444)))))));
    return;
}

void Auto_00564F08(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x438))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x43c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x440))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x444))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_00564F30(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x448)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x44c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x450)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x454)))))));
    return;
}

void Auto_00564F58(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x448))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x44c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x450))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x454))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_00564F80(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x458)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x45c)))))));
    return;
}

void Auto_00564F98(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    wr32(((uint32_t)((param_1 + 0x458))), (uint32_t)(((uint32_t)rd32(param_2))));
    puVar1 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x45c))), (uint32_t)(puVar1));
    if ((puVar1 == ((uint32_t)(0x0))))
    {
        return;
    }
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00564FC0(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x3d0)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x3cc)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x3c8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

void Auto_00564FE8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1 + 0x3c8))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x3d0))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x3cc))), (uint32_t)(uVar2));
    return;
}

void Auto_00565008(double param_1, int32_t param_2, uint32_t param_3)
{
    if ((((double)(rdf(0x00D86054u))) < param_1))
    {
        wrf(param_3, (float)(((float)((param_1 + ((double)(rdf(((uint32_t)((param_2 + 0x4a0)))))))))));
        return;
    }
    wrf(param_3, (float)(rdf(0x00D86054u)));
    return;
}

void Auto_00565030(double param_1, int32_t param_2, uint32_t param_3)
{
    if ((((double)(rdf(0x00D86054u))) < param_1))
    {
        wrf(param_3, (float)(((float)((param_1 - ((double)(rdf(((uint32_t)((param_2 + 0x4a0)))))))))));
        return;
    }
    wrf(param_3, (float)(rdf(0x00D86054u)));
    return;
}

void Auto_00565058()
{
    return;
}

void Auto_00565060()
{
    return;
}

uint32_t Auto_00565140(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x78)))));
}

void Auto_00573758(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00573A08(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_00573DF8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00573E00()
{
    return ((uint64_t)(0));
}

void Auto_00588D00(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1d0))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00588D08(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x54))))))));
}

void Auto_00588D20()
{
    return;
}

void Auto_00588D28(double param_1, int32_t param_2)
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D86110u)));
    wrf(((uint32_t)((param_2 + 0x74))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0x78))), (float)(((float)((dVar1 / param_1)))));
    return;
}

double Auto_00588D40(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x74))))));
}

void Auto_00588D48(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00588D50(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1b0)))));
}

void Auto_00588D58(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1b4))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00588D60(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1b4)))));
}

uint32_t Auto_00588D68(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1a0))))) + 0xa8)))));
}

uint32_t Auto_00588DC0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1bc)))));
}

uint32_t Auto_00588DC8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1b8)))));
}

void Auto_00588DD0(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x184)))))));
    wr32(((uint32_t)((param_1 + 0x184))), (uint32_t)(param_2));
    return;
}

void Auto_00588DE0(int32_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xac)))))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x1b8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b8))))) + 1)));
    return;
}

uint32_t Auto_00588E00(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x184)))));
}

uint64_t Auto_00588E70()
{
    return ((uint64_t)(1));
}

void Auto_00588FF8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    return;
}

uint32_t Auto_00589058(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x17c))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x17c))))) + 0x18)))));
    }
    return uVar1;
}

void Auto_00589078(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    return;
}

uint32_t Auto_005890A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xac)))));
}

uint32_t Auto_005890B0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c4)))));
}

uint32_t Auto_005890B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c8)))));
}

uint32_t Auto_005890C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c0)))));
}

void Auto_005890C8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x17c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_005890D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x17c)))));
}

void Auto_005890D8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x3d4))))) | 2)));
    return;
}

uint32_t Auto_00589210(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)(0x80))));
    return ((uint32_t)((param_1 + 0x224)));
}

uint32_t Auto_00589228(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)(0x100))));
    return ((uint32_t)((param_1 + 0x498)));
}

uint32_t Auto_00589240(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_2 != 0xffff))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x224)))));
    }
    return uVar1;
}

uint32_t Auto_00589278(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2ac)))));
}

void Auto_00589368(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 0x2dc))))) == param_2) && (((int32_t)rd32(((uint32_t)((param_1 + 0x2e0))))) == param_3)) && (((int32_t)rd32(((uint32_t)((param_1 + 0x2e4))))) == param_4)))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x2dc))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x2e0))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x2e4))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x3d4))))) | 8)));
    return;
}

void Auto_005893B0(int32_t param_1, uint32_t param_2)
{
    if ((((uint8_t)rd8(((uint32_t)((param_1 + 0x2e8))))) == param_2))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x2e8))), (uint8_t)(((int8_t)(param_2))));
    wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x3d4))))) | 8)));
    return;
}

void Auto_005893D0(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    if (((((((int32_t)rd32(((uint32_t)((param_1 + 700))))) == ((int32_t)rd32(param_2))) && (((int32_t)rd32(((uint32_t)((param_1 + 0x2c0))))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))) && (((int32_t)rd32(((uint32_t)((param_1 + 0x2c4))))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))) && (((int32_t)rd32(((uint32_t)((param_1 + 0x2c8))))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))))))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 700))), (uint32_t)(((int32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x2c0))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2c4))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x3d4))))) | 8)));
    wr32(((uint32_t)((param_1 + 0x2c8))), (uint32_t)(iVar1));
    return;
}

void Auto_00589448(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    if (((((((int32_t)rd32(((uint32_t)((param_1 + 0x2cc))))) == ((int32_t)rd32(param_2))) && (((int32_t)rd32(((uint32_t)((param_1 + 0x2d0))))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))) && (((int32_t)rd32(((uint32_t)((param_1 + 0x2d4))))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))) && (((int32_t)rd32(((uint32_t)((param_1 + 0x2d8))))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))))))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x2cc))), (uint32_t)(((int32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x2d0))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2d4))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x3d4))))) | 8)));
    wr32(((uint32_t)((param_1 + 0x2d8))), (uint32_t)(iVar1));
    return;
}

void Auto_005894C0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2dc)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2e0)))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2e4)))))));
    return;
}

uint8_t Auto_005894E0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2e8)))));
}

void Auto_005894E8(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 700)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c8)))))));
    return;
}

void Auto_00589510(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2cc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2d0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2d4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2d8)))))));
    return;
}

void Auto_00589538()
{
    return;
}

void Auto_00589540(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x180))), (uint32_t)(param_2));
    return;
}

void Auto_00589548(int32_t param_1)
{
    uint64_t uVar1 = 0;
    int64_t lVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    int64_t lVar5 = 0;
    lVar2 = ((int64_t)(0xffffffffu));
    uVar4 = ((uint64_t)(1));
    lVar5 = ((int64_t)(0x20));
    iVar3 = 0;
    do
    {
        uVar1 = ((lVar2 << 0x20) | uVar4);
        lVar2 = (lVar2 << 1);
        uVar4 = ((uVar4 << 1) | 1);
        wr64(((uint32_t)(((param_1 + iVar3) + 0x498))), (uint64_t)(uVar1));
        iVar3 = (iVar3 + 8);
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return;
}

uint32_t Auto_00589810(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    iVar1 = (((((int32_t)rd32(((uint32_t)((param_1 + 0x344))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0x340)))))) >> 3) * (-(0x49249249)));
    wr32(param_2, (uint32_t)(iVar1));
    if ((iVar1 != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x340)))));
    }
    return ((uint32_t)(iVar2));
}

uint32_t Auto_00589A68(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x11c)))));
}

uint32_t Auto_0058AD30(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x418))))) + 0xec))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x418))))) + 0xf0)))));
        uVar3 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar2 = ((uint32_t)((((uVar3 - (uVar3 ^ uVar1)) & 0xffffffffu) >> 0x1f)));
    }
    return uVar2;
}

void Auto_0058B7B0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1a0))))) + 0xac))), (uint32_t)(param_2));
    return;
}

void Auto_0058B7C0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1a0))))) + 0xa8))), (uint32_t)(param_2));
    return;
}

void Auto_0058C320(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) != 1))
    {
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x194)))));
    if ((iVar1 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 0xb8))), (uint32_t)((param_2 + (-(3)))));
    wr32(((uint32_t)((iVar1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00513CB0, Auto_00513CB0, DECOMP_LEAF)
DECOMP_EXPORT(00513D20, Auto_00513D20, DECOMP_LEAF)
DECOMP_EXPORT(00514F18, Auto_00514F18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00517050, Auto_00517050, DECOMP_LEAF)
DECOMP_EXPORT(005170C0, Auto_005170C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00517D18, Auto_00517D18, DECOMP_LEAF)
DECOMP_EXPORT(00517D50, Auto_00517D50, DECOMP_LEAF)
DECOMP_EXPORT(00517D60, Auto_00517D60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00517D68, Auto_00517D68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00517D78, Auto_00517D78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00517E18, Auto_00517E18, DECOMP_LEAF)
DECOMP_EXPORT(00517E30, Auto_00517E30, DECOMP_LEAF)
DECOMP_EXPORT(00518690, Auto_00518690, DECOMP_LEAF)
DECOMP_EXPORT(00518988, Auto_00518988, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00518990, Auto_00518990, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00518998, Auto_00518998, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00518A38, Auto_00518A38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00518A80, Auto_00518A80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0051AAF0, Auto_0051AAF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0051AB00, Auto_0051AB00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0051AB10, Auto_0051AB10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0051AB20, Auto_0051AB20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0051AC28, Auto_0051AC28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0051AC38, Auto_0051AC38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0051B918, Auto_0051B918, DECOMP_LEAF)
DECOMP_EXPORT(0051B92C, Auto_0051B92C, DECOMP_LEAF)
DECOMP_EXPORT(0051BCA0, Auto_0051BCA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0051D730, Auto_0051D730, DECOMP_LEAF)
DECOMP_EXPORT(0051DDE8, Auto_0051DDE8, DECOMP_LEAF)
DECOMP_EXPORT(00526008, Auto_00526008, DECOMP_LEAF)
DECOMP_EXPORT(00526458, Auto_00526458, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005267A8, Auto_005267A8, DECOMP_LEAF)
DECOMP_EXPORT(005268A8, Auto_005268A8, DECOMP_LEAF)
DECOMP_EXPORT(00526930, Auto_00526930, DECOMP_LEAF)
DECOMP_EXPORT(00526968, Auto_00526968, DECOMP_LEAF)
DECOMP_EXPORT(00526FA0, Auto_00526FA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00527008, Auto_00527008, DECOMP_LEAF)
DECOMP_EXPORT(00527098, Auto_00527098, DECOMP_LEAF)
DECOMP_EXPORT(00527188, Auto_00527188, DECOMP_LEAF)
DECOMP_EXPORT(005272A8, Auto_005272A8, DECOMP_LEAF)
DECOMP_EXPORT(00527318, Auto_00527318, DECOMP_LEAF)
DECOMP_EXPORT(00527538, Auto_00527538, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005275D0, Auto_005275D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00527648, Auto_00527648, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00527760, Auto_00527760, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00527AB8, Auto_00527AB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005284D8, Auto_005284D8, DECOMP_LEAF)
DECOMP_EXPORT(00528928, Auto_00528928, DECOMP_LEAF)
DECOMP_EXPORT(00528AB0, Auto_00528AB0, DECOMP_LEAF)
DECOMP_EXPORT(00528B58, Auto_00528B58, DECOMP_LEAF)
DECOMP_EXPORT(00528C00, Auto_00528C00, DECOMP_LEAF)
DECOMP_EXPORT(00536A08, Auto_00536A08, DECOMP_LEAF)
DECOMP_EXPORT(00536A10, Auto_00536A10, DECOMP_LEAF)
DECOMP_EXPORT(00536A18, Auto_00536A18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00536A20, Auto_00536A20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0053EBF8, Auto_0053EBF8, DECOMP_LEAF)
DECOMP_EXPORT(0053EC18, Auto_0053EC18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0053ED20, Auto_0053ED20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0053EE08, Auto_0053EE08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0053F090, Auto_0053F090, DECOMP_LEAF)
DECOMP_EXPORT(0053F0B0, Auto_0053F0B0, DECOMP_LEAF)
DECOMP_EXPORT(0053F0D0, Auto_0053F0D0, DECOMP_LEAF)
DECOMP_EXPORT(0053F3B0, Auto_0053F3B0, DECOMP_LEAF)
DECOMP_EXPORT(0053F3C0, Auto_0053F3C0, DECOMP_LEAF)
DECOMP_EXPORT(0053F438, Auto_0053F438, DECOMP_LEAF)
DECOMP_EXPORT(0053F448, Auto_0053F448, DECOMP_LEAF)
DECOMP_EXPORT(0053F458, Auto_0053F458, DECOMP_LEAF)
DECOMP_EXPORT(0053F538, Auto_0053F538, DECOMP_LEAF)
DECOMP_EXPORT(0053F950, Auto_0053F950, DECOMP_LEAF)
DECOMP_EXPORT(0053F970, Auto_0053F970, DECOMP_LEAF)
DECOMP_EXPORT(0053F990, Auto_0053F990, DECOMP_LEAF)
DECOMP_EXPORT(0053F9A0, Auto_0053F9A0, DECOMP_LEAF)
DECOMP_EXPORT(00541840, Auto_00541840, DECOMP_LEAF)
DECOMP_EXPORT(005419A8, Auto_005419A8, DECOMP_LEAF)
DECOMP_EXPORT(005422B8, Auto_005422B8, DECOMP_LEAF)
DECOMP_EXPORT(00542780, Auto_00542780, DECOMP_LEAF)
DECOMP_EXPORT(00548340, Auto_00548340, DECOMP_LEAF)
DECOMP_EXPORT(00548358, Auto_00548358, DECOMP_LEAF)
DECOMP_EXPORT(0054ACB0, Auto_0054ACB0, DECOMP_LEAF)
DECOMP_EXPORT(0054ACD8, Auto_0054ACD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054ACF0, Auto_0054ACF0, DECOMP_LEAF)
DECOMP_EXPORT(0054B038, Auto_0054B038, DECOMP_LEAF)
DECOMP_EXPORT(0054C108, Auto_0054C108, DECOMP_LEAF)
DECOMP_EXPORT(0054C1A0, Auto_0054C1A0, DECOMP_LEAF)
DECOMP_EXPORT(0054C1B0, Auto_0054C1B0, DECOMP_LEAF)
DECOMP_EXPORT(0054C1C0, Auto_0054C1C0, DECOMP_LEAF)
DECOMP_EXPORT(0054C1D0, Auto_0054C1D0, DECOMP_LEAF)
DECOMP_EXPORT(0054D018, Auto_0054D018, DECOMP_LEAF)
DECOMP_EXPORT(0054D080, Auto_0054D080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054D0D0, Auto_0054D0D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054D110, Auto_0054D110, DECOMP_LEAF)
DECOMP_EXPORT(0054D250, Auto_0054D250, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054D310, Auto_0054D310, DECOMP_LEAF)
DECOMP_EXPORT(0054D380, Auto_0054D380, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054D8E0, Auto_0054D8E0, DECOMP_LEAF)
DECOMP_EXPORT(0054E610, Auto_0054E610, DECOMP_LEAF)
DECOMP_EXPORT(0054E808, Auto_0054E808, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054E820, Auto_0054E820, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054E838, Auto_0054E838, DECOMP_LEAF)
DECOMP_EXPORT(0054E858, Auto_0054E858, DECOMP_LEAF)
DECOMP_EXPORT(0054ECB0, Auto_0054ECB0, DECOMP_LEAF)
DECOMP_EXPORT(0054F998, Auto_0054F998, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054F9D0, Auto_0054F9D0, DECOMP_LEAF)
DECOMP_EXPORT(0054FB38, Auto_0054FB38, DECOMP_LEAF)
DECOMP_EXPORT(0054FCA0, Auto_0054FCA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054FEF0, Auto_0054FEF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0054FF88, Auto_0054FF88, DECOMP_LEAF)
DECOMP_EXPORT(0055BED8, Auto_0055BED8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055C030, Auto_0055C030, DECOMP_LEAF)
DECOMP_EXPORT(0055C040, Auto_0055C040, DECOMP_LEAF)
DECOMP_EXPORT(0055C050, Auto_0055C050, DECOMP_LEAF)
DECOMP_EXPORT(0055C068, Auto_0055C068, DECOMP_LEAF)
DECOMP_EXPORT(0055C080, Auto_0055C080, DECOMP_LEAF)
DECOMP_EXPORT(0055EB08, Auto_0055EB08, DECOMP_LEAF)
DECOMP_EXPORT(0055EB28, Auto_0055EB28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055EB30, Auto_0055EB30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055EB38, Auto_0055EB38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055EB50, Auto_0055EB50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055EB58, Auto_0055EB58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055EB60, Auto_0055EB60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055ED40, Auto_0055ED40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055ED48, Auto_0055ED48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055ED68, Auto_0055ED68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055ED88, Auto_0055ED88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055ED90, Auto_0055ED90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055EDB0, Auto_0055EDB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0055EDD0, Auto_0055EDD0, DECOMP_LEAF)
DECOMP_EXPORT(0055EDF0, Auto_0055EDF0, DECOMP_LEAF)
DECOMP_EXPORT(0055EE10, Auto_0055EE10, DECOMP_LEAF)
DECOMP_EXPORT(0055EE30, Auto_0055EE30, DECOMP_LEAF)
DECOMP_EXPORT(0055EE50, Auto_0055EE50, DECOMP_LEAF)
DECOMP_EXPORT(0055EE70, Auto_0055EE70, DECOMP_LEAF)
DECOMP_EXPORT(0055EE90, Auto_0055EE90, DECOMP_LEAF)
DECOMP_EXPORT(005633F0, Auto_005633F0, DECOMP_LEAF)
DECOMP_EXPORT(00563410, Auto_00563410, DECOMP_LEAF)
DECOMP_EXPORT(00563460, Auto_00563460, DECOMP_LEAF)
DECOMP_EXPORT(00563470, Auto_00563470, DECOMP_LEAF)
DECOMP_EXPORT(00563640, Auto_00563640, DECOMP_LEAF)
DECOMP_EXPORT(00563648, Auto_00563648, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00563650, Auto_00563650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005649B8, Auto_005649B8, DECOMP_LEAF)
DECOMP_EXPORT(00564A28, Auto_00564A28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564A30, Auto_00564A30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564A38, Auto_00564A38, DECOMP_LEAF)
DECOMP_EXPORT(00564A50, Auto_00564A50, DECOMP_LEAF)
DECOMP_EXPORT(00564A68, Auto_00564A68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564A70, Auto_00564A70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B30, Auto_00564B30, DECOMP_LEAF)
DECOMP_EXPORT(00564B38, Auto_00564B38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B40, Auto_00564B40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B48, Auto_00564B48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B50, Auto_00564B50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B58, Auto_00564B58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B60, Auto_00564B60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B68, Auto_00564B68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B70, Auto_00564B70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B78, Auto_00564B78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B80, Auto_00564B80, DECOMP_LEAF)
DECOMP_EXPORT(00564B88, Auto_00564B88, DECOMP_LEAF)
DECOMP_EXPORT(00564B90, Auto_00564B90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564B98, Auto_00564B98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564BA0, Auto_00564BA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564BB8, Auto_00564BB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564BD0, Auto_00564BD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564C50, Auto_00564C50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564C58, Auto_00564C58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564C60, Auto_00564C60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564C68, Auto_00564C68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564C70, Auto_00564C70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564C78, Auto_00564C78, DECOMP_LEAF)
DECOMP_EXPORT(00564C80, Auto_00564C80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00564C88, Auto_00564C88, DECOMP_LEAF)
DECOMP_EXPORT(00564DC0, Auto_00564DC0, DECOMP_LEAF)
DECOMP_EXPORT(00564E48, Auto_00564E48, DECOMP_LEAF)
DECOMP_EXPORT(00564EE0, Auto_00564EE0, DECOMP_LEAF)
DECOMP_EXPORT(00564F08, Auto_00564F08, DECOMP_LEAF)
DECOMP_EXPORT(00564F30, Auto_00564F30, DECOMP_LEAF)
DECOMP_EXPORT(00564F58, Auto_00564F58, DECOMP_LEAF)
DECOMP_EXPORT(00564F80, Auto_00564F80, DECOMP_LEAF)
DECOMP_EXPORT(00564F98, Auto_00564F98, DECOMP_LEAF)
DECOMP_EXPORT(00564FC0, Auto_00564FC0, DECOMP_LEAF)
DECOMP_EXPORT(00564FE8, Auto_00564FE8, DECOMP_LEAF)
DECOMP_EXPORT(00565008, Auto_00565008, DECOMP_LEAF)
DECOMP_EXPORT(00565030, Auto_00565030, DECOMP_LEAF)
DECOMP_EXPORT(00565058, Auto_00565058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00565060, Auto_00565060, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00565140, Auto_00565140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00573758, Auto_00573758, DECOMP_LEAF)
DECOMP_EXPORT(00573A08, Auto_00573A08, DECOMP_LEAF)
DECOMP_EXPORT(00573DF8, Auto_00573DF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00573E00, Auto_00573E00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588D00, Auto_00588D00, DECOMP_LEAF)
DECOMP_EXPORT(00588D08, Auto_00588D08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588D20, Auto_00588D20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588D28, Auto_00588D28, DECOMP_LEAF)
DECOMP_EXPORT(00588D40, Auto_00588D40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588D48, Auto_00588D48, DECOMP_LEAF)
DECOMP_EXPORT(00588D50, Auto_00588D50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588D58, Auto_00588D58, DECOMP_LEAF)
DECOMP_EXPORT(00588D60, Auto_00588D60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588D68, Auto_00588D68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588DC0, Auto_00588DC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588DC8, Auto_00588DC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588DD0, Auto_00588DD0, DECOMP_LEAF)
DECOMP_EXPORT(00588DE0, Auto_00588DE0, DECOMP_LEAF)
DECOMP_EXPORT(00588E00, Auto_00588E00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588E70, Auto_00588E70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00588FF8, Auto_00588FF8, DECOMP_LEAF)
DECOMP_EXPORT(00589058, Auto_00589058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00589078, Auto_00589078, DECOMP_LEAF)
DECOMP_EXPORT(005890A8, Auto_005890A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005890B0, Auto_005890B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005890B8, Auto_005890B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005890C0, Auto_005890C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005890C8, Auto_005890C8, DECOMP_LEAF)
DECOMP_EXPORT(005890D0, Auto_005890D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005890D8, Auto_005890D8, DECOMP_LEAF)
DECOMP_EXPORT(00589210, Auto_00589210, DECOMP_LEAF)
DECOMP_EXPORT(00589228, Auto_00589228, DECOMP_LEAF)
DECOMP_EXPORT(00589240, Auto_00589240, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00589278, Auto_00589278, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00589368, Auto_00589368, DECOMP_LEAF)
DECOMP_EXPORT(005893B0, Auto_005893B0, DECOMP_LEAF)
DECOMP_EXPORT(005893D0, Auto_005893D0, DECOMP_LEAF)
DECOMP_EXPORT(00589448, Auto_00589448, DECOMP_LEAF)
DECOMP_EXPORT(005894C0, Auto_005894C0, DECOMP_LEAF)
DECOMP_EXPORT(005894E0, Auto_005894E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005894E8, Auto_005894E8, DECOMP_LEAF)
DECOMP_EXPORT(00589510, Auto_00589510, DECOMP_LEAF)
DECOMP_EXPORT(00589538, Auto_00589538, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00589540, Auto_00589540, DECOMP_LEAF)
DECOMP_EXPORT(00589548, Auto_00589548, DECOMP_LEAF)
DECOMP_EXPORT(00589810, Auto_00589810, DECOMP_LEAF)
DECOMP_EXPORT(00589A68, Auto_00589A68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0058AD30, Auto_0058AD30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0058B7B0, Auto_0058B7B0, DECOMP_LEAF)
DECOMP_EXPORT(0058B7C0, Auto_0058B7C0, DECOMP_LEAF)
DECOMP_EXPORT(0058C320, Auto_0058C320, DECOMP_LEAF)
