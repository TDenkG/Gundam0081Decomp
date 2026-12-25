// auto_00790000.cpp -- functions 0x00790000-0x00810000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_007934B8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007934D8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00793600(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_2));
    if (((iVar1 == param_1) && (((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))))
    {
        wr32(((uint32_t)((iVar1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) + param_3)));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

void Auto_00793A00(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00793A10(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007946E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88864u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(7))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00794710(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88864u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(7))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00794738(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_4));
    return;
}

uint32_t Auto_00794748(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_00794750(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_00794758(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

void Auto_007947D0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88864u)));
    return;
}

void Auto_007947E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88864u)));
    return;
}

uint32_t Auto_007947F0(int32_t param_1, uint32_t param_2)
{
    return ((((param_2 & 0xffff) * 4) + ((param_2 & 0xffff) * 0x10)) + ((int32_t)rd32(((uint32_t)((param_1 + 4))))));
}

void Auto_00796580(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00796FA0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007971B8(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u))))));
    if ((iVar1 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 0x28))), (uint32_t)(((uint32_t)rd32(param_1))));
    wr32(((uint32_t)((iVar1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
    iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u))))));
    iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))))));
    return;
}

void Auto_00797270(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00797310(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D888A0u)));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))))));
    return;
}

void Auto_00797398(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007973A8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007976D8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00797BC8(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + ((((uint32_t)rd32(((uint32_t)((param_2 + 8))))) & 0x3ff) * 4))))));
    if ((iVar2 != 0))
    {
        do
        {
            iVar3 = iVar2;
            if ((((int32_t)rd32(((uint32_t)((iVar3 + 0x38))))) == 0))
            {
                break;
            }
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x38)))));
        }
        while ((((int32_t)rd32(((uint32_t)((iVar3 + 0x3c))))) != param_2));
    }
    wr32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x28)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x2c)))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x1c)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x30)))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x20)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x24)))));
    wr32(((uint32_t)((param_3) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x34)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return;
}

void Auto_00797C50(int32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    iVar3 = ((int32_t)(((((uint32_t)rd32(((uint32_t)((param_2 + 8))))) & 0x3ff) * 4)));
    puVar1 = rd32(((uint32_t)((param_1 + iVar3))));
    puVar2 = ((uint32_t)(0x0));
    if ((puVar1 == ((uint32_t)(0x0))))
    {
        return;
    }
    do
    {
        puVar4 = puVar2;
        puVar2 = puVar1;
        if ((((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xe) * 4u)))))) == ((uint32_t)(0x0))))
        {
            if ((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xf) * 4u)))) != param_2))
            {
                return;
            }
            break;
        }
        puVar1 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xe) * 4u))))));
    }
    while ((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xf) * 4u)))) != param_2));
    if ((puVar4 == ((uint32_t)(0x0))))
    {
        wr32(((uint32_t)((param_1 + iVar3))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xe) * 4u))))));
        wr32(puVar2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1014)))))));
        wr32(((uint32_t)((param_1 + 0x1014))), (uint32_t)(puVar2));
        return;
    }
    wr32(((uint32_t)((puVar4) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xe) * 4u))))));
    wr32(puVar2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1014)))))));
    wr32(((uint32_t)((param_1 + 0x1014))), (uint32_t)(puVar2));
    return;
}

uint32_t Auto_00798EC8(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0x200000)));
}

double Auto_00798EE8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1c))))));
}

double Auto_00798EF0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x20))))));
}

uint32_t Auto_00798EF8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x1c)));
}

uint32_t Auto_00798F08(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_00798F10(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x34)))));
}

uint32_t Auto_00798F20(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x38)))));
}

uint32_t Auto_00798F30(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x40)))));
}

uint32_t Auto_00798F40(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x44)))));
}

double Auto_00798F50(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x1c))))));
}

double Auto_00798F60(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x20))))));
}

double Auto_00798F70(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x18))))));
}

double Auto_00798F80(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x48))))));
}

double Auto_00798F90(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x4c))))));
}

uint32_t Auto_00798FA0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x54)))));
}

uint16_t Auto_00798FB0(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x26)))));
}

double Auto_00798FC0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + 0x50))))));
}

uint32_t Auto_00798FD0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint8_t Auto_00798FF0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x18)))));
}

void Auto_00798FF8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00799000(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_00799008(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) ^ 8);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0079B4E8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t pfVar1 = 0;
    uint32_t pfVar2 = 0;
    float fVar3 = 0;
    int16_t sVar4 = 0;
    int16_t sVar5 = 0;
    int32_t iVar6 = 0;
    float fVar7 = 0;
    float fVar8 = 0;
    fVar3 = rdf(0x00D88908u);
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(param_3));
    sVar4 = ((int16_t)rd16(((uint32_t)((param_3) + (uint32_t)(1) * 2u))));
    sVar5 = ((int16_t)rd16(((uint32_t)((param_3) + (uint32_t)(2) * 2u))));
    wr16(((uint32_t)((param_1 + 0x28))), (uint16_t)(((int16_t)rd16(param_3))));
    wr16(((uint32_t)((param_1 + 0x2a))), (uint16_t)(sVar4));
    wr16(((uint32_t)((param_1 + 0x2c))), (uint16_t)(sVar5));
    iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    fVar3 = (rdf(((uint32_t)((iVar6 + 0xf8)))) * fVar3);
    pfVar1 = ((uint32_t)((param_1 + 0x1c)));
    wrf(pfVar1, (float)(fVar3));
    wrf(((uint32_t)((param_1 + 0x24))), (float)(fVar3));
    wrf(((uint32_t)((param_1 + 0x20))), (float)(fVar3));
    fVar7 = ((float)(((int64_t)(((int16_t)rd16(((uint32_t)((param_1 + 0x28)))))))));
    pfVar2 = ((uint32_t)((param_1 + 0x10)));
    wrf(pfVar2, (float)(fVar7));
    wrf(((uint32_t)((param_1 + 0x14))), (float)(((float)(((int64_t)(((int16_t)rd16(((uint32_t)((param_1 + 0x2a)))))))))));
    wrf(((uint32_t)((param_1 + 0x18))), (float)(((float)(((int64_t)(((int16_t)rd16(((uint32_t)((param_1 + 0x2c)))))))))));
    fVar3 = rdf(((uint32_t)((iVar6 + 0xf8))));
    fVar8 = (fVar3 * ((float)(((int64_t)(((int16_t)rd16(((uint32_t)((param_1 + 0x2c))))))))));
    fVar7 = (fVar3 * fVar7);
    fVar3 = (fVar3 * ((float)(((int64_t)(((int16_t)rd16(((uint32_t)((param_1 + 0x2a))))))))));
    wrf(((uint32_t)((param_1 + 0x18))), (float)(fVar8));
    wrf(pfVar2, (float)(fVar7));
    wrf(((uint32_t)((param_1 + 0x14))), (float)(fVar3));
    wrf(pfVar2, (float)((fVar7 + rdf(pfVar1))));
    wrf(((uint32_t)((param_1 + 0x14))), (float)((fVar3 + rdf(((uint32_t)((param_1 + 0x20)))))));
    wrf(((uint32_t)((param_1 + 0x18))), (float)((fVar8 + rdf(((uint32_t)((param_1 + 0x24)))))));
    fVar3 = rdf(((uint32_t)((iVar6 + 0x2fc))));
    wrf(pfVar1, (float)((fVar3 + rdf(pfVar1))));
    wrf(((uint32_t)((param_1 + 0x20))), (float)((fVar3 + rdf(((uint32_t)((param_1 + 0x20)))))));
    wrf(((uint32_t)((param_1 + 0x24))), (float)((fVar3 + rdf(((uint32_t)((param_1 + 0x24)))))));
    return;
}

uint32_t Auto_0079B5F0(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0x600000)));
}

uint32_t Auto_0079B610(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_0079B618(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x1c)));
}

uint16_t Auto_0079B628(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) + 8)))));
}

uint16_t Auto_0079B638(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) + 6)))));
}

void Auto_0079B648(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0079B650(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
}

uint32_t Auto_0079B6D8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x10)));
}

void Auto_0079B6E8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0xe) * 4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D88918u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_0079B720(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88914u)));
    return;
}

void Auto_0079B730(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0xe) * 4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D88918u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_0079B798(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88914u)));
    return;
}

uint32_t Auto_0079B7A8(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0x800000)));
}

void Auto_0079BA10(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return;
}

uint32_t Auto_0079BA28(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) >> 1) & 1);
}

void Auto_0079BA38(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) & 0xfffffffdu)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) | 2)));
    return;
}

void Auto_0079BA68(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) & 0xfffffffeu)));
    return;
}

uint32_t Auto_0079BA78(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) & 1);
}

uint32_t Auto_0079BA88(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
}

void Auto_0079BA90(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_0079BA98(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((5) * 4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8891Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(param_1))));
    wr32(puVar1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0079BBA8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88928u)));
    return;
}

void Auto_0079BBB8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((5) * 4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8891Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(param_1))));
    wr32(puVar1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0079BBF0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88928u)));
    return;
}

void Auto_0079BC30(int32_t param_1)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x30c))))) == '\0'))
    {
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x2034))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x2034))))) + 1)));
    }
    wr8(((uint32_t)((param_1 + 0x30c))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint8_t Auto_0079BC58(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x30c)))));
}

void Auto_0079BEC0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    param_1 = ((int32_t)(((((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x6c))))))) * 8) + param_1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x5e))))) == 0))
    {
        return;
    }
    uVar2 = ((uint32_t)(0));
    do
    {
        uVar1 = (uVar2 & 0xffff);
        uVar2 = (uVar2 + 1);
        wr16(((uint32_t)((((uVar1 * 0x40) + ((int32_t)rd32(((uint32_t)((param_1 + 0x60)))))) + 0x3c))), (uint16_t)(((uint16_t)(0x7fff))));
    }
    while ((uVar2 < ((uint16_t)rd16(((uint32_t)((param_1 + 0x5e)))))));
    return;
}

uint16_t Auto_0079BF10(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x2dc)))));
}

double Auto_0079BF18(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2e0))))));
}

double Auto_0079BF20(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x8c))))));
}

double Auto_0079BF28(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x90))))));
}

double Auto_0079BF30(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2e4))))));
}

double Auto_0079BF38(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2e8))))));
}

double Auto_0079BF40(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2ec))))));
}

uint32_t Auto_0079BF48(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 200)))));
}

void Auto_0079BF50(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xb4))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BF58(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xb4))))));
}

double Auto_0079BF60(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2f0))))));
}

void Auto_0079BF68(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2f4))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BF70(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2f4))))));
}

void Auto_0079BF78(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xb8))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BF80(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xb8))))));
}

void Auto_0079BF88(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2f8))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BF90(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2f8))))));
}

void Auto_0079BF98(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xd0))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BFA0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xd0))))));
}

void Auto_0079BFA8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xd4))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BFB0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xd4))))));
}

void Auto_0079BFB8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xd8))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BFC0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xd8))))));
}

void Auto_0079BFC8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xdc))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BFD0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xdc))))));
}

void Auto_0079BFD8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xe0))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BFE0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xe0))))));
}

void Auto_0079BFE8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xe4))), (float)(((float)(param_1))));
    return;
}

double Auto_0079BFF0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xe4))))));
}

void Auto_0079BFF8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xe8))), (float)(((float)(param_1))));
    return;
}

double Auto_0079C000(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xe8))))));
}

void Auto_0079C008(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x300))), (float)(((float)(param_1))));
    return;
}

double Auto_0079C010(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x300))))));
}

void Auto_0079C018(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x304))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0079C020(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x304)))));
}

void Auto_0079C028(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x114))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x118))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x11c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

uint32_t Auto_0079C050(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x114)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x118)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x11c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x120)))))));
    return param_1;
}

void Auto_0079C080(int32_t param_1, uint32_t param_2)
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x308))))) & 2) == 0))
    {
        if (((param_2 & 2) != 0))
        {
            wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x124))))) | 2)));
        }
    }
    else
    {
        if (((param_2 & 2) == 0))
        {
            wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x124))))) & 0xfffffffdu)));
        }
    }
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x308))))) & 1) == 0))
    {
        if (((param_2 & 1) != 0))
        {
            wr32(((uint32_t)((param_1 + 0x308))), (uint32_t)(param_2));
            wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x124))))) | 1)));
            return;
        }
    }
    else
    {
        if (((param_2 & 1) == 0))
        {
            wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x124))))) & 0xfffffffeu)));
        }
    }
    wr32(((uint32_t)((param_1 + 0x308))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0079C128(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x308)))));
}

uint32_t Auto_0079C130(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_0079C6E0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x80)));
}

void Auto_0079C6F0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

uint32_t Auto_0079C710(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0x400000)));
}

uint16_t Auto_0079C730(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)(((param_1 + (((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x6c))))))) * 8)) + 0x5e)))));
}

void Auto_0079CBF0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x48)))))));
    wr32(param_2, (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x34))))) + (((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) * 4))));
    return;
}

void Auto_0079CE10(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x30c))))) != '\0'))
    {
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x2034))), (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x2034))))) + (-(1)))));
    }
    wr8(((uint32_t)((param_1 + 0x30c))), (uint8_t)(((uint8_t)(0))));
    param_1 = ((int32_t)(((((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x6c))))))) * 8) + param_1)));
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x5e))))) == 0))
    {
        return;
    }
    uVar2 = ((uint32_t)(0));
    do
    {
        uVar1 = (uVar2 & 0xffff);
        uVar2 = (uVar2 + 1);
        wr16(((uint32_t)((((uVar1 * 0x40) + ((int32_t)rd32(((uint32_t)((param_1 + 0x60)))))) + 0x3c))), (uint16_t)(((uint16_t)(0x7fff))));
    }
    while ((uVar2 < ((uint16_t)rd16(((uint32_t)((param_1 + 0x5e)))))));
    return;
}

void Auto_0079E898(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_007A4EB0(int32_t param_1)
{
    return ((uint32_t)((((uint32_t)((0x00D00000u) + (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x24)))))) + 0xf14))))) * 0x4000000))))) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x28))))))));
}

void Auto_007A4ED8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return;
}

uint32_t Auto_007A4EF0(int32_t param_1)
{
    return ((((((((uint32_t)rd32(((uint32_t)((param_1 + 0x6c))))) & 0xc) | (((uint32_t)rd32(((uint32_t)((param_1 + 100))))) & 3)) | (((uint32_t)rd32(((uint32_t)((param_1 + 0x70))))) & 0x18)) | (((uint32_t)rd32(((uint32_t)((param_1 + 0x68))))) & 6)) | (((uint32_t)rd32(((uint32_t)((param_1 + 0x74))))) & 0x30)) | (((uint32_t)rd32(((uint32_t)((param_1 + 0x78))))) & 0x60));
}

uint32_t Auto_007A4F40(int32_t param_1)
{
    return ((((((((uint32_t)rd32(((uint32_t)((param_1 + 0x11c))))) & 0x60) | (((uint32_t)rd32(((uint32_t)((param_1 + 0xcc))))) & 3)) | (((uint32_t)rd32(((uint32_t)((param_1 + 0xdc))))) & 6)) | (((uint32_t)rd32(((uint32_t)((param_1 + 0xec))))) & 0xc)) | (((uint32_t)rd32(((uint32_t)((param_1 + 0xfc))))) & 0x18)) | (((uint32_t)rd32(((uint32_t)((param_1 + 0x10c))))) & 0x30));
}

void Auto_007A4FA8(double param_1, int32_t param_2, int32_t param_3)
{
    wrf(((uint32_t)(((param_2 + (param_3 * 0x10)) + 0x7c))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x186))), (uint8_t)(((uint8_t)(1))));
    return;
}

double Auto_007A5178(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x160))))));
}

void Auto_007A5180(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x160))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_007A5188(int32_t param_1)
{
    return ((uint32_t)((param_1 + 300)));
}

double Auto_007A5198(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 400))))));
}

void Auto_007A51A0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 400))), (float)(((float)(param_1))));
    return;
}

double Auto_007A51A8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x194))))));
}

void Auto_007A51B0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x194))), (float)(((float)(param_1))));
    return;
}

uint8_t Auto_007A51B8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x164)))));
}

void Auto_007A51C0(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x164))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_007A51C8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x19e)))));
}

double Auto_007A51D0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x198))))));
}

void Auto_007A51D8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x198))), (float)(((float)(param_1))));
    return;
}

uint8_t Auto_007A51E0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x19c)))));
}

void Auto_007A51E8(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x19c))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_007A51F0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x19d)))));
}

void Auto_007A51F8(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x19d))), (uint8_t)(param_2));
    return;
}

double Auto_007A5200(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x18))))));
}

void Auto_007A5208(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)(param_1))));
    return;
}

double Auto_007A5210(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1c))))));
}

void Auto_007A5218(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x1c))), (float)(((float)(param_1))));
    return;
}

void Auto_007A55D8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x148)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x150)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x154)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x158)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x15c)))))));
    return;
}

void Auto_007A5610(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1a4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1a8)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1ac)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b0)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b4)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b8)))))));
    return;
}

uint32_t Auto_007A5B88(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x2c)));
}

uint32_t Auto_007A5B98(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x48)));
}

void Auto_007A5BA8(int32_t param_1, uint32_t param_2)
{
    uint64_t uVar1 = 0;
    uVar1 = (((uint64_t)(param_2)) & 0x1fff);
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)((param_2 & 3)));
    wr8(((uint32_t)((param_1 + 0x186))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)((((uint32_t)((uVar1 >> 2))) & 3)));
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)((((uint32_t)((uVar1 >> 4))) & 3)));
    wr32(((uint32_t)((param_1 + 0xfc))), (uint32_t)((((uint32_t)((uVar1 >> 6))) & 3)));
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)((((uint32_t)((uVar1 >> 8))) & 3)));
    wr32(((uint32_t)((param_1 + 0x11c))), (uint32_t)((((uint32_t)((uVar1 >> 10))) & 3)));
    return;
}

void Auto_007A5BE8(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    iVar2 = ((int32_t)(rd32(0x00D889B0u)));
    iVar1 = ((int32_t)(rd32(0x00D889ACu)));
    piVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    iVar4 = ((int32_t)((rd32(0x00D889ACu) + 0xd8)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D889A8u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(piVar3, (uint32_t)(((int32_t)(piVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(piVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0x3f800000));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0x3f800000));
    wr32(param_1, (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(param_3));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x181))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x68) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6f) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x69) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6b) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6a) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6e) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6d) * 4u)), (uint32_t)(0));
    return;
}

void Auto_007A5C98(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    iVar2 = ((int32_t)(rd32(0x00D889B0u)));
    iVar1 = ((int32_t)(rd32(0x00D889ACu)));
    piVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    iVar4 = ((int32_t)((rd32(0x00D889ACu) + 0xd8)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D889A8u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(piVar3, (uint32_t)(((int32_t)(piVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(piVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0x3f800000));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0x3f800000));
    wr32(param_1, (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(param_3));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x181))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x68) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6f) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x69) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6b) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6a) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6e) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6d) * 4u)), (uint32_t)(0));
    return;
}

void Auto_007A5D48(int32_t param_1, uint32_t param_2)
{
    uint64_t uVar1 = 0;
    uVar1 = (((uint64_t)(param_2)) & 0x1fff);
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)((param_2 & 3)));
    wr8(((uint32_t)((param_1 + 0x186))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)((((uint32_t)((uVar1 >> 2))) & 3)));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)((((uint32_t)((uVar1 >> 4))) & 3)));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)((((uint32_t)((uVar1 >> 6))) & 3)));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)((((uint32_t)((uVar1 >> 8))) & 3)));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)((((uint32_t)((uVar1 >> 10))) & 3)));
    return;
}

void Auto_007A5D88(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D889ACu) + 0xd8)));
    wr32(param_1, (uint32_t)(rd32(0x00D889A8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    return;
}

void Auto_007A5DA0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D889ACu) + 0xd8)));
    wr32(param_1, (uint32_t)(rd32(0x00D889A8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    return;
}

uint32_t Auto_007AF478(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x24)))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0xc00000)));
}

void Auto_007AF4A0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return;
}

uint32_t Auto_007AF4B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
}

uint32_t Auto_007AF4C0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x54)));
}

void Auto_007AF4D0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

double Auto_007AF4F0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x6c))))));
}

void Auto_007AF4F8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x6c))), (float)(((float)(param_1))));
    return;
}

double Auto_007AF500(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x60))))));
}

void Auto_007AF508(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x60))), (float)(((float)(param_1))));
    return;
}

double Auto_007AF510(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 100))))));
}

void Auto_007AF518(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 100))), (float)(((float)(param_1))));
    return;
}

double Auto_007AF520(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x68))))));
}

void Auto_007AF528(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x68))), (float)(((float)(param_1))));
    return;
}

double Auto_007AF530(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x70))))));
}

void Auto_007AF538(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x70))), (float)(((float)(param_1))));
    return;
}

double Auto_007AF540(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x74))))));
}

void Auto_007AF548(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x74))), (float)(((float)(param_1))));
    return;
}

uint8_t Auto_007AF550(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x78)))));
}

void Auto_007AF558(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x78))), (uint8_t)(param_2));
    return;
}

double Auto_007AF560(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x18))))));
}

void Auto_007AF568(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)(param_1))));
    return;
}

double Auto_007AF570(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1c))))));
}

void Auto_007AF578(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x1c))), (float)(((float)(param_1))));
    return;
}

void Auto_007AF630(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D889F8u) + 0x90)));
    wr32(param_1, (uint32_t)(rd32(0x00D889F4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    return;
}

uint32_t Auto_007AF648(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x30)));
}

uint32_t Auto_007AF658(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x3c)));
}

uint32_t Auto_007AF668(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x48)));
}

void Auto_007AF870(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_007AF890(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_007AF8B0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_007AF8D0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    iVar2 = ((int32_t)(rd32(0x00D889FCu)));
    iVar1 = ((int32_t)(rd32(0x00D889F8u)));
    piVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    iVar4 = ((int32_t)((rd32(0x00D889F8u) + 0x90)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D889F4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(piVar3, (uint32_t)(((int32_t)(piVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(piVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0x3f800000));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0x3f800000));
    wr32(param_1, (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(iVar4));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(iVar2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x21) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(0));
    return;
}

void Auto_007AF9D0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    iVar2 = ((int32_t)(rd32(0x00D889FCu)));
    iVar1 = ((int32_t)(rd32(0x00D889F8u)));
    piVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    iVar4 = ((int32_t)((rd32(0x00D889F8u) + 0x90)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D889F4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(piVar3, (uint32_t)(((int32_t)(piVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(piVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0x3f800000));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0x3f800000));
    wr32(param_1, (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(iVar4));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(iVar2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x21) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(0));
    return;
}

void Auto_007AFB10(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D889F8u) + 0x90)));
    wr32(param_1, (uint32_t)(rd32(0x00D889F4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    return;
}

uint32_t Auto_007B0560(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x24)))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0xe00000)));
}

void Auto_007B0588(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return;
}

void Auto_007B0628(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

double Auto_007B0688(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x7c))))));
}

void Auto_007B0690(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x7c))), (float)(((float)(param_1))));
    return;
}

double Auto_007B0698(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x80))))));
}

void Auto_007B06A0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x80))), (float)(((float)(param_1))));
    return;
}

double Auto_007B06A8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x84))))));
}

void Auto_007B06B0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x84))), (float)(((float)(param_1))));
    return;
}

double Auto_007B06B8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x88))))));
}

void Auto_007B06C0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x88))), (float)(((float)(param_1))));
    return;
}

double Auto_007B06C8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x8c))))));
}

void Auto_007B06D0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x8c))), (float)(((float)(param_1))));
    return;
}

double Auto_007B06D8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x90))))));
}

void Auto_007B06E0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x90))), (float)(((float)(param_1))));
    return;
}

double Auto_007B06E8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x94))))));
}

void Auto_007B06F0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x94))), (float)(((float)(param_1))));
    return;
}

uint8_t Auto_007B06F8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x98)))));
}

void Auto_007B0700(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x98))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_007B0708(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x99)))));
}

void Auto_007B0710(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x99))), (uint8_t)(param_2));
    return;
}

double Auto_007B0718(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x18))))));
}

void Auto_007B0720(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)(param_1))));
    return;
}

double Auto_007B0728(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1c))))));
}

void Auto_007B0730(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x1c))), (float)(((float)(param_1))));
    return;
}

void Auto_007B07C8(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D88A1Cu) + 0xa4)));
    wr32(param_1, (uint32_t)(rd32(0x00D88A18u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    return;
}

void Auto_007B0860(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_007B1130(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    uint32_t piVar9 = 0;
    int32_t iVar10 = 0;
    iVar8 = ((int32_t)(rd32(0x00D88A1Cu)));
    piVar9 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 0xc)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 0x18)))));
    iVar3 = ((int32_t)rd32(((uint32_t)(rd32(0x00D88A2Cu)))));
    iVar4 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 0x14)))));
    iVar5 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 8)))));
    iVar6 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 4)))));
    iVar7 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 0x10)))));
    iVar10 = ((int32_t)((rd32(0x00D88A1Cu) + 0xa4)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D88A18u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(piVar9, (uint32_t)(((int32_t)(piVar9))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(piVar9))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0x3f800000));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0x3f800000));
    wr32(param_1, (uint32_t)(iVar8));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(iVar10));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(iVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(iVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(iVar6));
    iVar8 = ((int32_t)(rd32(0x00D88A30u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(iVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(iVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(iVar6));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x99))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x26) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u)), (uint32_t)(iVar8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(0));
    return;
}

void Auto_007B1298(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    uint32_t piVar9 = 0;
    int32_t iVar10 = 0;
    iVar8 = ((int32_t)(rd32(0x00D88A1Cu)));
    piVar9 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 0xc)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 0x18)))));
    iVar3 = ((int32_t)rd32(((uint32_t)(rd32(0x00D88A2Cu)))));
    iVar4 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 0x14)))));
    iVar5 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 8)))));
    iVar6 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 4)))));
    iVar7 = ((int32_t)rd32(((uint32_t)((rd32(0x00D88A2Cu) + 0x10)))));
    iVar10 = ((int32_t)((rd32(0x00D88A1Cu) + 0xa4)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D88A18u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(param_1))));
    wr32(piVar9, (uint32_t)(((int32_t)(piVar9))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(piVar9))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0x3f800000));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0x3f800000));
    wr32(param_1, (uint32_t)(iVar8));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(iVar10));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(iVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(iVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(iVar6));
    iVar8 = ((int32_t)(rd32(0x00D88A30u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(iVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(iVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(iVar6));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x99))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x26) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u)), (uint32_t)(iVar8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(0));
    return;
}

void Auto_007B1440(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D88A1Cu) + 0xa4)));
    wr32(param_1, (uint32_t)(rd32(0x00D88A18u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    return;
}

void Auto_007B71A8(uint32_t param_1)
{
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_007B71B8(uint32_t param_1)
{
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_007B81D0(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D88AECu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)(4) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xf) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(puVar1, (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(1) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(2) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(3) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(4) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(5) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(6) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(7) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(8) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(9) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(10) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xb) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xc) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xd) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xe) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007B8240(uint32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D88AECu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)(4) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xf) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(puVar1, (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(1) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(2) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(3) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(4) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(5) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(6) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(7) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(8) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(9) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(10) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xb) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xc) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xd) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((puVar1) + (uint32_t)(0xe) * 8u)), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_007B82B0()
{
    return rd32(0x00D88AECu);
}

void Auto_007BA000(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 0x58))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_007BA010(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(param_2));
    return;
}

void Auto_007BA018(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x50))), (float)(((float)(param_1))));
    return;
}

void Auto_007BBF78(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x4c))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 100))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_007BBF88(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x48))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 100))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_007BBF98(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 0x58))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_007BBFA8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 0x58))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_007C24A0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88B4Cu);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_007C24B0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 4))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x10)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x14)))))));
    return;
}

uint32_t Auto_007C24F0(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x40)))))) + 0x14)));
}

uint32_t Auto_007C2508(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x40)))))) + 0x20)))));
}

uint32_t Auto_007C2520(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x24) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x40)))))) + 0x24))))))));
}

uint32_t Auto_007C2548(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x40)))))) + 0x24)))));
}

uint32_t Auto_007C2560(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x40)))))) + 0x30)))));
}

uint32_t Auto_007C2578(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x40)))))) + 8)))));
}

uint32_t Auto_007C2590(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x40)))))) + 0xc)))));
}

void Auto_007C25A8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint32_t pfVar3 = 0;
    uint32_t puVar4 = 0;
    pfVar3 = rd32(((uint32_t)((param_1 + 4))));
    fVar1 = rdf(pfVar3);
    fVar2 = rdf(((uint32_t)((pfVar3) + (uint32_t)(1) * 4u)));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)((-(rdf(((uint32_t)((pfVar3) + (uint32_t)(2) * 4u)))))));
    wrf(param_2, (float)((-(fVar1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)((-(fVar2))));
    puVar4 = rd32(((uint32_t)((param_1 + 4))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(2) * 4u))))));
    return;
}

uint32_t Auto_007C25F0()
{
    return rd32(0x00D88B50u);
}

uint64_t Auto_007C25F8()
{
    return ((uint64_t)(6));
}

uint32_t Auto_007C2600(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((((param_2 * 0x24) + param_1) + 0x68)));
}

uint32_t Auto_007C2620(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x68)));
}

uint64_t Auto_007C2630()
{
    return ((uint64_t)(0xc));
}

uint64_t Auto_007C2638()
{
    return ((uint64_t)(8));
}

uint32_t Auto_007C2640(int32_t param_1)
{
    return ((uint32_t)((param_1 + 8)));
}

uint8_t Auto_007C2B38(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    uint8_t uVar6 = 0;
    if ((param_3 == ((uint32_t)(0x0))))
    {
        fVar4 = rdf(param_2);
        fVar5 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
        fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    }
    else
    {
        fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
        fVar2 = rdf(param_2);
        fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
        fVar4 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))) + (fVar2 * rdf(param_3))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
        fVar5 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(8) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_3) + (uint32_t)(6) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(7) * 4u)))));
        fVar1 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(5) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(4) * 4u)))));
    }
    fVar3 = (((fVar5 * rdf(((uint32_t)((param_1 + 0x7c))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0x74)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x78))))));
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0xa0))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0x98)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x9c))))));
    uVar6 = ((uint8_t)((fVar3 < fVar2)));
    if (uVar6)
    {
        fVar3 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0xc4))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0xbc)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0xc0))))));
    if ((fVar3 < fVar2))
    {
        uVar6 = ((uint8_t)(2));
        fVar3 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0xe8))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0xe0)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0xe4))))));
    if ((fVar3 < fVar2))
    {
        uVar6 = ((uint8_t)(3));
        fVar3 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0x10c))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0x104)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x108))))));
    if ((fVar3 < fVar2))
    {
        uVar6 = ((uint8_t)(4));
        fVar3 = fVar2;
    }
    if ((fVar3 < (((fVar5 * rdf(((uint32_t)((param_1 + 0x130))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0x128)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 300))))))))
    {
        uVar6 = ((uint8_t)(5));
    }
    return uVar6;
}

void Auto_007C3178(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88B4Cu);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

int32_t Auto_007D1AE8(uint64_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    int32_t iVar1 = 0;
    iVar1 = 9;
    if (((((int16_t)((((int16_t)rd16(param_2)) - ((int16_t)rd16(param_3))))) + 1) != param_4))
    {
        iVar1 = ((int32_t)(((((((uint16_t)((((int16_t)rd16(param_2)) - ((int16_t)rd16(param_3))))) - 1) >> 0x1f) & 0xffffffeeu) + 0x12)));
    }
    if (((((int16_t)((((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u)))) - ((int16_t)rd16(((uint32_t)((param_3) + (uint32_t)(1) * 2u))))))) + 1) == param_4))
    {
        iVar1 = (iVar1 + 3);
    }
    else
    {
        if ((((int16_t)((((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u)))) - ((int16_t)rd16(((uint32_t)((param_3) + (uint32_t)(1) * 2u))))))) != 0))
        {
            iVar1 = (iVar1 + 6);
        }
    }
    if (((((int16_t)((((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(2) * 2u)))) - ((int16_t)rd16(((uint32_t)((param_3) + (uint32_t)(2) * 2u))))))) + 1) == param_4))
    {
        return (iVar1 + 1);
    }
    if ((((int16_t)((((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(2) * 2u)))) - ((int16_t)rd16(((uint32_t)((param_3) + (uint32_t)(2) * 2u))))))) != 0))
    {
        iVar1 = (iVar1 + 2);
    }
    return iVar1;
}

void Auto_007D5038()
{
    return;
}

void Auto_007D5040()
{
    return;
}

void Auto_007D5048()
{
    return;
}

void Auto_007D5050()
{
    return;
}

void Auto_007E150C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((param_1 + 4)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007E1608(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint8_t Auto_007E1614(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x10)))));
}

void Auto_007E2520()
{
    return;
}

uint64_t Auto_007E26C4()
{
    return ((uint64_t)(0x7f6e5d4d));
}

void Auto_007E26D0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_007E26D8(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) & 0x1fffffff) * 8) - ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))) + 5);
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((int32_t)(uVar1))));
    return ((uVar1 >> 0x10) & 0xffff);
}

uint64_t Auto_007E26F4(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) & 0x1fffffff) * 8) - ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))) + 5);
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((int32_t)(uVar1))));
    return ((uVar1 >> 0x10) & 0xffff);
}

uint32_t Auto_007E2838(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) == ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))
    {
        return ((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))));
    }
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) + 4)))))) + 0xc)))));
}

void Auto_007E2870(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 8))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((1) * 8u)))));
    uVar3 = ((uint64_t)rd64(param_2));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((puVar1) + (uint32_t)((2) * 8u)))));
    wr32(((uint32_t)((puVar1) + (uint32_t)((1) * 8u))), (uint32_t)(uVar2));
    wr64(puVar1, (uint64_t)(uVar3));
    return;
}

uint32_t Auto_007E2918(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x58)))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x58))), (uint32_t)(param_2));
    return uVar1;
}

int32_t Auto_007E2930(int32_t param_1)
{
    return ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))) >> 4);
}

uint32_t Auto_007E2B30(uint64_t param_1, int32_t param_2)
{
    if ((param_2 == (-(1))))
    {
        return ((uint32_t)(rd32(0x00D88DB4u)));
    }
    return rd32(((uint32_t)((rd32(0x00D88DB8u) + (param_2 * 4)))));
}

void Auto_007E2E90(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar1 + 0x10)));
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007E2ED0(int32_t param_1, int32_t param_2)
{
    uint32_t pdVar1 = 0;
    pdVar1 = rd32(((uint32_t)((param_1 + 8))));
    wr32(((uint32_t)((pdVar1) + (uint32_t)((1) * 8u))), (uint32_t)(((uint32_t)(3))));
    wrd(pdVar1, (double)(((double)(((int64_t)(param_2))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x10)));
    return;
}

void Auto_007E2F08(int32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 8))));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    if ((param_2 != 0))
    {
        wr32(puVar1, (uint32_t)(((uint32_t)(1))));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar2 + 0x10)));
    return;
}

void Auto_007E2F40(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 8))));
    wr32(puVar1, (uint32_t)(param_2));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar2 + 0x10)));
    return;
}

uint32_t Auto_007E2F60(int32_t param_1)
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    piVar1 = rd32(((uint32_t)((param_1 + 8))));
    wr32(piVar1, (uint32_t)(param_1));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u)), (uint32_t)(8));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x70)))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x10)));
    if ((iVar2 == param_1))
    {
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint8_t Auto_007E3118(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 6)))));
}

uint32_t Auto_007E3120(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    if ((param_2 == ((uint32_t)(0x0))))
    {
        return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0xc)))));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x10)))))));
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))));
}

void Auto_007E3158(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(param_2));
    wr32(((uint32_t)((iVar1 + 0x10))), (uint32_t)(param_3));
    return;
}

int32_t Auto_007E3168(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D88DC0u)));
    iVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == 6))
    {
        iVar1 = ((int32_t)rd32(param_1));
        if ((((int8_t)rd8(((uint32_t)((iVar1 + 6))))) == '\0'))
        {
            if ((0 < param_2))
            {
                if ((param_2 <= ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 0x10))))) + 0x24)))))))
                {
                    iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 0x10))))) + 0x1c)))));
                    wr32(param_3, (uint32_t)(((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((iVar1 + (param_2 * 4)) + 0x10))))) + 8)))))));
                    iVar3 = (((int32_t)rd32(((uint32_t)((((param_2 * 4) + iVar2) + (-(4))))))) + 0x10);
                }
            }
        }
        else
        {
            if (((0 < param_2) && (param_2 <= ((int32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 7))))))))))))
            {
                wr32(param_3, (uint32_t)((((param_2 * 0x10) + iVar1) + 8)));
                iVar3 = iVar2;
            }
        }
    }
    return iVar3;
}

void Auto_007E4D68(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(param_1));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_2, (uint32_t)(((int32_t)(((uint32_t)((param_2) + (uint32_t)((3) * 4u)))))));
    return;
}

uint32_t Auto_007E4D80(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) != 0))
    {
        wr32(param_3, (uint32_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))))));
        uVar1 = ((uint32_t)rd32(param_2));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    return uVar1;
}

uint32_t Auto_007E6C20(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
}

uint8_t Auto_007E6C28(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x36)))));
}

int32_t Auto_007E6C30(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
}

uint8_t Auto_007E6D80(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    if ((param_3 == 2))
    {
        return ((uint8_t)((((int32_t)(param_2)) < ((int32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x4b))))))))))));
    }
    if ((param_3 != 3))
    {
        if ((param_3 == 0))
        {
            return ((uint8_t)((param_2 == 0)));
        }
        return 1;
    }
    if (((param_2 & 0x100) == 0))
    {
        if ((((int32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x4b))))))))) <= ((int32_t)(param_2))))
        {
            return 0;
        }
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) <= ((int32_t)((param_2 & 0xfffffeffu)))))
        {
            return 0;
        }
    }
    return 1;
}

void Auto_007E9F30(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    wr32(((uint32_t)((iVar1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x14))), (uint32_t)(iVar1));
    return;
}

void Auto_007EA6E8(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) < 4))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0xb))));
    return;
}

uint8_t Auto_007EA878(uint32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
    if ((3 < iVar1))
    {
        if ((iVar1 == 4))
        {
            wr8(((uint32_t)((((int32_t)rd32(param_1)) + 5))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((((int32_t)rd32(param_1)) + 5))))) & 0xfc)))));
            return ((uint8_t)(0));
        }
        if (((((uint8_t)rd8(((uint32_t)((((int32_t)rd32(param_1)) + 5))))) & 3) != 0))
        {
            return ((uint8_t)(1));
        }
        if (((iVar1 == 7) && (param_2 == 0)))
        {
            return ((uint8_t)(((((uint8_t)rd8(((uint32_t)((((int32_t)rd32(param_1)) + 5))))) >> 3) & 1)));
        }
    }
    return ((uint8_t)(0));
}

void Auto_007EAAC0(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr8(((uint32_t)((param_2 + 5))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_2 + 5))))) & 0xfb)))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))))));
    wr32(((uint32_t)((iVar1 + 0x28))), (uint32_t)(param_2));
    return;
}

void Auto_007EAAE8(int32_t param_1, uint32_t param_2, uint8_t param_3)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x1c)))))));
    bVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 0x14)))));
    wr32(((uint32_t)((iVar2 + 0x1c))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_2) + (uint32_t)((1) * 4u))), (uint8_t)(param_3));
    wr8(((uint32_t)((((int32_t)(param_2)) + 5))), (uint8_t)(((uint8_t)((bVar1 & 3)))));
    return;
}

uint32_t Auto_007EC4D8(uint64_t param_1)
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    uVar1 = (param_1 & 0xffffffffu);
    while ((0xf < uVar1))
    {
        iVar3 = (iVar3 + 1);
        param_1 = (((param_1 + 1) & 0xffffffffu) >> 1);
        uVar1 = param_1;
    }
    uVar2 = ((uint32_t)(param_1));
    if ((7 < (param_1 & 0xffffffffu)))
    {
        uVar2 = (((iVar3 + 1) * 8) | (uVar2 - 8));
    }
    return uVar2;
}

int32_t Auto_007EC520(uint64_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(param_1));
    if ((((param_1 >> 3) & 0x1f) != 0))
    {
        uVar1 = (((uVar1 & 7) + 8) << (((((uint32_t)((param_1 >> 3))) & 0x1f) - 1) & 0x3f));
    }
    return ((int32_t)(uVar1));
}

int32_t Auto_007EC548(uint64_t param_1)
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = ((int32_t)(param_1));
    iVar3 = (-(1));
    uVar1 = (param_1 & 0xffffffffu);
    while ((0xff < uVar1))
    {
        iVar2 = ((int32_t)(((param_1 & 0xffffffffu) >> 8)));
        iVar3 = (iVar3 + 8);
        param_1 = ((param_1 & 0xffffffffu) >> 8);
        uVar1 = param_1;
    }
    return ((int32_t)((((uint32_t)(((uint8_t)rd8(((uint32_t)((rd32(0x00D88F24u) + iVar2))))))) + iVar3)));
}

void Auto_007ECDF8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_007ECEF0(int32_t param_1, uint32_t param_2, uint8_t param_3)
{
    wr8(((uint32_t)((((int32_t)(param_2)) + 10))), (uint8_t)(param_3));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_2) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x32)))))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 9))), (uint8_t)(((uint8_t)(0))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

void Auto_007F0570(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 0x37))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 6))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x36))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1 + 0x34))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    return;
}

int32_t Auto_007F11D8(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((((((1 << (((uint8_t)rd8(((uint32_t)((param_1 + 7))))) & 0x3f)) - 1) & ((uint32_t)rd32(((uint32_t)((param_2 + 8)))))) * 0x20) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
    while (((((int32_t)rd32(((uint32_t)((iVar1 + 0x18))))) != 4) || (((int32_t)rd32(((uint32_t)((iVar1 + 0x10))))) != param_2)))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x1c)))));
        if ((iVar1 == 0))
        {
            return ((int32_t)(rd32(0x00D88FD0u)));
        }
    }
    return iVar1;
}

void Auto_007F5F40(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(param_1));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(param_4));
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    return;
}

uint8_t Auto_007F60C8(uint32_t param_1)
{
    if (((((int32_t)rd32(param_1)) == 5) && (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) == (-(1)))))
    {
        return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) == (-(1)))));
    }
    return 0;
}

int32_t Auto_007F6110(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
}

uint32_t Auto_007F6160(uint32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0xc))))))));
    if (((0 < param_2) && (((int8_t)rd8(((uint32_t)((rd32(0x00D89058u) + (((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)((-(1))) * 4u)))) & 0x3f)))))) < '\0')))
    {
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)(((-(1))) * 4u)));
    }
    return puVar1;
}

void Auto_007F6360(int32_t param_1, uint32_t param_2)
{
    if (((param_2 & 0x100) != 0))
    {
        return;
    }
    if ((((int32_t)(param_2)) < ((int32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x32)))))))))))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(1)))));
    return;
}

void Auto_007F63A8(uint32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    if ((((int32_t)rd32(param_2)) == 0xd))
    {
        iVar1 = ((int32_t)rd32(param_1));
        wr32(param_2, (uint32_t)(0xc));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) * 4) + ((int32_t)rd32(((uint32_t)((iVar1 + 0xc)))))))))) >> 6) & 0xff)))));
        return;
    }
    if ((((int32_t)rd32(param_2)) == 0xe))
    {
        iVar1 = ((int32_t)rd32(param_1));
        wr32(param_2, (uint32_t)(0xb));
        puVar2 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) * 4) + ((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))))));
        wr32(puVar2, (uint32_t)(((((uint32_t)rd32(puVar2)) & 0x7fffff) | 0x1000000)));
        return;
    }
    return;
}

void Auto_007F6470(uint32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) * 4) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x14)))))) + (-(4))))), (uint32_t)(param_2));
    return;
}

void Auto_007FA058(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D890DCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xfffffffeu));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007FA078(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D890DCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xfffffffeu));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007FA098(int32_t param_1, uint32_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
        return;
    }
    return;
}

void Auto_007FAD98(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x10))))) == '\0'))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    return;
}

uint32_t Auto_007FC78C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((-(1)) < param_2) && (param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x18))))))))
    {
        uVar1 = ((uint32_t)(1));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(param_2));
    }
    return uVar1;
}

uint32_t Auto_007FC7B4(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((param_1 != ((uint32_t)(0x0))))
    {
        uVar1 = ((uint32_t)(((((uint64_t)(((uint8_t)rd8(param_1)))) - 1) >> 0x3f)));
    }
    return uVar1;
}

uint32_t Auto_007FC7D4(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((param_1 != ((uint32_t)(0x0))))
    {
        uVar1 = ((uint32_t)(((((uint64_t)(((uint8_t)rd8(param_1)))) - 1) >> 0x3f)));
    }
    return uVar1;
}

int32_t Auto_007FEC80(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_1 != 0))
    {
        uVar1 = ((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 8)))))));
    }
    return ((int32_t)(uVar1));
}

uint32_t Auto_007FEC98(int32_t param_1, uint32_t param_2)
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    if ((((int32_t)(param_2)) < ((int32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 8)))))))))))
    {
        iVar2 = (param_1 + 0x10);
        if ((0 < ((int32_t)(param_2))))
        {
            uVar1 = ((uint64_t)(param_2));
            do
            {
                iVar2 = (iVar2 + ((int32_t)rd32(((uint32_t)((iVar2 + 4))))));
                uVar1 = (uVar1 - 1);
            }
            while ((uVar1 != 0));
        }
    }
    return ((uint32_t)(iVar2));
}

uint32_t Auto_007FF1F4(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((((int8_t)rd8(((uint32_t)((param_1 + 0x30))))) != '\0') && ((-(1)) < param_2)) && (param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24))))))) && (((-(1)) < param_3) && (param_3 < ((int32_t)rd32(((uint32_t)((param_1 + 0x20)))))))))
    {
        uVar1 = ((uint32_t)(1));
        wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)((param_3 + (param_2 * ((int32_t)rd32(((uint32_t)((param_1 + 0x20)))))))));
    }
    return uVar1;
}

void Auto_007FF2EC(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(1))));
        return;
    }
    if ((param_2 == 1))
    {
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
        return;
    }
    return;
}

void Auto_008001F0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89218u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_00800204(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89218u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

uint8_t Auto_00800AC4(uint64_t param_1, uint32_t param_2)
{
    return ((uint8_t)rd8(param_2));
}

uint16_t Auto_00800ACC(int32_t param_1, uint32_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)(((((int16_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)))))) << 8) | ((int16_t)(((int8_t)rd8(param_2)))))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        uVar1 = ((uint16_t)(((((int16_t)(((int8_t)rd8(param_2)))) << 8) | ((int16_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)))))))));
    }
    return uVar1;
}

void Auto_00800BB4(uint64_t param_1, uint32_t param_2, uint8_t param_3)
{
    wr8(param_2, (uint8_t)(param_3));
    return;
}

void Auto_00800BBC(uint64_t param_1, uint32_t param_2, uint8_t param_3)
{
    wr8(param_2, (uint8_t)(param_3));
    return;
}

void Auto_00800BC4(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)((param_3 >> 8)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
    {
        wr8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)), (uint8_t)(uVar1));
        wr8(param_2, (uint8_t)(((uint8_t)(((int8_t)(param_3))))));
        return;
    }
    wr8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(((int8_t)(param_3))))));
    wr8(param_2, (uint8_t)(uVar1));
    return;
}

void Auto_00801008(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D89218u)));
    return;
}

void Auto_00801014(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D89218u)));
    return;
}

void Auto_00801E34(uint32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D89264u))))) == 0))
    {
        wr32(((uint32_t)(rd32(0x00D89264u))), (uint32_t)(param_1));
        return;
    }
    return;
}

uint32_t Auto_00801E4C()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D89264u))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D89264u))))))) & 0xffffffffu) >> 0x1f)))));
}

void Auto_00801E6C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D89268u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00801E80(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D89268u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint64_t Auto_00801E94(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    return ((uint64_t)(0));
}

void Auto_00801ED4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D89268u)));
    return;
}

void Auto_00801EE0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D89268u)));
    return;
}

uint64_t Auto_00801F6C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    return ((uint64_t)(0));
}

uint64_t Auto_00801F7C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    return ((uint64_t)(0));
}

uint64_t Auto_00801F8C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    return ((uint64_t)(0));
}

uint64_t Auto_00801F9C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    return ((uint64_t)(0));
}

uint64_t Auto_00801FAC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    return ((uint64_t)(0));
}

void Auto_008020A4(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(6))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0xfa))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(999))));
    wr32(param_1, (uint32_t)(((uint32_t)(6))));
    return;
}

void Auto_008020D4(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(6))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0xfa))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(999))));
    wr32(param_1, (uint32_t)(((uint32_t)(6))));
    return;
}

uint32_t Auto_00802110()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D89288u) + 4)))));
}

void Auto_00802988(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D892E8u)));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(8));
        do
        {
            puVar1 = ((uint32_t)((iVar4 + ((int32_t)(puVar2)))));
            iVar4 = (iVar4 + 1);
            wr8(puVar1, (uint8_t)(((uint8_t)(1))));
            lVar5 = (lVar5 + (-(1)));
        }
        while ((lVar5 != 0));
        puVar3 = ((uint32_t)((puVar2) + (uint32_t)((4) * 4u)));
        wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar2 = puVar3;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x41) * 4u))) != puVar3));
    return;
}

uint64_t Auto_008029DC(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(0x10));
    while (1)
    {
        iVar1 = (param_1 + iVar3);
        iVar3 = (iVar3 + 0x10);
        if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x10))))) != 0) && (((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))) == param_2)))
        {
            break;
        }
        iVar2 = (iVar2 + 1);
        lVar4 = (lVar4 + (-(1)));
        if ((lVar4 == 0))
        {
            return ((uint64_t)(0));
        }
    }
    wr32(((uint32_t)(((param_1 + (iVar2 * 0x10)) + 0x10))), (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(0));
}

uint32_t Auto_00802A40(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x10));
    while (1)
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 0x10);
        if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x10))))) != 0) && (((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))) == param_2)))
        {
            break;
        }
        lVar3 = (lVar3 + (-(1)));
        if ((lVar3 == 0))
        {
            return ((uint32_t)(0));
        }
    }
    return ((uint32_t)(1));
}

uint32_t Auto_00802B88(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar4 = 0;
    lVar6 = ((int64_t)(0x10));
    iVar5 = param_1;
    while (1)
    {
        iVar1 = (param_1 + iVar4);
        iVar4 = (iVar4 + 0x10);
        if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x10))))) != 0) && (((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))) == param_2)))
        {
            break;
        }
        iVar5 = (iVar5 + 0x10);
        lVar6 = (lVar6 + (-(1)));
        if ((lVar6 == 0))
        {
            return ((uint32_t)(0));
        }
    }
    iVar4 = 0;
    lVar6 = ((int64_t)(8));
    puVar2 = ((uint32_t)((iVar5 + 4)));
    do
    {
        puVar3 = ((uint32_t)((iVar4 + param_3)));
        iVar4 = (iVar4 + 1);
        wr8(puVar2, (uint8_t)(((uint8_t)rd8(puVar3))));
        lVar6 = (lVar6 + (-(1)));
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)(1)));
    }
    while ((lVar6 != 0));
    return ((uint32_t)(1));
}

uint32_t Auto_00802C0C(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    int64_t lVar7 = 0;
    iVar1 = ((int32_t)(rd32(0x00D892ECu)));
    iVar3 = 0;
    lVar7 = ((int64_t)(0x10));
    iVar5 = param_1;
    while (1)
    {
        iVar2 = (param_1 + iVar3);
        iVar3 = (iVar3 + 0x10);
        if (((((int32_t)rd32(((uint32_t)((iVar2 + 0x10))))) != 0) && (((int32_t)rd32(((uint32_t)((iVar2 + 0xc))))) == param_2)))
        {
            break;
        }
        iVar5 = (iVar5 + 0x10);
        lVar7 = (lVar7 + (-(1)));
        if ((lVar7 == 0))
        {
            iVar5 = 0;
            lVar7 = ((int64_t)(8));
            do
            {
                puVar4 = ((uint32_t)((iVar5 + iVar1)));
                puVar6 = ((uint32_t)((param_3) + (uint32_t)(iVar5)));
                iVar5 = (iVar5 + 1);
                wr8(puVar6, (uint8_t)(((uint8_t)rd8(puVar4))));
                lVar7 = (lVar7 + (-(1)));
            }
            while ((lVar7 != 0));
            return ((uint32_t)(0));
        }
    }
    lVar7 = ((int64_t)(8));
    puVar4 = ((uint32_t)((iVar5 + 4)));
    do
    {
        wr8(param_3, (uint8_t)(((uint8_t)rd8(puVar4))));
        param_3 = ((uint32_t)((param_3) + (uint32_t)(1)));
        lVar7 = (lVar7 + (-(1)));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)(1)));
    }
    while ((lVar7 != 0));
    return ((uint32_t)(1));
}

void Auto_00802CE4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D892E8u)));
    return;
}

void Auto_00802CF0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D892E8u)));
    return;
}

void Auto_00802CFC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D892E8u)));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(8));
        do
        {
            puVar1 = ((uint32_t)((iVar4 + ((int32_t)(puVar2)))));
            iVar4 = (iVar4 + 1);
            wr8(puVar1, (uint8_t)(((uint8_t)(1))));
            lVar5 = (lVar5 + (-(1)));
        }
        while ((lVar5 != 0));
        puVar3 = ((uint32_t)((puVar2) + (uint32_t)((4) * 4u)));
        wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar2 = puVar3;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x41) * 4u))) != puVar3));
    return;
}

uint32_t Auto_00802D50(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_00802D58(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_00802D60(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c8)))));
}

uint16_t Auto_00802D68(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x38)))));
}

uint16_t Auto_00802D70(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x3a)))));
}

uint32_t Auto_00802D78(int32_t param_1, uint32_t param_2)
{
    return (((param_1 + (param_2 * 0x20)) + ((param_2 & 0x1fffffff) * (-(8)))) + 0x1c0);
}

uint32_t Auto_00802D94(int32_t param_1, uint32_t param_2)
{
    return (((param_1 + (param_2 * 0x20)) + ((param_2 & 0x1fffffff) * (-(8)))) + 0x40);
}

uint32_t Auto_00802DB0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
}

uint32_t Auto_00802DB8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
}

void Auto_00802DD8(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr16(((uint32_t)((param_3 + 0x24))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x38)))))));
    wr32(((uint32_t)((param_3 + 4))), (uint32_t)(((uint32_t)(3))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x3a)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    wr8(((uint32_t)((param_3 + 0x2b))), (uint8_t)(((uint8_t)(1))));
    wr16(((uint32_t)((param_3 + 0x28))), (uint16_t)(((int16_t)(uVar2))));
    wr8(((uint32_t)((param_3 + 0x2a))), (uint8_t)(((uint8_t)(1))));
    wr16(((uint32_t)((param_3 + 0x26))), (uint16_t)(uVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x348)))));
    wr16(((uint32_t)((param_3 + 0x30))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x3c)))))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x3e)))));
    wr32(((uint32_t)((param_3 + 0x2c))), (uint32_t)(uVar2));
    wr16(((uint32_t)((param_3 + 0x32))), (uint16_t)(uVar1));
    return;
}

void Auto_00802E30(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr16(((uint32_t)((param_2 + 0x24))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x38)))))));
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)(((uint32_t)(3))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x3a)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
    wr8(((uint32_t)((param_2 + 0x2b))), (uint8_t)(((uint8_t)(1))));
    wr16(((uint32_t)((param_2 + 0x28))), (uint16_t)(((int16_t)(uVar2))));
    wr8(((uint32_t)((param_2 + 0x2a))), (uint8_t)(((uint8_t)(1))));
    wr16(((uint32_t)((param_2 + 0x26))), (uint16_t)(uVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_3 * 4)) + 0x388)))));
    wr16(((uint32_t)((param_2 + 0x30))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x3c)))))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x3e)))));
    wr32(((uint32_t)((param_2 + 0x2c))), (uint32_t)(uVar2));
    wr16(((uint32_t)((param_2 + 0x32))), (uint16_t)(uVar1));
    return;
}

uint32_t Auto_00802F6C(int32_t param_1, uint32_t param_2, int16_t param_3, int16_t param_4)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uVar3 = ((uint64_t)(param_3));
    uVar4 = ((uint32_t)(0));
    if ((param_2 != ((uint32_t)(0x0))))
    {
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar4));
        wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(uVar4));
        wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(uVar4));
        wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar2));
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar4));
        if ((param_3 < 0))
        {
            wr8(((uint32_t)((((int32_t)(param_2)) + 3))), (uint8_t)(((uint8_t)(0))));
            wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0x40))));
        }
        else
        {
            wr8(((uint32_t)((((int32_t)(param_2)) + 3))), (uint8_t)(((uint8_t)(1))));
            wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + ((int32_t)(((uVar3 & 0xffffffffu) << 2)))) + 0x348)))))));
            wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((uVar3 & 0xffffffffu) << 5))) - ((int32_t)(((uVar3 & 0xffffffffu) << 3))))) + 0x50)))))));
        }
        uVar4 = ((uint32_t)(1));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_4 * 4)) + 0x388)))))));
    }
    return uVar4;
}

void Auto_00803A84(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D89334u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xda) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xde) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xea) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xeb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xec) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xed) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xee) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xef) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x106) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x411))), (uint8_t)(((uint8_t)(0xff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x102) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x103) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x104) * 4u))), (uint8_t)(((uint8_t)(0xff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x105) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00803B40(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D89334u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xda) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xde) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xea) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xeb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xec) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xed) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xee) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xef) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x106) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x411))), (uint8_t)(((uint8_t)(0xff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x102) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x103) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x104) * 4u))), (uint8_t)(((uint8_t)(0xff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x105) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00807624(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89390u);
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x2a))), (uint16_t)(((uint16_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_00807658(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89390u);
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x2a))), (uint16_t)(((uint16_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_00808234(double param_1, double param_2, uint32_t param_3)
{
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    wrf(param_3, (float)(((float)(param_1))));
    return;
}

void Auto_00808240(double param_1, double param_2, uint32_t param_3)
{
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    wrf(param_3, (float)(((float)(param_1))));
    return;
}

void Auto_0080824C(double param_1, uint32_t param_2)
{
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(param_1))));
    return;
}

void Auto_00808258(double param_1, uint32_t param_2)
{
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(param_1))));
    return;
}

void Auto_00808264(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    return;
}

void Auto_00808298(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    return;
}

void Auto_008086B0(double param_1, double param_2, double param_3, uint32_t param_4)
{
    wrf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)), (float)(((float)(param_3))));
    wrf(param_4, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    return;
}

void Auto_008086C0(double param_1, double param_2, double param_3, uint32_t param_4)
{
    wrf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)), (float)(((float)(param_3))));
    wrf(param_4, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    return;
}

void Auto_00808724(double param_1, uint32_t param_2)
{
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(param_1))));
    return;
}

void Auto_00808734(double param_1, uint32_t param_2)
{
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(param_1))));
    return;
}

void Auto_00808D1C(double param_1, double param_2, double param_3, double param_4, uint32_t param_5)
{
    wrf(((uint32_t)((param_5) + (uint32_t)(3) * 4u)), (float)(((float)(param_4))));
    wrf(param_5, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(((float)(param_3))));
    return;
}

void Auto_00808D30(double param_1, double param_2, double param_3, double param_4, uint32_t param_5)
{
    wrf(((uint32_t)((param_5) + (uint32_t)(3) * 4u)), (float)(((float)(param_4))));
    wrf(param_5, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(((float)(param_3))));
    return;
}

void Auto_00808D44(double param_1, uint32_t param_2)
{
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(param_1))));
    return;
}

void Auto_00808D58(double param_1, uint32_t param_2)
{
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(param_1))));
    return;
}

void Auto_0080C374(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    return;
}

uint64_t Auto_0080D4AC()
{
    return ((uint64_t)(1));
}

void Auto_0080D4C8()
{
    return;
}

uint64_t Auto_0080D4CC()
{
    return ((uint64_t)(2));
}

uint32_t Auto_0080EBB4(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((((param_2 * 4) + param_1) + 0x2c))))))));
}

uint32_t Auto_0080EBD4(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)(((((param_2 * 4) + param_1) + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0xc))))))) * 4)) + 0x20))))))));
}

void Auto_0080EC04(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1 + 0x18))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) & 0x7fffffff)));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1 + 0x1e))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x1c))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x1a))), (uint16_t)(((uint16_t)(0))));
    return;
}

int32_t Auto_0080EC44(int32_t param_1, uint16_t param_2, uint16_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uVar2 = ((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 8)))))));
    if ((uVar2 != 0))
    {
        uVar3 = ((uint32_t)(0));
        uVar4 = ((uint32_t)(0));
        do
        {
            while (1)
            {
                iVar1 = ((int32_t)((uVar4 * 2)));
                uVar3 = (uVar3 + 1);
                uVar4 = (uVar3 & 0xffff);
                iVar1 = ((int32_t)((param_1 + ((uint32_t)(((uint16_t)rd16(((uint32_t)(((iVar1 + param_1) + 10))))))))));
                if ((((uint8_t)rd8(((uint32_t)((iVar1 + 0x34))))) == param_2))
                {
                    break;
                }
                if ((uVar4 == uVar2))
                {
                    return 0;
                }
            }
            if ((((uint8_t)rd8(((uint32_t)((iVar1 + 0x35))))) == param_3))
            {
                return iVar1;
            }
        }
        while ((uVar4 != uVar2));
    }
    return 0;
}

double Auto_0080ED7C(int32_t param_1)
{
    if ((rd32(((uint32_t)((param_1 + 0x14)))) == ((uint32_t)(0x0))))
    {
        return ((double)(rdf(0x00D8945Cu)));
    }
    return ((double)(rdf(rd32(((uint32_t)((param_1 + 0x14)))))));
}

double Auto_0080ED98(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) == 0))
    {
        return ((double)(rdf(0x00D8945Cu)));
    }
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) + 4))))));
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(007934B8, Auto_007934B8, DECOMP_LEAF)
DECOMP_EXPORT(007934D8, Auto_007934D8, DECOMP_LEAF)
DECOMP_EXPORT(00793600, Auto_00793600, DECOMP_LEAF)
DECOMP_EXPORT(00793A00, Auto_00793A00, DECOMP_LEAF)
DECOMP_EXPORT(00793A10, Auto_00793A10, DECOMP_LEAF)
DECOMP_EXPORT(007946E8, Auto_007946E8, DECOMP_LEAF)
DECOMP_EXPORT(00794710, Auto_00794710, DECOMP_LEAF)
DECOMP_EXPORT(00794738, Auto_00794738, DECOMP_LEAF)
DECOMP_EXPORT(00794748, Auto_00794748, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00794750, Auto_00794750, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00794758, Auto_00794758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007947D0, Auto_007947D0, DECOMP_LEAF)
DECOMP_EXPORT(007947E0, Auto_007947E0, DECOMP_LEAF)
DECOMP_EXPORT(007947F0, Auto_007947F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00796580, Auto_00796580, DECOMP_LEAF)
DECOMP_EXPORT(00796FA0, Auto_00796FA0, DECOMP_LEAF)
DECOMP_EXPORT(007971B8, Auto_007971B8, DECOMP_LEAF)
DECOMP_EXPORT(00797270, Auto_00797270, DECOMP_LEAF)
DECOMP_EXPORT(00797310, Auto_00797310, DECOMP_LEAF)
DECOMP_EXPORT(00797398, Auto_00797398, DECOMP_LEAF)
DECOMP_EXPORT(007973A8, Auto_007973A8, DECOMP_LEAF)
DECOMP_EXPORT(007976D8, Auto_007976D8, DECOMP_LEAF)
DECOMP_EXPORT(00797BC8, Auto_00797BC8, DECOMP_LEAF)
DECOMP_EXPORT(00797C50, Auto_00797C50, DECOMP_LEAF)
DECOMP_EXPORT(00798EC8, Auto_00798EC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798EE8, Auto_00798EE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798EF0, Auto_00798EF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798EF8, Auto_00798EF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F08, Auto_00798F08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F10, Auto_00798F10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F20, Auto_00798F20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F30, Auto_00798F30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F40, Auto_00798F40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F50, Auto_00798F50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F60, Auto_00798F60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F70, Auto_00798F70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F80, Auto_00798F80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798F90, Auto_00798F90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798FA0, Auto_00798FA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798FB0, Auto_00798FB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798FC0, Auto_00798FC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798FD0, Auto_00798FD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798FF0, Auto_00798FF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00798FF8, Auto_00798FF8, DECOMP_LEAF)
DECOMP_EXPORT(00799000, Auto_00799000, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00799008, Auto_00799008, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079B4E8, Auto_0079B4E8, DECOMP_LEAF)
DECOMP_EXPORT(0079B5F0, Auto_0079B5F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079B610, Auto_0079B610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079B618, Auto_0079B618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079B628, Auto_0079B628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079B638, Auto_0079B638, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079B648, Auto_0079B648, DECOMP_LEAF)
DECOMP_EXPORT(0079B650, Auto_0079B650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079B6D8, Auto_0079B6D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079B6E8, Auto_0079B6E8, DECOMP_LEAF)
DECOMP_EXPORT(0079B720, Auto_0079B720, DECOMP_LEAF)
DECOMP_EXPORT(0079B730, Auto_0079B730, DECOMP_LEAF)
DECOMP_EXPORT(0079B798, Auto_0079B798, DECOMP_LEAF)
DECOMP_EXPORT(0079B7A8, Auto_0079B7A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BA10, Auto_0079BA10, DECOMP_LEAF)
DECOMP_EXPORT(0079BA28, Auto_0079BA28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BA38, Auto_0079BA38, DECOMP_LEAF)
DECOMP_EXPORT(0079BA68, Auto_0079BA68, DECOMP_LEAF)
DECOMP_EXPORT(0079BA78, Auto_0079BA78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BA88, Auto_0079BA88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BA90, Auto_0079BA90, DECOMP_LEAF)
DECOMP_EXPORT(0079BA98, Auto_0079BA98, DECOMP_LEAF)
DECOMP_EXPORT(0079BBA8, Auto_0079BBA8, DECOMP_LEAF)
DECOMP_EXPORT(0079BBB8, Auto_0079BBB8, DECOMP_LEAF)
DECOMP_EXPORT(0079BBF0, Auto_0079BBF0, DECOMP_LEAF)
DECOMP_EXPORT(0079BC30, Auto_0079BC30, DECOMP_LEAF)
DECOMP_EXPORT(0079BC58, Auto_0079BC58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BEC0, Auto_0079BEC0, DECOMP_LEAF)
DECOMP_EXPORT(0079BF10, Auto_0079BF10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF18, Auto_0079BF18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF20, Auto_0079BF20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF28, Auto_0079BF28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF30, Auto_0079BF30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF38, Auto_0079BF38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF40, Auto_0079BF40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF48, Auto_0079BF48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF50, Auto_0079BF50, DECOMP_LEAF)
DECOMP_EXPORT(0079BF58, Auto_0079BF58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF60, Auto_0079BF60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF68, Auto_0079BF68, DECOMP_LEAF)
DECOMP_EXPORT(0079BF70, Auto_0079BF70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF78, Auto_0079BF78, DECOMP_LEAF)
DECOMP_EXPORT(0079BF80, Auto_0079BF80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF88, Auto_0079BF88, DECOMP_LEAF)
DECOMP_EXPORT(0079BF90, Auto_0079BF90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BF98, Auto_0079BF98, DECOMP_LEAF)
DECOMP_EXPORT(0079BFA0, Auto_0079BFA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BFA8, Auto_0079BFA8, DECOMP_LEAF)
DECOMP_EXPORT(0079BFB0, Auto_0079BFB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BFB8, Auto_0079BFB8, DECOMP_LEAF)
DECOMP_EXPORT(0079BFC0, Auto_0079BFC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BFC8, Auto_0079BFC8, DECOMP_LEAF)
DECOMP_EXPORT(0079BFD0, Auto_0079BFD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BFD8, Auto_0079BFD8, DECOMP_LEAF)
DECOMP_EXPORT(0079BFE0, Auto_0079BFE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BFE8, Auto_0079BFE8, DECOMP_LEAF)
DECOMP_EXPORT(0079BFF0, Auto_0079BFF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079BFF8, Auto_0079BFF8, DECOMP_LEAF)
DECOMP_EXPORT(0079C000, Auto_0079C000, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079C008, Auto_0079C008, DECOMP_LEAF)
DECOMP_EXPORT(0079C010, Auto_0079C010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079C018, Auto_0079C018, DECOMP_LEAF)
DECOMP_EXPORT(0079C020, Auto_0079C020, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079C028, Auto_0079C028, DECOMP_LEAF)
DECOMP_EXPORT(0079C050, Auto_0079C050, DECOMP_LEAF)
DECOMP_EXPORT(0079C080, Auto_0079C080, DECOMP_LEAF)
DECOMP_EXPORT(0079C128, Auto_0079C128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079C130, Auto_0079C130, DECOMP_LEAF)
DECOMP_EXPORT(0079C6E0, Auto_0079C6E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079C6F0, Auto_0079C6F0, DECOMP_LEAF)
DECOMP_EXPORT(0079C710, Auto_0079C710, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079C730, Auto_0079C730, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0079CBF0, Auto_0079CBF0, DECOMP_LEAF)
DECOMP_EXPORT(0079CE10, Auto_0079CE10, DECOMP_LEAF)
DECOMP_EXPORT(0079E898, Auto_0079E898, DECOMP_LEAF)
DECOMP_EXPORT(007A4EB0, Auto_007A4EB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A4ED8, Auto_007A4ED8, DECOMP_LEAF)
DECOMP_EXPORT(007A4EF0, Auto_007A4EF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A4F40, Auto_007A4F40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A4FA8, Auto_007A4FA8, DECOMP_LEAF)
DECOMP_EXPORT(007A5178, Auto_007A5178, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A5180, Auto_007A5180, DECOMP_LEAF)
DECOMP_EXPORT(007A5188, Auto_007A5188, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A5198, Auto_007A5198, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A51A0, Auto_007A51A0, DECOMP_LEAF)
DECOMP_EXPORT(007A51A8, Auto_007A51A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A51B0, Auto_007A51B0, DECOMP_LEAF)
DECOMP_EXPORT(007A51B8, Auto_007A51B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A51C0, Auto_007A51C0, DECOMP_LEAF)
DECOMP_EXPORT(007A51C8, Auto_007A51C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A51D0, Auto_007A51D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A51D8, Auto_007A51D8, DECOMP_LEAF)
DECOMP_EXPORT(007A51E0, Auto_007A51E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A51E8, Auto_007A51E8, DECOMP_LEAF)
DECOMP_EXPORT(007A51F0, Auto_007A51F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A51F8, Auto_007A51F8, DECOMP_LEAF)
DECOMP_EXPORT(007A5200, Auto_007A5200, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A5208, Auto_007A5208, DECOMP_LEAF)
DECOMP_EXPORT(007A5210, Auto_007A5210, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A5218, Auto_007A5218, DECOMP_LEAF)
DECOMP_EXPORT(007A55D8, Auto_007A55D8, DECOMP_LEAF)
DECOMP_EXPORT(007A5610, Auto_007A5610, DECOMP_LEAF)
DECOMP_EXPORT(007A5B88, Auto_007A5B88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A5B98, Auto_007A5B98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007A5BA8, Auto_007A5BA8, DECOMP_LEAF)
DECOMP_EXPORT(007A5BE8, Auto_007A5BE8, DECOMP_LEAF)
DECOMP_EXPORT(007A5C98, Auto_007A5C98, DECOMP_LEAF)
DECOMP_EXPORT(007A5D48, Auto_007A5D48, DECOMP_LEAF)
DECOMP_EXPORT(007A5D88, Auto_007A5D88, DECOMP_LEAF)
DECOMP_EXPORT(007A5DA0, Auto_007A5DA0, DECOMP_LEAF)
DECOMP_EXPORT(007AF478, Auto_007AF478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF4A0, Auto_007AF4A0, DECOMP_LEAF)
DECOMP_EXPORT(007AF4B8, Auto_007AF4B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF4C0, Auto_007AF4C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF4D0, Auto_007AF4D0, DECOMP_LEAF)
DECOMP_EXPORT(007AF4F0, Auto_007AF4F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF4F8, Auto_007AF4F8, DECOMP_LEAF)
DECOMP_EXPORT(007AF500, Auto_007AF500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF508, Auto_007AF508, DECOMP_LEAF)
DECOMP_EXPORT(007AF510, Auto_007AF510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF518, Auto_007AF518, DECOMP_LEAF)
DECOMP_EXPORT(007AF520, Auto_007AF520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF528, Auto_007AF528, DECOMP_LEAF)
DECOMP_EXPORT(007AF530, Auto_007AF530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF538, Auto_007AF538, DECOMP_LEAF)
DECOMP_EXPORT(007AF540, Auto_007AF540, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF548, Auto_007AF548, DECOMP_LEAF)
DECOMP_EXPORT(007AF550, Auto_007AF550, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF558, Auto_007AF558, DECOMP_LEAF)
DECOMP_EXPORT(007AF560, Auto_007AF560, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF568, Auto_007AF568, DECOMP_LEAF)
DECOMP_EXPORT(007AF570, Auto_007AF570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF578, Auto_007AF578, DECOMP_LEAF)
DECOMP_EXPORT(007AF630, Auto_007AF630, DECOMP_LEAF)
DECOMP_EXPORT(007AF648, Auto_007AF648, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF658, Auto_007AF658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF668, Auto_007AF668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007AF870, Auto_007AF870, DECOMP_LEAF)
DECOMP_EXPORT(007AF890, Auto_007AF890, DECOMP_LEAF)
DECOMP_EXPORT(007AF8B0, Auto_007AF8B0, DECOMP_LEAF)
DECOMP_EXPORT(007AF8D0, Auto_007AF8D0, DECOMP_LEAF)
DECOMP_EXPORT(007AF9D0, Auto_007AF9D0, DECOMP_LEAF)
DECOMP_EXPORT(007AFB10, Auto_007AFB10, DECOMP_LEAF)
DECOMP_EXPORT(007B0560, Auto_007B0560, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B0588, Auto_007B0588, DECOMP_LEAF)
DECOMP_EXPORT(007B0628, Auto_007B0628, DECOMP_LEAF)
DECOMP_EXPORT(007B0688, Auto_007B0688, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B0690, Auto_007B0690, DECOMP_LEAF)
DECOMP_EXPORT(007B0698, Auto_007B0698, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B06A0, Auto_007B06A0, DECOMP_LEAF)
DECOMP_EXPORT(007B06A8, Auto_007B06A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B06B0, Auto_007B06B0, DECOMP_LEAF)
DECOMP_EXPORT(007B06B8, Auto_007B06B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B06C0, Auto_007B06C0, DECOMP_LEAF)
DECOMP_EXPORT(007B06C8, Auto_007B06C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B06D0, Auto_007B06D0, DECOMP_LEAF)
DECOMP_EXPORT(007B06D8, Auto_007B06D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B06E0, Auto_007B06E0, DECOMP_LEAF)
DECOMP_EXPORT(007B06E8, Auto_007B06E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B06F0, Auto_007B06F0, DECOMP_LEAF)
DECOMP_EXPORT(007B06F8, Auto_007B06F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B0700, Auto_007B0700, DECOMP_LEAF)
DECOMP_EXPORT(007B0708, Auto_007B0708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B0710, Auto_007B0710, DECOMP_LEAF)
DECOMP_EXPORT(007B0718, Auto_007B0718, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B0720, Auto_007B0720, DECOMP_LEAF)
DECOMP_EXPORT(007B0728, Auto_007B0728, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007B0730, Auto_007B0730, DECOMP_LEAF)
DECOMP_EXPORT(007B07C8, Auto_007B07C8, DECOMP_LEAF)
DECOMP_EXPORT(007B0860, Auto_007B0860, DECOMP_LEAF)
DECOMP_EXPORT(007B1130, Auto_007B1130, DECOMP_LEAF)
DECOMP_EXPORT(007B1298, Auto_007B1298, DECOMP_LEAF)
DECOMP_EXPORT(007B1440, Auto_007B1440, DECOMP_LEAF)
DECOMP_EXPORT(007B71A8, Auto_007B71A8, DECOMP_LEAF)
DECOMP_EXPORT(007B71B8, Auto_007B71B8, DECOMP_LEAF)
DECOMP_EXPORT(007B81D0, Auto_007B81D0, DECOMP_LEAF)
DECOMP_EXPORT(007B8240, Auto_007B8240, DECOMP_LEAF)
DECOMP_EXPORT(007B82B0, Auto_007B82B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007BA000, Auto_007BA000, DECOMP_LEAF)
DECOMP_EXPORT(007BA010, Auto_007BA010, DECOMP_LEAF)
DECOMP_EXPORT(007BA018, Auto_007BA018, DECOMP_LEAF)
DECOMP_EXPORT(007BBF78, Auto_007BBF78, DECOMP_LEAF)
DECOMP_EXPORT(007BBF88, Auto_007BBF88, DECOMP_LEAF)
DECOMP_EXPORT(007BBF98, Auto_007BBF98, DECOMP_LEAF)
DECOMP_EXPORT(007BBFA8, Auto_007BBFA8, DECOMP_LEAF)
DECOMP_EXPORT(007C24A0, Auto_007C24A0, DECOMP_LEAF)
DECOMP_EXPORT(007C24B0, Auto_007C24B0, DECOMP_LEAF)
DECOMP_EXPORT(007C24F0, Auto_007C24F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2508, Auto_007C2508, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2520, Auto_007C2520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2548, Auto_007C2548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2560, Auto_007C2560, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2578, Auto_007C2578, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2590, Auto_007C2590, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C25A8, Auto_007C25A8, DECOMP_LEAF)
DECOMP_EXPORT(007C25F0, Auto_007C25F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C25F8, Auto_007C25F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2600, Auto_007C2600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2620, Auto_007C2620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2630, Auto_007C2630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2638, Auto_007C2638, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2640, Auto_007C2640, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C2B38, Auto_007C2B38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007C3178, Auto_007C3178, DECOMP_LEAF)
DECOMP_EXPORT(007D1AE8, Auto_007D1AE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007D5038, Auto_007D5038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007D5040, Auto_007D5040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007D5048, Auto_007D5048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007D5050, Auto_007D5050, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E150C, Auto_007E150C, DECOMP_LEAF)
DECOMP_EXPORT(007E1608, Auto_007E1608, DECOMP_LEAF)
DECOMP_EXPORT(007E1614, Auto_007E1614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E2520, Auto_007E2520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E26C4, Auto_007E26C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E26D0, Auto_007E26D0, DECOMP_LEAF)
DECOMP_EXPORT(007E26D8, Auto_007E26D8, DECOMP_LEAF)
DECOMP_EXPORT(007E26F4, Auto_007E26F4, DECOMP_LEAF)
DECOMP_EXPORT(007E2838, Auto_007E2838, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E2870, Auto_007E2870, DECOMP_LEAF)
DECOMP_EXPORT(007E2918, Auto_007E2918, DECOMP_LEAF)
DECOMP_EXPORT(007E2930, Auto_007E2930, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E2B30, Auto_007E2B30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E2E90, Auto_007E2E90, DECOMP_LEAF)
DECOMP_EXPORT(007E2ED0, Auto_007E2ED0, DECOMP_LEAF)
DECOMP_EXPORT(007E2F08, Auto_007E2F08, DECOMP_LEAF)
DECOMP_EXPORT(007E2F40, Auto_007E2F40, DECOMP_LEAF)
DECOMP_EXPORT(007E2F60, Auto_007E2F60, DECOMP_LEAF)
DECOMP_EXPORT(007E3118, Auto_007E3118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E3120, Auto_007E3120, DECOMP_LEAF)
DECOMP_EXPORT(007E3158, Auto_007E3158, DECOMP_LEAF)
DECOMP_EXPORT(007E3168, Auto_007E3168, DECOMP_LEAF)
DECOMP_EXPORT(007E4D68, Auto_007E4D68, DECOMP_LEAF)
DECOMP_EXPORT(007E4D80, Auto_007E4D80, DECOMP_LEAF)
DECOMP_EXPORT(007E6C20, Auto_007E6C20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E6C28, Auto_007E6C28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E6C30, Auto_007E6C30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E6D80, Auto_007E6D80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007E9F30, Auto_007E9F30, DECOMP_LEAF)
DECOMP_EXPORT(007EA6E8, Auto_007EA6E8, DECOMP_LEAF)
DECOMP_EXPORT(007EA878, Auto_007EA878, DECOMP_LEAF)
DECOMP_EXPORT(007EAAC0, Auto_007EAAC0, DECOMP_LEAF)
DECOMP_EXPORT(007EAAE8, Auto_007EAAE8, DECOMP_LEAF)
DECOMP_EXPORT(007EC4D8, Auto_007EC4D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007EC520, Auto_007EC520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007EC548, Auto_007EC548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007ECDF8, Auto_007ECDF8, DECOMP_LEAF)
DECOMP_EXPORT(007ECEF0, Auto_007ECEF0, DECOMP_LEAF)
DECOMP_EXPORT(007F0570, Auto_007F0570, DECOMP_LEAF)
DECOMP_EXPORT(007F11D8, Auto_007F11D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007F5F40, Auto_007F5F40, DECOMP_LEAF)
DECOMP_EXPORT(007F60C8, Auto_007F60C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007F6110, Auto_007F6110, DECOMP_LEAF)
DECOMP_EXPORT(007F6160, Auto_007F6160, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007F6360, Auto_007F6360, DECOMP_LEAF)
DECOMP_EXPORT(007F63A8, Auto_007F63A8, DECOMP_LEAF)
DECOMP_EXPORT(007F6470, Auto_007F6470, DECOMP_LEAF)
DECOMP_EXPORT(007FA058, Auto_007FA058, DECOMP_LEAF)
DECOMP_EXPORT(007FA078, Auto_007FA078, DECOMP_LEAF)
DECOMP_EXPORT(007FA098, Auto_007FA098, DECOMP_LEAF)
DECOMP_EXPORT(007FAD98, Auto_007FAD98, DECOMP_LEAF)
DECOMP_EXPORT(007FC78C, Auto_007FC78C, DECOMP_LEAF)
DECOMP_EXPORT(007FC7B4, Auto_007FC7B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007FC7D4, Auto_007FC7D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007FEC80, Auto_007FEC80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007FEC98, Auto_007FEC98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007FF1F4, Auto_007FF1F4, DECOMP_LEAF)
DECOMP_EXPORT(007FF2EC, Auto_007FF2EC, DECOMP_LEAF)
DECOMP_EXPORT(008001F0, Auto_008001F0, DECOMP_LEAF)
DECOMP_EXPORT(00800204, Auto_00800204, DECOMP_LEAF)
DECOMP_EXPORT(00800AC4, Auto_00800AC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00800ACC, Auto_00800ACC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00800BB4, Auto_00800BB4, DECOMP_LEAF)
DECOMP_EXPORT(00800BBC, Auto_00800BBC, DECOMP_LEAF)
DECOMP_EXPORT(00800BC4, Auto_00800BC4, DECOMP_LEAF)
DECOMP_EXPORT(00801008, Auto_00801008, DECOMP_LEAF)
DECOMP_EXPORT(00801014, Auto_00801014, DECOMP_LEAF)
DECOMP_EXPORT(00801E34, Auto_00801E34, DECOMP_LEAF)
DECOMP_EXPORT(00801E4C, Auto_00801E4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00801E6C, Auto_00801E6C, DECOMP_LEAF)
DECOMP_EXPORT(00801E80, Auto_00801E80, DECOMP_LEAF)
DECOMP_EXPORT(00801E94, Auto_00801E94, DECOMP_LEAF)
DECOMP_EXPORT(00801ED4, Auto_00801ED4, DECOMP_LEAF)
DECOMP_EXPORT(00801EE0, Auto_00801EE0, DECOMP_LEAF)
DECOMP_EXPORT(00801F6C, Auto_00801F6C, DECOMP_LEAF)
DECOMP_EXPORT(00801F7C, Auto_00801F7C, DECOMP_LEAF)
DECOMP_EXPORT(00801F8C, Auto_00801F8C, DECOMP_LEAF)
DECOMP_EXPORT(00801F9C, Auto_00801F9C, DECOMP_LEAF)
DECOMP_EXPORT(00801FAC, Auto_00801FAC, DECOMP_LEAF)
DECOMP_EXPORT(008020A4, Auto_008020A4, DECOMP_LEAF)
DECOMP_EXPORT(008020D4, Auto_008020D4, DECOMP_LEAF)
DECOMP_EXPORT(00802110, Auto_00802110, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802988, Auto_00802988, DECOMP_LEAF)
DECOMP_EXPORT(008029DC, Auto_008029DC, DECOMP_LEAF)
DECOMP_EXPORT(00802A40, Auto_00802A40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802B88, Auto_00802B88, DECOMP_LEAF)
DECOMP_EXPORT(00802C0C, Auto_00802C0C, DECOMP_LEAF)
DECOMP_EXPORT(00802CE4, Auto_00802CE4, DECOMP_LEAF)
DECOMP_EXPORT(00802CF0, Auto_00802CF0, DECOMP_LEAF)
DECOMP_EXPORT(00802CFC, Auto_00802CFC, DECOMP_LEAF)
DECOMP_EXPORT(00802D50, Auto_00802D50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802D58, Auto_00802D58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802D60, Auto_00802D60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802D68, Auto_00802D68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802D70, Auto_00802D70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802D78, Auto_00802D78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802D94, Auto_00802D94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802DB0, Auto_00802DB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802DB8, Auto_00802DB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00802DD8, Auto_00802DD8, DECOMP_LEAF)
DECOMP_EXPORT(00802E30, Auto_00802E30, DECOMP_LEAF)
DECOMP_EXPORT(00802F6C, Auto_00802F6C, DECOMP_LEAF)
DECOMP_EXPORT(00803A84, Auto_00803A84, DECOMP_LEAF)
DECOMP_EXPORT(00803B40, Auto_00803B40, DECOMP_LEAF)
DECOMP_EXPORT(00807624, Auto_00807624, DECOMP_LEAF)
DECOMP_EXPORT(00807658, Auto_00807658, DECOMP_LEAF)
DECOMP_EXPORT(00808234, Auto_00808234, DECOMP_LEAF)
DECOMP_EXPORT(00808240, Auto_00808240, DECOMP_LEAF)
DECOMP_EXPORT(0080824C, Auto_0080824C, DECOMP_LEAF)
DECOMP_EXPORT(00808258, Auto_00808258, DECOMP_LEAF)
DECOMP_EXPORT(00808264, Auto_00808264, DECOMP_LEAF)
DECOMP_EXPORT(00808298, Auto_00808298, DECOMP_LEAF)
DECOMP_EXPORT(008086B0, Auto_008086B0, DECOMP_LEAF)
DECOMP_EXPORT(008086C0, Auto_008086C0, DECOMP_LEAF)
DECOMP_EXPORT(00808724, Auto_00808724, DECOMP_LEAF)
DECOMP_EXPORT(00808734, Auto_00808734, DECOMP_LEAF)
DECOMP_EXPORT(00808D1C, Auto_00808D1C, DECOMP_LEAF)
DECOMP_EXPORT(00808D30, Auto_00808D30, DECOMP_LEAF)
DECOMP_EXPORT(00808D44, Auto_00808D44, DECOMP_LEAF)
DECOMP_EXPORT(00808D58, Auto_00808D58, DECOMP_LEAF)
DECOMP_EXPORT(0080C374, Auto_0080C374, DECOMP_LEAF)
DECOMP_EXPORT(0080D4AC, Auto_0080D4AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0080D4C8, Auto_0080D4C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0080D4CC, Auto_0080D4CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0080EBB4, Auto_0080EBB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0080EBD4, Auto_0080EBD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0080EC04, Auto_0080EC04, DECOMP_LEAF)
DECOMP_EXPORT(0080EC44, Auto_0080EC44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0080ED7C, Auto_0080ED7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0080ED98, Auto_0080ED98, DECOMP_LEAF | DECOMP_PURE)
