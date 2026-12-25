// auto_00390000.cpp -- functions 0x00390000-0x00410000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_003902D4()
{
    return;
}

void Auto_00390A0C()
{
    return;
}

void Auto_00390A10()
{
    return;
}

void Auto_00393670()
{
    return;
}

uint32_t Auto_00393674(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D8259Cu)))));
    wr32(((uint32_t)(rd32(0x00D8259Cu))), (uint32_t)(param_1));
    return uVar1;
}

uint32_t Auto_00393688()
{
    return ((uint32_t)(rd32(0x00D825A0u)));
}

void Auto_003936C0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D825A4u)));
    return;
}

void Auto_003936CC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D825A4u)));
    return;
}

void Auto_003936D8()
{
    return;
}

uint64_t Auto_003936EC(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

void Auto_00398D10(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D82750u))), (uint32_t)(param_1));
    return;
}

void Auto_00398D1C(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D82754u))), (uint32_t)(param_1));
    return;
}

uint32_t Auto_00398D28()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D82750u)))));
}

uint32_t Auto_00398D34()
{
    return ((uint32_t)(rd32(0x00D82758u)));
}

int32_t Auto_0039A0D8(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))));
}

int32_t Auto_0039A0E4(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))));
}

uint32_t Auto_0039A0F0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x6c)))));
}

uint32_t Auto_0039A0F8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x80)));
}

uint32_t Auto_0039A104(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x2f0) + ((int32_t)rd32(((uint32_t)((param_1 + 0xb0))))))));
}

uint32_t Auto_0039A118(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x100) + ((int32_t)rd32(((uint32_t)((param_1 + 0xb4))))))));
}

uint32_t Auto_0039A12C(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x40) + ((int32_t)rd32(((uint32_t)((param_1 + 0xb8))))))));
}

uint32_t Auto_0039A140(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x40) + ((int32_t)rd32(((uint32_t)((param_1 + 0xbc))))))));
}

void Auto_0039A154(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(param_2));
    return;
}

void Auto_0039A160(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))))));
    return;
}


uint32_t Auto_0039A3C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x80)))));
}

uint32_t Auto_0039A3C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xcc)))));
}

uint32_t Auto_0039A3D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xd0)))));
}

uint32_t Auto_0039A3D8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xdc)))));
}

uint32_t Auto_0039A3E0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xe4)))));
}

uint32_t Auto_0039A3E8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xe8)))));
}

uint32_t Auto_0039A3F0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xec)))));
}

void Auto_0039A3F8()
{
    return;
}

void Auto_0039AE34(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1ac))))) == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1 + 0x1cc))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0039AE54(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    if ((param_2 == 0))
    {
        iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 0x1cc))))) + (-(1)));
        wr32(((uint32_t)((param_1 + 0x1cc))), (uint32_t)(iVar1));
        if ((iVar1 == 0))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1b4))))) == 0))
            {
                return;
            }
            wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(((uint32_t)(3))));
            return;
        }
    }
    else
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 0x1cc))))) == 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x1b4))))) != 0)))
        {
            wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(((uint32_t)(0))));
        }
        iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 0x1cc))))) + 1);
        wr32(((uint32_t)((param_1 + 0x1cc))), (uint32_t)(iVar1));
    }
    if ((iVar1 < 0))
    {
        wr32(((uint32_t)((param_1 + 0x1cc))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    return;
}

void Auto_0039AEC4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1cc))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0039AF20(double param_1, int32_t param_2, uint64_t param_3, int32_t param_4, int32_t param_5)
{
    wrf(((uint32_t)(((param_2 + (((param_4 * 8) + param_5) * 4)) + 0x1d0))), (float)(((float)(param_1))));
    return;
}

void Auto_0039AF80()
{
    return;
}

void Auto_0039AF84()
{
    return;
}

double Auto_0039B008(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2d0))))));
}

void Auto_0039B010(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1c8))), (uint32_t)(param_2));
    return;
}

int32_t Auto_0039B018(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x154)))))));
}

void Auto_0039B024(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x1a3))), (uint8_t)(param_2));
    return;
}

uint32_t Auto_0039B02C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x148)))));
}

uint64_t Auto_0039B034(int32_t param_1)
{
    return ((uint64_t)((((int64_t)((((float)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))))) * rdf(0x00D8277Cu)))) & 0xffffffffu)));
}

uint32_t Auto_0039B064(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14c)))));
}

uint32_t Auto_0039B06C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1bc)))));
}

uint32_t Auto_0039B074(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x144)))));
}

uint8_t Auto_0039B07C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x1a0)))));
}

uint32_t Auto_0039B084(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x1a8))))) != 3) && (((int32_t)rd32(((uint32_t)((param_1 + 0x140))))) != 3)))
    {
        uVar1 = ((uint32_t)((((((int64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1cc))))))) >> 0x1f))) - ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1cc)))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}

uint32_t Auto_0039B0B8(int32_t param_1)
{
    return ((uint32_t)(((int32_t)((((((int64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1cc))))))) >> 0x1f))) - ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1cc)))))))) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_0039B0D0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x1a8))))) == 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x140))))) == 0)))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x144))))) ^ 1);
        uVar2 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar2 = ((((uVar2 ^ uVar1) - uVar2) - 1) >> 0x1f);
    }
    return uVar2;
}

void Auto_0039B110(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x2d8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x2d4))), (uint32_t)(param_2));
    return;
}

void Auto_0039B11C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2d4)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2d8)))))));
    return;
}

void Auto_0039B130(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x2e0))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x2dc))), (uint32_t)(param_2));
    return;
}

void Auto_0039B13C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2dc)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2e0)))))));
    return;
}

void Auto_0039B150(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x2e8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x2e4))), (uint32_t)(param_2));
    return;
}

void Auto_0039B15C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2e4)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2e8)))))));
    return;
}

uint32_t Auto_0039B170(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1a4)))));
}

void Auto_0039B85C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

int32_t Auto_0039B864(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
}

void Auto_0039B870(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    return;
}

void Auto_0039B878(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x10))), (float)(((float)(param_1))));
    return;
}

void Auto_0039B880(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xc))), (float)(((float)(param_1))));
    return;
}

double Auto_0039B888(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xc))))));
}

void Auto_0039B890(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(4));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_0039B8BC()
{
    return;
}

uint32_t Auto_0039BA30(uint32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t uVar5 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D82788u)));
    uVar5 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D82788u)))));
    if ((iVar1 < 8))
    {
        uVar5 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))));
        wr32(((uint32_t)(((rd32(0x00D82788u) + (iVar1 * 0x28)) + 4))), (uint32_t)(((uint32_t)rd32(param_1))));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(8))), (uint32_t)(uVar5));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(0xc))), (uint32_t)(uVar2));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(0x10))), (uint32_t)(uVar3));
        uVar5 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(0x18))), (uint32_t)(uVar5));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(0x1c))), (uint32_t)(uVar3));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(0x20))), (uint32_t)(uVar2));
        uVar5 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u))));
        wr32(puVar4, (uint32_t)((iVar1 + 1)));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(0x28))), (uint32_t)(uVar2));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x28))))) + (uint32_t)(0x24))), (uint32_t)(uVar5));
        uVar5 = ((uint32_t)rd32(param_1));
    }
    return uVar5;
}

uint32_t Auto_0039C020(uint32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t uVar5 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D8278Cu)));
    uVar5 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D8278Cu)))));
    if ((iVar1 < 0xc))
    {
        uVar5 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))));
        wr32(((uint32_t)(((rd32(0x00D8278Cu) + (iVar1 * 0x1c)) + 4))), (uint32_t)(((uint32_t)rd32(param_1))));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x1c))))) + (uint32_t)(8))), (uint32_t)(uVar5));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x1c))))) + (uint32_t)(0xc))), (uint32_t)(uVar2));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x1c))))) + (uint32_t)(0x10))), (uint32_t)(uVar3));
        uVar5 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))));
        wr32(puVar4, (uint32_t)((iVar1 + 1)));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x1c))))) + (uint32_t)(0x1c))), (uint32_t)(uVar3));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x1c))))) + (uint32_t)(0x14))), (uint32_t)(uVar5));
        wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)((iVar1 * 0x1c))))) + (uint32_t)(0x18))), (uint32_t)(uVar2));
        uVar5 = ((uint32_t)rd32(param_1));
    }
    return uVar5;
}

uint32_t Auto_0039C094(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(0xc));
    puVar1 = ((uint32_t)((rd32(0x00D8278Cu) + 8)));
    piVar2 = ((uint32_t)((rd32(0x00D8278Cu) + 4)));
    do
    {
        if ((((int32_t)rd32(piVar2)) == param_1))
        {
            return ((uint32_t)rd32(puVar1));
        }
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((7) * 4u)));
    }
    while ((lVar3 != 0));
    return ((uint32_t)(0));
}

uint32_t Auto_0039C0E0(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(0xc));
    puVar1 = ((uint32_t)((rd32(0x00D8278Cu) + 0x14)));
    piVar2 = ((uint32_t)((rd32(0x00D8278Cu) + 4)));
    do
    {
        if ((((int32_t)rd32(piVar2)) == param_1))
        {
            return ((uint32_t)rd32(puVar1));
        }
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((7) * 4u)));
    }
    while ((lVar3 != 0));
    return ((uint32_t)(0));
}

uint32_t Auto_0039C12C(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(0xc));
    puVar1 = ((uint32_t)((rd32(0x00D8278Cu) + 0x18)));
    piVar2 = ((uint32_t)((rd32(0x00D8278Cu) + 4)));
    do
    {
        if ((((int32_t)rd32(piVar2)) == param_1))
        {
            return ((uint32_t)rd32(puVar1));
        }
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((7) * 4u)));
    }
    while ((lVar3 != 0));
    return ((uint32_t)(0));
}

uint32_t Auto_0039C178(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(0xc));
    piVar2 = ((uint32_t)((rd32(0x00D8278Cu) + 4)));
    puVar1 = ((uint32_t)(rd32(0x00D8278Cu)));
    do
    {
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
        if ((((int32_t)rd32(piVar2)) == param_1))
        {
            return ((uint32_t)rd32(puVar1));
        }
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((7) * 4u)));
    }
    while ((lVar3 != 0));
    return ((uint32_t)(0));
}

int32_t Auto_0039C1C4(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(0xc));
    puVar1 = ((uint32_t)((rd32(0x00D8278Cu) + 0xc)));
    piVar2 = ((uint32_t)((rd32(0x00D8278Cu) + 4)));
    do
    {
        if ((((int32_t)rd32(piVar2)) == param_1))
        {
            return ((int32_t)(((uint32_t)rd32(puVar1))));
        }
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((7) * 4u)));
    }
    while ((lVar3 != 0));
    return 0;
}

int32_t Auto_0039C210(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(0xc));
    puVar1 = ((uint32_t)((rd32(0x00D8278Cu) + 0x10)));
    piVar2 = ((uint32_t)((rd32(0x00D8278Cu) + 4)));
    do
    {
        if ((((int32_t)rd32(piVar2)) == param_1))
        {
            return ((int32_t)(((uint32_t)rd32(puVar1))));
        }
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((7) * 4u)));
    }
    while ((lVar3 != 0));
    return 0;
}

uint32_t Auto_0039C474(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar2 = 0;
    uVar3 = ((uint32_t)(0));
    if ((((-(1)) < param_1) && (param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D8279Cu))))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 * 0x124) + ((int32_t)rd32(((uint32_t)((rd32(0x00D8279Cu) + 4))))))))));
        uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar3 = ((uint32_t)((((uVar2 - (uVar2 ^ uVar1)) & 0xffffffffu) >> 0x1f)));
    }
    return uVar3;
}

uint32_t Auto_0039C4BC(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((-(1)) < param_1) && (param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D8279Cu))))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 * 0x124) + ((int32_t)rd32(((uint32_t)((rd32(0x00D8279Cu) + 4))))))))));
    }
    return uVar1;
}

uint32_t Auto_0039C4F4(int32_t param_1)
{
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D8279Cu))))) <= param_1)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((param_1 * 0x124) + ((int32_t)rd32(((uint32_t)((rd32(0x00D8279Cu) + 4)))))) + 4)));
}

void Auto_0039C8BC(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0039C8D8(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

int32_t Auto_0039C8F4(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))));
}

void Auto_0039D320(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D827C4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
    wr64(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint64_t)(((uint64_t)(0xffffffffu))));
    return;
}

void Auto_0039D340(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D827C4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
    wr64(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint64_t)(((uint64_t)(0xffffffffu))));
    return;
}

void Auto_0039D760(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D827C4u)));
    return;
}

void Auto_0039D76C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D827C4u)));
    return;
}

void Auto_0039D778(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D827D0u)));
    return;
}

void Auto_0039D784(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D827D0u)));
    return;
}

void Auto_0039E15C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D827D0u)));
    return;
}

void Auto_0039E168(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D827D0u)));
    return;
}

uint64_t Auto_0039E5A0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0039E910()
{
    return ((uint64_t)(0));
}

void Auto_0039F1EC()
{
    return;
}

uint64_t Auto_0039F1F0()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0039F208(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if (((((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x29))))) != '\0') && (((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x2a))))) == '\0')))
    {
        if (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))) != 0))
        {
            iVar1 = ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))) * 2) * ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))));
            return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) - (((iVar1 - ((int32_t)rd32(param_1))) + (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)))) - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)))))) + (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))) + (-(1))) * (iVar1 - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))))))));
        }
        iVar1 = (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) - (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)))) - ((int32_t)rd32(param_1))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_0039FC5C()
{
    return;
}

uint64_t Auto_0039FC60()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0039FC68(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if (((((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x29))))) != '\0') && (((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x2a))))) == '\0')))
    {
        if (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))) != 0))
        {
            iVar1 = ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))) * 4) * ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))));
            return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) - (((iVar1 - ((int32_t)rd32(param_1))) + (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)))) - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)))))) + (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))) + (-(1))) * (iVar1 - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))))))));
        }
        iVar1 = (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) - (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)))) - ((int32_t)rd32(param_1))));
    }
    return ((uint32_t)(iVar1));
}

uint64_t Auto_0039FEDC(uint32_t param_1, int32_t param_2, int32_t param_3, int64_t param_4, uint32_t param_5, int32_t param_6, uint32_t param_7)
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((param_4 == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)((param_3 + (-(0x40)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x40)))));
    }
    else
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_4))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(param_5));
    }
    iVar5 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(iVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u)), (uint32_t)(((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_2 + 0x18))))))))));
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) == 0))
    {
        wr8(((uint32_t)((((int32_t)(param_1)) + 0xa5))), (uint8_t)(((int8_t)(param_6))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)))) >> 4)));
        wr8(((uint32_t)((((int32_t)(param_1)) + 0xa6))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x2b) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x2d) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    else
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u)), (uint32_t)(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) + iVar5)))));
        wr8(((uint32_t)((((int32_t)(param_1)) + 0xa5))), (uint8_t)(((int8_t)(param_6))));
        wr8(((uint32_t)((((int32_t)(param_1)) + 0xa6))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x2b) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x2d) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    if ((param_6 == 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) == 0))
        {
            wr8(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u))), (uint8_t)(((uint8_t)(0))));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)))) >> 4) * 0x1c)));
        }
        else
        {
            wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u))))));
            wr8(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u))), (uint8_t)(((uint8_t)(1))));
        }
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) == 0))
        {
            wr8(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u))), (uint8_t)(((uint8_t)(0))));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(0xbfffffe4u));
        }
        else
        {
            wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u))))));
            wr8(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u))), (uint8_t)(((uint8_t)(1))));
        }
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))));
        uVar4 = (((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)))) + 0x1b) / 0x1c) << 4);
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)((uVar2 & 0xfffffff0u)));
        if ((uVar4 < (uVar2 & 0xfffffff0u)))
        {
            wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar4));
        }
    }
    uVar3 = ((uint32_t)(rdf(0x00D82850u)));
    lVar6 = ((int64_t)(0x1c));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(rdf(0x00D82850u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar3));
    iVar5 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x20))), (uint32_t)(uVar3));
        lVar6 = (lVar6 + (-(1)));
        iVar5 = (iVar5 + 4);
    }
    while ((lVar6 != 0));
    cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u)))));
    wr32(param_7, (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_7) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    if ((cVar1 != '\0'))
    {
        wr32(((uint32_t)((param_7) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    }
    return ((uint64_t)(0));
}

void Auto_003A00A4()
{
    return;
}

uint64_t Auto_003A00A8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003A1900(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t pcVar4 = 0;
    uint32_t pcVar5 = 0;
    int64_t lVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D82854u)));
    iVar3 = 0;
    lVar6 = ((int64_t)(0x3f));
    do
    {
        if ((((uint8_t)rd8(((uint32_t)((puVar1) + (uint32_t)((iVar3 + 0x1368)) * 1u)))) == '\0'))
        {
            break;
        }
        wr8(((uint32_t)((iVar3 + param_1))), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar1) + (uint32_t)((iVar3 + 0x1368)) * 1u))))));
        iVar3 = (iVar3 + 1);
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    pcVar5 = ((uint32_t)((iVar3 + param_1)));
    puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0x13af - ((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x1390)))))))));
    iVar3 = (iVar3 + 1);
    wr8(pcVar5, (uint8_t)('/'));
    pcVar4 = ((uint32_t)((puVar1) + (uint32_t)(0x1390)));
    do
    {
        pcVar5 = ((uint32_t)((pcVar5) + (uint32_t)(1)));
        if ((((int8_t)rd8(pcVar4)) == '\0'))
        {
            break;
        }
        wr8(pcVar5, (uint8_t)(((int8_t)rd8(pcVar4))));
        iVar3 = (iVar3 + 1);
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)((-(1)))));
        pcVar4 = ((uint32_t)((pcVar4) + (uint32_t)(1)));
    }
    while ((puVar2 != ((uint32_t)(0x0))));
    pcVar5 = ((uint32_t)((param_1 + iVar3)));
    iVar3 = (iVar3 + 1);
    lVar6 = ((int64_t)(0x1f));
    wr8(pcVar5, (uint8_t)('/'));
    pcVar4 = ((uint32_t)((puVar1) + (uint32_t)(0x13a0)));
    do
    {
        pcVar5 = ((uint32_t)((pcVar5) + (uint32_t)(1)));
        if ((((int8_t)rd8(pcVar4)) == '\0'))
        {
            break;
        }
        wr8(pcVar5, (uint8_t)(((int8_t)rd8(pcVar4))));
        iVar3 = (iVar3 + 1);
        lVar6 = (lVar6 + (-(1)));
        pcVar4 = ((uint32_t)((pcVar4) + (uint32_t)(1)));
    }
    while ((lVar6 != 0));
    pcVar5 = ((uint32_t)((param_1 + iVar3)));
    lVar6 = ((int64_t)(0x3f));
    iVar3 = (iVar3 + 1);
    wr8(pcVar5, (uint8_t)('/'));
    pcVar4 = ((uint32_t)((puVar1) + (uint32_t)(0x13b8)));
    do
    {
        pcVar5 = ((uint32_t)((pcVar5) + (uint32_t)(1)));
        if ((((int8_t)rd8(pcVar4)) == '\0'))
        {
            break;
        }
        wr8(pcVar5, (uint8_t)(((int8_t)rd8(pcVar4))));
        iVar3 = (iVar3 + 1);
        lVar6 = (lVar6 + (-(1)));
        pcVar4 = ((uint32_t)((pcVar4) + (uint32_t)(1)));
    }
    while ((lVar6 != 0));
    pcVar5 = ((uint32_t)((param_1 + iVar3)));
    lVar6 = ((int64_t)(0x3f));
    iVar3 = (iVar3 + 1);
    wr8(pcVar5, (uint8_t)('/'));
    pcVar4 = ((uint32_t)((puVar1) + (uint32_t)(0x13c8)));
    do
    {
        pcVar5 = ((uint32_t)((pcVar5) + (uint32_t)(1)));
        if ((((int8_t)rd8(pcVar4)) == '\0'))
        {
            break;
        }
        wr8(pcVar5, (uint8_t)(((int8_t)rd8(pcVar4))));
        iVar3 = (iVar3 + 1);
        lVar6 = (lVar6 + (-(1)));
        pcVar4 = ((uint32_t)((pcVar4) + (uint32_t)(1)));
    }
    while ((lVar6 != 0));
    wr8(((uint32_t)((((uint32_t)((param_1 + iVar3)))) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + iVar3))), (uint8_t)(((uint8_t)(0x2f))));
    return ((uint64_t)(0));
}

uint64_t Auto_003A1AB0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003A1AB8(int32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x140));
    do
    {
        puVar1 = ((uint32_t)((iVar2 + param_1)));
        iVar2 = (iVar2 + 2);
        wr16(puVar1, (uint16_t)(((uint16_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return ((uint64_t)(0));
}

uint64_t Auto_003A1AE4()
{
    return ((uint64_t)(0x94));
}

uint64_t Auto_003A1AEC(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x90))))) + 1)));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(uVar1));
    return ((uint64_t)(0));
}

uint64_t Auto_003A1B44(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x78)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x7c)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x80)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x84)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x88)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x8c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(uVar3));
    return ((uint64_t)(0));
}

double Auto_003A1CA0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 8))))));
}

uint64_t Auto_003A1CA8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

uint64_t Auto_003A1F9C(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

int32_t Auto_003A1FA4(int32_t param_1)
{
    return ((((param_1 + 0xff) & 0x7ffff00) * 0x20) + 0x2000);
}

uint64_t Auto_003A201C(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

uint64_t Auto_003A2024()
{
    return ((uint64_t)(0x2000));
}

uint64_t Auto_003A202C(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return ((uint64_t)(0));
}

uint64_t Auto_003A2038(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

uint64_t Auto_003A2040()
{
    return ((uint64_t)(0x50));
}

uint64_t Auto_003A22A8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

uint64_t Auto_003A22B0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

uint64_t Auto_003A22B8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

uint64_t Auto_003A22C0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

uint64_t Auto_003A22C8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return param_3;
}

int32_t Auto_003A2440()
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))))) >> 0x1f)));
    return ((int32_t)((((((int32_t)((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))))))) >> 0x1f) & 0x7fffffdc) + 0x8000002eu)));
}

double Auto_003A2474()
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) == 0))
    {
        return ((double)(rdf(0x00D828ECu)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) + 0xc))))));
}

double Auto_003A2494()
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) == 0))
    {
        return ((double)(rdf(0x00D828ECu)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) + 8))))));
}

double Auto_003A24B4()
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) == 0))
    {
        return ((double)(rdf(0x00D828ECu)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) + 4))))));
}

double Auto_003A24D4()
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) == 0))
    {
        return ((double)(rdf(0x00D828ECu)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) + 0x10))))));
}

void Auto_003A3AFC()
{
    return;
}

int32_t Auto_003A63F8(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int64_t lVar5 = 0;
    uVar1 = 0x80000038u;
    if ((param_2 != 0))
    {
        iVar3 = 0;
        lVar5 = ((int64_t)(6));
        do
        {
            puVar2 = ((uint32_t)((iVar3 + param_1)));
            puVar4 = ((uint32_t)((iVar3 + param_2)));
            iVar3 = (iVar3 + 4);
            wr32(puVar4, (uint32_t)(((uint32_t)rd32(puVar2))));
            lVar5 = (lVar5 + (-(1)));
        }
        while ((lVar5 != 0));
        uVar1 = ((uint32_t)(0));
    }
    return ((int32_t)(uVar1));
}

int32_t Auto_003A64B0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002bu;
    if ((param_2 < 10))
    {
        uVar1 = 0x8000002fu;
        if ((param_3 < 6))
        {
            uVar1 = 0x80000038u;
            if ((param_4 != ((uint32_t)(0x0))))
            {
                uVar1 = ((uint32_t)(0));
                wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + ((((param_2 * 8) + ((param_2 & 0x7fffffff) * (-(2)))) + param_3) * 4)) + 0x48)))))));
            }
        }
    }
    return ((int32_t)(uVar1));
}

int32_t Auto_003A651C(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = (((int32_t)(((param_2 & 0xffffffffu) << 5))) - ((int32_t)(((param_2 & 0xffffffffu) << 3))));
    uVar2 = 0x8000002bu;
    if (((param_2 & 0xffffffffu) < 10))
    {
        uVar2 = ((uint32_t)(0));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x138))), (uint32_t)(param_3));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x13c))), (uint32_t)(param_4));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x140))), (uint32_t)(param_5));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x144))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x148))), (uint32_t)(param_6));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x14c))), (uint32_t)(param_7));
    }
    return ((int32_t)(uVar2));
}

void Auto_003A83C8()
{
    return;
}

void Auto_003A83CC(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D82AE4u))), (uint32_t)(param_1));
    return;
}

void Auto_003A83D8(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D82AE8u))), (uint32_t)(param_1));
    return;
}

uint32_t Auto_003A83E4()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D82AE4u)))));
}

uint32_t Auto_003A83F0()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D82AE8u)))));
}

int32_t Auto_003A8450()
{
    return ((int32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c4c))))))));
}

double Auto_003A8478()
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) == 0))
    {
        return ((double)(rdf(0x00D82AF0u)));
    }
    return ((double)(rdf(((uint32_t)((0x00001C1Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))))))));
}

double Auto_003A84AC()
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c20))))));
}

double Auto_003A84BC()
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c28))))));
}

double Auto_003A84CC()
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c2c))))));
}

uint64_t Auto_003A84DC()
{
    return ((uint64_t)(0x40));
}

uint64_t Auto_003A84E4()
{
    return ((uint64_t)(0x800));
}

void Auto_003A84EC()
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0xc))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_003A8500()
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003A8514()
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x10))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_003A8528()
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x10))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_003A853C()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D82AECu) + 4)))));
}

uint32_t Auto_003A8548()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))));
}

int32_t Auto_003AA404()
{
    return ((int32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))))));
}

uint64_t Auto_003AA944()
{
    return ((uint64_t)(0xc0));
}

int32_t Auto_003AAE14()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c4c))))) + 0x18)))))));
}

int32_t Auto_003AAE2C()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c4c))))) + 0x14)))))));
}

int32_t Auto_003AAE44()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c4c))))) + 0x10)))))));
}

int32_t Auto_003AAE5C()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c4c))))) + 8)))))));
}

int32_t Auto_003AAE74()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c4c))))) + 4)))))));
}

uint64_t Auto_003AB43C()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(((((int64_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82B48u))))))) * 0x696542d) + 0x3039)));
    wr32(((uint32_t)(rd32(0x00D82B48u))), (uint32_t)(((int32_t)(uVar1))));
    return ((uVar1 >> 0x10) & 0x7fff);
}

uint64_t Auto_003AB460()
{
    return ((uint64_t)(0x7fff));
}

void Auto_003AB468(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D82B48u))), (uint32_t)(param_1));
    return;
}

int32_t Auto_003AB728(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
}

uint64_t Auto_003AB734(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((0x00001C1Cu) + (uint32_t)(param_2))), (float)(((float)(param_1))));
    return ((uint64_t)(0));
}

uint64_t Auto_003AB740(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x1c20))), (float)(((float)(param_1))));
    return ((uint64_t)(0));
}

uint64_t Auto_003AB74C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x1c2c))), (float)(((float)(param_1))));
    return ((uint64_t)(0));
}

uint32_t Auto_003AB758(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 < 0x20))
    {
        iVar1 = ((int32_t)((((param_2 * 0xd0) + param_1) + 0x218)));
    }
    return ((uint32_t)(iVar1));
}

uint64_t Auto_003AB83C()
{
    return ((uint64_t)(1));
}

void Auto_003B1C44()
{
    return;
}

void Auto_003B1C48()
{
    return;
}

void Auto_003B1C4C()
{
    return;
}

void Auto_003B1C50()
{
    return;
}

uint64_t Auto_003B1FF0(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t piVar4 = 0;
    int64_t lVar5 = 0;
    piVar3 = ((uint32_t)((param_1 + 0x4c)));
    iVar2 = 0;
    lVar5 = ((int64_t)(0xc0));
    do
    {
        while (1)
        {
            piVar4 = ((uint32_t)((piVar3) + (uint32_t)(((-(1))) * 4u)));
            iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 8)))));
            if ((iVar1 != 1))
            {
                break;
            }
            iVar2 = (iVar2 + 0x168);
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((0x5a) * 4u)));
            wr32(piVar4, (uint32_t)((param_2 + ((int32_t)rd32(piVar4)))));
            lVar5 = (lVar5 + (-(1)));
            if ((lVar5 == 0))
            {
                return ((uint64_t)(0));
            }
        }
        if ((iVar1 == 4))
        {
            wr32(piVar3, (uint32_t)((((int32_t)rd32(piVar3)) + param_2)));
        }
        iVar2 = (iVar2 + 0x168);
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((0x5a) * 4u)));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return ((uint64_t)(0));
}

int32_t Auto_003B2064(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(0xc0));
    iVar1 = 0;
    do
    {
        piVar2 = ((uint32_t)((iVar3 + param_1)));
        iVar3 = (iVar3 + 0x168);
        if ((((int32_t)rd32(piVar2)) == param_2))
        {
            return iVar1;
        }
        iVar1 = (iVar1 + 1);
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return (-(1));
}

int32_t Auto_003B20B0(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(0xc0));
    iVar2 = 0;
    while (1)
    {
        piVar1 = ((uint32_t)((iVar3 + param_1)));
        iVar3 = (iVar3 + 0x168);
        if (((((int32_t)rd32(piVar1)) == param_2) && (((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(5) * 4u)))) == param_3)))
        {
            break;
        }
        iVar2 = (iVar2 + 1);
        lVar4 = (lVar4 + (-(1)));
        if ((lVar4 == 0))
        {
            return (-(1));
        }
    }
    return iVar2;
}

int32_t Auto_003B2108(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int64_t lVar4 = 0;
    uVar3 = 0x80000000u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10e00))))) != 0))
    {
        iVar2 = 0;
        lVar4 = ((int64_t)(0xc0));
        wr32(((uint32_t)((param_1 + 0x10e00))), (uint32_t)(((uint32_t)(0))));
        do
        {
            while (1)
            {
                iVar1 = (param_1 + iVar2);
                iVar2 = (iVar2 + 0x168);
                if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == 5))
                {
                    break;
                }
                lVar4 = (lVar4 + (-(1)));
                if ((lVar4 == 0))
                {
                    goto LAB_003b214c;
                }
            }
            wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))))));
            lVar4 = (lVar4 + (-(1)));
        }
        while ((lVar4 != 0));
LAB_003b214c:;
        uVar3 = ((uint32_t)(0));
    }
    return ((int32_t)(uVar3));
}

uint64_t Auto_003B2168(int32_t param_1, int32_t param_2)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0x168)) + 8)))))));
    if (((uVar1 < 6) && (((1 << (uVar1 & 0x7f)) & 0x36) != 0)))
    {
        return ((uint64_t)(1));
    }
    return ((uint64_t)(0));
}

uint64_t Auto_003B21B0(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0x168)) + 8)))));
    if (((iVar1 == 0) || (iVar1 == 3)))
    {
        return ((uint64_t)(1));
    }
    return ((uint64_t)(0));
}

uint32_t Auto_003B2274(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0x168)) + 0x14)))));
    if (((iVar1 != 0) && (((int32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0x168)) + 8))))) != 6)))
    {
        uVar2 = (((uint32_t)rd32(((uint32_t)((iVar1 + 0x4c))))) & 1);
    }
    return uVar2;
}

uint64_t Auto_003B3B28()
{
    return ((uint64_t)(0));
}

int32_t Auto_003B3B30(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = 0x80000005u;
    if ((param_1 < 4))
    {
        uVar1 = ((uint32_t)(0));
        wr32(((uint32_t)(rd32(0x00D82D5Cu))), (uint32_t)(param_1));
    }
    return ((int32_t)(uVar1));
}

uint32_t Auto_003B3B58()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D82D5Cu)))));
}

uint32_t Auto_003B3C60(int32_t param_1)
{
    return ((uint32_t)rd32(rd32(((uint32_t)(((rd32(0x00D82D60u) + (param_1 * 8)) + 0x1100))))));
}

uint64_t Auto_003B4D4C()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003B4D54()
{
    return ((uint64_t)(0));
}

uint32_t Auto_003B4E10(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * ((int32_t)rd32(((uint32_t)((param_1 + 0x27620)))))) + ((int32_t)rd32(((uint32_t)(((0x00027618u + param_1) + 4))))))));
}

uint64_t Auto_003B52FC(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    return ((uint64_t)(0));
}

uint64_t Auto_003B5340(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))))) ^ 1);
    uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
    return (((((uVar2 ^ uVar1) - uVar2) - 1) >> 0x1f) & 1);
}

uint64_t Auto_003B5398(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return ((uint64_t)(0));
}

uint64_t Auto_003B53A4()
{
    return 0xffffffffffffffffull;
}

uint64_t Auto_003B53AC()
{
    return 0xffffffffffffffffull;
}

uint64_t Auto_003B53B4()
{
    return ((uint64_t)(0));
}

int32_t Auto_003B53BC(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if (((-(1)) < param_2))
    {
        uVar1 = ((uint32_t)(0));
        wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}

uint64_t Auto_003B671C()
{
    return 0xffffffffffffffffull;
}

double Auto_003B6E4C(double param_1)
{
    return ABS(param_1);
}

int32_t Auto_003B6E54(uint32_t param_1)
{
    return ((int32_t)((((((int32_t)(param_1)) >> 0x1f) ^ param_1) - (((int32_t)(param_1)) >> 0x1f))));
}

int32_t Auto_003B72C8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if ((((-(1)) < param_1) && (param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4))))) + 0x244)))));
    }
    return ((int32_t)(uVar1));
}

int32_t Auto_003B7308(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if ((((-(1)) < param_1) && (param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4))))) + 400)))));
    }
    return ((int32_t)(uVar1));
}

int32_t Auto_003B7348()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))));
}

uint64_t Auto_003B7358(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D82DF4u))), (uint32_t)(param_1));
    return ((uint64_t)(0));
}

void Auto_003B90D4()
{
    return;
}

uint32_t Auto_003B90D8(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_1 + (param_2 * 0x24)) + 8)));
}

int32_t Auto_003B90F4(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = (-(1));
    if (((-(1)) < param_2))
    {
        iVar1 = (param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))));
        if ((iVar1 < 0x20000001))
        {
            wr32(((uint32_t)((param_1 + 4))), (uint32_t)(iVar1));
        }
        else
        {
            iVar1 = (-(1));
        }
    }
    return iVar1;
}

int32_t Auto_003B9130(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = (-(1));
    if (((-(1)) < param_2))
    {
        iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 4))))) - param_2);
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(iVar1));
        if ((iVar1 < 0))
        {
            wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
            iVar1 = (-(1));
        }
    }
    return iVar1;
}

void Auto_003B9540()
{
    return;
}

uint32_t Auto_003B9544(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 < 0xc0))
    {
        iVar1 = ((int32_t)(((param_1 + (param_2 * 0x48)) + 4)));
    }
    return ((uint32_t)(iVar1));
}


void Auto_003B9E68(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x40));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_003BBE2C()
{
    return;
}

void Auto_003BBE30()
{
    return;
}

void Auto_003BBE34()
{
    return;
}

void Auto_003BBE38()
{
    return;
}

void Auto_003BC074(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003BC080(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

double Auto_003BC0A4(double param_1, double param_2, double param_3)
{
    return ((double)(((float)((((double)(((float)((param_1 + param_2))))) + param_3)))));
}

uint64_t Auto_003BC610()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003BCD44()
{
    return 0xffffffff80000000ull;
}

void Auto_003BCD4C()
{
    return;
}

void Auto_003BD074()
{
    return;
}

void Auto_003BD078()
{
    return;
}

uint64_t Auto_003BD148()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003BD2D0(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x40));
    do
    {
        while (1)
        {
            piVar1 = ((uint32_t)((iVar2 + param_1)));
            iVar2 = (iVar2 + 0x8c);
            if ((((int32_t)rd32(piVar1)) != param_2))
            {
                break;
            }
            wr32(((uint32_t)((piVar1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(param_3));
            lVar3 = (lVar3 + (-(1)));
            if ((lVar3 == 0))
            {
                return ((uint64_t)(0));
            }
        }
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return ((uint64_t)(0));
}

uint64_t Auto_003BD3C0(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uint8_t uVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar5 = 0;
    lVar6 = ((int64_t)(0x40));
    do
    {
        while (1)
        {
            piVar4 = ((uint32_t)((iVar5 + param_1)));
            iVar5 = (iVar5 + 0x8c);
            if ((((int32_t)rd32(piVar4)) != param_2))
            {
                break;
            }
            uVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(1) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(2) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(3) * 1u))));
            wr8(((uint32_t)((piVar4) + (uint32_t)((0x1d) * 4u))), (uint8_t)(((uint8_t)rd8(param_3))));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x75))), (uint8_t)(uVar1));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x76))), (uint8_t)(uVar2));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x77))), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(5) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(6) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(7) * 1u))));
            wr8(((uint32_t)((piVar4) + (uint32_t)((0x1e) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(4) * 1u))))));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x79))), (uint8_t)(uVar1));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x7a))), (uint8_t)(uVar2));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x7b))), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(9) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(10) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0xb) * 1u))));
            wr8(((uint32_t)((piVar4) + (uint32_t)((0x1f) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(8) * 1u))))));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x7d))), (uint8_t)(uVar1));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x7e))), (uint8_t)(uVar2));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x7f))), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0xd) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0xe) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0xf) * 1u))));
            wr8(((uint32_t)((piVar4) + (uint32_t)((0x20) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0xc) * 1u))))));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x81))), (uint8_t)(uVar1));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x82))), (uint8_t)(uVar2));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x83))), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0x11) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0x12) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0x13) * 1u))));
            wr8(((uint32_t)((piVar4) + (uint32_t)((0x21) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0x10) * 1u))))));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x85))), (uint8_t)(uVar1));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x86))), (uint8_t)(uVar2));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x87))), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0x15) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0x16) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0x17) * 1u))));
            wr8(((uint32_t)((piVar4) + (uint32_t)((0x22) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(0x14) * 1u))))));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x8b))), (uint8_t)(uVar3));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x89))), (uint8_t)(uVar1));
            wr8(((uint32_t)((((int32_t)(piVar4)) + 0x8a))), (uint8_t)(uVar2));
            lVar6 = (lVar6 + (-(1)));
            if ((lVar6 == 0))
            {
                return ((uint64_t)(0));
            }
        }
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return ((uint64_t)(0));
}

int32_t Auto_003BD4B8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar5 = 0;
    lVar6 = ((int64_t)(0x40));
    iVar3 = 0;
    do
    {
        puVar4 = ((uint32_t)((iVar5 + param_1)));
        iVar5 = (iVar5 + 0x8c);
        uVar2 = (((uint32_t)rd32(puVar4)) ^ param_2);
        uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
        iVar3 = (iVar3 - (((int32_t)((((uVar1 ^ uVar2) - uVar1) + (-(1))))) >> 0x1f));
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return iVar3;
}

int32_t Auto_003BD504(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar4 = 0;
    iVar5 = 0;
    lVar6 = ((int64_t)(0x40));
    do
    {
        while (1)
        {
            iVar2 = (param_1 + iVar5);
            iVar5 = (iVar5 + 0x8c);
            if ((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) != param_2))
            {
                break;
            }
            uVar3 = (((uint32_t)rd32(((uint32_t)((iVar2 + 0xc))))) ^ param_3);
            uVar1 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
            iVar4 = (iVar4 - (((int32_t)((((uVar1 ^ uVar3) - uVar1) + (-(1))))) >> 0x1f));
            lVar6 = (lVar6 + (-(1)));
            if ((lVar6 == 0))
            {
                return iVar4;
            }
        }
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return iVar4;
}

int32_t Auto_003BD560(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int64_t lVar7 = 0;
    iVar5 = 0;
    iVar6 = 0;
    lVar7 = ((int64_t)(0x40));
    do
    {
        while (1)
        {
            iVar3 = (param_1 + iVar6);
            iVar6 = (iVar6 + 0x8c);
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x18)))));
            if (((iVar1 == 0) || (((int32_t)rd32(((uint32_t)((iVar3 + 4))))) != param_2)))
            {
                break;
            }
            uVar4 = (((uint32_t)rd32(((uint32_t)((iVar1 + 0x18))))) ^ param_3);
            uVar2 = ((uint32_t)((((int32_t)(uVar4)) >> 0x1f)));
            iVar5 = (iVar5 - (((int32_t)((((uVar2 ^ uVar4) - uVar2) + (-(1))))) >> 0x1f));
            lVar7 = (lVar7 + (-(1)));
            if ((lVar7 == 0))
            {
                return iVar5;
            }
        }
        lVar7 = (lVar7 + (-(1)));
    }
    while ((lVar7 != 0));
    return iVar5;
}

int32_t Auto_003BD5CC(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar5 = 0;
    lVar6 = ((int64_t)(0x40));
    iVar4 = 0;
    do
    {
        iVar2 = (param_1 + iVar5);
        iVar5 = (iVar5 + 0x8c);
        uVar3 = (((uint32_t)rd32(((uint32_t)((iVar2 + 8))))) ^ param_2);
        uVar1 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
        iVar4 = (iVar4 - (((int32_t)((((uVar1 ^ uVar3) - uVar1) + (-(1))))) >> 0x1f));
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return iVar4;
}

void Auto_003BDD20(int32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    int64_t lVar2 = 0;
    if ((param_1 != 1))
    {
        return;
    }
    if ((param_2 != 0xffff))
    {
        return;
    }
    lVar2 = ((int64_t)(0xc0));
    puVar1 = ((uint32_t)(rd32(0x00D8301Cu)));
    do
    {
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((4) * 4u)));
    }
    while ((lVar2 != 0));
    return;
}

void Auto_003BEA7C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003BEA88(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003BEA94()
{
    return;
}

void Auto_003BEA98()
{
    return;
}

void Auto_003BEA9C(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003BEAC8()
{
    return;
}

uint64_t Auto_003BEACC(uint32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(param_1)))) >> 0x1f)));
    return ((((((uVar1 ^ ((uint32_t)rd32(param_1))) - uVar1) - 1) & 0xffffffffu) >> 0x1f) ^ 1);
}

uint64_t Auto_003BEB30()
{
    return ((uint64_t)(0));
}

void Auto_003BEBBC(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    fVar1 = rdf(param_2);
    fVar2 = rdf(param_3);
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wrf(param_1, (float)((fVar1 - fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar3 - fVar4)));
    return;
}

void Auto_003BF1D8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x3cc))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_003BF1E0(int32_t param_1, int32_t param_2, uint64_t param_3, int32_t param_4)
{
    wr32(((uint32_t)((param_1 + 0x250))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x268))), (uint32_t)((param_2 * param_4)));
    if (((param_2 * param_4) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x268))), (uint32_t)((param_2 << 1)));
        return ((uint64_t)(0));
    }
    return ((uint64_t)(0));
}

uint64_t Auto_003BF208(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x270))))) != '\0'))
    {
        iVar1 = ((int32_t)((((float)(((int64_t)(param_2)))) / rdf(0x00D83060u))));
        if ((0 < iVar1))
        {
            wr32(((uint32_t)((param_1 + 0x280))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((param_1 + 0x274))), (uint32_t)(((uint32_t)(1))));
            wr32(((uint32_t)((param_1 + 0x278))), (uint32_t)(iVar1));
            wrf(((uint32_t)((param_1 + 0x27c))), (float)((rdf(0x00D83064u) / ((float)(((int64_t)(iVar1)))))));
        }
    }
    wr8(((uint32_t)((param_1 + 0x270))), (uint8_t)(((uint8_t)(0))));
    return ((uint64_t)(0));
}

uint64_t Auto_003BF290(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x27c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x278))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x274))), (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(0));
}

uint64_t Auto_003BF2B0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)(0x80000000u));
    return 0xffffffff80000000ull;
}

int32_t Auto_003BF2C0(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x17c)))))));
}

uint8_t Auto_003BF350(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x271)))));
}

uint64_t Auto_003BF358(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x26c))))))) >> 0x1f)));
    return (((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x26c))))))) >> 0x1f) & 1);
}

uint8_t Auto_003BF370(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x272)))));
}

double Auto_003BF378(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x180))))));
}

uint64_t Auto_003BF380(double param_1, int32_t param_2)
{
    wr8(((uint32_t)((param_2 + 0x249))), (uint8_t)(((uint8_t)(1))));
    wrf(((uint32_t)((param_2 + 0x19c))), (float)(((float)(param_1))));
    return ((uint64_t)(0));
}

uint64_t Auto_003BF398(double param_1, int32_t param_2)
{
    wr8(((uint32_t)((param_2 + 0x24a))), (uint8_t)(((uint8_t)(1))));
    wrf(((uint32_t)((param_2 + 0x1a8))), (float)(((float)(param_1))));
    return ((uint64_t)(0));
}

uint64_t Auto_003BF488(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x3c0))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x3bc))), (uint32_t)(param_2));
    return ((uint64_t)(0));
}

uint64_t Auto_003BF49C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x3c8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x3c4))), (uint32_t)(param_2));
    return ((uint64_t)(0));
}

uint64_t Auto_003BF4B0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x3d0))), (uint32_t)(param_2));
    return ((uint64_t)(0));
}

int32_t Auto_003BF4BC(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0x80000000u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x26c))))) == 3))
    {
        uVar1 = ((uint32_t)(0));
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x198)))))));
    }
    return ((int32_t)(uVar1));
}

int32_t Auto_003BF4E0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x3d4)))));
    wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)(((uint32_t)(0))));
    return ((int32_t)(uVar1));
}

void Auto_003C2D84(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x38))), (uint8_t)(((uint8_t)(1))));
    return;
}

int32_t Auto_003C2DF8(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
}

void Auto_003C2E04(int32_t param_1)
{
    wr64(((uint32_t)((param_1 + 8))), (uint64_t)(((uint64_t)(0xffffffffu))));
    return;
}

void Auto_003C2FD4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D830BCu)));
    return;
}

void Auto_003C2FE0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D830BCu)));
    return;
}

void Auto_003C33BC()
{
    return;
}

void Auto_003C33C0()
{
    return;
}

void Auto_003C33C4()
{
    return;
}

void Auto_003C33C8()
{
    return;
}

void Auto_003C33CC()
{
    return;
}

void Auto_003C3BAC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D830D4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_003C3BC0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D830D4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_003C3E34()
{
    return;
}

uint64_t Auto_003C3E38()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003C3E40()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003C3E48()
{
    return ((uint64_t)(0));
}

void Auto_003C4A88()
{
    return;
}

void Auto_003C54DC()
{
    return;
}

void Auto_003C54E0(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D83134u))), (uint32_t)(param_1));
    return;
}

uint64_t Auto_003C54EC()
{
    return ((uint64_t)(0));
}

uint32_t Auto_003C54F4(int32_t param_1, int32_t param_2)
{
    return ((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 2))))))) * 0x20)) + 0xc);
}

uint32_t Auto_003C55BC(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
    iVar5 = 0;
    if ((uVar2 < 30000))
    {
        uVar4 = ((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (uVar2 * 0x20)) + 0xe)))))));
        if ((uVar4 == 0))
        {
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)((uVar2 + 1)));
        }
        else
        {
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar4));
        }
        uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 6)))));
        iVar6 = ((int32_t)((param_1 + (uVar2 * 0x20))));
        iVar7 = ((int32_t)(((param_1 + (uVar2 * 0x20)) + 0x10)));
        wr32(((uint32_t)((iVar6 + 0x18))), (uint32_t)(param_3));
        wr32(((uint32_t)((iVar7 + 0xc))), (uint32_t)(param_2));
        wr32(((uint32_t)((iVar6 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar6 + 0xc))), (uint32_t)((uVar2 | (((uint32_t)(uVar1)) << 0x10))));
        iVar5 = ((int32_t)(((param_1 + (uVar2 * 0x20)) + 0xc)));
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        wr32(((uint32_t)((iVar6 + 0x10))), (uint32_t)(param_4));
        wr32(((uint32_t)((iVar7 + 0x18))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)((iVar3 + 2)));
        wr32(((uint32_t)((iVar7 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar7 + 0x10))), (uint32_t)(((uint32_t)(0))));
    }
    return ((uint32_t)(iVar5));
}

void Auto_003C5674(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uVar2 = (((uint32_t)rd32(param_2)) & 0xffff);
    iVar3 = ((int32_t)((param_1 + (uVar2 * 0x20))));
    if ((30000 < uVar2))
    {
        return;
    }
    iVar4 = ((int32_t)(((param_1 + (uVar2 * 0x20)) + 0x10)));
    if ((((uint32_t)rd32(((uint32_t)((iVar3 + 0xc))))) == ((uint32_t)rd32(param_2))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
        wr32(((uint32_t)((iVar4 + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar3 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar3 + 0xc))), (uint32_t)(uVar1));
        wr32(((uint32_t)((iVar3 + 0x18))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar3 + 0x10))), (uint32_t)(((uint32_t)(1))));
        wr32(((uint32_t)((iVar4 + 0x18))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar2));
        return;
    }
    return;
}

void Auto_003C56E0(int32_t param_1, int32_t param_2)
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            wr32(((uint32_t)(rd32(0x00D83140u))), (uint32_t)(((uint32_t)(rd32(0x00D83138u)))));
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
        wr32(((uint32_t)(rd32(0x00D83140u))), (uint32_t)(((uint32_t)(rd32(0x00D83138u)))));
        return;
    }
    return;
}

void Auto_003C6308(uint32_t param_1, uint16_t param_2, uint16_t param_3, uint16_t param_4, uint16_t param_5)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83160u)));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 6))), (uint16_t)(param_3));
    wr16(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint16_t)(param_4));
    wr16(((uint32_t)((((int32_t)(param_1)) + 10))), (uint16_t)(param_5));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003C6338(uint32_t param_1, uint16_t param_2, uint16_t param_3, uint16_t param_4, uint16_t param_5)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83160u)));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 6))), (uint16_t)(param_3));
    wr16(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint16_t)(param_4));
    wr16(((uint32_t)((((int32_t)(param_1)) + 10))), (uint16_t)(param_5));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003C6368(uint32_t param_1, uint32_t param_2)
{
    uint16_t uVar1 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83160u)));
    uVar1 = ((uint16_t)rd16(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(uVar1));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 6))), (uint16_t)(uVar1));
    wr16(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(2) * 2u))))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(3) * 2u))));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(3))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 10))), (uint16_t)(uVar1));
    return;
}

void Auto_003C63A8(uint32_t param_1, uint32_t param_2)
{
    uint16_t uVar1 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83160u)));
    uVar1 = ((uint16_t)rd16(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(uVar1));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 6))), (uint16_t)(uVar1));
    wr16(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(2) * 2u))))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(3) * 2u))));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(3))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 10))), (uint16_t)(uVar1));
    return;
}

void Auto_003C63E8(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) < 4))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(3))));
        return;
    }
    return;
}

void Auto_003C6400(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) < 4))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(1))));
        return;
    }
    return;
}

void Auto_003C6418(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) < 4))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(4))));
        return;
    }
    return;
}

void Auto_003C6430(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 6))), (uint16_t)(param_2));
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0xc))))) | 1)))));
    return;
}

void Auto_003C6444(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 10))), (uint16_t)(param_2));
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0xc))))) | 2)))));
    return;
}

void Auto_003C6458()
{
    return;
}

void Auto_003C645C()
{
    return;
}

uint32_t Auto_003C6658()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D83170u)))));
}

uint32_t Auto_003C6664()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D83170u) + 4)))));
}

uint32_t Auto_003C6670(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

void Auto_003C6678(uint32_t param_1)
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(((((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))))))) * 0x10) + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))))))) * (-(4)))) + ((int32_t)rd32(((uint32_t)((rd32(0x00D83170u) + 8)))))) + 4))))) == ((int32_t)rd32(param_1))))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0xc)))))));
    wr32(param_1, (uint32_t)(iVar1));
    return;
}

void Auto_003C66D4()
{
    return;
}

void Auto_003C66D8()
{
    return;
}

uint64_t Auto_003C66DC()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003C66E4()
{
    return ((uint64_t)(0));
}

uint32_t Auto_003C6824(uint64_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((((int32_t)(((param_1 & 0xffffffffu) << 4))) - ((int32_t)(((param_1 & 0xffffffffu) << 2)))) + ((int32_t)rd32(((uint32_t)((rd32(0x00D83170u) + 8)))))) + 8)))));
}

int32_t Auto_003CB810(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(4));
    if ((param_1 != 0))
    {
        uVar2 = ((uint32_t)(3));
        puVar1 = ((uint32_t)((((param_1 & 0xff) * 0x41c) + ((int32_t)rd32(((uint32_t)(rd32(0x00D831C4u))))))));
        if (((param_1 >> 8) == ((uint32_t)rd32(puVar1))))
        {
            uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))));
        }
    }
    return ((int32_t)(uVar2));
}

uint32_t Auto_003CB8F4()
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D831C4u)));
    iVar2 = (((int32_t)rd32(((uint32_t)((rd32(0x00D831C4u) + 4))))) + 1);
    wr32(((uint32_t)((rd32(0x00D831C4u) + 4))), (uint32_t)(iVar2));
    if ((iVar2 == 0))
    {
        iVar2 = 1;
        wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(1))));
    }
    return ((uint32_t)(iVar2));
}

void Auto_003CB91C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D831CCu)));
    return;
}

void Auto_003CB928(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D831CCu)));
    return;
}

void Auto_003D0EBC(int32_t param_1, int32_t param_2)
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            wr32(((uint32_t)(rd32(0x00D83240u))), (uint32_t)(((uint32_t)(rd32(0x00D83238u)))));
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
        wr32(((uint32_t)(rd32(0x00D83240u))), (uint32_t)(((uint32_t)(rd32(0x00D83238u)))));
        return;
    }
    return;
}

uint32_t Auto_003D0F30(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x28))))) != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
    }
    return uVar1;
}

uint32_t Auto_003D0F4C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x28))))) != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    }
    return uVar1;
}

uint64_t Auto_003D0F68(int32_t param_1, uint32_t param_2, uint32_t param_3, uint8_t param_4)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D83244u)))));
    wr8(((uint32_t)((param_1 + 0x29))), (uint8_t)(param_4));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_3));
    wr8(((uint32_t)((param_1 + 0x28))), (uint8_t)(((uint8_t)(1))));
    return ((uint64_t)(1));
}

void Auto_003D2034(uint32_t param_1)
{
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x25))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0x10))));
    wr8(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003D2070(uint32_t param_1)
{
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x25))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0x10))));
    wr8(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_003D20AC(uint32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 < ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))))
    {
        if (((-(1)) < param_2))
        {
            iVar1 = ((param_2 * 0x14) + ((int32_t)rd32(param_1)));
        }
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_003D20E4(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))))
    {
        if (((-(1)) < param_2))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)(((param_2 * 0x14) + ((int32_t)rd32(param_1)))))));
        }
    }
    return uVar1;
}

uint32_t Auto_003D2124(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_2 < ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))))
    {
        if (((-(1)) < param_2))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((((param_2 * 0x14) + ((int32_t)rd32(param_1))) + 0xc)))));
        }
    }
    return uVar1;
}

void Auto_003D2160(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == 1))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(2))));
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == 3))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(4))));
        return;
    }
    return;
}

uint16_t Auto_003D2478(int32_t param_1, uint32_t param_2)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x24))))) == '\0'))
    {
        return CONCAT11(((uint8_t)rd8(((uint32_t)((((int32_t)(param_2)) + 1))))), ((uint8_t)rd8(param_2)));
    }
    return ((uint16_t)rd16(param_2));
}

uint32_t Auto_003D38D0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(7));
    if ((param_1 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
    }
    return uVar1;
}

uint64_t Auto_003D38E8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(1));
}

void Auto_003D3944(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((param_1 == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    return;
}

void Auto_003D3F90()
{
    return;
}

uint32_t Auto_003D3F94(int32_t param_1)
{
    if (((param_1 != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x38))))) != 7)))
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0xb4))))) != '\0'))
        {
            if ((((int8_t)rd8(((uint32_t)((param_1 + 0x79))))) == '\0'))
            {
                wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(6))));
            }
            else
            {
                wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(4))));
            }
            wr8(((uint32_t)((param_1 + 0x7a))), (uint8_t)(((uint8_t)(0))));
            return ((uint32_t)(1));
        }
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x38))))) != 2))
        {
            if ((((int8_t)rd8(((uint32_t)((param_1 + 0x79))))) == '\0'))
            {
                wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(5))));
                return ((uint32_t)(0));
            }
            wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(3))));
            return ((uint32_t)(0));
        }
    }
    return ((uint32_t)(0));
}

uint8_t Auto_003D4030(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    if ((param_1 != 0))
    {
        wr64(((uint32_t)((param_1 + 0x30))), (uint64_t)(param_3));
        wr64(((uint32_t)((param_1 + 0x28))), (uint64_t)(param_2));
    }
    return ((uint8_t)((param_1 != 0)));
}

void Auto_003D4050(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D832ACu)));
    lVar3 = ((int64_t)(0x10));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    iVar2 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x84))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 4))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x44))), (uint32_t)(0xffffffffu));
        lVar3 = (lVar3 + (-(1)));
        iVar2 = (iVar2 + 4);
    }
    while ((lVar3 != 0));
    return;
}

void Auto_003D4098(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D832ACu)));
    lVar3 = ((int64_t)(0x10));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    iVar2 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x84))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 4))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x44))), (uint32_t)(0xffffffffu));
        lVar3 = (lVar3 + (-(1)));
        iVar2 = (iVar2 + 4);
    }
    while ((lVar3 != 0));
    return;
}

uint32_t Auto_003D40E0(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 0;
    lVar4 = ((int64_t)(0x10));
    iVar1 = 0;
    do
    {
        iVar3 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        if ((((int32_t)rd32(((uint32_t)((iVar3 + 4))))) == param_2))
        {
            iVar1 = (iVar1 * 4);
            iVar3 = ((param_1 + iVar1) + 0x40);
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 4)))));
            if ((iVar2 == (-(1))))
            {
                return ((uint32_t)((-(1))));
            }
            wr32(((uint32_t)((iVar3 + 4))), (uint32_t)(0xffffffffu));
            wr32(((uint32_t)(((param_1 + iVar1) + 4))), (uint32_t)(0xffffffffu));
            wr32(((uint32_t)(((param_1 + iVar1) + 0x84))), (uint32_t)(((uint32_t)(0))));
            return ((uint32_t)(iVar2));
        }
        lVar4 = (lVar4 + (-(1)));
        iVar1 = (iVar1 + 1);
    }
    while ((lVar4 != 0));
    return ((uint32_t)(0));
}

void Auto_003D43FC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D832ACu)));
    return;
}

void Auto_003D4408(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D832ACu)));
    return;
}

uint32_t Auto_003D8AF0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D8348Cu)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D8348Cu))))) == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))));
        wr32(((uint32_t)((rd32(0x00D8348Cu) + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
        uVar3 = ((uint32_t)rd32(param_1));
        wr32(((uint32_t)((puVar4) + (uint32_t)(0xc))), (uint32_t)(uVar1));
        wr32(puVar4, (uint32_t)(uVar3));
        wr32(((uint32_t)((puVar4) + (uint32_t)(8))), (uint32_t)(uVar2));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint64_t Auto_003D8B38()
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8348Cu)));
    wr32(((uint32_t)((rd32(0x00D8348Cu) + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(1));
}

uint32_t Auto_003D8BB4()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0x10)))));
}

void Auto_003D8BC0(uint32_t param_1)
{
    if ((param_1 < 0x1e))
    {
        wr32(((uint32_t)((rd32(0x00D8348Cu) + 0x10))), (uint32_t)(param_1));
        return;
    }
    return;
}

uint8_t Auto_003D8CEC(int64_t param_1)
{
    if ((param_1 != 0))
    {
        wr32(((uint32_t)((rd32(0x00D83490u) + 0xc))), (uint32_t)(((int32_t)(param_1))));
    }
    return ((uint8_t)((param_1 != 0)));
}

uint32_t Auto_003D8D10()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D83490u) + 0xc)))));
}

uint32_t Auto_003D8D28()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8348Cu))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D8348Cu))))))) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_003D8D48()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0x58)))));
}

uint32_t Auto_003D8D54()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xa4)))));
}

uint32_t Auto_003DCCF4(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int64_t lVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83508u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D83508u))))) < 4))
    {
        iVar2 = 0;
        lVar4 = ((int64_t)(4));
        piVar3 = ((uint32_t)(rd32(0x00D83508u)));
        do
        {
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
            if ((((int32_t)rd32(piVar3)) == 0))
            {
                wr32(((uint32_t)(rd32(0x00D83508u))), (uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D83508u))))) + 1)));
                wr32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)((iVar2 * 4))))) + (uint32_t)(0x14))), (uint32_t)(param_2));
                wr32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)((iVar2 * 4))))) + (uint32_t)(4))), (uint32_t)(param_1));
                return ((uint32_t)(1));
            }
            iVar2 = (iVar2 + 1);
            lVar4 = (lVar4 + (-(1)));
        }
        while ((lVar4 != 0));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_003DCD90(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83508u)));
    if ((param_1 != 0))
    {
        iVar3 = 0;
        lVar4 = ((int64_t)(4));
        piVar2 = ((uint32_t)(rd32(0x00D83508u)));
        do
        {
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((1) * 4u)));
            if ((((int32_t)rd32(piVar2)) == param_1))
            {
                wr32(((uint32_t)(rd32(0x00D83508u))), (uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D83508u))))) + (-(1)))));
                wr32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)((iVar3 * 4))))) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
                return ((uint32_t)(1));
            }
            iVar3 = (iVar3 + 1);
            lVar4 = (lVar4 + (-(1)));
        }
        while ((lVar4 != 0));
    }
    return ((uint32_t)(0));
}

int32_t Auto_003DCE00()
{
    return (4 - ((int32_t)rd32(((uint32_t)(rd32(0x00D83508u))))));
}

uint64_t Auto_003DD1CC(int32_t param_1, uint32_t param_2)
{
    uint32_t piVar1 = 0;
    piVar1 = rd32(((uint32_t)((param_1 + 0x18))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + 1)));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(piVar1))));
    wr32(piVar1, (uint32_t)(((int32_t)(param_2))));
    wr32(param_2, (uint32_t)((param_1 + 0x14)));
    return ((uint64_t)(1));
}

uint32_t Auto_003DD2E4(int32_t param_1, int32_t param_2)
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    if ((param_2 != 0))
    {
        piVar4 = ((uint32_t)((param_1 + 8)));
        do
        {
            piVar1 = ((uint32_t)(((int32_t)rd32(piVar4))));
            if ((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u)))) == param_2))
            {
                iVar2 = ((int32_t)rd32(piVar1));
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
                wr32(piVar4, (uint32_t)(iVar2));
                wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)((iVar3 + (-(1)))));
                wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(((uint32_t)(0))));
                return ((uint32_t)(1));
            }
            piVar4 = piVar1;
        }
        while ((((int32_t)rd32(piVar1)) != 0));
    }
    return ((uint32_t)(0));
}

int32_t Auto_003DE7EC(uint32_t param_1)
{
    int32_t iVar1 = 0;
    if ((((param_1 - 1) & param_1) != 0))
    {
        if ((((int32_t)(param_1)) < 1))
        {
            return 1;
        }
        iVar1 = 1;
        if (((((int32_t)(param_1)) >> 0x10) == 0))
        {
            param_1 = (param_1 << 0x10);
            iVar1 = 0x11;
        }
        if (((((int32_t)(param_1)) >> 0x18) == 0))
        {
            param_1 = (param_1 << 8);
            iVar1 = (iVar1 + 8);
        }
        if (((((int32_t)(param_1)) >> 0x1c) == 0))
        {
            param_1 = (param_1 << 4);
            iVar1 = (iVar1 + 4);
        }
        if (((((int32_t)(param_1)) >> 0x1e) == 0))
        {
            iVar1 = (iVar1 + 2);
            param_1 = (param_1 << 2);
        }
        param_1 = ((uint32_t)((1 << ((0x20 - (iVar1 - (((int32_t)(param_1)) >> 0x1f))) & 0x3f))));
    }
    return ((int32_t)(param_1));
}

uint32_t Auto_003E3030(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + (param_2 * 4))))));
    }
    return uVar1;
}

uint32_t Auto_003E3054(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x20)))));
    }
    return uVar1;
}

void Auto_003E3570(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003E3594(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003E35B8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(param_1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(param_1))));
    return;
}

void Auto_003E35D0(uint32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    if ((param_2 == 0))
    {
        return;
    }
    iVar1 = ((int32_t)rd32(param_1));
    uVar2 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) - (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) - iVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((int32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))))))));
    if ((param_2 < uVar2))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) + param_2)))));
        return;
    }
    if ((uVar2 < param_2))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)((iVar1 + (param_2 - uVar2))))));
        return;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(iVar1));
    return;
}

void Auto_003E3628(uint32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    uVar3 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
    uVar4 = uVar3;
    if ((param_2 < uVar3))
    {
        uVar4 = param_2;
    }
    iVar1 = ((int32_t)rd32(param_1));
    uVar2 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) - (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) - iVar1))));
    iVar5 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))));
    if ((uVar2 <= uVar4))
    {
        uVar3 = (uVar3 - uVar2);
        uVar4 = (uVar4 - uVar2);
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(iVar1));
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((int32_t)(uVar3))));
        iVar5 = iVar1;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((int32_t)((uVar3 - uVar4)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)((iVar5 + uVar4)))));
    return;
}

void Auto_003E3680(int32_t param_1, uint32_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
        return;
    }
    return;
}

void Auto_003E36B0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    wr32(param_2, (uint32_t)(uVar1));
    return;
}

void Auto_003E36C4(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))));
    iVar4 = ((int32_t)rd32(param_1));
    wr32(param_2, (uint32_t)(iVar3));
    wr32(param_3, (uint32_t)(((uint32_t)((iVar2 - iVar1)))));
    uVar5 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) - (iVar3 - iVar4))));
    if ((uVar5 < ((uint32_t)((iVar2 - iVar1)))))
    {
        wr32(param_3, (uint32_t)(uVar5));
        return;
    }
    return;
}

uint32_t Auto_003E3E50(int32_t param_1, int64_t param_2, uint32_t param_3, uint32_t param_4)
{
    if ((param_2 == 0))
    {
        return ((uint32_t)(0));
    }
    if ((param_3 == 0))
    {
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((int32_t)(param_2))));
    }
    else
    {
        if ((param_3 <= param_4))
        {
            return ((uint32_t)(0));
        }
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((int32_t)(param_2))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_3));
    }
    if ((param_4 != 0))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_4));
    }
    return ((uint32_t)(1));
}

void Auto_003E3E9C(uint32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(param_2, (uint32_t)(iVar1));
    if ((((int32_t)rd32(param_1)) != 0))
    {
        wr32(((uint32_t)((((int32_t)rd32(param_1)) + 4))), (uint32_t)(param_2));
    }
    wr32(param_1, (uint32_t)(((int32_t)(param_2))));
    return;
}

void Auto_003E3EC4(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    wr32(param_2, (uint32_t)(param_1));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(iVar1));
    if ((rd32(((uint32_t)((param_1 + 4)))) != ((uint32_t)(0x0))))
    {
        wr32(rd32(((uint32_t)((param_1 + 4)))), (uint32_t)(((uint32_t)(param_2))));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

void Auto_003E3EEC(uint32_t param_1)
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    piVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    iVar2 = ((int32_t)rd32(param_1));
    if ((piVar1 != ((uint32_t)(0x0))))
    {
        wr32(piVar1, (uint32_t)(iVar2));
        iVar2 = ((int32_t)rd32(param_1));
    }
    if ((iVar2 != 0))
    {
        wr32(((uint32_t)((iVar2 + 4))), (uint32_t)(piVar1));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(0));
    return;
}

uint32_t Auto_003E45C4(uint32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    if ((param_2 == 0))
    {
        iVar1 = ((int32_t)rd32(param_1));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    }
    if ((iVar1 != 0))
    {
        while ((((int8_t)rd8(((uint32_t)((iVar1 + 0x16))))) != '\0'))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 4)))));
            if ((iVar1 == 0))
            {
                return ((uint32_t)(0));
            }
        }
    }
    return ((uint32_t)(iVar1));
}

void Auto_003E47CC(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_003E4818()
{
    return ((uint64_t)(0));
}

void Auto_003E5984(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003E64F0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D836C0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(puVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return;
}

void Auto_003E6518(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D836C0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(puVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return;
}

uint64_t Auto_003E72F8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    return ((param_2 & 0xfff) | ((param_3 & 0xfffff) << 0xc));
}

uint64_t Auto_003E730C(uint64_t param_1, uint64_t param_2)
{
    return (param_2 & 0xfff);
}

uint8_t Auto_003E7314(uint32_t param_1, uint64_t param_2)
{
    int32_t iVar1 = 0;
    uint8_t bVar2 = 0;
    bVar2 = 0;
    if (((param_2 & 0xfff) < ((uint64_t)(((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))))))
    {
        iVar1 = ((int32_t)(((((((uint32_t)(param_2)) & 0xfff) * 0x10) + ((((uint32_t)(param_2)) & 0xfff) * (-(4)))) + ((int32_t)rd32(param_1)))));
        if ((((int8_t)rd8(((uint32_t)((iVar1 + 8))))) != '\0'))
        {
            bVar2 = ((uint8_t)((((uint32_t)(((param_2 & 0xffffffffu) >> 0xc))) == (((uint32_t)rd32(((uint32_t)((iVar1 + 4))))) & 0xfffff))));
        }
    }
    return bVar2;
}

uint16_t Auto_003E7D80(int32_t param_1, uint32_t param_2)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x34))))) == '\0'))
    {
        return ((uint16_t)(((((int16_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)))))) << 8) | ((int16_t)(((int8_t)rd8(param_2)))))));
    }
    return ((uint16_t)(((((int16_t)(((int8_t)rd8(param_2)))) << 8) | ((int16_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)))))))));
}

void Auto_003E8EF0()
{
    return;
}

void Auto_003E8EF4()
{
    return;
}

void Auto_003E8EF8()
{
    return;
}

void Auto_003E8EFC()
{
    return;
}

void Auto_003E93E4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83730u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_003E9404(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83730u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_003E958C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D83730u)));
    return;
}

void Auto_003E9598(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D83730u)));
    return;
}

void Auto_003E996C(uint32_t param_1)
{
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x11))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_003E9998(uint32_t param_1)
{
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x11))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_003E9E8C()
{
    return;
}

void Auto_003E9E90()
{
    return;
}

void Auto_003F44E4()
{
    return;
}

void Auto_003F44E8()
{
    return;
}

uint64_t Auto_003F678C()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003F6794()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003F679C()
{
    return ((uint64_t)(0));
}

uint8_t Auto_003F6828(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((0x00002A28u) + (uint32_t)(param_1) * 1u))));
}

uint32_t Auto_003F6830(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 4)))));
}

uint32_t Auto_003F6854(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 8)))));
}

uint32_t Auto_003F6878(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0xc)))));
}

uint32_t Auto_003F689C(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x10)))));
}

uint32_t Auto_003F68C0(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x14)))));
}

uint32_t Auto_003F68EC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x18)))));
}

uint32_t Auto_003F6918(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x1c)))));
}

uint32_t Auto_003F6944(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x20)))));
}

void Auto_003F6C90(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x2a04))), (uint8_t)(param_2));
    return;
}

void Auto_003F6C98(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2a08))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_003F6CA0(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x1504)))));
}

uint32_t Auto_003F6CCC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x1508)))));
}

uint32_t Auto_003F6CF8(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x150c)))));
}

uint32_t Auto_003F6D24(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x1510)))));
}

uint32_t Auto_003F6D50(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x1514)))));
}

uint32_t Auto_003F6D7C(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x1518)))));
}

uint32_t Auto_003F6DA8(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x151c)))));
}

uint32_t Auto_003F6DD4(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + 0x1520)))));
}

uint8_t Auto_003F7120(int32_t param_1, int32_t param_2, int32_t param_3)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c))))))) * 0x2a0)) + param_3) + 0x1708)))));
}

void Auto_003F7254()
{
    return;
}

void Auto_003F7258(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(1) * 1u))));
    if ((bVar1 < 0x4f))
    {
        wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 0x10000)));
        bVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(1) * 1u))));
    }
    if ((0xaf < bVar1))
    {
        wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 0x40000)));
    }
    bVar1 = ((uint8_t)rd8(param_3));
    if ((bVar1 < 0x4f))
    {
        wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 0x80000)));
        bVar1 = ((uint8_t)rd8(param_3));
    }
    if ((0xaf < bVar1))
    {
        wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 0x20000)));
    }
    bVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(3) * 1u))));
    if ((bVar1 < 0x4f))
    {
        wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 0x100000)));
        bVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(3) * 1u))));
    }
    if ((0xaf < bVar1))
    {
        wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 0x400000)));
    }
    bVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(2) * 1u))));
    if ((bVar1 < 0x4f))
    {
        wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 0x800000)));
        bVar1 = ((uint8_t)rd8(((uint32_t)((param_3) + (uint32_t)(2) * 1u))));
    }
    if ((bVar1 < 0xb0))
    {
        return;
    }
    wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 0x200000)));
    return;
}

void Auto_003F79A0(uint64_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_2 + 0x29c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x288))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x28c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x290))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x294))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x298))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003F7F00(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8383Cu)));
    return;
}

void Auto_003F7F0C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8383Cu)));
    return;
}

uint32_t Auto_003F7F18(int32_t param_1, int32_t param_2)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c)))));
    if ((uVar1 != 7))
    {
        uVar2 = (((uint32_t)rd32(((uint32_t)((((uint32_t)((0x00002A38u) + (uint32_t)(param_1)))) + (uint32_t)((((uint32_t)(uVar1)) * 4)))))) & 1);
    }
    return uVar2;
}

uint32_t Auto_003F7F5C(int32_t param_1, int32_t param_2)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c)))));
    if ((uVar1 != 7))
    {
        uVar2 = ((((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(uVar1)) * 4)) + 0x2a70))))) >> 1) & 1);
    }
    return uVar2;
}

uint32_t Auto_003F7FA0(int32_t param_1, int32_t param_2)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c)))));
    if ((uVar1 != 7))
    {
        uVar2 = ((((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(uVar1)) * 4)) + 0x2a70))))) >> 2) & 1);
    }
    return uVar2;
}

uint32_t Auto_003F7FE4(int32_t param_1, int32_t param_2)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x2a0c)))));
    if ((uVar1 != 7))
    {
        uVar2 = ((((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(uVar1)) * 4)) + 0x2a70))))) >> 4) & 1);
    }
    return uVar2;
}

void Auto_003F94AC()
{
    return;
}

void Auto_003F94B0()
{
    return;
}

uint64_t Auto_003F9E18()
{
    return ((uint64_t)(1));
}

uint64_t Auto_003F9E20(int32_t param_1)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 0;
    do
    {
        lVar4 = ((int64_t)(0x71));
        puVar3 = ((uint32_t)(((param_1 + (iVar2 * 0x1c4)) + 4)));
        do
        {
            wr8(((uint32_t)((puVar3) + (uint32_t)(0x153) * 1u)), (uint8_t)(((uint8_t)(0))));
            wr8(puVar3, (uint8_t)(((uint8_t)(0))));
            wr8(((uint32_t)((puVar3) + (uint32_t)(0x71) * 1u)), (uint8_t)(((uint8_t)(0))));
            wr8(((uint32_t)((puVar3) + (uint32_t)(0xe2) * 1u)), (uint8_t)(((uint8_t)(0))));
            lVar4 = (lVar4 + (-(1)));
            puVar3 = ((uint32_t)((puVar3) + (uint32_t)(1)));
        }
        while ((lVar4 != 0));
        bVar1 = ((uint8_t)((iVar2 != 1)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return ((uint64_t)(1));
}

uint8_t Auto_003F9E6C(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D838BCu) + 4))))) * 0x1c4)) + param_2) + 4)))));
}

uint8_t Auto_003F9E8C(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D838BCu) + 4))))) * 0x1c4)) + param_2) + 0x75)))));
}

uint8_t Auto_003F9EB0(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D838BCu) + 4))))) * 0x1c4)) + param_2) + 0xe6)))));
}

uint8_t Auto_003F9ED4(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D838BCu) + 4))))) * 0x1c4)) + param_2) + 0x157)))));
}

void Auto_003F9EF8(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x714))), (uint8_t)(param_2));
    return;
}

uint64_t Auto_003F9F00(int32_t param_1)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 0;
    do
    {
        lVar4 = ((int64_t)(0x71));
        puVar3 = ((uint32_t)((((iVar2 * 0x1c4) + param_1) + 0x38c)));
        do
        {
            wr8(((uint32_t)((puVar3) + (uint32_t)(0x153) * 1u)), (uint8_t)(((uint8_t)(0))));
            wr8(puVar3, (uint8_t)(((uint8_t)(0))));
            wr8(((uint32_t)((puVar3) + (uint32_t)(0x71) * 1u)), (uint8_t)(((uint8_t)(0))));
            wr8(((uint32_t)((puVar3) + (uint32_t)(0xe2) * 1u)), (uint8_t)(((uint8_t)(0))));
            lVar4 = (lVar4 + (-(1)));
            puVar3 = ((uint32_t)((puVar3) + (uint32_t)(1)));
        }
        while ((lVar4 != 0));
        bVar1 = ((uint8_t)((iVar2 != 1)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return ((uint64_t)(1));
}

uint8_t Auto_003F9FCC(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D838BCu) + 4))))) * 0x1c4)) + param_2) + 0x38c)))));
}

uint8_t Auto_003F9FF0(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D838BCu) + 4))))) * 0x1c4)) + param_2) + 0x3fd)))));
}

uint8_t Auto_003FA014(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D838BCu) + 4))))) * 0x1c4)) + param_2) + 0x46e)))));
}

uint8_t Auto_003FA038(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D838BCu) + 4))))) * 0x1c4)) + param_2) + 0x4df)))));
}

void Auto_003FA154(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D838C0u)));
    return;
}

void Auto_003FA160(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D838C0u)));
    return;
}

uint8_t Auto_003FA4A8(int32_t param_1)
{
    return ((uint8_t)(((-(1)) < ((int64_t)((((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x724))))))) - 1))))));
}

void Auto_003FAB44()
{
    return;
}

void Auto_003FAB48()
{
    return;
}

void Auto_003FC150(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x7e4))), (uint8_t)(param_2));
    return;
}

void Auto_003FC158(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x7e8))), (uint32_t)(param_2));
    return;
}

void Auto_003FC160(int32_t param_1, int64_t param_2, int64_t param_3, int64_t param_4, int64_t param_5)
{
    wrf(((uint32_t)((param_1 + 0x7ec))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_1 + 0x7f0))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_1 + 0x7f4))), (float)(((float)(param_4))));
    wrf(((uint32_t)((param_1 + 0x7f8))), (float)(((float)(param_5))));
    return;
}

uint32_t Auto_003FC1B4(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0xa4)))));
}

uint32_t Auto_003FC1E0(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0xa8)))));
}

uint32_t Auto_003FC20C(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0xac)))));
}

uint32_t Auto_003FC238(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0xb0)))));
}

uint32_t Auto_003FC264(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0xb4)))));
}

uint32_t Auto_003FC290(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0xb8)))));
}

uint32_t Auto_003FC2BC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0xbc)))));
}

uint32_t Auto_003FC2E8(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0xc0)))));
}

uint8_t Auto_003FC76C(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0x180)))));
}

void Auto_003FD06C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D83920u)));
    return;
}

void Auto_003FD078(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D83920u)));
    return;
}

uint32_t Auto_003FD084(int32_t param_1, int32_t param_2)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc)))));
    if ((uVar1 != 7))
    {
        uVar2 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)(((param_1 + ((uint32_t)(uVar1))) + 0xa14))))))))) >> 0x3f)));
    }
    return uVar2;
}

uint8_t Auto_003FD974(uint32_t param_1)
{
    return ((uint8_t)(((((uint8_t)rd8(param_1)) ^ 0x80) < 0x40)));
}

uint32_t Auto_003FD994(uint32_t param_1)
{
    return ((uint32_t)(((int32_t)((((~(((int64_t)(((int8_t)rd8(param_1)))))) & 0xffffffffu) >> 0x1f)))));
}

uint8_t Auto_003FD9AC(uint32_t param_1)
{
    return ((uint8_t)((((uint8_t)((((int8_t)rd8(param_1)) + 0x40))) < 0x20)));
}

uint8_t Auto_003FD9D0(uint32_t param_1)
{
    return ((uint8_t)((((uint8_t)((((int8_t)rd8(param_1)) + 0x20))) < 0x10)));
}

uint8_t Auto_003FD9F4(uint32_t param_1)
{
    return ((uint8_t)((((uint8_t)((((int8_t)rd8(param_1)) + 0x10))) < 8)));
}

uint8_t Auto_003FDA18(uint32_t param_1)
{
    return ((uint8_t)((((uint8_t)((((int8_t)rd8(param_1)) + 8))) < 4)));
}

uint8_t Auto_003FDA3C(uint32_t param_1)
{
    return ((uint8_t)((((uint8_t)((((int8_t)rd8(param_1)) + 4))) < 2)));
}

uint32_t Auto_003FDC2C(uint32_t param_1, uint64_t param_2)
{
    uint8_t bVar1 = 0;
    if (((param_2 & 0xff80) == 0))
    {
        wr8(param_1, (uint8_t)(((uint8_t)(param_2))));
        return ((uint32_t)(1));
    }
    bVar1 = ((uint8_t)((((uint8_t)(param_2)) & 0x3f)));
    if (((param_2 & 0xf800) == 0))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)((bVar1 | 0x80)))));
        wr8(param_1, (uint8_t)(((uint8_t)(((((uint8_t)(((param_2 & 0xffff) >> 6))) & 0x1f) | 0xc0)))));
        return ((uint32_t)(2));
    }
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)((bVar1 | 0x80)))));
    wr8(param_1, (uint8_t)(((uint8_t)((((uint8_t)(((param_2 & 0xffff) >> 0xc))) | 0xe0)))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(((((uint8_t)(((param_2 & 0xffff) >> 6))) & 0x3f) | 0x80)))));
    return ((uint32_t)(3));
}

uint64_t Auto_003FDCBC(uint32_t param_1, uint64_t param_2)
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint16_t uVar4 = 0;
    uVar2 = ((param_2 & 0xffffffffu) >> 8);
    uVar3 = ((param_2 & 0xff) + 0x1f);
    uVar1 = ((uVar2 & 0xff) + 1);
    if (((uVar2 & 1) == 0))
    {
        uVar3 = ((param_2 & 0xff) + 0x7d);
        uVar1 = (uVar2 & 0xff);
    }
    uVar4 = ((uint16_t)(uVar3));
    uVar2 = ((uVar1 >> 1) + 0x70);
    if ((0x9f < uVar2))
    {
        uVar2 = ((uVar1 >> 1) + 0xb0);
    }
    if ((0x7e < uVar3))
    {
        uVar4 = ((uint16_t)((uVar4 + 1)));
    }
    wr16(param_1, (uint16_t)(((uint16_t)((((uint16_t)((uVar2 << 8))) | uVar4)))));
    return ((uint64_t)(1));
}

uint64_t Auto_003FDD20(uint32_t param_1, uint64_t param_2)
{
    uint64_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int64_t lVar3 = 0;
    uVar1 = ((param_2 & 0xffffffffu) >> 8);
    param_2 = (param_2 & 0xff);
    if ((0xdf < uVar1))
    {
        uVar1 = (uVar1 - 0x40);
    }
    lVar3 = ((int64_t)(((uVar1 & 0x7fffffff) * 2)));
    if ((0x7f < param_2))
    {
        param_2 = (param_2 - 1);
    }
    uVar1 = ((uint64_t)((lVar3 - 0xe0)));
    uVar2 = ((uint16_t)((((int16_t)(param_2)) - 0x7d)));
    if (((param_2 & 0xffffffffu) < 0x9e))
    {
        uVar1 = ((uint64_t)((lVar3 - 0xe1)));
        uVar2 = ((uint16_t)((((int16_t)(param_2)) - 0x1f)));
    }
    wr16(param_1, (uint16_t)(((uint16_t)((((uint16_t)(((uVar1 & 0xffffffffu) << 8))) | uVar2)))));
    return ((uint64_t)(1));
}

uint8_t Auto_003FDD78(int8_t param_1)
{
    return ((uint8_t)(((((uint8_t)((param_1 + 0x7f))) < 0x1f) || (((uint8_t)((param_1 + 0x20))) < 0x1d))));
}

uint32_t Auto_003FDDB4(uint8_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((uint8_t)((param_1 - 0x40))) < 0xbd))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)((param_1 ^ 0x7f))))) >> 0x3f)));
    }
    return uVar1;
}

uint8_t Auto_003FDE38(int8_t param_1)
{
    return ((uint8_t)((((uint8_t)((param_1 + 0x5f))) < 0x3f)));
}

void Auto_003FDF9C()
{
    return;
}

void Auto_003FDFA0()
{
    return;
}

uint64_t Auto_003FEB50()
{
    return ((uint64_t)(0x1e2c));
}

uint64_t Auto_003FEB58()
{
    return ((uint64_t)(0x9e));
}

uint64_t Auto_003FEB60()
{
    return ((uint64_t)(0x2021));
}

void Auto_003FF0AC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D839ACu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_003FF0C0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D839ACu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00401830(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u))))));
    return;
}

int32_t Auto_00401988()
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D83A38u)));
    uVar1 = ((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D83A38u))))) + 1) & 0xfff)));
    wr32(((uint32_t)(rd32(0x00D83A38u))), (uint32_t)((uVar1 + 1)));
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)((uVar1 * 4))))) + (uint32_t)(4)))))));
}

void Auto_00401F88(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D83A4Cu)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D83A4Cu) + 4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D83A4Cu) + 8)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D83A4Cu) + 0xc)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D83A4Cu)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x14)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x18)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x1c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x24)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x28)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x2c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x20)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x30)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x34)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x38)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x3c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar3));
    return;
}

uint32_t Auto_00403AD4(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 < 0x20))
    {
        iVar1 = ((int32_t)(((param_1 + (param_2 * 0x10)) + 0x150)));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_00403AF8(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 < 0x80))
    {
        iVar1 = ((int32_t)((((param_1 + (param_2 * 0x20)) + ((param_2 & 0x3fffffff) * (-(4)))) + 0x350)));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_00403B24(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 < 0x20))
    {
        iVar1 = ((int32_t)(((param_2 * 0x20) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1150))))))));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_00403B48(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 < 0x80))
    {
        iVar1 = ((int32_t)(((param_2 * 0x40) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1154))))))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_00409474(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83CE8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0040948C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83CE8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0040AF18(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0040AF34(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0040AF50(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint32_t Auto_0040AF58(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

void Auto_0040B310(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0040B324(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0040B338(uint32_t param_1)
{
    return ((uint32_t)rd32(param_1));
}

uint32_t Auto_0040B340(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint64_t Auto_0040B5BC()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0040B5C4()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0040B5CC()
{
    return ((uint64_t)(2));
}

void Auto_0040B5D4()
{
    return;
}

void Auto_0040B5D8()
{
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(003902D4, Auto_003902D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00390A0C, Auto_00390A0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00390A10, Auto_00390A10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00393670, Auto_00393670, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00393674, Auto_00393674, DECOMP_LEAF)
DECOMP_EXPORT(00393688, Auto_00393688, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003936C0, Auto_003936C0, DECOMP_LEAF)
DECOMP_EXPORT(003936CC, Auto_003936CC, DECOMP_LEAF)
DECOMP_EXPORT(003936D8, Auto_003936D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003936EC, Auto_003936EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00398D10, Auto_00398D10, DECOMP_LEAF)
DECOMP_EXPORT(00398D1C, Auto_00398D1C, DECOMP_LEAF)
DECOMP_EXPORT(00398D28, Auto_00398D28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00398D34, Auto_00398D34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A0D8, Auto_0039A0D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A0E4, Auto_0039A0E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A0F0, Auto_0039A0F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A0F8, Auto_0039A0F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A104, Auto_0039A104, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A118, Auto_0039A118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A12C, Auto_0039A12C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A140, Auto_0039A140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A154, Auto_0039A154, DECOMP_LEAF)
DECOMP_EXPORT(0039A160, Auto_0039A160, DECOMP_LEAF)
DECOMP_EXPORT(0039A3C0, Auto_0039A3C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A3C8, Auto_0039A3C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A3D0, Auto_0039A3D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A3D8, Auto_0039A3D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A3E0, Auto_0039A3E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A3E8, Auto_0039A3E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A3F0, Auto_0039A3F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039A3F8, Auto_0039A3F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039AE34, Auto_0039AE34, DECOMP_LEAF)
DECOMP_EXPORT(0039AE54, Auto_0039AE54, DECOMP_LEAF)
DECOMP_EXPORT(0039AEC4, Auto_0039AEC4, DECOMP_LEAF)
DECOMP_EXPORT(0039AF20, Auto_0039AF20, DECOMP_LEAF)
DECOMP_EXPORT(0039AF80, Auto_0039AF80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039AF84, Auto_0039AF84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B008, Auto_0039B008, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B010, Auto_0039B010, DECOMP_LEAF)
DECOMP_EXPORT(0039B018, Auto_0039B018, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B024, Auto_0039B024, DECOMP_LEAF)
DECOMP_EXPORT(0039B02C, Auto_0039B02C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B034, Auto_0039B034, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B064, Auto_0039B064, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B06C, Auto_0039B06C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B074, Auto_0039B074, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B07C, Auto_0039B07C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B084, Auto_0039B084, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B0B8, Auto_0039B0B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B0D0, Auto_0039B0D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B110, Auto_0039B110, DECOMP_LEAF)
DECOMP_EXPORT(0039B11C, Auto_0039B11C, DECOMP_LEAF)
DECOMP_EXPORT(0039B130, Auto_0039B130, DECOMP_LEAF)
DECOMP_EXPORT(0039B13C, Auto_0039B13C, DECOMP_LEAF)
DECOMP_EXPORT(0039B150, Auto_0039B150, DECOMP_LEAF)
DECOMP_EXPORT(0039B15C, Auto_0039B15C, DECOMP_LEAF)
DECOMP_EXPORT(0039B170, Auto_0039B170, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B85C, Auto_0039B85C, DECOMP_LEAF)
DECOMP_EXPORT(0039B864, Auto_0039B864, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B870, Auto_0039B870, DECOMP_LEAF)
DECOMP_EXPORT(0039B878, Auto_0039B878, DECOMP_LEAF)
DECOMP_EXPORT(0039B880, Auto_0039B880, DECOMP_LEAF)
DECOMP_EXPORT(0039B888, Auto_0039B888, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039B890, Auto_0039B890, DECOMP_LEAF)
DECOMP_EXPORT(0039B8BC, Auto_0039B8BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039BA30, Auto_0039BA30, DECOMP_LEAF)
DECOMP_EXPORT(0039C020, Auto_0039C020, DECOMP_LEAF)
DECOMP_EXPORT(0039C094, Auto_0039C094, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C0E0, Auto_0039C0E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C12C, Auto_0039C12C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C178, Auto_0039C178, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C1C4, Auto_0039C1C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C210, Auto_0039C210, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C474, Auto_0039C474, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C4BC, Auto_0039C4BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C4F4, Auto_0039C4F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039C8BC, Auto_0039C8BC, DECOMP_LEAF)
DECOMP_EXPORT(0039C8D8, Auto_0039C8D8, DECOMP_LEAF)
DECOMP_EXPORT(0039C8F4, Auto_0039C8F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039D320, Auto_0039D320, DECOMP_LEAF)
DECOMP_EXPORT(0039D340, Auto_0039D340, DECOMP_LEAF)
DECOMP_EXPORT(0039D760, Auto_0039D760, DECOMP_LEAF)
DECOMP_EXPORT(0039D76C, Auto_0039D76C, DECOMP_LEAF)
DECOMP_EXPORT(0039D778, Auto_0039D778, DECOMP_LEAF)
DECOMP_EXPORT(0039D784, Auto_0039D784, DECOMP_LEAF)
DECOMP_EXPORT(0039E15C, Auto_0039E15C, DECOMP_LEAF)
DECOMP_EXPORT(0039E168, Auto_0039E168, DECOMP_LEAF)
DECOMP_EXPORT(0039E5A0, Auto_0039E5A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039E910, Auto_0039E910, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039F1EC, Auto_0039F1EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039F1F0, Auto_0039F1F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039F208, Auto_0039F208, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039FC5C, Auto_0039FC5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039FC60, Auto_0039FC60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039FC68, Auto_0039FC68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0039FEDC, Auto_0039FEDC, DECOMP_LEAF)
DECOMP_EXPORT(003A00A4, Auto_003A00A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A00A8, Auto_003A00A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A1900, Auto_003A1900, DECOMP_LEAF)
DECOMP_EXPORT(003A1AB0, Auto_003A1AB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A1AB8, Auto_003A1AB8, DECOMP_LEAF)
DECOMP_EXPORT(003A1AE4, Auto_003A1AE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A1AEC, Auto_003A1AEC, DECOMP_LEAF)
DECOMP_EXPORT(003A1B44, Auto_003A1B44, DECOMP_LEAF)
DECOMP_EXPORT(003A1CA0, Auto_003A1CA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A1CA8, Auto_003A1CA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A1F9C, Auto_003A1F9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A1FA4, Auto_003A1FA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A201C, Auto_003A201C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A2024, Auto_003A2024, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A202C, Auto_003A202C, DECOMP_LEAF)
DECOMP_EXPORT(003A2038, Auto_003A2038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A2040, Auto_003A2040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A22A8, Auto_003A22A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A22B0, Auto_003A22B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A22B8, Auto_003A22B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A22C0, Auto_003A22C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A22C8, Auto_003A22C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A2440, Auto_003A2440, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A2474, Auto_003A2474, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A2494, Auto_003A2494, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A24B4, Auto_003A24B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A24D4, Auto_003A24D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A3AFC, Auto_003A3AFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A63F8, Auto_003A63F8, DECOMP_LEAF)
DECOMP_EXPORT(003A64B0, Auto_003A64B0, DECOMP_LEAF)
DECOMP_EXPORT(003A651C, Auto_003A651C, DECOMP_LEAF)
DECOMP_EXPORT(003A83C8, Auto_003A83C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A83CC, Auto_003A83CC, DECOMP_LEAF)
DECOMP_EXPORT(003A83D8, Auto_003A83D8, DECOMP_LEAF)
DECOMP_EXPORT(003A83E4, Auto_003A83E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A83F0, Auto_003A83F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A8450, Auto_003A8450, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A8478, Auto_003A8478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A84AC, Auto_003A84AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A84BC, Auto_003A84BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A84CC, Auto_003A84CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A84DC, Auto_003A84DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A84E4, Auto_003A84E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A84EC, Auto_003A84EC, DECOMP_LEAF)
DECOMP_EXPORT(003A8500, Auto_003A8500, DECOMP_LEAF)
DECOMP_EXPORT(003A8514, Auto_003A8514, DECOMP_LEAF)
DECOMP_EXPORT(003A8528, Auto_003A8528, DECOMP_LEAF)
DECOMP_EXPORT(003A853C, Auto_003A853C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003A8548, Auto_003A8548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AA404, Auto_003AA404, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AA944, Auto_003AA944, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AAE14, Auto_003AAE14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AAE2C, Auto_003AAE2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AAE44, Auto_003AAE44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AAE5C, Auto_003AAE5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AAE74, Auto_003AAE74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AB43C, Auto_003AB43C, DECOMP_LEAF)
DECOMP_EXPORT(003AB460, Auto_003AB460, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AB468, Auto_003AB468, DECOMP_LEAF)
DECOMP_EXPORT(003AB728, Auto_003AB728, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AB734, Auto_003AB734, DECOMP_LEAF)
DECOMP_EXPORT(003AB740, Auto_003AB740, DECOMP_LEAF)
DECOMP_EXPORT(003AB74C, Auto_003AB74C, DECOMP_LEAF)
DECOMP_EXPORT(003AB758, Auto_003AB758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003AB83C, Auto_003AB83C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B1C44, Auto_003B1C44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B1C48, Auto_003B1C48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B1C4C, Auto_003B1C4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B1C50, Auto_003B1C50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B1FF0, Auto_003B1FF0, DECOMP_LEAF)
DECOMP_EXPORT(003B2064, Auto_003B2064, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B20B0, Auto_003B20B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B2108, Auto_003B2108, DECOMP_LEAF)
DECOMP_EXPORT(003B2168, Auto_003B2168, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B21B0, Auto_003B21B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B2274, Auto_003B2274, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B3B28, Auto_003B3B28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B3B30, Auto_003B3B30, DECOMP_LEAF)
DECOMP_EXPORT(003B3B58, Auto_003B3B58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B3C60, Auto_003B3C60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B4D4C, Auto_003B4D4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B4D54, Auto_003B4D54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B4E10, Auto_003B4E10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B52FC, Auto_003B52FC, DECOMP_LEAF)
DECOMP_EXPORT(003B5340, Auto_003B5340, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B5398, Auto_003B5398, DECOMP_LEAF)
DECOMP_EXPORT(003B53A4, Auto_003B53A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B53AC, Auto_003B53AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B53B4, Auto_003B53B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B53BC, Auto_003B53BC, DECOMP_LEAF)
DECOMP_EXPORT(003B671C, Auto_003B671C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B6E4C, Auto_003B6E4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B6E54, Auto_003B6E54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B72C8, Auto_003B72C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B7308, Auto_003B7308, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B7348, Auto_003B7348, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B7358, Auto_003B7358, DECOMP_LEAF)
DECOMP_EXPORT(003B90D4, Auto_003B90D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B90D8, Auto_003B90D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B90F4, Auto_003B90F4, DECOMP_LEAF)
DECOMP_EXPORT(003B9130, Auto_003B9130, DECOMP_LEAF)
DECOMP_EXPORT(003B9540, Auto_003B9540, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B9544, Auto_003B9544, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003B9E68, Auto_003B9E68, DECOMP_LEAF)
DECOMP_EXPORT(003BBE2C, Auto_003BBE2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BBE30, Auto_003BBE30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BBE34, Auto_003BBE34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BBE38, Auto_003BBE38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BC074, Auto_003BC074, DECOMP_LEAF)
DECOMP_EXPORT(003BC080, Auto_003BC080, DECOMP_LEAF)
DECOMP_EXPORT(003BC0A4, Auto_003BC0A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BC610, Auto_003BC610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BCD44, Auto_003BCD44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BCD4C, Auto_003BCD4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BD074, Auto_003BD074, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BD078, Auto_003BD078, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BD148, Auto_003BD148, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BD2D0, Auto_003BD2D0, DECOMP_LEAF)
DECOMP_EXPORT(003BD3C0, Auto_003BD3C0, DECOMP_LEAF)
DECOMP_EXPORT(003BD4B8, Auto_003BD4B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BD504, Auto_003BD504, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BD560, Auto_003BD560, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BD5CC, Auto_003BD5CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BDD20, Auto_003BDD20, DECOMP_LEAF)
DECOMP_EXPORT(003BEA7C, Auto_003BEA7C, DECOMP_LEAF)
DECOMP_EXPORT(003BEA88, Auto_003BEA88, DECOMP_LEAF)
DECOMP_EXPORT(003BEA94, Auto_003BEA94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BEA98, Auto_003BEA98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BEA9C, Auto_003BEA9C, DECOMP_LEAF)
DECOMP_EXPORT(003BEAC8, Auto_003BEAC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BEACC, Auto_003BEACC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BEB30, Auto_003BEB30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BEBBC, Auto_003BEBBC, DECOMP_LEAF)
DECOMP_EXPORT(003BF1D8, Auto_003BF1D8, DECOMP_LEAF)
DECOMP_EXPORT(003BF1E0, Auto_003BF1E0, DECOMP_LEAF)
DECOMP_EXPORT(003BF208, Auto_003BF208, DECOMP_LEAF)
DECOMP_EXPORT(003BF290, Auto_003BF290, DECOMP_LEAF)
DECOMP_EXPORT(003BF2B0, Auto_003BF2B0, DECOMP_LEAF)
DECOMP_EXPORT(003BF2C0, Auto_003BF2C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BF350, Auto_003BF350, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BF358, Auto_003BF358, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BF370, Auto_003BF370, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BF378, Auto_003BF378, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003BF380, Auto_003BF380, DECOMP_LEAF)
DECOMP_EXPORT(003BF398, Auto_003BF398, DECOMP_LEAF)
DECOMP_EXPORT(003BF488, Auto_003BF488, DECOMP_LEAF)
DECOMP_EXPORT(003BF49C, Auto_003BF49C, DECOMP_LEAF)
DECOMP_EXPORT(003BF4B0, Auto_003BF4B0, DECOMP_LEAF)
DECOMP_EXPORT(003BF4BC, Auto_003BF4BC, DECOMP_LEAF)
DECOMP_EXPORT(003BF4E0, Auto_003BF4E0, DECOMP_LEAF)
DECOMP_EXPORT(003C2D84, Auto_003C2D84, DECOMP_LEAF)
DECOMP_EXPORT(003C2DF8, Auto_003C2DF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C2E04, Auto_003C2E04, DECOMP_LEAF)
DECOMP_EXPORT(003C2FD4, Auto_003C2FD4, DECOMP_LEAF)
DECOMP_EXPORT(003C2FE0, Auto_003C2FE0, DECOMP_LEAF)
DECOMP_EXPORT(003C33BC, Auto_003C33BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C33C0, Auto_003C33C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C33C4, Auto_003C33C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C33C8, Auto_003C33C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C33CC, Auto_003C33CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C3BAC, Auto_003C3BAC, DECOMP_LEAF)
DECOMP_EXPORT(003C3BC0, Auto_003C3BC0, DECOMP_LEAF)
DECOMP_EXPORT(003C3E34, Auto_003C3E34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C3E38, Auto_003C3E38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C3E40, Auto_003C3E40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C3E48, Auto_003C3E48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C4A88, Auto_003C4A88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C54DC, Auto_003C54DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C54E0, Auto_003C54E0, DECOMP_LEAF)
DECOMP_EXPORT(003C54EC, Auto_003C54EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C54F4, Auto_003C54F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C55BC, Auto_003C55BC, DECOMP_LEAF)
DECOMP_EXPORT(003C5674, Auto_003C5674, DECOMP_LEAF)
DECOMP_EXPORT(003C56E0, Auto_003C56E0, DECOMP_LEAF)
DECOMP_EXPORT(003C6308, Auto_003C6308, DECOMP_LEAF)
DECOMP_EXPORT(003C6338, Auto_003C6338, DECOMP_LEAF)
DECOMP_EXPORT(003C6368, Auto_003C6368, DECOMP_LEAF)
DECOMP_EXPORT(003C63A8, Auto_003C63A8, DECOMP_LEAF)
DECOMP_EXPORT(003C63E8, Auto_003C63E8, DECOMP_LEAF)
DECOMP_EXPORT(003C6400, Auto_003C6400, DECOMP_LEAF)
DECOMP_EXPORT(003C6418, Auto_003C6418, DECOMP_LEAF)
DECOMP_EXPORT(003C6430, Auto_003C6430, DECOMP_LEAF)
DECOMP_EXPORT(003C6444, Auto_003C6444, DECOMP_LEAF)
DECOMP_EXPORT(003C6458, Auto_003C6458, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C645C, Auto_003C645C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C6658, Auto_003C6658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C6664, Auto_003C6664, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C6670, Auto_003C6670, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C6678, Auto_003C6678, DECOMP_LEAF)
DECOMP_EXPORT(003C66D4, Auto_003C66D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C66D8, Auto_003C66D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C66DC, Auto_003C66DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C66E4, Auto_003C66E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003C6824, Auto_003C6824, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003CB810, Auto_003CB810, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003CB8F4, Auto_003CB8F4, DECOMP_LEAF)
DECOMP_EXPORT(003CB91C, Auto_003CB91C, DECOMP_LEAF)
DECOMP_EXPORT(003CB928, Auto_003CB928, DECOMP_LEAF)
DECOMP_EXPORT(003D0EBC, Auto_003D0EBC, DECOMP_LEAF)
DECOMP_EXPORT(003D0F30, Auto_003D0F30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D0F4C, Auto_003D0F4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D0F68, Auto_003D0F68, DECOMP_LEAF)
DECOMP_EXPORT(003D2034, Auto_003D2034, DECOMP_LEAF)
DECOMP_EXPORT(003D2070, Auto_003D2070, DECOMP_LEAF)
DECOMP_EXPORT(003D20AC, Auto_003D20AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D20E4, Auto_003D20E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D2124, Auto_003D2124, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D2160, Auto_003D2160, DECOMP_LEAF)
DECOMP_EXPORT(003D2478, Auto_003D2478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D38D0, Auto_003D38D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D38E8, Auto_003D38E8, DECOMP_LEAF)
DECOMP_EXPORT(003D3944, Auto_003D3944, DECOMP_LEAF)
DECOMP_EXPORT(003D3F90, Auto_003D3F90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D3F94, Auto_003D3F94, DECOMP_LEAF)
DECOMP_EXPORT(003D4030, Auto_003D4030, DECOMP_LEAF)
DECOMP_EXPORT(003D4050, Auto_003D4050, DECOMP_LEAF)
DECOMP_EXPORT(003D4098, Auto_003D4098, DECOMP_LEAF)
DECOMP_EXPORT(003D40E0, Auto_003D40E0, DECOMP_LEAF)
DECOMP_EXPORT(003D43FC, Auto_003D43FC, DECOMP_LEAF)
DECOMP_EXPORT(003D4408, Auto_003D4408, DECOMP_LEAF)
DECOMP_EXPORT(003D8AF0, Auto_003D8AF0, DECOMP_LEAF)
DECOMP_EXPORT(003D8B38, Auto_003D8B38, DECOMP_LEAF)
DECOMP_EXPORT(003D8BB4, Auto_003D8BB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D8BC0, Auto_003D8BC0, DECOMP_LEAF)
DECOMP_EXPORT(003D8CEC, Auto_003D8CEC, DECOMP_LEAF)
DECOMP_EXPORT(003D8D10, Auto_003D8D10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D8D28, Auto_003D8D28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D8D48, Auto_003D8D48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003D8D54, Auto_003D8D54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003DCCF4, Auto_003DCCF4, DECOMP_LEAF)
DECOMP_EXPORT(003DCD90, Auto_003DCD90, DECOMP_LEAF)
DECOMP_EXPORT(003DCE00, Auto_003DCE00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003DD1CC, Auto_003DD1CC, DECOMP_LEAF)
DECOMP_EXPORT(003DD2E4, Auto_003DD2E4, DECOMP_LEAF)
DECOMP_EXPORT(003DE7EC, Auto_003DE7EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E3030, Auto_003E3030, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E3054, Auto_003E3054, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E3570, Auto_003E3570, DECOMP_LEAF)
DECOMP_EXPORT(003E3594, Auto_003E3594, DECOMP_LEAF)
DECOMP_EXPORT(003E35B8, Auto_003E35B8, DECOMP_LEAF)
DECOMP_EXPORT(003E35D0, Auto_003E35D0, DECOMP_LEAF)
DECOMP_EXPORT(003E3628, Auto_003E3628, DECOMP_LEAF)
DECOMP_EXPORT(003E3680, Auto_003E3680, DECOMP_LEAF)
DECOMP_EXPORT(003E36B0, Auto_003E36B0, DECOMP_LEAF)
DECOMP_EXPORT(003E36C4, Auto_003E36C4, DECOMP_LEAF)
DECOMP_EXPORT(003E3E50, Auto_003E3E50, DECOMP_LEAF)
DECOMP_EXPORT(003E3E9C, Auto_003E3E9C, DECOMP_LEAF)
DECOMP_EXPORT(003E3EC4, Auto_003E3EC4, DECOMP_LEAF)
DECOMP_EXPORT(003E3EEC, Auto_003E3EEC, DECOMP_LEAF)
DECOMP_EXPORT(003E45C4, Auto_003E45C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E47CC, Auto_003E47CC, DECOMP_LEAF)
DECOMP_EXPORT(003E4818, Auto_003E4818, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E5984, Auto_003E5984, DECOMP_LEAF)
DECOMP_EXPORT(003E64F0, Auto_003E64F0, DECOMP_LEAF)
DECOMP_EXPORT(003E6518, Auto_003E6518, DECOMP_LEAF)
DECOMP_EXPORT(003E72F8, Auto_003E72F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E730C, Auto_003E730C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E7314, Auto_003E7314, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E7D80, Auto_003E7D80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E8EF0, Auto_003E8EF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E8EF4, Auto_003E8EF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E8EF8, Auto_003E8EF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E8EFC, Auto_003E8EFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E93E4, Auto_003E93E4, DECOMP_LEAF)
DECOMP_EXPORT(003E9404, Auto_003E9404, DECOMP_LEAF)
DECOMP_EXPORT(003E958C, Auto_003E958C, DECOMP_LEAF)
DECOMP_EXPORT(003E9598, Auto_003E9598, DECOMP_LEAF)
DECOMP_EXPORT(003E996C, Auto_003E996C, DECOMP_LEAF)
DECOMP_EXPORT(003E9998, Auto_003E9998, DECOMP_LEAF)
DECOMP_EXPORT(003E9E8C, Auto_003E9E8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003E9E90, Auto_003E9E90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F44E4, Auto_003F44E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F44E8, Auto_003F44E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F678C, Auto_003F678C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6794, Auto_003F6794, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F679C, Auto_003F679C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6828, Auto_003F6828, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6830, Auto_003F6830, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6854, Auto_003F6854, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6878, Auto_003F6878, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F689C, Auto_003F689C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F68C0, Auto_003F68C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F68EC, Auto_003F68EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6918, Auto_003F6918, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6944, Auto_003F6944, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6C90, Auto_003F6C90, DECOMP_LEAF)
DECOMP_EXPORT(003F6C98, Auto_003F6C98, DECOMP_LEAF)
DECOMP_EXPORT(003F6CA0, Auto_003F6CA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6CCC, Auto_003F6CCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6CF8, Auto_003F6CF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6D24, Auto_003F6D24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6D50, Auto_003F6D50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6D7C, Auto_003F6D7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6DA8, Auto_003F6DA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F6DD4, Auto_003F6DD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F7120, Auto_003F7120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F7254, Auto_003F7254, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F7258, Auto_003F7258, DECOMP_LEAF)
DECOMP_EXPORT(003F79A0, Auto_003F79A0, DECOMP_LEAF)
DECOMP_EXPORT(003F7F00, Auto_003F7F00, DECOMP_LEAF)
DECOMP_EXPORT(003F7F0C, Auto_003F7F0C, DECOMP_LEAF)
DECOMP_EXPORT(003F7F18, Auto_003F7F18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F7F5C, Auto_003F7F5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F7FA0, Auto_003F7FA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F7FE4, Auto_003F7FE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F94AC, Auto_003F94AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F94B0, Auto_003F94B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F9E18, Auto_003F9E18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F9E20, Auto_003F9E20, DECOMP_LEAF)
DECOMP_EXPORT(003F9E6C, Auto_003F9E6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F9E8C, Auto_003F9E8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F9EB0, Auto_003F9EB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F9ED4, Auto_003F9ED4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F9EF8, Auto_003F9EF8, DECOMP_LEAF)
DECOMP_EXPORT(003F9F00, Auto_003F9F00, DECOMP_LEAF)
DECOMP_EXPORT(003F9FCC, Auto_003F9FCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003F9FF0, Auto_003F9FF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FA014, Auto_003FA014, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FA038, Auto_003FA038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FA154, Auto_003FA154, DECOMP_LEAF)
DECOMP_EXPORT(003FA160, Auto_003FA160, DECOMP_LEAF)
DECOMP_EXPORT(003FA4A8, Auto_003FA4A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FAB44, Auto_003FAB44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FAB48, Auto_003FAB48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC150, Auto_003FC150, DECOMP_LEAF)
DECOMP_EXPORT(003FC158, Auto_003FC158, DECOMP_LEAF)
DECOMP_EXPORT(003FC160, Auto_003FC160, DECOMP_LEAF)
DECOMP_EXPORT(003FC1B4, Auto_003FC1B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC1E0, Auto_003FC1E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC20C, Auto_003FC20C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC238, Auto_003FC238, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC264, Auto_003FC264, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC290, Auto_003FC290, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC2BC, Auto_003FC2BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC2E8, Auto_003FC2E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FC76C, Auto_003FC76C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FD06C, Auto_003FD06C, DECOMP_LEAF)
DECOMP_EXPORT(003FD078, Auto_003FD078, DECOMP_LEAF)
DECOMP_EXPORT(003FD084, Auto_003FD084, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FD974, Auto_003FD974, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FD994, Auto_003FD994, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FD9AC, Auto_003FD9AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FD9D0, Auto_003FD9D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FD9F4, Auto_003FD9F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FDA18, Auto_003FDA18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FDA3C, Auto_003FDA3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FDC2C, Auto_003FDC2C, DECOMP_LEAF)
DECOMP_EXPORT(003FDCBC, Auto_003FDCBC, DECOMP_LEAF)
DECOMP_EXPORT(003FDD20, Auto_003FDD20, DECOMP_LEAF)
DECOMP_EXPORT(003FDD78, Auto_003FDD78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FDDB4, Auto_003FDDB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FDE38, Auto_003FDE38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FDF9C, Auto_003FDF9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FDFA0, Auto_003FDFA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FEB50, Auto_003FEB50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FEB58, Auto_003FEB58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FEB60, Auto_003FEB60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003FF0AC, Auto_003FF0AC, DECOMP_LEAF)
DECOMP_EXPORT(003FF0C0, Auto_003FF0C0, DECOMP_LEAF)
DECOMP_EXPORT(00401830, Auto_00401830, DECOMP_LEAF)
DECOMP_EXPORT(00401988, Auto_00401988, DECOMP_LEAF)
DECOMP_EXPORT(00401F88, Auto_00401F88, DECOMP_LEAF)
DECOMP_EXPORT(00403AD4, Auto_00403AD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00403AF8, Auto_00403AF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00403B24, Auto_00403B24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00403B48, Auto_00403B48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00409474, Auto_00409474, DECOMP_LEAF)
DECOMP_EXPORT(0040948C, Auto_0040948C, DECOMP_LEAF)
DECOMP_EXPORT(0040AF18, Auto_0040AF18, DECOMP_LEAF)
DECOMP_EXPORT(0040AF34, Auto_0040AF34, DECOMP_LEAF)
DECOMP_EXPORT(0040AF50, Auto_0040AF50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0040AF58, Auto_0040AF58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0040B310, Auto_0040B310, DECOMP_LEAF)
DECOMP_EXPORT(0040B324, Auto_0040B324, DECOMP_LEAF)
DECOMP_EXPORT(0040B338, Auto_0040B338, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0040B340, Auto_0040B340, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0040B5BC, Auto_0040B5BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0040B5C4, Auto_0040B5C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0040B5CC, Auto_0040B5CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0040B5D4, Auto_0040B5D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0040B5D8, Auto_0040B5D8, DECOMP_LEAF | DECOMP_PURE)
