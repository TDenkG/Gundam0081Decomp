// auto_00690000.cpp -- functions 0x00690000-0x00710000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_006966C8()
{
    return;
}

void Auto_0069F5A0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_006A02E0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_006A0668(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D879DCu)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x23))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr16(((uint32_t)((param_1) + (uint32_t)((8) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x22))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint64_t Auto_006A06A8()
{
    return ((uint64_t)(1));
}

uint32_t Auto_006A0790(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((uint16_t)rd16(((uint32_t)((param_1 + 0x20))))) != 0xffff))
    {
        iVar1 = ((int32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x20))))))) * 0x18) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) + 0x10))))))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_006A0830(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D879DCu)));
    return;
}

void Auto_006A0840(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D879DCu)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x23))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr16(((uint32_t)((param_1) + (uint32_t)((8) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x22))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_006A08E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D879DCu)));
    return;
}

void Auto_006A08F8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_006A0928(uint64_t param_1, int32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    if ((param_2 == 0))
    {
        return ((uint64_t)(1));
    }
    fVar1 = rdf(((uint32_t)((param_2 + 4))));
    fVar5 = (rdf(((uint32_t)((param_2 + 0x10)))) - fVar1);
    fVar6 = (rdf(((uint32_t)((param_2 + 0x14)))) - rdf(((uint32_t)((param_2 + 8)))));
    fVar4 = (rdf(((uint32_t)((param_2 + 0x18)))) - rdf(((uint32_t)((param_2 + 0xc)))));
    fVar2 = ((rdf(((uint32_t)((param_2 + 0x18)))) + rdf(((uint32_t)((param_2 + 0xc))))) * rdf(0x00D879ECu));
    fVar1 = ((rdf(((uint32_t)((param_2 + 0x10)))) + fVar1) * rdf(0x00D879ECu));
    fVar3 = ((rdf(((uint32_t)((param_2 + 0x14)))) + rdf(((uint32_t)((param_2 + 8))))) * rdf(0x00D879ECu));
    wrf(((uint32_t)((param_2 + 0x18))), (float)((fVar2 + fVar4)));
    wrf(((uint32_t)((param_2 + 0x10))), (float)((fVar1 + fVar5)));
    wrf(((uint32_t)((param_2 + 0x14))), (float)((fVar3 + fVar6)));
    wrf(((uint32_t)((param_2 + 0xc))), (float)((fVar2 - fVar4)));
    wrf(((uint32_t)((param_2 + 8))), (float)((fVar3 - fVar6)));
    wrf(((uint32_t)((param_2 + 4))), (float)((fVar1 - fVar5)));
    return ((uint64_t)(1));
}

void Auto_006A0C88(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_006AA918(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar5 = 0;
    int64_t lVar4 = 0;
    piVar3 = rd32(((uint32_t)((param_1 + 0x88))));
    if ((piVar3 != ((uint32_t)(0x0))))
    {
        iVar5 = (((int32_t)rd32(((uint32_t)((param_1 + 4))))) + ((int32_t)rd32(((uint32_t)((param_1 + 8))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + 4)))));
        if ((iVar5 == 0))
        {
            return ((uint32_t)(1));
        }
        iVar2 = 0;
        lVar4 = ((int64_t)((((uint64_t)((iVar5 - 1))) + 1)));
        if ((((int32_t)rd32(rd32(((uint32_t)((((((int32_t)rd32(piVar3)) * 0x2c) + iVar1) + 0x24)))))) == 0))
        {
            do
            {
                iVar2 = (iVar2 + 1);
                piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
                lVar4 = (lVar4 + (-(1)));
                if ((lVar4 == 0))
                {
                    return ((uint32_t)(1));
                }
            }
            while ((((int32_t)rd32(rd32(((uint32_t)((((((int32_t)rd32(piVar3)) * 0x2c) + iVar1) + 0x24)))))) == iVar2));
        }
    }
    return ((uint32_t)(0));
}

void Auto_006ABDC8(uint32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0x41) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_006AC780(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    puVar1 = ((uint32_t)(((uint32_t)rd32(param_1))));
    wr16(puVar1, (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((puVar1) + (uint32_t)((2) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(((uint16_t)(1))));
    if ((((int16_t)rd16(((uint32_t)((param_1) + (uint32_t)((3) * 4u))))) == 0))
    {
        return;
    }
    uVar3 = ((uint32_t)(0));
    do
    {
        iVar2 = ((int32_t)((uVar3 * 2)));
        uVar3 = (uVar3 + 1);
        wr16(((uint32_t)((iVar2 + ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))), (uint16_t)(((uint16_t)(0xffff))));
    }
    while ((uVar3 < ((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))))));
    return;
}

void Auto_006ACB18()
{
    return;
}

void Auto_006ACB20(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    puVar1 = ((uint32_t)(((uint32_t)rd32(param_1))));
    wr16(puVar1, (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((puVar1) + (uint32_t)((2) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(((uint16_t)(1))));
    if ((((int16_t)rd16(((uint32_t)((param_1) + (uint32_t)((3) * 4u))))) == 0))
    {
        return;
    }
    uVar3 = ((uint32_t)(0));
    do
    {
        iVar2 = ((int32_t)((uVar3 * 2)));
        uVar3 = (uVar3 + 1);
        wr16(((uint32_t)((iVar2 + ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))), (uint16_t)(((uint16_t)(0xffff))));
    }
    while ((uVar3 < ((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))))));
    return;
}

void Auto_006ADA70(uint32_t param_1, uint32_t param_2, int32_t param_3)
{
    uint16_t uVar1 = 0;
    if ((((int16_t)rd16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))))) == 0))
    {
        return;
    }
    uVar1 = ((uint16_t)(0));
    do
    {
        wr16(((uint32_t)(((((uint32_t)(((uint16_t)rd16(param_2)))) * 2) + ((int32_t)rd32(param_1))))), (uint16_t)(uVar1));
        uVar1 = ((uint16_t)((uVar1 + 1)));
        param_2 = ((uint32_t)((((int32_t)(param_2)) + param_3)));
    }
    while ((uVar1 < ((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))))));
    return;
}

uint32_t Auto_006AF958(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x6c)))));
}

void Auto_006AFAE8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 0xce))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_006AFB00(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 200)))))));
    return;
}

void Auto_006B2780(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D87AF0u)));
    uVar2 = rd32(0x00D87AE8u);
    uVar1 = rd32(0x00D87AE4u);
    iVar5 = ((int32_t)((rd32(0x00D87AECu) + 0x18)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D87AF0u) + 0x2c)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(iVar5))));
    uVar4 = rd32(0x00D87AF4u);
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar4));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_006B27C0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D87AF0u)));
    uVar2 = rd32(0x00D87AE8u);
    uVar1 = rd32(0x00D87AE4u);
    iVar5 = ((int32_t)((rd32(0x00D87AECu) + 0x18)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D87AF0u) + 0x2c)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(iVar5))));
    uVar4 = rd32(0x00D87AF4u);
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar4));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

uint32_t Auto_006B59A8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x5d0)));
}

uint32_t Auto_006B59B8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x614)));
}

uint32_t Auto_006B5A58(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x21adc))))) + 4)))));
}

uint32_t Auto_006B5B60(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x21ae4))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0x21ae0)))))) >> 7)));
}

uint32_t Auto_006B5B80(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x21b3c))))) ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x21b38))))));
    uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar1)) & 0xffffffffu) >> 0x1f)))));
}

double Auto_006B65E8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x5a0))))));
}

void Auto_006B65F0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x5a0))), (float)(((float)(param_1))));
    return;
}

void Auto_006B7EA8()
{
    return;
}

uint64_t Auto_006B7EB0()
{
    return ((uint64_t)(0));
}

uint32_t Auto_006B9680(int32_t param_1)
{
    return (((((int32_t)rd32(((uint32_t)((param_1 + 0x21ae4))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0x21ae0)))))) & 0xffffff80u) + 0x18);
}

uint64_t Auto_006B97E0(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    uVar3 = ((uint64_t)(0));
    iVar2 = ((((int32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x21b18)))))))))) * 0x80) + ((int32_t)rd32(((uint32_t)((param_1 + 0x21ae0))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x3c)))));
    if ((((uVar1 & 4) == 0) && ((uVar1 & 1) != 0)))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x5c)))));
        uVar3 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar3 = (2 - (((((uVar3 ^ uVar1) - uVar3) - 1) & 0xffffffffu) >> 0x1f));
    }
    return (uVar3 & 0xffffffffu);
}

uint32_t Auto_006B9D10(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    if ((param_3 < ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2 + 0x21ae4))))) - ((int32_t)rd32(((uint32_t)((param_2 + 0x21ae0)))))) >> 7)))))
    {
        puVar3 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x21ae0))))) + (((int32_t)rd32(((uint32_t)(((param_3 * 4) + ((int32_t)rd32(((uint32_t)((param_2 + 0x21b18)))))))))) * 0x80))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))));
        wr32(param_1, (uint32_t)(((uint32_t)rd32(puVar3))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
        return param_1;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_006BAAB0(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    if ((param_3 < ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2 + 0x21ae4))))) - ((int32_t)rd32(((uint32_t)((param_2 + 0x21ae0)))))) >> 7)))))
    {
        iVar3 = (((int32_t)rd32(((uint32_t)((param_2 + 0x21ae0))))) + (((int32_t)rd32(((uint32_t)(((param_3 * 4) + ((int32_t)rd32(((uint32_t)((param_2 + 0x21b18)))))))))) * 0x80));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x28)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x24)))));
        wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x20)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
        return param_1;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint64_t Auto_006DF8F8()
{
    return ((uint64_t)(0));
}

void Auto_006DFBA0(int32_t param_1)
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x130))))) != 0) && (((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x130))))) + 0x68))))) != '\0')))
    {
        wr32(((uint32_t)((param_1 + 0x170))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1d4)))))));
        wr32(((uint32_t)((param_1 + 0x17c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1e0)))))));
        wr32(((uint32_t)((param_1 + 0x174))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1d8)))))));
        wr32(((uint32_t)((param_1 + 0x178))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1dc)))))));
        wr32(((uint32_t)((param_1 + 0x184))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1e8)))))));
        wr32(((uint32_t)((param_1 + 0x180))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1e4)))))));
        wr32(((uint32_t)((param_1 + 0x188))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec)))))));
        wr32(((uint32_t)((param_1 + 400))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 500)))))));
        wr32(((uint32_t)((param_1 + 0x18c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1f0)))))));
        wr32(((uint32_t)((param_1 + 0x194))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1f8)))))));
        wr32(((uint32_t)((param_1 + 0x19c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x200)))))));
        wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1fc)))))));
        wr32(((uint32_t)((param_1 + 0x1a4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x208)))))));
        wr32(((uint32_t)((param_1 + 0x1a0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x204)))))));
        wr32(((uint32_t)((param_1 + 0x1ac))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x210)))))));
        wr16(((uint32_t)((param_1 + 0x1a8))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x20c)))))));
        wr32(((uint32_t)((param_1 + 0x1c4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x228)))))));
        wr32(((uint32_t)((param_1 + 0x1bc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x220)))))));
        wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x214)))))));
        wr32(((uint32_t)((param_1 + 0x1b4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x218)))))));
        wr32(((uint32_t)((param_1 + 0x1b8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x21c)))))));
        wr32(((uint32_t)((param_1 + 0x1c0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x224)))))));
        wr32(((uint32_t)((param_1 + 0x1c8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x22c)))))));
        wr32(((uint32_t)((param_1 + 0x1d0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x234)))))));
        wr32(((uint32_t)((param_1 + 0x1cc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x230)))))));
    }
    wr32(((uint32_t)((param_1 + 0x1bc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x220)))))));
    return;
}

uint32_t Auto_006E74C8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 100))))) == '\0'))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 100))))))))) >> 0x3f)));
    }
    return uVar1;
}

void Auto_006E7E00(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    iVar4 = ((int32_t)(rd32(0x00D87CF4u)));
    iVar3 = ((int32_t)(rd32(0x00D87CF0u)));
    iVar2 = ((int32_t)(rd32(0x00D87CE8u)));
    iVar1 = ((int32_t)(rd32(0x00D87C9Cu)));
    puVar5 = ((uint32_t)((rd32(0x00D87CF8u) + 0x18)));
    iVar6 = ((int32_t)((rd32(0x00D87CF4u) + 0x28)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D87CF0u) + 0x2c)))));
    wr32(param_1, (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar6));
    wr32(param_1, (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar2));
    wr32(param_1, (uint32_t)(iVar1));
    return;
}

void Auto_006E7E68(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    iVar4 = ((int32_t)(rd32(0x00D87CF4u)));
    iVar3 = ((int32_t)(rd32(0x00D87CF0u)));
    iVar2 = ((int32_t)(rd32(0x00D87CE8u)));
    iVar1 = ((int32_t)(rd32(0x00D87C9Cu)));
    puVar5 = ((uint32_t)((rd32(0x00D87CF8u) + 0x18)));
    iVar6 = ((int32_t)((rd32(0x00D87CF4u) + 0x28)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D87CF0u) + 0x2c)))));
    wr32(param_1, (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar6));
    wr32(param_1, (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar2));
    wr32(param_1, (uint32_t)(iVar1));
    return;
}

uint32_t Auto_006E8690(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x170)))));
}

uint32_t Auto_006E8698(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x170)))));
}

uint8_t Auto_006E8A70(int32_t param_1, uint32_t param_2)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_2 < ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x180))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0x17c)))))) >> 4)))))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x17c)))))) + 0xd)))));
    }
    return uVar1;
}

uint64_t Auto_006F0500()
{
    return ((uint64_t)(1));
}

uint64_t Auto_006F0508()
{
    return ((uint64_t)(0));
}

uint64_t Auto_006F0510()
{
    return ((uint64_t)(0));
}

void Auto_006F0790(double param_1, double param_2, double param_3, double param_4, double param_5, int32_t param_6)
{
    wrf(((uint32_t)((param_6 + 0x54))), (float)(((float)(param_5))));
    wrf(((uint32_t)((param_6 + 0x44))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_6 + 0x48))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_6 + 0x4c))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_6 + 0x50))), (float)(((float)(param_4))));
    return;
}

void Auto_006F07A8(double param_1, double param_2, double param_3, double param_4, int32_t param_5)
{
    wrf(((uint32_t)((param_5 + 100))), (float)(((float)(param_4))));
    wrf(((uint32_t)((param_5 + 0x58))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5 + 0x5c))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_5 + 0x60))), (float)(((float)(param_3))));
    return;
}

void Auto_006F08C0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4c)))))));
    wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))))));
    wr32(param_6, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))));
    return;
}

void Auto_006F08F0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5c)))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x60)))))));
    wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))));
    return;
}

void Auto_006F1550()
{
    return;
}

void Auto_006F4610(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x170)))))));
    return;
}

void Auto_006F4668(int32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar1 = rdf(((uint32_t)((param_1 + 0x170))));
    fVar2 = (-(fVar1));
    wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(fVar1));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(fVar2));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(fVar2));
    wrf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (float)(fVar1));
    wrf(param_2, (float)(fVar2));
    wrf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (float)(fVar1));
    return;
}

uint64_t Auto_006F6608(uint64_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(param_2));
    uVar2 = ((uint64_t)(((uint16_t)rd16(((uint32_t)((iVar1 + 0x152)))))));
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x148))))) == 7) && (((uint16_t)rd16(((uint32_t)((iVar1 + 0x182))))) != ((uint16_t)rd16(((uint32_t)((iVar1 + 0x184))))))))
    {
        uVar2 = ((uint64_t)((((uint16_t)rd16(((uint32_t)((iVar1 + 0x180))))) | ((uint16_t)rd16(((uint32_t)((iVar1 + 0x184))))))));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x148))))) == 7) && (((uint16_t)rd16(((uint32_t)((iVar1 + 0x182))))) != ((uint16_t)rd16(((uint32_t)((iVar1 + 0x184))))))))
    {
        return (uVar2 | (((uint64_t)((((uint16_t)rd16(((uint32_t)((iVar1 + 0x180))))) | ((uint16_t)rd16(((uint32_t)((iVar1 + 0x184)))))))) << 0x10));
    }
    return (uVar2 | (((uint64_t)(((uint16_t)rd16(((uint32_t)((iVar1 + 0x152))))))) << 0x10));
}

uint8_t Auto_006F6690(int32_t param_1)
{
    return ((uint8_t)(((((uint8_t)rd8(((uint32_t)((param_1 + 0x4c))))) >> 1) & 1)));
}

uint32_t Auto_006FE2F8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 100))))) == '\0'))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 100))))))))) >> 0x3f)));
    }
    return uVar1;
}

uint32_t Auto_006FEA18(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
    uVar2 = ((uint32_t)(0));
    if (((uVar1 & 0x20) != 0))
    {
        iVar3 = 0;
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) != 0))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
            {
                iVar3 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(4)));
            }
            if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar3 + 0x134))))) + 0x88))))) == ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x18)))))))
            {
                return ((uint32_t)(0));
            }
        }
        if ((((uVar1 & 0x100) == 0) && ((uVar1 & 0x80) == 0)))
        {
            return ((uVar1 >> 9) & 1);
        }
        uVar2 = ((uint32_t)(1));
    }
    return uVar2;
}

uint32_t Auto_007000F0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x164)))));
}

uint32_t Auto_007000F8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x134)))));
}

uint32_t Auto_00700148(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x130)))));
}

uint32_t Auto_007001D8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x158)))));
}

uint32_t Auto_007001E0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x15c)))));
}

uint64_t Auto_007001E8()
{
    return ((uint64_t)(1));
}

uint32_t Auto_00700918(int32_t param_1)
{
    return ((((int32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0x158))))) & 7) - 1))) >> 0x1f) | 0xffff00ffu);
}

void Auto_00703D80(uint32_t param_1)
{
    uint32_t piVar1 = 0;
    piVar1 = ((uint32_t)((param_1) + (uint32_t)((3) * 4u)));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1030))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1030))))) - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1020))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1020))))) - ((int32_t)rd32(param_1)))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1040))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1040))))) - ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))));
    return;
}

void Auto_00704F50(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00704F90(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00704FD0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00704FE8(int32_t param_1)
{
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))))
    {
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))))
    {
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
        return;
    }
    return;
}

void Auto_00705040(uint32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(param_1))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u))))));
    return;
}

uint32_t Auto_007071A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_007071B0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(006966C8, Auto_006966C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0069F5A0, Auto_0069F5A0, DECOMP_LEAF)
DECOMP_EXPORT(006A02E0, Auto_006A02E0, DECOMP_LEAF)
DECOMP_EXPORT(006A0668, Auto_006A0668, DECOMP_LEAF)
DECOMP_EXPORT(006A06A8, Auto_006A06A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006A0790, Auto_006A0790, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006A0830, Auto_006A0830, DECOMP_LEAF)
DECOMP_EXPORT(006A0840, Auto_006A0840, DECOMP_LEAF)
DECOMP_EXPORT(006A08E8, Auto_006A08E8, DECOMP_LEAF)
DECOMP_EXPORT(006A08F8, Auto_006A08F8, DECOMP_LEAF)
DECOMP_EXPORT(006A0928, Auto_006A0928, DECOMP_LEAF)
DECOMP_EXPORT(006A0C88, Auto_006A0C88, DECOMP_LEAF)
DECOMP_EXPORT(006AA918, Auto_006AA918, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006ABDC8, Auto_006ABDC8, DECOMP_LEAF)
DECOMP_EXPORT(006AC780, Auto_006AC780, DECOMP_LEAF)
DECOMP_EXPORT(006ACB18, Auto_006ACB18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006ACB20, Auto_006ACB20, DECOMP_LEAF)
DECOMP_EXPORT(006ADA70, Auto_006ADA70, DECOMP_LEAF)
DECOMP_EXPORT(006AF958, Auto_006AF958, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006AFAE8, Auto_006AFAE8, DECOMP_LEAF)
DECOMP_EXPORT(006AFB00, Auto_006AFB00, DECOMP_LEAF)
DECOMP_EXPORT(006B2780, Auto_006B2780, DECOMP_LEAF)
DECOMP_EXPORT(006B27C0, Auto_006B27C0, DECOMP_LEAF)
DECOMP_EXPORT(006B59A8, Auto_006B59A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B59B8, Auto_006B59B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B5A58, Auto_006B5A58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B5B60, Auto_006B5B60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B5B80, Auto_006B5B80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B65E8, Auto_006B65E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B65F0, Auto_006B65F0, DECOMP_LEAF)
DECOMP_EXPORT(006B7EA8, Auto_006B7EA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B7EB0, Auto_006B7EB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B9680, Auto_006B9680, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B97E0, Auto_006B97E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006B9D10, Auto_006B9D10, DECOMP_LEAF)
DECOMP_EXPORT(006BAAB0, Auto_006BAAB0, DECOMP_LEAF)
DECOMP_EXPORT(006DF8F8, Auto_006DF8F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006DFBA0, Auto_006DFBA0, DECOMP_LEAF)
DECOMP_EXPORT(006E74C8, Auto_006E74C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006E7E00, Auto_006E7E00, DECOMP_LEAF)
DECOMP_EXPORT(006E7E68, Auto_006E7E68, DECOMP_LEAF)
DECOMP_EXPORT(006E8690, Auto_006E8690, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006E8698, Auto_006E8698, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006E8A70, Auto_006E8A70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006F0500, Auto_006F0500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006F0508, Auto_006F0508, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006F0510, Auto_006F0510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006F0790, Auto_006F0790, DECOMP_LEAF)
DECOMP_EXPORT(006F07A8, Auto_006F07A8, DECOMP_LEAF)
DECOMP_EXPORT(006F08C0, Auto_006F08C0, DECOMP_LEAF)
DECOMP_EXPORT(006F08F0, Auto_006F08F0, DECOMP_LEAF)
DECOMP_EXPORT(006F1550, Auto_006F1550, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006F4610, Auto_006F4610, DECOMP_LEAF)
DECOMP_EXPORT(006F4668, Auto_006F4668, DECOMP_LEAF)
DECOMP_EXPORT(006F6608, Auto_006F6608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006F6690, Auto_006F6690, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006FE2F8, Auto_006FE2F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006FEA18, Auto_006FEA18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007000F0, Auto_007000F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007000F8, Auto_007000F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00700148, Auto_00700148, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007001D8, Auto_007001D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007001E0, Auto_007001E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007001E8, Auto_007001E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00700918, Auto_00700918, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00703D80, Auto_00703D80, DECOMP_LEAF)
DECOMP_EXPORT(00704F50, Auto_00704F50, DECOMP_LEAF)
DECOMP_EXPORT(00704F90, Auto_00704F90, DECOMP_LEAF)
DECOMP_EXPORT(00704FD0, Auto_00704FD0, DECOMP_LEAF)
DECOMP_EXPORT(00704FE8, Auto_00704FE8, DECOMP_LEAF)
DECOMP_EXPORT(00705040, Auto_00705040, DECOMP_LEAF)
DECOMP_EXPORT(007071A8, Auto_007071A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007071B0, Auto_007071B0, DECOMP_LEAF | DECOMP_PURE)
