// auto_00310000.cpp -- functions 0x00310000-0x00390000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00311E60(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xd8))))) + 0x7c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00311E6C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xdc))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xdc))))) + 0x73c)))));
    }
    return uVar1;
}

void Auto_003124B0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80108u)));
    wr32(param_1, (uint32_t)(rd32(0x00D80104u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_00312744(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80108u)));
    wr32(param_1, (uint32_t)(rd32(0x00D80104u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_00313160()
{
    return;
}

void Auto_00313164()
{
    uint32_t puVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x10));
    puVar1 = ((uint32_t)((rd32(0x00D80298u) + 4)));
    do
    {
        wr8(((uint32_t)((((int32_t)(puVar1)) + 5))), (uint8_t)(((uint8_t)(1))));
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)((puVar1) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(1))));
        lVar2 = (lVar2 + (-(1)));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((2) * 4u)));
    }
    while ((lVar2 != 0));
    return;
}

double Auto_00313198()
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D8029Cu))))) == 0))
    {
        return ((double)(rdf(0x00D802A0u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D8029Cu))))) + 0x44))))));
}

void Auto_003184D8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8045Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_003184FC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8045Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

uint32_t Auto_00318610()
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D80460u))))) + 0x18)))));
}

uint32_t Auto_00318700(int32_t param_1)
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 8))))) < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D80468u))))) == 0)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D80468u))))) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x8c))));
}

void Auto_003189F0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8045Cu)));
    return;
}

void Auto_003189FC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8045Cu)));
    return;
}

void Auto_00318AF0()
{
    return;
}

void Auto_00318AF4()
{
    return;
}

void Auto_00319194()
{
    return;
}

void Auto_0031B094()
{
    return;
}

uint64_t Auto_0031B098(int32_t param_1)
{
    return ((uint64_t)rd64(((uint32_t)((param_1 + 0x10)))));
}

void Auto_0031BCC0()
{
    return;
}

uint64_t Auto_0031C504()
{
    return ((uint64_t)(1));
}

void Auto_0031C50C()
{
    return;
}

void Auto_0031CFD4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0031D9F8()
{
    return;
}

void Auto_0031D9FC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00321C20()
{
    return;
}

void Auto_00321C24()
{
    return;
}

void Auto_00321C28()
{
    return;
}

void Auto_00321C2C()
{
    return;
}

void Auto_00321C30(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x880))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x864))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x86c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x87c))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x850))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x854))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x858))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x85c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x860))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x868))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x870))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x874))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x878))), (uint32_t)(0xffffffffu));
    return;
}

void Auto_00321CD8()
{
    return;
}

uint32_t Auto_00321CDC()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D806E8u))))))) >> 0x1f)));
    return (((uint32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D806E8u)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
}

uint32_t Auto_00321FC4(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D806F4u)));
    if ((0x27 < ((int32_t)rd32(((uint32_t)((param_1 + 0x838)))))))
    {
        return ((uint32_t)(0));
    }
    uVar1 = ((uint32_t)rd32(param_2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    iVar7 = ((((int32_t)rd32(((uint32_t)((param_1 + 0x838))))) * 0x34) + param_1);
    wr32(((uint32_t)((iVar7 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((iVar7 + 0x18))), (uint32_t)(uVar1));
    wr32(((uint32_t)((iVar7 + 0x1c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((iVar7 + 0x24))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((iVar7 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((iVar7 + 0x2c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((iVar7 + 0x30))), (uint32_t)(uVar2));
    wr32(((uint32_t)((iVar7 + 0x34))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((iVar7 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((iVar7 + 0x3c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((iVar7 + 0x40))), (uint32_t)(uVar2));
    wr32(((uint32_t)((iVar7 + 0x44))), (uint32_t)(uVar3));
    wr8(((uint32_t)((iVar7 + 0x48))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)((0xc) * 4u)))))));
    iVar7 = ((int32_t)rd32(puVar4));
    wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x838))))) * 0x34)) + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))))));
    iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0x838)))));
    iVar8 = ((param_1 + (iVar6 * 0x34)) + 0x20);
    wr32(((uint32_t)((iVar8 + 8))), (uint32_t)(((uint32_t)(1))));
    if ((iVar7 != 0))
    {
        if ((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)))) == 0))
        {
            uVar5 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar7 + 0x28)))))));
            if (((uVar5 < 0x16) && (((1 << (uVar5 & 0x7f)) & 0x230008) != 0)))
            {
                wr32(((uint32_t)((iVar8 + 8))), (uint32_t)(((uint32_t)(2))));
            }
        }
        else
        {
            if ((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)))) == 2))
            {
                wr32(((uint32_t)((iVar8 + 8))), (uint32_t)(((uint32_t)(2))));
            }
        }
    }
    iVar6 = (iVar6 * 0x34);
    wr32(((uint32_t)(((param_1 + iVar6) + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))))));
    iVar7 = ((int32_t)rd32(((uint32_t)((param_1 + 0x838)))));
    wr8(((uint32_t)(((param_1 + iVar6) + 0x48))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x83c))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x838))), (uint32_t)((iVar7 + 1)));
    return ((uint32_t)(1));
}

void Auto_003240AC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003240B8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003240C4()
{
    return;
}

void Auto_003240C8()
{
    return;
}

uint32_t Auto_003240CC(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int64_t lVar5 = 0;
    lVar5 = ((int64_t)(0x13));
    iVar3 = 0;
    do
    {
        iVar1 = (iVar3 * 0x10);
        iVar3 = (iVar3 + 1);
        puVar4 = ((uint32_t)((param_2 + iVar1)));
        puVar2 = ((uint32_t)((param_1 + iVar1)));
        wr32(puVar2, (uint32_t)(((uint32_t)rd32(puVar4))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(2) * 4u))))));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x130)))))));
    return ((uint32_t)(param_1));
}

void Auto_00324124(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00324130(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((param_1 + (((uint32_t)rd32(((uint32_t)((param_1 + 0x130))))) * 0x10))));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x130))))) < 0x13))
    {
        wr32(puVar1, (uint32_t)(((uint32_t)rd32(param_2))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x130))))) + 1)));
        return;
    }
    return;
}

int32_t Auto_00324170(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x130)))))));
}

uint32_t Auto_0032417C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    if (((-(1)) < param_3))
    {
        iVar1 = (param_3 * 0x10);
        if ((param_3 < ((int32_t)rd32(((uint32_t)((param_1 + 0x130)))))))
        {
            wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + iVar1)))))));
            wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar1) + 4)))))));
            wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar1) + 8)))))));
            wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}

void Auto_003241E8()
{
    return;
}

void Auto_003241EC(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xe2))), (uint8_t)(param_2));
    return;
}

void Auto_003241F4(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0xe1))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_00324200(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0xe0))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint32_t Auto_0032420C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) + 8)))));
    }
    return uVar1;
}

int32_t Auto_0032422C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) + 0xc)))));
    }
    return ((int32_t)(uVar1));
}

uint32_t Auto_0032424C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x70))))) + 0x110)))));
    }
    return uVar1;
}

uint32_t Auto_0032426C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x84))))) ^ 5);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ uVar2)) >> 0x1f);
}

uint32_t Auto_0032428C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) != 0))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) + 4))))) ^ 3);
        uVar2 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar2 = ((((uVar2 ^ uVar1) - uVar2) - 1) >> 0x1f);
    }
    return uVar2;
}

uint32_t Auto_003242C4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) != 0))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) + 4))))) ^ 2);
        uVar2 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar2 = ((((uVar2 ^ uVar1) - uVar2) - 1) >> 0x1f);
    }
    return uVar2;
}

uint8_t Auto_00324324(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70))))) != 0))
    {
        bVar1 = ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x80))))) < 4)));
    }
    return bVar1;
}

uint8_t Auto_00324358(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) != 0))
    {
        bVar1 = ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) < 4)));
    }
    return bVar1;
}

uint64_t Auto_00325658(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xd0)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xd4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xd8)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xdc)))))));
    return ((uint64_t)(1));
}

void Auto_003260F0(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_003260FC()
{
    return;
}

void Auto_00326500()
{
    return;
}

void Auto_00326994(int32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80790u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(rd32(0x00D807B8u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_003269AC(int32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80790u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(rd32(0x00D807B8u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00326F7C()
{
    return;
}

uint8_t Auto_00326F80(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D80830u))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D80830u))))) + param_1) + 0x124)))));
    }
    return uVar1;
}

void Auto_00328E40(int32_t param_1, uint8_t param_2)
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
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x18)))));
        if ((iVar1 != 0))
        {
            wr8(((uint32_t)((iVar1 + 0xec))), (uint8_t)(param_2));
        }
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_003295FC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D808FCu)));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00329694()
{
    return;
}

void Auto_00329698()
{
    return;
}

void Auto_0032969C(double param_1, double param_2, double param_3, double param_4, uint32_t param_5, uint64_t param_6, uint32_t param_7)
{
    wrf(param_5, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5) + (uint32_t)(4) * 4u)), (float)(rdf(param_7)));
    wrf(((uint32_t)((param_5) + (uint32_t)(5) * 4u)), (float)(rdf(((uint32_t)((param_7) + (uint32_t)(1) * 4u)))));
    wrf(((uint32_t)((param_5) + (uint32_t)(6) * 4u)), (float)(rdf(((uint32_t)((param_7) + (uint32_t)(2) * 4u)))));
    wrf(((uint32_t)((param_5) + (uint32_t)(7) * 4u)), (float)(((float)(0.0))));
    wrf(((uint32_t)((param_5) + (uint32_t)(0x13) * 4u)), (float)(((float)(0.0))));
    wrf(((uint32_t)((param_5) + (uint32_t)(8) * 4u)), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_5) + (uint32_t)(9) * 4u)), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_5) + (uint32_t)(0x10) * 4u)), (float)(((float)(param_4))));
    wrf(((uint32_t)((param_5) + (uint32_t)(0x11) * 4u)), (float)(((float)(0.0))));
    return;
}

uint32_t Auto_003296E0(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 8)) + 0x50)))));
}

int32_t Auto_003296F4(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 8)) + 0x54)))))));
}

void Auto_00329724(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(2))));
    return;
}

uint8_t Auto_00329730(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xf4)))));
}

void Auto_003298F4(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 3))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(3))));
    return;
}

void Auto_00329DA8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D808FCu)));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0032D920(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 100))), (uint8_t)(param_2));
    return;
}

void Auto_0032D9F4(int32_t param_1, int32_t param_2)
{
    if ((param_2 < 3))
    {
        wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(param_2));
        return;
    }
    return;
}

void Auto_0032DA04(int32_t param_1, int32_t param_2)
{
    if ((param_2 < 3))
    {
        wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(param_2));
        return;
    }
    return;
}

void Auto_0032DA14(int32_t param_1, int32_t param_2)
{
    if ((param_2 < 3))
    {
        wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(param_2));
        return;
    }
    return;
}

void Auto_00334404()
{
    return;
}

uint8_t Auto_0033AB9C(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x1c)))) < rdf(((uint32_t)((param_1 + 0x18)))))));
}

void Auto_0033ACE4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D80BD8u)));
    return;
}

void Auto_0033ACF0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D80BD8u)));
    return;
}

uint32_t Auto_0033B528(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x160))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x160))))))) & 0xffffffffu) >> 0x1f)))));
}

void Auto_0033B544(int32_t param_1, uint32_t param_2, int64_t param_3)
{
    uint32_t uVar1 = 0;
    if ((param_3 != 0))
    {
        wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)rd32(param_2))));
        wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x144)))));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(((int32_t)(param_3))));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(uVar1));
    return;
}

void Auto_0033EC20(uint64_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu)))));
    if ((iVar1 == 0))
    {
        return;
    }
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xa0)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xa4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xa8)))))));
    return;
}

uint8_t Auto_0033EC54()
{
    int32_t iVar1 = 0;
    uint8_t bVar2 = 0;
    bVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu)))));
    if ((iVar1 != 0))
    {
        bVar2 = ((uint8_t)((rdf(((uint32_t)((iVar1 + 0x154)))) <= rdf(((uint32_t)((iVar1 + 0x150)))))));
    }
    return bVar2;
}

void Auto_0033EC94(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu))))) != 0))
    {
        wrf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu))))) + 0x14c))), (float)(((float)(param_1))));
    }
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    do
    {
        iVar1 = (param_2 + iVar2);
        iVar2 = (iVar2 + 0x80);
        wrf(((uint32_t)((iVar1 + 0x24))), (float)(((float)(param_1))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    wrf(((uint32_t)((param_2 + 0x420))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_0033ECD8(int32_t param_1)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(8));
    lVar2 = ((int64_t)(0));
    do
    {
        iVar1 = (param_1 + iVar3);
        iVar3 = (iVar3 + 0x80);
        lVar2 = ((int64_t)((lVar2 + (((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 0x30))))))))) & 0xffffffffu) >> 0x1f))));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return ((uint32_t)(((int32_t)(lVar2))));
}

void Auto_0033ED14()
{
    return;
}

void Auto_0033ED18()
{
    return;
}

uint8_t Auto_0033FAC4(int32_t param_1, int32_t param_2)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if (((-(1)) < param_2))
    {
        if ((param_2 < 8))
        {
            uVar1 = ((uint8_t)rd8(((uint32_t)(((param_1 + (param_2 * 0x80)) + 0x30)))));
        }
    }
    return uVar1;
}

double Auto_0033FAF4()
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu))))) == 0))
    {
        return ((double)(rdf(0x00D80D80u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu))))) + 0x154))))));
}

double Auto_0033FB14()
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu))))) == 0))
    {
        return ((double)(rdf(0x00D80D80u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu))))) + 0x150))))));
}

uint32_t Auto_003405F8(uint64_t param_1, int64_t param_2, int32_t param_3)
{
    if ((param_3 == 3))
    {
        return ((uint32_t)rd32(((uint32_t)(((rd32(0x00D80DB8u) + ((int32_t)(((((((param_1 & 0x7fffffff) * 2) + param_1) + param_2) & 0xffffffffu) << 2)))) + 0x21c)))));
    }
    if ((param_3 == 4))
    {
        return ((uint32_t)rd32(((uint32_t)(((rd32(0x00D80DB8u) + ((int32_t)(((((((param_1 & 0x7fffffff) * 2) + param_1) + param_2) & 0xffffffffu) << 2)))) + 0x240)))));
    }
    if ((param_3 == 1))
    {
        return ((uint32_t)rd32(((uint32_t)(((rd32(0x00D80DB8u) + ((int32_t)(((((((param_1 & 0x7fffffff) * 2) + param_1) + param_2) & 0xffffffffu) << 2)))) + 0x1f8)))));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_00340694(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((rd32(0x00D80DB8u) + (((param_1 * 5) + param_2) * 4)) + 0x264)))));
}

uint32_t Auto_00342924()
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D80DC8u))))) != 0))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D80DC8u))))) + 0x1c))))) ^ 7);
        uVar2 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar2 = ((((uVar2 ^ uVar1) - uVar2) - 1) >> 0x1f);
    }
    return uVar2;
}

void Auto_00342D40()
{
    wr32(((uint32_t)(rd32(0x00D80E68u))), (uint32_t)(((uint32_t)(rd32(0x00D80DF4u)))));
    return;
}

uint32_t Auto_0034B2B4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(((((int32_t)(((int16_t)rd16(((uint32_t)((param_1 + 0x32))))))) - ((int32_t)(((int16_t)rd16(((uint32_t)((param_1 + 0x2e)))))))) ^ ((int32_t)(((int16_t)rd16(((uint32_t)((param_1 + 0x3c))))))))));
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0034D05C()
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D81054u)))));
    if ((iVar1 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D81054u) + 8)))))));
    wr8(((uint32_t)((iVar1 + 0x24))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint8_t Auto_0034D55C(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) != 1)));
    if (bVar1)
    {
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    }
    return bVar1;
}

uint32_t Auto_0034D580(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) ^ 2);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0034D9DC(uint64_t param_1, uint32_t param_2)
{
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x1d))), (uint8_t)(((uint8_t)(0))));
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_2) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_0034DA54()
{
    return;
}

uint64_t Auto_0034DB78()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0034DB80()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0034DB88()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0034DB90()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0034DB98()
{
    return ((uint64_t)(0));
}

void Auto_0034DBA0()
{
    return;
}

int32_t Auto_00352A98(uint32_t param_1, uint32_t param_2)
{
    if (((((int32_t)rd32(param_1)) == 1) && (param_2 != ((uint32_t)(0x0)))))
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) * 0x94) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))))))));
        return ((int32_t)rd32(param_1));
    }
    return ((int32_t)rd32(param_1));
}

uint32_t Auto_00352B58(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) != 0))
    {
        iVar1 = ((((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) + (((int32_t)rd32(((uint32_t)((param_1 + 0x90))))) * 0x84)) + 4);
    }
    return ((uint32_t)(iVar1));
}

int32_t Auto_00352B88(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x90))))) * 0x84) + ((int32_t)rd32(((uint32_t)((param_1 + 0x84))))))))));
    }
    return ((int32_t)(uVar1));
}

void Auto_00352C0C()
{
    return;
}

void Auto_00352C10()
{
    return;
}

void Auto_003551F4()
{
    return;
}

void Auto_003576C0()
{
    return;
}

void Auto_003576C4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0xf))));
    return;
}

uint32_t Auto_003576D0(int32_t param_1, int32_t param_2)
{
    if (((param_2 < 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x34c))))) <= param_2)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((param_2 * 0x24) + param_1) + 0x2c)));
}

uint32_t Auto_0035770C(int32_t param_1, int32_t param_2)
{
    if (((param_2 < 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x34c))))) <= param_2)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((param_2 * 0x40) + param_1) + 0x14c)));
}

void Auto_0035DB18(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)(0xc) * 1u)), (uint8_t)(((uint8_t)(1))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(0xffffffffu));
    return;
}

void Auto_0035DB38(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)(0xc) * 1u)), (uint8_t)(((uint8_t)(1))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(0xffffffffu));
    return;
}

void Auto_0035DB58()
{
    return;
}

void Auto_0035DB5C()
{
    return;
}

void Auto_0035DF0C()
{
    return;
}

void Auto_0035DF10()
{
    return;
}

uint32_t Auto_0035DF14(uint32_t param_1, uint32_t param_2)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    uVar2 = ((uint32_t)rd32(param_2));
    lVar4 = ((int64_t)(8));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(param_1, (uint32_t)(uVar2));
    iVar3 = 0;
    do
    {
        uVar1 = ((uint16_t)rd16(((uint32_t)(((((int32_t)(param_2)) + iVar3) + 8)))));
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 10))), (uint8_t)(((uint8_t)rd8(((uint32_t)(((((int32_t)(param_2)) + iVar3) + 10)))))));
        wr16(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 8))), (uint16_t)(uVar1));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar4 != 0));
    return param_1;
}

void Auto_0035DF68(uint32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(8));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(param_2));
    iVar1 = 0;
    do
    {
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 10))), (uint8_t)(((uint8_t)(0))));
        wr16(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 8))), (uint16_t)(((uint16_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}

uint8_t Auto_0035DFDC(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    do
    {
        iVar1 = (iVar2 * 4);
        iVar2 = (iVar2 + 1);
        if ((((uint16_t)rd16(((uint32_t)(((param_1 + iVar1) + 8))))) <= param_2))
        {
            return ((uint8_t)rd8(((uint32_t)(((param_1 + iVar1) + 10)))));
        }
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return ((uint8_t)(1));
}

uint32_t Auto_0035E02C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14fdc8)))));
}

uint32_t Auto_0035E044()
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((((uint32_t)rd32(((uint32_t)((rd32(0x00D81714u) + 0x14))))) ^ 1))) >> 0x1f)));
    return (((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((rd32(0x00D81714u) + 0x14)))))) ^ 1) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_0035E07C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x14fdb6)))));
}

uint8_t Auto_0035E094(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x14fdb7)))));
}

uint32_t Auto_0035E0AC(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) ^ 3);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_0035E0D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10c)))));
}

uint8_t Auto_0035E104(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x14fdb4)))));
}

uint32_t Auto_0035E110()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D81714u) + 0x334)))));
}

uint32_t Auto_0035E120()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D81714u) + 900)))));
}

uint32_t Auto_0035E130(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x25c8)));
}

int32_t Auto_0035E13C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14c)))))));
}

uint8_t Auto_0035E148(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x14698)))));
}

uint8_t Auto_0035E154(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x14699)))));
}

int32_t Auto_0035E160(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x146a0)))))));
}

uint32_t Auto_0035E170(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14664)))));
}

uint8_t Auto_0035E17C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x14fdac)))));
}

uint32_t Auto_0035E340(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14fd98)))));
}

uint32_t Auto_0035E478(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x94)));
}

uint32_t Auto_0035E484(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x144)))));
}

uint32_t Auto_0035E5FC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14ef8)))));
}

uint32_t Auto_0035E608(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14efc)))));
}

void Auto_0035E614()
{
    return;
}

void Auto_0035E618()
{
    return;
}

void Auto_0035E61C()
{
    return;
}

void Auto_0035E620()
{
    return;
}

void Auto_0035E624()
{
    return;
}

uint32_t Auto_003619E0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x3c)));
}

uint32_t Auto_003619EC(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x3c)));
}

uint32_t Auto_00361DD0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x144))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_00361DF4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xe0)))));
}

void Auto_00362784(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 1))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_0036279C(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(2))));
    return;
}

uint8_t Auto_003627B4(int32_t param_1)
{
    return ((uint8_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) < 2)));
}

void Auto_003627CC()
{
    return;
}

uint32_t Auto_003627D0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 4))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_003627F4(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 1))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(2))));
    }
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00362814(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 2))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(10))));
    }
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00362834(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(2))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_0036284C(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(2))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_00362864()
{
    return;
}

void Auto_00362868()
{
    return;
}

void Auto_0036286C(uint32_t param_1, uint16_t param_2)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(1))));
    wr16(((uint32_t)((param_1) + (uint32_t)(2))), (uint16_t)(param_2));
    return;
}

void Auto_00362884(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(2))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_0036292C()
{
    return;
}

void Auto_00362930()
{
    return;
}

uint32_t Auto_00362980(int32_t param_1)
{
    int64_t lVar1 = 0;
    uint32_t pbVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(8));
    lVar1 = ((int64_t)(0));
    do
    {
        pbVar2 = ((uint32_t)((iVar3 + param_1)));
        iVar3 = (iVar3 + 8);
        lVar1 = ((int64_t)((lVar1 + (((-(((uint64_t)(((uint8_t)rd8(pbVar2)))))) & 0xffffffffu) >> 0x1f))));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return ((uint32_t)(((int32_t)(lVar1))));
}

void Auto_00362CD8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00362CE4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00362CF0()
{
    return;
}

void Auto_00362CF4()
{
    return;
}

void Auto_00362D04(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00364338(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x907c))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x907c)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_0036435C(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x9078))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x9078)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00364380(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x9078))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x9078)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_003643A4(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x9078))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x9078)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_003643C8(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x9078))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x9078)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_003666D0()
{
    int16_t sVar1 = 0;
    uint32_t puVar2 = 0;
    sVar1 = ((int16_t)rd16(((uint32_t)((rd32(0x00D81954u) + 0x204)))));
    puVar2 = ((uint32_t)((rd32(0x00D81954u) + 0x202)));
    wr16(((uint32_t)((rd32(0x00D81954u) + 0x204))), (uint16_t)(((int16_t)((sVar1 + 1)))));
    return CONCAT22(((uint16_t)rd16(puVar2)), (sVar1 + 1));
}

uint8_t Auto_00366828(uint32_t param_1)
{
    if ((((int8_t)rd8(param_1)) != '\0'))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)('\x01'));
    }
    return ((uint8_t)((((int8_t)rd8(param_1)) == '\0')));
}

void Auto_0036684C()
{
    return;
}

void Auto_00366850()
{
    return;
}

void Auto_00366854(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x20b))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x20a))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00366870(uint64_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_003672D4()
{
    return ((uint32_t)(rd32(0x00D8196Cu)));
}

void Auto_003672DC(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D81970u))), (uint32_t)(param_1));
    return;
}

uint32_t Auto_0036767C(int32_t param_1)
{
    uint32_t pcVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 0;
    lVar4 = ((int64_t)(100));
    iVar3 = param_1;
    do
    {
        pcVar1 = ((uint32_t)((iVar2 + param_1)));
        iVar2 = (iVar2 + 0x164);
        if ((((int8_t)rd8(pcVar1)) == '\0'))
        {
            return ((uint32_t)(iVar3));
        }
        iVar3 = (iVar3 + 0x164);
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return ((uint32_t)(0));
}

void Auto_003676C8()
{
    return;
}

void Auto_003676CC()
{
    return;
}

uint64_t Auto_00368598()
{
    return ((uint64_t)(0));
}

uint64_t Auto_003685A0()
{
    return ((uint64_t)(0));
}

void Auto_003685A8(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_003685B8(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_00368D58(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x13))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint32_t Auto_00368D64(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24b0))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x24b0)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00368D84(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint64_t Auto_00368DA4()
{
    return ((uint64_t)(1));
}

uint32_t Auto_00368DAC(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00368DCC(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00368DEC(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x3620)));
}

uint32_t Auto_00368DF8(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00368E18(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x3c))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00368E38(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x40))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00368E58(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00368E78(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

void Auto_00368E98(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x383c))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_00368EA0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x5050)))));
}

uint32_t Auto_00368F54(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00368F74(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint64_t Auto_00369010(int32_t param_1)
{
    return ((uint64_t)rd64(((uint32_t)((param_1 + 0x2498)))));
}

void Auto_00369018()
{
    return;
}

void Auto_0036901C()
{
    return;
}

void Auto_00369020(int32_t param_1)
{
    wr16(((uint32_t)((param_1 + 0x58c))), (uint16_t)(((uint16_t)(0))));
    wr8(((uint32_t)((param_1 + 0x5b2))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x588))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00369040(int32_t param_1, int32_t param_2)
{
    if (((param_2 < 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x588))))) <= param_2)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)(((param_1 + (param_2 * 0xb0)) + 8)));
}

int32_t Auto_00369074(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x588)))))));
}

void Auto_00369080(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00369098(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_003690B0(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) & 0x7fffffff)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) | 0x80000000u)));
    return;
}

void Auto_003691A8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

void Auto_003691B0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(param_2));
    return;
}

void Auto_003691B8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    uVar2 = ((uint32_t)(0));
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) != 0))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
    }
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x40)))))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))));
    }
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x58))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))));
    }
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x58)))))));
    return;
}

void Auto_00369218()
{
    return;
}

void Auto_0036921C(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)((0xb) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((7) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_1)) + 0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((8) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_1)) + 0x44))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((9) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_1)) + 0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((10) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_1)) + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(6) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(param_1, (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(1) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(2) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(3) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(4) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(5) * 8u)), (uint64_t)(((uint64_t)(0))));
    return;
}

void Auto_00369268(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)((0xb) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((7) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_1)) + 0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((8) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_1)) + 0x44))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((9) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_1)) + 0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((10) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_1)) + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(6) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(param_1, (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(1) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(2) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(3) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(4) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(5) * 8u)), (uint64_t)(((uint64_t)(0))));
    return;
}

uint32_t Auto_0036DC18(uint32_t param_1)
{
    return ((uint32_t)rd32(param_1));
}

int32_t Auto_0036DC20(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(param_1)) + 0xb8))))) == '\0'))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1410) * 4u))));
    }
    return iVar1;
}

void Auto_00370668(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1814))))) == ((int32_t)rd32(((uint32_t)((param_1 + 0x1810)))))))
    {
        wr32(((uint32_t)((param_1 + 0x181c))), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)((param_1 + 0x1818))), (uint8_t)(((uint8_t)(0))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1814))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1810)))))));
    wr8(((uint32_t)((param_1 + 0x1818))), (uint8_t)(((uint8_t)(1))));
    return;
}

int32_t Auto_0037069C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x181c)))))));
}

uint32_t Auto_00371094(uint32_t param_1)
{
    if ((param_1 == 2))
    {
        return ((uint32_t)(rd32(0x00D81CFCu)));
    }
    if ((param_1 < 3))
    {
        if ((param_1 == 1))
        {
            return ((uint32_t)(rd32(0x00D81CF8u)));
        }
    }
    else
    {
        if ((param_1 == 3))
        {
            return ((uint32_t)(rd32(0x00D81D00u)));
        }
        if ((param_1 == 4))
        {
            return ((uint32_t)(rd32(0x00D81CF0u)));
        }
    }
    return ((uint32_t)(rd32(0x00D81CF4u)));
}

uint8_t Auto_003728F8(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x844))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x844))))) + 0x326e8)))));
    }
    return uVar1;
}

void Auto_0037291C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x60))), (uint8_t)(((uint8_t)(0))));
    return;
}

int32_t Auto_003754C0(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x840))))) != 0))
    {
        iVar1 = ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x840))))) + 0x326d4))))) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x844))))) + 0x326d4)))))) + ((int32_t)rd32(((uint32_t)((0x000A9FF0u) + (uint32_t)(param_1))))));
    }
    return iVar1;
}

uint32_t Auto_00375570(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x438))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x438)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_003755C8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x6458))))) ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x645c))))));
    uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar2 ^ uVar1) - uVar2) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint8_t Auto_003755F0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x6460)))));
}

int32_t Auto_003755F8(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x6458)))))));
}

uint32_t Auto_00375604(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    if ((((-(1)) < param_4) && (param_4 <= ((int32_t)rd32(((uint32_t)((param_1 + 0x645c))))))))
    {
        param_1 = ((param_1 + (param_4 * 0x18)) + 0x450);
        if ((((int8_t)rd8(((uint32_t)((param_1 + 8))))) != '\0'))
        {
            if ((param_2 != ((uint32_t)(0x0))))
            {
                wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
            }
            if ((param_3 == ((uint32_t)(0x0))))
            {
                return ((uint32_t)(1));
            }
            wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}

void Auto_00376544()
{
    return;
}

uint32_t Auto_00378694(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(0x10));
    iVar2 = (param_1 + 8);
    do
    {
        iVar1 = (param_1 + iVar3);
        iVar3 = (iVar3 + 0x1c298);
        if ((((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))) == 0))
        {
            return ((uint32_t)(iVar2));
        }
        iVar2 = (iVar2 + 0x1c298);
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return ((uint32_t)(0));
}

int32_t Auto_0037A8F4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar5 = 0;
    lVar6 = ((int64_t)(0x10));
    iVar4 = 0;
    do
    {
        iVar2 = (param_1 + iVar5);
        iVar5 = (iVar5 + 0x1c298);
        uVar3 = (((uint32_t)rd32(((uint32_t)((iVar2 + 0xc))))) ^ 1);
        uVar1 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
        iVar4 = (iVar4 - (((int32_t)((((uVar1 ^ uVar3) - uVar1) + (-(1))))) >> 0x1f));
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return iVar4;
}

void Auto_0037AE3C(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D81F3Cu))), (uint32_t)(param_1));
    return;
}

void Auto_0037AE48()
{
    return;
}

void Auto_0037AE4C()
{
    return;
}

void Auto_0037AFB4(uint32_t param_1)
{
    wr64(param_1, (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((2) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)(1) * 8u)), (uint64_t)(((uint64_t)(0))));
    return;
}

int32_t Auto_0037AFD0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((((uint32_t)rd32(param_2)) <= ((uint32_t)rd32(param_1))))
    {
        uVar1 = ((uint32_t)((((uint32_t)rd32(param_2)) < ((uint32_t)rd32(param_1)))));
    }
    return ((int32_t)(uVar1));
}

uint32_t Auto_0037C568()
{
    return ((uint32_t)(rd32(0x00D81F98u)));
}

uint32_t Auto_0037C570(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_1 ^ 1))) >> 0x1f)));
    return ((((((uVar1 ^ param_1) ^ 1) - uVar1) - 1) >> 0x1f) ^ 1);
}

void Auto_0037C594(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

void Auto_0037C5A0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    return;
}

void Auto_0037C5AC(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

void Auto_0037C5B8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(param_2));
    return;
}

void Auto_0037C5C4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_0037C5D0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(param_2));
    return;
}

void Auto_0037C5DC(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(param_2));
    return;
}

void Auto_0037C5E8(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    if ((1 < param_3))
    {
        return;
    }
    iVar1 = ((int32_t)(((param_1 + (param_3 * 4)) + 0xb0)));
    wr8(((uint32_t)(((param_1 + param_3) + 0xb0))), (uint8_t)(((uint8_t)(1))));
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) != param_2))
    {
        wr8(((uint32_t)((param_1 + 0xaf))), (uint8_t)(((uint8_t)(1))));
    }
    wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(param_2));
    return;
}

void Auto_0037C62C(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 0x80))), (uint32_t)(((uint32_t)(1))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_0037C750(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0xc0))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint8_t Auto_0037C75C(int32_t param_1)
{
    return ((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0xc0))))) ^ 1)));
}

int32_t Auto_0037C768(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) + 0x14)))));
    }
    return ((int32_t)(uVar1));
}

uint8_t Auto_0037C788(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x50))))) != 0))
    {
        bVar1 = ((uint8_t)((2 < ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x50))))) + 4))))))));
    }
    return bVar1;
}

void Auto_0037E748(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x7c))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x70))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x71))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 0x80))), (uint32_t)(((uint32_t)(1))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    wr8(((uint32_t)((param_1 + 0xad))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0xaf))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0xac))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0xae))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0xb1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0xb0))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(((uint32_t)(0))));
    return;
}

int32_t Auto_00380048(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) + 8)))));
    }
    return ((int32_t)(uVar1));
}

void Auto_003801C4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8200Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_00380284()
{
    return ((uint64_t)(8));
}

uint64_t Auto_00380334()
{
    return ((uint64_t)(8));
}

void Auto_0038033C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    return;
}

uint64_t Auto_00380350()
{
    return ((uint64_t)(0x24));
}

void Auto_00380358()
{
    return;
}

void Auto_0038035C()
{
    return;
}

uint64_t Auto_00380360()
{
    return ((uint64_t)(0x172));
}

void Auto_00380368()
{
    return;
}

void Auto_0038036C()
{
    return;
}

uint64_t Auto_00380370()
{
    return ((uint64_t)(0x2c));
}

void Auto_00380378()
{
    return;
}

void Auto_0038037C()
{
    return;
}

uint64_t Auto_00380380()
{
    return ((uint64_t)(0x2c));
}

void Auto_00380A68(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    return;
}

void Auto_00380A74(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8200Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00380B0C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D82018u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00380B24(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D82018u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00380B3C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    return;
}

void Auto_00380B50(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    return;
}

void Auto_00380B5C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    return;
}

void Auto_00380B98(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    return;
}

void Auto_00380BA4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    return;
}

void Auto_00380BE0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    return;
}

int32_t Auto_00380C3C(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 2))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x70)))));
    }
    return ((int32_t)(uVar1));
}

uint32_t Auto_00380C64(int32_t param_1, int32_t param_2)
{
    if (((param_2 < 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) <= param_2)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((param_2 * 0x24) + param_1) + 0x18)));
}

uint32_t Auto_00380CA0(int32_t param_1, int32_t param_2)
{
    if (((param_2 < 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) <= param_2)))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((param_2 * 0x40) + param_1) + 0x138)));
}

uint32_t Auto_00380CD4(int32_t param_1, uint32_t param_2)
{
    if (((((int32_t)(param_2)) < 0) || (((int32_t)rd32(((uint32_t)((param_1 + 8))))) <= ((int32_t)(param_2)))))
    {
        return ((uint32_t)(0));
    }
    return (((param_2 * 0x80) + ((param_2 & 0x1fffffff) * (-(8)))) + ((int32_t)rd32(((uint32_t)((param_1 + 4))))));
}

void Auto_0038499C()
{
    return;
}

void Auto_003849A0()
{
    return;
}

void Auto_00384CBC()
{
    return;
}

void Auto_00384CC0()
{
    return;
}

void Auto_00384CC4(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00384D18(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(param_1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    return;
}

void Auto_00384E30()
{
    return;
}

void Auto_00384E34()
{
    return;
}

void Auto_00384EB8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(10))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00385754(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(0xffffffffu));
    return;
}

void Auto_00385760(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(0xffffffffu));
    return;
}

void Auto_00385A9C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x100))), (uint32_t)(((uint32_t)(3))));
    return;
}

uint32_t Auto_00386658()
{
    return ((uint32_t)(rd32(0x00D82184u)));
}

void Auto_00386660(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00386670(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00386680()
{
    return;
}

void Auto_00386684()
{
    return;
}

void Auto_00386688(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x448))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0038758C(uint32_t param_1)
{
    int64_t lVar1 = 0;
    lVar1 = ((int64_t)(0x200));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
        lVar1 = (lVar1 + (-(1)));
        param_1 = ((uint32_t)((param_1) + (uint32_t)((2) * 4u)));
    }
    while ((lVar1 != 0));
    return;
}

void Auto_003875C4(uint32_t param_1)
{
    int64_t lVar1 = 0;
    lVar1 = ((int64_t)(0x200));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
        lVar1 = (lVar1 + (-(1)));
        param_1 = ((uint32_t)((param_1) + (uint32_t)((2) * 4u)));
    }
    while ((lVar1 != 0));
    return;
}

void Auto_003875FC()
{
    return;
}

void Auto_00387600()
{
    return;
}

void Auto_00387604()
{
    return;
}

void Auto_0038A408(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x7f0))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0038AE68(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 8)))));
}

double Auto_0038AE74(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x28))))));
}

void Auto_0038AE80(double param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x2a8)))));
    wrf(((uint32_t)((iVar1 + 0x30))), (float)(((float)(param_1))));
    wr32(((uint32_t)((iVar1 + 0x2c))), (uint32_t)(param_3));
    return;
}

void Auto_0038AE90(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((param_2 != ((uint32_t)(0x0))))
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x2c)))))));
    }
    if ((param_3 == ((uint32_t)(0x0))))
    {
        return;
    }
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x30)))))));
    return;
}

double Auto_0038AEC0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x34))))));
}

uint32_t Auto_0038AECC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x58)))));
}

uint32_t Auto_0038AED8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 100)))));
}

uint32_t Auto_0038AEE4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x68)))));
}

uint32_t Auto_0038AEF0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x6c)))));
}

uint32_t Auto_0038AEFC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x70)))));
}

uint8_t Auto_0038AF08(int32_t param_1)
{
    return ((uint8_t)((0x2cf < ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x70))))))));
}

uint32_t Auto_0038AF50()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D822B0u)))));
}

int32_t Auto_0038AF5C()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D822B4u)))))));
}

uint32_t Auto_0038AF6C()
{
    return ((uint32_t)(rd32(0x00D822B8u)));
}

uint32_t Auto_0038AF74(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x8c)))));
}

uint32_t Auto_0038AF80(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 0x90)))));
}

uint8_t Auto_0038AF8C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2a8))))) + 1)))));
}

void Auto_0038AFEC(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x2a8)))));
    wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)(param_3));
    wr32(((uint32_t)((iVar1 + 0x18))), (uint32_t)(param_2));
    return;
}

void Auto_0038AFFC(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint64_t param_8)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x2a8)))));
    wr32(((uint32_t)((iVar1 + 0xb4))), (uint32_t)(param_2));
    wr8(((uint32_t)((iVar1 + 0xb0))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((iVar1 + 0xb8))), (uint32_t)(param_3));
    wr32(((uint32_t)((iVar1 + 0xbc))), (uint32_t)(param_4));
    wr32(((uint32_t)((iVar1 + 0xc0))), (uint32_t)(param_5));
    wr32(((uint32_t)((iVar1 + 0xc4))), (uint32_t)(param_6));
    wr32(((uint32_t)((iVar1 + 200))), (uint32_t)(param_7));
    wr64(((uint32_t)((iVar1 + 0xd0))), (uint64_t)(param_8));
    return;
}

void Auto_0038B028()
{
    return;
}

void Auto_0038B02C()
{
    return;
}

double Auto_0038B030()
{
    return ((double)(rdf(0x00D822D8u)));
}

double Auto_0038B038()
{
    return ((double)(rdf(0x00D822D8u)));
}

double Auto_0038B040()
{
    return ((double)(rdf(0x00D822D8u)));
}

double Auto_0038B048()
{
    return ((double)(rdf(0x00D822D8u)));
}

double Auto_0038B050()
{
    return ((double)(rdf(0x00D822D8u)));
}

uint32_t Auto_0038B058(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x1c4)));
}

void Auto_0038B064()
{
    return;
}

void Auto_0038B068()
{
    return;
}

uint64_t Auto_0038B06C()
{
    return ((uint64_t)(0));
}

void Auto_0038B074()
{
    return;
}

uint64_t Auto_0038B078()
{
    return ((uint64_t)(0));
}

void Auto_0038B080()
{
    return;
}

void Auto_0038B084()
{
    return;
}

uint64_t Auto_0038B088()
{
    return ((uint64_t)(0));
}

void Auto_0038B090()
{
    return;
}

void Auto_0038B094()
{
    return;
}

void Auto_0038B098()
{
    return;
}

uint64_t Auto_0038B09C()
{
    return ((uint64_t)(0));
}

void Auto_0038B0A4()
{
    return;
}

void Auto_0038B0A8()
{
    return;
}

void Auto_0038BD3C(uint32_t param_1)
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0xd2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0x3c))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0x2000000))));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((0x18) * 4u)));
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((0x1c) * 4u)));
    iVar4 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(999))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0x200000))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0x00A00000u))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(999))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x29))), (uint8_t)(((uint8_t)(4))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2a))), (uint8_t)(((uint8_t)(8))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2b))), (uint8_t)(((uint8_t)(0xc))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x10) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x41))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x42))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x43))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x11) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x45))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x46))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x47))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x55))), (uint8_t)(((uint8_t)(4))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x56))), (uint8_t)(((uint8_t)(8))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x57))), (uint8_t)(((uint8_t)(0xc))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x59))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x5a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x5b))), (uint8_t)(((uint8_t)(0))));
    do
    {
        bVar1 = ((uint8_t)((iVar4 != 2)));
        wr32(puVar2, (uint32_t)(((uint32_t)(100))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(100))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(1000))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(100))));
        wr32(puVar3, (uint32_t)(((uint32_t)(100))));
        wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(100))));
        wr32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0x14))));
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)((7) * 4u)));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((7) * 4u)));
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
    iVar4 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2f) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xc1))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x30) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x32) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x33) * 4u))), (uint8_t)(((uint8_t)(0))));
    do
    {
        lVar5 = ((int64_t)(10));
        puVar2 = ((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((iVar4 * 10)) * 4u)))) + (uint32_t)((0x35) * 4u)));
        do
        {
            wr32(puVar2, (uint32_t)(((uint32_t)(0))));
            lVar5 = (lVar5 + (-(1)));
            puVar2 = ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
        }
        while ((lVar5 != 0));
        bVar1 = ((uint8_t)((iVar4 != 3)));
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f) * 4u)), (uint32_t)(((uint32_t)(0x3de))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u))), (uint64_t)(((uint64_t)(1000000))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x62) * 4u)), (uint32_t)(((uint32_t)(0x1e))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6d) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x65) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x68) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x69) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0038C354()
{
    return;
}

void Auto_0038C358()
{
    return;
}

void Auto_0038C35C()
{
    return;
}

void Auto_0038C360()
{
    return;
}

void Auto_0038C364()
{
    return;
}

void Auto_0038D5C4()
{
    return;
}

void Auto_0038D5C8()
{
    return;
}

void Auto_0038D5CC()
{
    return;
}

uint32_t Auto_0038D5D0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) == 0))
    {
        uVar1 = ((uint32_t)(0));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) != 0))
        {
            wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
            wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
            return ((uint32_t)(1));
        }
    }
    else
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(1))));
    }
    return uVar1;
}

void Auto_0038D61C()
{
    return;
}

void Auto_0038D620()
{
    return;
}

void Auto_0038D624()
{
    return;
}

void Auto_0038D628()
{
    return;
}

void Auto_0038D62C()
{
    return;
}

void Auto_0038D630()
{
    return;
}

double Auto_0038D634(uint64_t param_1, uint64_t param_2)
{
    uint64_t uVar1 = 0;
    uVar1 = ((((param_2 & 0x7ff) + 0x7ff) | param_2) & 0xfffffffffffff800ull);
    if ((((((int64_t)(param_2)) >> 0x35) + 1) < 2))
    {
        uVar1 = param_2;
    }
    return ((double)((((float)(((int64_t)(uVar1)))) / rdf(0x00D823F8u))));
}

int64_t Auto_0038D674(uint64_t param_1, int64_t param_2)
{
    return (param_2 * 0x50);
}

void Auto_0038E76C()
{
    return;
}

void Auto_0038ECC8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82448u)));
    return;
}

void Auto_0038ECD4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82448u)));
    return;
}

void Auto_0038ECE0()
{
    return;
}

uint64_t Auto_0038ECE4()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0038ECEC()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0038ECF4()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0038ECFC()
{
    return ((uint64_t)(0x71));
}

void Auto_0038ED34(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82448u)));
    return;
}

void Auto_0038ED40(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82448u)));
    return;
}

void Auto_0038EDE4()
{
    return;
}

void Auto_0038F0F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(6))));
    wr8(((uint32_t)((param_1) + (uint32_t)((8) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0x500))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x2d0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0038F13C()
{
    return;
}

void Auto_0038F140()
{
    return;
}

void Auto_0038F7B4()
{
    return;
}

void Auto_0038F7B8()
{
    return;
}

void Auto_0038F7BC()
{
    return;
}

void Auto_0038F7C0()
{
    return;
}

uint64_t Auto_0038F7C4()
{
    return ((uint64_t)(0x40));
}

uint32_t Auto_0038F7CC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_0038F7D4()
{
    return ((uint32_t)(rd32(0x00D824A8u)));
}

void Auto_0038F7DC(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(((uint16_t)((param_2 | ((uint16_t)rd16(((uint32_t)((param_1 + 0x14))))))))));
    return;
}

void Auto_0038F7EC(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(((uint16_t)((((uint16_t)rd16(((uint32_t)((param_1 + 0x14))))) & (~(param_2)))))));
    return;
}

uint16_t Auto_0038F7FC(int32_t param_1, uint16_t param_2)
{
    return ((uint16_t)((param_2 & ((uint16_t)rd16(((uint32_t)((param_1 + 0x14))))))));
}

uint32_t Auto_0038F808(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + (-(0x38))))))) - (param_1 + (-(0x40)))) + (-(0x40)))));
}

uint32_t Auto_0038F824(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 8))))) - param_1) + (-(0x40)))));
}

uint32_t Auto_0038F958(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) >> 0x1f)));
        uVar1 = ((uint32_t)((((uVar2 - (uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00311E60, Auto_00311E60, DECOMP_LEAF)
DECOMP_EXPORT(00311E6C, Auto_00311E6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003124B0, Auto_003124B0, DECOMP_LEAF)
DECOMP_EXPORT(00312744, Auto_00312744, DECOMP_LEAF)
DECOMP_EXPORT(00313160, Auto_00313160, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00313164, Auto_00313164, DECOMP_LEAF)
DECOMP_EXPORT(00313198, Auto_00313198, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003184D8, Auto_003184D8, DECOMP_LEAF)
DECOMP_EXPORT(003184FC, Auto_003184FC, DECOMP_LEAF)
DECOMP_EXPORT(00318610, Auto_00318610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00318700, Auto_00318700, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003189F0, Auto_003189F0, DECOMP_LEAF)
DECOMP_EXPORT(003189FC, Auto_003189FC, DECOMP_LEAF)
DECOMP_EXPORT(00318AF0, Auto_00318AF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00318AF4, Auto_00318AF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00319194, Auto_00319194, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0031B094, Auto_0031B094, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0031B098, Auto_0031B098, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0031BCC0, Auto_0031BCC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0031C504, Auto_0031C504, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0031C50C, Auto_0031C50C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0031CFD4, Auto_0031CFD4, DECOMP_LEAF)
DECOMP_EXPORT(0031D9F8, Auto_0031D9F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0031D9FC, Auto_0031D9FC, DECOMP_LEAF)
DECOMP_EXPORT(00321C20, Auto_00321C20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00321C24, Auto_00321C24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00321C28, Auto_00321C28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00321C2C, Auto_00321C2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00321C30, Auto_00321C30, DECOMP_LEAF)
DECOMP_EXPORT(00321CD8, Auto_00321CD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00321CDC, Auto_00321CDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00321FC4, Auto_00321FC4, DECOMP_LEAF)
DECOMP_EXPORT(003240AC, Auto_003240AC, DECOMP_LEAF)
DECOMP_EXPORT(003240B8, Auto_003240B8, DECOMP_LEAF)
DECOMP_EXPORT(003240C4, Auto_003240C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003240C8, Auto_003240C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003240CC, Auto_003240CC, DECOMP_LEAF)
DECOMP_EXPORT(00324124, Auto_00324124, DECOMP_LEAF)
DECOMP_EXPORT(00324130, Auto_00324130, DECOMP_LEAF)
DECOMP_EXPORT(00324170, Auto_00324170, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0032417C, Auto_0032417C, DECOMP_LEAF)
DECOMP_EXPORT(003241E8, Auto_003241E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003241EC, Auto_003241EC, DECOMP_LEAF)
DECOMP_EXPORT(003241F4, Auto_003241F4, DECOMP_LEAF)
DECOMP_EXPORT(00324200, Auto_00324200, DECOMP_LEAF)
DECOMP_EXPORT(0032420C, Auto_0032420C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0032422C, Auto_0032422C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0032424C, Auto_0032424C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0032426C, Auto_0032426C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0032428C, Auto_0032428C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003242C4, Auto_003242C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00324324, Auto_00324324, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00324358, Auto_00324358, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00325658, Auto_00325658, DECOMP_LEAF)
DECOMP_EXPORT(003260F0, Auto_003260F0, DECOMP_LEAF)
DECOMP_EXPORT(003260FC, Auto_003260FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00326500, Auto_00326500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00326994, Auto_00326994, DECOMP_LEAF)
DECOMP_EXPORT(003269AC, Auto_003269AC, DECOMP_LEAF)
DECOMP_EXPORT(00326F7C, Auto_00326F7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00326F80, Auto_00326F80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00328E40, Auto_00328E40, DECOMP_LEAF)
DECOMP_EXPORT(003295FC, Auto_003295FC, DECOMP_LEAF)
DECOMP_EXPORT(00329694, Auto_00329694, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00329698, Auto_00329698, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0032969C, Auto_0032969C, DECOMP_LEAF)
DECOMP_EXPORT(003296E0, Auto_003296E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003296F4, Auto_003296F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00329724, Auto_00329724, DECOMP_LEAF)
DECOMP_EXPORT(00329730, Auto_00329730, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003298F4, Auto_003298F4, DECOMP_LEAF)
DECOMP_EXPORT(00329DA8, Auto_00329DA8, DECOMP_LEAF)
DECOMP_EXPORT(0032D920, Auto_0032D920, DECOMP_LEAF)
DECOMP_EXPORT(0032D9F4, Auto_0032D9F4, DECOMP_LEAF)
DECOMP_EXPORT(0032DA04, Auto_0032DA04, DECOMP_LEAF)
DECOMP_EXPORT(0032DA14, Auto_0032DA14, DECOMP_LEAF)
DECOMP_EXPORT(00334404, Auto_00334404, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033AB9C, Auto_0033AB9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033ACE4, Auto_0033ACE4, DECOMP_LEAF)
DECOMP_EXPORT(0033ACF0, Auto_0033ACF0, DECOMP_LEAF)
DECOMP_EXPORT(0033B528, Auto_0033B528, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033B544, Auto_0033B544, DECOMP_LEAF)
DECOMP_EXPORT(0033EC20, Auto_0033EC20, DECOMP_LEAF)
DECOMP_EXPORT(0033EC54, Auto_0033EC54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033EC94, Auto_0033EC94, DECOMP_LEAF)
DECOMP_EXPORT(0033ECD8, Auto_0033ECD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033ED14, Auto_0033ED14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033ED18, Auto_0033ED18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033FAC4, Auto_0033FAC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033FAF4, Auto_0033FAF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0033FB14, Auto_0033FB14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003405F8, Auto_003405F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00340694, Auto_00340694, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00342924, Auto_00342924, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00342D40, Auto_00342D40, DECOMP_LEAF)
DECOMP_EXPORT(0034B2B4, Auto_0034B2B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0034D05C, Auto_0034D05C, DECOMP_LEAF)
DECOMP_EXPORT(0034D55C, Auto_0034D55C, DECOMP_LEAF)
DECOMP_EXPORT(0034D580, Auto_0034D580, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0034D9DC, Auto_0034D9DC, DECOMP_LEAF)
DECOMP_EXPORT(0034DA54, Auto_0034DA54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0034DB78, Auto_0034DB78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0034DB80, Auto_0034DB80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0034DB88, Auto_0034DB88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0034DB90, Auto_0034DB90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0034DB98, Auto_0034DB98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0034DBA0, Auto_0034DBA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00352A98, Auto_00352A98, DECOMP_LEAF)
DECOMP_EXPORT(00352B58, Auto_00352B58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00352B88, Auto_00352B88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00352C0C, Auto_00352C0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00352C10, Auto_00352C10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003551F4, Auto_003551F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003576C0, Auto_003576C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003576C4, Auto_003576C4, DECOMP_LEAF)
DECOMP_EXPORT(003576D0, Auto_003576D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035770C, Auto_0035770C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035DB18, Auto_0035DB18, DECOMP_LEAF)
DECOMP_EXPORT(0035DB38, Auto_0035DB38, DECOMP_LEAF)
DECOMP_EXPORT(0035DB58, Auto_0035DB58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035DB5C, Auto_0035DB5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035DF0C, Auto_0035DF0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035DF10, Auto_0035DF10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035DF14, Auto_0035DF14, DECOMP_LEAF)
DECOMP_EXPORT(0035DF68, Auto_0035DF68, DECOMP_LEAF)
DECOMP_EXPORT(0035DFDC, Auto_0035DFDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E02C, Auto_0035E02C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E044, Auto_0035E044, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E07C, Auto_0035E07C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E094, Auto_0035E094, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E0AC, Auto_0035E0AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E0D0, Auto_0035E0D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E104, Auto_0035E104, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E110, Auto_0035E110, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E120, Auto_0035E120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E130, Auto_0035E130, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E13C, Auto_0035E13C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E148, Auto_0035E148, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E154, Auto_0035E154, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E160, Auto_0035E160, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E170, Auto_0035E170, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E17C, Auto_0035E17C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E340, Auto_0035E340, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E478, Auto_0035E478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E484, Auto_0035E484, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E5FC, Auto_0035E5FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E608, Auto_0035E608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E614, Auto_0035E614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E618, Auto_0035E618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E61C, Auto_0035E61C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E620, Auto_0035E620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0035E624, Auto_0035E624, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003619E0, Auto_003619E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003619EC, Auto_003619EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00361DD0, Auto_00361DD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00361DF4, Auto_00361DF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00362784, Auto_00362784, DECOMP_LEAF)
DECOMP_EXPORT(0036279C, Auto_0036279C, DECOMP_LEAF)
DECOMP_EXPORT(003627B4, Auto_003627B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003627CC, Auto_003627CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003627D0, Auto_003627D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003627F4, Auto_003627F4, DECOMP_LEAF)
DECOMP_EXPORT(00362814, Auto_00362814, DECOMP_LEAF)
DECOMP_EXPORT(00362834, Auto_00362834, DECOMP_LEAF)
DECOMP_EXPORT(0036284C, Auto_0036284C, DECOMP_LEAF)
DECOMP_EXPORT(00362864, Auto_00362864, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00362868, Auto_00362868, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0036286C, Auto_0036286C, DECOMP_LEAF)
DECOMP_EXPORT(00362884, Auto_00362884, DECOMP_LEAF)
DECOMP_EXPORT(0036292C, Auto_0036292C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00362930, Auto_00362930, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00362980, Auto_00362980, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00362CD8, Auto_00362CD8, DECOMP_LEAF)
DECOMP_EXPORT(00362CE4, Auto_00362CE4, DECOMP_LEAF)
DECOMP_EXPORT(00362CF0, Auto_00362CF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00362CF4, Auto_00362CF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00362D04, Auto_00362D04, DECOMP_LEAF)
DECOMP_EXPORT(00364338, Auto_00364338, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0036435C, Auto_0036435C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00364380, Auto_00364380, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003643A4, Auto_003643A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003643C8, Auto_003643C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003666D0, Auto_003666D0, DECOMP_LEAF)
DECOMP_EXPORT(00366828, Auto_00366828, DECOMP_LEAF)
DECOMP_EXPORT(0036684C, Auto_0036684C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00366850, Auto_00366850, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00366854, Auto_00366854, DECOMP_LEAF)
DECOMP_EXPORT(00366870, Auto_00366870, DECOMP_LEAF)
DECOMP_EXPORT(003672D4, Auto_003672D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003672DC, Auto_003672DC, DECOMP_LEAF)
DECOMP_EXPORT(0036767C, Auto_0036767C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003676C8, Auto_003676C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003676CC, Auto_003676CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368598, Auto_00368598, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003685A0, Auto_003685A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003685A8, Auto_003685A8, DECOMP_LEAF)
DECOMP_EXPORT(003685B8, Auto_003685B8, DECOMP_LEAF)
DECOMP_EXPORT(00368D58, Auto_00368D58, DECOMP_LEAF)
DECOMP_EXPORT(00368D64, Auto_00368D64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368D84, Auto_00368D84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368DA4, Auto_00368DA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368DAC, Auto_00368DAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368DCC, Auto_00368DCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368DEC, Auto_00368DEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368DF8, Auto_00368DF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368E18, Auto_00368E18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368E38, Auto_00368E38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368E58, Auto_00368E58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368E78, Auto_00368E78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368E98, Auto_00368E98, DECOMP_LEAF)
DECOMP_EXPORT(00368EA0, Auto_00368EA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368F54, Auto_00368F54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00368F74, Auto_00368F74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00369010, Auto_00369010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00369018, Auto_00369018, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0036901C, Auto_0036901C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00369020, Auto_00369020, DECOMP_LEAF)
DECOMP_EXPORT(00369040, Auto_00369040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00369074, Auto_00369074, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00369080, Auto_00369080, DECOMP_LEAF)
DECOMP_EXPORT(00369098, Auto_00369098, DECOMP_LEAF)
DECOMP_EXPORT(003690B0, Auto_003690B0, DECOMP_LEAF)
DECOMP_EXPORT(003691A8, Auto_003691A8, DECOMP_LEAF)
DECOMP_EXPORT(003691B0, Auto_003691B0, DECOMP_LEAF)
DECOMP_EXPORT(003691B8, Auto_003691B8, DECOMP_LEAF)
DECOMP_EXPORT(00369218, Auto_00369218, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0036921C, Auto_0036921C, DECOMP_LEAF)
DECOMP_EXPORT(00369268, Auto_00369268, DECOMP_LEAF)
DECOMP_EXPORT(0036DC18, Auto_0036DC18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0036DC20, Auto_0036DC20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00370668, Auto_00370668, DECOMP_LEAF)
DECOMP_EXPORT(0037069C, Auto_0037069C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00371094, Auto_00371094, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003728F8, Auto_003728F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037291C, Auto_0037291C, DECOMP_LEAF)
DECOMP_EXPORT(003754C0, Auto_003754C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00375570, Auto_00375570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003755C8, Auto_003755C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003755F0, Auto_003755F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003755F8, Auto_003755F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00375604, Auto_00375604, DECOMP_LEAF)
DECOMP_EXPORT(00376544, Auto_00376544, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00378694, Auto_00378694, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037A8F4, Auto_0037A8F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037AE3C, Auto_0037AE3C, DECOMP_LEAF)
DECOMP_EXPORT(0037AE48, Auto_0037AE48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037AE4C, Auto_0037AE4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037AFB4, Auto_0037AFB4, DECOMP_LEAF)
DECOMP_EXPORT(0037AFD0, Auto_0037AFD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037C568, Auto_0037C568, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037C570, Auto_0037C570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037C594, Auto_0037C594, DECOMP_LEAF)
DECOMP_EXPORT(0037C5A0, Auto_0037C5A0, DECOMP_LEAF)
DECOMP_EXPORT(0037C5AC, Auto_0037C5AC, DECOMP_LEAF)
DECOMP_EXPORT(0037C5B8, Auto_0037C5B8, DECOMP_LEAF)
DECOMP_EXPORT(0037C5C4, Auto_0037C5C4, DECOMP_LEAF)
DECOMP_EXPORT(0037C5D0, Auto_0037C5D0, DECOMP_LEAF)
DECOMP_EXPORT(0037C5DC, Auto_0037C5DC, DECOMP_LEAF)
DECOMP_EXPORT(0037C5E8, Auto_0037C5E8, DECOMP_LEAF)
DECOMP_EXPORT(0037C62C, Auto_0037C62C, DECOMP_LEAF)
DECOMP_EXPORT(0037C750, Auto_0037C750, DECOMP_LEAF)
DECOMP_EXPORT(0037C75C, Auto_0037C75C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037C768, Auto_0037C768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037C788, Auto_0037C788, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0037E748, Auto_0037E748, DECOMP_LEAF)
DECOMP_EXPORT(00380048, Auto_00380048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003801C4, Auto_003801C4, DECOMP_LEAF)
DECOMP_EXPORT(00380284, Auto_00380284, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380334, Auto_00380334, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038033C, Auto_0038033C, DECOMP_LEAF)
DECOMP_EXPORT(00380350, Auto_00380350, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380358, Auto_00380358, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038035C, Auto_0038035C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380360, Auto_00380360, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380368, Auto_00380368, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038036C, Auto_0038036C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380370, Auto_00380370, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380378, Auto_00380378, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038037C, Auto_0038037C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380380, Auto_00380380, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380A68, Auto_00380A68, DECOMP_LEAF)
DECOMP_EXPORT(00380A74, Auto_00380A74, DECOMP_LEAF)
DECOMP_EXPORT(00380B0C, Auto_00380B0C, DECOMP_LEAF)
DECOMP_EXPORT(00380B24, Auto_00380B24, DECOMP_LEAF)
DECOMP_EXPORT(00380B3C, Auto_00380B3C, DECOMP_LEAF)
DECOMP_EXPORT(00380B50, Auto_00380B50, DECOMP_LEAF)
DECOMP_EXPORT(00380B5C, Auto_00380B5C, DECOMP_LEAF)
DECOMP_EXPORT(00380B98, Auto_00380B98, DECOMP_LEAF)
DECOMP_EXPORT(00380BA4, Auto_00380BA4, DECOMP_LEAF)
DECOMP_EXPORT(00380BE0, Auto_00380BE0, DECOMP_LEAF)
DECOMP_EXPORT(00380C3C, Auto_00380C3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380C64, Auto_00380C64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380CA0, Auto_00380CA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00380CD4, Auto_00380CD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038499C, Auto_0038499C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003849A0, Auto_003849A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00384CBC, Auto_00384CBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00384CC0, Auto_00384CC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00384CC4, Auto_00384CC4, DECOMP_LEAF)
DECOMP_EXPORT(00384D18, Auto_00384D18, DECOMP_LEAF)
DECOMP_EXPORT(00384E30, Auto_00384E30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00384E34, Auto_00384E34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00384EB8, Auto_00384EB8, DECOMP_LEAF)
DECOMP_EXPORT(00385754, Auto_00385754, DECOMP_LEAF)
DECOMP_EXPORT(00385760, Auto_00385760, DECOMP_LEAF)
DECOMP_EXPORT(00385A9C, Auto_00385A9C, DECOMP_LEAF)
DECOMP_EXPORT(00386658, Auto_00386658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00386660, Auto_00386660, DECOMP_LEAF)
DECOMP_EXPORT(00386670, Auto_00386670, DECOMP_LEAF)
DECOMP_EXPORT(00386680, Auto_00386680, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00386684, Auto_00386684, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00386688, Auto_00386688, DECOMP_LEAF)
DECOMP_EXPORT(0038758C, Auto_0038758C, DECOMP_LEAF)
DECOMP_EXPORT(003875C4, Auto_003875C4, DECOMP_LEAF)
DECOMP_EXPORT(003875FC, Auto_003875FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00387600, Auto_00387600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00387604, Auto_00387604, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038A408, Auto_0038A408, DECOMP_LEAF)
DECOMP_EXPORT(0038AE68, Auto_0038AE68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AE74, Auto_0038AE74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AE80, Auto_0038AE80, DECOMP_LEAF)
DECOMP_EXPORT(0038AE90, Auto_0038AE90, DECOMP_LEAF)
DECOMP_EXPORT(0038AEC0, Auto_0038AEC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AECC, Auto_0038AECC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AED8, Auto_0038AED8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AEE4, Auto_0038AEE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AEF0, Auto_0038AEF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AEFC, Auto_0038AEFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AF08, Auto_0038AF08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AF50, Auto_0038AF50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AF5C, Auto_0038AF5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AF6C, Auto_0038AF6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AF74, Auto_0038AF74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AF80, Auto_0038AF80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AF8C, Auto_0038AF8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038AFEC, Auto_0038AFEC, DECOMP_LEAF)
DECOMP_EXPORT(0038AFFC, Auto_0038AFFC, DECOMP_LEAF)
DECOMP_EXPORT(0038B028, Auto_0038B028, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B02C, Auto_0038B02C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B030, Auto_0038B030, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B038, Auto_0038B038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B040, Auto_0038B040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B048, Auto_0038B048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B050, Auto_0038B050, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B058, Auto_0038B058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B064, Auto_0038B064, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B068, Auto_0038B068, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B06C, Auto_0038B06C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B074, Auto_0038B074, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B078, Auto_0038B078, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B080, Auto_0038B080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B084, Auto_0038B084, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B088, Auto_0038B088, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B090, Auto_0038B090, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B094, Auto_0038B094, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B098, Auto_0038B098, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B09C, Auto_0038B09C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B0A4, Auto_0038B0A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038B0A8, Auto_0038B0A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038BD3C, Auto_0038BD3C, DECOMP_LEAF)
DECOMP_EXPORT(0038C354, Auto_0038C354, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038C358, Auto_0038C358, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038C35C, Auto_0038C35C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038C360, Auto_0038C360, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038C364, Auto_0038C364, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D5C4, Auto_0038D5C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D5C8, Auto_0038D5C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D5CC, Auto_0038D5CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D5D0, Auto_0038D5D0, DECOMP_LEAF)
DECOMP_EXPORT(0038D61C, Auto_0038D61C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D620, Auto_0038D620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D624, Auto_0038D624, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D628, Auto_0038D628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D62C, Auto_0038D62C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D630, Auto_0038D630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D634, Auto_0038D634, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038D674, Auto_0038D674, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038E76C, Auto_0038E76C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038ECC8, Auto_0038ECC8, DECOMP_LEAF)
DECOMP_EXPORT(0038ECD4, Auto_0038ECD4, DECOMP_LEAF)
DECOMP_EXPORT(0038ECE0, Auto_0038ECE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038ECE4, Auto_0038ECE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038ECEC, Auto_0038ECEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038ECF4, Auto_0038ECF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038ECFC, Auto_0038ECFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038ED34, Auto_0038ED34, DECOMP_LEAF)
DECOMP_EXPORT(0038ED40, Auto_0038ED40, DECOMP_LEAF)
DECOMP_EXPORT(0038EDE4, Auto_0038EDE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F0F8, Auto_0038F0F8, DECOMP_LEAF)
DECOMP_EXPORT(0038F13C, Auto_0038F13C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F140, Auto_0038F140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F7B4, Auto_0038F7B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F7B8, Auto_0038F7B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F7BC, Auto_0038F7BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F7C0, Auto_0038F7C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F7C4, Auto_0038F7C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F7CC, Auto_0038F7CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F7D4, Auto_0038F7D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F7DC, Auto_0038F7DC, DECOMP_LEAF)
DECOMP_EXPORT(0038F7EC, Auto_0038F7EC, DECOMP_LEAF)
DECOMP_EXPORT(0038F7FC, Auto_0038F7FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F808, Auto_0038F808, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F824, Auto_0038F824, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0038F958, Auto_0038F958, DECOMP_LEAF | DECOMP_PURE)
