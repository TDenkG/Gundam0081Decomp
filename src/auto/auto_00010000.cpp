// auto_00010000.cpp -- functions 0x00010000-0x00090000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

int32_t Auto_00010254()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D73E28u)))))));
}

uint32_t Auto_00010264()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D73E28u) + 4)))));
}

void Auto_000107C0(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x22))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x20))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x21))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_000107E0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(2))));
    return;
}

void Auto_000107F4(int32_t param_1)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x21))))) == '\0'))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x22))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x21))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(3))));
    return;
}

void Auto_00010820(int32_t param_1)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x20))))) == '\0'))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(8))));
    return;
}

uint32_t Auto_0001089C()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D73E90u))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D73E90u))))))) & 0xffffffffu) >> 0x1f)))));
}

void Auto_00012474()
{
    return;
}

void Auto_00012D54()
{
    return;
}

uint64_t Auto_0001B07C()
{
    return ((uint64_t)(0x6b));
}

uint64_t Auto_0001B084()
{
    return ((uint64_t)(0x81));
}

uint64_t Auto_0001B08C()
{
    return ((uint64_t)(0x81));
}

uint64_t Auto_0001B094()
{
    return ((uint64_t)(0x2c));
}

uint64_t Auto_0001B09C()
{
    return ((uint64_t)(0x53));
}

uint64_t Auto_0001B0A4()
{
    return ((uint64_t)(0x53));
}

uint64_t Auto_0001B0AC()
{
    return ((uint64_t)(0x15));
}

void Auto_0001B19C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x67))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x17c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x5c))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x5e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x60))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x62))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 100))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x66))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x68))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x5d))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x5f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x61))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 99))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x65))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x69))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6b))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_0001B1F4(int32_t param_1)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    do
    {
        iVar2 = (iVar3 + param_1);
        bVar1 = ((uint8_t)((iVar3 != 0x80)));
        iVar3 = (iVar3 + 0x80);
        wr32(((uint32_t)((iVar2 + 0xe8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x6c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x70))), (uint32_t)(((uint32_t)(7))));
        wr32(((uint32_t)((iVar2 + 0x74))), (uint32_t)(((uint32_t)(2))));
        wr32(((uint32_t)((iVar2 + 0x78))), (uint32_t)(((uint32_t)(1))));
        wr32(((uint32_t)((iVar2 + 0x7c))), (uint32_t)(((uint32_t)(4))));
        wr32(((uint32_t)((iVar2 + 0x80))), (uint32_t)(((uint32_t)(5))));
        wr32(((uint32_t)((iVar2 + 0x84))), (uint32_t)(((uint32_t)(6))));
        wr32(((uint32_t)((iVar2 + 0x88))), (uint32_t)(((uint32_t)(3))));
        wr32(((uint32_t)((iVar2 + 0x8c))), (uint32_t)(((uint32_t)(8))));
        wr32(((uint32_t)((iVar2 + 0x90))), (uint32_t)(((uint32_t)(9))));
        wr32(((uint32_t)((iVar2 + 0x94))), (uint32_t)(((uint32_t)(10))));
        wr32(((uint32_t)((iVar2 + 0x98))), (uint32_t)(((uint32_t)(0xb))));
        wr32(((uint32_t)((iVar2 + 0x9c))), (uint32_t)(((uint32_t)(0xc))));
        wr32(((uint32_t)((iVar2 + 0xa0))), (uint32_t)(((uint32_t)(0xd))));
        wr32(((uint32_t)((iVar2 + 0xa4))), (uint32_t)(((uint32_t)(0xe))));
        wr32(((uint32_t)((iVar2 + 0xa8))), (uint32_t)(((uint32_t)(0xf))));
        wr32(((uint32_t)((iVar2 + 0xac))), (uint32_t)(((uint32_t)(0x10))));
        wr32(((uint32_t)((iVar2 + 0xb0))), (uint32_t)(((uint32_t)(0x11))));
        wr32(((uint32_t)((iVar2 + 0xb4))), (uint32_t)(((uint32_t)(0x12))));
        wr32(((uint32_t)((iVar2 + 0xb8))), (uint32_t)(((uint32_t)(0x13))));
        wr32(((uint32_t)((iVar2 + 0xbc))), (uint32_t)(((uint32_t)(0x14))));
        wr32(((uint32_t)((iVar2 + 0xc0))), (uint32_t)(((uint32_t)(0x15))));
        wr32(((uint32_t)((iVar2 + 0xc4))), (uint32_t)(((uint32_t)(0x16))));
        wr32(((uint32_t)((iVar2 + 200))), (uint32_t)(((uint32_t)(0x17))));
        wr32(((uint32_t)((iVar2 + 0xcc))), (uint32_t)(((uint32_t)(0x14))));
        wr32(((uint32_t)((iVar2 + 0xd0))), (uint32_t)(((uint32_t)(0x15))));
        wr32(((uint32_t)((iVar2 + 0xd4))), (uint32_t)(((uint32_t)(0x16))));
        wr32(((uint32_t)((iVar2 + 0xd8))), (uint32_t)(((uint32_t)(0x17))));
        wr32(((uint32_t)((iVar2 + 0xdc))), (uint32_t)(((uint32_t)(0x10))));
        wr32(((uint32_t)((iVar2 + 0xe0))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0xe4))), (uint32_t)(((uint32_t)(0x12))));
    }
    while (bVar1);
    return;
}

void Auto_0001B370()
{
    return;
}

int32_t Auto_0001B3B0(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_2 < 8))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c88)))));
    }
    return ((int32_t)(uVar1));
}

uint32_t Auto_0001B3DC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((((param_2 * 0x5c) + param_1) + 0x2ca8)));
}

int32_t Auto_0001B3F0(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2cd0)))))));
}

uint8_t Auto_0001B3FC(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x8388)))));
}

uint8_t Auto_0001B414(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x8588)))));
}

uint8_t Auto_0001B46C(int32_t param_1, uint32_t param_2)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_2 < 0x500))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x962c)))));
    }
    return uVar1;
}

uint8_t Auto_0001B558(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x9e2c)))));
}

uint8_t Auto_0001B570(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x9f2c)))));
}

uint32_t Auto_0001B5F8(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x8688)))));
}

uint8_t Auto_0001B614(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    iVar2 = 0;
    lVar5 = ((int64_t)(0x40));
    iVar4 = 0;
    piVar3 = ((uint32_t)(rd32(0x00D742C8u)));
    do
    {
        bVar1 = ((uint8_t)((iVar2 == param_3)));
        if (((param_2 == ((int32_t)rd32(piVar3))) || (((int32_t)rd32(piVar3)) == (-(1)))))
        {
            iVar2 = (iVar2 + 1);
            if (bVar1)
            {
                return ((uint8_t)rd8(((uint32_t)(((param_1 + iVar4) + 0x1d4)))));
            }
        }
        lVar5 = (lVar5 + (-(1)));
        iVar4 = (iVar4 + 1);
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((2) * 4u)));
    }
    while ((lVar5 != 0));
    return ((uint8_t)(0xff));
}

uint32_t Auto_0001B680(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int64_t lVar5 = 0;
    iVar2 = 0;
    lVar5 = ((int64_t)(0x40));
    piVar4 = ((uint32_t)(rd32(0x00D742C8u)));
    iVar3 = 0;
    do
    {
        bVar1 = ((uint8_t)((iVar2 == param_3)));
        if (((param_2 == ((int32_t)rd32(piVar4))) || (((int32_t)rd32(piVar4)) == (-(1)))))
        {
            iVar2 = (iVar2 + 1);
            if (bVar1)
            {
                return ((uint32_t)rd32(((uint32_t)((rd32(0x00D742CCu) + (iVar3 * 8))))));
            }
        }
        lVar5 = (lVar5 + (-(1)));
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((2) * 4u)));
        iVar3 = (iVar3 + 1);
    }
    while ((lVar5 != 0));
    return ((uint32_t)(0));
}

int32_t Auto_0001B71C(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x1c8)))))));
}

uint8_t Auto_0001BA1C(int32_t param_1, int32_t param_2)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_2 < 0x80))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x518)))));
    }
    return uVar1;
}

uint8_t Auto_0001BA44(int32_t param_1, int32_t param_2)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_2 < 0x143))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x318)))));
    }
    return uVar1;
}

uint8_t Auto_0001BA6C(int32_t param_1, int32_t param_2)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_2 < 0xa7))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x218)))));
    }
    return uVar1;
}

void Auto_0001BD0C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x638))))))));
    wr32(((uint32_t)((param_1 + 0x638))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x638))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0001BD44(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x634))))))));
    wr32(((uint32_t)((param_1 + 0x634))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x634))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0001BD7C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x630))))))));
    wr32(((uint32_t)((param_1 + 0x630))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x630))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0001BDB4(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x62c))))))));
    wr32(((uint32_t)((param_1 + 0x62c))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x62c))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0001BDEC(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x628))))))));
    wr32(((uint32_t)((param_1 + 0x628))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x628))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0001BE24(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x624))))))));
    wr32(((uint32_t)((param_1 + 0x624))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x624))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0001BE5C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x620))))))));
    wr32(((uint32_t)((param_1 + 0x620))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x620))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0001BE94(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x61c))))))));
    wr32(((uint32_t)((param_1 + 0x61c))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x61c))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0001BECC(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x618))))))));
    wr32(((uint32_t)((param_1 + 0x618))), (uint32_t)(uVar1));
    if ((999999999 < uVar1))
    {
        wr32(((uint32_t)((param_1 + 0x618))), (uint32_t)(((uint32_t)(999999999))));
    }
    if ((param_2 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}

uint32_t Auto_0001D538(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D74348u) + (param_1 * 4))))));
}

void Auto_0001D54C()
{
    return;
}

void Auto_0001D550()
{
    return;
}

void Auto_0001D554(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001D56C(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001D960(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74374u)));
    puVar1 = ((uint32_t)(rd32(0x00D74370u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001D988(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74374u)));
    puVar1 = ((uint32_t)(rd32(0x00D74370u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001DCD8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74374u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74370u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001DCF0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74374u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74370u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001DDF0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7439Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(param_1));
    return;
}

void Auto_0001DE0C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7439Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(param_1));
    return;
}

void Auto_0001DE28()
{
    wr32(((uint32_t)(rd32(0x00D7439Cu))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001DE38()
{
    wr32(((uint32_t)(rd32(0x00D7439Cu))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001DFCC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D743BCu)));
    puVar1 = ((uint32_t)(rd32(0x00D743B8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(param_1));
    return;
}

void Auto_0001DFEC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D743BCu)));
    puVar1 = ((uint32_t)(rd32(0x00D743B8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(param_1));
    return;
}

uint32_t Auto_0001E00C(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    if (((-(1)) < param_2))
    {
        iVar5 = (((int32_t)rd32(((uint32_t)((param_1 + 4))))) + (-(1)));
        if (((-(1)) < iVar5))
        {
            iVar4 = 0;
            do
            {
                uVar2 = ((uint32_t)((iVar5 - iVar4)));
                iVar6 = ((int32_t)((((((int32_t)(uVar2)) >> 1) + ((uint32_t)(((((int32_t)(uVar2)) < 0) && ((uVar2 & 1) != 0))))) + iVar4)));
                piVar3 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (iVar6 * 0x9c))));
                iVar1 = ((int32_t)rd32(piVar3));
                if ((param_2 < iVar1))
                {
                    iVar5 = (iVar6 + (-(1)));
                }
                else
                {
                    if ((param_2 <= iVar1))
                    {
                        return piVar3;
                    }
                    iVar4 = (iVar6 + 1);
                }
            }
            while ((iVar4 <= iVar5));
        }
    }
    return ((uint32_t)(0x0));
}

void Auto_0001E6F4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D743BCu)));
    wr32(param_1, (uint32_t)(rd32(0x00D743B8u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001E70C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D743BCu)));
    wr32(param_1, (uint32_t)(rd32(0x00D743B8u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001F44C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74448u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(param_1));
    return;
}

void Auto_0001F464(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74448u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(param_1));
    return;
}

void Auto_0001F47C()
{
    wr32(((uint32_t)(rd32(0x00D74448u))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0001F48C()
{
    wr32(((uint32_t)(rd32(0x00D74448u))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_0001F49C()
{
    return ((uint64_t)(3));
}

uint32_t Auto_00020250(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    if ((param_1 == param_2))
    {
        return param_1;
    }
    uVar1 = ((uint32_t)rd32(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(param_1, (uint32_t)(uVar1));
    return param_1;
}

void Auto_00020274(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(param_2));
    return;
}

int32_t Auto_00020298(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = (-(1));
    if ((((int32_t)rd32(param_1)) == 1))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    }
    return iVar1;
}

uint32_t Auto_000202B4(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(param_1)) == 2))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_000202D0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(param_1)) == 3))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    }
    return ((uint32_t)(iVar1));
}

uint8_t Auto_000202EC(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    return ((uint8_t)((param_2 <= param_3)));
}

uint8_t Auto_00020304(uint64_t param_1, int32_t param_2)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D74470u))))) != 0))
    {
        bVar1 = ((uint8_t)((param_2 <= ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D74470u))))) + 0xe4))))))));
    }
    return bVar1;
}

int32_t Auto_00020340(uint64_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = (-(1));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D74474u))))) != 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D74474u))))) + 0x12834)))));
        iVar2 = (param_2 + 1);
        if ((iVar1 != 1))
        {
            if ((iVar1 < 2))
            {
                if ((iVar1 == 0))
                {
                    return param_2;
                }
            }
            else
            {
                if ((iVar1 == 2))
                {
                    return (param_2 + 2);
                }
                if ((iVar1 == 3))
                {
                    return (param_2 + 3);
                }
            }
            iVar2 = (-(1));
        }
    }
    return iVar2;
}

void Auto_000208B0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74498u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000208D4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74498u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_000208F8(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) < 0x16))
    {
        return ((uint32_t)rd32(((uint32_t)((rd32(0x00D7449Cu) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 4))))));
    }
    return ((uint32_t)rd32(((uint32_t)(((rd32(0x00D7449Cu) + ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + (-(0x16))) * 4)) + 0x10)))));
}

uint32_t Auto_00020940(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D744A0u) + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 4))))));
}

uint32_t Auto_00020958(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D744A4u) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 4))))));
}

void Auto_00020CA4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D74498u)));
    return;
}

void Auto_00020CB0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D74498u)));
    return;
}

void Auto_00020EE8(int32_t param_1, uint32_t param_2)
{
    uint8_t uVar1 = 0;
    uint16_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    int64_t lVar8 = 0;
    uVar2 = ((uint16_t)rd16(((uint32_t)((param_1 + 4)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((0x12) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x10)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((0x10) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
    wr16(param_2, (uint16_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)((0xe) * 2u))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    wr8(((uint32_t)((param_2) + (uint32_t)((8) * 2u))), (uint8_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)((0xc) * 2u))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    lVar8 = ((int64_t)(10));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x11)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    wr16(((uint32_t)((param_2) + (uint32_t)(1) * 2u)), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 6)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)((2) * 2u))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)((4) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_2) + (uint32_t)((6) * 2u))), (uint32_t)(uVar5));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x11))), (uint8_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)((10) * 2u))), (uint32_t)(uVar6));
    iVar7 = 0x44;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_2)) + iVar7) + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar7) + 0xc)))))));
        lVar8 = (lVar8 + (-(1)));
        iVar7 = (iVar7 + (-(4)));
    }
    while ((lVar8 != 0));
    wr32(((uint32_t)((param_2) + (uint32_t)((0x28) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))));
    return;
}

int32_t Auto_00020F8C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
}

uint64_t Auto_00020F98()
{
    return ((uint64_t)(100));
}

uint8_t Auto_00020FA0(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((uint8_t)rd8(((uint32_t)((param_1 + 0x10)))));
    }
    if ((param_2 == 1))
    {
        return ((uint8_t)rd8(((uint32_t)((param_1 + 0x11)))));
    }
    return ((uint8_t)(0));
}

uint32_t Auto_00020FD8(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))));
}

uint64_t Auto_000213C0()
{
    return ((uint64_t)(0));
}

uint32_t Auto_000213C8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))));
    }
    return uVar1;
}

uint32_t Auto_0002147C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((~(((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))))))) >> 0x1f)));
    return ((uint32_t)(((((int32_t)((uVar1 - (uVar1 ^ (~(((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))))))))) >> 0x1f) & 3)));
}

void Auto_00023140(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D744E0u)));
    return;
}

void Auto_0002314C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D744E0u)));
    return;
}

void Auto_00023278(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74510u)));
    puVar1 = ((uint32_t)(rd32(0x00D7450Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(param_1));
    return;
}

void Auto_00023298(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74510u)));
    puVar1 = ((uint32_t)(rd32(0x00D7450Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(param_1));
    return;
}

void Auto_00023FA0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74510u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7450Cu)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00023FB8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74510u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7450Cu)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00024694()
{
    return;
}

uint32_t Auto_0002476C(uint64_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((param_1 & 0xffffffffu) < 0x18))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D745A8u) + (((int32_t)(((param_1 & 0xffffffffu) << 4))) - ((int32_t)(((param_1 & 0xffffffffu) << 2)))))))));
    }
    return uVar1;
}

uint32_t Auto_00024798(uint64_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((param_1 & 0xffffffffu) < 0x18))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((rd32(0x00D745A8u) + (((int32_t)(((param_1 & 0xffffffffu) << 4))) - ((int32_t)(((param_1 & 0xffffffffu) << 2))))) + 8)))));
    }
    return uVar1;
}

uint32_t Auto_000247F8(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_1 < 0x11))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D745ACu) + (param_1 * 4))))));
    }
    return uVar1;
}

uint32_t Auto_00025010()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D745E8u)))));
}

void Auto_0002501C(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(1))));
        wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    return;
}

uint32_t Auto_0002503C(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

void Auto_00025148(int32_t param_1, int64_t param_2, int32_t param_3)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x6838))), (uint32_t)(((uint32_t)(rd32(0x00D745ECu)))));
    }
    else
    {
        wr32(((uint32_t)((param_1 + 0x6838))), (uint32_t)(((int32_t)(param_2))));
    }
    if ((param_3 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x683c))), (uint32_t)(((uint32_t)(rd32(0x00D745F0u)))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x683c))), (uint32_t)(param_3));
    return;
}

void Auto_00025180(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 1))
    {
        wr8(((uint32_t)((param_1 + 0x6836))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    if ((param_2 == 2))
    {
        wr8(((uint32_t)((param_1 + 0x6837))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    if ((param_2 == 0))
    {
        wr8(((uint32_t)((param_1 + 0x6834))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    return;
}

uint32_t Auto_00026FF4(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_2 = (param_2 & ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D74650u))))) + (param_1 * 0x58)) + 0x44))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

int32_t Auto_0002702C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x80)) + 0x18)))))));
}

int32_t Auto_00027048(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x80)) + 0x1c)))))));
}

int32_t Auto_00027064(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x80)) + 0x10)))))));
}

int32_t Auto_00027080(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x80)) + 0x14)))))));
}

int32_t Auto_0002709C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x80)) + 0xc)))))));
}

int32_t Auto_000270B8(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x80)) + 8)))))));
}

int32_t Auto_000270D4(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x80)) + 4)))))));
}

int32_t Auto_000270F0(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D74654u) + (param_1 * 0x80))))))));
}

int32_t Auto_00027108(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x80)) + 0x28)))))));
}

int32_t Auto_00027124(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x10)) + 0x100)))))));
}

int32_t Auto_00027140(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x10)) + 0x104)))))));
}

int32_t Auto_00027160(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x10)) + 0x108)))))));
}

int32_t Auto_00027180(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D74654u) + (param_1 * 0x10)) + 0x10c)))))));
}

uint64_t Auto_000276D0(double param_1, double param_2, double param_3, int32_t param_4, uint64_t param_5)
{
    int32_t iVar1 = 0;
    iVar1 = (((int32_t)(((param_5 & 0xffffffffu) << 2))) + ((int32_t)(((param_5 & 0xffffffffu) << 5))));
    wrf(((uint32_t)((((param_4 + iVar1) + 0x110) + 8))), (float)(((float)(param_1))));
    wr8(((uint32_t)(((param_4 + iVar1) + 0x110))), (uint8_t)(((uint8_t)(1))));
    wrf(((uint32_t)(((param_4 + iVar1) + 300))), (float)(((float)(param_2))));
    wrf(((uint32_t)(((param_4 + iVar1) + 0x130))), (float)(((float)(param_3))));
    return ((uint64_t)(0));
}

int32_t Auto_00027720(double param_1, double param_2, double param_3, int32_t param_4, uint32_t param_5, uint32_t param_6)
{
    uint32_t pcVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    pcVar1 = ((uint32_t)((param_4 + 0x158)));
    iVar2 = 0;
    lVar3 = ((int64_t)(0x10));
    do
    {
        if ((((int8_t)rd8(pcVar1)) == '\0'))
        {
            wrf(((uint32_t)((pcVar1) + (uint32_t)(8))), (float)(((float)(param_1))));
            wr32(((uint32_t)((pcVar1) + (uint32_t)(4))), (uint32_t)(param_5));
            wr8(pcVar1, (uint8_t)('\x01'));
            wrf(((uint32_t)((pcVar1) + (uint32_t)(0x1c))), (float)(((float)(param_2))));
            wrf(((uint32_t)((pcVar1) + (uint32_t)(0x20))), (float)(((float)(param_3))));
            wr32(((uint32_t)((pcVar1) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)rd32(param_6))));
            wr32(((uint32_t)((pcVar1) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_6) + (uint32_t)(1) * 4u))))));
            wr32(((uint32_t)((pcVar1) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_6) + (uint32_t)(2) * 4u))))));
            wr32(((uint32_t)((pcVar1) + (uint32_t)(0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_6) + (uint32_t)(3) * 4u))))));
            return iVar2;
        }
        pcVar1 = ((uint32_t)((pcVar1) + (uint32_t)(0x24)));
        iVar2 = (iVar2 + 1);
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return (-(1));
}

uint32_t Auto_00027D4C(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_2 = (param_2 & ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D74650u))))) + (param_1 * 0x58)) + 0x40))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint32_t Auto_00027DF8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_2 = (param_2 & ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D74650u))))) + (param_1 * 0x58)) + 0x4c))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint32_t Auto_00027E30(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_2 = (param_2 & ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D74650u))))) + (param_1 * 0x58)) + 0x48))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint8_t Auto_00029164(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x6e)))));
    wr8(((uint32_t)((param_1 + 0x6e))), (uint8_t)(((uint8_t)(0))));
    return uVar1;
}

uint32_t Auto_0002966C(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) * 0x30) + 0x70);
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) < 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70))))) == 1))
        {
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x7c)))));
        }
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + iVar1))))) == 1))
        {
            return ((uint32_t)rd32(((uint32_t)(((param_1 + iVar1) + 0xc)))));
        }
    }
    return uVar2;
}

void Auto_0002B60C(uint32_t param_1, uint32_t param_2)
{
    if ((param_2 < 2))
    {
        wr32(((uint32_t)(((rd32(0x00D74780u) + (param_2 * 4)) + 4))), (uint32_t)(param_1));
        return;
    }
    return;
}

void Auto_0002C000(int32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74780u)));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x40))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x44))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x48))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x960))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x958))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x95c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0002C05C()
{
    return;
}

void Auto_0002C0D4(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    return;
}

double Auto_0002C368(uint64_t param_1, int32_t param_2)
{
    if ((param_2 == 1))
    {
        return ((double)(rdf(((uint32_t)((rd32(0x00D74780u) + 0xdc))))));
    }
    if ((param_2 < 2))
    {
        if ((param_2 == 0))
        {
            return ((double)(rdf(((uint32_t)((rd32(0x00D74780u) + 0xa8))))));
        }
    }
    else
    {
        if ((param_2 == 2))
        {
            return ((double)(rdf(((uint32_t)((rd32(0x00D74780u) + 0x110))))));
        }
        if ((param_2 == 3))
        {
            return ((double)(rdf(((uint32_t)((rd32(0x00D74780u) + 0x144))))));
        }
    }
    return ((double)(rdf(0x00D747A8u)));
}

double Auto_0002C3D0()
{
    return ((double)(rdf(((uint32_t)((rd32(0x00D74780u) + 0xb8))))));
}

uint8_t Auto_0002C47C()
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x272)))));
    }
    return uVar1;
}

void Auto_0002C4A0(uint64_t param_1, uint8_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wr8(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x272))), (uint8_t)(param_2));
    return;
}

double Auto_0002C4BC()
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return ((double)(rdf(0x00D747A8u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x238))))));
}

void Auto_0002C4DC(double param_1)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x238))), (float)(((float)(param_1))));
    return;
}

double Auto_0002C4F8()
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return ((double)(rdf(0x00D747A8u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x23c))))));
}

void Auto_0002C518(double param_1)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x23c))), (float)(((float)(param_1))));
    return;
}

double Auto_0002C534()
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return ((double)(rdf(0x00D747A8u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x240))))));
}

void Auto_0002C554(double param_1)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x240))), (float)(((float)(param_1))));
    return;
}

double Auto_0002C570()
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return ((double)(rdf(0x00D747A8u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x244))))));
}

void Auto_0002C590(double param_1)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x244))), (float)(((float)(param_1))));
    return;
}

uint8_t Auto_0002C5AC()
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x273)))));
    }
    return uVar1;
}

void Auto_0002C5D0(uint64_t param_1, uint8_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wr8(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x273))), (uint8_t)(param_2));
    return;
}

double Auto_0002C5EC()
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return ((double)(rdf(0x00D747A8u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x248))))));
}

void Auto_0002C60C(double param_1)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x248))), (float)(((float)(param_1))));
    return;
}

double Auto_0002C628()
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return ((double)(rdf(0x00D747A8u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x24c))))));
}

void Auto_0002C648(double param_1)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x24c))), (float)(((float)(param_1))));
    return;
}

double Auto_0002C664()
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return ((double)(rdf(0x00D747A8u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x250))))));
}

void Auto_0002C684(double param_1)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x250))), (float)(((float)(param_1))));
    return;
}

double Auto_0002C6A0()
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return ((double)(rdf(0x00D747A8u)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x254))))));
}

void Auto_0002C6C0(double param_1)
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc))))) + 0x254))), (float)(((float)(param_1))));
    return;
}

void Auto_0002DA18()
{
    return;
}

void Auto_0002DA1C()
{
    return;
}

uint64_t Auto_0002DE04(uint64_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74780u)));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x70)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x74)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x78)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x7c)))))));
    return ((uint64_t)(1));
}

uint64_t Auto_0002DE5C(uint64_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74780u)));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x50)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x54)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x58)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x5c)))))));
    return ((uint64_t)(1));
}

uint64_t Auto_0002FD08()
{
    return ((uint64_t)(0));
}

void Auto_00030B58(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x40))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0x3c))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0xc))), (float)(((float)(param_1))));
    return;
}

void Auto_000311A4()
{
    return;
}

void Auto_000311A8()
{
    return;
}

uint32_t Auto_000311AC(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x30)))));
    if (((-(1)) < param_2))
    {
        iVar1 = param_2;
    }
    return ((uint32_t)rd32(((uint32_t)(((iVar1 * 0xc) + ((int32_t)rd32(((uint32_t)((param_1 + 0x24))))))))));
}

void Auto_00031660(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D748C0u)));
    return;
}

void Auto_0003166C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D748C0u)));
    return;
}

void Auto_00031678()
{
    return;
}

void Auto_0003167C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_00031684(int32_t param_1, uint64_t param_2)
{
    wr64(((uint32_t)((param_1 + 0x60))), (uint64_t)(param_2));
    return;
}

void Auto_0003168C(int32_t param_1, uint64_t param_2)
{
    wr64(((uint32_t)((param_1 + 0x68))), (uint64_t)(param_2));
    return;
}

void Auto_00031694(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x70))), (uint8_t)(param_2));
    return;
}

void Auto_0003169C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(param_2));
    return;
}

void Auto_000316A4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(param_2));
    return;
}

void Auto_000316AC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_000316B4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint64_t Auto_000316BC(int32_t param_1)
{
    return ((uint64_t)rd64(((uint32_t)((param_1 + 0x68)))));
}

uint64_t Auto_000316C4(int32_t param_1)
{
    return (((((uint64_t)(((uint8_t)rd8(rd32(((uint32_t)((param_1 + 0x10)))))))) ^ 0x6c) - 1) >> 0x3f);
}

uint32_t Auto_000316DC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))));
}

int32_t Auto_000316E4(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7c)))))));
}

void Auto_000316F0(int32_t param_1, uint32_t param_2)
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
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(uVar3));
    return;
}

uint32_t Auto_000319E0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x20)));
}

void Auto_00031EF0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D74904u)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D74904u) + 4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D74904u) + 8)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D74904u) + 0xc)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74904u)))))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x14)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x18)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x1c)))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x10)))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x24)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x28)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x2c)))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x20)))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x30)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x34)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x38)))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x3c)))))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x60))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1 + 0x54))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(0xffffffffu));
    return;
}

void Auto_0003276C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_00032774(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

void Auto_0003277C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

void Auto_00032784(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(param_2));
    return;
}

void Auto_0003278C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(param_2));
    return;
}

void Auto_00032794(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x24))), (uint8_t)(param_2));
    return;
}

void Auto_0003279C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(param_2));
    return;
}

void Auto_000327A4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_000327C0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_2));
    return;
}

void Auto_000327C8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_000327D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_000327D8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_000327E0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

uint32_t Auto_000327E8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_000327F0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
}

uint32_t Auto_000327F8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
}

uint32_t Auto_00032DD4(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    if ((param_2 != (-(1))))
    {
        iVar2 = 0;
        lVar3 = ((int64_t)(4));
        do
        {
            iVar1 = (param_1 + iVar2);
            iVar2 = (iVar2 + 4);
            if ((((int32_t)rd32(((uint32_t)((iVar1 + 0xb0))))) == param_2))
            {
                return ((uint32_t)(1));
            }
            lVar3 = (lVar3 + (-(1)));
        }
        while ((lVar3 != 0));
    }
    return ((uint32_t)(0));
}

void Auto_00032E1C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(0xffffffffu));
    return;
}

uint32_t Auto_00032E40(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int64_t lVar5 = 0;
    uVar2 = ((uint32_t)(1));
    if ((param_2 != (-(1))))
    {
        piVar4 = ((uint32_t)((param_1 + 0xb0)));
        lVar5 = ((int64_t)(4));
        iVar3 = 0;
        do
        {
            iVar1 = ((int32_t)rd32(piVar4));
            piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
            if ((iVar1 == (-(1))))
            {
                wr32(((uint32_t)(((param_1 + (iVar3 * 4)) + 0xb0))), (uint32_t)(param_2));
                return ((uint32_t)(1));
            }
            lVar5 = (lVar5 + (-(1)));
            iVar3 = (iVar3 + 1);
        }
        while ((lVar5 != 0));
        uVar2 = ((uint32_t)(0));
    }
    return uVar2;
}

void Auto_0003AF5C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_0003FD08(double param_1)
{
    wrf(((uint32_t)(rd32(0x00D74B78u))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_000465D0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_1 = (param_1 ^ ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 8))))));
    uVar1 = ((uint32_t)((((int32_t)(param_1)) >> 0x1f)));
    return (((((uVar1 ^ param_1) - uVar1) - 1) >> 0x1f) ^ 1);
}

uint32_t Auto_000465FC(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_1 = (param_1 ^ ((uint32_t)rd32(((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 0xc))))) + 0x10))))) + (-(1))) * 4) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 0xc))))) + 8)))))))))));
    uVar1 = ((uint32_t)((((int32_t)(param_1)) >> 0x1f)));
    return (((((uVar1 ^ param_1) - uVar1) - 1) >> 0x1f) ^ 1);
}

void Auto_000481CC()
{
    return;
}

void Auto_000481D0()
{
    return;
}

uint32_t Auto_00049094(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

void Auto_0004909C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)(param_1))));
    return;
}

double Auto_000490A4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x18))))));
}

uint32_t Auto_000490C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

double Auto_000490C8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x20))))));
}

void Auto_000490D0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000493AC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D74FF0u)));
    return;
}

void Auto_00049534(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D74FF0u)));
    return;
}

void Auto_00049540(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0004A314(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x44))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x40))), (float)(((float)(param_1))));
    return;
}

void Auto_0004A320(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0004F7A0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0004F7AC()
{
    return;
}

void Auto_0004F7B0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75154u)));
    puVar1 = ((uint32_t)(rd32(0x00D75150u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    return;
}

void Auto_0004F7D0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75150u)));
    return;
}

void Auto_0004F7DC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(4))));
    return;
}

void Auto_0004F7E8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(3))));
    return;
}

void Auto_0004F7F4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(2))));
    return;
}

void Auto_0004F800(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_0004F80C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75154u)));
    puVar1 = ((uint32_t)(rd32(0x00D75150u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    return;
}

void Auto_0004F944(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75150u)));
    return;
}

void Auto_0004F950()
{
    return;
}

void Auto_00050B70(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(0xffffffffu));
    return;
}

void Auto_00050B7C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(0xffffffffu));
    return;
}

void Auto_00050B88(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

void Auto_00050B90(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

void Auto_00050B98(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    return;
}

void Auto_00050BA4(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    return;
}

uint32_t Auto_00050BB0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((~(((uint32_t)rd32(param_1)))))) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ (~(((uint32_t)rd32(param_1)))))) >> 0x1f);
}

void Auto_00050C94(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

uint32_t Auto_00050C9C(uint32_t param_1, uint32_t param_2)
{
    if ((param_1 == param_2))
    {
        return param_1;
    }
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    return param_1;
}

uint8_t Auto_00050CB8(uint32_t param_1, uint32_t param_2)
{
    return ((uint8_t)((((uint32_t)rd32(param_1)) < ((uint32_t)rd32(param_2)))));
}

uint8_t Auto_00050CD8(uint32_t param_1, uint32_t param_2)
{
    return ((uint8_t)((((uint32_t)rd32(param_2)) < ((uint32_t)rd32(param_1)))));
}

uint8_t Auto_00050CF8(uint32_t param_1, uint32_t param_2)
{
    return ((uint8_t)((((uint32_t)rd32(param_1)) <= ((uint32_t)rd32(param_2)))));
}

uint8_t Auto_00050D18(uint32_t param_1, uint32_t param_2)
{
    return ((uint8_t)((((uint32_t)rd32(param_2)) <= ((uint32_t)rd32(param_1)))));
}

uint32_t Auto_00050D38(uint32_t param_1, uint32_t param_2)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)((((uint32_t)rd32(param_1)) ^ ((uint32_t)rd32(param_2))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ (((uint32_t)rd32(param_1)) ^ ((uint32_t)rd32(param_2)))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

void Auto_00050D88(int32_t param_1, int32_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == param_2))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_000512A0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) <= param_2))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((param_2 + 1)));
    }
    wr32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 0xfffffffeu)));
    return;
}

void Auto_000514AC(int32_t param_1, int32_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == param_2))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_0005151C(uint64_t param_1, int32_t param_2, uint64_t param_3, uint64_t param_4, uint32_t param_5)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)(((param_3 & 0xffffffffu) << 3))) + param_2))))) <= param_5) && (param_5 <= ((uint32_t)rd32(((uint32_t)((((int32_t)(((param_4 & 0xffffffffu) << 3))) + param_2))))))) && ((param_3 & 0xffffffffu) <= (param_4 & 0xffffffffu))))
    {
        uVar2 = (((param_3 + param_4) & 0xffffffffu) >> 1);
        do
        {
            while (1)
            {
                uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)((uVar2 << 3))) + param_2)))));
                if ((param_5 == uVar1))
                {
                    goto LAB_000515ac;
                }
                if ((param_5 < uVar1))
                {
                    break;
                }
                param_3 = (uVar2 + 1);
                uVar2 = (((param_3 + param_4) & 0xffffffffu) >> 1);
                if (((param_4 & 0xffffffffu) < param_3))
                {
                    goto LAB_000515a8;
                }
            }
            param_4 = (uVar2 - 1);
            uVar2 = (((param_3 + param_4) & 0xffffffffu) >> 1);
        }
        while (((param_3 & 0xffffffffu) <= (param_4 & 0xffffffffu)));
    }
LAB_000515a8:;
    uVar2 = 0xffffffffffffffffull;
LAB_000515ac:;
    return (uVar2 & 0xffffffffu);
}

void Auto_000525B4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75290u)));
    puVar1 = ((uint32_t)(rd32(0x00D7528Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000525E0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75290u)));
    puVar1 = ((uint32_t)(rd32(0x00D7528Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0005260C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_00052614(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

void Auto_000531B4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D752FCu)));
    puVar1 = ((uint32_t)(rd32(0x00D752F8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(rd32(0x00D75300u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_000531F4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D752FCu)));
    puVar1 = ((uint32_t)(rd32(0x00D752F8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(rd32(0x00D75300u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_000532F4(int32_t param_1)
{
    uint32_t pcVar1 = 0;
    uint32_t pcVar2 = 0;
    int32_t iVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))
    {
        iVar3 = (((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 1);
        pcVar2 = ((uint32_t)((rd32(((uint32_t)((param_1 + 0x18))))) + (uint32_t)(iVar3)));
        while (1)
        {
            pcVar1 = pcVar2;
            if ((iVar3 == ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))
            {
                iVar3 = 0;
                pcVar1 = rd32(((uint32_t)((param_1 + 0x18))));
            }
            pcVar2 = ((uint32_t)((pcVar1) + (uint32_t)(1)));
            if ((iVar3 == ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))))
            {
                goto LAB_00053304;
            }
            if ((((int8_t)rd8(pcVar1)) == '\0'))
            {
                break;
            }
            iVar3 = (iVar3 + 1);
        }
        wr8(pcVar1, (uint8_t)('\x01'));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(iVar3));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 1)));
        iVar3 = ((iVar3 * ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))));
    }
    else
    {
LAB_00053304:;
        iVar3 = 0;
    }
    return ((uint32_t)(iVar3));
}

uint32_t Auto_00053518(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(param_2));
    return uVar1;
}

uint32_t Auto_00053528(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(param_2));
    return uVar1;
}

void Auto_00053800()
{
    return;
}

uint16_t Auto_000556C0(int32_t param_1)
{
    return ((uint16_t)(((((uint16_t)rd16(((uint32_t)((param_1 + 6))))) >> 1) & 1)));
}

uint64_t Auto_000556CC(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))))));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 8)))));
    iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x18)))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((iVar1 + 0x20))))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)((iVar1 + iVar2)));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((iVar1 + iVar3)));
    return ((uint64_t)(1));
}

void Auto_0005570C()
{
    return;
}

uint64_t Auto_000557F8(int32_t param_1)
{
    return (((((uint64_t)(((uint16_t)rd16(((uint32_t)((param_1 + 6))))))) ^ 2) >> 1) & 1);
}

uint64_t Auto_00055808(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))))));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 8)))));
    iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x10)))));
    iVar4 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x18)))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((iVar1 + 0x20))))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)((iVar1 + iVar2)));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((iVar1 + iVar3)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((iVar1 + iVar4)));
    return ((uint64_t)(1));
}

void Auto_00055854()
{
    return;
}

void Auto_00055998()
{
    return;
}

uint32_t Auto_0005599C()
{
    return ((uint32_t)(rd32(0x00D75434u)));
}

void Auto_00055E08(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75474u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00055E2C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75474u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

double Auto_00055E64(int32_t param_1, int32_t param_2)
{
    return ((double)(rdf(((uint32_t)(((param_1 + (param_2 * 4)) + 0x10))))));
}

void Auto_00059DC4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 1)));
    return;
}

uint32_t Auto_0005B188()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D75618u)))));
}

void Auto_0005B194(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x24))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x20))), (float)(((float)(param_1))));
    return;
}

void Auto_0005B1A0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(param_2));
    return;
}

void Auto_0005B1A8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(param_2));
    return;
}

void Auto_0005B1B0(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x38))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x30))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x34))), (float)(((float)(param_2))));
    return;
}

void Auto_0005B1C0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x3c))), (float)(((float)(param_1))));
    return;
}

void Auto_0005B1C8(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x40))), (uint8_t)(param_2));
    return;
}

void Auto_0005E068(int32_t param_1, int64_t param_2, int64_t param_3)
{
    wrf(((uint32_t)((param_1 + 0x130))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_1 + 0x134))), (float)(((float)(param_3))));
    return;
}

void Auto_0005E094(int32_t param_1, int64_t param_2)
{
    wrf(((uint32_t)((param_1 + 0x138))), (float)(((float)(param_2))));
    return;
}

uint32_t Auto_0005E0AC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

uint32_t Auto_0005E0B4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_0005E0BC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(param_2));
    return;
}

void Auto_0005E0C4(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x124))))) | 1)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x124))))) & 0xfffffffeu)));
    return;
}

uint32_t Auto_0005EAC0(int32_t param_1)
{
    return ((~(((uint32_t)rd32(((uint32_t)((param_1 + 0x124))))))) & 1);
}

void Auto_0005EC40(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x140))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)(5))));
    wr8(((uint32_t)((param_2 + 0x158))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_2 + 0x148))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0005F8EC()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D75778u)))));
}

uint32_t Auto_0005F8F8()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D75778u))))))) >> 0x1f)));
    return (((uint32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D75778u)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
}

void Auto_00061C54()
{
    return;
}

void Auto_000621EC()
{
    wr32(((uint32_t)(rd32(0x00D75838u))), (uint32_t)(((uint32_t)(rd32(0x00D75830u)))));
    return;
}

void Auto_00063B24()
{
    wr32(((uint32_t)(rd32(0x00D758C4u))), (uint32_t)((((uint32_t)rd32(((uint32_t)(rd32(0x00D758C4u))))) & 0xfffffffdu)));
    return;
}

int32_t Auto_00067C10(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x10)))))));
}

uint32_t Auto_00068CCC(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x1c)))));
    }
    return uVar1;
}

void Auto_00068F40()
{
    wr32(((uint32_t)(rd32(0x00D75AA8u))), (uint32_t)(((uint32_t)(rd32(0x00D75A80u)))));
    return;
}

uint64_t Auto_0006A20C()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0006CF04(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_2 ^ 3))) >> 0x1f)));
    uVar2 = ((uint32_t)(1));
    if ((param_1 != param_2))
    {
        uVar2 = (((((uVar1 ^ param_2) ^ 3) - uVar1) - 1) >> 0x1f);
        if ((param_1 != 0x15))
        {
            uVar2 = ((uint32_t)(0));
            uVar1 = ((uint32_t)((((int32_t)((param_2 ^ 0x15))) >> 0x1f)));
            if ((param_1 == 3))
            {
                return (((((uVar1 ^ param_2) ^ 0x15) - uVar1) - 1) >> 0x1f);
            }
        }
    }
    return uVar2;
}

void Auto_0006CF64()
{
    return;
}

void Auto_0006CF68(uint64_t param_1, int64_t param_2, int32_t param_3)
{
    if ((param_3 == 0x10))
    {
        wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(4))));
        return;
    }
    if ((param_3 < 0x11))
    {
        if ((param_3 == 2))
        {
            wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(1))));
            return;
        }
        if ((param_3 < 3))
        {
            if ((param_3 == 1))
            {
                wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(0))));
                return;
            }
            return;
        }
        if ((param_3 == 4))
        {
            wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(2))));
            return;
        }
        if ((param_3 == 8))
        {
            wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(3))));
            return;
        }
        return;
    }
    if ((param_3 == 0x80))
    {
        wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(7))));
        return;
    }
    if ((param_3 < 0x81))
    {
        if ((param_3 == 0x20))
        {
            wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(5))));
            return;
        }
        if ((param_3 == 0x40))
        {
            wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(6))));
            return;
        }
        return;
    }
    if ((param_3 == 0x200))
    {
        wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(9))));
        return;
    }
    if ((param_3 == 0x400))
    {
        wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + ((int32_t)((((((param_1 & 0x7ffffff) * 0x20) + param_2) & 0xffffffffu) << 2)))) + 0x84))), (uint32_t)(((uint32_t)(10))));
        return;
    }
    return;
}

void Auto_000765E0()
{
    wr32(((uint32_t)((rd32(0x00D75CC4u) + 0x960))), (uint32_t)(((uint32_t)(rd32(0x00D75CCCu)))));
    return;
}

void Auto_000765F0()
{
    wr32(((uint32_t)((rd32(0x00D75CC4u) + 0x4c0))), (uint32_t)(((uint32_t)(rd32(0x00D75CCCu)))));
    return;
}

void Auto_00079634()
{
    return;
}

int32_t Auto_0007BCE8(uint64_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_2 ^ 3))) >> 0x1f)));
    if ((param_2 == 1))
    {
        return ((int32_t)(0xffffffffu));
    }
    return ((int32_t)((((((uVar1 ^ param_2) ^ 3) - uVar1) - 1) >> 0x1f)));
}

uint32_t Auto_0007BDA8(int32_t param_1)
{
    return ((uint32_t)((param_1 + (-(1)))));
}

void Auto_0007BDB4()
{
    return;
}

void Auto_00087044()
{
    return;
}

void Auto_00087048(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_00087520()
{
    wr32(((uint32_t)(rd32(0x00D7628Cu))), (uint32_t)(((uint32_t)(rd32(0x00D76280u)))));
    return;
}

void Auto_000898E8()
{
    wr32(((uint32_t)(rd32(0x00D76394u))), (uint32_t)(((uint32_t)(rd32(0x00D76364u)))));
    return;
}

void Auto_0008EE98()
{
    wr32(((uint32_t)(rd32(0x00D764A4u))), (uint32_t)(((uint32_t)(rd32(0x00D76448u)))));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00010254, Auto_00010254, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00010264, Auto_00010264, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000107C0, Auto_000107C0, DECOMP_LEAF)
DECOMP_EXPORT(000107E0, Auto_000107E0, DECOMP_LEAF)
DECOMP_EXPORT(000107F4, Auto_000107F4, DECOMP_LEAF)
DECOMP_EXPORT(00010820, Auto_00010820, DECOMP_LEAF)
DECOMP_EXPORT(0001089C, Auto_0001089C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00012474, Auto_00012474, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00012D54, Auto_00012D54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B07C, Auto_0001B07C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B084, Auto_0001B084, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B08C, Auto_0001B08C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B094, Auto_0001B094, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B09C, Auto_0001B09C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B0A4, Auto_0001B0A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B0AC, Auto_0001B0AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B19C, Auto_0001B19C, DECOMP_LEAF)
DECOMP_EXPORT(0001B1F4, Auto_0001B1F4, DECOMP_LEAF)
DECOMP_EXPORT(0001B370, Auto_0001B370, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B3B0, Auto_0001B3B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B3DC, Auto_0001B3DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B3F0, Auto_0001B3F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B3FC, Auto_0001B3FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B414, Auto_0001B414, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B46C, Auto_0001B46C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B558, Auto_0001B558, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B570, Auto_0001B570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B5F8, Auto_0001B5F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B614, Auto_0001B614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B680, Auto_0001B680, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001B71C, Auto_0001B71C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001BA1C, Auto_0001BA1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001BA44, Auto_0001BA44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001BA6C, Auto_0001BA6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001BD0C, Auto_0001BD0C, DECOMP_LEAF)
DECOMP_EXPORT(0001BD44, Auto_0001BD44, DECOMP_LEAF)
DECOMP_EXPORT(0001BD7C, Auto_0001BD7C, DECOMP_LEAF)
DECOMP_EXPORT(0001BDB4, Auto_0001BDB4, DECOMP_LEAF)
DECOMP_EXPORT(0001BDEC, Auto_0001BDEC, DECOMP_LEAF)
DECOMP_EXPORT(0001BE24, Auto_0001BE24, DECOMP_LEAF)
DECOMP_EXPORT(0001BE5C, Auto_0001BE5C, DECOMP_LEAF)
DECOMP_EXPORT(0001BE94, Auto_0001BE94, DECOMP_LEAF)
DECOMP_EXPORT(0001BECC, Auto_0001BECC, DECOMP_LEAF)
DECOMP_EXPORT(0001D538, Auto_0001D538, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001D54C, Auto_0001D54C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001D550, Auto_0001D550, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001D554, Auto_0001D554, DECOMP_LEAF)
DECOMP_EXPORT(0001D56C, Auto_0001D56C, DECOMP_LEAF)
DECOMP_EXPORT(0001D960, Auto_0001D960, DECOMP_LEAF)
DECOMP_EXPORT(0001D988, Auto_0001D988, DECOMP_LEAF)
DECOMP_EXPORT(0001DCD8, Auto_0001DCD8, DECOMP_LEAF)
DECOMP_EXPORT(0001DCF0, Auto_0001DCF0, DECOMP_LEAF)
DECOMP_EXPORT(0001DDF0, Auto_0001DDF0, DECOMP_LEAF)
DECOMP_EXPORT(0001DE0C, Auto_0001DE0C, DECOMP_LEAF)
DECOMP_EXPORT(0001DE28, Auto_0001DE28, DECOMP_LEAF)
DECOMP_EXPORT(0001DE38, Auto_0001DE38, DECOMP_LEAF)
DECOMP_EXPORT(0001DFCC, Auto_0001DFCC, DECOMP_LEAF)
DECOMP_EXPORT(0001DFEC, Auto_0001DFEC, DECOMP_LEAF)
DECOMP_EXPORT(0001E00C, Auto_0001E00C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0001E6F4, Auto_0001E6F4, DECOMP_LEAF)
DECOMP_EXPORT(0001E70C, Auto_0001E70C, DECOMP_LEAF)
DECOMP_EXPORT(0001F44C, Auto_0001F44C, DECOMP_LEAF)
DECOMP_EXPORT(0001F464, Auto_0001F464, DECOMP_LEAF)
DECOMP_EXPORT(0001F47C, Auto_0001F47C, DECOMP_LEAF)
DECOMP_EXPORT(0001F48C, Auto_0001F48C, DECOMP_LEAF)
DECOMP_EXPORT(0001F49C, Auto_0001F49C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020250, Auto_00020250, DECOMP_LEAF)
DECOMP_EXPORT(00020274, Auto_00020274, DECOMP_LEAF)
DECOMP_EXPORT(00020298, Auto_00020298, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000202B4, Auto_000202B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000202D0, Auto_000202D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000202EC, Auto_000202EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020304, Auto_00020304, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020340, Auto_00020340, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000208B0, Auto_000208B0, DECOMP_LEAF)
DECOMP_EXPORT(000208D4, Auto_000208D4, DECOMP_LEAF)
DECOMP_EXPORT(000208F8, Auto_000208F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020940, Auto_00020940, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020958, Auto_00020958, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020CA4, Auto_00020CA4, DECOMP_LEAF)
DECOMP_EXPORT(00020CB0, Auto_00020CB0, DECOMP_LEAF)
DECOMP_EXPORT(00020EE8, Auto_00020EE8, DECOMP_LEAF)
DECOMP_EXPORT(00020F8C, Auto_00020F8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020F98, Auto_00020F98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020FA0, Auto_00020FA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00020FD8, Auto_00020FD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000213C0, Auto_000213C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000213C8, Auto_000213C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002147C, Auto_0002147C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00023140, Auto_00023140, DECOMP_LEAF)
DECOMP_EXPORT(0002314C, Auto_0002314C, DECOMP_LEAF)
DECOMP_EXPORT(00023278, Auto_00023278, DECOMP_LEAF)
DECOMP_EXPORT(00023298, Auto_00023298, DECOMP_LEAF)
DECOMP_EXPORT(00023FA0, Auto_00023FA0, DECOMP_LEAF)
DECOMP_EXPORT(00023FB8, Auto_00023FB8, DECOMP_LEAF)
DECOMP_EXPORT(00024694, Auto_00024694, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002476C, Auto_0002476C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00024798, Auto_00024798, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000247F8, Auto_000247F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00025010, Auto_00025010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002501C, Auto_0002501C, DECOMP_LEAF)
DECOMP_EXPORT(0002503C, Auto_0002503C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00025148, Auto_00025148, DECOMP_LEAF)
DECOMP_EXPORT(00025180, Auto_00025180, DECOMP_LEAF)
DECOMP_EXPORT(00026FF4, Auto_00026FF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002702C, Auto_0002702C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027048, Auto_00027048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027064, Auto_00027064, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027080, Auto_00027080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002709C, Auto_0002709C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000270B8, Auto_000270B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000270D4, Auto_000270D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000270F0, Auto_000270F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027108, Auto_00027108, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027124, Auto_00027124, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027140, Auto_00027140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027160, Auto_00027160, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027180, Auto_00027180, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000276D0, Auto_000276D0, DECOMP_LEAF)
DECOMP_EXPORT(00027720, Auto_00027720, DECOMP_LEAF)
DECOMP_EXPORT(00027D4C, Auto_00027D4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027DF8, Auto_00027DF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00027E30, Auto_00027E30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00029164, Auto_00029164, DECOMP_LEAF)
DECOMP_EXPORT(0002966C, Auto_0002966C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002B60C, Auto_0002B60C, DECOMP_LEAF)
DECOMP_EXPORT(0002C000, Auto_0002C000, DECOMP_LEAF)
DECOMP_EXPORT(0002C05C, Auto_0002C05C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C0D4, Auto_0002C0D4, DECOMP_LEAF)
DECOMP_EXPORT(0002C368, Auto_0002C368, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C3D0, Auto_0002C3D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C47C, Auto_0002C47C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C4A0, Auto_0002C4A0, DECOMP_LEAF)
DECOMP_EXPORT(0002C4BC, Auto_0002C4BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C4DC, Auto_0002C4DC, DECOMP_LEAF)
DECOMP_EXPORT(0002C4F8, Auto_0002C4F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C518, Auto_0002C518, DECOMP_LEAF)
DECOMP_EXPORT(0002C534, Auto_0002C534, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C554, Auto_0002C554, DECOMP_LEAF)
DECOMP_EXPORT(0002C570, Auto_0002C570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C590, Auto_0002C590, DECOMP_LEAF)
DECOMP_EXPORT(0002C5AC, Auto_0002C5AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C5D0, Auto_0002C5D0, DECOMP_LEAF)
DECOMP_EXPORT(0002C5EC, Auto_0002C5EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C60C, Auto_0002C60C, DECOMP_LEAF)
DECOMP_EXPORT(0002C628, Auto_0002C628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C648, Auto_0002C648, DECOMP_LEAF)
DECOMP_EXPORT(0002C664, Auto_0002C664, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C684, Auto_0002C684, DECOMP_LEAF)
DECOMP_EXPORT(0002C6A0, Auto_0002C6A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002C6C0, Auto_0002C6C0, DECOMP_LEAF)
DECOMP_EXPORT(0002DA18, Auto_0002DA18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002DA1C, Auto_0002DA1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0002DE04, Auto_0002DE04, DECOMP_LEAF)
DECOMP_EXPORT(0002DE5C, Auto_0002DE5C, DECOMP_LEAF)
DECOMP_EXPORT(0002FD08, Auto_0002FD08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00030B58, Auto_00030B58, DECOMP_LEAF)
DECOMP_EXPORT(000311A4, Auto_000311A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000311A8, Auto_000311A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000311AC, Auto_000311AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00031660, Auto_00031660, DECOMP_LEAF)
DECOMP_EXPORT(0003166C, Auto_0003166C, DECOMP_LEAF)
DECOMP_EXPORT(00031678, Auto_00031678, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0003167C, Auto_0003167C, DECOMP_LEAF)
DECOMP_EXPORT(00031684, Auto_00031684, DECOMP_LEAF)
DECOMP_EXPORT(0003168C, Auto_0003168C, DECOMP_LEAF)
DECOMP_EXPORT(00031694, Auto_00031694, DECOMP_LEAF)
DECOMP_EXPORT(0003169C, Auto_0003169C, DECOMP_LEAF)
DECOMP_EXPORT(000316A4, Auto_000316A4, DECOMP_LEAF)
DECOMP_EXPORT(000316AC, Auto_000316AC, DECOMP_LEAF)
DECOMP_EXPORT(000316B4, Auto_000316B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000316BC, Auto_000316BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000316C4, Auto_000316C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000316DC, Auto_000316DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000316E4, Auto_000316E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000316F0, Auto_000316F0, DECOMP_LEAF)
DECOMP_EXPORT(000319E0, Auto_000319E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00031EF0, Auto_00031EF0, DECOMP_LEAF)
DECOMP_EXPORT(0003276C, Auto_0003276C, DECOMP_LEAF)
DECOMP_EXPORT(00032774, Auto_00032774, DECOMP_LEAF)
DECOMP_EXPORT(0003277C, Auto_0003277C, DECOMP_LEAF)
DECOMP_EXPORT(00032784, Auto_00032784, DECOMP_LEAF)
DECOMP_EXPORT(0003278C, Auto_0003278C, DECOMP_LEAF)
DECOMP_EXPORT(00032794, Auto_00032794, DECOMP_LEAF)
DECOMP_EXPORT(0003279C, Auto_0003279C, DECOMP_LEAF)
DECOMP_EXPORT(000327A4, Auto_000327A4, DECOMP_LEAF)
DECOMP_EXPORT(000327C0, Auto_000327C0, DECOMP_LEAF)
DECOMP_EXPORT(000327C8, Auto_000327C8, DECOMP_LEAF)
DECOMP_EXPORT(000327D0, Auto_000327D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000327D8, Auto_000327D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000327E0, Auto_000327E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000327E8, Auto_000327E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000327F0, Auto_000327F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000327F8, Auto_000327F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00032DD4, Auto_00032DD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00032E1C, Auto_00032E1C, DECOMP_LEAF)
DECOMP_EXPORT(00032E40, Auto_00032E40, DECOMP_LEAF)
DECOMP_EXPORT(0003AF5C, Auto_0003AF5C, DECOMP_LEAF)
DECOMP_EXPORT(0003FD08, Auto_0003FD08, DECOMP_LEAF)
DECOMP_EXPORT(000465D0, Auto_000465D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000465FC, Auto_000465FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000481CC, Auto_000481CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000481D0, Auto_000481D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00049094, Auto_00049094, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0004909C, Auto_0004909C, DECOMP_LEAF)
DECOMP_EXPORT(000490A4, Auto_000490A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000490C0, Auto_000490C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000490C8, Auto_000490C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000490D0, Auto_000490D0, DECOMP_LEAF)
DECOMP_EXPORT(000493AC, Auto_000493AC, DECOMP_LEAF)
DECOMP_EXPORT(00049534, Auto_00049534, DECOMP_LEAF)
DECOMP_EXPORT(00049540, Auto_00049540, DECOMP_LEAF)
DECOMP_EXPORT(0004A314, Auto_0004A314, DECOMP_LEAF)
DECOMP_EXPORT(0004A320, Auto_0004A320, DECOMP_LEAF)
DECOMP_EXPORT(0004F7A0, Auto_0004F7A0, DECOMP_LEAF)
DECOMP_EXPORT(0004F7AC, Auto_0004F7AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0004F7B0, Auto_0004F7B0, DECOMP_LEAF)
DECOMP_EXPORT(0004F7D0, Auto_0004F7D0, DECOMP_LEAF)
DECOMP_EXPORT(0004F7DC, Auto_0004F7DC, DECOMP_LEAF)
DECOMP_EXPORT(0004F7E8, Auto_0004F7E8, DECOMP_LEAF)
DECOMP_EXPORT(0004F7F4, Auto_0004F7F4, DECOMP_LEAF)
DECOMP_EXPORT(0004F800, Auto_0004F800, DECOMP_LEAF)
DECOMP_EXPORT(0004F80C, Auto_0004F80C, DECOMP_LEAF)
DECOMP_EXPORT(0004F944, Auto_0004F944, DECOMP_LEAF)
DECOMP_EXPORT(0004F950, Auto_0004F950, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00050B70, Auto_00050B70, DECOMP_LEAF)
DECOMP_EXPORT(00050B7C, Auto_00050B7C, DECOMP_LEAF)
DECOMP_EXPORT(00050B88, Auto_00050B88, DECOMP_LEAF)
DECOMP_EXPORT(00050B90, Auto_00050B90, DECOMP_LEAF)
DECOMP_EXPORT(00050B98, Auto_00050B98, DECOMP_LEAF)
DECOMP_EXPORT(00050BA4, Auto_00050BA4, DECOMP_LEAF)
DECOMP_EXPORT(00050BB0, Auto_00050BB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00050C94, Auto_00050C94, DECOMP_LEAF)
DECOMP_EXPORT(00050C9C, Auto_00050C9C, DECOMP_LEAF)
DECOMP_EXPORT(00050CB8, Auto_00050CB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00050CD8, Auto_00050CD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00050CF8, Auto_00050CF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00050D18, Auto_00050D18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00050D38, Auto_00050D38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00050D88, Auto_00050D88, DECOMP_LEAF)
DECOMP_EXPORT(000512A0, Auto_000512A0, DECOMP_LEAF)
DECOMP_EXPORT(000514AC, Auto_000514AC, DECOMP_LEAF)
DECOMP_EXPORT(0005151C, Auto_0005151C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000525B4, Auto_000525B4, DECOMP_LEAF)
DECOMP_EXPORT(000525E0, Auto_000525E0, DECOMP_LEAF)
DECOMP_EXPORT(0005260C, Auto_0005260C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00052614, Auto_00052614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000531B4, Auto_000531B4, DECOMP_LEAF)
DECOMP_EXPORT(000531F4, Auto_000531F4, DECOMP_LEAF)
DECOMP_EXPORT(000532F4, Auto_000532F4, DECOMP_LEAF)
DECOMP_EXPORT(00053518, Auto_00053518, DECOMP_LEAF)
DECOMP_EXPORT(00053528, Auto_00053528, DECOMP_LEAF)
DECOMP_EXPORT(00053800, Auto_00053800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000556C0, Auto_000556C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000556CC, Auto_000556CC, DECOMP_LEAF)
DECOMP_EXPORT(0005570C, Auto_0005570C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000557F8, Auto_000557F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00055808, Auto_00055808, DECOMP_LEAF)
DECOMP_EXPORT(00055854, Auto_00055854, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00055998, Auto_00055998, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0005599C, Auto_0005599C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00055E08, Auto_00055E08, DECOMP_LEAF)
DECOMP_EXPORT(00055E2C, Auto_00055E2C, DECOMP_LEAF)
DECOMP_EXPORT(00055E64, Auto_00055E64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00059DC4, Auto_00059DC4, DECOMP_LEAF)
DECOMP_EXPORT(0005B188, Auto_0005B188, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0005B194, Auto_0005B194, DECOMP_LEAF)
DECOMP_EXPORT(0005B1A0, Auto_0005B1A0, DECOMP_LEAF)
DECOMP_EXPORT(0005B1A8, Auto_0005B1A8, DECOMP_LEAF)
DECOMP_EXPORT(0005B1B0, Auto_0005B1B0, DECOMP_LEAF)
DECOMP_EXPORT(0005B1C0, Auto_0005B1C0, DECOMP_LEAF)
DECOMP_EXPORT(0005B1C8, Auto_0005B1C8, DECOMP_LEAF)
DECOMP_EXPORT(0005E068, Auto_0005E068, DECOMP_LEAF)
DECOMP_EXPORT(0005E094, Auto_0005E094, DECOMP_LEAF)
DECOMP_EXPORT(0005E0AC, Auto_0005E0AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0005E0B4, Auto_0005E0B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0005E0BC, Auto_0005E0BC, DECOMP_LEAF)
DECOMP_EXPORT(0005E0C4, Auto_0005E0C4, DECOMP_LEAF)
DECOMP_EXPORT(0005EAC0, Auto_0005EAC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0005EC40, Auto_0005EC40, DECOMP_LEAF)
DECOMP_EXPORT(0005F8EC, Auto_0005F8EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0005F8F8, Auto_0005F8F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00061C54, Auto_00061C54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(000621EC, Auto_000621EC, DECOMP_LEAF)
DECOMP_EXPORT(00063B24, Auto_00063B24, DECOMP_LEAF)
DECOMP_EXPORT(00067C10, Auto_00067C10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00068CCC, Auto_00068CCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00068F40, Auto_00068F40, DECOMP_LEAF)
DECOMP_EXPORT(0006A20C, Auto_0006A20C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0006CF04, Auto_0006CF04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0006CF64, Auto_0006CF64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0006CF68, Auto_0006CF68, DECOMP_LEAF)
DECOMP_EXPORT(000765E0, Auto_000765E0, DECOMP_LEAF)
DECOMP_EXPORT(000765F0, Auto_000765F0, DECOMP_LEAF)
DECOMP_EXPORT(00079634, Auto_00079634, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0007BCE8, Auto_0007BCE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0007BDA8, Auto_0007BDA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0007BDB4, Auto_0007BDB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00087044, Auto_00087044, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00087048, Auto_00087048, DECOMP_LEAF)
DECOMP_EXPORT(00087520, Auto_00087520, DECOMP_LEAF)
DECOMP_EXPORT(000898E8, Auto_000898E8, DECOMP_LEAF)
DECOMP_EXPORT(0008EE98, Auto_0008EE98, DECOMP_LEAF)
