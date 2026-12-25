// auto_00810000.cpp -- functions 0x00810000-0x00890000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint16_t Auto_008101BC(int32_t param_1, int16_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)(0));
    if ((((uint16_t)((param_2 + 1))) < ((uint16_t)rd16(((uint32_t)((param_1 + 0x14)))))))
    {
        uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((((((uint32_t)(((uint16_t)((param_2 + 1))))) * 4) + param_1) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))))))))))));
    }
    return uVar1;
}

void Auto_00812190()
{
    return;
}

void Auto_00812194()
{
    return;
}

double Auto_00814EC8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x58))))));
}

void Auto_00815A6C()
{
    return;
}

uint8_t Auto_008167C8(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint8_t bVar2 = 0;
    uint16_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uVar3 = ((uint16_t)rd16(((uint32_t)((param_1 + 0xc)))));
    puVar1 = ((uint32_t)((param_1 + 8)));
    uVar4 = ((uint32_t)rd32(puVar1));
    bVar2 = ((uint8_t)((uVar4 < uVar3)));
    if (bVar2)
    {
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    }
    else
    {
        wr32(puVar1, (uint32_t)((uVar4 - uVar3)));
        wr16(((uint32_t)((param_1 + 0xc))), (uint16_t)(((uint16_t)(0))));
    }
    return ((uint8_t)((!(bVar2))));
}

void Auto_00818080(int32_t param_1, int32_t param_2)
{
    uint32_t piVar1 = 0;
    uint32_t piVar2 = 0;
    piVar1 = rd32(((uint32_t)((param_1 + 8))));
    if ((rd32(((uint32_t)((param_1 + 8)))) == ((uint32_t)(0x0))))
    {
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
        return;
    }
    do
    {
        piVar2 = piVar1;
        piVar1 = ((uint32_t)(((int32_t)rd32(piVar2))));
    }
    while ((piVar1 != ((uint32_t)(0x0))));
    wr32(piVar2, (uint32_t)(param_2));
    return;
}

uint32_t Auto_0081A31C(int32_t param_1)
{
    return ((uint32_t)((rd32(0x00D89530u) + (param_1 * 0x170))));
}

void Auto_0081A49C()
{
    return;
}

void Auto_0081AA9C(double param_1, double param_2, int32_t param_3)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    double dVar6 = 0;
    if ((((int16_t)rd16(((uint32_t)((param_3 + 10))))) == 0))
    {
        return;
    }
    uVar4 = ((uint32_t)(0));
    uVar2 = ((uint32_t)(0));
    iVar5 = (param_3 + 0x10);
    do
    {
        while (1)
        {
            iVar3 = ((int32_t)(((uVar2 * 0x10) + 0x10)));
            dVar6 = ((double)(rdf(((uint32_t)((iVar5 + iVar3))))));
            if ((param_2 < ABS(((double)(((float)((dVar6 - param_1))))))))
            {
                break;
            }
            wrf(((uint32_t)((iVar5 + iVar3))), (float)(((float)(param_1))));
LAB_0081aabc:;
            uVar4 = (uVar4 + 1);
            uVar2 = (uVar4 & 0xffff);
            if ((((uint16_t)rd16(((uint32_t)((param_3 + 10))))) <= uVar2))
            {
                return;
            }
        }
        if ((param_1 <= dVar6))
        {
            wrf(((uint32_t)((iVar5 + iVar3))), (float)(((float)((dVar6 - param_2)))));
            goto LAB_0081aabc;
        }
        uVar4 = (uVar4 + 1);
        uVar1 = ((uint16_t)rd16(((uint32_t)((param_3 + 10)))));
        wrf(((uint32_t)((iVar5 + iVar3))), (float)(((float)((dVar6 + param_2)))));
        uVar2 = (uVar4 & 0xffff);
        if ((uVar1 <= uVar2))
        {
            return;
        }
    }
    while (1);
}

double Auto_0081BB7C(int32_t param_1)
{
    if ((2 < ((uint8_t)rd8(((uint32_t)((param_1 + 0x3c9)))))))
    {
        wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    }
    return ((double)(rdf(((uint32_t)((param_1 + 0x40))))));
}

void Auto_0081BC38(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x410)))));
    if ((uVar1 < param_2))
    {
        wr32(((uint32_t)((param_1 + 0x3c0))), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_1 + 0x414))), (uint32_t)(uVar1));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x414))), (uint32_t)(param_2));
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x3c0))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x3c0))), (uint32_t)((param_2 - 1)));
    return;
}

void Auto_0081BC70(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x408)))));
    if ((uVar1 < param_2))
    {
        wr32(((uint32_t)((param_1 + 0x3b0))), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_1 + 0x40c))), (uint32_t)(uVar1));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x3b0))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x40c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0081DBA8()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D895C4u)))));
}

uint32_t Auto_0081E570(int32_t param_1)
{
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D895E4u))))) + 0x10))))) == '\0'))
    {
        return (((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x20))))))) * 0x3c) + param_1) + 100);
    }
    return (((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x22))))))) * 0x3c) + param_1) + 100);
}

uint32_t Auto_0081E898(int32_t param_1)
{
    return ((uint32_t)(((((int16_t)rd16(rd32(((uint32_t)((param_1 + 0x40)))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x50))))))));
}

uint32_t Auto_0081E8BC(int32_t param_1)
{
    return ((uint32_t)(((((int16_t)rd16(rd32(((uint32_t)((param_1 + 0x40)))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x4c))))))));
}

uint32_t Auto_0081E8E0(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 8))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x50))))));
}

uint32_t Auto_0081E900(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 8))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x4c))))));
}

uint32_t Auto_0081E920(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 10))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x50))))));
}

uint32_t Auto_0081E940(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 10))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x4c))))));
}

uint32_t Auto_0081E960(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 2))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x50))))));
}

uint32_t Auto_0081E980(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 2))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x4c))))));
}

uint32_t Auto_0081E9A0(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 4))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x50))))));
}

uint32_t Auto_0081E9C0(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 4))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x4c))))));
}

uint32_t Auto_0081E9E0(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 6))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x50))))));
}

uint32_t Auto_0081EA00(int32_t param_1)
{
    return ((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) + 6))))))) * 0x40) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x4c))))));
}

void Auto_0081EC50(int32_t param_1, int32_t param_2)
{
    int16_t sVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(param_2));
    sVar1 = ((int16_t)rd16(rd32(((uint32_t)((param_1 + 8))))));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xd8))))) + 1)));
    if ((sVar1 != 0))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((param_2 + 4)));
    }
    puVar2 = rd32(((uint32_t)((param_1 + 8))));
    iVar5 = ((int32_t)(((param_2 + 4) + (((uint32_t)(((uint16_t)rd16(puVar2)))) * 0x24))));
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(0xc) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 200))), (uint32_t)(iVar5));
    }
    uVar4 = (((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(0xc) * 2u)))))) * 0x14)) + 0xf) & 0xfffffff0u);
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(3) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(uVar4));
    }
    iVar5 = ((int32_t)((uVar4 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(3) * 2u)))))) * 0x160))));
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(0xd) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(iVar5));
    }
    iVar5 = ((int32_t)((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(0xd) * 2u)))))) * 0x38))));
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(7) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(iVar5));
    }
    iVar5 = ((int32_t)((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(7) * 2u)))))) * 0x18))));
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(2) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(iVar5));
    }
    iVar5 = ((int32_t)((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(2) * 2u)))))) * 0xc))));
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(10) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(iVar5));
    }
    iVar5 = ((int32_t)((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(10) * 2u)))))) * 0x34))));
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(9) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(iVar5));
    }
    iVar5 = ((int32_t)((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(9) * 2u)))))) * 0x28))));
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(8) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(iVar5));
    }
    iVar5 = ((int32_t)((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(8) * 2u)))))) * 0x68))));
    if ((((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(6) * 2u)))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(iVar5));
    }
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    iVar5 = ((int32_t)((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar3 + 0xc))))))) * 0xb8))));
    if ((((int16_t)rd16(((uint32_t)((iVar3 + 10))))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(iVar5));
    }
    iVar5 = ((int32_t)((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar3 + 10))))))) * 0x48))));
    if ((((int16_t)rd16(((uint32_t)((iVar3 + 6))))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(iVar5));
    }
    uVar4 = (((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar3 + 6))))))) * 0x14)) + 0xf) & 0xfffffff0u);
    if ((((int16_t)rd16(((uint32_t)((iVar3 + 8))))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(uVar4));
    }
    if ((((int16_t)rd16(((uint32_t)((iVar3 + 0x16))))) == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uVar4 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar3 + 8))))))) * 0x10)) + (((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar3 + 8))))))) * 0x40))));
    return;
}

void Auto_0081EE4C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xd8))))) + (-(1)))));
    return;
}

void Auto_0081F320(int32_t param_1, int32_t param_2)
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uint8_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint32_t puVar9 = 0;
    if ((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 10))))) != 0))
    {
        uVar7 = ((uint32_t)(0));
        uVar8 = ((uint32_t)(0));
        puVar6 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x34))))))));
        do
        {
            iVar5 = ((int32_t)((uVar8 * 0x48)));
            iVar4 = (iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x20))))));
            uVar7 = (uVar7 + 1);
            uVar8 = (uVar7 & 0xffff);
            wr32(((uint32_t)((iVar4 + 0x44))), (uint32_t)((param_1 + 4)));
            wr8(((uint32_t)((iVar4 + 0x3c))), (uint8_t)(((uint8_t)rd8(puVar6))));
            iVar4 = (iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x20))))));
            wr32(((uint32_t)((iVar4 + 0x3c))), (uint32_t)(((((uint32_t)rd32(((uint32_t)((iVar4 + 0x3c))))) & 0xff7fffffu) | ((((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(1) * 1u)))) & 1) << 0x17))));
            puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x20))))))));
            wr16(((uint32_t)(((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x20)))))) + 0x3e))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2)))))));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(5) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(6) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(7) * 1u))));
            wr8(puVar9, (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(4) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(1) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(2) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(3) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(9) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(10) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0xb) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(4) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(8) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(5) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(6) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(7) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0xe) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0xf) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0xd) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0xc) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(9) * 1u)), (uint8_t)(uVar3));
            wr8(((uint32_t)((puVar9) + (uint32_t)(10) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0xb) * 1u)), (uint8_t)(uVar2));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x11) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x12) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x13) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0xc) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x10) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0xd) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0xe) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0xf) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x15) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x16) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x17) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x10) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x14) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x11) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x12) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x13) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x19) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x1a) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x1b) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x14) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x18) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x15) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x16) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x17) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x1d) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x1e) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x1f) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x18) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x1c) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x19) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x1a) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x1b) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x21) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x22) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x23) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x1c) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x20) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x1d) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x1e) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x1f) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x25) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x26) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x27) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x20) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x24) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x21) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x22) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x23) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x29) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x2a) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x2b) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x24) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x28) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x25) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x26) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x27) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x2d) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x2e) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x2f) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x28) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x2c) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x29) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x2a) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x2b) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x31) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x32) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x33) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x2c) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x30) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x2d) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x2e) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x2f) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x35) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x36) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x37) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x30) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x34) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x31) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x32) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x33) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x39) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x3a) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x3b) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x34) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x38) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x35) * 1u)), (uint8_t)(uVar1));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x36) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x37) * 1u)), (uint8_t)(uVar3));
            uVar1 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x3e) * 1u))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x3c) * 1u))));
            uVar3 = ((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x3d) * 1u))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x3b) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar6) + (uint32_t)(0x3f) * 1u))))));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x38) * 1u)), (uint8_t)(uVar2));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x39) * 1u)), (uint8_t)(uVar3));
            wr8(((uint32_t)((puVar9) + (uint32_t)(0x3a) * 1u)), (uint8_t)(uVar1));
            puVar6 = ((uint32_t)((puVar6) + (uint32_t)(0x40)));
        }
        while ((uVar8 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 10)))))));
    }
    return;
}

void Auto_0081F7AC(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    int32_t iVar8 = 0;
    if ((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x12))))) == 0))
    {
        return;
    }
    uVar6 = ((uint32_t)(0));
    uVar7 = ((uint32_t)(0));
    iVar5 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x44))))));
    do
    {
        iVar4 = ((int32_t)((uVar7 * 0x28)));
        iVar8 = (iVar4 + ((int32_t)rd32(((uint32_t)((param_1 + 0x30))))));
        uVar6 = (uVar6 + 1);
        uVar7 = (uVar6 & 0xffff);
        wr32(((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((param_1 + 0x30)))))))), (uint32_t)(iVar5));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0xc)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0x10)))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0x14)))));
        wr32(((uint32_t)((iVar8 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar5 + 8)))))));
        wr32(((uint32_t)((iVar8 + 0xc))), (uint32_t)(uVar1));
        wr32(((uint32_t)((iVar8 + 0x10))), (uint32_t)(uVar2));
        wr32(((uint32_t)((iVar8 + 0x14))), (uint32_t)(uVar3));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0x20)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0x18)))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0x1c)))));
        wr32(((uint32_t)((iVar8 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar5 + 0x24)))))));
        wr32(((uint32_t)((iVar8 + 0x18))), (uint32_t)(uVar2));
        wr32(((uint32_t)((iVar8 + 0x1c))), (uint32_t)(uVar3));
        wr32(((uint32_t)((iVar8 + 0x20))), (uint32_t)(uVar1));
        iVar5 = (iVar5 + 0x28);
    }
    while ((uVar7 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x12)))))));
    return;
}

void Auto_0081F864(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t puVar7 = 0;
    int32_t iVar8 = 0;
    uint32_t uVar9 = 0;
    if ((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x14))))) != 0))
    {
        uVar9 = ((uint32_t)(0));
        uVar6 = ((uint32_t)(0));
        puVar5 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x40))))))));
        do
        {
            uVar9 = (uVar9 + 1);
            iVar8 = ((int32_t)((uVar6 * 0x34)));
            puVar7 = ((uint32_t)((iVar8 + ((int32_t)rd32(((uint32_t)((param_1 + 0x34))))))));
            uVar1 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))));
            uVar2 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(3) * 4u))));
            uVar6 = (uVar9 & 0xffff);
            wr32(puVar7, (uint32_t)(((uint32_t)rd32(puVar5))));
            wr32(((uint32_t)((puVar7) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
            wr32(((uint32_t)((puVar7) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
            wr32(((uint32_t)((puVar7) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
            uVar1 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(5) * 4u))));
            uVar2 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(6) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(7) * 4u))));
            wr32(((uint32_t)((puVar7) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(4) * 4u))))));
            wr32(((uint32_t)((puVar7) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
            wr32(((uint32_t)((puVar7) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
            wr32(((uint32_t)((puVar7) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
            uVar1 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(8) * 4u))));
            uVar2 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(9) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0xb) * 4u))));
            wr32(((uint32_t)((puVar7) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(10) * 4u))))));
            wr32(((uint32_t)((puVar7) + (uint32_t)(8) * 4u)), (uint32_t)(uVar1));
            wr32(((uint32_t)((puVar7) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar3));
            wr32(((uint32_t)((puVar7) + (uint32_t)(9) * 4u)), (uint32_t)(uVar2));
            iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
            wr16(((uint32_t)(((iVar8 + ((int32_t)rd32(((uint32_t)((param_1 + 0x34)))))) + 0x30))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar5) + (uint32_t)((0xc) * 4u)))))));
            puVar5 = ((uint32_t)((puVar5) + (uint32_t)((0xd) * 4u)));
        }
        while ((uVar6 < ((uint16_t)rd16(((uint32_t)((iVar4 + 0x14)))))));
    }
    return;
}

void Auto_008213C0(int32_t param_1)
{
    wr16(((uint32_t)((param_1 + 0x12))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0xe))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(((uint16_t)(0))));
    return;
}

uint32_t Auto_00822800(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
    if ((iVar1 == 0))
    {
        return ((uint32_t)(0));
    }
    do
    {
        if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x34))))) == param_2))
        {
            return ((uint32_t)(iVar1));
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xc0)))));
    }
    while ((iVar1 != 0));
    return ((uint32_t)(0));
}

uint64_t Auto_00823860()
{
    return ((uint64_t)(0));
}

void Auto_00823868()
{
    return;
}

uint32_t Auto_00823C20(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_1 < ((uint32_t)rd32(((uint32_t)((rd32(0x00D8962Cu) + 4)))))))
    {
        if ((param_1 != 0))
        {
            iVar1 = ((int32_t)(((param_1 * 0x28) + ((int32_t)rd32(((uint32_t)(rd32(0x00D8962Cu))))))));
        }
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_008277A8(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    iVar3 = 0;
    if ((((uint16_t)rd16(((uint32_t)((param_1 + 0x16))))) != 0))
    {
        uVar4 = ((uint32_t)(0));
        uVar2 = ((uint32_t)(0));
        do
        {
            iVar1 = ((int32_t)((uVar2 * 8)));
            uVar4 = (uVar4 + 1);
            uVar2 = (uVar4 & 0xffff);
            iVar3 = ((int32_t)((iVar3 + ((((int32_t)rd32(((uint32_t)(((iVar1 + param_1) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))))))) + 3) & 0xfffffffcu))));
        }
        while ((((uint16_t)rd16(((uint32_t)((param_1 + 0x16))))) != uVar2));
    }
    return ((uint32_t)(iVar3));
}

uint32_t Auto_00827800(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    iVar3 = 0;
    if ((((uint16_t)rd16(((uint32_t)((param_1 + 0x16))))) != 0))
    {
        uVar4 = ((uint32_t)(0));
        uVar2 = ((uint32_t)(0));
        do
        {
            iVar1 = ((int32_t)((uVar2 * 8)));
            uVar4 = (uVar4 + 1);
            uVar2 = (uVar4 & 0xffff);
            iVar3 = ((int32_t)((iVar3 + (((((int32_t)rd32(((uint32_t)(((iVar1 + param_1) + ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))))))) * 2) + 3) & 0xfffffffcu))));
        }
        while ((((uint16_t)rd16(((uint32_t)((param_1 + 0x16))))) != uVar2));
    }
    return ((uint32_t)(iVar3));
}

uint32_t Auto_0082785C(int32_t param_1)
{
    uint32_t pbVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t pbVar4 = 0;
    uint32_t pbVar5 = 0;
    uint16_t uVar6 = 0;
    if ((((uint16_t)rd16(((uint32_t)((param_1 + 0x14))))) != 0))
    {
        uVar2 = ((uint32_t)(0));
        uVar3 = ((uint32_t)(0));
        do
        {
            pbVar5 = ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((((uVar3 * 4) + param_1) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))))))))));
            if ((((uint8_t)rd8(pbVar5)) != 0))
            {
                if ((((uint8_t)((((uint8_t)rd8(((uint32_t)((pbVar5) + (uint32_t)(3) * 1u)))) - 2))) < 2))
                {
                    return ((uint32_t)(1));
                }
                uVar6 = ((uint16_t)(0));
                pbVar4 = ((uint32_t)((pbVar5) + (uint32_t)(2)));
                while (1)
                {
                    uVar6 = ((uint16_t)((uVar6 + 1)));
                    if ((((uint8_t)rd8(pbVar5)) <= uVar6))
                    {
                        break;
                    }
                    pbVar1 = ((uint32_t)((pbVar4) + (uint32_t)(4)));
                    pbVar4 = ((uint32_t)((pbVar4) + (uint32_t)(3)));
                    if ((((uint8_t)((((uint8_t)rd8(pbVar1)) - 2))) < 2))
                    {
                        return ((uint32_t)(1));
                    }
                }
            }
            uVar2 = (uVar2 + 1);
            uVar3 = (uVar2 & 0xffff);
        }
        while ((((uint16_t)rd16(((uint32_t)((param_1 + 0x14))))) != uVar3));
    }
    return ((uint32_t)(0));
}

uint8_t Auto_00827C2C(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint16_t uVar2 = 0;
    uint16_t uVar3 = 0;
    puVar1 = ((uint32_t)((param_1 + 0x20)));
    uVar2 = ((uint16_t)rd16(puVar1));
    uVar3 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x22)))));
    if ((uVar2 < uVar3))
    {
        wr16(puVar1, (uint16_t)(((uint16_t)(0))));
    }
    else
    {
        wr16(puVar1, (uint16_t)(((uint16_t)((uVar2 - uVar3)))));
        wr16(((uint32_t)((param_1 + 0x22))), (uint16_t)(((uint16_t)(0))));
    }
    return ((uint8_t)((uVar2 >= uVar3)));
}

void Auto_00828648(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D896D4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x36))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x35))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00828698(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D896D4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x36))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x35))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00828D14()
{
    return;
}

void Auto_0082A0AC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D896D4u)));
    return;
}

void Auto_0082A0B8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D896D4u)));
    return;
}

void Auto_0082C31C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D897ACu);
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x1a))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0082C358(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D897ACu);
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x1a))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint16_t Auto_0082C42C(int32_t param_1, uint64_t param_2)
{
    return ((uint16_t)rd16(((uint32_t)(((((int32_t)(((param_2 & 0xffffffffu) << 4))) - ((int32_t)(((param_2 & 0xffffffffu) << 2)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x20))))))))));
}

uint32_t Auto_0082C4A8(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))) + 4)))));
}

uint64_t Auto_0082C5F4(int32_t param_1, int32_t param_2)
{
    return (((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))) + 8))))) + 0x1e))))))))) >> 0x1f) & 1);
}

void Auto_0082C684(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
        wr32(((uint32_t)((param_2 + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_2 + 4))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    do
    {
        iVar1 = iVar2;
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 8)))));
    }
    while ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) != 0));
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)(iVar1));
    wr32(((uint32_t)((param_2 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0082CEBC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D897ACu)));
    return;
}

void Auto_0082CEC8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D897ACu)));
    return;
}

void Auto_0082ECF4(int32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x19));
    do
    {
        puVar1 = ((uint32_t)((iVar2 + param_1)));
        iVar2 = (iVar2 + 4);
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_0082ED1C(int32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x19));
    do
    {
        puVar1 = ((uint32_t)((iVar2 + param_1)));
        iVar2 = (iVar2 + 4);
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

uint32_t Auto_0082ED44(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    param_2 = (param_2 * 4);
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + param_2)))));
    if ((iVar2 == 0))
    {
        wr32(((uint32_t)((param_1 + param_2))), (uint32_t)(param_3));
        return ((uint32_t)(1));
    }
    if ((iVar2 == param_3))
    {
        return ((uint32_t)(0));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)(((iVar2 + 8) + param_2)))));
    if ((iVar1 != 0))
    {
        do
        {
            iVar2 = iVar1;
            if ((param_3 == iVar2))
            {
                return ((uint32_t)(0));
            }
            iVar1 = ((int32_t)rd32(((uint32_t)(((iVar2 + 8) + param_2)))));
        }
        while ((iVar1 != 0));
    }
    wr32(((uint32_t)(((iVar2 + 8) + param_2))), (uint32_t)(param_3));
    return ((uint32_t)(1));
}

uint32_t Auto_0082F02C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if ((param_2 < 0x19))
    {
        iVar2 = ((int32_t)(((param_2 & 0xffff) * 4)));
        for (iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + iVar2))))); (iVar1 != 0); iVar1 = ((int32_t)rd32(((uint32_t)(((iVar2 + iVar1) + 8))))))
        {
            if ((iVar1 == param_3))
            {
                return ((uint32_t)(1));
            }
        }
    }
    return ((uint32_t)(0));
}

void Auto_0083043C()
{
    return;
}

void Auto_00830440()
{
    return;
}

void Auto_00832634()
{
    return;
}

void Auto_00832680()
{
    return;
}

void Auto_00832684()
{
    return;
}

void Auto_00833730(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1a) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(5) * 2u)), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1c) * 2u))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)((0x1c) * 2u))))) | 0x80000000u)));
    wr16(param_1, (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((6) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((8) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((10) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xc) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xe) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x10) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x12) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x14) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x16) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x18) * 2u))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0083377C(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1a) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(5) * 2u)), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1c) * 2u))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)((0x1c) * 2u))))) | 0x80000000u)));
    wr16(param_1, (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((6) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((8) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((10) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xc) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xe) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x10) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x12) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x14) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x16) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x18) * 2u))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_008337C8()
{
    return;
}

uint32_t Auto_00839124(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_1 ^ 0x50533320))) >> 0x1f)));
    return (((((uVar1 ^ param_1) ^ 0x50533320) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_00839148(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_1 ^ 0x56424f20))) >> 0x1f)));
    return (((((uVar1 ^ param_1) ^ 0x56424f20) - uVar1) - 1) >> 0x1f);
}

void Auto_00839F7C()
{
    return;
}

void Auto_00839F80()
{
    return;
}

void Auto_00839F84(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint64_t Auto_00839F94()
{
    return ((uint64_t)(1));
}

void Auto_00839FD8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr16(param_2, (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 8)))))));
    wr16(param_3, (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 10)))))));
    return;
}

void Auto_00839FFC()
{
    wr32(((uint32_t)(rd32(0x00D89964u))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00843B20(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x28e0))), (uint32_t)(param_2));
    return;
}

void Auto_00843B28(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x28e8))), (uint32_t)(param_2));
    return;
}

void Auto_00848B08()
{
    return;
}

void Auto_00848B0C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x2bb4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00849C90(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x28fc))), (uint32_t)(param_2));
    return;
}

void Auto_00849C98(int32_t param_1, int32_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x2900))))) != 0))
    {
        wr32(((uint32_t)((param_2 + 0x50))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x2900)))))));
    }
    wr32(((uint32_t)((param_1 + 0x2900))), (uint32_t)(param_2));
    return;
}

void Auto_0084DCC8()
{
    return;
}

void Auto_0084DCCC()
{
    return;
}

uint16_t Auto_0084EFA8(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    return ((uint16_t)rd16(((uint32_t)((((param_3 * 0x40) + ((int32_t)rd32(((uint32_t)((param_2 + 0x44)))))) + 0x32)))));
}

uint16_t Auto_0084EFC0(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    return ((uint16_t)rd16(((uint32_t)((((param_3 * 0x40) + ((int32_t)rd32(((uint32_t)((param_2 + 0x50)))))) + 0x3c)))));
}

int32_t Auto_0084EFF4(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    return ((int32_t)(((int16_t)(((uint32_t)rd32(((uint32_t)((((param_3 * 0x40) + ((int32_t)rd32(((uint32_t)((param_2 + 0x44)))))) + 0x34)))))))));
}

void Auto_00856C54()
{
    return;
}

void Auto_00856C58()
{
    return;
}

void Auto_00859798(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x10))), (float)(((float)(param_1))));
    return;
}

void Auto_008597A4(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x14))), (float)(((float)(param_1))));
    return;
}

double Auto_008597B0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x10))))));
}

double Auto_008597BC(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x14))))));
}

uint8_t Auto_00859808(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) + 6)))));
    }
    return uVar1;
}

uint8_t Auto_0085982C(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) + 7)))));
    }
    return uVar1;
}

uint16_t Auto_00859850(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint16_t uVar2 = 0;
    uVar2 = ((uint16_t)(0));
    iVar1 = ((int32_t)rd32(rd32(((uint32_t)((param_1 + 4))))));
    if ((iVar1 != 0))
    {
        uVar2 = CONCAT11(((uint8_t)rd8(((uint32_t)((iVar1 + 5))))), ((uint8_t)rd8(((uint32_t)((iVar1 + 4))))));
    }
    return uVar2;
}

uint8_t Auto_00859888(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) + 8)))));
    }
    return uVar1;
}

int32_t Auto_008598AC(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) != 0))
    {
        iVar1 = (((uint8_t)rd8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) + 9))))) + 1);
    }
    return iVar1;
}

uint8_t Auto_008598D4(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) + 10)))));
    }
    return uVar1;
}

int32_t Auto_008598F8(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) != 0))
    {
        iVar1 = (((uint8_t)rd8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) + 0xb))))) + 1);
    }
    return iVar1;
}

int32_t Auto_00859F9C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x18)))))));
}

void Auto_0085A684(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0085A68C(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))))));
    return param_1;
}

void Auto_0085A6A0(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x28))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x20))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x24))), (float)(((float)(param_2))));
    return;
}

void Auto_0085A6B0(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x30))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x2c))), (float)(((float)(param_1))));
    return;
}

void Auto_0085A6BC(double param_1, double param_2, double param_3, double param_4, int32_t param_5)
{
    wrf(((uint32_t)((param_5 + 0x40))), (float)(((float)(param_4))));
    wrf(((uint32_t)((param_5 + 0x34))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5 + 0x38))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_5 + 0x3c))), (float)(((float)(param_3))));
    return;
}

void Auto_0085A6D0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(param_2));
    return;
}

void Auto_0085A6D8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x48))), (float)(((float)(param_1))));
    return;
}

void Auto_0085A6E0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x40))), (float)(((float)(param_1))));
    return;
}

void Auto_0085A6E8(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))))));
    wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))))));
    return;
}

void Auto_0085A70C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(param_2));
    return;
}

void Auto_0085ABB0(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 4))), (uint8_t)(param_2));
    return;
}

void Auto_0085ABB8(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0xd8))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0xd4))), (float)(((float)(param_1))));
    return;
}

void Auto_0085ABC4(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xdc))), (uint8_t)(param_2));
    return;
}

void Auto_0085ABCC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0085B118(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))))));
    }
    return uVar1;
}

uint32_t Auto_0085B144(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))))));
    }
    return uVar1;
}

uint32_t Auto_0085B170(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

void Auto_0085B7D8()
{
    return;
}

uint16_t Auto_0085C660(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x46)))));
}

void Auto_0085C668(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

void Auto_0085C670(double param_1, double param_2, double param_3, int32_t param_4)
{
    if (((((double)(rdf(((uint32_t)((param_4 + 0x1c)))))) != param_1) || (((double)(rdf(((uint32_t)((param_4 + 0x20)))))) != param_2)))
    {
        wrf(((uint32_t)((param_4 + 0x1c))), (float)(((float)(param_1))));
        wrf(((uint32_t)((param_4 + 0x20))), (float)(((float)(param_2))));
        wrf(((uint32_t)((param_4 + 0x24))), (float)(((float)(param_3))));
        wr8(((uint32_t)((param_4 + 0x4c))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_4 + 0x4c))))) | 1)))));
        return;
    }
    if ((((double)(rdf(((uint32_t)((param_4 + 0x24)))))) == param_3))
    {
        return;
    }
    wrf(((uint32_t)((param_4 + 0x1c))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x20))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_4 + 0x24))), (float)(((float)(param_3))));
    wr8(((uint32_t)((param_4 + 0x4c))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_4 + 0x4c))))) | 1)))));
    return;
}

void Auto_0085C6CC(double param_1, double param_2, int32_t param_3)
{
    if (((((double)(rdf(((uint32_t)((param_3 + 0x28)))))) == param_1) && (((double)(rdf(((uint32_t)((param_3 + 0x2c)))))) == param_2)))
    {
        return;
    }
    wrf(((uint32_t)((param_3 + 0x28))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_3 + 0x2c))), (float)(((float)(param_2))));
    wr8(((uint32_t)((param_3 + 0x4c))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_3 + 0x4c))))) | 1)))));
    return;
}

void Auto_0085C6FC(double param_1, double param_2, double param_3, double param_4, int32_t param_5)
{
    if (((((((double)(rdf(((uint32_t)((param_5 + 0x30)))))) == param_1) && (((double)(rdf(((uint32_t)((param_5 + 0x34)))))) == param_2)) && (((double)(rdf(((uint32_t)((param_5 + 0x38)))))) == param_3)) && (((double)(rdf(((uint32_t)((param_5 + 0x3c)))))) == param_4)))
    {
        return;
    }
    wrf(((uint32_t)((param_5 + 0x30))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5 + 0x34))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_5 + 0x38))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_5 + 0x3c))), (float)(((float)(param_4))));
    wr8(((uint32_t)((param_5 + 0x4c))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_5 + 0x4c))))) | 2)))));
    return;
}

void Auto_0085C750(int32_t param_1, uint32_t param_2)
{
    if ((((uint8_t)rd8(((uint32_t)((param_1 + 0x50))))) == param_2))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x50))), (uint8_t)(((int8_t)(param_2))));
    wr8(((uint32_t)((param_1 + 0x4c))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x4c))))) | 8)))));
    return;
}

void Auto_0085C770(double param_1, int32_t param_2)
{
    if ((((double)(rdf(((uint32_t)((param_2 + 0x40)))))) == param_1))
    {
        return;
    }
    wrf(((uint32_t)((param_2 + 0x40))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x4c))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_2 + 0x4c))))) | 8)))));
    return;
}

void Auto_0085C790(int32_t param_1, uint32_t param_2)
{
    if ((((uint8_t)rd8(((uint32_t)((param_1 + 0x4f))))) == param_2))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x4f))), (uint8_t)(((int8_t)(param_2))));
    wr8(((uint32_t)((param_1 + 0x4c))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x4c))))) | 4)))));
    return;
}

void Auto_0085C7B0(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x4d))), (uint8_t)(param_2));
    return;
}

void Auto_0085C9C0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

void Auto_0085C9C8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0085FADC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4f4)))));
}

uint32_t Auto_0085FAE4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x504))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return (((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f) ^ 1);
}

uint32_t Auto_0085FB0C(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x504))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x504)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

void Auto_0085FB2C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x629))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0085FB38(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x62c))), (uint32_t)(param_2));
    return;
}

void Auto_00862548(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8A2E0u);
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00862568(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8A2E0u);
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint32_t Auto_00862588(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

void Auto_00862970()
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D8A300u)));
    puVar4 = ((uint32_t)(rd32(0x00D8A2FCu)));
    uVar3 = rd32(0x00D8A2F8u);
    puVar2 = ((uint32_t)(rd32(0x00D8A2F4u)));
    uVar1 = rd32(0x00D8A2F0u);
    wr32(((uint32_t)(rd32(0x00D8A2ECu))), (uint32_t)(rd32(0x00D8A2F0u)));
    wr32(puVar5, (uint32_t)(uVar3));
    wr32(puVar4, (uint32_t)(uVar1));
    wr32(puVar2, (uint32_t)(uVar3));
    return;
}

void Auto_008629B0(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A2ECu)));
    wr32(((uint32_t)(rd32(0x00D8A2F4u))), (uint32_t)(param_2));
    wr32(puVar1, (uint32_t)(param_1));
    return;
}

void Auto_00862B14()
{
    return;
}

void Auto_00862C18(uint32_t param_1, uint32_t param_2)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(param_2));
    wr64(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00862C34(uint32_t param_1, uint32_t param_2)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(param_2));
    wr64(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00862C50()
{
    return;
}

void Auto_00862C54()
{
    return;
}

void Auto_00863D18(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x184))), (uint8_t)(param_2));
    return;
}

uint32_t Auto_00865390(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
}

void Auto_00865398()
{
    return;
}

uint64_t Auto_0086539C(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(param_2));
    return ((uint64_t)(0));
}

void Auto_00865ED0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x26))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00865EFC(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x26))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint64_t Auto_00865F28(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(param_6));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(param_5));
    return ((uint64_t)(0));
}

void Auto_00865F48()
{
    return;
}

void Auto_00865F4C()
{
    return;
}

void Auto_00865F50(uint32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((iVar1 + 0x25))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(0x88000005u));
    wr32(((uint32_t)((iVar1 + 0x14))), (uint32_t)(param_2));
    wr8(((uint32_t)((iVar1 + 0x24))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    return;
}

void Auto_00865F94(uint32_t param_1, uint8_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    wr8(((uint32_t)((iVar1 + 0x2c))), (uint8_t)(param_2));
    wr32(((uint32_t)((iVar1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    return;
}


void Auto_00866630(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_0086665C(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint32_t Auto_00866934(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x90)))));
}

uint64_t Auto_0086693C(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x11) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(param_5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(param_6));
    return ((uint64_t)(0));
}

uint32_t Auto_008677E4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
}

uint64_t Auto_008677EC(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    return ((uint64_t)(0));
}

void Auto_008684F0(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x44))), (uint8_t)(param_2));
    return;
}

uint32_t Auto_00869128(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x80)))));
}

uint64_t Auto_00869130(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(param_5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(param_6));
    return ((uint64_t)(0));
}

uint64_t Auto_00869790(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return ((uint64_t)(0));
}

uint64_t Auto_0086979C()
{
    return ((uint64_t)(0));
}

void Auto_00869BE4()
{
    return;
}

uint64_t Auto_00869C20()
{
    return ((uint64_t)(0));
}

int32_t Auto_00869C28()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8A4A0u)))))));
}

int32_t Auto_00869C38()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D8A4A0u) + 4)))))));
}

uint64_t Auto_00869C78()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0086A2F4(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    uint32_t uVar1 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(param_4))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(1) * 4u))));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(param_5));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    return ((uint64_t)(0));
}

void Auto_0086AD74()
{
    return;
}

void Auto_0086B3F0()
{
    return;
}

void Auto_0086B3F4()
{
    return;
}

void Auto_0086B3F8()
{
    return;
}

void Auto_0086B3FC()
{
    return;
}

void Auto_0086B400()
{
    return;
}

void Auto_00872440(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((iVar1 + 1)));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    return;
}

void Auto_0087245C(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x7c)))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x84)))))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)((iVar1 + 1)));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(param_2));
    return;
}

void Auto_00872478(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x80)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x88)))))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)((iVar1 + 1)));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0087EED0(double param_1, int32_t param_2, int32_t param_3)
{
    uint32_t pfVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t pfVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 0;
    lVar4 = ((int64_t)(0x10));
    do
    {
        pfVar1 = ((uint32_t)((iVar2 + param_2)));
        pfVar3 = ((uint32_t)((iVar2 + param_3)));
        iVar2 = (iVar2 + 4);
        if ((param_1 <= ABS(((double)((rdf(pfVar1) - rdf(pfVar3)))))))
        {
            return ((uint32_t)(0));
        }
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return ((uint32_t)(1));
}

void Auto_00887C3C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A828u)));
    wr16(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00887C50()
{
    return;
}

void Auto_00887C54()
{
    return;
}

void Auto_00888C4C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A828u)));
    wr16(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint64_t Auto_00889650()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00889658()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00889660()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00889668()
{
    return ((uint64_t)(1));
}

void Auto_00889670()
{
    return;
}

uint64_t Auto_00889674()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0088967C()
{
    return ((uint64_t)(0x500));
}

uint64_t Auto_00889684()
{
    return ((uint64_t)(0x2d0));
}

void Auto_0088968C()
{
    return;
}

void Auto_00889690()
{
    return;
}

void Auto_00889694()
{
    return;
}

uint64_t Auto_00889698()
{
    return ((uint64_t)(7));
}

void Auto_008896A0()
{
    return;
}

void Auto_008896A4()
{
    return;
}

void Auto_008896A8()
{
    return;
}

void Auto_008896AC()
{
    return;
}

void Auto_008896B0()
{
    return;
}

void Auto_008896B4()
{
    return;
}

void Auto_008896B8()
{
    return;
}

void Auto_008896BC()
{
    return;
}

void Auto_008896C0()
{
    return;
}

void Auto_008896C4()
{
    return;
}

void Auto_008896C8()
{
    return;
}

void Auto_008896CC()
{
    return;
}

void Auto_008896D0()
{
    return;
}

void Auto_008896D4()
{
    return;
}

uint64_t Auto_008896D8()
{
    return ((uint64_t)(0));
}

void Auto_008896E0()
{
    return;
}

void Auto_008896E4()
{
    return;
}

void Auto_008896E8()
{
    return;
}

uint64_t Auto_008896EC()
{
    return ((uint64_t)(0));
}

void Auto_008896F4()
{
    return;
}

void Auto_008896F8()
{
    return;
}

void Auto_008896FC()
{
    return;
}

uint64_t Auto_00889700()
{
    return ((uint64_t)(0));
}

double Auto_00889708()
{
    return ((double)(rdf(0x00D8A914u)));
}

void Auto_00889710()
{
    return;
}

void Auto_00889714()
{
    return;
}

uint64_t Auto_00889718()
{
    return ((uint64_t)(0));
}

void Auto_00889720()
{
    return;
}

void Auto_00889724(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((param_2 != ((uint32_t)(0x0))))
    {
        wr32(param_2, (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + param_1)));
    }
    if ((param_3 == ((uint32_t)(0x0))))
    {
        return;
    }
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    return;
}

uint32_t Auto_0088980C(int32_t param_1)
{
    if (((param_1 == 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) == 0)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
}

uint32_t Auto_0088983C(int32_t param_1, int32_t param_2)
{
    if ((param_1 != 0))
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0) && ((param_2 + 0x30) < ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + param_1) + (((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x30)))))))
        {
            return ((uint32_t)((param_2 + 0x30)));
        }
    }
    return ((uint32_t)(0));
}

uint32_t Auto_00889888(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_1 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    }
    return uVar1;
}

uint32_t Auto_008898A0(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_1 != 0))
    {
        iVar1 = ((int32_t)((((param_1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + (param_2 * 0x40)) + ((param_2 & 0xfffffff) * (-(0x10))))));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_008898CC(uint64_t param_1, uint32_t param_2)
{
    return ((uint32_t)rd32(param_2));
}

uint32_t Auto_008898D4(uint64_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((param_2 + 4)))));
}

uint32_t Auto_008898DC(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 != 0))
    {
        iVar1 = (param_1 + ((int32_t)rd32(((uint32_t)((param_2 + 0x10))))));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_008898F8(uint64_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
}

uint32_t Auto_00889900(uint64_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
}

uint32_t Auto_00889908(int32_t param_1, int32_t param_2)
{
    if (((param_2 == 0) || (((int32_t)rd32(((uint32_t)((param_2 + 0x14))))) == 0)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x14))))) + param_1)));
}

int32_t Auto_00889934(uint64_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))))));
}

uint32_t Auto_00889940(uint64_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))));
}

uint32_t Auto_00889948(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((param_2 + 0x1c))))))));
}

uint32_t Auto_00889958(uint32_t param_1)
{
    return ((uint32_t)rd32(param_1));
}

int32_t Auto_00889960(uint64_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
}

uint32_t Auto_0088996C(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 == 0x1b5c))
    {
LAB_008899a0:;
        return ((uint32_t)rd32(((uint32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))))))));
    }
    if ((iVar1 < 0x1b5d))
    {
        if ((iVar1 == 0x1b5b))
        {
            goto LAB_008899a0;
        }
    }
    else
    {
        if (((iVar1 == 0x1b5d) || (iVar1 == 0x1b5e)))
        {
            goto LAB_008899a0;
        }
    }
    return ((uint32_t)(0));
}

uint32_t Auto_008899B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_008899C0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 == 0x1b5c))
    {
LAB_00889a0c:;
        return ((uint32_t)(((uint8_t)rd8(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 0x12)))))));
    }
    if ((iVar1 < 0x1b5d))
    {
        if ((iVar1 == 0x1b5b))
        {
            goto LAB_008899f4;
        }
    }
    else
    {
        if ((iVar1 == 0x1b5d))
        {
LAB_008899f4:;
            return ((uint32_t)rd32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 8)))));
        }
        if ((iVar1 == 0x1b5e))
        {
            goto LAB_00889a0c;
        }
    }
    return ((uint32_t)(0));
}

void Auto_00889A24(uint32_t param_1, uint8_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 == 0x1b5c))
    {
LAB_00889a48:;
        wr8(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 0x12))), (uint8_t)(param_2));
        return;
    }
    if ((iVar1 < 0x1b5d))
    {
        if ((iVar1 != 0x1b5b))
        {
            return;
        }
    }
    else
    {
        if ((iVar1 != 0x1b5d))
        {
            if ((iVar1 != 0x1b5e))
            {
                return;
            }
            goto LAB_00889a48;
        }
    }
    wr32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 8))), (uint32_t)(((uint32_t)(param_2))));
    return;
}

uint16_t Auto_00889A78(uint32_t param_1)
{
    if (((((int32_t)rd32(param_1)) == 0x1b5b) || (((int32_t)rd32(param_1)) == 0x1b5d)))
    {
        return ((uint16_t)rd16(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 0xe)))));
    }
    return ((uint16_t)(0));
}

uint32_t Auto_00889AB0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 == 0x1b5c))
    {
LAB_00889afc:;
        return ((uint32_t)rd32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 4)))));
    }
    if ((iVar1 < 0x1b5d))
    {
        if ((iVar1 == 0x1b5b))
        {
            goto LAB_00889ae4;
        }
    }
    else
    {
        if ((iVar1 == 0x1b5d))
        {
LAB_00889ae4:;
            return ((uint32_t)rd32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 0x10)))));
        }
        if ((iVar1 == 0x1b5e))
        {
            goto LAB_00889afc;
        }
    }
    return ((uint32_t)(0));
}

void Auto_00889B14(uint32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 == 0x1b5c))
    {
LAB_00889b38:;
        wr32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 4))), (uint32_t)(param_2));
        return;
    }
    if ((iVar1 < 0x1b5d))
    {
        if ((iVar1 != 0x1b5b))
        {
            return;
        }
    }
    else
    {
        if ((iVar1 != 0x1b5d))
        {
            if ((iVar1 != 0x1b5e))
            {
                return;
            }
            goto LAB_00889b38;
        }
    }
    wr32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 0x10))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00889B64(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((param_1 != 0) && (((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) != 0)))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((param_2 + 0x18))))))))));
    }
    return uVar1;
}

uint32_t Auto_00889E3C(uint32_t param_1)
{
    if (((((int32_t)rd32(param_1)) == 0x1b5b) || (((int32_t)rd32(param_1)) == 0x1b5d)))
    {
        return ((uint32_t)rd32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 0x14)))));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_00889E74(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = 0x802100ffu;
    if ((((int32_t)rd32(param_1)) == 0x1b5b))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) + 4)))));
    }
    return uVar1;
}

uint32_t Auto_0088A8C4()
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D8A918u))))) + 8)))));
}

void Auto_0088A8D4(uint32_t param_1)
{
    wr32(((uint32_t)((rd32(0x00D8A91Cu) + 0xc))), (uint32_t)(param_1));
    return;
}

void Auto_0088A8E0(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8A91Cu)));
    puVar1 = ((uint32_t)(rd32(0x00D8A918u)));
    wr32(((uint32_t)(rd32(0x00D8A91Cu))), (uint32_t)(param_1));
    wr32(puVar1, (uint32_t)(puVar2));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4))), (uint32_t)((((param_2 & 0xfffffffcu) + param_1) + (-(4)))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(param_1));
    return;
}

void Auto_0088A908(uint32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)((((param_3 & 0xfffffffcu) + param_2) + (-(4)))))));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(008101BC, Auto_008101BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00812190, Auto_00812190, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00812194, Auto_00812194, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00814EC8, Auto_00814EC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00815A6C, Auto_00815A6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008167C8, Auto_008167C8, DECOMP_LEAF)
DECOMP_EXPORT(00818080, Auto_00818080, DECOMP_LEAF)
DECOMP_EXPORT(0081A31C, Auto_0081A31C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081A49C, Auto_0081A49C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081AA9C, Auto_0081AA9C, DECOMP_LEAF)
DECOMP_EXPORT(0081BB7C, Auto_0081BB7C, DECOMP_LEAF)
DECOMP_EXPORT(0081BC38, Auto_0081BC38, DECOMP_LEAF)
DECOMP_EXPORT(0081BC70, Auto_0081BC70, DECOMP_LEAF)
DECOMP_EXPORT(0081DBA8, Auto_0081DBA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E570, Auto_0081E570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E898, Auto_0081E898, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E8BC, Auto_0081E8BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E8E0, Auto_0081E8E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E900, Auto_0081E900, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E920, Auto_0081E920, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E940, Auto_0081E940, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E960, Auto_0081E960, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E980, Auto_0081E980, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E9A0, Auto_0081E9A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E9C0, Auto_0081E9C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081E9E0, Auto_0081E9E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081EA00, Auto_0081EA00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0081EC50, Auto_0081EC50, DECOMP_LEAF)
DECOMP_EXPORT(0081EE4C, Auto_0081EE4C, DECOMP_LEAF)
DECOMP_EXPORT(0081F320, Auto_0081F320, DECOMP_LEAF)
DECOMP_EXPORT(0081F7AC, Auto_0081F7AC, DECOMP_LEAF)
DECOMP_EXPORT(0081F864, Auto_0081F864, DECOMP_LEAF)
DECOMP_EXPORT(008213C0, Auto_008213C0, DECOMP_LEAF)
DECOMP_EXPORT(00822800, Auto_00822800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00823860, Auto_00823860, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00823868, Auto_00823868, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00823C20, Auto_00823C20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008277A8, Auto_008277A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00827800, Auto_00827800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0082785C, Auto_0082785C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00827C2C, Auto_00827C2C, DECOMP_LEAF)
DECOMP_EXPORT(00828648, Auto_00828648, DECOMP_LEAF)
DECOMP_EXPORT(00828698, Auto_00828698, DECOMP_LEAF)
DECOMP_EXPORT(00828D14, Auto_00828D14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0082A0AC, Auto_0082A0AC, DECOMP_LEAF)
DECOMP_EXPORT(0082A0B8, Auto_0082A0B8, DECOMP_LEAF)
DECOMP_EXPORT(0082C31C, Auto_0082C31C, DECOMP_LEAF)
DECOMP_EXPORT(0082C358, Auto_0082C358, DECOMP_LEAF)
DECOMP_EXPORT(0082C42C, Auto_0082C42C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0082C4A8, Auto_0082C4A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0082C5F4, Auto_0082C5F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0082C684, Auto_0082C684, DECOMP_LEAF)
DECOMP_EXPORT(0082CEBC, Auto_0082CEBC, DECOMP_LEAF)
DECOMP_EXPORT(0082CEC8, Auto_0082CEC8, DECOMP_LEAF)
DECOMP_EXPORT(0082ECF4, Auto_0082ECF4, DECOMP_LEAF)
DECOMP_EXPORT(0082ED1C, Auto_0082ED1C, DECOMP_LEAF)
DECOMP_EXPORT(0082ED44, Auto_0082ED44, DECOMP_LEAF)
DECOMP_EXPORT(0082F02C, Auto_0082F02C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0083043C, Auto_0083043C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00830440, Auto_00830440, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00832634, Auto_00832634, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00832680, Auto_00832680, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00832684, Auto_00832684, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00833730, Auto_00833730, DECOMP_LEAF)
DECOMP_EXPORT(0083377C, Auto_0083377C, DECOMP_LEAF)
DECOMP_EXPORT(008337C8, Auto_008337C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00839124, Auto_00839124, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00839148, Auto_00839148, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00839F7C, Auto_00839F7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00839F80, Auto_00839F80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00839F84, Auto_00839F84, DECOMP_LEAF)
DECOMP_EXPORT(00839F94, Auto_00839F94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00839FD8, Auto_00839FD8, DECOMP_LEAF)
DECOMP_EXPORT(00839FFC, Auto_00839FFC, DECOMP_LEAF)
DECOMP_EXPORT(00843B20, Auto_00843B20, DECOMP_LEAF)
DECOMP_EXPORT(00843B28, Auto_00843B28, DECOMP_LEAF)
DECOMP_EXPORT(00848B08, Auto_00848B08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00848B0C, Auto_00848B0C, DECOMP_LEAF)
DECOMP_EXPORT(00849C90, Auto_00849C90, DECOMP_LEAF)
DECOMP_EXPORT(00849C98, Auto_00849C98, DECOMP_LEAF)
DECOMP_EXPORT(0084DCC8, Auto_0084DCC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0084DCCC, Auto_0084DCCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0084EFA8, Auto_0084EFA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0084EFC0, Auto_0084EFC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0084EFF4, Auto_0084EFF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00856C54, Auto_00856C54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00856C58, Auto_00856C58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00859798, Auto_00859798, DECOMP_LEAF)
DECOMP_EXPORT(008597A4, Auto_008597A4, DECOMP_LEAF)
DECOMP_EXPORT(008597B0, Auto_008597B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008597BC, Auto_008597BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00859808, Auto_00859808, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085982C, Auto_0085982C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00859850, Auto_00859850, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00859888, Auto_00859888, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008598AC, Auto_008598AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008598D4, Auto_008598D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008598F8, Auto_008598F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00859F9C, Auto_00859F9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085A684, Auto_0085A684, DECOMP_LEAF)
DECOMP_EXPORT(0085A68C, Auto_0085A68C, DECOMP_LEAF)
DECOMP_EXPORT(0085A6A0, Auto_0085A6A0, DECOMP_LEAF)
DECOMP_EXPORT(0085A6B0, Auto_0085A6B0, DECOMP_LEAF)
DECOMP_EXPORT(0085A6BC, Auto_0085A6BC, DECOMP_LEAF)
DECOMP_EXPORT(0085A6D0, Auto_0085A6D0, DECOMP_LEAF)
DECOMP_EXPORT(0085A6D8, Auto_0085A6D8, DECOMP_LEAF)
DECOMP_EXPORT(0085A6E0, Auto_0085A6E0, DECOMP_LEAF)
DECOMP_EXPORT(0085A6E8, Auto_0085A6E8, DECOMP_LEAF)
DECOMP_EXPORT(0085A70C, Auto_0085A70C, DECOMP_LEAF)
DECOMP_EXPORT(0085ABB0, Auto_0085ABB0, DECOMP_LEAF)
DECOMP_EXPORT(0085ABB8, Auto_0085ABB8, DECOMP_LEAF)
DECOMP_EXPORT(0085ABC4, Auto_0085ABC4, DECOMP_LEAF)
DECOMP_EXPORT(0085ABCC, Auto_0085ABCC, DECOMP_LEAF)
DECOMP_EXPORT(0085B118, Auto_0085B118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085B144, Auto_0085B144, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085B170, Auto_0085B170, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085B7D8, Auto_0085B7D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085C660, Auto_0085C660, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085C668, Auto_0085C668, DECOMP_LEAF)
DECOMP_EXPORT(0085C670, Auto_0085C670, DECOMP_LEAF)
DECOMP_EXPORT(0085C6CC, Auto_0085C6CC, DECOMP_LEAF)
DECOMP_EXPORT(0085C6FC, Auto_0085C6FC, DECOMP_LEAF)
DECOMP_EXPORT(0085C750, Auto_0085C750, DECOMP_LEAF)
DECOMP_EXPORT(0085C770, Auto_0085C770, DECOMP_LEAF)
DECOMP_EXPORT(0085C790, Auto_0085C790, DECOMP_LEAF)
DECOMP_EXPORT(0085C7B0, Auto_0085C7B0, DECOMP_LEAF)
DECOMP_EXPORT(0085C9C0, Auto_0085C9C0, DECOMP_LEAF)
DECOMP_EXPORT(0085C9C8, Auto_0085C9C8, DECOMP_LEAF)
DECOMP_EXPORT(0085FADC, Auto_0085FADC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085FAE4, Auto_0085FAE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085FB0C, Auto_0085FB0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0085FB2C, Auto_0085FB2C, DECOMP_LEAF)
DECOMP_EXPORT(0085FB38, Auto_0085FB38, DECOMP_LEAF)
DECOMP_EXPORT(00862548, Auto_00862548, DECOMP_LEAF)
DECOMP_EXPORT(00862568, Auto_00862568, DECOMP_LEAF)
DECOMP_EXPORT(00862588, Auto_00862588, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00862970, Auto_00862970, DECOMP_LEAF)
DECOMP_EXPORT(008629B0, Auto_008629B0, DECOMP_LEAF)
DECOMP_EXPORT(00862B14, Auto_00862B14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00862C18, Auto_00862C18, DECOMP_LEAF)
DECOMP_EXPORT(00862C34, Auto_00862C34, DECOMP_LEAF)
DECOMP_EXPORT(00862C50, Auto_00862C50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00862C54, Auto_00862C54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00863D18, Auto_00863D18, DECOMP_LEAF)
DECOMP_EXPORT(00865390, Auto_00865390, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00865398, Auto_00865398, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0086539C, Auto_0086539C, DECOMP_LEAF)
DECOMP_EXPORT(00865ED0, Auto_00865ED0, DECOMP_LEAF)
DECOMP_EXPORT(00865EFC, Auto_00865EFC, DECOMP_LEAF)
DECOMP_EXPORT(00865F28, Auto_00865F28, DECOMP_LEAF)
DECOMP_EXPORT(00865F48, Auto_00865F48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00865F4C, Auto_00865F4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00865F50, Auto_00865F50, DECOMP_LEAF)
DECOMP_EXPORT(00865F94, Auto_00865F94, DECOMP_LEAF)
DECOMP_EXPORT(00866630, Auto_00866630, DECOMP_LEAF)
DECOMP_EXPORT(0086665C, Auto_0086665C, DECOMP_LEAF)
DECOMP_EXPORT(00866934, Auto_00866934, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0086693C, Auto_0086693C, DECOMP_LEAF)
DECOMP_EXPORT(008677E4, Auto_008677E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008677EC, Auto_008677EC, DECOMP_LEAF)
DECOMP_EXPORT(008684F0, Auto_008684F0, DECOMP_LEAF)
DECOMP_EXPORT(00869128, Auto_00869128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00869130, Auto_00869130, DECOMP_LEAF)
DECOMP_EXPORT(00869790, Auto_00869790, DECOMP_LEAF)
DECOMP_EXPORT(0086979C, Auto_0086979C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00869BE4, Auto_00869BE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00869C20, Auto_00869C20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00869C28, Auto_00869C28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00869C38, Auto_00869C38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00869C78, Auto_00869C78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0086A2F4, Auto_0086A2F4, DECOMP_LEAF)
DECOMP_EXPORT(0086AD74, Auto_0086AD74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0086B3F0, Auto_0086B3F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0086B3F4, Auto_0086B3F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0086B3F8, Auto_0086B3F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0086B3FC, Auto_0086B3FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0086B400, Auto_0086B400, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00872440, Auto_00872440, DECOMP_LEAF)
DECOMP_EXPORT(0087245C, Auto_0087245C, DECOMP_LEAF)
DECOMP_EXPORT(00872478, Auto_00872478, DECOMP_LEAF)
DECOMP_EXPORT(0087EED0, Auto_0087EED0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00887C3C, Auto_00887C3C, DECOMP_LEAF)
DECOMP_EXPORT(00887C50, Auto_00887C50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00887C54, Auto_00887C54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00888C4C, Auto_00888C4C, DECOMP_LEAF)
DECOMP_EXPORT(00889650, Auto_00889650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889658, Auto_00889658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889660, Auto_00889660, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889668, Auto_00889668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889670, Auto_00889670, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889674, Auto_00889674, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0088967C, Auto_0088967C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889684, Auto_00889684, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0088968C, Auto_0088968C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889690, Auto_00889690, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889694, Auto_00889694, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889698, Auto_00889698, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896A0, Auto_008896A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896A4, Auto_008896A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896A8, Auto_008896A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896AC, Auto_008896AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896B0, Auto_008896B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896B4, Auto_008896B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896B8, Auto_008896B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896BC, Auto_008896BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896C0, Auto_008896C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896C4, Auto_008896C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896C8, Auto_008896C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896CC, Auto_008896CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896D0, Auto_008896D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896D4, Auto_008896D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896D8, Auto_008896D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896E0, Auto_008896E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896E4, Auto_008896E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896E8, Auto_008896E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896EC, Auto_008896EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896F4, Auto_008896F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896F8, Auto_008896F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008896FC, Auto_008896FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889700, Auto_00889700, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889708, Auto_00889708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889710, Auto_00889710, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889714, Auto_00889714, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889718, Auto_00889718, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889720, Auto_00889720, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889724, Auto_00889724, DECOMP_LEAF)
DECOMP_EXPORT(0088980C, Auto_0088980C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0088983C, Auto_0088983C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889888, Auto_00889888, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008898A0, Auto_008898A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008898CC, Auto_008898CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008898D4, Auto_008898D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008898DC, Auto_008898DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008898F8, Auto_008898F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889900, Auto_00889900, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889908, Auto_00889908, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889934, Auto_00889934, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889940, Auto_00889940, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889948, Auto_00889948, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889958, Auto_00889958, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889960, Auto_00889960, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0088996C, Auto_0088996C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008899B8, Auto_008899B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008899C0, Auto_008899C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889A24, Auto_00889A24, DECOMP_LEAF)
DECOMP_EXPORT(00889A78, Auto_00889A78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889AB0, Auto_00889AB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889B14, Auto_00889B14, DECOMP_LEAF)
DECOMP_EXPORT(00889B64, Auto_00889B64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889E3C, Auto_00889E3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00889E74, Auto_00889E74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0088A8C4, Auto_0088A8C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0088A8D4, Auto_0088A8D4, DECOMP_LEAF)
DECOMP_EXPORT(0088A8E0, Auto_0088A8E0, DECOMP_LEAF)
DECOMP_EXPORT(0088A908, Auto_0088A908, DECOMP_LEAF)
