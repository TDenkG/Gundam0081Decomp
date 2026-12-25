// auto_00590000.cpp -- functions 0x00590000-0x00610000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_005A5EB0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x16c))), (uint32_t)(param_2));
    return;
}

void Auto_005A5EB8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x134))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x138))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))));
    wr32(((uint32_t)((param_1 + 0x16c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x16c))))) | 1)));
    wr32(((uint32_t)((param_1 + 0x140))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(uVar1));
    return;
}

uint32_t Auto_005A5EF8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x134)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x138)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x13c)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x130)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x144)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x140)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x16c))))) & 1);
}

uint32_t Auto_005A5FA0(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x148)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x150)))))));
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x16c))))) >> 1) & 1);
}

uint32_t Auto_005A6030(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x154)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x158)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x15c)))))));
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x16c))))) >> 2) & 1);
}

uint32_t Auto_005A8618(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x88)))));
}

uint32_t Auto_005A8620(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x7c)))));
}

void Auto_005A8628()
{
    return;
}

uint32_t Auto_005A8630(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x6c)));
}

uint32_t Auto_005A8640(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x8c)))));
}

uint32_t Auto_005A8648(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
    {
        iVar1 = (param_1 + (-(4)));
    }
    return ((uint32_t)(iVar1));
}

uint64_t Auto_005A8668()
{
    return ((uint64_t)(0xffffffffu));
}

uint64_t Auto_005A8678()
{
    return ((uint64_t)(9));
}

uint32_t Auto_005A86C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x98)))));
}

uint32_t Auto_005A86C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x98)))));
}

uint32_t Auto_005A86D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))));
}

void Auto_005ABF48()
{
    return;
}

void Auto_005ABF50()
{
    return;
}

void Auto_005ABF58()
{
    return;
}

uint32_t Auto_005AC010(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x158)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x15c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x160)))))));
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x154))))) >> 1) & 1);
}

void Auto_005AD780()
{
    return;
}

void Auto_005AD788()
{
    return;
}

void Auto_005AD910()
{
    return;
}

void Auto_005B0E20()
{
    return;
}

void Auto_005B0E28()
{
    return;
}

void Auto_005B1FE8()
{
    return;
}

void Auto_005B1FF0()
{
    return;
}

void Auto_005B1FF8()
{
    return;
}

void Auto_005B2E58(uint64_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8680Cu)));
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))))));
    return;
}

void Auto_005B3950(uint64_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8680Cu)));
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))))));
    return;
}

void Auto_005B72C0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(1))));
    return;
}

uint32_t Auto_005B7448(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((~(((uint32_t)rd32(((uint32_t)((param_1 + 0x38))))))))) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ (~(((uint32_t)rd32(((uint32_t)((param_1 + 0x38))))))))) >> 0x1f);
}

void Auto_005B7468(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 100)))));
    if ((param_2 == ((uint32_t)(0x0))))
    {
        return;
    }
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x90)))))));
    wr32(((uint32_t)((iVar1 + 0x90))), (uint32_t)(param_2));
    return;
}

void Auto_005B7490()
{
    return;
}

void Auto_005B7F58()
{
    return;
}

uint16_t Auto_005C97F0(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x34)))));
}

void Auto_005C97F8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 4))), (float)(((float)(param_1))));
    return;
}

double Auto_005C9800(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 4))))));
}

void Auto_005C9808(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    return;
}

double Auto_005C9810(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 8))))));
}

void Auto_005C9818(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xc))), (float)(((float)(param_1))));
    return;
}

double Auto_005C9820(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xc))))));
}

void Auto_005C9828(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x10))), (float)(((float)(param_1))));
    return;
}

double Auto_005C9830(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x10))))));
}

void Auto_005C9838(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x14))), (float)(((float)(param_1))));
    return;
}

double Auto_005C9840(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x14))))));
}

void Auto_005C9848(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(uVar2));
    return;
}

uint32_t Auto_005C9868(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

void Auto_005C9890(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_005C9898(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
}

void Auto_005C98A0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_005C98A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
}

void Auto_005C98B0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_005C98B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
}

void Auto_005C98C0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_005C98C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
}

uint32_t Auto_005CA080(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
}

uint32_t Auto_005CA088(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x120)))));
}

uint32_t Auto_005CA090(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x120))))) == param_2))
    {
        iVar1 = param_1;
    }
    return ((uint32_t)(iVar1));
}

void Auto_005CA0F8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    return;
}

double Auto_005CA110(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3c))))));
}

void Auto_005CA118(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x3c))), (float)(((float)(param_1))));
    return;
}

uint8_t Auto_005CA120(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x40)))));
}

void Auto_005CA128(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x40))), (uint8_t)(param_2));
    return;
}

uint32_t Auto_005CA130(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) >> 3) & 3);
}

void Auto_005CA170()
{
    return;
}

void Auto_005CA1B8()
{
    return;
}

uint32_t Auto_005CA240(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x128)))));
}

void Auto_005CE1C0()
{
    return;
}

void Auto_005CE1C8()
{
    return;
}

void Auto_005CE1D0()
{
    return;
}

uint32_t Auto_005CF788(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x170)))));
}

uint32_t Auto_005CF790(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x170)))));
}

uint64_t Auto_005DF858(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    return ((uint64_t)(1));
}

void Auto_005DF988(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D869E8u)));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x36))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    return;
}

void Auto_005DF9D0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D869E8u)));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x36))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    return;
}

void Auto_005E1E28(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(param_1, (uint32_t)((((uint32_t)rd32(param_2)) & ((uint32_t)rd32(param_3)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((uVar1 & uVar2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((uVar3 & uVar4)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((uVar5 & uVar6)));
    return;
}

void Auto_005E1E78(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(param_1, (uint32_t)((((uint32_t)rd32(param_2)) | ((uint32_t)rd32(param_3)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((uVar1 | uVar2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((uVar3 | uVar4)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((uVar5 | uVar6)));
    return;
}

void Auto_005E1EC8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(param_1, (uint32_t)((((uint32_t)rd32(param_2)) ^ ((uint32_t)rd32(param_3)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((uVar1 ^ uVar2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((uVar3 ^ uVar4)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((uVar5 ^ uVar6)));
    return;
}

void Auto_005E1F18(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(param_1, (uint32_t)((~((((uint32_t)rd32(param_2)) & ((uint32_t)rd32(param_3)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((~((uVar1 & uVar2)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((~((uVar3 & uVar4)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((~((uVar5 & uVar6)))));
    return;
}

void Auto_005E1F68(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(param_1, (uint32_t)((~((((uint32_t)rd32(param_2)) | ((uint32_t)rd32(param_3)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((~((uVar1 | uVar2)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((~((uVar3 | uVar4)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((~((uVar5 | uVar6)))));
    return;
}

void Auto_005E1FB8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(param_1, (uint32_t)((~((((uint32_t)rd32(param_2)) ^ ((uint32_t)rd32(param_3)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((~((uVar1 ^ uVar2)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((~((uVar3 ^ uVar4)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((~((uVar5 ^ uVar6)))));
    return;
}

void Auto_005E2018(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(param_1, (uint32_t)((((uint32_t)rd32(param_2)) & ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((uVar2 & uVar1)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))) & ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((uVar1 & uVar2)));
    return;
}

void Auto_005E23F8(uint32_t param_1)
{
    wr16(param_1, (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_005E2408(uint32_t param_1)
{
    wr16(param_1, (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_005E2418()
{
    return;
}

void Auto_005E2420()
{
    return;
}

void Auto_005E2480()
{
    return;
}

void Auto_005E2488()
{
    return;
}

uint32_t Auto_005E2C10(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + 0x2c))))) + 0x68))))) + 0x1a0)))));
}

void Auto_005E3AC8()
{
    return;
}

void Auto_005E3AD0()
{
    return;
}

void Auto_005E3AD8()
{
    return;
}

void Auto_005E3B30()
{
    return;
}

void Auto_005E3B38()
{
    return;
}

void Auto_005EA528()
{
    return;
}

void Auto_005EA530()
{
    return;
}

void Auto_005EA538()
{
    return;
}

uint32_t Auto_005ECBB8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x170))))) + 0x158)))));
}

uint32_t Auto_005ECBC8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x170)))));
}

uint32_t Auto_005ECBD0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x170)))));
}

void Auto_005ECCB8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x170)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x78)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x74)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x70)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x7c)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x80)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x84)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
    return;
}

void Auto_005ECD00(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x170)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x90)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x8c)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x88)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x94)))))));
    return;
}

void Auto_00602748(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D86BF0u)));
    return;
}

void Auto_00602988(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
    return;
}

void Auto_006029B8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
    return;
}

void Auto_006030C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D86BF0u)));
    return;
}

void Auto_00604448(int32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar1 = rdf(((uint32_t)((param_1 + 0x174))));
    fVar2 = rdf(((uint32_t)((param_1 + 0x170))));
    wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(fVar2));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)((-(fVar2))));
    wrf(param_2, (float)((-(fVar2))));
    wrf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (float)(fVar2));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((-(fVar1)) - fVar2)));
    wrf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (float)((fVar2 + fVar1)));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(005A5EB0, Auto_005A5EB0, DECOMP_LEAF)
DECOMP_EXPORT(005A5EB8, Auto_005A5EB8, DECOMP_LEAF)
DECOMP_EXPORT(005A5EF8, Auto_005A5EF8, DECOMP_LEAF)
DECOMP_EXPORT(005A5FA0, Auto_005A5FA0, DECOMP_LEAF)
DECOMP_EXPORT(005A6030, Auto_005A6030, DECOMP_LEAF)
DECOMP_EXPORT(005A8618, Auto_005A8618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A8620, Auto_005A8620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A8628, Auto_005A8628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A8630, Auto_005A8630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A8640, Auto_005A8640, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A8648, Auto_005A8648, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A8668, Auto_005A8668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A8678, Auto_005A8678, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A86C0, Auto_005A86C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A86C8, Auto_005A86C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005A86D0, Auto_005A86D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005ABF48, Auto_005ABF48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005ABF50, Auto_005ABF50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005ABF58, Auto_005ABF58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005AC010, Auto_005AC010, DECOMP_LEAF)
DECOMP_EXPORT(005AD780, Auto_005AD780, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005AD788, Auto_005AD788, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005AD910, Auto_005AD910, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005B0E20, Auto_005B0E20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005B0E28, Auto_005B0E28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005B1FE8, Auto_005B1FE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005B1FF0, Auto_005B1FF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005B1FF8, Auto_005B1FF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005B2E58, Auto_005B2E58, DECOMP_LEAF)
DECOMP_EXPORT(005B3950, Auto_005B3950, DECOMP_LEAF)
DECOMP_EXPORT(005B72C0, Auto_005B72C0, DECOMP_LEAF)
DECOMP_EXPORT(005B7448, Auto_005B7448, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005B7468, Auto_005B7468, DECOMP_LEAF)
DECOMP_EXPORT(005B7490, Auto_005B7490, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005B7F58, Auto_005B7F58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C97F0, Auto_005C97F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C97F8, Auto_005C97F8, DECOMP_LEAF)
DECOMP_EXPORT(005C9800, Auto_005C9800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C9808, Auto_005C9808, DECOMP_LEAF)
DECOMP_EXPORT(005C9810, Auto_005C9810, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C9818, Auto_005C9818, DECOMP_LEAF)
DECOMP_EXPORT(005C9820, Auto_005C9820, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C9828, Auto_005C9828, DECOMP_LEAF)
DECOMP_EXPORT(005C9830, Auto_005C9830, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C9838, Auto_005C9838, DECOMP_LEAF)
DECOMP_EXPORT(005C9840, Auto_005C9840, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C9848, Auto_005C9848, DECOMP_LEAF)
DECOMP_EXPORT(005C9868, Auto_005C9868, DECOMP_LEAF)
DECOMP_EXPORT(005C9890, Auto_005C9890, DECOMP_LEAF)
DECOMP_EXPORT(005C9898, Auto_005C9898, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C98A0, Auto_005C98A0, DECOMP_LEAF)
DECOMP_EXPORT(005C98A8, Auto_005C98A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C98B0, Auto_005C98B0, DECOMP_LEAF)
DECOMP_EXPORT(005C98B8, Auto_005C98B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005C98C0, Auto_005C98C0, DECOMP_LEAF)
DECOMP_EXPORT(005C98C8, Auto_005C98C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA080, Auto_005CA080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA088, Auto_005CA088, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA090, Auto_005CA090, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA0F8, Auto_005CA0F8, DECOMP_LEAF)
DECOMP_EXPORT(005CA110, Auto_005CA110, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA118, Auto_005CA118, DECOMP_LEAF)
DECOMP_EXPORT(005CA120, Auto_005CA120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA128, Auto_005CA128, DECOMP_LEAF)
DECOMP_EXPORT(005CA130, Auto_005CA130, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA170, Auto_005CA170, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA1B8, Auto_005CA1B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CA240, Auto_005CA240, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CE1C0, Auto_005CE1C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CE1C8, Auto_005CE1C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CE1D0, Auto_005CE1D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CF788, Auto_005CF788, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005CF790, Auto_005CF790, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005DF858, Auto_005DF858, DECOMP_LEAF)
DECOMP_EXPORT(005DF988, Auto_005DF988, DECOMP_LEAF)
DECOMP_EXPORT(005DF9D0, Auto_005DF9D0, DECOMP_LEAF)
DECOMP_EXPORT(005E1E28, Auto_005E1E28, DECOMP_LEAF)
DECOMP_EXPORT(005E1E78, Auto_005E1E78, DECOMP_LEAF)
DECOMP_EXPORT(005E1EC8, Auto_005E1EC8, DECOMP_LEAF)
DECOMP_EXPORT(005E1F18, Auto_005E1F18, DECOMP_LEAF)
DECOMP_EXPORT(005E1F68, Auto_005E1F68, DECOMP_LEAF)
DECOMP_EXPORT(005E1FB8, Auto_005E1FB8, DECOMP_LEAF)
DECOMP_EXPORT(005E2018, Auto_005E2018, DECOMP_LEAF)
DECOMP_EXPORT(005E23F8, Auto_005E23F8, DECOMP_LEAF)
DECOMP_EXPORT(005E2408, Auto_005E2408, DECOMP_LEAF)
DECOMP_EXPORT(005E2418, Auto_005E2418, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E2420, Auto_005E2420, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E2480, Auto_005E2480, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E2488, Auto_005E2488, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E2C10, Auto_005E2C10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E3AC8, Auto_005E3AC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E3AD0, Auto_005E3AD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E3AD8, Auto_005E3AD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E3B30, Auto_005E3B30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005E3B38, Auto_005E3B38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005EA528, Auto_005EA528, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005EA530, Auto_005EA530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005EA538, Auto_005EA538, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005ECBB8, Auto_005ECBB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005ECBC8, Auto_005ECBC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005ECBD0, Auto_005ECBD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(005ECCB8, Auto_005ECCB8, DECOMP_LEAF)
DECOMP_EXPORT(005ECD00, Auto_005ECD00, DECOMP_LEAF)
DECOMP_EXPORT(00602748, Auto_00602748, DECOMP_LEAF)
DECOMP_EXPORT(00602988, Auto_00602988, DECOMP_LEAF)
DECOMP_EXPORT(006029B8, Auto_006029B8, DECOMP_LEAF)
DECOMP_EXPORT(006030C8, Auto_006030C8, DECOMP_LEAF)
DECOMP_EXPORT(00604448, Auto_00604448, DECOMP_LEAF)
