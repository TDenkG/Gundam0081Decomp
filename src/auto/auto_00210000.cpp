// auto_00210000.cpp -- functions 0x00210000-0x00290000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00214130()
{
    return;
}

void Auto_00214134()
{
    return;
}

int32_t Auto_0021414C(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0xc)))))));
}

int32_t Auto_0021417C(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
}

void Auto_00214198(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x30))), (uint32_t)(param_3));
    return;
}

int32_t Auto_002141AC(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x30)))))));
}

void Auto_002141C4(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x40))), (uint32_t)(param_3));
    return;
}

int32_t Auto_002141D8(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x40)))))));
}

void Auto_002141F0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

uint64_t Auto_00214BE4(uint64_t param_1, int32_t param_2)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(7));
    if ((0x6a3 < param_2))
    {
        return ((uint64_t)(1));
    }
    if ((param_2 < 0x640))
    {
        uVar1 = ((uint64_t)(0xc));
        if ((param_2 < 0x578))
        {
            if ((0x4af < param_2))
            {
                return ((uint64_t)(1));
            }
            if ((param_2 < 1000))
            {
                if ((0x81 < param_2))
                {
                    return ((uint64_t)(1));
                }
                if ((param_2 < 100))
                {
                    return ((uint64_t)(1));
                }
            }
            uVar1 = ((uint64_t)(6));
        }
    }
    return uVar1;
}

int32_t Auto_00214CE4(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
}

uint32_t Auto_00214D10(int32_t param_1)
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) == 0x2b) || (((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) == 0x30)))
    {
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

void Auto_00214F9C(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00215000(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C39Cu)));
    return;
}

void Auto_0021500C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C39Cu)));
    return;
}

void Auto_002195F4(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00219630(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

int32_t Auto_002196A4(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((-(1)) < param_2) && (param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))));
    }
    return ((int32_t)(uVar1));
}

void Auto_0021A180()
{
    return;
}

void Auto_0021A184()
{
    return;
}

void Auto_0021A188()
{
    return;
}

void Auto_0021A18C()
{
    return;
}

int32_t Auto_0021A190(int32_t param_1, int32_t param_2)
{
    uint32_t pcVar1 = 0;
    uint64_t uVar2 = 0;
    int64_t lVar3 = 0;
    pcVar1 = ((uint32_t)((param_1 + 0x36db0)));
    lVar3 = ((int64_t)(0x18));
    uVar2 = ((uint64_t)(0));
    while (((((int8_t)rd8(pcVar1)) == '\0') || (((int32_t)rd32(((uint32_t)((pcVar1) + (uint32_t)(4))))) != param_2)))
    {
        pcVar1 = ((uint32_t)((pcVar1) + (uint32_t)(0x3e0)));
        lVar3 = (lVar3 + (-(1)));
        uVar2 = (uVar2 + 1);
        if ((lVar3 == 0))
        {
            return ((int32_t)(0xffffffffu));
        }
    }
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((uVar2 & 0xffffffffu) << 10))) - ((int32_t)(((uVar2 & 0xffffffffu) << 5))))) + 0x36db8)))))));
}

int32_t Auto_0021A208(int32_t param_1, int32_t param_2)
{
    uint32_t pcVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x18));
    pcVar1 = ((uint32_t)((param_1 + 0x3eba0)));
    while (1)
    {
        if (((((int8_t)rd8(pcVar1)) != '\0') && (((int32_t)rd32(((uint32_t)((pcVar1) + (uint32_t)(8))))) == param_2)))
        {
            break;
        }
        iVar2 = (iVar2 + 1);
        lVar3 = (lVar3 + (-(1)));
        pcVar1 = ((uint32_t)((pcVar1) + (uint32_t)(0x1f0)));
        if ((lVar3 == 0))
        {
            return (-(1));
        }
    }
    return iVar2;
}

void Auto_0021A260(int32_t param_1, uint64_t param_2, int64_t param_3, uint32_t param_4, int32_t param_5)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    lVar5 = ((int64_t)(((param_2 & 0x1ffffff) * 0x80)));
    iVar4 = ((int32_t)(((((lVar5 + ((param_2 & 0x3fffffff) * (-(4)))) + param_3) & 0x3fffffff) << 2)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((((uint32_t)((0x0003ED00u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4)))) + (uint32_t)(8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((((uint32_t)((0x0003ED10u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4)))) + (uint32_t)(4)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4)))));
    wr32(((uint32_t)((((uint32_t)((((uint32_t)((0x0003ED00u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4)))) + (uint32_t)(8))), (uint32_t)(param_4));
    wr32(((uint32_t)((((uint32_t)((((uint32_t)((0x0003ED10u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4)))) + (uint32_t)(4))), (uint32_t)(param_5));
    wr32(((uint32_t)((((uint32_t)((0x0003ED64u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4))), (uint32_t)(uVar1));
    wr32(((uint32_t)((((uint32_t)((0x0003ED70u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4))), (uint32_t)(uVar2));
    wr32(((uint32_t)((((uint32_t)((((uint32_t)((0x0003ED70u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4)))) + (uint32_t)(0xc))), (uint32_t)(uVar3));
    if ((((((param_5 == 0) || (param_5 == 8)) || (param_5 == 9)) || ((((param_5 == 10) || (param_5 == 0xb)) || ((param_5 == 0xd) || ((param_5 == 0xe) || (param_5 == 0xf)))) || (param_5 == 0x10))) || (((param_5 == 6) || (param_5 == 7)) || (param_5 == 0xc))))
    {
        iVar4 = ((int32_t)(((((lVar5 + ((param_2 & 0x3fffffff) * (-(4)))) + param_3) & 0xffffffffu) << 2)));
        wr32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4))))) | 1)));
    }
    else
    {
        wr32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(iVar4))), (uint32_t)((uVar3 & 0xfffffffeu)));
    }
    return;
}

int32_t Auto_0021A390(int32_t param_1, int32_t param_2)
{
    uint32_t pcVar1 = 0;
    uint64_t uVar2 = 0;
    int64_t lVar3 = 0;
    pcVar1 = ((uint32_t)((param_1 + 0x36db0)));
    lVar3 = ((int64_t)(0x18));
    uVar2 = ((uint64_t)(0));
    while (((((int8_t)rd8(pcVar1)) == '\0') || (((int32_t)rd32(((uint32_t)((pcVar1) + (uint32_t)(4))))) != param_2)))
    {
        pcVar1 = ((uint32_t)((pcVar1) + (uint32_t)(0x3e0)));
        lVar3 = (lVar3 + (-(1)));
        uVar2 = (uVar2 + 1);
        if ((lVar3 == 0))
        {
            return ((int32_t)(0xffffffffu));
        }
    }
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((uVar2 & 0xffffffffu) << 10))) - ((int32_t)(((uVar2 & 0xffffffffu) << 5))))) + 0x36db8)))))));
}

uint32_t Auto_0021A488(int32_t param_1, uint32_t param_2)
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t pcVar5 = 0;
    uint64_t uVar6 = 0;
    int64_t lVar7 = 0;
    pcVar5 = ((uint32_t)((0x00041A34u) + (uint32_t)(param_1)));
    lVar7 = ((int64_t)(0x18));
    uVar6 = ((uint64_t)(0));
    do
    {
        cVar1 = ((int8_t)rd8(pcVar5));
        pcVar5 = ((uint32_t)((pcVar5) + (uint32_t)(0x1c)));
        if ((cVar1 == '\0'))
        {
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
            param_1 = (param_1 + (((int32_t)(((uVar6 & 0xffffffffu) << 5))) - ((int32_t)(((uVar6 & 0xffffffffu) << 2)))));
            wr32(((uint32_t)((((uint32_t)((0x00041A30u) + (uint32_t)(param_1)))) + (uint32_t)(4))), (uint32_t)(((uint32_t)rd32(param_2))));
            wr32(((uint32_t)((((uint32_t)((0x00041A30u) + (uint32_t)(param_1)))) + (uint32_t)(8))), (uint32_t)(uVar2));
            wr32(((uint32_t)((((uint32_t)((0x00041A30u) + (uint32_t)(param_1)))) + (uint32_t)(0xc))), (uint32_t)(uVar4));
            wr32(((uint32_t)((((uint32_t)((0x00041A30u) + (uint32_t)(param_1)))) + (uint32_t)(0x10))), (uint32_t)(uVar3));
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
            wr32(((uint32_t)((((uint32_t)((0x00041A30u) + (uint32_t)(param_1)))) + (uint32_t)(0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))))));
            wr32(((uint32_t)((((uint32_t)((0x00041A30u) + (uint32_t)(param_1)))) + (uint32_t)(0x14))), (uint32_t)(uVar2));
            wr32(((uint32_t)((((uint32_t)((0x00041A30u) + (uint32_t)(param_1)))) + (uint32_t)(0x18))), (uint32_t)(uVar3));
            return ((uint32_t)(1));
        }
        lVar7 = (lVar7 + (-(1)));
        uVar6 = (uVar6 + 1);
    }
    while ((lVar7 != 0));
    return ((uint32_t)(0));
}

uint32_t Auto_0021A52C()
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C460u))))) + 0x8c)))));
}

uint32_t Auto_0021A53C(int32_t param_1, uint64_t param_2)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dd0)))));
    uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar2 ^ uVar1) - uVar2) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_0021A574(int32_t param_1, uint64_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dc4))))) * 0x1f0) + 0x3ebb0);
    if ((((int8_t)rd8(((uint32_t)((param_1 + iVar1))))) != '\0'))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar1) + 4)))));
    }
    return uVar2;
}

uint8_t Auto_0021A65C(int32_t param_1, uint64_t param_2, int32_t param_3, uint32_t param_4)
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dc4)))));
    bVar1 = ((uint8_t)((((int8_t)rd8(((uint32_t)((((param_1 + (uVar2 * 0x1f0)) + param_3) + 0x3ebb0))))) != '\0')));
    if (bVar1)
    {
        wr32(((uint32_t)((((uint32_t)((0x0003ED08u) + (uint32_t)(param_1)))) + (uint32_t)(((((uVar2 * 0x80) + ((uVar2 & 0x3fffffff) * (-(4)))) + param_3) * 4)))), (uint32_t)(param_4));
    }
    return bVar1;
}

uint32_t Auto_0021A6DC(int32_t param_1, uint64_t param_2, int64_t param_3, int32_t param_4)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar4 = 0;
    int64_t lVar3 = 0;
    uVar4 = ((uint32_t)(0));
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dc4)))));
    if ((((int8_t)rd8(((uint32_t)((((param_1 + (uVar1 * 0x1f0)) + ((int32_t)(param_3))) + 0x3ebb0))))) != '\0'))
    {
        lVar3 = ((int64_t)(((((uint64_t)(uVar1)) & 0x1ffffff) * 0x80)));
        iVar2 = ((int32_t)(((((lVar3 + ((((uint64_t)(uVar1)) & 0x3fffffff) * (-(4)))) + param_3) & 0xffffffffu) << 2)));
        wr32(((uint32_t)((((uint32_t)((0x0003ED14u) + (uint32_t)(param_1)))) + (uint32_t)(iVar2))), (uint32_t)(param_4));
        if ((((((param_4 == 0) || (param_4 == 8)) || (param_4 == 9)) || ((((param_4 == 10) || (param_4 == 0xb)) || ((param_4 == 0xd) || ((param_4 == 0xe) || (param_4 == 0xf)))) || (param_4 == 0x10))) || (((param_4 == 6) || (param_4 == 7)) || (param_4 == 0xc))))
        {
            uVar4 = ((uint32_t)(1));
            iVar2 = ((int32_t)(((((lVar3 + ((((uint64_t)(uVar1)) & 0x3fffffff) * (-(4)))) + param_3) & 0xffffffffu) << 2)));
            wr32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(iVar2))), (uint32_t)((((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(iVar2))))) | 1)));
        }
        else
        {
            uVar4 = ((uint32_t)(1));
            wr32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(iVar2))), (uint32_t)((((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(iVar2))))) & 0xfffffffeu)));
        }
    }
    return uVar4;
}

uint32_t Auto_0021AAA4(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    iVar3 = (iVar1 + 0x36dc0);
    if ((9 < ((int32_t)rd32(((uint32_t)((param_1 + iVar3)))))))
    {
        iVar3 = (((int32_t)rd32(((uint32_t)(((param_1 + iVar3) + 4))))) * 0x1f0);
        if (((((int32_t)rd32(((uint32_t)(((param_1 + iVar1) + 0x36dd0))))) == 0) && (((int8_t)rd8(((uint32_t)(((param_1 + iVar3) + 0x3ebb0))))) != '\0')))
        {
            uVar2 = ((uint32_t)(1));
            wr32(((uint32_t)((((uint32_t)((0x0003ED60u) + (uint32_t)(param_1)))) + (uint32_t)(iVar3))), (uint32_t)(param_3));
        }
    }
    return uVar2;
}

uint8_t Auto_0021AB24(int32_t param_1, uint64_t param_2)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    iVar2 = ((((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4))))) * 0x1f0) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0))))));
    bVar1 = ((uint8_t)((((int8_t)rd8(((uint32_t)(((param_1 + iVar2) + 0x3ebb0))))) != '\0')));
    if (bVar1)
    {
        wr8(((uint32_t)((0x0003ED2Cu) + (uint32_t)((param_1 + iVar2)) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    return bVar1;
}

uint8_t Auto_0021AB9C(int32_t param_1, uint64_t param_2)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    iVar2 = ((((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4))))) * 0x1f0) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0))))));
    bVar1 = ((uint8_t)((((int8_t)rd8(((uint32_t)(((param_1 + iVar2) + 0x3ebb0))))) != '\0')));
    if (bVar1)
    {
        wr8(((uint32_t)((0x0003ED2Fu) + (uint32_t)((param_1 + iVar2)) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    return bVar1;
}

int32_t Auto_0021AD54(int32_t param_1, uint64_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = 0xffffffffu;
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4)))));
    if ((((int8_t)rd8(((uint32_t)(((param_1 + (uVar1 * 0x1f0)) + 0x3ebb0))))) != '\0'))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED08u) + (uint32_t)(param_1)))) + (uint32_t)(((((uVar1 * 0x80) + ((uVar1 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0)))))) * 4))))));
    }
    return ((int32_t)(uVar3));
}

uint32_t Auto_0021ADD8(int32_t param_1, uint64_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4)))));
    if ((((int8_t)rd8(((uint32_t)(((param_1 + (uVar1 * 0x1f0)) + 0x3ebb0))))) != '\0'))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED14u) + (uint32_t)(param_1)))) + (uint32_t)(((((uVar1 * 0x80) + ((uVar1 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0)))))) * 4))))));
    }
    return uVar3;
}

uint32_t Auto_0021AE5C(int32_t param_1, uint64_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4)))));
    if ((((int8_t)rd8(((uint32_t)(((param_1 + (uVar1 * 0x1f0)) + 0x3ebb0))))) != '\0'))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED20u) + (uint32_t)(param_1)))) + (uint32_t)(((((uVar1 * 0x80) + ((uVar1 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0)))))) * 4))))));
    }
    return uVar3;
}

uint32_t Auto_0021AEDC(int32_t param_1, uint64_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4)))));
    if ((((int8_t)rd8(((uint32_t)(((param_1 + (uVar1 * 0x1f0)) + 0x3ebb0))))) != '\0'))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED7Cu) + (uint32_t)(param_1)))) + (uint32_t)(((((uVar1 * 0x80) + ((uVar1 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0)))))) * 4))))));
    }
    return uVar3;
}

uint32_t Auto_0021AF60(int32_t param_1, uint64_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(3));
    iVar1 = (((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dc4))))) * 0x1f0);
    if ((((int8_t)rd8(((uint32_t)(((param_1 + iVar1) + 0x3ebb0))))) != '\0'))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED44u) + (uint32_t)(param_1)))) + (uint32_t)(iVar1)))));
    }
    return uVar2;
}

uint32_t Auto_0021AFC0(int32_t param_1, uint64_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = (((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dc4))))) * 0x1f0);
    if ((((int8_t)rd8(((uint32_t)(((param_1 + iVar1) + 0x3ebb0))))) != '\0'))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ED60u) + (uint32_t)(param_1)))) + (uint32_t)(iVar1)))));
    }
    return uVar2;
}

int32_t Auto_0021B01C(int32_t param_1, uint64_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = (((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dc4))))) * 0x1f0);
    if ((((int8_t)rd8(((uint32_t)(((param_1 + iVar1) + 0x3ebb0))))) != '\0'))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x0003ECD8u) + (uint32_t)(param_1)))) + (uint32_t)(iVar1)))));
    }
    return ((int32_t)(uVar2));
}

uint8_t Auto_0021B07C(int32_t param_1, uint64_t param_2)
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint8_t)(0));
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    iVar2 = ((((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4))))) * 0x1f0) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0))))));
    if ((((int8_t)rd8(((uint32_t)(((param_1 + iVar2) + 0x3ebb0))))) != '\0'))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((0x0003ED2Cu) + (uint32_t)((param_1 + iVar2)) * 1u))));
    }
    return uVar1;
}

uint8_t Auto_0021B0EC(int32_t param_1, uint64_t param_2)
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint8_t)(0));
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    iVar2 = ((((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4))))) * 0x1f0) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0))))));
    if ((((int8_t)rd8(((uint32_t)(((param_1 + iVar2) + 0x3ebb0))))) != '\0'))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((0x0003ED2Fu) + (uint32_t)((param_1 + iVar2)) * 1u))));
    }
    return uVar1;
}

uint8_t Auto_0021B15C(int32_t param_1, uint64_t param_2)
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint8_t)(0));
    iVar2 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    iVar2 = ((((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dc4))))) * 0x1f0) + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 0x36dd0))))));
    if ((((int8_t)rd8(((uint32_t)(((param_1 + iVar2) + 0x3ebb0))))) != '\0'))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((0x0003ED32u) + (uint32_t)((param_1 + iVar2)) * 1u))));
    }
    return uVar1;
}

int32_t Auto_0021B268(int32_t param_1, uint64_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x15d4)))));
    }
    return ((int32_t)(uVar2));
}

uint8_t Auto_0021B2A4(int32_t param_1, uint64_t param_2)
{
    int32_t iVar1 = 0;
    uint8_t bVar2 = 0;
    bVar2 = 1;
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        bVar2 = ((uint8_t)((rdf(((uint32_t)((iVar1 + 0x16f8)))) == rdf(0x00D7C464u))));
    }
    return bVar2;
}

void Auto_00227914(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
    wr32(((uint32_t)((param_1 + 0xb80))), (uint32_t)(((uint32_t)(0x27))));
    return;
}

void Auto_00227928(int32_t param_1)
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) & 0x48000000) == 0))
    {
        wr32(((uint32_t)((param_1 + 0xb80))), (uint32_t)(((uint32_t)(0x13))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
        return;
    }
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) & 0x8000000) == 0))
    {
        wr32(((uint32_t)((param_1 + 0xb80))), (uint32_t)(((uint32_t)(0x15))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0xb80))), (uint32_t)(((uint32_t)(0x14))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
    return;
}

void Auto_00227984()
{
    return;
}

void Auto_00227988()
{
    return;
}

void Auto_0022798C()
{
    return;
}

void Auto_00227990()
{
    return;
}

void Auto_00227994()
{
    return;
}

void Auto_00227998()
{
    return;
}

void Auto_0022799C()
{
    return;
}

void Auto_002279A0()
{
    return;
}

void Auto_002279A4()
{
    return;
}

void Auto_002279A8()
{
    return;
}

void Auto_002279AC()
{
    return;
}

void Auto_002279B0(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_3));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x3c))));
    wr32(param_3, (uint32_t)((uVar1 | 0x100)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002279F0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
    wr32(((uint32_t)((param_1 + 0xb80))), (uint32_t)(((uint32_t)(0x22))));
    return;
}

void Auto_00227A04()
{
    return;
}

void Auto_00227A08()
{
    return;
}

void Auto_00227A0C()
{
    return;
}

void Auto_00227A10()
{
    return;
}

void Auto_00227A14()
{
    return;
}

void Auto_00227A18()
{
    return;
}

void Auto_00227A1C()
{
    return;
}

void Auto_00227A20()
{
    return;
}

void Auto_00227A24()
{
    return;
}

void Auto_00227A28()
{
    return;
}

void Auto_00227A2C()
{
    return;
}

void Auto_00227A30()
{
    return;
}

void Auto_00227A34()
{
    return;
}

void Auto_00227A38()
{
    return;
}

void Auto_00227A3C()
{
    return;
}

void Auto_00227A40()
{
    return;
}

void Auto_00227A44()
{
    return;
}

void Auto_00227A48()
{
    return;
}

void Auto_00227A4C()
{
    return;
}

void Auto_00227A50()
{
    return;
}

void Auto_00227A54()
{
    return;
}

void Auto_00227A58(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_3));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(99))));
    wr32(param_3, (uint32_t)((uVar1 | 0x80)));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) | 2)));
    return;
}

void Auto_00227A7C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x65))));
    return;
}

uint8_t Auto_00227A88(int32_t param_1)
{
    float fVar1 = 0;
    fVar1 = (rdf(((uint32_t)((param_1 + 0x54)))) - rdf(((uint32_t)((param_1 + 0xb14)))));
    if ((fVar1 < rdf(0x00D7C554u)))
    {
        fVar1 = (-(fVar1));
    }
    return ((uint8_t)((fVar1 <= rdf(0x00D7C550u))));
}

void Auto_00227ACC(int32_t param_1)
{
    float fVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))));
    iVar3 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    fVar1 = rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(((iVar2 + iVar3) + 0x3713c))))) + 0x34))));
    wrf(((uint32_t)((param_1 + 0xb40))), (float)(fVar1));
    if ((1 < ((uint32_t)rd32(((uint32_t)((param_1 + 0xb3c)))))))
    {
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((((iVar2 + iVar3) + ((uint32_t)rd32(((uint32_t)((param_1 + 0xb3c)))))) + 0x36e5c))))) == '\0'))
    {
        return;
    }
    if ((fVar1 <= rdf(0x00D7C554u)))
    {
        return;
    }
    wrf(((uint32_t)((param_1 + 0xb40))), (float)((fVar1 + rdf(0x00D7C55Cu))));
    return;
}

void Auto_00227B48(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xb50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb48))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb54))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00227B64(int32_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_2 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xb50)))))));
    wr32(((uint32_t)((param_2 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xb54)))))));
    return;
}

void Auto_00227E64(int32_t param_1, uint32_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb24))))) == 0))
    {
        wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 1)));
        return;
    }
    wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) | 2)));
    return;
}

uint8_t Auto_00227E90(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xb30)))) <= rdf(((uint32_t)((param_1 + 0xb2c)))))));
}

uint8_t Auto_00227EB4(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xb38)))) <= rdf(((uint32_t)((param_1 + 0xb34)))))));
}

void Auto_0022A9E4(int32_t param_1)
{
    if (((((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C558u))))) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36eb8))))) & 6) == 0))
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0xd))));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    return;
}

void Auto_00234C38()
{
    return;
}

void Auto_00234C3C()
{
    return;
}

void Auto_00234CA8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2b))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) & 0xfffffef7u)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00234CCC(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3 + 4)))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x21))));
    wr32(((uint32_t)((param_3 + 4))), (uint32_t)((uVar1 | 0x48)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 2)));
    return;
}

void Auto_00234D68(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00234D7C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2f))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00234D94(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2b))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x8004)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00234DB4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2b))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x8004)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00234DD4(int32_t param_1)
{
    if ((rdf(0x00D7C684u) <= rdf(((uint32_t)((param_1 + 0x20))))))
    {
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x8004)));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2b))));
    }
    wr8(((uint32_t)((param_1 + 0x1170))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_00234E10(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2b))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x8040)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00234E30(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2b))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x8040)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}


double Auto_00235514(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x1164)))));
    if ((iVar1 == 2))
    {
        return ((double)(((float)((((double)(rdf(0x00D7C6B8u))) * param_1)))));
    }
    if ((iVar1 == 3))
    {
        return ((double)(((float)((((double)(rdf(0x00D7C6ACu))) * param_1)))));
    }
    if ((iVar1 == 1))
    {
        return ((double)(((float)((((double)(rdf(0x00D7C6B4u))) * param_1)))));
    }
    return ((double)(((float)((((double)(rdf(0x00D7C6B0u))) * param_1)))));
}

void Auto_002356B4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xb20))))) + 1)));
    wr32(((uint32_t)((param_1 + 0xb20))), (uint32_t)(uVar1));
    if ((uVar1 < 5))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0xb20))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_00236C78(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7C688u)));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))) | 0x62)));
    wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1150)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1154)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1158)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x115c)))))));
    if (((((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(puVar2)) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36eb8))))) & 6) == 0))
    {
        uVar1 = ((uint32_t)rd32(param_3));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x12))));
        wr32(param_3, (uint32_t)((uVar1 | 0x200)));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x800)));
        return;
    }
    return;
}

void Auto_00236D10(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    wr32(((uint32_t)((param_3 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_3 + 4))))) | 0x62)));
    wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1150)))))));
    wr32(((uint32_t)((param_3 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1154)))))));
    wr32(((uint32_t)((param_3 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1158)))))));
    wr32(((uint32_t)((param_3 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x115c)))))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return;
}

uint32_t Auto_002384EC()
{
    return ((uint32_t)(0));
}

int32_t Auto_002384F0(uint32_t param_1)
{
    return ((int32_t)(param_1));
}

void Auto_0023DD3C(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7C7ACu)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_4));
    iVar1 = ((int32_t)rd32(puVar2));
    wr16(((uint32_t)((param_1 + 0x20))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar1 + (param_3 * 0x3e0)) + 0x36fb8)))))));
    return;
}

void Auto_0023DD80()
{
    return;
}

void Auto_0023DE54(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C7B0u)));
    return;
}

void Auto_0023DE60(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C7B0u)));
    return;
}

void Auto_002403E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C7E8u)));
    return;
}

void Auto_002403F4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C7E8u)));
    return;
}

void Auto_00240400()
{
    return;
}

void Auto_00240404()
{
    return;
}

void Auto_00240408()
{
    return;
}

void Auto_0024043C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C7E8u)));
    return;
}

void Auto_00240448(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C7E8u)));
    return;
}

void Auto_0024053C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C808u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0024055C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C808u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0024057C(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_3));
    return;
}

void Auto_0024058C()
{
    return;
}

void Auto_00240AEC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C808u)));
    return;
}

void Auto_00240AF8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C808u)));
    return;
}

void Auto_00241BB8()
{
    return;
}

void Auto_00241E38(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if (((((uint32_t)rd32(((uint32_t)((iVar1 + 0x34))))) & 0x600) == 0))
    {
        uVar3 = (((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) | 0x42);
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar3));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x34)))));
        if (((uVar2 & 0x100) == 0))
        {
            return;
        }
    }
    else
    {
        uVar3 = (((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) | 0x41);
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar3));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x34)))));
        if (((uVar2 & 0x100) == 0))
        {
            return;
        }
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb0))))) == ((int32_t)(((int16_t)rd16(((uint32_t)((param_1 + 0xc00)))))))))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xac))))) < ((int32_t)(((int16_t)rd16(((uint32_t)((param_1 + 0xc00)))))))))
    {
        wr32(((uint32_t)((iVar1 + 0x34))), (uint32_t)((uVar2 & 0xfffffeffu)));
        return;
    }
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uVar3 & 0xffffff3cu) | 0x44)));
    wr32(param_2, (uint32_t)((((uint32_t)rd32(param_2)) & 0xffffffd0u)));
    return;
}

double Auto_00241F50(int32_t param_1)
{
    uint32_t uVar1 = 0;
    double dVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x34)))));
    dVar2 = ((double)(((float)((((double)(((rdf(((uint32_t)((param_1 + 0x10)))) / rdf(0x00D7C86Cu)) * rdf(0x00D7C870u)))) * ((double)(rdf(0x00D7C874u))))))));
    if (((uVar1 & 0x800) != 0))
    {
        dVar2 = ((double)(((float)((dVar2 * ((double)(rdf(0x00D7C874u))))))));
    }
    if (((uVar1 & 0x600) == 0))
    {
        return dVar2;
    }
    return ((double)(((float)((dVar2 * ((double)(rdf(0x00D7C878u))))))));
}

uint32_t Auto_0024220C(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uVar3 = ((uint32_t)(0));
    iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    iVar1 = ((int32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u))))) + iVar2) + 0x36ed4)))));
    if ((iVar1 == 1))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xb00)))));
        uVar4 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
        return ((uint32_t)((((uVar4 - (uVar4 ^ uVar3)) & 0xffffffffu) >> 0x1f)));
    }
    if ((iVar1 == 5))
    {
        uVar3 = ((uint32_t)(1));
        if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xb00))))) == 0))
        {
            uVar3 = (((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u))))) + iVar2) + 0x36eb8))))) & 1);
        }
    }
    return uVar3;
}

void Auto_002422A0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    wr8(((uint32_t)((param_1 + 0xc09))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((iVar4 + 0x34))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar4 + 0x34))))) & 0xf7fffdfdu)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
    wr32(((uint32_t)((iVar4 + 0x60))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    wr32(((uint32_t)((iVar4 + 100))), (uint32_t)(uVar1));
    wr32(((uint32_t)((iVar4 + 0x68))), (uint32_t)(uVar2));
    wr32(((uint32_t)((iVar4 + 0x6c))), (uint32_t)(uVar3));
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    wr32(((uint32_t)((iVar4 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
    wr32(((uint32_t)((iVar4 + 0xb80))), (uint32_t)(((uint32_t)(0x19))));
    return;
}

uint32_t Auto_0024231C(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    uVar2 = ((uint32_t)(0));
    if ((((((uint32_t)rd32(((uint32_t)((iVar1 + 0x34))))) & 0x4000) != 0) && (((int32_t)rd32(((uint32_t)((iVar1 + 0xb00))))) != 0)))
    {
        uVar2 = ((uint32_t)(1));
        wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
        wr32(((uint32_t)((iVar1 + 0xb80))), (uint32_t)(((uint32_t)(2))));
    }
    return uVar2;
}

void Auto_002423B0(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    wr8(((uint32_t)((param_1 + 0xd0))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((iVar1 + 0x34))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 0x34))))) | 0x20)));
    return;
}

uint32_t Auto_002423DC(int32_t param_1)
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    uint64_t uVar7 = 0;
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xcc))))) == '\0'))
    {
        bVar1 = ((uint8_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xb24))))) != 0)));
        if (bVar1)
        {
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
            iVar5 = ((int32_t)((uVar3 * 0x3e0)));
            iVar4 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))));
            cVar2 = ((int8_t)rd8(((uint32_t)(((iVar4 + iVar5) + 0x36e54)))));
        }
        else
        {
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
            iVar5 = ((int32_t)((uVar3 * 0x3e0)));
            iVar4 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))));
            cVar2 = ((int8_t)rd8(((uint32_t)(((iVar4 + iVar5) + 0x36e54)))));
        }
        if ((((cVar2 == '\0') && (((int8_t)rd8(((uint32_t)(((iVar4 + iVar5) + 0x36e55))))) == '\0')) && (((int8_t)rd8(((uint32_t)((((iVar4 + iVar5) + ((uint32_t)(bVar1))) + 0x36e58))))) == '\0')))
        {
            lVar6 = ((int64_t)((((((uint64_t)(uVar3)) & 0xffffff) * 0x100) + ((((uint64_t)(uVar3)) & 0x1fffffff) * (-(8))))));
            iVar5 = ((int32_t)((((lVar6 + ((uint64_t)(bVar1))) & 0xffffffffu) << 2)));
            if (((((int32_t)rd32(((uint32_t)(((iVar4 + iVar5) + 0x36e64))))) == 0) && (((int32_t)rd32(((uint32_t)(((iVar4 + iVar5) + 0x36e94))))) == 0)))
            {
                iVar5 = ((int32_t)((((lVar6 + ((uint64_t)((!(bVar1))))) & 0xffffffffu) << 2)));
                if ((((int32_t)rd32(((uint32_t)(((iVar4 + iVar5) + 0x36e64))))) == 0))
                {
                    uVar3 = ((uint32_t)rd32(((uint32_t)(((iVar4 + iVar5) + 0x36e94)))));
                    uVar7 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                    return ((uint32_t)(((int32_t)((((uVar7 - (uVar7 ^ uVar3)) & 0xffffffffu) >> 0x1f)))));
                }
                return ((uint32_t)(1));
            }
        }
    }
    return ((uint32_t)(0));
}

void Auto_002425C4()
{
    return;
}

void Auto_002437F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C8B8u)));
    return;
}

void Auto_00243804(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C8B8u)));
    return;
}

void Auto_00243F1C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C8B8u)));
    return;
}

void Auto_002441A0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C8B8u)));
    return;
}

void Auto_0024DAA4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C940u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x81) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_0024DAB8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C940u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x81) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_0024DACC(int32_t param_1)
{
    float fVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D7C944u)));
    wr32(((uint32_t)((param_1 + 0x208))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x204))), (uint32_t)(((uint32_t)(0))));
    iVar2 = ((int32_t)rd32(puVar5));
    uVar3 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x24)))));
    fVar1 = rdf(((uint32_t)((iVar2 + 0x20))));
    wr32(((uint32_t)((param_1 + 0x4114))), (uint32_t)(uVar3));
    uVar4 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x28)))));
    wrf(((uint32_t)((param_1 + 0x4110))), (float)(fVar1));
    wr32(((uint32_t)((param_1 + 0x4118))), (uint32_t)(uVar4));
    wrf(((uint32_t)((param_1 + 0x411c))), (float)((-((((float)((uVar3 >> 1))) * fVar1)))));
    wrf(((uint32_t)((param_1 + 0x4120))), (float)((-((((float)((uVar4 >> 1))) * fVar1)))));
    return;
}

void Auto_0024DB3C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x20e))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x204))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x208))), (uint32_t)(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x208))))) + 1) & 0xffff)))));
    return;
}

void Auto_0024DB5C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x204))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x208))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0024DB6C(int32_t param_1, int32_t param_2)
{
    int16_t sVar1 = 0;
    int16_t sVar2 = 0;
    int16_t sVar3 = 0;
    uint32_t psVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    int16_t sVar7 = 0;
    sVar1 = ((int16_t)rd16(((uint32_t)((param_2 + 0xe)))));
    psVar4 = ((uint32_t)((param_2 + 0x18)));
    uVar5 = ((uint64_t)(((int16_t)rd16(((uint32_t)((param_2 + 0xc)))))));
    wr16(((uint32_t)((param_2 + 0x14))), (uint16_t)(((int16_t)rd16(((uint32_t)((param_2 + 0xc)))))));
    wr16(((uint32_t)((param_2 + 0x16))), (uint16_t)(sVar1));
    wr32(((uint32_t)((param_2 + 0x114))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((((param_1 + ((int32_t)(((uVar5 & 0xffffffffu) << 3)))) + ((int32_t)(((uVar5 & 0xffffffffu) << 5)))) + (sVar1 * 0x348)) + 0x4174)))))));
    sVar3 = ((int16_t)(1));
    do
    {
        sVar7 = sVar3;
        sVar3 = ((int16_t)((sVar7 + 1)));
        iVar6 = ((((param_1 + ((int32_t)(((uVar5 & 0xffffffffu) << 3)))) + ((int32_t)(((uVar5 & 0xffffffffu) << 5)))) + (sVar1 * 0x348)) + 0x4160);
        sVar1 = ((int16_t)rd16(((uint32_t)((iVar6 + 0xe)))));
        sVar2 = ((int16_t)rd16(((uint32_t)((iVar6 + 0xc)))));
        uVar5 = ((uint64_t)(sVar2));
        wr16(psVar4, (uint16_t)(sVar2));
        wr16(((uint32_t)((psVar4) + (uint32_t)(1) * 2u)), (uint16_t)(sVar1));
        iVar6 = ((((param_1 + ((int32_t)(((uVar5 & 0xffffffffu) << 3)))) + ((int32_t)(((uVar5 & 0xffffffffu) << 5)))) + (sVar1 * 0x348)) + 0x4160);
        wr32(((uint32_t)((psVar4) + (uint32_t)((0x80) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar6 + 0x14)))))));
        psVar4 = ((uint32_t)((psVar4) + (uint32_t)((2) * 2u)));
        if ((sVar3 == 0x40))
        {
            wr16(((uint32_t)((param_2 + 0x10))), (uint16_t)(((uint16_t)(0))));
            return;
        }
    }
    while ((((int32_t)rd32(((uint32_t)((iVar6 + 0x10))))) != 4));
    wr16(((uint32_t)((param_2 + 0x10))), (uint16_t)(sVar7));
    return;
}

void Auto_0024E1E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C940u)));
    return;
}

void Auto_0024E1F4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C940u)));
    return;
}

uint32_t Auto_00254CE0(int32_t param_1, int64_t param_2, int32_t param_3)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(((((int64_t)(param_3)) * ((int64_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))) + param_2)));
    return ((uint32_t)rd32(((uint32_t)(((((int32_t)(((uVar1 & 0xffffffffu) << 4))) - ((int32_t)(((uVar1 & 0xffffffffu) << 2)))) + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))));
}

void Auto_00254D0C(int32_t param_1, int64_t param_2, int32_t param_3, uint32_t param_4)
{
    uint64_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uVar1 = ((uint64_t)(((((int64_t)(param_3)) * ((int64_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))) + param_2)));
    puVar2 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + (((int32_t)(((uVar1 & 0xffffffffu) << 4))) - ((int32_t)(((uVar1 & 0xffffffffu) << 2)))))));
    wr32(puVar2, (uint32_t)((((uint32_t)rd32(puVar2)) | param_4)));
    return;
}

void Auto_00254D70(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C9CCu)));
    return;
}

void Auto_00254D7C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C9CCu)));
    return;
}

void Auto_00254FF8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0xe8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00255AA0()
{
    return;
}

void Auto_0025686C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA28u)));
    return;
}

void Auto_00256878(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA28u)));
    return;
}

void Auto_002571A0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CA60u)));
    puVar2 = ((uint32_t)((rd32(0x00D7CA60u) + 0x15e0)));
    wr32(param_1, (uint32_t)(rd32(0x00D7CA5Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_002571BC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CA60u)));
    puVar2 = ((uint32_t)((rd32(0x00D7CA60u) + 0x15e0)));
    wr32(param_1, (uint32_t)(rd32(0x00D7CA5Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint32_t Auto_002571D8(int32_t param_1, int32_t param_2, int32_t param_3)
{
    return ((uint32_t)(((((param_2 * 7) + param_3) * 0x50) + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
}

uint32_t Auto_00257200(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
}

void Auto_00257244(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA5Cu)));
    return;
}

void Auto_00257250(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA5Cu)));
    return;
}

void Auto_00257344(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7CA84u)));
    puVar1 = ((uint32_t)(rd32(0x00D7CA80u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00257378(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7CA84u)));
    puVar1 = ((uint32_t)(rd32(0x00D7CA80u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0025740C(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

void Auto_00257414(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00257420(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)((((uint32_t)rd32(param_1)) | param_2)));
    return;
}

void Auto_00257430(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)((((uint32_t)rd32(param_1)) & (~(param_2)))));
    return;
}

void Auto_00257440(uint32_t param_1)
{
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)))) == 0))
    {
        wr32(param_1, (uint32_t)((((uint32_t)rd32(param_1)) | 2)));
        return;
    }
    return;
}

void Auto_0025745C(uint32_t param_1)
{
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)))) == 0))
    {
        wr32(param_1, (uint32_t)((((uint32_t)rd32(param_1)) & 0xfffffffdu)));
        return;
    }
    return;
}

void Auto_0025747C(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    return;
}

void Auto_00257F70(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA80u)));
    return;
}

void Auto_00257F7C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA80u)));
    return;
}

void Auto_00258810()
{
    return;
}

void Auto_0025E2C0(uint32_t param_1)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7CBECu)));
    iVar2 = 0;
    do
    {
        bVar1 = ((uint8_t)((iVar2 != 0x28)));
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x14))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x10))), (uint32_t)(((uint32_t)(0))));
        iVar2 = (iVar2 + 0x14);
    }
    while (bVar1);
    return;
}

void Auto_0025EBE0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CBECu)));
    return;
}

void Auto_0025EBEC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CBECu)));
    return;
}

void Auto_0025EBF8(uint32_t param_1)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7CBECu)));
    iVar2 = 0;
    do
    {
        bVar1 = ((uint8_t)((iVar2 != 0x28)));
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x14))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x10))), (uint32_t)(((uint32_t)(0))));
        iVar2 = (iVar2 + 0x14);
    }
    while (bVar1);
    return;
}

void Auto_0025ED20(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CC3Cu)));
    wr32(((uint32_t)((rd32(0x00D7CC3Cu) + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(param_1));
    wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(param_2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(param_3));
    return;
}

uint32_t Auto_0025ED3C(uint32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(param_1))));
    return ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
}

uint32_t Auto_0025ED54(uint32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(param_1))));
    return ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
}

uint32_t Auto_0025ED6C(uint32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(param_1))));
    return ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
}

void Auto_00260014(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CCB4u)));
    return;
}

void Auto_00260020(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CCB4u)));
    return;
}

void Auto_002607AC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CCB4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002607D8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CCB4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00260AE0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CD04u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00260AF4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CD04u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00260CBC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CD04u)));
    return;
}

void Auto_00260CC8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CD04u)));
    return;
}

void Auto_00260F28(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CD30u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1d))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00260F58(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CD30u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1d))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_002628B4(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CD9Cu)));
    wr32(((uint32_t)((rd32(0x00D7CD9Cu) + 4))), (uint32_t)(param_2));
    wr32(puVar1, (uint32_t)(param_1));
    return;
}

uint32_t Auto_002628D0()
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((rd32(0x00D7CD9Cu) + 0xc))))) != 0) && (((int32_t)rd32(((uint32_t)((rd32(0x00D7CD9Cu) + 0x10))))) != 0)))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D7CD9Cu) + 0x14))))))) >> 0x1f)));
        uVar1 = ((uint32_t)((((uVar2 - (uVar2 ^ ((uint32_t)rd32(((uint32_t)((rd32(0x00D7CD9Cu) + 0x14))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}

void Auto_0026290C()
{
    return;
}

void Auto_00262910()
{
    return;
}

void Auto_00262914()
{
    return;
}

uint32_t Auto_00262CD0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    if ((param_1 < 0xb))
    {
        puVar1 = ((uint32_t)((rd32(0x00D7CDA4u) + (param_1 * 0x44))));
    }
    else
    {
        puVar1 = ((uint32_t)(rd32(0x00D7CDB0u)));
    }
    return puVar1;
}

void Auto_00264DBC()
{
    return;
}

void Auto_00264E2C()
{
    return;
}

void Auto_00269AA4()
{
    return;
}

uint32_t Auto_0026A0DC(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    if ((param_2 != 0xffffffffu))
    {
        param_1 = ((int32_t)(((((param_3 + (param_1 * 0x12)) + (param_2 * 8)) + ((param_2 & 0x7fffffff) * (-(2)))) + 0x16)));
    }
    return ((uint32_t)(param_1));
}

uint64_t Auto_0026A114(int64_t param_1)
{
    return ((uint64_t)((((param_1 - 0x16) & 0xffffffffu) / 0x12)));
}

uint64_t Auto_0026A12C(int64_t param_1)
{
    return ((uint64_t)(((((param_1 - 0x16) + ((((param_1 - 0x16) & 0xffffffffu) / 0x12) * (-(0x12)))) & 0xffffffffu) / 6)));
}

int32_t Auto_0026A164(int64_t param_1)
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar2 = ((uint64_t)(((param_1 - 0x16) + ((((param_1 - 0x16) & 0xffffffffu) / 0x12) * (-(0x12))))));
    uVar1 = ((uVar2 & 0xffffffffu) / 6);
    return (((int32_t)(uVar2)) - (((int32_t)((uVar1 << 3))) - ((int32_t)((uVar1 << 1)))));
}

uint32_t Auto_0026AE04(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x1c)))));
}

void Auto_0026B454()
{
    wr32(((uint32_t)(rd32(0x00D7CFC8u))), (uint32_t)(((uint32_t)(rd32(0x00D7CF98u)))));
    return;
}

uint32_t Auto_0026D870(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x80)));
}

uint32_t Auto_0026D87C(int32_t param_1)
{
    return ((uint32_t)((0x00001680u) + (uint32_t)(param_1)));
}

uint32_t Auto_0026D888(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x2188)));
}

uint32_t Auto_0026D894(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x2540)));
}

uint32_t Auto_0026D8A0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x2290)));
}

uint32_t Auto_0026D8AC(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x2410)));
}

void Auto_0026D8B8(double param_1, uint32_t param_2)
{
    wrf(param_2, (float)(((float)(param_1))));
    return;
}

void Auto_0026D8C0(double param_1, uint32_t param_2)
{
    wrf(param_2, (float)(((float)(param_1))));
    return;
}

void Auto_0026D8C8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(param_2));
    return;
}

void Auto_0026D8D0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 4))), (float)(((float)(param_1))));
    return;
}

void Auto_0026D8D8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x40))), (float)(((float)(param_1))));
    return;
}

void Auto_0026D8E0(int32_t param_1, uint64_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(((((uint32_t)(((param_2 & 0xffffffffu) >> 3))) & 0x1ffffffc) + ((int32_t)rd32(((uint32_t)((param_1 + 0x2544))))))));
    wr32(puVar1, (uint32_t)((((uint32_t)rd32(puVar1)) & (((uint32_t)(((-(0x100000002ull)) << (param_2 & 0x1f)))) | ((uint32_t)((0xfffffffefffffffeull >> (0x40 - (param_2 & 0x1f)))))))));
    return;
}

void Auto_0026D90C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x23e0))), (uint32_t)(param_2));
    return;
}

void Auto_0026D914(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x23e4))), (float)(((float)(param_1))));
    return;
}

void Auto_0026D91C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2534))), (uint32_t)(param_2));
    return;
}

void Auto_0026D924(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(param_2));
    return;
}

void Auto_0026D92C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(param_2));
    return;
}

void Auto_0026D934(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0026D93C(double param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D7D084u) + 4)));
    wrf(((uint32_t)(rd32(0x00D7D084u))), (float)(((float)(param_1))));
    return ((uint32_t)rd32(puVar1));
}

double Auto_0026D94C()
{
    return ((double)(rdf(((uint32_t)(rd32(0x00D7D084u))))));
}

void Auto_0026D958()
{
    return;
}

uint64_t Auto_0026D9EC()
{
    return ((uint64_t)(0x20));
}

void Auto_0026D9F4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2180))), (uint32_t)(param_2));
    if ((param_2 < 0x21))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x2180))), (uint32_t)(((uint32_t)(0x20))));
    return;
}

void Auto_0026DA0C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = ((int32_t)((param_2 * 0xb0)));
        uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D7D088u)))));
        iVar3 = ((param_1 + iVar4) + 0x100);
        iVar2 = ((param_1 + iVar4) + 0x110);
        wr32(((uint32_t)(((param_1 + iVar4) + 0x100))), (uint32_t)(param_3));
        wr32(((uint32_t)((iVar3 + 4))), (uint32_t)(uVar1));
        wr32(((uint32_t)((iVar3 + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar4) + 0x88))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0xc))), (uint32_t)(((uint32_t)(0x3c))));
        wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar4) + 0x110))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar3 + 8))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}

uint32_t Auto_0026DA80(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    if ((param_2 < 0x20))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x2184)))));
        if ((uVar1 < 0x10))
        {
            iVar4 = ((int32_t)((param_1 + (uVar1 * 0xb0))));
            uVar3 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x100)))));
            wr32(((uint32_t)((((uint32_t)((0x00001680u) + (uint32_t)(iVar4)))) + (uint32_t)(0x84))), (uint32_t)(param_3));
            wr32(((uint32_t)((((uint32_t)((0x00001680u) + (uint32_t)(iVar4)))) + (uint32_t)(0x80))), (uint32_t)(uVar3));
            wr32(((uint32_t)((((uint32_t)((0x00001680u) + (uint32_t)(iVar4)))) + (uint32_t)(0x90))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((((uint32_t)((0x00001680u) + (uint32_t)(iVar4)))) + (uint32_t)(0x88))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((((uint32_t)((0x00001680u) + (uint32_t)(iVar4)))) + (uint32_t)(0x8c))), (uint32_t)(((uint32_t)(0))));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x2184)))));
            wr32(((uint32_t)((((uint32_t)((0x00001680u) + (uint32_t)(iVar4)))) + (uint32_t)(0x98))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((((uint32_t)((0x00001680u) + (uint32_t)(iVar4)))) + (uint32_t)(0x40))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((param_1 + 0x2184))), (uint32_t)((iVar2 + 1)));
            return uVar1;
        }
    }
    return ((uint32_t)(0xf));
}

uint32_t Auto_0026DB00(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2184)))));
}

void Auto_0026DB3C(double param_1, int32_t param_2, uint32_t param_3)
{
    if ((param_3 < ((uint32_t)rd32(((uint32_t)((param_2 + 0x2184)))))))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0xb0)) + 0x16c0))), (float)(((float)(param_1))));
        return;
    }
    return;
}

void Auto_0026DB5C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x2184)))))))
    {
        wr32(((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x1710))), (uint32_t)(param_3));
        return;
    }
    return;
}

void Auto_0026DB7C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    if ((param_2 < 0x20))
    {
        puVar1 = ((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0xb0)));
        wr32(puVar1, (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
        return;
    }
    return;
}

void Auto_0026E234(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D084u)));
    wr32(((uint32_t)((param_1 + 0x2530))), (uint32_t)(param_2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0026E244(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))));
}

double Auto_0026E24C(uint32_t param_1)
{
    return ((double)(rdf(param_1)));
}

double Auto_0026E254(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 4))))));
}

uint32_t Auto_0026E25C(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x10)));
}

uint32_t Auto_0026E268(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x30)));
}

uint32_t Auto_0026E274(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x20)));
}

double Auto_0026E280(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x40))))));
}

uint32_t Auto_0026E288(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x60)));
}

uint32_t Auto_0026E294(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x70)));
}

uint32_t Auto_0026E2A0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2180)))));
}

int32_t Auto_0026E2A8(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))))));
}

int32_t Auto_0026E2B4(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))));
}

uint32_t Auto_0026E2C0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x23f0)));
}

double Auto_0026E2CC(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2400))))));
}

uint32_t Auto_0026E2D4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2534)))));
}

uint32_t Auto_0026E2DC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x228c)))));
}

double Auto_0026E2E4()
{
    return ((double)(rdf(((uint32_t)((rd32(0x00D7D088u) + 4))))));
}

void Auto_0026E2F0(double param_1)
{
    wrf(((uint32_t)((rd32(0x00D7D088u) + 4))), (float)(((float)(param_1))));
    return;
}

double Auto_0026E2FC()
{
    return ((double)(rdf(((uint32_t)((rd32(0x00D7D088u) + 8))))));
}

void Auto_0026E308(double param_1)
{
    wrf(((uint32_t)((rd32(0x00D7D088u) + 8))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_0026E314(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x23d0)))));
}

uint32_t Auto_0026E31C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x23e0)))));
}

double Auto_0026E324(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x23e4))))));
}

int32_t Auto_0026E32C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4c)))))));
}

double Auto_0026E338(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2538))))));
}

double Auto_0026E340(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2538))))));
}

void Auto_0026E428(int32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    wr32(((uint32_t)((param_1 + 0x253c))), (uint32_t)(param_2));
    if ((param_2 < 1))
    {
        puVar1 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2544))))) + 4)));
        wr32(puVar1, (uint32_t)((((uint32_t)rd32(puVar1)) & 0xffffffefu)));
        return;
    }
    puVar1 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2544))))) + 4)));
    wr32(puVar1, (uint32_t)((((uint32_t)rd32(puVar1)) | 0x10)));
    return;
}

int32_t Auto_0026E470(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x253c)))))));
}

uint64_t Auto_0026E47C()
{
    return ((uint64_t)(10));
}

void Auto_0026E484(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x2588))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x2580))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x2584))), (float)(((float)(param_2))));
    return;
}

void Auto_0026E494(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x2594))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x258c))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x2590))), (float)(((float)(param_2))));
    return;
}

void Auto_0026E4A4(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x25a0))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x259c))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x2598))), (float)(((float)(param_2))));
    return;
}

void Auto_0026E4B4(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x25a4))), (float)(((float)(param_1))));
    return;
}

double Auto_0026E4BC(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2580))))));
}

double Auto_0026E4C4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2584))))));
}

double Auto_0026E4CC(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2588))))));
}

double Auto_0026E4D4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x258c))))));
}

double Auto_0026E4DC(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2590))))));
}

double Auto_0026E4E4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2594))))));
}

double Auto_0026E4EC(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x259c))))));
}

double Auto_0026E4F4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2598))))));
}

double Auto_0026E4FC(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x25a0))))));
}

double Auto_0026E504(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x25a4))))));
}

void Auto_0026E50C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x25a8))), (float)(((float)(param_1))));
    return;
}

void Auto_0026E514(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x25ac))), (float)(((float)(param_1))));
    return;
}

void Auto_0026E51C(uint64_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((rd32(0x00D7D084u) + 0xc))), (uint32_t)((((uint32_t)rd32(((uint32_t)((rd32(0x00D7D084u) + 0xc))))) & 0xfffffffeu)));
        return;
    }
    wr32(((uint32_t)((rd32(0x00D7D084u) + 0xc))), (uint32_t)((((uint32_t)rd32(((uint32_t)((rd32(0x00D7D084u) + 0xc))))) | 1)));
    return;
}

double Auto_0026E54C(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x25a8))))));
}

double Auto_0026E554(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x25ac))))));
}

double Auto_0026E55C(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x25b0))))));
}

double Auto_0026E564(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x25b4))))));
}

double Auto_0026E56C(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x25b8))))));
}

double Auto_0026E574(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x25bc))))));
}

uint32_t Auto_0026E57C()
{
    return (((uint32_t)rd32(((uint32_t)((rd32(0x00D7D084u) + 0xc))))) & 1);
}

uint64_t Auto_0026E58C()
{
    return ((uint64_t)(10));
}

uint8_t Auto_0026E594(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x25c0)))));
}

void Auto_0026E59C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x25c0))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_0026E5A8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x25b0))), (float)(((float)(param_1))));
    return;
}

void Auto_0026E5B0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x25b4))), (float)(((float)(param_1))));
    return;
}

void Auto_0026E5B8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x25b8))), (float)(((float)(param_1))));
    return;
}

void Auto_0026E5C0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x25bc))), (float)(((float)(param_1))));
    return;
}

void Auto_0026E5C8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    iVar1 = (((((int8_t)rd8(((uint32_t)((param_1 + 0x2666))))) * 4) + (((int8_t)rd8(((uint32_t)((param_1 + 0x2666))))) * 0x10)) + param_1);
    wr32(((uint32_t)((iVar1 + 0x25d4))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((iVar1 + 0x25c4))), (uint32_t)(param_2));
    wr32(((uint32_t)((iVar1 + 0x25c8))), (uint32_t)(param_3));
    wr32(((uint32_t)((iVar1 + 0x25cc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar1 + 0x25d0))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x2666))), (uint8_t)(((uint8_t)(((((int8_t)rd8(((uint32_t)((param_1 + 0x2666))))) + 1) & 7)))));
    return;
}

int32_t Auto_0026E618(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = 0;
    uVar2 = ((uint32_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x2665))))) + 1)));
    if ((((uint8_t)rd8(((uint32_t)((param_1 + 0x2664))))) != ((uint8_t)rd8(((uint32_t)((param_1 + 0x2665)))))))
    {
        wr8(((uint32_t)((param_1 + 0x2665))), (uint8_t)(((uint8_t)((((uint8_t)(uVar2)) & 7)))));
        iVar1 = ((int32_t)((((((uVar2 & 7) * 4) + ((uVar2 & 7) * 0x10)) + param_1) + 0x25c4)));
    }
    return iVar1;
}

int32_t Auto_0026E65C(int32_t param_1)
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    iVar2 = 0;
    cVar3 = ((int8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x2685))))) + '\x01')));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2684))))) != ((int8_t)rd8(((uint32_t)((param_1 + 0x2685)))))))
    {
        uVar1 = ((uint64_t)((((((int64_t)(cVar3)) & 0xffffffffu) * 0x24924925) >> 0x20)));
        uVar1 = ((uVar1 + (((((int64_t)(cVar3)) - uVar1) & 0xffffffffu) >> 1)) >> 2);
        cVar3 = ((int8_t)((cVar3 - (((int8_t)((uVar1 << 3))) - ((int8_t)(uVar1))))));
        wr8(((uint32_t)((param_1 + 0x2685))), (uint8_t)(cVar3));
        iVar2 = (((cVar3 * 4) + param_1) + 0x2668);
    }
    return iVar2;
}

double Auto_0026E730(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2690))))));
}

int32_t Auto_0026E738(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2688)))))));
}

uint8_t Auto_0026E750(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2694)))));
}

uint32_t Auto_0026E758(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2698)))));
}

uint32_t Auto_0026E760(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x269c)))));
}

uint32_t Auto_0026E768(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x26a0)))));
}

uint32_t Auto_0026E770(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x26a4)))));
}

void Auto_0026E778(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2698))), (uint32_t)(param_2));
    return;
}

void Auto_0026E780(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x269c))), (uint32_t)(param_2));
    return;
}

void Auto_0026E788(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x26a0))), (uint32_t)(param_2));
    return;
}

void Auto_0026E790(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x26a4))), (uint32_t)(param_2));
    return;
}

int32_t Auto_0026E798(int32_t param_1, int32_t param_2, int8_t param_3)
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    cVar1 = ((int8_t)rd8(((uint32_t)((param_1 + 0x2666)))));
    uVar3 = ((uint32_t)((param_2 - cVar1)));
    if ((param_2 < cVar1))
    {
        uVar3 = (uVar3 + 8);
    }
    uVar2 = ((uint32_t)((((int32_t)(param_3)) - ((int32_t)(cVar1)))));
    if ((((int32_t)(param_3)) < ((int32_t)(cVar1))))
    {
        uVar2 = (uVar2 + 8);
    }
    if ((uVar3 <= uVar2))
    {
        param_2 = ((int32_t)(param_3));
    }
    return param_2;
}

void Auto_0026EF3C(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    int8_t cVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((param_3 * 0x34) + param_1);
    puVar2 = rd32(((uint32_t)((iVar3 + 0x2198))));
    cVar1 = ((int8_t)rd8(((uint32_t)((iVar3 + 0x21b8)))));
    wr32(puVar2, (uint32_t)((((uint32_t)rd32(puVar2)) | 4)));
    if ((cVar1 == '\0'))
    {
        wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x4000)));
        return;
    }
    wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x10000000)));
    return;
}

void Auto_0026EFFC(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    if (((param_2 & 1) != 0))
    {
        wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x800000)));
    }
    if (((param_2 & 2) != 0))
    {
        wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x1000000)));
    }
    if (((param_2 & 4) != 0))
    {
        wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x2000000)));
    }
    if (((param_2 & 8) != 0))
    {
        puVar1 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2544))))) + 4)));
        wr32(puVar1, (uint32_t)((((uint32_t)rd32(puVar1)) | 2)));
    }
    if (((param_2 & 0x10) == 0))
    {
        return;
    }
    puVar1 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2544))))) + 4)));
    wr32(puVar1, (uint32_t)((((uint32_t)rd32(puVar1)) | 8)));
    return;
}

void Auto_0026F09C(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((((param_2 >> 3) & 0x1ffffffc) + ((int32_t)rd32(((uint32_t)((param_1 + 0x2544))))))));
    wr32(puVar1, (uint32_t)((((uint32_t)rd32(puVar1)) | (1 << (param_2 & 0x1f)))));
    return;
}

void Auto_0026F0C8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x23d0))), (uint32_t)(param_2));
    wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x10000)));
    return;
}

void Auto_0026F0E0(int32_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(param_2));
    if ((param_2 == 1))
    {
        wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x100000)));
        return;
    }
    if ((param_2 == 2))
    {
        wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x300000)));
        return;
    }
    if ((param_2 == 3))
    {
        wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x700000)));
        return;
    }
    return;
}

void Auto_0026F138(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(((param_1 + (param_3 * 0x10)) + 0x2410)));
    if ((param_3 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x2530)))))))
    {
        wr32(puVar1, (uint32_t)(((uint32_t)rd32(param_2))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
        return;
    }
    return;
}

void Auto_0026F178(double param_1, int32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_2 + 0x23f0))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_2 + 0x23f4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x23f8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x23fc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    wrf(((uint32_t)((param_2 + 0x2400))), (float)(((float)(param_1))));
    return;
}

void Auto_0026F1A4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_0026F1CC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_0026F1F4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_0026F21C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_0026F244(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_0026F26C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    if ((param_2 < 0x20))
    {
        puVar1 = ((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0xa0)));
        wr32(puVar1, (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
        return;
    }
    return;
}

void Auto_0026F2A8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    if ((param_2 < 0x20))
    {
        puVar1 = ((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x90)));
        wr32(puVar1, (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
        return;
    }
    return;
}

void Auto_0026F2E4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x2184)))))))
    {
        puVar1 = ((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x16a0)));
        wr32(puVar1, (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
        return;
    }
    return;
}

void Auto_0026F324(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x2184)))))))
    {
        puVar1 = ((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x1690)));
        wr32(puVar1, (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
        return;
    }
    return;
}

uint32_t Auto_0026F364(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) < 0))
    {
        uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xa0))))))) >> 0x1f)));
        uVar2 = ((uint32_t)((((((uVar3 ^ ((uint32_t)rd32(((uint32_t)((param_2 + 0xa0)))))) - uVar3) - 1) & 0xffffffffu) >> 0x1f)));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 4)))));
        uVar2 = ((uint32_t)((((int32_t)((uVar1 ^ 4))) >> 0x1f)));
        uVar2 = (((((uVar2 ^ uVar1) ^ 4) - uVar2) - 1) >> 0x1f);
        if (((uVar1 == 2) || (uVar1 == 6)))
        {
            return ((uint32_t)(1));
        }
    }
    return uVar2;
}

uint32_t Auto_0026F474(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) < 0))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x54))))) ^ 1);
        uVar2 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar2 = ((((uVar2 ^ uVar1) - uVar2) - 1) >> 0x1f);
    }
    return uVar2;
}

uint32_t Auto_0026F4AC(int32_t param_1)
{
    uint32_t uVar2 = 0;
    uint64_t uVar1 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) < 0))
    {
        uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x54))))))) >> 0x1f)));
        uVar2 = ((uint32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)));
    }
    return uVar2;
}

void Auto_0026FB88(uint64_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((rd32(0x00D7D084u) + 0xc))), (uint32_t)((((uint32_t)rd32(((uint32_t)((rd32(0x00D7D084u) + 0xc))))) & 0xfffffffdu)));
        return;
    }
    wr32(((uint32_t)((rd32(0x00D7D084u) + 0xc))), (uint32_t)((((uint32_t)rd32(((uint32_t)((rd32(0x00D7D084u) + 0xc))))) | 2)));
    return;
}

uint32_t Auto_0026FBBC()
{
    return ((((uint32_t)rd32(((uint32_t)((rd32(0x00D7D084u) + 0xc))))) >> 1) & 1);
}

void Auto_002710A8()
{
    return;
}

uint64_t Auto_002710AC()
{
    return ((uint64_t)(1));
}

void Auto_002710B4(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x24))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_002710BC(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    puVar1 = rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 4))));
    if (((((uint32_t)rd32(puVar1)) & 8) != 0))
    {
        uVar2 = ((((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)))) >> 1) & 1);
    }
    return uVar2;
}

uint32_t Auto_002710E8(int32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    puVar1 = rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 4))));
    if (((((uint32_t)rd32(puVar1)) & 8) != 0))
    {
        uVar2 = ((((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)))) >> 1) & 1);
    }
    return uVar2;
}

uint8_t Auto_00271178(uint64_t param_1, int32_t param_2)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_2 + 0x88))))) & 4) != 0))
    {
        bVar1 = ((uint8_t)((((((rdf(((uint32_t)((param_2 + 0x3c)))) * rdf(((uint32_t)((param_2 + 0x3c))))) + (rdf(((uint32_t)((param_2 + 0x38)))) * rdf(((uint32_t)((param_2 + 0x38)))))) + (rdf(((uint32_t)((param_2 + 0x30)))) * rdf(((uint32_t)((param_2 + 0x30)))))) + (rdf(((uint32_t)((param_2 + 0x34)))) * rdf(((uint32_t)((param_2 + 0x34)))))) <= rdf(0x00D7D0F8u))));
    }
    return bVar1;
}

void Auto_00275954(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x508))), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D7D2D4u) + 0x28)))))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x508))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00275978(uint64_t param_1, int32_t param_2)
{
    return ((((uint32_t)rd32(((uint32_t)((param_2 + 0x88))))) >> 6) & 1);
}

uint32_t Auto_00275984(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x5d8))))) + 4))))));
    if (((uVar1 & 0x40000) != 0))
    {
        uVar2 = (((uVar1 >> 6) & 1) ^ 1);
    }
    return uVar2;
}

uint32_t Auto_00275B10(int32_t param_1)
{
    if ((((((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x5d8))))) + 4)))))) & 0x40000) == 0) || ((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x67c)))))) & 8) != 0)))
    {
        return ((uint32_t)(0));
    }
    return ((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x67c)))))) >> 4) & 1);
}

uint32_t Auto_00275B54(uint64_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((uint32_t)rd32(((uint32_t)((param_2 + 0x88))))) & 1) != 0))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x90))))))) >> 0x1f)));
        uVar1 = ((uint32_t)((((uVar2 - (uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_2 + 0x90))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}

uint8_t Auto_00275BD4(uint64_t param_1, int32_t param_2)
{
    return ((uint8_t)((rdf(((uint32_t)((param_2 + 0x18)))) < rdf(0x00D7D2D8u))));
}

uint64_t Auto_00275BF4(uint64_t param_1, uint64_t param_2)
{
    return (param_2 & 1);
}

int32_t Auto_00275BFC(uint64_t param_1, uint32_t param_2)
{
    return ((int32_t)(((((param_2 & 1) - 1) & 0xfffffff8u) + 10)));
}

void Auto_00275DE4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar1 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    wrf(param_2, (float)((rdf(param_3) * rdf(((uint32_t)((param_1 + 0x9fc)))))));
    fVar2 = rdf(((uint32_t)((param_1 + 0x9fc))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(0.0))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)((fVar1 * fVar2)));
    return;
}

void Auto_00275E10()
{
    return;
}

void Auto_00275E14()
{
    return;
}

uint64_t Auto_00275E18()
{
    return ((uint64_t)(1));
}

uint64_t Auto_002780C4(int32_t param_1)
{
    return (((((uint64_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x5d8))))) + 4)))))))) ^ 0x40) >> 6) & 1);
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00214130, Auto_00214130, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00214134, Auto_00214134, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021414C, Auto_0021414C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021417C, Auto_0021417C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00214198, Auto_00214198, DECOMP_LEAF)
DECOMP_EXPORT(002141AC, Auto_002141AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002141C4, Auto_002141C4, DECOMP_LEAF)
DECOMP_EXPORT(002141D8, Auto_002141D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002141F0, Auto_002141F0, DECOMP_LEAF)
DECOMP_EXPORT(00214BE4, Auto_00214BE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00214CE4, Auto_00214CE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00214D10, Auto_00214D10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00214F9C, Auto_00214F9C, DECOMP_LEAF)
DECOMP_EXPORT(00215000, Auto_00215000, DECOMP_LEAF)
DECOMP_EXPORT(0021500C, Auto_0021500C, DECOMP_LEAF)
DECOMP_EXPORT(002195F4, Auto_002195F4, DECOMP_LEAF)
DECOMP_EXPORT(00219630, Auto_00219630, DECOMP_LEAF)
DECOMP_EXPORT(002196A4, Auto_002196A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A180, Auto_0021A180, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A184, Auto_0021A184, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A188, Auto_0021A188, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A18C, Auto_0021A18C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A190, Auto_0021A190, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A208, Auto_0021A208, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A260, Auto_0021A260, DECOMP_LEAF)
DECOMP_EXPORT(0021A390, Auto_0021A390, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A488, Auto_0021A488, DECOMP_LEAF)
DECOMP_EXPORT(0021A52C, Auto_0021A52C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A53C, Auto_0021A53C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A574, Auto_0021A574, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021A65C, Auto_0021A65C, DECOMP_LEAF)
DECOMP_EXPORT(0021A6DC, Auto_0021A6DC, DECOMP_LEAF)
DECOMP_EXPORT(0021AAA4, Auto_0021AAA4, DECOMP_LEAF)
DECOMP_EXPORT(0021AB24, Auto_0021AB24, DECOMP_LEAF)
DECOMP_EXPORT(0021AB9C, Auto_0021AB9C, DECOMP_LEAF)
DECOMP_EXPORT(0021AD54, Auto_0021AD54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021ADD8, Auto_0021ADD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021AE5C, Auto_0021AE5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021AEDC, Auto_0021AEDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021AF60, Auto_0021AF60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021AFC0, Auto_0021AFC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021B01C, Auto_0021B01C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021B07C, Auto_0021B07C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021B0EC, Auto_0021B0EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021B15C, Auto_0021B15C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021B268, Auto_0021B268, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0021B2A4, Auto_0021B2A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227914, Auto_00227914, DECOMP_LEAF)
DECOMP_EXPORT(00227928, Auto_00227928, DECOMP_LEAF)
DECOMP_EXPORT(00227984, Auto_00227984, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227988, Auto_00227988, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0022798C, Auto_0022798C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227990, Auto_00227990, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227994, Auto_00227994, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227998, Auto_00227998, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0022799C, Auto_0022799C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002279A0, Auto_002279A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002279A4, Auto_002279A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002279A8, Auto_002279A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002279AC, Auto_002279AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002279B0, Auto_002279B0, DECOMP_LEAF)
DECOMP_EXPORT(002279F0, Auto_002279F0, DECOMP_LEAF)
DECOMP_EXPORT(00227A04, Auto_00227A04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A08, Auto_00227A08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A0C, Auto_00227A0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A10, Auto_00227A10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A14, Auto_00227A14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A18, Auto_00227A18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A1C, Auto_00227A1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A20, Auto_00227A20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A24, Auto_00227A24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A28, Auto_00227A28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A2C, Auto_00227A2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A30, Auto_00227A30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A34, Auto_00227A34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A38, Auto_00227A38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A3C, Auto_00227A3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A40, Auto_00227A40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A44, Auto_00227A44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A48, Auto_00227A48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A4C, Auto_00227A4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A50, Auto_00227A50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A54, Auto_00227A54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227A58, Auto_00227A58, DECOMP_LEAF)
DECOMP_EXPORT(00227A7C, Auto_00227A7C, DECOMP_LEAF)
DECOMP_EXPORT(00227A88, Auto_00227A88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227ACC, Auto_00227ACC, DECOMP_LEAF)
DECOMP_EXPORT(00227B48, Auto_00227B48, DECOMP_LEAF)
DECOMP_EXPORT(00227B64, Auto_00227B64, DECOMP_LEAF)
DECOMP_EXPORT(00227E64, Auto_00227E64, DECOMP_LEAF)
DECOMP_EXPORT(00227E90, Auto_00227E90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00227EB4, Auto_00227EB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0022A9E4, Auto_0022A9E4, DECOMP_LEAF)
DECOMP_EXPORT(00234C38, Auto_00234C38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00234C3C, Auto_00234C3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00234CA8, Auto_00234CA8, DECOMP_LEAF)
DECOMP_EXPORT(00234CCC, Auto_00234CCC, DECOMP_LEAF)
DECOMP_EXPORT(00234D68, Auto_00234D68, DECOMP_LEAF)
DECOMP_EXPORT(00234D7C, Auto_00234D7C, DECOMP_LEAF)
DECOMP_EXPORT(00234D94, Auto_00234D94, DECOMP_LEAF)
DECOMP_EXPORT(00234DB4, Auto_00234DB4, DECOMP_LEAF)
DECOMP_EXPORT(00234DD4, Auto_00234DD4, DECOMP_LEAF)
DECOMP_EXPORT(00234E10, Auto_00234E10, DECOMP_LEAF)
DECOMP_EXPORT(00234E30, Auto_00234E30, DECOMP_LEAF)
DECOMP_EXPORT(00235514, Auto_00235514, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002356B4, Auto_002356B4, DECOMP_LEAF)
DECOMP_EXPORT(00236C78, Auto_00236C78, DECOMP_LEAF)
DECOMP_EXPORT(00236D10, Auto_00236D10, DECOMP_LEAF)
DECOMP_EXPORT(002384EC, Auto_002384EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002384F0, Auto_002384F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0023DD3C, Auto_0023DD3C, DECOMP_LEAF)
DECOMP_EXPORT(0023DD80, Auto_0023DD80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0023DE54, Auto_0023DE54, DECOMP_LEAF)
DECOMP_EXPORT(0023DE60, Auto_0023DE60, DECOMP_LEAF)
DECOMP_EXPORT(002403E8, Auto_002403E8, DECOMP_LEAF)
DECOMP_EXPORT(002403F4, Auto_002403F4, DECOMP_LEAF)
DECOMP_EXPORT(00240400, Auto_00240400, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00240404, Auto_00240404, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00240408, Auto_00240408, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0024043C, Auto_0024043C, DECOMP_LEAF)
DECOMP_EXPORT(00240448, Auto_00240448, DECOMP_LEAF)
DECOMP_EXPORT(0024053C, Auto_0024053C, DECOMP_LEAF)
DECOMP_EXPORT(0024055C, Auto_0024055C, DECOMP_LEAF)
DECOMP_EXPORT(0024057C, Auto_0024057C, DECOMP_LEAF)
DECOMP_EXPORT(0024058C, Auto_0024058C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00240AEC, Auto_00240AEC, DECOMP_LEAF)
DECOMP_EXPORT(00240AF8, Auto_00240AF8, DECOMP_LEAF)
DECOMP_EXPORT(00241BB8, Auto_00241BB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00241E38, Auto_00241E38, DECOMP_LEAF)
DECOMP_EXPORT(00241F50, Auto_00241F50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0024220C, Auto_0024220C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002422A0, Auto_002422A0, DECOMP_LEAF)
DECOMP_EXPORT(0024231C, Auto_0024231C, DECOMP_LEAF)
DECOMP_EXPORT(002423B0, Auto_002423B0, DECOMP_LEAF)
DECOMP_EXPORT(002423DC, Auto_002423DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002425C4, Auto_002425C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002437F8, Auto_002437F8, DECOMP_LEAF)
DECOMP_EXPORT(00243804, Auto_00243804, DECOMP_LEAF)
DECOMP_EXPORT(00243F1C, Auto_00243F1C, DECOMP_LEAF)
DECOMP_EXPORT(002441A0, Auto_002441A0, DECOMP_LEAF)
DECOMP_EXPORT(0024DAA4, Auto_0024DAA4, DECOMP_LEAF)
DECOMP_EXPORT(0024DAB8, Auto_0024DAB8, DECOMP_LEAF)
DECOMP_EXPORT(0024DACC, Auto_0024DACC, DECOMP_LEAF)
DECOMP_EXPORT(0024DB3C, Auto_0024DB3C, DECOMP_LEAF)
DECOMP_EXPORT(0024DB5C, Auto_0024DB5C, DECOMP_LEAF)
DECOMP_EXPORT(0024DB6C, Auto_0024DB6C, DECOMP_LEAF)
DECOMP_EXPORT(0024E1E8, Auto_0024E1E8, DECOMP_LEAF)
DECOMP_EXPORT(0024E1F4, Auto_0024E1F4, DECOMP_LEAF)
DECOMP_EXPORT(00254CE0, Auto_00254CE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00254D0C, Auto_00254D0C, DECOMP_LEAF)
DECOMP_EXPORT(00254D70, Auto_00254D70, DECOMP_LEAF)
DECOMP_EXPORT(00254D7C, Auto_00254D7C, DECOMP_LEAF)
DECOMP_EXPORT(00254FF8, Auto_00254FF8, DECOMP_LEAF)
DECOMP_EXPORT(00255AA0, Auto_00255AA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0025686C, Auto_0025686C, DECOMP_LEAF)
DECOMP_EXPORT(00256878, Auto_00256878, DECOMP_LEAF)
DECOMP_EXPORT(002571A0, Auto_002571A0, DECOMP_LEAF)
DECOMP_EXPORT(002571BC, Auto_002571BC, DECOMP_LEAF)
DECOMP_EXPORT(002571D8, Auto_002571D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00257200, Auto_00257200, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00257244, Auto_00257244, DECOMP_LEAF)
DECOMP_EXPORT(00257250, Auto_00257250, DECOMP_LEAF)
DECOMP_EXPORT(00257344, Auto_00257344, DECOMP_LEAF)
DECOMP_EXPORT(00257378, Auto_00257378, DECOMP_LEAF)
DECOMP_EXPORT(0025740C, Auto_0025740C, DECOMP_LEAF)
DECOMP_EXPORT(00257414, Auto_00257414, DECOMP_LEAF)
DECOMP_EXPORT(00257420, Auto_00257420, DECOMP_LEAF)
DECOMP_EXPORT(00257430, Auto_00257430, DECOMP_LEAF)
DECOMP_EXPORT(00257440, Auto_00257440, DECOMP_LEAF)
DECOMP_EXPORT(0025745C, Auto_0025745C, DECOMP_LEAF)
DECOMP_EXPORT(0025747C, Auto_0025747C, DECOMP_LEAF)
DECOMP_EXPORT(00257F70, Auto_00257F70, DECOMP_LEAF)
DECOMP_EXPORT(00257F7C, Auto_00257F7C, DECOMP_LEAF)
DECOMP_EXPORT(00258810, Auto_00258810, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0025E2C0, Auto_0025E2C0, DECOMP_LEAF)
DECOMP_EXPORT(0025EBE0, Auto_0025EBE0, DECOMP_LEAF)
DECOMP_EXPORT(0025EBEC, Auto_0025EBEC, DECOMP_LEAF)
DECOMP_EXPORT(0025EBF8, Auto_0025EBF8, DECOMP_LEAF)
DECOMP_EXPORT(0025ED20, Auto_0025ED20, DECOMP_LEAF)
DECOMP_EXPORT(0025ED3C, Auto_0025ED3C, DECOMP_LEAF)
DECOMP_EXPORT(0025ED54, Auto_0025ED54, DECOMP_LEAF)
DECOMP_EXPORT(0025ED6C, Auto_0025ED6C, DECOMP_LEAF)
DECOMP_EXPORT(00260014, Auto_00260014, DECOMP_LEAF)
DECOMP_EXPORT(00260020, Auto_00260020, DECOMP_LEAF)
DECOMP_EXPORT(002607AC, Auto_002607AC, DECOMP_LEAF)
DECOMP_EXPORT(002607D8, Auto_002607D8, DECOMP_LEAF)
DECOMP_EXPORT(00260AE0, Auto_00260AE0, DECOMP_LEAF)
DECOMP_EXPORT(00260AF4, Auto_00260AF4, DECOMP_LEAF)
DECOMP_EXPORT(00260CBC, Auto_00260CBC, DECOMP_LEAF)
DECOMP_EXPORT(00260CC8, Auto_00260CC8, DECOMP_LEAF)
DECOMP_EXPORT(00260F28, Auto_00260F28, DECOMP_LEAF)
DECOMP_EXPORT(00260F58, Auto_00260F58, DECOMP_LEAF)
DECOMP_EXPORT(002628B4, Auto_002628B4, DECOMP_LEAF)
DECOMP_EXPORT(002628D0, Auto_002628D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026290C, Auto_0026290C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00262910, Auto_00262910, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00262914, Auto_00262914, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00262CD0, Auto_00262CD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00264DBC, Auto_00264DBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00264E2C, Auto_00264E2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00269AA4, Auto_00269AA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026A0DC, Auto_0026A0DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026A114, Auto_0026A114, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026A12C, Auto_0026A12C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026A164, Auto_0026A164, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026AE04, Auto_0026AE04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026B454, Auto_0026B454, DECOMP_LEAF)
DECOMP_EXPORT(0026D870, Auto_0026D870, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D87C, Auto_0026D87C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D888, Auto_0026D888, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D894, Auto_0026D894, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D8A0, Auto_0026D8A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D8AC, Auto_0026D8AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D8B8, Auto_0026D8B8, DECOMP_LEAF)
DECOMP_EXPORT(0026D8C0, Auto_0026D8C0, DECOMP_LEAF)
DECOMP_EXPORT(0026D8C8, Auto_0026D8C8, DECOMP_LEAF)
DECOMP_EXPORT(0026D8D0, Auto_0026D8D0, DECOMP_LEAF)
DECOMP_EXPORT(0026D8D8, Auto_0026D8D8, DECOMP_LEAF)
DECOMP_EXPORT(0026D8E0, Auto_0026D8E0, DECOMP_LEAF)
DECOMP_EXPORT(0026D90C, Auto_0026D90C, DECOMP_LEAF)
DECOMP_EXPORT(0026D914, Auto_0026D914, DECOMP_LEAF)
DECOMP_EXPORT(0026D91C, Auto_0026D91C, DECOMP_LEAF)
DECOMP_EXPORT(0026D924, Auto_0026D924, DECOMP_LEAF)
DECOMP_EXPORT(0026D92C, Auto_0026D92C, DECOMP_LEAF)
DECOMP_EXPORT(0026D934, Auto_0026D934, DECOMP_LEAF)
DECOMP_EXPORT(0026D93C, Auto_0026D93C, DECOMP_LEAF)
DECOMP_EXPORT(0026D94C, Auto_0026D94C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D958, Auto_0026D958, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D9EC, Auto_0026D9EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026D9F4, Auto_0026D9F4, DECOMP_LEAF)
DECOMP_EXPORT(0026DA0C, Auto_0026DA0C, DECOMP_LEAF)
DECOMP_EXPORT(0026DA80, Auto_0026DA80, DECOMP_LEAF)
DECOMP_EXPORT(0026DB00, Auto_0026DB00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026DB3C, Auto_0026DB3C, DECOMP_LEAF)
DECOMP_EXPORT(0026DB5C, Auto_0026DB5C, DECOMP_LEAF)
DECOMP_EXPORT(0026DB7C, Auto_0026DB7C, DECOMP_LEAF)
DECOMP_EXPORT(0026E234, Auto_0026E234, DECOMP_LEAF)
DECOMP_EXPORT(0026E244, Auto_0026E244, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E24C, Auto_0026E24C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E254, Auto_0026E254, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E25C, Auto_0026E25C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E268, Auto_0026E268, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E274, Auto_0026E274, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E280, Auto_0026E280, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E288, Auto_0026E288, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E294, Auto_0026E294, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2A0, Auto_0026E2A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2A8, Auto_0026E2A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2B4, Auto_0026E2B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2C0, Auto_0026E2C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2CC, Auto_0026E2CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2D4, Auto_0026E2D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2DC, Auto_0026E2DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2E4, Auto_0026E2E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E2F0, Auto_0026E2F0, DECOMP_LEAF)
DECOMP_EXPORT(0026E2FC, Auto_0026E2FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E308, Auto_0026E308, DECOMP_LEAF)
DECOMP_EXPORT(0026E314, Auto_0026E314, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E31C, Auto_0026E31C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E324, Auto_0026E324, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E32C, Auto_0026E32C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E338, Auto_0026E338, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E340, Auto_0026E340, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E428, Auto_0026E428, DECOMP_LEAF)
DECOMP_EXPORT(0026E470, Auto_0026E470, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E47C, Auto_0026E47C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E484, Auto_0026E484, DECOMP_LEAF)
DECOMP_EXPORT(0026E494, Auto_0026E494, DECOMP_LEAF)
DECOMP_EXPORT(0026E4A4, Auto_0026E4A4, DECOMP_LEAF)
DECOMP_EXPORT(0026E4B4, Auto_0026E4B4, DECOMP_LEAF)
DECOMP_EXPORT(0026E4BC, Auto_0026E4BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E4C4, Auto_0026E4C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E4CC, Auto_0026E4CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E4D4, Auto_0026E4D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E4DC, Auto_0026E4DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E4E4, Auto_0026E4E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E4EC, Auto_0026E4EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E4F4, Auto_0026E4F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E4FC, Auto_0026E4FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E504, Auto_0026E504, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E50C, Auto_0026E50C, DECOMP_LEAF)
DECOMP_EXPORT(0026E514, Auto_0026E514, DECOMP_LEAF)
DECOMP_EXPORT(0026E51C, Auto_0026E51C, DECOMP_LEAF)
DECOMP_EXPORT(0026E54C, Auto_0026E54C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E554, Auto_0026E554, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E55C, Auto_0026E55C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E564, Auto_0026E564, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E56C, Auto_0026E56C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E574, Auto_0026E574, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E57C, Auto_0026E57C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E58C, Auto_0026E58C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E594, Auto_0026E594, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E59C, Auto_0026E59C, DECOMP_LEAF)
DECOMP_EXPORT(0026E5A8, Auto_0026E5A8, DECOMP_LEAF)
DECOMP_EXPORT(0026E5B0, Auto_0026E5B0, DECOMP_LEAF)
DECOMP_EXPORT(0026E5B8, Auto_0026E5B8, DECOMP_LEAF)
DECOMP_EXPORT(0026E5C0, Auto_0026E5C0, DECOMP_LEAF)
DECOMP_EXPORT(0026E5C8, Auto_0026E5C8, DECOMP_LEAF)
DECOMP_EXPORT(0026E618, Auto_0026E618, DECOMP_LEAF)
DECOMP_EXPORT(0026E65C, Auto_0026E65C, DECOMP_LEAF)
DECOMP_EXPORT(0026E730, Auto_0026E730, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E738, Auto_0026E738, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E750, Auto_0026E750, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E758, Auto_0026E758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E760, Auto_0026E760, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E768, Auto_0026E768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E770, Auto_0026E770, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026E778, Auto_0026E778, DECOMP_LEAF)
DECOMP_EXPORT(0026E780, Auto_0026E780, DECOMP_LEAF)
DECOMP_EXPORT(0026E788, Auto_0026E788, DECOMP_LEAF)
DECOMP_EXPORT(0026E790, Auto_0026E790, DECOMP_LEAF)
DECOMP_EXPORT(0026E798, Auto_0026E798, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026EF3C, Auto_0026EF3C, DECOMP_LEAF)
DECOMP_EXPORT(0026EFFC, Auto_0026EFFC, DECOMP_LEAF)
DECOMP_EXPORT(0026F09C, Auto_0026F09C, DECOMP_LEAF)
DECOMP_EXPORT(0026F0C8, Auto_0026F0C8, DECOMP_LEAF)
DECOMP_EXPORT(0026F0E0, Auto_0026F0E0, DECOMP_LEAF)
DECOMP_EXPORT(0026F138, Auto_0026F138, DECOMP_LEAF)
DECOMP_EXPORT(0026F178, Auto_0026F178, DECOMP_LEAF)
DECOMP_EXPORT(0026F1A4, Auto_0026F1A4, DECOMP_LEAF)
DECOMP_EXPORT(0026F1CC, Auto_0026F1CC, DECOMP_LEAF)
DECOMP_EXPORT(0026F1F4, Auto_0026F1F4, DECOMP_LEAF)
DECOMP_EXPORT(0026F21C, Auto_0026F21C, DECOMP_LEAF)
DECOMP_EXPORT(0026F244, Auto_0026F244, DECOMP_LEAF)
DECOMP_EXPORT(0026F26C, Auto_0026F26C, DECOMP_LEAF)
DECOMP_EXPORT(0026F2A8, Auto_0026F2A8, DECOMP_LEAF)
DECOMP_EXPORT(0026F2E4, Auto_0026F2E4, DECOMP_LEAF)
DECOMP_EXPORT(0026F324, Auto_0026F324, DECOMP_LEAF)
DECOMP_EXPORT(0026F364, Auto_0026F364, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026F474, Auto_0026F474, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026F4AC, Auto_0026F4AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0026FB88, Auto_0026FB88, DECOMP_LEAF)
DECOMP_EXPORT(0026FBBC, Auto_0026FBBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002710A8, Auto_002710A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002710AC, Auto_002710AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002710B4, Auto_002710B4, DECOMP_LEAF)
DECOMP_EXPORT(002710BC, Auto_002710BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002710E8, Auto_002710E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00271178, Auto_00271178, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275954, Auto_00275954, DECOMP_LEAF)
DECOMP_EXPORT(00275978, Auto_00275978, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275984, Auto_00275984, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275B10, Auto_00275B10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275B54, Auto_00275B54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275BD4, Auto_00275BD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275BF4, Auto_00275BF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275BFC, Auto_00275BFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275DE4, Auto_00275DE4, DECOMP_LEAF)
DECOMP_EXPORT(00275E10, Auto_00275E10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275E14, Auto_00275E14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00275E18, Auto_00275E18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002780C4, Auto_002780C4, DECOMP_LEAF | DECOMP_PURE)
