// auto_00410000.cpp -- functions 0x00410000-0x00490000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_0041AA28(uint32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83F30u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(param_2))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr16(((uint32_t)((param_2 + 0xb4))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_2 + 0xb4))))) + 1)))));
    return;
}

void Auto_0041AA44(uint32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83F30u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(param_2))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr16(((uint32_t)((param_2 + 0xb4))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_2 + 0xb4))))) + 1)))));
    return;
}

void Auto_0041AA60(int32_t param_1)
{
    wr16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xb4))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xb4))))) + (-(1)))))));
    return;
}

void Auto_0041AAA4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D83F30u)));
    return;
}

void Auto_0041AAB0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D83F30u)));
    return;
}

void Auto_0041B070()
{
    return;
}

uint64_t Auto_0041B074(uint64_t param_1)
{
    return (param_1 & 0x40000000);
}

void Auto_0041B07C()
{
    return;
}

void Auto_0041B080()
{
    return;
}

void Auto_00425824(uint32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, uint16_t param_5)
{
    wr8(param_1, (uint8_t)(((uint8_t)(1))));
    wr16(((uint32_t)((param_1) + (uint32_t)(2))), (uint16_t)(param_5));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(param_2));
    if (((param_4 & 1) != 0))
    {
        wr8(param_1, (uint8_t)(((uint8_t)(5))));
    }
    if (((param_4 & 2) == 0))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)(0xc4) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)(0xc5) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)(0xc6) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)(199) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)(0xc2) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x3ed)))))));
        return;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc4))), (uint32_t)(param_2));
    wr8(param_1, (uint8_t)(((uint8_t)((((uint8_t)rd8(param_1)) | 8)))));
    wr16(((uint32_t)((param_2 + 0x44))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_2 + 0x44))))) + 1)))));
    return;
}

void Auto_0042588C(uint32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, uint16_t param_5)
{
    wr8(param_1, (uint8_t)(((uint8_t)(1))));
    wr16(((uint32_t)((param_1) + (uint32_t)(2))), (uint16_t)(param_5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(param_2));
    if (((param_4 & 1) != 0))
    {
        wr8(param_1, (uint8_t)(((uint8_t)(5))));
    }
    if (((param_4 & 2) == 0))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)(200) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)(0xc9) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)(0xca) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)(0xcb) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)(0xc6) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x3ed)))))));
        return;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(200))), (uint32_t)(param_2));
    wr8(param_1, (uint8_t)(((uint8_t)((((uint8_t)rd8(param_1)) | 8)))));
    wr16(((uint32_t)((param_2 + 0x44))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_2 + 0x44))))) + 1)))));
    return;
}

void Auto_004259EC()
{
    return;
}

void Auto_00426CC0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8407Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint64_t)(((uint64_t)(0))));
    return;
}

void Auto_00426CE4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8407Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint64_t)(((uint64_t)(0))));
    return;
}

void Auto_004274DC(uint32_t param_1)
{
    wr32(((uint32_t)((rd32(0x00D8409Cu) + 4))), (uint32_t)(param_1));
    return;
}

void Auto_004274E8(uint32_t param_1)
{
    wr32(((uint32_t)(rd32(0x00D8409Cu))), (uint32_t)(param_1));
    return;
}

void Auto_004274F4(uint32_t param_1)
{
    wr32(((uint32_t)((rd32(0x00D8409Cu) + 8))), (uint32_t)(param_1));
    return;
}

void Auto_00427500(uint32_t param_1)
{
    wr32(((uint32_t)((rd32(0x00D8409Cu) + 0xc))), (uint32_t)(param_1));
    return;
}

void Auto_0042750C(uint32_t param_1)
{
    wr32(((uint32_t)((rd32(0x00D8409Cu) + 0x10))), (uint32_t)(param_1));
    return;
}

void Auto_0042762C(int32_t param_1)
{
    int16_t sVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x40)))));
    wr32(((uint32_t)((param_1 + 0x2e0))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2e8))))) + 0x44))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2e8))))) + 0x44))))) + (-(1)))))));
    if ((iVar2 == 0))
    {
        return;
    }
    sVar1 = ((int16_t)rd16(((uint32_t)((iVar2 + 0x44)))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((iVar2 + 0x44))), (uint16_t)(((int16_t)((sVar1 + (-(1)))))));
    return;
}

void Auto_004283A8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_004283BC(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_004283D0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    return;
}

void Auto_004283EC(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    return;
}

void Auto_00428408(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    return;
}

void Auto_00428418(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    return;
}

void Auto_00428428(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return;
}

uint32_t Auto_00428448(uint32_t param_1)
{
    return ((uint32_t)rd32(param_1));
}

uint32_t Auto_00428450(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint32_t Auto_00428458(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

void Auto_004287E4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(200))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x00A00000u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(200))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x19))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1e))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint64_t Auto_00428EA4()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00428EAC()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00428EB4()
{
    return ((uint64_t)(0));
}

void Auto_00428EBC()
{
    return;
}

void Auto_00428EC0()
{
    return;
}

uint32_t Auto_00428F54(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 300)))));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)((iVar1 + 1)));
    return ((uint32_t)((iVar1 + 1)));
}

void Auto_00428FB0()
{
    return;
}

uint64_t Auto_00428FB4()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00428FBC()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00428FC4()
{
    return ((uint64_t)(0));
}

void Auto_0042A594()
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D841C4u)));
    puVar1 = ((uint32_t)(rd32(0x00D84120u)));
    wr32(((uint32_t)(rd32(0x00D841C4u))), (uint32_t)(((uint32_t)(rd32(0x00D841C8u)))));
    wr32(puVar2, (uint32_t)(puVar1));
    return;
}

void Auto_00432F10(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D843A8u);
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr8(((uint32_t)((((int32_t)(param_1)) + 9))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00433118(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D843A8u);
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr8(((uint32_t)((((int32_t)(param_1)) + 9))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_004346A0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)((((((uint32_t)rd32(param_1)) & 0xffff) * 0xb0) + ((int32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + 0x218))))))));
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((iVar2 + 0xa0))))) == ((uint32_t)rd32(param_1))))
    {
        iVar1 = iVar2;
    }
    if ((param_2 == 1))
    {
        if ((param_3 == 0))
        {
            wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c))))) & 0xfffffffeu)));
            return;
        }
        wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c))))) | 1)));
        return;
    }
    if ((param_2 == 2))
    {
        if ((param_3 == 0))
        {
            wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c))))) & 0xfffffffdu)));
            return;
        }
        wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c))))) | 2)));
        return;
    }
    if ((param_2 != 0))
    {
        return;
    }
    if ((param_3 == 0))
    {
        wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c))))) & 0xfffffffcu)));
        return;
    }
    wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c))))) | 3)));
    return;
}

void Auto_0043789C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2f0))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0x2fc))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0x2f4))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0x2f8))), (float)(((float)(param_1))));
    return;
}

void Auto_0043E054()
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uVar1 = rd32(0x00D846D4u);
    puVar2 = ((uint32_t)((rd32(0x00D846E0u) + 0xb0)));
    wr32(((uint32_t)((rd32(0x00D846E0u) + 0xb0))), (uint32_t)(rd32(0x00D84700u)));
    wr32(puVar2, (uint32_t)(uVar1));
    return;
}

uint64_t Auto_00440268()
{
    return ((uint64_t)(0x2080100));
}

int32_t Auto_00440424(int32_t param_1)
{
    do
    {
        param_1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
        if ((param_1 == 0))
        {
            return 0;
        }
    }
    while ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) == 0));
    return param_1;
}

uint32_t Auto_00442350(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 8)))));
}

uint32_t Auto_00442360(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 4)))));
}

double Auto_00442F50(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x174))))));
}

double Auto_00442F58(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x178))))));
}

void Auto_004430A0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x20))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_004430A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x17c)))));
}

uint8_t Auto_004430B0(int32_t param_1, int32_t param_2)
{
    if ((param_2 < 2))
    {
        wr32(((uint32_t)((param_1 + 0x17c))), (uint32_t)(param_2));
    }
    return ((uint8_t)((param_2 < 2)));
}

void Auto_00443A80(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00443AD8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_00444C48(int32_t param_1, uint32_t param_2)
{
    wrd(param_2, (double)(rdd(((uint32_t)((param_1 + 0x118))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(1) * 8u)), (double)(rdd(((uint32_t)((param_1 + 0x120))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(2) * 8u)), (double)(rdd(((uint32_t)((param_1 + 0x128))))));
    wrd(param_2, (double)((rdd(param_2) - ((double)(rdf(((uint32_t)((param_1 + 0x174)))))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(1) * 8u)), (double)((rdd(((uint32_t)((param_2) + (uint32_t)(1) * 8u))) - ((double)(rdf(((uint32_t)((param_1 + 0x178)))))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(2) * 8u)), (double)((rdd(((uint32_t)((param_2) + (uint32_t)(2) * 8u))) - ((double)(rdf(((uint32_t)((param_1 + 0x17c)))))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(3) * 8u)), (double)(rdd(((uint32_t)((param_1 + 0x118))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(4) * 8u)), (double)(rdd(((uint32_t)((param_1 + 0x120))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(5) * 8u)), (double)(rdd(((uint32_t)((param_1 + 0x128))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(3) * 8u)), (double)((rdd(((uint32_t)((param_2) + (uint32_t)(3) * 8u))) + ((double)(rdf(((uint32_t)((param_1 + 0x174)))))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(4) * 8u)), (double)((rdd(((uint32_t)((param_2) + (uint32_t)(4) * 8u))) + ((double)(rdf(((uint32_t)((param_1 + 0x178)))))))));
    wrd(((uint32_t)((param_2) + (uint32_t)(5) * 8u)), (double)((rdd(((uint32_t)((param_2) + (uint32_t)(5) * 8u))) + ((double)(rdf(((uint32_t)((param_1 + 0x17c)))))))));
    return ((uint64_t)(1));
}

uint32_t Auto_00444CF0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x174)));
}

void Auto_00444D00(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x20))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_004456D0()
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D8494Cu)))));
    wr32(((uint32_t)(rd32(0x00D8494Cu))), (uint32_t)((iVar1 + 1)));
    return ((uint32_t)(iVar1));
}

void Auto_004456E8()
{
    return;
}

void Auto_00445700(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x240) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00445718(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x240) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint32_t Auto_00445730(uint32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)(((rd32(0x00D84954u) + (((int32_t)rd32(param_1)) * 0xc)) + 4)))));
}

int64_t Auto_00445758()
{
    return ((int64_t)((ZEXT48(rd32(0x00D84950u)) + 0x80)));
}

uint32_t Auto_00445768()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D84950u) + 0x1980)))));
}

uint32_t Auto_00445778(uint32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)(((rd32(0x00D84954u) + (((int32_t)rd32(param_1)) * 0xc)) + 8)))));
}

uint8_t Auto_004457A0()
{
    return ((uint8_t)((0x7f < ((uint32_t)rd32(((uint32_t)((rd32(0x00D84950u) + 0x1984))))))));
}

void Auto_00447E50(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_004482F8()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D84A20u)))));
}

uint64_t Auto_00448308(uint32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D84A20u)));
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D84A20u) + 0x10)))));
    uVar2 = ((uint32_t)rd32(param_1));
    wr32(((uint32_t)((rd32(0x00D84A20u) + 4))), (uint32_t)(uVar2));
    iVar3 = (iVar1 * 0x14);
    wr32(((uint32_t)((puVar4) + (uint32_t)(8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    wr8(((uint32_t)((puVar4) + (uint32_t)(0xc) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
    if ((iVar1 == 0))
    {
        return ((uint64_t)(1));
    }
    wr32(((uint32_t)((puVar4) + (uint32_t)(iVar3))), (uint32_t)(uVar2));
    wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)(iVar3)))) + (uint32_t)(4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr8(((uint32_t)((puVar4) + (uint32_t)((iVar3 + 8)) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar4) + (uint32_t)(0xc) * 1u))))));
    return ((uint64_t)(1));
}

int64_t Auto_00448368()
{
    return ((int64_t)((ZEXT48(rd32(0x00D84A20u)) + 4)));
}

uint64_t Auto_00448378()
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D84A20u) + 4)))));
    lVar2 = ((int64_t)(0));
    if ((iVar1 != 1))
    {
        if ((iVar1 == 2))
        {
            return ((uint64_t)(0));
        }
        lVar2 = ((int64_t)(1));
        if ((iVar1 != 0))
        {
            return ((uint64_t)(1));
        }
    }
    return (((uint64_t)((-(lVar2)))) >> 0x3f);
}

void Auto_00448468()
{
    return;
}

void Auto_00449220(int32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D84A44u)));
    puVar2 = ((uint32_t)(rd32(0x00D84A24u)));
    puVar1 = ((uint32_t)(rd32(0x00D84A20u)));
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            wr32(((uint32_t)((rd32(0x00D84A20u) + 0x298))), (uint32_t)(((uint32_t)(rd32(0x00D84A48u)))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(0x29c))), (uint32_t)(puVar3));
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
        puVar4 = ((uint32_t)((rd32(0x00D84A20u) + 0x298)));
        wr32(((uint32_t)((rd32(0x00D84A20u) + 0x298))), (uint32_t)(((uint32_t)(rd32(0x00D84A48u)))));
        wr32(puVar4, (uint32_t)(((uint32_t)(puVar2))));
        return;
    }
    return;
}

void Auto_0044D518(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0044D528(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0044D538(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    for (iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xc))))); (iVar2 != 0); iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xc))))))
    {
        iVar3 = (iVar3 + ((int32_t)rd32(((uint32_t)((iVar1 + 4))))));
        iVar1 = iVar2;
    }
    return ((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((iVar1 + 4))))))));
}

uint32_t Auto_0044D588(uint32_t param_1, int32_t param_2)
{
    uint32_t piVar1 = 0;
    piVar1 = ((uint32_t)(((int32_t)rd32(param_1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(piVar1)) + ((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)))))));
    wr32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)))) + param_2)));
    return ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
}

void Auto_0044D5B0(int32_t param_1, uint32_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr32(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint32_t)(param_2));
    return;
}

void Auto_0044D5E8(int32_t param_1, uint8_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr8(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint8_t)(param_2));
    return;
}

void Auto_0044D620(int32_t param_1, uint8_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr8(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint8_t)(param_2));
    return;
}

void Auto_0044D658(int32_t param_1, uint8_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr8(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint8_t)(param_2));
    return;
}

void Auto_0044D690(int32_t param_1, uint16_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr16(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint16_t)(param_2));
    return;
}

void Auto_0044D6C8(int32_t param_1, uint16_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr16(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint16_t)(param_2));
    return;
}

void Auto_0044D700(int32_t param_1, uint32_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr32(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint32_t)(param_2));
    return;
}

void Auto_0044D738(int32_t param_1, uint32_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr32(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint32_t)(param_2));
    return;
}

void Auto_0044D770(int32_t param_1, uint32_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar1));
    wr32(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))), (uint32_t)(param_2));
    return;
}

void Auto_0044D7A8(double param_1, int32_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((param_2 + 0x14))))) - 1)));
    if ((((int16_t)rd16(((uint32_t)((param_2 + 0x14))))) == 0))
    {
        return;
    }
    wr16(((uint32_t)((param_2 + 0x14))), (uint16_t)(uVar1));
    wrf(rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(((uint32_t)((param_2 + 0xc))))))))), (float)(((float)(param_1))));
    return;
}

uint8_t Auto_0044D818(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1)))))) + ((int32_t)rd32(((uint32_t)((((uint32_t)(((int32_t)rd32(param_1))))) + (uint32_t)(1) * 4u)))))));
    wr32(((uint32_t)((((int32_t)rd32(param_1)) + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 4))))) + 1)));
    return ((uint8_t)rd8(((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))));
}

void Auto_0044D850(uint32_t param_1, uint32_t param_2)
{
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 8)))))))
    {
        wr32(((uint32_t)((((int32_t)rd32(param_1)) + 4))), (uint32_t)(param_2));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1)))))) + ((int32_t)rd32(((uint32_t)((((uint32_t)(((int32_t)rd32(param_1))))) + (uint32_t)(1) * 4u)))))));
        return;
    }
    return;
}

uint32_t Auto_0044DC48(uint32_t param_1, int32_t param_2)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1)))))) + ((int32_t)rd32(((uint32_t)((((uint32_t)(((int32_t)rd32(param_1))))) + (uint32_t)(1) * 4u)))))));
    wr32(((uint32_t)((((int32_t)rd32(param_1)) + 4))), (uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 4))))))));
    return ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
}

double Auto_0044DC80(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1)))))) + ((int32_t)rd32(((uint32_t)((((uint32_t)(((int32_t)rd32(param_1))))) + (uint32_t)(1) * 4u)))))));
    wr32(((uint32_t)((((int32_t)rd32(param_1)) + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 4))))) + 4)));
    return ((double)(rdf(((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))))))));
}

uint32_t Auto_0044DCB8(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1)))))) + ((int32_t)rd32(((uint32_t)((((uint32_t)(((int32_t)rd32(param_1))))) + (uint32_t)(1) * 4u)))))));
    wr32(((uint32_t)((((int32_t)rd32(param_1)) + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 4))))) + 4)));
    return ((uint32_t)rd32(((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))));
}

uint16_t Auto_0044DCF0(uint32_t param_1)
{
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1)))))) + ((int32_t)rd32(((uint32_t)((((uint32_t)(((int32_t)rd32(param_1))))) + (uint32_t)(1) * 4u)))))));
    wr32(((uint32_t)((((int32_t)rd32(param_1)) + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 4))))) + 2)));
    return ((uint16_t)rd16(((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))));
}

uint32_t Auto_0044DE48(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    iVar1 = ((int32_t)rd32(((uint32_t)((((uint32_t)(((int32_t)rd32(param_1))))) + (uint32_t)(1) * 4u))));
    iVar2 = ((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1))))));
    do
    {
        piVar3 = ((uint32_t)(((int32_t)rd32(param_1))));
        wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(piVar3)) + ((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))))));
        wr32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))) + 1)));
    }
    while ((((int8_t)rd8(((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))))))) != '\0'));
    return ((uint32_t)((iVar2 + iVar1)));
}

void Auto_004520C0(int32_t param_1, int32_t param_2)
{
    if ((param_1 != 1))
    {
        return;
    }
    if ((param_2 == 0xffff))
    {
        wr32(((uint32_t)((rd32(0x00D84AD8u) + 4))), (uint32_t)(((uint32_t)(rd32(0x00D84ADCu)))));
        return;
    }
    return;
}

void Auto_004520F8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00452118()
{
    return;
}

void Auto_00452120()
{
    return;
}

uint32_t Auto_00452128(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0)) && (((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0)))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))))) >> 0x1f)));
        uVar1 = (((uint32_t)((((((uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))) - uVar2) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
    }
    return uVar1;
}

void Auto_004524C8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_004524E8(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) & 0xfffffffeu) == 0))
    {
        wr32(param_3, (uint32_t)((((int32_t)rd32(param_3)) + 1)));
        return ((uint64_t)(1));
    }
    return ((uint64_t)(1));
}

uint32_t Auto_004525A8(int32_t param_1)
{
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == 0)) || ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) & 1) != 0)))
    {
        return ((uint32_t)(0));
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) >> 1) & 1);
}

uint64_t Auto_00452A60(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) & 0xfffffffeu) == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
        puVar4 = ((uint32_t)(((((int32_t)rd32(param_3)) * 0x18) + ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        wr32(puVar4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
        wr32(((uint32_t)((puVar4) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((puVar4) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
        wr32(((uint32_t)(((((int32_t)rd32(param_3)) * 4) + ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))))), (uint32_t)(((uint32_t)(((((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) - ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))) & 0x3ffffffc) << 2) | ((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) - 1) & 0xf))))));
        wr32(param_3, (uint32_t)((((int32_t)rd32(param_3)) + 1)));
        return ((uint64_t)(1));
    }
    return ((uint64_t)(1));
}

void Auto_004538C0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0x7fffffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0x22))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x19))), (uint8_t)(((uint8_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1a))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00453918(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84B08u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_004539E8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84B08u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00453B28(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0x7fffffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0x22))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x19))), (uint8_t)(((uint8_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1a))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_004545D0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00454738(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00454748(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00454758()
{
    return;
}

void Auto_00454760()
{
    return;
}

uint32_t Auto_00454A98(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x28))))) * 2) - 1) ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))));
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_00454AD0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) * 0x2c);
    if ((((int32_t)rd32(param_1)) != 0))
    {
        iVar1 = (iVar1 + (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + 0x28))))) * 4));
    }
    return ((uint32_t)(iVar1));
}

void Auto_00454B00(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00454B18(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00454B40(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00464C28(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xb8))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0xb8))))))) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00464C48(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb8))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xb8))))) + 0x58)))));
    }
    return uVar1;
}

uint64_t Auto_00464C68()
{
    return ((uint64_t)(1));
}

uint32_t Auto_00464D08(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xbc)))));
}

uint32_t Auto_00464D10(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = ((uint32_t)((((param_3 * 0x20) + ((param_3 & 0x1fffffff) * (-(8)))) + ((int32_t)rd32(((uint32_t)((param_2 + 0xc0))))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(3) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(4) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_00464D70(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_2 * 8) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))))))))));
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 200))))) + ((int32_t)rd32(((uint32_t)((((param_2 * 8) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))) + 4))))))));
}

uint32_t Auto_004654F0(int32_t param_1, int32_t param_2, int32_t param_3)
{
    if ((param_2 == 0))
    {
        if ((param_3 == 1))
        {
LAB_00465528:;
            return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        }
        if ((param_3 < 2))
        {
            if ((param_3 == 0))
            {
LAB_0046553c:;
                return ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
            }
        }
        else
        {
            if ((param_3 == 2))
            {
                goto LAB_00465528;
            }
            if ((param_3 == 5))
            {
                goto LAB_0046553c;
            }
        }
    }
    return ((uint32_t)(0));
}

uint64_t Auto_004655E0(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x60))))) & 0xfffffffcu)));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0xc))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0xc))));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xb0)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xb4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(1));
}

double Auto_00467C80()
{
    return ((double)(rdf(0x00D84BA0u)));
}

uint64_t Auto_0046F068()
{
    return ((uint64_t)(1));
}

void Auto_004709F8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84C04u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00470BA0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84C04u)));
    return;
}

void Auto_00470BB0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84C04u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00470D68(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84C04u)));
    return;
}

uint32_t Auto_00470DE0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D84C0Cu) + (param_1 * 4))))));
}

void Auto_00470EF8()
{
    return;
}

void Auto_00470F00()
{
    return;
}

void Auto_00470F08()
{
    return;
}

void Auto_00471348(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_1));
    wr32(param_1, (uint32_t)((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(param_1, (uint32_t)((uVar1 ^ ((uint32_t)rd32(param_1)))));
    return;
}

int64_t Auto_00471378(uint32_t param_1)
{
    return ((int64_t)((((((((~(((uint64_t)(((uint32_t)rd32(param_1)))))) & 0x1fffffff) - 1) & 0xffffffffu) >> 0x1f) + (((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))) & 0x1fffffff) ^ 0x1fffffff) - 1) & 0xffffffffu) >> 0x1f)) + (((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))) & 0x1fffffff) ^ 0x1fffffff) - 1) & 0xffffffffu) >> 0x1f))));
}

int64_t Auto_004713D0(uint32_t param_1)
{
    return ((int64_t)((((((-(((~(((uint64_t)(((uint32_t)rd32(param_1)))))) & 0x1fffffff))) & 0xffffffffu) >> 0x1f) + (((-(((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))) & 0x1fffffff) ^ 0x1fffffff))) & 0xffffffffu) >> 0x1f)) + (((-(((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))) & 0x1fffffff) ^ 0x1fffffff))) & 0xffffffffu) >> 0x1f))));
}

uint32_t Auto_00471428(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((((((uint32_t)rd32(param_1)) & 0x1fffffff) == 0x1fffffff) || ((((uint32_t)rd32(param_1)) & 0x1fffffff) != param_2)))
    {
        if ((((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) & 0x1fffffff) == 0x1fffffff) || ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) & 0x1fffffff) != param_2)))
        {
            if ((((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) & 0x1fffffff) == 0x1fffffff) || ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) & 0x1fffffff) != param_2)))
            {
                return ((uint32_t)(0));
            }
            if ((param_3 != ((uint32_t)(0x0))))
            {
                wr32(param_3, (uint32_t)(((uint32_t)(2))));
                return ((uint32_t)(1));
            }
        }
        else
        {
            if ((param_3 != ((uint32_t)(0x0))))
            {
                wr32(param_3, (uint32_t)(((uint32_t)(1))));
                return ((uint32_t)(1));
            }
        }
    }
    else
    {
        if ((param_3 != ((uint32_t)(0x0))))
        {
            wr32(param_3, (uint32_t)(((uint32_t)(0))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(1));
}

void Auto_00471500(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00471510(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00471520(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = (((uint32_t)(((param_2 & 0xffffffffu) >> 0x1c))) & 0xc);
    if ((((int32_t)((param_2 & 0x1fffffff))) == 0x1fffffff))
    {
        return;
    }
    iVar2 = ((int32_t)(((((int32_t)(((param_2 & 0x1fffffff) << 4))) + ((((uint32_t)(param_2)) & 0x1fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
    wr32(((uint32_t)((iVar2 + uVar1))), (uint32_t)(((((uint32_t)rd32(((uint32_t)((iVar2 + uVar1))))) & 0x1fffffff) | (param_3 << 0x1e))));
    return;
}

void Auto_00471568()
{
    return;
}

void Auto_00471570()
{
    return;
}

void Auto_00471578()
{
    return;
}

void Auto_00471580()
{
    return;
}

void Auto_00471D20(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00471D30(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00473E40(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00473E60(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00474A40(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00474A60(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_004760A8()
{
    return ((uint64_t)(1));
}

uint64_t Auto_004761B8()
{
    return ((uint64_t)(1));
}

uint64_t Auto_004761C0(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    if ((param_2 == 0))
    {
        if ((param_3 < 4))
        {
            if ((0 < param_3))
            {
                return ((uint64_t)(1));
            }
            if ((param_3 == 0))
            {
                return ((uint64_t)(4));
            }
        }
        else
        {
            if ((param_3 == 4))
            {
                return ((uint64_t)(2));
            }
        }
    }
    return ((uint64_t)(0));
}

uint64_t Auto_00476208(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    if (((param_2 == 0) && (param_3 < 4)))
    {
        return ((uint64_t)(0xc));
    }
    return ((uint64_t)(0));
}

uint32_t Auto_00476238(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xb4)));
}

uint32_t Auto_00476248(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xac)))));
}

uint32_t Auto_00476250(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc4)))));
}

uint32_t Auto_00476258(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xd0)))));
}

uint32_t Auto_004767F0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))));
}

uint32_t Auto_00476868(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc0)))));
}

uint32_t Auto_00476870(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x24) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))))));
}

void Auto_00477718(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84CBCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}


void Auto_00477DC8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84CBCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint16_t Auto_00477E28(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t pbVar4 = 0;
    uint32_t uVar5 = 0;
    int64_t lVar6 = 0;
    uint32_t puVar7 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x40)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x44)))));
    puVar3 = ((uint32_t)(((param_2 * 0x24) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28))))))));
    if ((((uint16_t)rd16(puVar3)) != 0))
    {
        lVar6 = ((int64_t)((((((uint64_t)(((uint16_t)rd16(puVar3)))) - 1) & 0xffffffffu) + 1)));
        puVar7 = rd32(((uint32_t)((puVar3) + (uint32_t)((4) * 2u))));
        do
        {
            while (1)
            {
                pbVar4 = ((uint32_t)((iVar2 + ((int32_t)rd32(((uint32_t)((((((uint32_t)(((uint16_t)rd16(puVar7)))) * 8) + iVar1) + 4))))))));
                uVar5 = ((uint32_t)(((uint8_t)rd8(pbVar4))));
                if ((param_2 != uVar5))
                {
                    break;
                }
                wr32(param_3, (uint32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((pbVar4) + (uint32_t)(1) * 1u))))))));
                param_3 = ((uint32_t)((param_3) + (uint32_t)((1) * 4u)));
                lVar6 = (lVar6 + (-(1)));
                puVar7 = ((uint32_t)((puVar7) + (uint32_t)((1) * 2u)));
                if ((lVar6 == 0))
                {
                    goto LAB_00477ec0;
                }
            }
            wr32(param_3, (uint32_t)(uVar5));
            param_3 = ((uint32_t)((param_3) + (uint32_t)((1) * 4u)));
            lVar6 = (lVar6 + (-(1)));
            puVar7 = ((uint32_t)((puVar7) + (uint32_t)((1) * 2u)));
        }
        while ((lVar6 != 0));
    }
LAB_00477ec0:;
    return ((uint16_t)rd16(puVar3));
}

uint32_t Auto_0047B280(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_0047B6E0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x2c)))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))))));
    if ((param_5 == ((uint32_t)(0x0))))
    {
        return;
    }
    wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x24)))))));
    return;
}

void Auto_0047B710(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D84D18u)));
    puVar1 = ((uint32_t)(rd32(0x00D84D14u)));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0047B780(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_0047B790()
{
    return ((uint64_t)(0xffff0000u));
}

uint32_t Auto_0047BD10(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

void Auto_0047BD18()
{
    return;
}

void Auto_0047BD20()
{
    return;
}

void Auto_0047BD28()
{
    return;
}

uint64_t Auto_0047BD30()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0047BD38()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0047BD40()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0047C2C8(uint64_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x28))))) + 0x1c)))));
    }
    return uVar1;
}

uint32_t Auto_0047C2E8(uint64_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x28))))) + 0x1c)))));
}

uint32_t Auto_0047C2F8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) + 0x1c)))));
}

void Auto_00480008(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D84D18u)));
    puVar1 = ((uint32_t)(rd32(0x00D84D14u)));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00486208(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84D7Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00486220(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84D7Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00486268(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D7Cu)));
    return;
}

void Auto_00486278(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D7Cu)));
    return;
}

void Auto_00486288(uint32_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(((uint32_t)rd32(param_1))));
    wr32(((uint32_t)((param_2 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
    return;
}

void Auto_00486610(uint32_t param_1, int32_t param_2)
{
    uint32_t piVar1 = 0;
    piVar1 = ((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(param_1)))));
    wr32(piVar1, (uint32_t)((((int32_t)rd32(piVar1)) + 1)));
    piVar1 = ((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(param_1)))));
    if ((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)))) < ((int32_t)rd32(piVar1))))
    {
        wr32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(piVar1))));
        return;
    }
    return;
}

void Auto_00486650(uint32_t param_1, int32_t param_2)
{
    uint32_t piVar1 = 0;
    piVar1 = ((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(param_1)))));
    wr32(piVar1, (uint32_t)((((int32_t)rd32(piVar1)) + (-(1)))));
    return;
}

void Auto_00486670(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t piVar1 = 0;
    wr32(((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(param_1))))), (uint32_t)(param_3));
    piVar1 = ((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(param_1)))));
    if ((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)))) < ((int32_t)rd32(piVar1))))
    {
        wr32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(piVar1))));
        return;
    }
    return;
}

void Auto_00487190()
{
    return;
}

uint32_t Auto_00487198(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x50c)))));
}

void Auto_00487578(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4ec)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4f0)))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4f4)))))));
    if ((param_5 == ((uint32_t)(0x0))))
    {
        return;
    }
    wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x498)))))));
    return;
}

uint32_t Auto_004875F0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4cc)))));
}

uint32_t Auto_004875F8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4d0)))));
}

uint32_t Auto_00487600(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4d4)))));
}

uint32_t Auto_00487608(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4d8)))));
}

uint32_t Auto_00487610(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4dc)))));
}

uint32_t Auto_00487618(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4e0)))));
}

uint32_t Auto_00487620(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4e4)))));
}

uint32_t Auto_00487628(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x4e8)))));
}

uint32_t Auto_00487630()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D84DB0u)))));
}

uint32_t Auto_00487640(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x600)));
}

uint32_t Auto_00487B78(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x490)))));
}

uint32_t Auto_00488018(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x54c)))));
}

uint32_t Auto_00488020(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x56c)))));
}

void Auto_004880E0()
{
    return;
}

double Auto_004880E8()
{
    return ((double)(rdf(0x00D84D88u)));
}

void Auto_0048B098(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    uint32_t piVar1 = 0;
    piVar1 = ((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(param_1)))));
    wr32(piVar1, (uint32_t)((((int32_t)rd32(piVar1)) + param_3)));
    piVar1 = ((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(param_1)))));
    if ((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)))) < ((int32_t)rd32(piVar1))))
    {
        wr32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(piVar1))));
        return;
    }
    return;
}

uint32_t Auto_0048B358(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2b0)))));
}

uint32_t Auto_0048B360(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x314)))));
}

uint32_t Auto_0048B4C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x324)))));
}

uint32_t Auto_0048B4C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x334)))));
}

uint32_t Auto_0048B768(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x34c)))));
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0041AA28, Auto_0041AA28, DECOMP_LEAF)
DECOMP_EXPORT(0041AA44, Auto_0041AA44, DECOMP_LEAF)
DECOMP_EXPORT(0041AA60, Auto_0041AA60, DECOMP_LEAF)
DECOMP_EXPORT(0041AAA4, Auto_0041AAA4, DECOMP_LEAF)
DECOMP_EXPORT(0041AAB0, Auto_0041AAB0, DECOMP_LEAF)
DECOMP_EXPORT(0041B070, Auto_0041B070, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0041B074, Auto_0041B074, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0041B07C, Auto_0041B07C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0041B080, Auto_0041B080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00425824, Auto_00425824, DECOMP_LEAF)
DECOMP_EXPORT(0042588C, Auto_0042588C, DECOMP_LEAF)
DECOMP_EXPORT(004259EC, Auto_004259EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00426CC0, Auto_00426CC0, DECOMP_LEAF)
DECOMP_EXPORT(00426CE4, Auto_00426CE4, DECOMP_LEAF)
DECOMP_EXPORT(004274DC, Auto_004274DC, DECOMP_LEAF)
DECOMP_EXPORT(004274E8, Auto_004274E8, DECOMP_LEAF)
DECOMP_EXPORT(004274F4, Auto_004274F4, DECOMP_LEAF)
DECOMP_EXPORT(00427500, Auto_00427500, DECOMP_LEAF)
DECOMP_EXPORT(0042750C, Auto_0042750C, DECOMP_LEAF)
DECOMP_EXPORT(0042762C, Auto_0042762C, DECOMP_LEAF)
DECOMP_EXPORT(004283A8, Auto_004283A8, DECOMP_LEAF)
DECOMP_EXPORT(004283BC, Auto_004283BC, DECOMP_LEAF)
DECOMP_EXPORT(004283D0, Auto_004283D0, DECOMP_LEAF)
DECOMP_EXPORT(004283EC, Auto_004283EC, DECOMP_LEAF)
DECOMP_EXPORT(00428408, Auto_00428408, DECOMP_LEAF)
DECOMP_EXPORT(00428418, Auto_00428418, DECOMP_LEAF)
DECOMP_EXPORT(00428428, Auto_00428428, DECOMP_LEAF)
DECOMP_EXPORT(00428448, Auto_00428448, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428450, Auto_00428450, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428458, Auto_00428458, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004287E4, Auto_004287E4, DECOMP_LEAF)
DECOMP_EXPORT(00428EA4, Auto_00428EA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428EAC, Auto_00428EAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428EB4, Auto_00428EB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428EBC, Auto_00428EBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428EC0, Auto_00428EC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428F54, Auto_00428F54, DECOMP_LEAF)
DECOMP_EXPORT(00428FB0, Auto_00428FB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428FB4, Auto_00428FB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428FBC, Auto_00428FBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00428FC4, Auto_00428FC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0042A594, Auto_0042A594, DECOMP_LEAF)
DECOMP_EXPORT(00432F10, Auto_00432F10, DECOMP_LEAF)
DECOMP_EXPORT(00433118, Auto_00433118, DECOMP_LEAF)
DECOMP_EXPORT(004346A0, Auto_004346A0, DECOMP_LEAF)
DECOMP_EXPORT(0043789C, Auto_0043789C, DECOMP_LEAF)
DECOMP_EXPORT(0043E054, Auto_0043E054, DECOMP_LEAF)
DECOMP_EXPORT(00440268, Auto_00440268, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00440424, Auto_00440424, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00442350, Auto_00442350, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00442360, Auto_00442360, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00442F50, Auto_00442F50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00442F58, Auto_00442F58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004430A0, Auto_004430A0, DECOMP_LEAF)
DECOMP_EXPORT(004430A8, Auto_004430A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004430B0, Auto_004430B0, DECOMP_LEAF)
DECOMP_EXPORT(00443A80, Auto_00443A80, DECOMP_LEAF)
DECOMP_EXPORT(00443AD8, Auto_00443AD8, DECOMP_LEAF)
DECOMP_EXPORT(00444C48, Auto_00444C48, DECOMP_LEAF)
DECOMP_EXPORT(00444CF0, Auto_00444CF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00444D00, Auto_00444D00, DECOMP_LEAF)
DECOMP_EXPORT(004456D0, Auto_004456D0, DECOMP_LEAF)
DECOMP_EXPORT(004456E8, Auto_004456E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00445700, Auto_00445700, DECOMP_LEAF)
DECOMP_EXPORT(00445718, Auto_00445718, DECOMP_LEAF)
DECOMP_EXPORT(00445730, Auto_00445730, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00445758, Auto_00445758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00445768, Auto_00445768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00445778, Auto_00445778, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004457A0, Auto_004457A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00447E50, Auto_00447E50, DECOMP_LEAF)
DECOMP_EXPORT(004482F8, Auto_004482F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00448308, Auto_00448308, DECOMP_LEAF)
DECOMP_EXPORT(00448368, Auto_00448368, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00448378, Auto_00448378, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00448468, Auto_00448468, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00449220, Auto_00449220, DECOMP_LEAF)
DECOMP_EXPORT(0044D518, Auto_0044D518, DECOMP_LEAF)
DECOMP_EXPORT(0044D528, Auto_0044D528, DECOMP_LEAF)
DECOMP_EXPORT(0044D538, Auto_0044D538, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0044D588, Auto_0044D588, DECOMP_LEAF)
DECOMP_EXPORT(0044D5B0, Auto_0044D5B0, DECOMP_LEAF)
DECOMP_EXPORT(0044D5E8, Auto_0044D5E8, DECOMP_LEAF)
DECOMP_EXPORT(0044D620, Auto_0044D620, DECOMP_LEAF)
DECOMP_EXPORT(0044D658, Auto_0044D658, DECOMP_LEAF)
DECOMP_EXPORT(0044D690, Auto_0044D690, DECOMP_LEAF)
DECOMP_EXPORT(0044D6C8, Auto_0044D6C8, DECOMP_LEAF)
DECOMP_EXPORT(0044D700, Auto_0044D700, DECOMP_LEAF)
DECOMP_EXPORT(0044D738, Auto_0044D738, DECOMP_LEAF)
DECOMP_EXPORT(0044D770, Auto_0044D770, DECOMP_LEAF)
DECOMP_EXPORT(0044D7A8, Auto_0044D7A8, DECOMP_LEAF)
DECOMP_EXPORT(0044D818, Auto_0044D818, DECOMP_LEAF)
DECOMP_EXPORT(0044D850, Auto_0044D850, DECOMP_LEAF)
DECOMP_EXPORT(0044DC48, Auto_0044DC48, DECOMP_LEAF)
DECOMP_EXPORT(0044DC80, Auto_0044DC80, DECOMP_LEAF)
DECOMP_EXPORT(0044DCB8, Auto_0044DCB8, DECOMP_LEAF)
DECOMP_EXPORT(0044DCF0, Auto_0044DCF0, DECOMP_LEAF)
DECOMP_EXPORT(0044DE48, Auto_0044DE48, DECOMP_LEAF)
DECOMP_EXPORT(004520C0, Auto_004520C0, DECOMP_LEAF)
DECOMP_EXPORT(004520F8, Auto_004520F8, DECOMP_LEAF)
DECOMP_EXPORT(00452118, Auto_00452118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00452120, Auto_00452120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00452128, Auto_00452128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004524C8, Auto_004524C8, DECOMP_LEAF)
DECOMP_EXPORT(004524E8, Auto_004524E8, DECOMP_LEAF)
DECOMP_EXPORT(004525A8, Auto_004525A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00452A60, Auto_00452A60, DECOMP_LEAF)
DECOMP_EXPORT(004538C0, Auto_004538C0, DECOMP_LEAF)
DECOMP_EXPORT(00453918, Auto_00453918, DECOMP_LEAF)
DECOMP_EXPORT(004539E8, Auto_004539E8, DECOMP_LEAF)
DECOMP_EXPORT(00453B28, Auto_00453B28, DECOMP_LEAF)
DECOMP_EXPORT(004545D0, Auto_004545D0, DECOMP_LEAF)
DECOMP_EXPORT(00454738, Auto_00454738, DECOMP_LEAF)
DECOMP_EXPORT(00454748, Auto_00454748, DECOMP_LEAF)
DECOMP_EXPORT(00454758, Auto_00454758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00454760, Auto_00454760, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00454A98, Auto_00454A98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00454AD0, Auto_00454AD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00454B00, Auto_00454B00, DECOMP_LEAF)
DECOMP_EXPORT(00454B18, Auto_00454B18, DECOMP_LEAF)
DECOMP_EXPORT(00454B40, Auto_00454B40, DECOMP_LEAF)
DECOMP_EXPORT(00464C28, Auto_00464C28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00464C48, Auto_00464C48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00464C68, Auto_00464C68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00464D08, Auto_00464D08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00464D10, Auto_00464D10, DECOMP_LEAF)
DECOMP_EXPORT(00464D70, Auto_00464D70, DECOMP_LEAF)
DECOMP_EXPORT(004654F0, Auto_004654F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004655E0, Auto_004655E0, DECOMP_LEAF)
DECOMP_EXPORT(00467C80, Auto_00467C80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0046F068, Auto_0046F068, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004709F8, Auto_004709F8, DECOMP_LEAF)
DECOMP_EXPORT(00470BA0, Auto_00470BA0, DECOMP_LEAF)
DECOMP_EXPORT(00470BB0, Auto_00470BB0, DECOMP_LEAF)
DECOMP_EXPORT(00470D68, Auto_00470D68, DECOMP_LEAF)
DECOMP_EXPORT(00470DE0, Auto_00470DE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00470EF8, Auto_00470EF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00470F00, Auto_00470F00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00470F08, Auto_00470F08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00471348, Auto_00471348, DECOMP_LEAF)
DECOMP_EXPORT(00471378, Auto_00471378, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004713D0, Auto_004713D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00471428, Auto_00471428, DECOMP_LEAF)
DECOMP_EXPORT(00471500, Auto_00471500, DECOMP_LEAF)
DECOMP_EXPORT(00471510, Auto_00471510, DECOMP_LEAF)
DECOMP_EXPORT(00471520, Auto_00471520, DECOMP_LEAF)
DECOMP_EXPORT(00471568, Auto_00471568, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00471570, Auto_00471570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00471578, Auto_00471578, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00471580, Auto_00471580, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00471D20, Auto_00471D20, DECOMP_LEAF)
DECOMP_EXPORT(00471D30, Auto_00471D30, DECOMP_LEAF)
DECOMP_EXPORT(00473E40, Auto_00473E40, DECOMP_LEAF)
DECOMP_EXPORT(00473E60, Auto_00473E60, DECOMP_LEAF)
DECOMP_EXPORT(00474A40, Auto_00474A40, DECOMP_LEAF)
DECOMP_EXPORT(00474A60, Auto_00474A60, DECOMP_LEAF)
DECOMP_EXPORT(004760A8, Auto_004760A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004761B8, Auto_004761B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004761C0, Auto_004761C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00476208, Auto_00476208, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00476238, Auto_00476238, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00476248, Auto_00476248, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00476250, Auto_00476250, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00476258, Auto_00476258, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004767F0, Auto_004767F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00476868, Auto_00476868, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00476870, Auto_00476870, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00477718, Auto_00477718, DECOMP_LEAF)
DECOMP_EXPORT(00477DC8, Auto_00477DC8, DECOMP_LEAF)
DECOMP_EXPORT(00477E28, Auto_00477E28, DECOMP_LEAF)
DECOMP_EXPORT(0047B280, Auto_0047B280, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047B6E0, Auto_0047B6E0, DECOMP_LEAF)
DECOMP_EXPORT(0047B710, Auto_0047B710, DECOMP_LEAF)
DECOMP_EXPORT(0047B780, Auto_0047B780, DECOMP_LEAF)
DECOMP_EXPORT(0047B790, Auto_0047B790, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047BD10, Auto_0047BD10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047BD18, Auto_0047BD18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047BD20, Auto_0047BD20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047BD28, Auto_0047BD28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047BD30, Auto_0047BD30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047BD38, Auto_0047BD38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047BD40, Auto_0047BD40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047C2C8, Auto_0047C2C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047C2E8, Auto_0047C2E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0047C2F8, Auto_0047C2F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00480008, Auto_00480008, DECOMP_LEAF)
DECOMP_EXPORT(00486208, Auto_00486208, DECOMP_LEAF)
DECOMP_EXPORT(00486220, Auto_00486220, DECOMP_LEAF)
DECOMP_EXPORT(00486268, Auto_00486268, DECOMP_LEAF)
DECOMP_EXPORT(00486278, Auto_00486278, DECOMP_LEAF)
DECOMP_EXPORT(00486288, Auto_00486288, DECOMP_LEAF)
DECOMP_EXPORT(00486610, Auto_00486610, DECOMP_LEAF)
DECOMP_EXPORT(00486650, Auto_00486650, DECOMP_LEAF)
DECOMP_EXPORT(00486670, Auto_00486670, DECOMP_LEAF)
DECOMP_EXPORT(00487190, Auto_00487190, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487198, Auto_00487198, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487578, Auto_00487578, DECOMP_LEAF)
DECOMP_EXPORT(004875F0, Auto_004875F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004875F8, Auto_004875F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487600, Auto_00487600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487608, Auto_00487608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487610, Auto_00487610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487618, Auto_00487618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487620, Auto_00487620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487628, Auto_00487628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487630, Auto_00487630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487640, Auto_00487640, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00487B78, Auto_00487B78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00488018, Auto_00488018, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00488020, Auto_00488020, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004880E0, Auto_004880E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(004880E8, Auto_004880E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0048B098, Auto_0048B098, DECOMP_LEAF)
DECOMP_EXPORT(0048B358, Auto_0048B358, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0048B360, Auto_0048B360, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0048B4C0, Auto_0048B4C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0048B4C8, Auto_0048B4C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0048B768, Auto_0048B768, DECOMP_LEAF | DECOMP_PURE)
