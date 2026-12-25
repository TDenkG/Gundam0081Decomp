// auto_00090000.cpp -- functions 0x00090000-0x00110000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_00095C10()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D765D0u)))));
}

uint32_t Auto_00095C1C()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D765D0u))))))) >> 0x1f)));
    return (((uint32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D765D0u)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
}

uint32_t Auto_00095C44(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x54))))) & 1);
}

void Auto_00095DC8()
{
    wr32(((uint32_t)(rd32(0x00D765FCu))), (uint32_t)(((uint32_t)(rd32(0x00D765D4u)))));
    return;
}

uint64_t Auto_00097DB8(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    int8_t cVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D766B0u)));
    cVar2 = ((int8_t)rd8(param_2));
    while ((cVar2 != '\0'))
    {
        if (((((uint16_t)rd16(((uint32_t)(((cVar2 * 2) + ((int32_t)rd32(puVar1))))))) & 0x10) != 0))
        {
            cVar2 = ((int8_t)((cVar2 + (-(0x20)))));
        }
        wr8(param_1, (uint8_t)(cVar2));
        param_2 = ((uint32_t)((param_2) + (uint32_t)(1)));
        param_1 = ((uint32_t)((param_1) + (uint32_t)(1)));
        cVar2 = ((int8_t)rd8(param_2));
    }
    wr8(param_1, (uint8_t)('\0'));
    return ((uint64_t)(1));
}

uint32_t Auto_00097EA8(int32_t param_1, int32_t param_2)
{
    return (((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) & 0xfffffffcu) + param_1) + (param_2 * 0x50));
}

uint32_t Auto_00097ED0(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))) & 0xfffffffcu) + param_1);
}

void Auto_00098260()
{
    return;
}

uint64_t Auto_000982AC()
{
    return ((uint64_t)(0));
}

int32_t Auto_000982B4(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    puVar1 = ((uint32_t)((param_1 + 0xb0)));
    iVar3 = 0;
    lVar4 = ((int64_t)(0x100));
    iVar2 = (-(1));
    while (1)
    {
        if (((((uint32_t)rd32(puVar1)) & 3) == 0))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x311c))))) < 0))
            {
                wr32(((uint32_t)((param_1 + 0x311c))), (uint32_t)(iVar3));
            }
        }
        else
        {
            if ((((((uint32_t)rd32(puVar1)) & 3) == 1) && (((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)))) == param_2)))
            {
                iVar2 = iVar3;
            }
        }
        if (((-(1)) < iVar2))
        {
            break;
        }
        iVar3 = (iVar3 + 1);
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((0xc) * 4u)));
        lVar4 = (lVar4 + (-(1)));
        if ((lVar4 == 0))
        {
            return iVar2;
        }
    }
    return iVar2;
}

int32_t Auto_00098334(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x311c)))));
    if ((iVar2 < 0))
    {
        piVar3 = ((uint32_t)((param_1 + 0xb0)));
        iVar2 = 0;
        lVar4 = ((int64_t)(0x100));
        do
        {
            iVar1 = ((int32_t)rd32(piVar3));
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((0xc) * 4u)));
            if ((iVar1 == 0))
            {
                return iVar2;
            }
            iVar2 = (iVar2 + 1);
            lVar4 = (lVar4 + (-(1)));
        }
        while ((lVar4 != 0));
        iVar2 = (-(1));
    }
    else
    {
        wr32(((uint32_t)((param_1 + 0x311c))), (uint32_t)(0xffffffffu));
    }
    return iVar2;
}

uint32_t Auto_00098384(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x311c)))));
    if (((-(1)) < iVar1))
    {
        wr32(((uint32_t)((param_1 + 0x311c))), (uint32_t)(0xffffffffu));
        return ((uint32_t)(((param_1 + (iVar1 * 0x30)) + 0xb0)));
    }
    lVar3 = ((int64_t)(0x100));
    piVar2 = ((uint32_t)((param_1 + 0xb0)));
    do
    {
        if ((((int32_t)rd32(piVar2)) == 0))
        {
            return piVar2;
        }
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((0xc) * 4u)));
    }
    while ((lVar3 != 0));
    return ((uint32_t)(0x0));
}

uint64_t Auto_000983E0(uint64_t param_1, uint64_t param_2)
{
    return ((param_2 >> 0x10) & 0xff);
}

uint32_t Auto_0009B168(double param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    uint32_t uVar1 = 0;
    if ((param_4 == 0))
    {
        wrf(((uint32_t)((param_2 + 0x20))), (float)(((float)(param_1))));
        wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x24))))) & 0xfffffffeu)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
        wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(param_3));
        return uVar1;
    }
    wrf(((uint32_t)((param_2 + 0x20))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x24))))) | 1)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(param_3));
    return uVar1;
}

void Auto_0009C2AC(uint32_t param_1, int32_t param_2, uint64_t param_3)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((((param_2 + ((int32_t)(((param_3 & 0xffffffffu) << 2)))) + ((int32_t)(((param_3 & 0xffffffffu) << 4)))) + 0x1c)))));
    wr32(param_1, (uint32_t)(iVar1));
    if ((iVar1 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) + 1)));
    return;
}

uint32_t Auto_0009F7BC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_2 * 8) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) + 0x14))))))))));
}

void Auto_0009F7D8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D768A4u)));
    puVar1 = ((uint32_t)(rd32(0x00D768A0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0009FC5C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D768A4u)));
    puVar1 = ((uint32_t)(rd32(0x00D768A0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000A0E00(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D76930u)));
    puVar1 = ((uint32_t)(rd32(0x00D7692Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000A108C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D76930u)));
    puVar1 = ((uint32_t)(rd32(0x00D7692Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint8_t Auto_000A1304(int32_t param_1)
{
    return ((uint8_t)((3 < ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
}

void Auto_000A142C(double param_1)
{
    wrf(((uint32_t)(rd32(0x00D7696Cu))), (float)(((float)(param_1))));
    return;
}

double Auto_000A1438()
{
    return ((double)(rdf(((uint32_t)(rd32(0x00D7696Cu))))));
}

uint32_t Auto_000A29D0()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D769DCu))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D769DCu)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_000A29F4()
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D769DCu) + 4)))));
    uVar2 = ((uint32_t)((((int32_t)((uVar1 ^ 1))) >> 0x1f)));
    return ((uint32_t)(((1 - (((int32_t)((uVar2 - ((uVar2 ^ uVar1) ^ 1)))) >> 0x1f)) & (((int32_t)((-((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)))))) >> 0x1f))));
}

uint32_t Auto_000A2A34()
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((1 < ((uint32_t)rd32(((uint32_t)((rd32(0x00D769DCu) + 4)))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D769DCu) + 4)))));
    }
    return uVar1;
}

int32_t Auto_000A2A54()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D769DCu) + 8)))))));
}

int64_t Auto_000A2A64()
{
    return ((int64_t)((ZEXT48(rd32(0x00D769DCu)) + 0x10)));
}

uint64_t Auto_000A2A7C()
{
    return ((uint64_t)(5));
}

void Auto_000A2A84()
{
    return;
}

void Auto_000A2A88(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D769DCu)));
    wr32(param_1, (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000A2B48()
{
    return;
}

void Auto_000A2B4C(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D769DCu)));
    if ((((int32_t)rd32(param_2)) == 0))
    {
        wr32(param_1, (uint32_t)(0xfffffffcu));
        wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(0xfffffffcu));
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(1));
    wr32(param_3, (uint32_t)(iVar1));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000A2B94(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D769DCu)));
    puVar3 = ((uint32_t)((rd32(0x00D769DCu) + 0x5ac)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x5a8)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000A2BD0()
{
    return;
}

void Auto_000A2BD4(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D769DCu)));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0x10001))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(param_3, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000A2BFC()
{
    return;
}

void Auto_000A2C00(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)(2))));
    if ((((int32_t)rd32(param_2)) == 1))
    {
        wr32(((uint32_t)((rd32(0x00D769DCu) + 8))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    wr32(((uint32_t)((rd32(0x00D769DCu) + 8))), (uint32_t)(0xfffffffeu));
    return;
}

void Auto_000A2F44(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D769DCu)));
    puVar3 = ((uint32_t)((rd32(0x00D769DCu) + 0x6f8)));
    puVar2 = ((uint32_t)((rd32(0x00D769DCu) + 0x10)));
    wr32(param_1, (uint32_t)(rd32(0x00D76A3Cu)));
    wr8(puVar2, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x11) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x12) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x13) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x14) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x15) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x16) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x17) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x18) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x19) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x20) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x21) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x22) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x23) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x24) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x25) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x26) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x27) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x28) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x29) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x717) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(puVar3, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6f9) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fa) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fb) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fc) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fd) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fe) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6ff) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x700) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x701) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x702) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x703) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x704) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x705) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x706) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x707) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x708) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x709) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x710) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x711) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x712) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x713) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x714) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x715) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x716) * 1u)), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_000A3068(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D769DCu)));
    puVar3 = ((uint32_t)((rd32(0x00D769DCu) + 0x6f8)));
    puVar2 = ((uint32_t)((rd32(0x00D769DCu) + 0x10)));
    wr32(param_1, (uint32_t)(rd32(0x00D76A3Cu)));
    wr8(puVar2, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x11) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x12) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x13) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x14) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x15) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x16) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x17) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x18) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x19) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x1f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x20) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x21) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x22) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x23) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x24) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x25) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x26) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x27) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x28) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x29) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x717) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x2f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(puVar3, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6f9) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fa) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fb) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fc) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fd) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6fe) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x6ff) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x700) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x701) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x702) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x703) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x704) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x705) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x706) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x707) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x708) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x709) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x70f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x710) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x711) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x712) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x713) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x714) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x715) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x716) * 1u)), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_000A5978(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D76A3Cu)));
    return;
}

void Auto_000A5984(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D76A3Cu)));
    return;
}

void Auto_000A5C34(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_000A5C40()
{
    return;
}

void Auto_000A5D04()
{
    return;
}

void Auto_000A6BE4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x34))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x35))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x36))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x37))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x38))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x39))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x40))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x41))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x42))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x43))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x44))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x45))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x46))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x47))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x48))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x49))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x53))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x50))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x51))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x52))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x54))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x55))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x56))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x60))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x61))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x62))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 99))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 100))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x65))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x66))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x67))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x68))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x69))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x70))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x71))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x72))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x73))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x74))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x75))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x76))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x77))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x7f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x78))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x79))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x7a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x7b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x7c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x7d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x7e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x80))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x81))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x82))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x83))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x84))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x85))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x86))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x87))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x88))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x89))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x8a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x8b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x8c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x8d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x8e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x8f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x90))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x91))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x92))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x93))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x94))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x95))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x96))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x97))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x98))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x99))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0xa0))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x9a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x9b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x9c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x9d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x9e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x9f))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_000AB774()
{
    return;
}

int32_t Auto_000AB778()
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    iVar1 = 0;
    lVar3 = ((int64_t)(5));
    piVar2 = ((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D76CA4u) + 4))))) + 0xe44)));
    while (((((int32_t)rd32(((uint32_t)((rd32(0x00D76CA4u) + 4))))) == 0) || (((int32_t)rd32(piVar2)) != 0)))
    {
        iVar1 = (iVar1 + 1);
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((3) * 4u)));
        if ((lVar3 == 0))
        {
            return (-(1));
        }
    }
    return iVar1;
}

void Auto_000AD234(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x60))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint32_t Auto_000AD240(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))
    {
        iVar1 = ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) * 0x100) + ((int32_t)rd32(((uint32_t)(rd32(0x00D76CF8u))))));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_000AD268(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76CFCu))))) != 0))
    {
        if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
        {
            return ((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D76CFCu))))) + (((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) * 0xc)) + 0xe40)));
        }
    }
    return ((uint32_t)(0));
}

void Auto_000AE1DC()
{
    return;
}

void Auto_000AE1E0()
{
    return;
}

uint32_t Auto_000AE224(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
}

void Auto_000AE528(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38))), (uint32_t)(((uint32_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(4) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(5) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(6) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(7) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(9) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(10) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xb) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xc) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xd) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xe) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xf) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x10) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x11) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x12) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x13) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x14) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x15) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x16) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x17) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x18) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x19) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1e) * 1u)), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_000AE910(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38))), (uint32_t)(((uint32_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(4) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(5) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(6) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(7) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(9) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(10) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xb) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xc) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xd) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xe) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xf) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x10) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x11) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x12) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x13) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x14) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x15) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x16) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x17) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x18) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x19) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1e) * 1u)), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_000AF294(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x20))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x21))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x54))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x55))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_000AF2EC()
{
    return;
}

void Auto_000AF2F0()
{
    return;
}

void Auto_000AF2F4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(2))));
    return;
}

uint32_t Auto_000B124C()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D76E18u)))));
}

void Auto_000B1258()
{
    wr32(((uint32_t)(rd32(0x00D76E18u))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000B1268()
{
    wr32(((uint32_t)(rd32(0x00D76E18u))), (uint32_t)(((uint32_t)(0))));
    return;
}

int32_t Auto_000B1278(int32_t param_1)
{
    int16_t sVar1 = 0;
    uint32_t psVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    psVar2 = ((uint32_t)((param_1 + 0xc)));
    iVar3 = 0;
    lVar4 = ((int64_t)(0x80));
    do
    {
        sVar1 = ((int16_t)rd16(psVar2));
        psVar2 = ((uint32_t)((psVar2) + (uint32_t)((0x1c) * 2u)));
        if ((sVar1 < 1))
        {
            return iVar3;
        }
        iVar3 = (iVar3 + 1);
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return (-(1));
}

void Auto_000B2178(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_000B218C()
{
    return;
}

void Auto_000B2190()
{
    return;
}

void Auto_000B2194()
{
    return;
}

void Auto_000B40F8()
{
    return;
}

void Auto_000B40FC()
{
    return;
}

void Auto_000B4100(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_000B4110(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x2c))))) == 3))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x11))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0xf))));
    return;
}

void Auto_000B4134(int32_t param_1)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x22))))) == '\0'))
    {
        return;
    }
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x29))))) == '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0x2a))))) == '\0')))
    {
        wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(3))));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x22))));
        wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)(((uint32_t)(3))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x17))));
    return;
}

int32_t Auto_000B4238()
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    for (iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D76F1Cu))))); (iVar1 != 0); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x808))))))
    {
        iVar2 = (iVar2 + 1);
    }
    return iVar2;
}

int32_t Auto_000B4360(uint32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int64_t lVar3 = 0;
    int32_t iVar4 = 0;
    iVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D76F1Cu)))));
    if ((iVar1 != 0))
    {
        lVar3 = ((int64_t)(0));
        do
        {
            puVar2 = ((uint32_t)((iVar1 + 0x800)));
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x808)))));
            lVar3 = ((int64_t)((lVar3 + (((((uint64_t)(((uint32_t)rd32(puVar2)))) + 0x3ff) & 0xffffffffu) >> 10))));
            iVar4 = ((int32_t)(lVar3));
        }
        while ((iVar1 != 0));
    }
    return (((int32_t)rd32(param_1)) - ((iVar4 + ((int32_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D76F1Cu) + 4))))))) + 0x3ff) & 0xffffffffu) >> 10)))) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
}

void Auto_000B8BA0()
{
    return;
}

void Auto_000B8F80()
{
    return;
}

void Auto_000B8F84(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7700Cu)));
    return;
}

void Auto_000B8F90(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7700Cu)));
    return;
}

void Auto_000B9320(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7700Cu)));
    return;
}

void Auto_000B932C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7700Cu)));
    return;
}

void Auto_000B9904()
{
    return;
}

uint32_t Auto_000B9B34(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_1 ^ 0x75))) >> 0x1f)));
    return (((((uVar1 ^ param_1) ^ 0x75) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_000B9B54(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_1 ^ 0xa7))) >> 0x1f)));
    return (((((uVar1 ^ param_1) ^ 0xa7) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_000BB458()
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u))))) != 0))
    {
        iVar1 = (((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u))))) + 0x18);
    }
    return ((uint8_t)((rdf(0x00D77100u) < rdf(((uint32_t)((iVar1 + 8)))))));
}

void Auto_000BBA8C(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    lVar4 = ((int64_t)(8));
    puVar3 = ((uint32_t)((param_1 + 0x34)));
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    do
    {
        puVar2 = ((uint32_t)((puVar3) + (uint32_t)((-(4)))));
        wr8(puVar3, (uint8_t)(((uint8_t)(0))));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)(8)));
        wr32(puVar2, (uint32_t)(0xffffffffu));
        puVar1 = ((uint32_t)(rd32(0x00D77120u)));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(3))));
    wr64(((uint32_t)((param_1 + 0x78))), (uint64_t)(((uint64_t)(0xffffffffu))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(0xffffffffu));
    return;
}

uint64_t Auto_000BBB0C()
{
    return ((uint64_t)(0));
}

uint8_t Auto_000BBB14(int32_t param_1)
{
    return ((uint8_t)((((int64_t)rd64(((uint32_t)((param_1 + 0x78))))) != 0xffffffffu)));
}

void Auto_000BCAC4()
{
    return;
}

void Auto_000BF174(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) | 0x100)));
    return;
}

void Auto_000BF338(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) & 0xffdfffffu) | 0x8000000)));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf8)))))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xfc)))))));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000BF374(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) | 0x10000000)));
    return;
}

void Auto_000BF384(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) | 0x20000000)));
    return;
}

void Auto_000BF5DC()
{
    return;
}

uint32_t Auto_000BF5E0(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xdc))))) * 0x10) + 0xe0) + ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))));
}

uint32_t Auto_000BF600(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xdc))))) * 0x10) + 0x110) + ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))));
}

uint32_t Auto_000C710C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))));
}

uint32_t Auto_000C7114(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x348)))));
}

uint8_t Auto_000C711C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x34d)))));
}

uint8_t Auto_000C7124(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x34c)))));
}

void Auto_000C712C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x34c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x34d))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000C7144(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x304))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x340))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x308))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x310))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x314))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x318))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x31c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 800))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x324))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x328))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x32c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x330))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x338))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x33c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000C8A9C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77408u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000C8AC0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77408u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_000C8AE4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint32_t Auto_000C8AEC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint8_t Auto_000C8AF4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xc)))));
}

uint8_t Auto_000C8AFC(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xd)))));
}

void Auto_000C8B04()
{
    return;
}

void Auto_000C8B08(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7740Cu)));
    return;
}

void Auto_000C936C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0xd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_000C946C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    uVar6 = ((uint32_t)(0));
    iVar7 = (param_1 + 0x50);
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xc))))) != '\0'))
    {
        uVar6 = ((uint32_t)(1));
        if (((((uint32_t)rd32(param_3)) & 2) == 0))
        {
            iVar7 = (param_1 + 0x10);
            uVar4 = (((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x40))))));
        }
        else
        {
            uVar4 = (((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x80))))));
        }
        if ((2 < uVar4))
        {
            uVar4 = (uVar4 - 3);
        }
        puVar5 = ((uint32_t)((iVar7 + (uVar4 * 0x10))));
        uVar1 = ((uint32_t)rd32(puVar5));
        uVar2 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u))));
        wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(3) * 4u))))));
        wr32(param_2, (uint32_t)(uVar1));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
    }
    return uVar6;
}

void Auto_000C98C4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7740Cu)));
    return;
}

double Auto_000C98D0(int32_t param_1)
{
    if ((param_1 == 0))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7746Cu))))) + 0x40))))));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7746Cu))))) + 0x38))))));
}

uint32_t Auto_000C98F8(uint32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D77470u) + ((((param_1 * 0x20) + ((param_1 & 0x1fffffff) * (-(8)))) + param_2) * 4))))));
}

int32_t Auto_000C991C(int32_t param_1)
{
    return (param_1 + 5);
}

double Auto_000CA2EC()
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7746Cu))))) + 0x38))))));
}

double Auto_000CA2FC()
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7746Cu))))) + 0x40))))));
}

void Auto_000CAD9C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D774E8u)));
    wrf(param_1, (float)((rdf(param_1) + rdf(((uint32_t)(rd32(0x00D774E8u)))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) + rdf(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) + rdf(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    return;
}

uint32_t Auto_000CB3D8()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D77514u)))));
}

uint32_t Auto_000CB3E4(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D77518u) + (param_2 * 4)))))) * 0x1c))));
}

uint32_t Auto_000CB4B4(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((rd32(0x00D77518u) + (param_2 * 4)))))) * 0x1c) + param_1) + 0xed4)));
}

uint32_t Auto_000CB4E0(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((rd32(0x00D77518u) + (param_2 * 4)))))) * 0x10) + param_1) + 0x5d54)));
}

uint32_t Auto_000CB504(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D77518u) + (param_2 * 4)))))) * 0x28)) + 0x5d90)));
}

uint32_t Auto_000CB530(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0xa80) + ((int32_t)rd32(((uint32_t)((param_1 + 0x38))))))));
}

uint8_t Auto_000D5C38()
{
    return ((uint8_t)((rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D77670u))))) + 0x44)))) == rdf(0x00D77674u))));
}

void Auto_000D5C60()
{
    return;
}

void Auto_000D5EE8()
{
    return;
}

void Auto_000D5EEC()
{
    return;
}

void Auto_000D5FA0()
{
    return;
}

void Auto_000D9D10(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    int32_t iVar7 = 0;
    int64_t lVar8 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D77840u)));
    lVar8 = ((int64_t)(0x40));
    iVar7 = 0;
    wr32(((uint32_t)((param_1 + 0x300))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar5 = (iVar7 * 0x20);
        uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))));
        iVar7 = (iVar7 + 1);
        uVar3 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0xc)))));
        puVar6 = ((uint32_t)(((param_1 + iVar5) + 0x310)));
        wr32(puVar6, (uint32_t)(((uint32_t)rd32(puVar4))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
        wr32(((uint32_t)((puVar6) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((puVar6) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
        wr32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((puVar6) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
        lVar8 = (lVar8 + (-(1)));
    }
    while ((lVar8 != 0));
    return;
}

void Auto_000D9E24(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x300))))) < 0x10))
    {
        wr32(((uint32_t)(((param_1 + (((uint32_t)rd32(((uint32_t)((param_1 + 0x300))))) * 0x30)) + 0x10))), (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x300))))) * 0x30)) + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x300))))) * 0x30)) + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x300))))) * 0x30)))), (uint32_t)(param_2));
        wr32(((uint32_t)((param_1 + 0x300))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x300))))) + 1)));
        return;
    }
    return;
}

uint32_t Auto_000DAF48(int32_t param_1)
{
    return ((uint32_t)(((((((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) * 0xa0) + (((((int32_t)rd32(((uint32_t)((param_1 + 0x58))))) * 0xa0) + 0x1c) * 2)) + (((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) * 0x60)) + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x50)) + (((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) * 0xf0)) + 0xe00)));
}

void Auto_000DD388()
{
    return;
}

uint32_t Auto_000DD574(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(((param_2 & 0xffff) * 4)));
    uVar1 = ((uint32_t)(0));
    if ((((param_2 & 0xffff) < 0x54) && (((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x330))))) == param_2)))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x90)))));
    }
    return uVar1;
}

uint64_t Auto_000DD5B4(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t uVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 != 0))
    {
        piVar3 = ((uint32_t)((param_1 + 0x1e0)));
        lVar5 = ((int64_t)(0x54));
        uVar2 = ((uint64_t)(0));
        do
        {
            iVar1 = ((int32_t)rd32(piVar3));
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
            if ((iVar1 == 0))
            {
                uVar4 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x8c))))) + 1)));
                wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(uVar4));
                if (((uVar4 & 0xffff) == 0))
                {
                    iVar1 = ((int32_t)(((uVar2 & 0xffffffffu) << 2)));
                    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(1))));
                    uVar2 = (uVar2 | 0x10000);
                    wr32(((uint32_t)(((param_1 + iVar1) + 0x480))), (uint32_t)(((int32_t)(uVar2))));
                    wr32(((uint32_t)(((param_1 + iVar1) + 0x1e0))), (uint32_t)(param_2));
                }
                else
                {
                    iVar1 = ((int32_t)(((uVar2 & 0xffffffffu) << 2)));
                    uVar2 = (((((uint64_t)(uVar4)) & 0xffff) << 0x10) | uVar2);
                    wr32(((uint32_t)(((param_1 + iVar1) + 0x480))), (uint32_t)(((int32_t)(uVar2))));
                    wr32(((uint32_t)(((param_1 + iVar1) + 0x1e0))), (uint32_t)(param_2));
                }
                return (uVar2 & 0xffffffffu);
            }
            lVar5 = (lVar5 + (-(1)));
            uVar2 = (uVar2 + 1);
        }
        while ((lVar5 != 0));
    }
    return ((uint64_t)(0));
}

uint64_t Auto_000DD670(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t uVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 != 0))
    {
        piVar3 = ((uint32_t)((param_1 + 0x90)));
        lVar5 = ((int64_t)(0x54));
        uVar2 = ((uint64_t)(0));
        do
        {
            iVar1 = ((int32_t)rd32(piVar3));
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
            if ((iVar1 == 0))
            {
                uVar4 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x88))))) + 1)));
                wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(uVar4));
                if (((uVar4 & 0xffff) == 0))
                {
                    iVar1 = ((int32_t)(((uVar2 & 0xffffffffu) << 2)));
                    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(1))));
                    uVar2 = (uVar2 | 0x10000);
                    wr32(((uint32_t)(((param_1 + iVar1) + 0x330))), (uint32_t)(((int32_t)(uVar2))));
                    wr32(((uint32_t)(((param_1 + iVar1) + 0x90))), (uint32_t)(param_2));
                }
                else
                {
                    iVar1 = ((int32_t)(((uVar2 & 0xffffffffu) << 2)));
                    uVar2 = (((((uint64_t)(uVar4)) & 0xffff) << 0x10) | uVar2);
                    wr32(((uint32_t)(((param_1 + iVar1) + 0x330))), (uint32_t)(((int32_t)(uVar2))));
                    wr32(((uint32_t)(((param_1 + iVar1) + 0x90))), (uint32_t)(param_2));
                }
                return (uVar2 & 0xffffffffu);
            }
            lVar5 = (lVar5 + (-(1)));
            uVar2 = (uVar2 + 1);
        }
        while ((lVar5 != 0));
    }
    return ((uint64_t)(0));
}

uint32_t Auto_000DD92C(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(((param_2 & 0xffff) * 4)));
    uVar1 = ((uint32_t)(0));
    if ((((param_2 & 0xffff) < 0x54) && (((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x480))))) == param_2)))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x1e0)))));
    }
    return uVar1;
}

uint32_t Auto_000DDA54(uint32_t param_1)
{
    return ((uint32_t)((((((((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)))) * 3) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u))))) * 4) + (((int32_t)rd32(param_1)) * 0x360)) + (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)))) * 0xa0)) + (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)))) * 3) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u))))) * 4)) + 0x5d0)));
}

void Auto_000DF4B0(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x5c))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint32_t Auto_000DFEA4()
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D77A44u)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x88)))));
    iVar3 = 0;
    if ((iVar2 != 0))
    {
        iVar3 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x54)))));
        wr32(((uint32_t)((iVar1 + 0x88))), (uint32_t)(iVar3));
        if ((iVar3 != 0))
        {
            wr32(((uint32_t)((iVar3 + 0x50))), (uint32_t)(((uint32_t)(0))));
        }
        iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x84)))));
        if ((iVar3 != 0))
        {
            wr32(((uint32_t)((iVar3 + 0x54))), (uint32_t)(iVar2));
        }
        wr32(((uint32_t)((iVar2 + 0x50))), (uint32_t)(iVar3));
        wr32(((uint32_t)((iVar2 + 0x54))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar1 + 0x84))), (uint32_t)(iVar2));
        if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x80))))) == 0))
        {
            wr32(((uint32_t)((iVar1 + 0x80))), (uint32_t)(iVar2));
        }
        wr32(((uint32_t)((iVar1 + 0x78))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 0x78))))) + 1)));
        iVar3 = iVar2;
    }
    return ((uint32_t)(iVar3));
}

void Auto_000DFF34(uint64_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D77A44u)));
    if ((param_2 == 0))
    {
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x50)))));
    wr32(((uint32_t)((param_2 + 0x40))), (uint32_t)(((uint32_t)(0))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x54)))));
    wr32(((uint32_t)((param_2 + 0x44))), (uint32_t)(((uint32_t)(0))));
    iVar3 = ((int32_t)rd32(puVar5));
    if ((iVar1 == 0))
    {
        wr32(((uint32_t)((iVar3 + 0x80))), (uint32_t)(iVar2));
    }
    else
    {
        wr32(((uint32_t)((iVar1 + 0x54))), (uint32_t)(iVar2));
    }
    if ((iVar2 == 0))
    {
        iVar4 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x7c)))));
        wr32(((uint32_t)((iVar3 + 0x84))), (uint32_t)(iVar1));
    }
    else
    {
        wr32(((uint32_t)((iVar2 + 0x50))), (uint32_t)(iVar1));
        iVar4 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x7c)))));
    }
    if ((iVar4 == param_2))
    {
        wr32(((uint32_t)((iVar3 + 0x7c))), (uint32_t)(iVar2));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x88)))));
    if ((iVar1 != 0))
    {
        wr32(((uint32_t)((iVar1 + 0x50))), (uint32_t)(param_2));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x78)))));
    wr32(((uint32_t)((param_2 + 0x54))), (uint32_t)(iVar1));
    wr32(((uint32_t)((param_2 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar3 + 0x78))), (uint32_t)((iVar2 + (-(1)))));
    wr32(((uint32_t)((iVar3 + 0x88))), (uint32_t)(param_2));
    return;
}

double Auto_000E0EA4()
{
    return ((double)(rdf(0x00D77B08u)));
}

void Auto_000E3EBC()
{
    return;
}

void Auto_000E3EC0(int32_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr8(((uint32_t)((param_1 + 0x30))), (uint8_t)(((uint8_t)(0))));
    if (((((int32_t)rd32(((uint32_t)((param_2 + 8))))) == 2) || (((int32_t)rd32(((uint32_t)((param_2 + 8))))) == 6)))
    {
        wr8(((uint32_t)((param_1 + 0x30))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    wr8(((uint32_t)((param_1 + 0x30))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_000E3F48()
{
    return;
}

double Auto_000E3F4C()
{
    return ((double)(rdf(0x00D77BB8u)));
}

void Auto_000E3FC0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77BC0u)));
    return;
}

void Auto_000E3FCC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D77BC4u)));
    puVar1 = ((uint32_t)(rd32(0x00D77BB4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_000E4034(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D77BC4u)));
    puVar1 = ((uint32_t)(rd32(0x00D77BB4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_000E4184(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77BC0u)));
    return;
}

uint64_t Auto_000E577C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x80))), (uint8_t)(((uint8_t)(0))));
    return ((uint64_t)(1));
}

void Auto_000E592C()
{
    return;
}

void Auto_000E6D8C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(param_2));
    return;
}

void Auto_000E6D94(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(param_2));
    return;
}

void Auto_000E6D9C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(param_2));
    return;
}

void Auto_000E6DA4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(param_2));
    return;
}

void Auto_000E7710(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CC8u)));
    return;
}

void Auto_000E771C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CC8u)));
    return;
}

void Auto_000EA9E8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr8(((uint32_t)((param_1 + 0x67c))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x660))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x664))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x668))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x678))), (uint32_t)(param_3));
    return;
}

void Auto_000EAA14(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr8(((uint32_t)((param_1 + 0x448))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x3e0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x3e4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 1000))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x444))), (uint32_t)(param_3));
    return;
}

void Auto_000EBA40(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D70u)));
    return;
}

void Auto_000EBA4C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D70u)));
    return;
}

uint32_t Auto_000ED0C4(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x3c)))))));
    wr8(((uint32_t)((param_1 + 0x40))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x40)))))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x50)))))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x54)))))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x58)))))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x5c)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x60)))));
    wr8(((uint32_t)((param_1 + 100))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 100)))))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x70)))))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x78)))))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x7c)))))));
    return ((uint32_t)(param_1));
}

void Auto_000EEF9C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x318))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x6a1)))))));
    wr8(((uint32_t)((param_1 + 0x319))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x6a2)))))));
    wr32(((uint32_t)((param_1 + 0x2f0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x670)))))));
    wr32(((uint32_t)((param_1 + 0x2f4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x674)))))));
    wr32(((uint32_t)((param_1 + 0x2f8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x678)))))));
    wr32(((uint32_t)((param_1 + 0x2fc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x67c)))))));
    wr32(((uint32_t)((param_1 + 0x314))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x680)))))));
    return;
}

uint32_t Auto_000EF218(int32_t param_1, int32_t param_2)
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x3c)))))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))))));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x44)))))));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x48)))))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x4c)))))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x50)))))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x54)))))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x58)))))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x5c)))))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x60)))))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 100)))))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x68)))))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x6c)))))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x70)))))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x80)))))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x84)))))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x88)))))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x8c)))))));
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_2 + 0x90)))));
    uVar2 = ((uint8_t)rd8(((uint32_t)((param_2 + 0x91)))));
    wr8(((uint32_t)((param_1 + 0x92))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x92)))))));
    wr8(((uint32_t)((param_1 + 0x90))), (uint8_t)(uVar1));
    wr8(((uint32_t)((param_1 + 0x91))), (uint8_t)(uVar2));
    return ((uint32_t)(param_1));
}

void Auto_000F0144(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5)
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D77EE4u))))) == 0))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) < 0x400))
    {
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x20))), (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x30))), (uint32_t)(((uint32_t)rd32(param_4))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(2) * 4u))))));
        wr8(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x40))), (uint8_t)(param_5));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 1)));
        return;
    }
    return;
}

void Auto_000F0320(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77EE8u)));
    return;
}

void Auto_000F032C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77EE8u)));
    return;
}

void Auto_000F0368(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77ED8u)));
    return;
}

void Auto_000F0374(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77ED8u)));
    return;
}

void Auto_000F0680(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    param_2 = (param_2 * 0x40);
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x10)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x14)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x18)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x1c)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x20)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x24)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x28)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x2c)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x30)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x34)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x38)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x3c)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x40)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x44)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x48)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x4c)))))));
    return;
}

void Auto_000F081C(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    param_2 = (param_2 * 0x40);
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x10)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x14)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x18)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x20)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x24)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x28)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x30)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x34)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x38)))))));
    wr8(((uint32_t)((param_3) + (uint32_t)((0xc) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x40)))))));
    return;
}

void Auto_000F0940(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D77EE4u))))) == 0))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) < 0x800))
    {
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x20))), (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x30))), (uint32_t)(((uint32_t)rd32(param_4))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(3) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x40))), (uint32_t)(((uint32_t)rd32(param_5))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x40)) + 0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(3) * 4u))))));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 1)));
        return;
    }
    return;
}

void Auto_000F19D0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77F50u)));
    return;
}

void Auto_000F19DC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77F50u)));
    return;
}

void Auto_000F1A18(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77F40u)));
    return;
}

void Auto_000F1A24(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77F40u)));
    return;
}

int32_t Auto_000F26E0(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    param_2 = (param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1290))))));
    if ((0x1f < param_2))
    {
        param_2 = (param_2 + (-(0x20)));
    }
    if ((param_2 < 0))
    {
        param_2 = (param_2 + 0x20);
    }
    if ((((int8_t)rd8(((uint32_t)(((param_1 + (param_2 * 0x80)) + 4))))) != '\0'))
    {
        iVar1 = ((param_1 + (param_2 * 0x80)) + 4);
    }
    return iVar1;
}

void Auto_000F2768(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77FB0u)));
    return;
}

void Auto_000F2774(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77FB0u)));
    return;
}

void Auto_000F28F8(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    param_3 = (param_3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1290))))));
    if ((0x1f < param_3))
    {
        param_3 = (param_3 + (-(0x20)));
    }
    if ((param_3 < 0))
    {
        param_3 = (param_3 + 0x20);
    }
    param_3 = (param_3 * 0x10);
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_3) + 0x1090)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_3) + 0x1094)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_3) + 0x1098)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_3) + 0x109c)))))));
    return;
}

void Auto_000F2C10(double param_1, int32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5, uint64_t param_6, uint32_t param_7)
{
    wrf(((uint32_t)((param_2 + 0x20))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(param_7));
    wr32(((uint32_t)((param_2 + 0x10))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(param_5));
    wrf(((uint32_t)((param_2 + 0x24))), (float)(((float)(param_1))));
    param_3 = ((param_5 * param_4) + param_3);
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_2 + 8))), (uint32_t)(param_3));
    return;
}

void Auto_000F2C44(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    iVar2 = (iVar1 + param_2);
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < iVar2))
    {
        param_2 = (((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) - iVar1);
        iVar2 = (iVar1 + param_2);
    }
    if ((iVar2 < 0))
    {
        param_2 = (-(iVar1));
        iVar2 = 0;
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
    return;
}

void Auto_000F2C88(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    iVar2 = (iVar1 + param_2);
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) < iVar2))
    {
        param_2 = (((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) - iVar1);
        iVar2 = (iVar1 + param_2);
    }
    if ((iVar2 < 0))
    {
        param_2 = (-(iVar1));
        if ((param_2 == 0))
        {
            return;
        }
    }
    else
    {
        if ((param_2 == 0))
        {
            return;
        }
    }
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)((param_2 + iVar1)));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + (param_2 * ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))))));
    return;
}

uint8_t Auto_000F2CEC(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x24)))) <= rdf(0x00D77FE8u))));
}

void Auto_000F3124(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(rdf(0x00D78010u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7800Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    return;
}

void Auto_000F31C4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7800Cu)));
    return;
}

void Auto_000F31D0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7800Cu)));
    return;
}

void Auto_000F333C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(rdf(0x00D78010u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7800Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    return;
}

uint64_t Auto_000F3778()
{
    return ((uint64_t)(0));
}

void Auto_000F3780()
{
    return;
}

void Auto_000F3784()
{
    return;
}

uint8_t Auto_000F3788(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) != 2))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x14c)))));
    }
    return uVar1;
}

void Auto_000F37A8()
{
    return;
}

void Auto_000F37AC()
{
    return;
}

uint64_t Auto_000F37B0()
{
    return ((uint64_t)(0));
}

void Auto_000F37B8()
{
    return;
}

void Auto_000F37BC()
{
    return;
}

uint8_t Auto_000F37C0(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x14d)))));
    }
    return uVar1;
}

void Auto_000F37E0()
{
    return;
}

void Auto_000F37E4()
{
    return;
}

void Auto_000F4014(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78074u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000F4040(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78074u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000F4320(double param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    wrf(((uint32_t)((((param_3 * 0x10) + ((int32_t)rd32(((uint32_t)(((param_4 * 4) + ((int32_t)rd32(((uint32_t)((param_2 + 4))))))))))) + 4))), (float)(((float)(param_1))));
    return;
}

void Auto_000F509C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D780B0u)));
    lVar3 = ((int64_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    iVar2 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x10))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
        iVar2 = (iVar2 + 0x10);
    }
    while ((lVar3 != 0));
    return;
}

void Auto_000F50E8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D780B0u)));
    lVar3 = ((int64_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    iVar2 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x10))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
        iVar2 = (iVar2 + 0x10);
    }
    while ((lVar3 != 0));
    return;
}

int32_t Auto_000F5134(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(0x20));
    iVar2 = 0;
    while (1)
    {
        iVar1 = (param_1 + iVar3);
        iVar3 = (iVar3 + 0x10);
        if ((((((uint32_t)rd32(((uint32_t)((iVar1 + 0x10))))) & 1) != 0) && (((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))) == param_2)))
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

uint8_t Auto_000F5190(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint8_t bVar1 = 0;
    param_1 = (param_1 + (param_2 * 0x10));
    bVar1 = ((uint8_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 1) != 0)));
    if (bVar1)
    {
        wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    }
    return bVar1;
}

void Auto_000F56E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D780B0u)));
    return;
}

void Auto_000F56F4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D780B0u)));
    return;
}

void Auto_000F57E8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1f0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1f0))))) | 2)));
    return;
}

void Auto_000F57F8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x250))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x1f0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x1f0))))) | 8)));
    return;
}

void Auto_000F580C(int32_t param_1, uint8_t param_2, uint8_t param_3)
{
    wr8(((uint32_t)((param_1 + 0x255))), (uint8_t)(param_3));
    wr8(((uint32_t)((param_1 + 0x254))), (uint8_t)(param_2));
    return;
}

void Auto_000F5818(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x256))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_000F5820(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x1c8)))));
}

void Auto_000F5828()
{
    return;
}

void Auto_000F582C()
{
    return;
}

uint32_t Auto_000F5830(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x1f0))))) & 1);
}

void Auto_000F583C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x1c8))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint32_t Auto_000F5848(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        uVar1 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0x1f0))))) >> 1) & 1);
    }
    return uVar1;
}

void Auto_000F5868()
{
    return;
}

void Auto_000F5ECC(double param_1, int32_t param_2, uint8_t param_3, uint32_t param_4)
{
    wrf(((uint32_t)((param_2 + 0x298))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x282))), (uint8_t)(param_3));
    wr32(((uint32_t)((param_2 + 0x1f0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x1f0))))) | 0x80)));
    wr32(((uint32_t)((param_2 + 0x28c))), (uint32_t)(param_4));
    return;
}

void Auto_000F5EE8(double param_1, int32_t param_2, uint8_t param_3, uint32_t param_4)
{
    wrf(((uint32_t)((param_2 + 0x294))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x281))), (uint8_t)(param_3));
    wr32(((uint32_t)((param_2 + 0x1f0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x1f0))))) | 0x40)));
    wr32(((uint32_t)((param_2 + 0x288))), (uint32_t)(param_4));
    return;
}

void Auto_000F5F04(double param_1, int32_t param_2, uint8_t param_3, uint32_t param_4)
{
    wrf(((uint32_t)((param_2 + 0x290))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x280))), (uint8_t)(param_3));
    wr32(((uint32_t)((param_2 + 0x1f0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x1f0))))) | 0x20)));
    wr32(((uint32_t)((param_2 + 0x284))), (uint32_t)(param_4));
    return;
}

void Auto_000F5F20(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x1f0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1f0))))) | 0x10)));
    wr32(((uint32_t)((param_1 + 0x260))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x264))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x268))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x26c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x270))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1 + 0x274))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x278))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x27c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    return;
}

uint32_t Auto_000F6A7C(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) >> 2) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) >> 2) & 1);
}

uint32_t Auto_000F6AA4(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) >> 1) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) >> 1) & 1);
}

void Auto_000F6BB4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000F6BC0()
{
    return;
}

uint8_t Auto_000F6BC4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xd9)))));
}

void Auto_000F6BCC()
{
    return;
}

void Auto_000F6BD0()
{
    return;
}

uint32_t Auto_000F6BD4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        uVar1 = ((uint32_t)(((((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0xd9))))))) - 1) >> 0x3f)));
    }
    return uVar1;
}

void Auto_000F6BF8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000F6C04()
{
    return;
}

void Auto_000F7B88(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x3c0))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x37b))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint8_t Auto_000F7B98(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 3))
    {
        return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 300))))) <= rdf(0x00D7813Cu))));
    }
    return 0;
}

void Auto_000F7BDC()
{
    return;
}

void Auto_000F7BE0()
{
    return;
}

uint8_t Auto_000F7BE4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x378)))));
}

uint8_t Auto_000F7BEC(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x370)))) <= rdf(((uint32_t)((param_1 + 0x374)))))));
}

void Auto_000F7C10()
{
    return;
}

void Auto_000F7C14()
{
    return;
}

void Auto_000F7C18()
{
    return;
}

void Auto_000F7C1C()
{
    return;
}

uint8_t Auto_000F8618(int32_t param_1)
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    bVar1 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x37b))))) == '\0'))
    {
        bVar1 = ((uint8_t)((rdf(0x00D78160u) <= rdf(((uint32_t)((param_1 + 300)))))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x379))))) != '\0'))
    {
        bVar1 = 1;
    }
    bVar2 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) & 6) != 0))
    {
        bVar2 = bVar1;
    }
    return bVar2;
}

uint32_t Auto_000F91E8(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0xb90))))) >> 3) & 1);
}

void Auto_000F91F4()
{
    return;
}

uint32_t Auto_000F91F8(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0xb90))))) >> 2) & 1);
}

uint8_t Auto_000F96B8(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0x864))))) <= rdf(0x00D78190u))));
    }
    return 0;
}

uint32_t Auto_000FA930(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    iVar5 = ((int32_t)(((param_2 * 0x40) + ((param_2 & 0xfffffff) * (-(0x10))))));
    iVar6 = ((param_1 + iVar5) + 0x20);
    uVar7 = ((uint32_t)(0));
    if ((param_2 < 0x20))
    {
        wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar5) + 0x10)))))));
        wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar5) + 0x14)))))));
        wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar5) + 0x18)))))));
        wr32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar5) + 0x1c)))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar5) + 0x30)))));
        wr32(((uint32_t)((param_3) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar6 + 8)))))));
        uVar4 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar5) + 0x20)))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar6 + 4)))));
        uVar7 = (((uint32_t)rd32(((uint32_t)((iVar6 + 8))))) & 1);
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar6 + 0xc)))));
        wr32(((uint32_t)((param_3) + (uint32_t)(8) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(uVar4));
        wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(uVar3));
        wr32(((uint32_t)((param_3) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    }
    return uVar7;
}

int32_t Auto_000FA9E0(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    puVar3 = ((uint32_t)((param_1 + 0x28)));
    iVar4 = 0;
    lVar5 = ((int64_t)(0x20));
    while (1)
    {
        uVar1 = ((uint32_t)rd32(puVar3));
        puVar2 = ((uint32_t)((puVar3) + (uint32_t)(((-(2))) * 4u)));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((0xc) * 4u)));
        if ((((uVar1 & 1) != 0) && (((uint32_t)rd32(puVar2)) == param_2)))
        {
            break;
        }
        iVar4 = (iVar4 + 1);
        lVar5 = (lVar5 + (-(1)));
        if ((lVar5 == 0))
        {
            return (-(1));
        }
    }
    return iVar4;
}

uint8_t Auto_000FAA38(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((((int32_t)(((param_2 & 0xffffffffu) << 6))) - ((int32_t)(((param_2 & 0xffffffffu) << 4)))) + 0x20);
    bVar1 = ((uint8_t)(((((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 8))))) & 1) != 0)));
    if (bVar1)
    {
        wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + iVar2)))))));
    }
    return bVar1;
}

void Auto_000FAF58(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78200u)));
    return;
}

void Auto_000FB058(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78200u)));
    return;
}

void Auto_000FC43C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xd8))))) | 2)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    wr32(((uint32_t)((param_1 + 0x360))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((param_1 + 0x368))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x364))), (uint32_t)(uVar1));
    return;
}

void Auto_000FC468(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xd8))))) | 1)));
    return;
}

uint32_t Auto_000FC478(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x438)))));
}

uint32_t Auto_000FC480(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x43c)))));
}

uint64_t Auto_000FC488(uint64_t param_1, uint64_t param_2)
{
    return (param_2 & 1);
}

void Auto_000FC490(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x430))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000FC530(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x430))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xd4)))));
    }
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(uVar1));
    return;
}

void Auto_000FC5F8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(1))));
    return;
}

uint32_t Auto_000FD87C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0xec))))) == '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0xee))))) == '\0')))
    {
        uVar1 = ((uint32_t)(((((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0xed))))))) - 1) >> 0x3f)));
    }
    return uVar1;
}

void Auto_000FD8AC()
{
    return;
}

void Auto_000FD8B0()
{
    return;
}

uint8_t Auto_000FD8B4(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xec))))) == '\0'))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0xee)))));
    }
    return uVar1;
}

void Auto_000FD8D0()
{
    return;
}

void Auto_000FD8D4()
{
    return;
}

uint8_t Auto_000FD8D8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xec)))));
}

void Auto_000FD8E0()
{
    return;
}

void Auto_000FD8E4()
{
    return;
}

void Auto_000FE1BC(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    if ((param_2 == 0))
    {
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
    if ((iVar1 != 0))
    {
        wr32(((uint32_t)((iVar1 + 0x10))), (uint32_t)(param_1));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(iVar1));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_2 + 8))), (uint32_t)(param_1));
    return;
}

void Auto_000FE404(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D782C8u)));
    return;
}

void Auto_000FE410(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D782C8u)));
    return;
}


void Auto_000FEBFC()
{
    return;
}

void Auto_000FEC00()
{
    return;
}

void Auto_000FEC80()
{
    return;
}

void Auto_000FEC84()
{
    return;
}

void Auto_000FECD8()
{
    return;
}

void Auto_000FECDC(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
    return;
}

void Auto_000FED44()
{
    return;
}

void Auto_000FED48()
{
    return;
}

void Auto_000FED4C()
{
    return;
}

void Auto_000FED50()
{
    return;
}


void Auto_000FFFC4(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((8) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00100008(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((8) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0010037C(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    float fVar7 = 0;
    float fVar8 = 0;
    float fVar9 = 0;
    float fVar10 = 0;
    fVar10 = rdf(0x00D78300u);
    fVar1 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
    fVar2 = rdf(param_3);
    fVar3 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    fVar4 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar5 = rdf(param_2);
    fVar6 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar7 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
    fVar8 = rdf(param_4);
    fVar9 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)(rdf(0x00D782E8u)));
    fVar1 = ((fVar4 + fVar1) * fVar10);
    fVar2 = ((fVar5 + fVar2) * fVar10);
    fVar10 = ((fVar6 + fVar3) * fVar10);
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar1 + (fVar1 - fVar7))));
    wrf(param_1, (float)((fVar2 + (fVar2 - fVar8))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar10 + (fVar10 - fVar9))));
    return;
}

uint8_t Auto_00100430(uint32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((ABS(rdf(param_1)) <= rdf(0x00D782F8u)) && (ABS(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) <= rdf(0x00D782F8u))))
    {
        bVar1 = ((uint8_t)((ABS(rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) <= rdf(0x00D782F8u))));
    }
    return bVar1;
}


void Auto_001007C4(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    fVar1 = rdf(param_4);
    fVar2 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
    fVar3 = ((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) + rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))) * rdf(0x00D78300u));
    fVar4 = ((rdf(param_2) + rdf(param_3)) * rdf(0x00D78300u));
    fVar5 = ((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) + rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))) * rdf(0x00D78300u));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 + (fVar3 - rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)))))));
    wrf(param_1, (float)((fVar4 + (fVar4 - fVar1))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar5 + (fVar5 - fVar2))));
    return;
}

void Auto_00101090()
{
    return;
}

void Auto_001030C8(double param_1, double param_2, double param_3, double param_4, int32_t param_5)
{
    wrf(((uint32_t)((param_5 + 0x3c))), (float)(((float)(param_4))));
    wrf(((uint32_t)((param_5 + 0x30))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5 + 0x34))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_5 + 0x38))), (float)(((float)(param_3))));
    return;
}


void Auto_00107620(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D783DCu)));
    return;
}

void Auto_0010762C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D783DCu)));
    return;
}

void Auto_0010780C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar1));
    return;
}

void Auto_00107834(double param_1, double param_2, double param_3, double param_4, int32_t param_5)
{
    wrf(((uint32_t)((param_5 + 0x10))), (float)(((float)(param_4))));
    wrf(((uint32_t)((param_5 + 4))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5 + 8))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_5 + 0xc))), (float)(((float)(param_3))));
    return;
}

void Auto_00107F80(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D783FCu)));
    return;
}

void Auto_00107FEC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D783FCu)));
    return;
}

void Auto_00109490(double param_1, double param_2, int32_t param_3)
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    dVar1 = ((double)(rdf(((uint32_t)((param_3 + 0x24))))));
    if ((((double)(rdf(0x00D78468u))) <= dVar1))
    {
        dVar3 = ((double)(rdf(((uint32_t)((param_3 + 8))))));
        dVar2 = ((double)(((float)((param_1 + dVar3)))));
        if ((dVar1 < ABS(((double)(((float)((dVar2 - dVar3))))))))
        {
            if ((dVar3 < dVar2))
            {
                dVar1 = (dVar2 - dVar1);
            }
            else
            {
                dVar1 = (dVar1 + dVar2);
            }
            dVar3 = ((double)(((float)(dVar1))));
            wrf(((uint32_t)((param_3 + 8))), (float)(((float)(dVar1))));
        }
        wrf(((uint32_t)((param_3 + 4))), (float)(((float)(dVar3))));
        wrf(((uint32_t)((param_3 + 0x14))), (float)(((float)(param_1))));
        wrf(((uint32_t)((param_3 + 0x1c))), (float)(((float)(param_2))));
        wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_3 + 0x18))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_3 + 0xc))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    wr32(((uint32_t)((param_3 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 8)))))));
    wrf(((uint32_t)((param_3 + 0x14))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_3 + 0x1c))), (float)(((float)(param_2))));
    wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3 + 0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint8_t Auto_00109548(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x18)))) == rdf(((uint32_t)((param_1 + 0x1c)))))));
}

void Auto_00109568(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 4))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00109658(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))));
    return;
}

void Auto_00109B5C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78458u)));
    return;
}

void Auto_00109B68(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78458u)));
    return;
}

void Auto_00109C34(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x7c))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x24))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x50))), (float)(((float)(param_2))));
    return;
}

void Auto_00109EB0(double param_1, double param_2, int32_t param_3)
{
    wr32(((uint32_t)((param_3 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 8)))))));
    wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_3 + 0x14))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_3 + 0x1c))), (float)(((float)(param_2))));
    wr32(((uint32_t)((param_3 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3 + 0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint8_t Auto_00109F90(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x18)))) == rdf(((uint32_t)((param_1 + 0x1c)))))));
}

void Auto_00109FB0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 4))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0010A074(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))));
    return;
}

void Auto_0010A47C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7848Cu)));
    return;
}

void Auto_0010A488(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7848Cu)));
    return;
}

void Auto_0010A58C(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x7c))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x24))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x50))), (float)(((float)(param_2))));
    return;
}

void Auto_0010A6D0()
{
    return;
}

void Auto_0010B224()
{
    return;
}

void Auto_0010B228()
{
    return;
}

uint8_t Auto_0010B22C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x280)))));
}

void Auto_0010C004(double param_1, int32_t param_2, uint32_t param_3, uint64_t param_4, uint8_t param_5)
{
    wrf(((uint32_t)((param_2 + 0xdc))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0xe0))), (uint8_t)(param_5));
    wr8(((uint32_t)((param_2 + 0xd0))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_2 + 0xd8))), (uint32_t)(param_3));
    return;
}

void Auto_0010C01C(double param_1, int32_t param_2, uint32_t param_3)
{
    wrf(((uint32_t)((param_2 + 0xe8))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0xe4))), (uint32_t)(param_3));
    wr8(((uint32_t)((param_2 + 0xd1))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0010C030(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xec))), (uint8_t)(param_2));
    wr8(((uint32_t)((param_1 + 0xd2))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0010C040(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0xd3))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0010C04C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xf0))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0xd4))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0010C05C(double param_1, double param_2, int32_t param_3, uint32_t param_4, uint64_t param_5, uint64_t param_6, uint8_t param_7, uint8_t param_8, uint8_t param_9)
{
    wr8(((uint32_t)((param_3 + 0x10e))), (uint8_t)(param_9));
    wr32(((uint32_t)((param_3 + 0x100))), (uint32_t)(param_4));
    wrf(((uint32_t)((param_3 + 0x104))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_3 + 0x108))), (float)(((float)(param_2))));
    wr8(((uint32_t)((param_3 + 0x10d))), (uint8_t)(param_7));
    wr8(((uint32_t)((param_3 + 0x10c))), (uint8_t)(param_8));
    return;
}

void Auto_0010C448(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7854Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0010C460(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7854Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

int32_t Auto_0010C478(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint64_t uVar3 = 0;
    piVar2 = rd32(((uint32_t)((param_1 + 8))));
    if (((piVar2 == ((uint32_t)(0x0))) || (((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) < 1)))
    {
LAB_0010c484:;
        iVar1 = (-(1));
    }
    else
    {
        iVar1 = 0;
        if ((((int32_t)rd32(piVar2)) != 0))
        {
            uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
            iVar1 = 0;
            do
            {
                piVar2 = ((uint32_t)((piVar2) + (uint32_t)((5) * 4u)));
                iVar1 = (iVar1 + 1);
                uVar3 = (uVar3 - 1);
                if ((uVar3 == 0))
                {
                    goto LAB_0010c484;
                }
            }
            while ((((int32_t)rd32(piVar2)) != 0));
        }
        wr32(piVar2, (uint32_t)(param_2));
    }
    return iVar1;
}

uint32_t Auto_0010CBFC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_1 + (param_2 * 0x10)) + 4)));
}

void Auto_0010CC10(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7857Cu)));
    return;
}

void Auto_0010CC4C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7857Cu)));
    return;
}

void Auto_0010CC58(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7857Cu)));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((4) * 4u)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))) != puVar2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0010CCB0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7857Cu)));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((4) * 4u)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))) != puVar2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_0010D6B4()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0010D6BC(int32_t param_1, uint32_t param_2)
{
    param_2 = (param_2 & (((int32_t)((~(param_2)))) >> 0x1f));
    if ((0x2f < ((int32_t)(param_2))))
    {
        param_2 = ((uint32_t)(0x2f));
    }
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x794)))));
}

void Auto_0010F0DC(double param_1, double param_2, double param_3, double param_4, double param_5, int32_t param_6)
{
    wrf(((uint32_t)((param_6 + 0x14))), (float)(((float)(param_5))));
    wrf(((uint32_t)((param_6 + 4))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_6 + 8))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_6 + 0xc))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_6 + 0x10))), (float)(((float)(param_4))));
    return;
}

void Auto_0010F328(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x122))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x123))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x118))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x120))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x121))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x110))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x114))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0010F38C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D785F8u)));
    return;
}

void Auto_0010F690(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D785F8u)));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00095C10, Auto_00095C10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00095C1C, Auto_00095C1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00095C44, Auto_00095C44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00095DC8, Auto_00095DC8, DECOMP_LEAF)
DECOMP_EXPORT(00097DB8, Auto_00097DB8, DECOMP_LEAF)
DECOMP_EXPORT(00097EA8, Auto_00097EA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00097ED0, Auto_00097ED0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00098260, Auto_00098260, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000982AC, Auto_000982AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000982B4, Auto_000982B4, DECOMP_LEAF)
DECOMP_EXPORT(00098334, Auto_00098334, DECOMP_LEAF)
DECOMP_EXPORT(00098384, Auto_00098384, DECOMP_LEAF)
DECOMP_EXPORT(000983E0, Auto_000983E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0009B168, Auto_0009B168, DECOMP_LEAF)
DECOMP_EXPORT(0009C2AC, Auto_0009C2AC, DECOMP_LEAF)
DECOMP_EXPORT(0009F7BC, Auto_0009F7BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0009F7D8, Auto_0009F7D8, DECOMP_LEAF)
DECOMP_EXPORT(0009FC5C, Auto_0009FC5C, DECOMP_LEAF)
DECOMP_EXPORT(000A0E00, Auto_000A0E00, DECOMP_LEAF)
DECOMP_EXPORT(000A108C, Auto_000A108C, DECOMP_LEAF)
DECOMP_EXPORT(000A1304, Auto_000A1304, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A142C, Auto_000A142C, DECOMP_LEAF)
DECOMP_EXPORT(000A1438, Auto_000A1438, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A29D0, Auto_000A29D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A29F4, Auto_000A29F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2A34, Auto_000A2A34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2A54, Auto_000A2A54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2A64, Auto_000A2A64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2A7C, Auto_000A2A7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2A84, Auto_000A2A84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2A88, Auto_000A2A88, DECOMP_LEAF)
DECOMP_EXPORT(000A2B48, Auto_000A2B48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2B4C, Auto_000A2B4C, DECOMP_LEAF)
DECOMP_EXPORT(000A2B94, Auto_000A2B94, DECOMP_LEAF)
DECOMP_EXPORT(000A2BD0, Auto_000A2BD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2BD4, Auto_000A2BD4, DECOMP_LEAF)
DECOMP_EXPORT(000A2BFC, Auto_000A2BFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A2C00, Auto_000A2C00, DECOMP_LEAF)
DECOMP_EXPORT(000A2F44, Auto_000A2F44, DECOMP_LEAF)
DECOMP_EXPORT(000A3068, Auto_000A3068, DECOMP_LEAF)
DECOMP_EXPORT(000A5978, Auto_000A5978, DECOMP_LEAF)
DECOMP_EXPORT(000A5984, Auto_000A5984, DECOMP_LEAF)
DECOMP_EXPORT(000A5C34, Auto_000A5C34, DECOMP_LEAF)
DECOMP_EXPORT(000A5C40, Auto_000A5C40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A5D04, Auto_000A5D04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000A6BE4, Auto_000A6BE4, DECOMP_LEAF)
DECOMP_EXPORT(000AB774, Auto_000AB774, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AB778, Auto_000AB778, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AD234, Auto_000AD234, DECOMP_LEAF)
DECOMP_EXPORT(000AD240, Auto_000AD240, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AD268, Auto_000AD268, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AE1DC, Auto_000AE1DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AE1E0, Auto_000AE1E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AE224, Auto_000AE224, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AE528, Auto_000AE528, DECOMP_LEAF)
DECOMP_EXPORT(000AE910, Auto_000AE910, DECOMP_LEAF)
DECOMP_EXPORT(000AF294, Auto_000AF294, DECOMP_LEAF)
DECOMP_EXPORT(000AF2EC, Auto_000AF2EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AF2F0, Auto_000AF2F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000AF2F4, Auto_000AF2F4, DECOMP_LEAF)
DECOMP_EXPORT(000B124C, Auto_000B124C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B1258, Auto_000B1258, DECOMP_LEAF)
DECOMP_EXPORT(000B1268, Auto_000B1268, DECOMP_LEAF)
DECOMP_EXPORT(000B1278, Auto_000B1278, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B2178, Auto_000B2178, DECOMP_LEAF)
DECOMP_EXPORT(000B218C, Auto_000B218C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B2190, Auto_000B2190, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B2194, Auto_000B2194, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B40F8, Auto_000B40F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B40FC, Auto_000B40FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B4100, Auto_000B4100, DECOMP_LEAF)
DECOMP_EXPORT(000B4110, Auto_000B4110, DECOMP_LEAF)
DECOMP_EXPORT(000B4134, Auto_000B4134, DECOMP_LEAF)
DECOMP_EXPORT(000B4238, Auto_000B4238, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B4360, Auto_000B4360, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B8BA0, Auto_000B8BA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B8F80, Auto_000B8F80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B8F84, Auto_000B8F84, DECOMP_LEAF)
DECOMP_EXPORT(000B8F90, Auto_000B8F90, DECOMP_LEAF)
DECOMP_EXPORT(000B9320, Auto_000B9320, DECOMP_LEAF)
DECOMP_EXPORT(000B932C, Auto_000B932C, DECOMP_LEAF)
DECOMP_EXPORT(000B9904, Auto_000B9904, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B9B34, Auto_000B9B34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000B9B54, Auto_000B9B54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000BB458, Auto_000BB458, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000BBA8C, Auto_000BBA8C, DECOMP_LEAF)
DECOMP_EXPORT(000BBB0C, Auto_000BBB0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000BBB14, Auto_000BBB14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000BCAC4, Auto_000BCAC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000BF174, Auto_000BF174, DECOMP_LEAF)
DECOMP_EXPORT(000BF338, Auto_000BF338, DECOMP_LEAF)
DECOMP_EXPORT(000BF374, Auto_000BF374, DECOMP_LEAF)
DECOMP_EXPORT(000BF384, Auto_000BF384, DECOMP_LEAF)
DECOMP_EXPORT(000BF5DC, Auto_000BF5DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000BF5E0, Auto_000BF5E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000BF600, Auto_000BF600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C710C, Auto_000C710C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C7114, Auto_000C7114, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C711C, Auto_000C711C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C7124, Auto_000C7124, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C712C, Auto_000C712C, DECOMP_LEAF)
DECOMP_EXPORT(000C7144, Auto_000C7144, DECOMP_LEAF)
DECOMP_EXPORT(000C8A9C, Auto_000C8A9C, DECOMP_LEAF)
DECOMP_EXPORT(000C8AC0, Auto_000C8AC0, DECOMP_LEAF)
DECOMP_EXPORT(000C8AE4, Auto_000C8AE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C8AEC, Auto_000C8AEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C8AF4, Auto_000C8AF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C8AFC, Auto_000C8AFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C8B04, Auto_000C8B04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C8B08, Auto_000C8B08, DECOMP_LEAF)
DECOMP_EXPORT(000C936C, Auto_000C936C, DECOMP_LEAF)
DECOMP_EXPORT(000C946C, Auto_000C946C, DECOMP_LEAF)
DECOMP_EXPORT(000C98C4, Auto_000C98C4, DECOMP_LEAF)
DECOMP_EXPORT(000C98D0, Auto_000C98D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C98F8, Auto_000C98F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000C991C, Auto_000C991C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000CA2EC, Auto_000CA2EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000CA2FC, Auto_000CA2FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000CAD9C, Auto_000CAD9C, DECOMP_LEAF)
DECOMP_EXPORT(000CB3D8, Auto_000CB3D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000CB3E4, Auto_000CB3E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000CB4B4, Auto_000CB4B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000CB4E0, Auto_000CB4E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000CB504, Auto_000CB504, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000CB530, Auto_000CB530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000D5C38, Auto_000D5C38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000D5C60, Auto_000D5C60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000D5EE8, Auto_000D5EE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000D5EEC, Auto_000D5EEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000D5FA0, Auto_000D5FA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000D9D10, Auto_000D9D10, DECOMP_LEAF)
DECOMP_EXPORT(000D9E24, Auto_000D9E24, DECOMP_LEAF)
DECOMP_EXPORT(000DAF48, Auto_000DAF48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000DD388, Auto_000DD388, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000DD574, Auto_000DD574, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000DD5B4, Auto_000DD5B4, DECOMP_LEAF)
DECOMP_EXPORT(000DD670, Auto_000DD670, DECOMP_LEAF)
DECOMP_EXPORT(000DD92C, Auto_000DD92C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000DDA54, Auto_000DDA54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000DF4B0, Auto_000DF4B0, DECOMP_LEAF)
DECOMP_EXPORT(000DFEA4, Auto_000DFEA4, DECOMP_LEAF)
DECOMP_EXPORT(000DFF34, Auto_000DFF34, DECOMP_LEAF)
DECOMP_EXPORT(000E0EA4, Auto_000E0EA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000E3EBC, Auto_000E3EBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000E3EC0, Auto_000E3EC0, DECOMP_LEAF)
DECOMP_EXPORT(000E3F48, Auto_000E3F48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000E3F4C, Auto_000E3F4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000E3FC0, Auto_000E3FC0, DECOMP_LEAF)
DECOMP_EXPORT(000E3FCC, Auto_000E3FCC, DECOMP_LEAF)
DECOMP_EXPORT(000E4034, Auto_000E4034, DECOMP_LEAF)
DECOMP_EXPORT(000E4184, Auto_000E4184, DECOMP_LEAF)
DECOMP_EXPORT(000E577C, Auto_000E577C, DECOMP_LEAF)
DECOMP_EXPORT(000E592C, Auto_000E592C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000E6D8C, Auto_000E6D8C, DECOMP_LEAF)
DECOMP_EXPORT(000E6D94, Auto_000E6D94, DECOMP_LEAF)
DECOMP_EXPORT(000E6D9C, Auto_000E6D9C, DECOMP_LEAF)
DECOMP_EXPORT(000E6DA4, Auto_000E6DA4, DECOMP_LEAF)
DECOMP_EXPORT(000E7710, Auto_000E7710, DECOMP_LEAF)
DECOMP_EXPORT(000E771C, Auto_000E771C, DECOMP_LEAF)
DECOMP_EXPORT(000EA9E8, Auto_000EA9E8, DECOMP_LEAF)
DECOMP_EXPORT(000EAA14, Auto_000EAA14, DECOMP_LEAF)
DECOMP_EXPORT(000EBA40, Auto_000EBA40, DECOMP_LEAF)
DECOMP_EXPORT(000EBA4C, Auto_000EBA4C, DECOMP_LEAF)
DECOMP_EXPORT(000ED0C4, Auto_000ED0C4, DECOMP_LEAF)
DECOMP_EXPORT(000EEF9C, Auto_000EEF9C, DECOMP_LEAF)
DECOMP_EXPORT(000EF218, Auto_000EF218, DECOMP_LEAF)
DECOMP_EXPORT(000F0144, Auto_000F0144, DECOMP_LEAF)
DECOMP_EXPORT(000F0320, Auto_000F0320, DECOMP_LEAF)
DECOMP_EXPORT(000F032C, Auto_000F032C, DECOMP_LEAF)
DECOMP_EXPORT(000F0368, Auto_000F0368, DECOMP_LEAF)
DECOMP_EXPORT(000F0374, Auto_000F0374, DECOMP_LEAF)
DECOMP_EXPORT(000F0680, Auto_000F0680, DECOMP_LEAF)
DECOMP_EXPORT(000F081C, Auto_000F081C, DECOMP_LEAF)
DECOMP_EXPORT(000F0940, Auto_000F0940, DECOMP_LEAF)
DECOMP_EXPORT(000F19D0, Auto_000F19D0, DECOMP_LEAF)
DECOMP_EXPORT(000F19DC, Auto_000F19DC, DECOMP_LEAF)
DECOMP_EXPORT(000F1A18, Auto_000F1A18, DECOMP_LEAF)
DECOMP_EXPORT(000F1A24, Auto_000F1A24, DECOMP_LEAF)
DECOMP_EXPORT(000F26E0, Auto_000F26E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F2768, Auto_000F2768, DECOMP_LEAF)
DECOMP_EXPORT(000F2774, Auto_000F2774, DECOMP_LEAF)
DECOMP_EXPORT(000F28F8, Auto_000F28F8, DECOMP_LEAF)
DECOMP_EXPORT(000F2C10, Auto_000F2C10, DECOMP_LEAF)
DECOMP_EXPORT(000F2C44, Auto_000F2C44, DECOMP_LEAF)
DECOMP_EXPORT(000F2C88, Auto_000F2C88, DECOMP_LEAF)
DECOMP_EXPORT(000F2CEC, Auto_000F2CEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F3124, Auto_000F3124, DECOMP_LEAF)
DECOMP_EXPORT(000F31C4, Auto_000F31C4, DECOMP_LEAF)
DECOMP_EXPORT(000F31D0, Auto_000F31D0, DECOMP_LEAF)
DECOMP_EXPORT(000F333C, Auto_000F333C, DECOMP_LEAF)
DECOMP_EXPORT(000F3778, Auto_000F3778, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F3780, Auto_000F3780, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F3784, Auto_000F3784, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F3788, Auto_000F3788, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F37A8, Auto_000F37A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F37AC, Auto_000F37AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F37B0, Auto_000F37B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F37B8, Auto_000F37B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F37BC, Auto_000F37BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F37C0, Auto_000F37C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F37E0, Auto_000F37E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F37E4, Auto_000F37E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F4014, Auto_000F4014, DECOMP_LEAF)
DECOMP_EXPORT(000F4040, Auto_000F4040, DECOMP_LEAF)
DECOMP_EXPORT(000F4320, Auto_000F4320, DECOMP_LEAF)
DECOMP_EXPORT(000F509C, Auto_000F509C, DECOMP_LEAF)
DECOMP_EXPORT(000F50E8, Auto_000F50E8, DECOMP_LEAF)
DECOMP_EXPORT(000F5134, Auto_000F5134, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F5190, Auto_000F5190, DECOMP_LEAF)
DECOMP_EXPORT(000F56E8, Auto_000F56E8, DECOMP_LEAF)
DECOMP_EXPORT(000F56F4, Auto_000F56F4, DECOMP_LEAF)
DECOMP_EXPORT(000F57E8, Auto_000F57E8, DECOMP_LEAF)
DECOMP_EXPORT(000F57F8, Auto_000F57F8, DECOMP_LEAF)
DECOMP_EXPORT(000F580C, Auto_000F580C, DECOMP_LEAF)
DECOMP_EXPORT(000F5818, Auto_000F5818, DECOMP_LEAF)
DECOMP_EXPORT(000F5820, Auto_000F5820, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F5828, Auto_000F5828, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F582C, Auto_000F582C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F5830, Auto_000F5830, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F583C, Auto_000F583C, DECOMP_LEAF)
DECOMP_EXPORT(000F5848, Auto_000F5848, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F5868, Auto_000F5868, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F5ECC, Auto_000F5ECC, DECOMP_LEAF)
DECOMP_EXPORT(000F5EE8, Auto_000F5EE8, DECOMP_LEAF)
DECOMP_EXPORT(000F5F04, Auto_000F5F04, DECOMP_LEAF)
DECOMP_EXPORT(000F5F20, Auto_000F5F20, DECOMP_LEAF)
DECOMP_EXPORT(000F6A7C, Auto_000F6A7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F6AA4, Auto_000F6AA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F6BB4, Auto_000F6BB4, DECOMP_LEAF)
DECOMP_EXPORT(000F6BC0, Auto_000F6BC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F6BC4, Auto_000F6BC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F6BCC, Auto_000F6BCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F6BD0, Auto_000F6BD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F6BD4, Auto_000F6BD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F6BF8, Auto_000F6BF8, DECOMP_LEAF)
DECOMP_EXPORT(000F6C04, Auto_000F6C04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7B88, Auto_000F7B88, DECOMP_LEAF)
DECOMP_EXPORT(000F7B98, Auto_000F7B98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7BDC, Auto_000F7BDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7BE0, Auto_000F7BE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7BE4, Auto_000F7BE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7BEC, Auto_000F7BEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7C10, Auto_000F7C10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7C14, Auto_000F7C14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7C18, Auto_000F7C18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F7C1C, Auto_000F7C1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F8618, Auto_000F8618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F91E8, Auto_000F91E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F91F4, Auto_000F91F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F91F8, Auto_000F91F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000F96B8, Auto_000F96B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FA930, Auto_000FA930, DECOMP_LEAF)
DECOMP_EXPORT(000FA9E0, Auto_000FA9E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FAA38, Auto_000FAA38, DECOMP_LEAF)
DECOMP_EXPORT(000FAF58, Auto_000FAF58, DECOMP_LEAF)
DECOMP_EXPORT(000FB058, Auto_000FB058, DECOMP_LEAF)
DECOMP_EXPORT(000FC43C, Auto_000FC43C, DECOMP_LEAF)
DECOMP_EXPORT(000FC468, Auto_000FC468, DECOMP_LEAF)
DECOMP_EXPORT(000FC478, Auto_000FC478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FC480, Auto_000FC480, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FC488, Auto_000FC488, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FC490, Auto_000FC490, DECOMP_LEAF)
DECOMP_EXPORT(000FC530, Auto_000FC530, DECOMP_LEAF)
DECOMP_EXPORT(000FC5F8, Auto_000FC5F8, DECOMP_LEAF)
DECOMP_EXPORT(000FD87C, Auto_000FD87C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FD8AC, Auto_000FD8AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FD8B0, Auto_000FD8B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FD8B4, Auto_000FD8B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FD8D0, Auto_000FD8D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FD8D4, Auto_000FD8D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FD8D8, Auto_000FD8D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FD8E0, Auto_000FD8E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FD8E4, Auto_000FD8E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FE1BC, Auto_000FE1BC, DECOMP_LEAF)
DECOMP_EXPORT(000FE404, Auto_000FE404, DECOMP_LEAF)
DECOMP_EXPORT(000FE410, Auto_000FE410, DECOMP_LEAF)
DECOMP_EXPORT(000FEBFC, Auto_000FEBFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FEC00, Auto_000FEC00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FEC80, Auto_000FEC80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FEC84, Auto_000FEC84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FECD8, Auto_000FECD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FECDC, Auto_000FECDC, DECOMP_LEAF)
DECOMP_EXPORT(000FED44, Auto_000FED44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FED48, Auto_000FED48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FED4C, Auto_000FED4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FED50, Auto_000FED50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000FFFC4, Auto_000FFFC4, DECOMP_LEAF)
DECOMP_EXPORT(00100008, Auto_00100008, DECOMP_LEAF)
DECOMP_EXPORT(0010037C, Auto_0010037C, DECOMP_LEAF)
DECOMP_EXPORT(00100430, Auto_00100430, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001007C4, Auto_001007C4, DECOMP_LEAF)
DECOMP_EXPORT(00101090, Auto_00101090, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001030C8, Auto_001030C8, DECOMP_LEAF)
DECOMP_EXPORT(00107620, Auto_00107620, DECOMP_LEAF)
DECOMP_EXPORT(0010762C, Auto_0010762C, DECOMP_LEAF)
DECOMP_EXPORT(0010780C, Auto_0010780C, DECOMP_LEAF)
DECOMP_EXPORT(00107834, Auto_00107834, DECOMP_LEAF)
DECOMP_EXPORT(00107F80, Auto_00107F80, DECOMP_LEAF)
DECOMP_EXPORT(00107FEC, Auto_00107FEC, DECOMP_LEAF)
DECOMP_EXPORT(00109490, Auto_00109490, DECOMP_LEAF)
DECOMP_EXPORT(00109548, Auto_00109548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00109568, Auto_00109568, DECOMP_LEAF)
DECOMP_EXPORT(00109658, Auto_00109658, DECOMP_LEAF)
DECOMP_EXPORT(00109B5C, Auto_00109B5C, DECOMP_LEAF)
DECOMP_EXPORT(00109B68, Auto_00109B68, DECOMP_LEAF)
DECOMP_EXPORT(00109C34, Auto_00109C34, DECOMP_LEAF)
DECOMP_EXPORT(00109EB0, Auto_00109EB0, DECOMP_LEAF)
DECOMP_EXPORT(00109F90, Auto_00109F90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00109FB0, Auto_00109FB0, DECOMP_LEAF)
DECOMP_EXPORT(0010A074, Auto_0010A074, DECOMP_LEAF)
DECOMP_EXPORT(0010A47C, Auto_0010A47C, DECOMP_LEAF)
DECOMP_EXPORT(0010A488, Auto_0010A488, DECOMP_LEAF)
DECOMP_EXPORT(0010A58C, Auto_0010A58C, DECOMP_LEAF)
DECOMP_EXPORT(0010A6D0, Auto_0010A6D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0010B224, Auto_0010B224, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0010B228, Auto_0010B228, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0010B22C, Auto_0010B22C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0010C004, Auto_0010C004, DECOMP_LEAF)
DECOMP_EXPORT(0010C01C, Auto_0010C01C, DECOMP_LEAF)
DECOMP_EXPORT(0010C030, Auto_0010C030, DECOMP_LEAF)
DECOMP_EXPORT(0010C040, Auto_0010C040, DECOMP_LEAF)
DECOMP_EXPORT(0010C04C, Auto_0010C04C, DECOMP_LEAF)
DECOMP_EXPORT(0010C05C, Auto_0010C05C, DECOMP_LEAF)
DECOMP_EXPORT(0010C448, Auto_0010C448, DECOMP_LEAF)
DECOMP_EXPORT(0010C460, Auto_0010C460, DECOMP_LEAF)
DECOMP_EXPORT(0010C478, Auto_0010C478, DECOMP_LEAF)
DECOMP_EXPORT(0010CBFC, Auto_0010CBFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0010CC10, Auto_0010CC10, DECOMP_LEAF)
DECOMP_EXPORT(0010CC4C, Auto_0010CC4C, DECOMP_LEAF)
DECOMP_EXPORT(0010CC58, Auto_0010CC58, DECOMP_LEAF)
DECOMP_EXPORT(0010CCB0, Auto_0010CCB0, DECOMP_LEAF)
DECOMP_EXPORT(0010D6B4, Auto_0010D6B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0010D6BC, Auto_0010D6BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0010F0DC, Auto_0010F0DC, DECOMP_LEAF)
DECOMP_EXPORT(0010F328, Auto_0010F328, DECOMP_LEAF)
DECOMP_EXPORT(0010F38C, Auto_0010F38C, DECOMP_LEAF)
DECOMP_EXPORT(0010F690, Auto_0010F690, DECOMP_LEAF)
