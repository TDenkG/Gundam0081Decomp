// auto_00190000.cpp -- functions 0x00190000-0x00210000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint8_t Auto_00192E20(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 2))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xf4)))) <= 0.0)));
    }
    return 0;
}

void Auto_00192E68()
{
    return;
}

void Auto_00192E6C()
{
    return;
}

uint8_t Auto_00192E70(uint64_t param_1, int32_t param_2)
{
    return ((uint8_t)rd8(((uint32_t)((param_2 + 0x20)))));
}

void Auto_00192E78()
{
    return;
}

uint8_t Auto_00192E7C(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x20))))) == '\0'))
    {
        bVar1 = ((uint8_t)((rdf(0x00D79F30u) < rdf(((uint32_t)((param_1 + 0xf4)))))));
    }
    return bVar1;
}

void Auto_00193FA8(uint64_t param_1, uint32_t param_2)
{
    if (((((int32_t)rd32(param_2)) + 1) < 0xc))
    {
        wr32(param_2, (uint32_t)((((int32_t)rd32(param_2)) + 1)));
        return;
    }
    wr32(param_2, (uint32_t)(0));
    return;
}

void Auto_001944F0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D79FA0u)));
    puVar1 = ((uint32_t)(rd32(0x00D79F9Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(rd32(0x00D79F9Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00194508(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D79FA0u)));
    puVar1 = ((uint32_t)(rd32(0x00D79F9Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(rd32(0x00D79F9Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00194644(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D79FA0u)));
    puVar1 = ((uint32_t)(rd32(0x00D79F9Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(rd32(0x00D79F9Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_0019465C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D79FA0u)));
    puVar1 = ((uint32_t)(rd32(0x00D79F9Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(rd32(0x00D79F9Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint8_t Auto_00194674(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xe0)))) <= rdf(((uint32_t)((param_1 + 0xdc)))))));
    }
    return 0;
}

void Auto_001946B4()
{
    return;
}

void Auto_001946B8()
{
    return;
}

void Auto_001946BC()
{
    return;
}

void Auto_001946C0()
{
    return;
}

void Auto_00194F30(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D79FF8u)));
    return;
}

void Auto_00194F3C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D79FF8u)));
    return;
}

uint32_t Auto_00195800(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))) & 0x3f) == 0))
    {
        uVar1 = ((uint32_t)(((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) & 0xc0) - 1) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}

void Auto_0019648C()
{
    return;
}

void Auto_00198F18(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x20));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 1);
        wr8(((uint32_t)((iVar1 + 4))), (uint8_t)(((uint8_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_00198F40(int32_t param_1, int32_t param_2)
{
    wr8(((uint32_t)(((param_1 + param_2) + 4))), (uint8_t)(((uint8_t)(0))));
    return;
}


void Auto_0019922C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A16Cu)));
    return;
}

void Auto_001995D4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A16Cu)));
    return;
}

void Auto_00199C18(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    return;
}

void Auto_00199CFC()
{
    return;
}

void Auto_00199D00(double param_1, double param_2, int32_t param_3, int32_t param_4)
{
    int32_t iVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(rdf(0x00D7A1D0u)));
    iVar1 = ((param_4 * 4) + 0x2d0);
    wrf(((uint32_t)(((param_3 + (param_4 * 4)) + 0x290))), (float)(((float)(param_1))));
    if ((dVar2 <= param_2))
    {
        wrf(((uint32_t)((param_3 + iVar1))), (float)(((float)(param_2))));
        return;
    }
    wrf(((uint32_t)((param_3 + iVar1))), (float)(((float)(param_1))));
    return;
}

void Auto_00199D3C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 800))), (float)(((float)(param_1))));
    return;
}

void Auto_00199D44(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x328))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x324))), (float)(((float)(param_1))));
    return;
}

void Auto_00199D50(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x330))), (uint32_t)(param_3));
    return;
}

int32_t Auto_00199D64(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x330)))))));
}

void Auto_00199D7C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)(param_2));
    return;
}

int32_t Auto_00199D84(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x348)))))));
}

void Auto_0019A2D4()
{
    return;
}

void Auto_0019A2D8()
{
    return;
}

uint32_t Auto_0019B53C(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((((param_2 * 0x20) + param_1) + 0x18)));
}

uint64_t Auto_0019B550(int32_t param_1, int32_t param_2)
{
    return ((-(((uint64_t)(((uint8_t)rd8(((uint32_t)(((param_1 + (param_2 * 0x20)) + 0x18))))))))) >> 0x3f);
}

void Auto_0019B570(double param_1, int32_t param_2, int32_t param_3)
{
    wrf(((uint32_t)(((param_2 + (param_3 * 4)) + 0x200))), (float)(((float)(param_1))));
    return;
}

double Auto_0019B584(int32_t param_1, int32_t param_2)
{
    return ((double)(rdf(((uint32_t)(((param_1 + (param_2 * 4)) + 0x200))))));
}

void Auto_0019B598(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1f8))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0019B5A0(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0x21))
    {
        return ((uint32_t)((param_1 + 0x1d8)));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_0019B5C0(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0x21))
    {
        return ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x1d8))))))))) >> 0x3f)));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_0019C468()
{
    return ((uint32_t)(rd32(0x00D7A288u)));
}

uint32_t Auto_0019C470(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xe4)))));
}

uint32_t Auto_0019C478(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xe4))))) + 0x1630)));
}

void Auto_0019C488(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0019C4B4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar5 = 0;
    lVar6 = ((int64_t)(0x18));
    lVar3 = ((int64_t)(0));
    do
    {
        iVar2 = (param_1 + iVar5);
        iVar5 = (iVar5 + 4);
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x18)))));
        uVar4 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        lVar3 = ((int64_t)((lVar3 + (((((uVar4 ^ uVar1) - uVar4) - 1) & 0xffffffffu) >> 0x1f))));
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return ((uint32_t)(((int32_t)(lVar3))));
}

uint32_t Auto_0019C4FC(int32_t param_1)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar5 = 0;
    lVar6 = ((int64_t)(0x18));
    lVar3 = ((int64_t)(0));
    do
    {
        iVar2 = (param_1 + iVar5);
        iVar5 = (iVar5 + 4);
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x18)))));
        uVar4 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        lVar3 = ((int64_t)((lVar3 + (((uVar4 - (uVar4 ^ uVar1)) & 0xffffffffu) >> 0x1f))));
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return ((uint32_t)(((int32_t)(lVar3))));
}

uint32_t Auto_0019C540(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    piVar2 = ((uint32_t)((param_1 + 0x18)));
    lVar4 = ((int64_t)(0x18));
    puVar3 = ((uint32_t)(rd32(0x00D7A290u)));
    do
    {
        iVar1 = ((int32_t)rd32(piVar2));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((1) * 4u)));
        if ((iVar1 == param_2))
        {
            return puVar3;
        }
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)(0x40)));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return ((uint32_t)(rd32(0x00D7A28Cu)));
}

uint32_t Auto_0019C5C8(uint64_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x86f0) + ((int32_t)rd32(((uint32_t)((rd32(0x00D7A288u) + 0x674))))))));
}

double Auto_0019C5F0()
{
    return ((double)(rdf(0x00D7A294u)));
}

int64_t Auto_0019C5F8()
{
    return ((int64_t)((ZEXT48(rd32(0x00D7A288u)) + 0x680)));
}

void Auto_0019E7A8(uint64_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint32_t puVar3 = 0;
    float fVar4 = 0;
    fVar4 = rdf(0x00D7A2A8u);
    puVar3 = ((uint32_t)(rd32(0x00D7A288u)));
    wrf(param_2, (float)((rdf(((uint32_t)((rd32(0x00D7A288u) + 0x1870)))) - rdf(((uint32_t)((rd32(0x00D7A288u) + 0x18b0)))))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)((rdf(((uint32_t)((puVar3) + (uint32_t)(0x1874)))) - rdf(((uint32_t)((puVar3) + (uint32_t)(0x18b4)))))));
    fVar1 = rdf(((uint32_t)((puVar3) + (uint32_t)(0x18b8))));
    fVar2 = rdf(((uint32_t)((puVar3) + (uint32_t)(0x1878))));
    wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(fVar4));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)((fVar2 - fVar1)));
    return;
}

uint32_t Auto_0019EC14(uint64_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((rd32(0x00D7A288u) + 0x16b4))))) >> 1) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((rd32(0x00D7A288u) + 0x16bc))))) >> 1) & 1);
}

void Auto_001A312C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_001A3134(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_1 + (param_2 * 0x20)) + 4)));
}

uint64_t Auto_001A3148(int32_t param_1, int32_t param_2)
{
    return ((-(((uint64_t)(((uint8_t)rd8(((uint32_t)(((param_1 + (param_2 * 0x20)) + 4))))))))) >> 0x3f);
}

void Auto_001A34F0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A39Cu)));
    return;
}

void Auto_001A34FC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A39Cu)));
    return;
}

void Auto_001A3E24(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

void Auto_001A3E2C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    return;
}

void Auto_001A3E34(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    return;
}

void Auto_001A3E3C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_001A3E44(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

void Auto_001A3E4C(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x20))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x18))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x1c))), (float)(((float)(param_2))));
    return;
}

void Auto_001A3E5C(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x5c))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x58))), (float)(((float)(param_1))));
    return;
}

void Auto_001A3F68(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A3ECu)));
    return;
}

void Auto_001A3F74(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A3ECu)));
    return;
}

void Auto_001A4068()
{
    return;
}

void Auto_001A406C()
{
    return;
}

void Auto_001A4F5C(double param_1, int32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_2 + 0x29a0))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_2 + 0x29a4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x29a8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x29ac))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    wrf(((uint32_t)((param_2 + 0x29bc))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x29b0))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001A5A68(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xf))), (uint8_t)(param_2));
    return;
}

void Auto_001A5A70(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001A5A7C(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x17f0))), (uint8_t)(param_2));
    return;
}

void Auto_001A5ABC(double param_1, int32_t param_2, uint8_t param_3)
{
    wrf(((uint32_t)((param_2 + 0x1e44))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x10))), (uint8_t)(param_3));
    return;
}

void Auto_001A8820()
{
    return;
}

void Auto_001A9334(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001A9340(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xf))), (uint8_t)(param_2));
    return;
}

void Auto_001A9348(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x111))), (uint8_t)(param_2));
    return;
}

void Auto_001A9350(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x112))), (uint8_t)(param_2));
    return;
}

void Auto_001A9358(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x114))), (uint8_t)(param_2));
    return;
}

void Auto_001A9360(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xe))), (uint8_t)(param_2));
    return;
}

void Auto_001A93BC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x134))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x138))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_001AA35C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A574u)));
    return;
}

void Auto_001AA368(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A574u)));
    return;
}

void Auto_001AA3A4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A574u)));
    return;
}

void Auto_001AA3B0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A574u)));
    return;
}

void Auto_001AA3BC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A578u)));
    return;
}

void Auto_001AA3C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A578u)));
    return;
}

void Auto_001AA404(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A578u)));
    return;
}

void Auto_001AA410(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A578u)));
    return;
}

void Auto_001AA41C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xe20))), (uint32_t)(((uint32_t)(0))));
    return;
}




void Auto_001AB988(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x105))), (uint8_t)(param_2));
    return;
}

uint32_t Auto_001AB990(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xe4)));
}

uint32_t Auto_001AB99C(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))) & 1);
}

void Auto_001ABB54(int32_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x16f4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xb0)))))));
    return;
}

void Auto_001ABB60(int32_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x16f4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x78)))))));
    return;
}

uint8_t Auto_001ABB6C(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14e0))))) != 0))
    {
        bVar1 = ((uint8_t)((((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14e0))))) + 4))))) ^ 1)));
    }
    return bVar1;
}

double Auto_001ABB90(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x16f0))))));
}


uint8_t Auto_001ABD8C(int32_t param_1)
{
    return ((uint8_t)((rdf(0x00D7A5D4u) < rdf(((uint32_t)((param_1 + 0x16e8)))))));
}



uint32_t Auto_001ABE2C(int32_t param_1, int32_t param_2, int32_t param_3)
{
    if ((param_3 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 0x748))))) >> 5) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 0x750))))) >> 5) & 1);
}

uint32_t Auto_001ABE70(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == 1))
        {
            return ((uint32_t)(1));
        }
        uVar1 = ((uint32_t)(0));
    }
    return uVar1;
}

uint32_t Auto_001ABE9C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) ^ 2);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_001ABEC0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) ^ 4);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_001ABEE4(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) != ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))
    {
        return ((uint32_t)(0));
    }
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_2 + 4))))) & 0xffffff);
    if ((uVar1 != 0x11))
    {
        if ((uVar1 == 0x12))
        {
            return ((uint32_t)(1));
        }
        uVar2 = ((uint32_t)(0));
    }
    return uVar2;
}

void Auto_001ABF30(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x104))))) == '\0'))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x114)))));
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x450)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x454)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x458)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x45c)))))));
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x114)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x490)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x494)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x498)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x49c)))))));
    return;
}


uint32_t Auto_001ABFA8(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))) >> 0xe) & 1);
}

uint32_t Auto_001ABFB4(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    uint32_t uVar1 = 0;
    if ((param_3 == 0))
    {
        param_2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))) & param_2);
        uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
        return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
    }
    param_2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x154))))) & param_2);
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint32_t Auto_001AC128(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    uint32_t uVar1 = 0;
    if ((param_3 == 0))
    {
        param_2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x3b0))))) & param_2);
        uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
        return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
    }
    param_2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x3b8))))) & param_2);
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint32_t Auto_001AC174(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    uint32_t uVar1 = 0;
    if ((param_3 == 0))
    {
        param_2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x218))))) & param_2);
        uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
        return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
    }
    param_2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x220))))) & param_2);
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint32_t Auto_001AC3FC(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14c8))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x14c8))))) + (param_2 * 4)) + 0x28)))));
    }
    return uVar1;
}

uint32_t Auto_001ACB2C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14ec)))));
}

uint32_t Auto_001ACBC4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14e8)))));
}

uint32_t Auto_001AD060(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    uint32_t uVar1 = 0;
    if ((param_3 == 0))
    {
        param_2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x2e4))))) & param_2);
        uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
        return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
    }
    param_2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x2ec))))) & param_2);
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

double Auto_001AD4A8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14c4))))) + 0xc))))));
}

void Auto_001AD4B4()
{
    return;
}

void Auto_001AD4B8()
{
    return;
}

void Auto_001AD4BC(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(0x10));
    do
    {
        iVar1 = (param_2 + iVar3);
        iVar2 = (param_1 + iVar3);
        iVar3 = (iVar3 + 4);
        wr32(((uint32_t)((iVar2 + 200))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x2d0)))))));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return;
}

void Auto_001AD4EC(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    fVar3 = rdf(0x00D7A5ECu);
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x68)))))))));
    fVar4 = rdf(0x00D7A5FCu);
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x6a)))))))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x6c)))))))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x6e)))))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x70)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))));
    wrf(((uint32_t)((param_1 + 0x90))), (float)(((((float)((uVar1 >> 0x10))) * fVar3) * fVar4)));
    wrf(((uint32_t)((param_1 + 0x94))), (float)(((((float)((uVar1 & 0xffff))) * fVar3) * fVar4)));
    wrf(((uint32_t)((param_1 + 0x98))), (float)(((((float)((uVar2 >> 0x10))) * fVar3) * fVar4)));
    wrf(((uint32_t)((param_1 + 0x9c))), (float)(((((float)((uVar2 & 0xffff))) * fVar3) * fVar4)));
    return;
}

void Auto_001B10D0(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    param_3 = (param_3 * 0x10);
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_3) + 0x120)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_3) + 0x124)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_3) + 0x128)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + param_3) + 300)))))));
    return;
}

void Auto_001B1118(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x17c0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x17c4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x17c8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x17cc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

uint32_t Auto_001B1870(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))) >> 6) & 1);
}

uint32_t Auto_001B187C(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))) >> 5) & 1);
}

uint32_t Auto_001B1888(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))) >> 3) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x154))))) >> 3) & 1);
}

uint32_t Auto_001B18AC(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))) >> 4) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x154))))) >> 4) & 1);
}

uint32_t Auto_001B18F8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x15e0))))) ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x16fc))))));
    uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x15e0))))) != 0xffffffffu))
    {
        uVar3 = ((uint32_t)((((uVar2 - (uVar2 ^ uVar1)) & 0xffffffffu) >> 0x1f)));
    }
    return uVar3;
}

uint32_t Auto_001B1C80(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14c8))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14c8))))) + 0x1020)))));
    }
    return uVar1;
}

uint8_t Auto_001B2304(int32_t param_1)
{
    return ((uint8_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 0xffffff) < 0x10)));
}

double Auto_001B2324(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14c4))))) + 0x10))))));
}

void Auto_001B6B74()
{
    return;
}

uint32_t Auto_001B6BE0(int32_t param_1, int32_t param_2)
{
    if ((param_2 < 0xf0))
    {
        return ((uint32_t)((((param_2 * 0xc) + param_1) + 0x14)));
    }
    return ((uint32_t)((param_1 + 0x14)));
}

uint32_t Auto_001B6C28()
{
    return ((uint32_t)(rd32(0x00D7A710u)));
}

uint32_t Auto_001B6C30(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_1 < 0xf0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D7A710u) + (param_1 * 4))))));
    }
    return uVar1;
}

void Auto_001B93E0()
{
    return;
}

uint8_t Auto_001B9428(int32_t param_1, int32_t param_2, int32_t param_3)
{
    if ((((param_3 == 0) || ((((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 0x3b0))))) & 2) == 0)) || ((((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x3a4))))) & 4) != 0)))
    {
        return ((uint8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x360)))));
    }
    return ((uint8_t)(0));
}

uint32_t Auto_001B9500(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    if ((param_2 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x358)))));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x35c)))));
    }
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)((((~(((uint64_t)(((uint32_t)rd32(((uint32_t)((((((int32_t)(((param_3 & 0xffffffffu) << 4))) - ((int32_t)(((param_3 & 0xffffffffu) << 2)))) + iVar1) + 8))))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar2;
}

int32_t Auto_001B9548(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x364)))))));
}

int32_t Auto_001B9564(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x364)))))));
}

uint8_t Auto_001B9580(double param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    int32_t iVar1 = 0;
    iVar1 = ((param_2 + (param_3 * 4)) + 0x360);
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) == param_4) && (((double)(rdf(((uint32_t)(((param_2 + (param_3 * 4)) + 0x37c)))))) < param_1)))
    {
        return ((uint8_t)((param_1 <= ((double)(rdf(((uint32_t)((iVar1 + 0xc)))))))));
    }
    return 0;
}

uint32_t Auto_001B95E4()
{
    return ((uint32_t)(rd32(0x00D7AB08u)));
}

uint64_t Auto_001B95EC(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x364))))))) ^ 0x3b);
    uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
    return (((((((uVar2 ^ uVar1) - uVar2) - 1) & 0xffffffffu) >> 0x14) & 0x800) | ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xb78))))))));
}

uint32_t Auto_001BD654(int32_t param_1, int32_t param_2)
{
    return (((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 0x3b8))))) & 1);
}

int32_t Auto_001C0444(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 2))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0x34)))));
    }
    return ((int32_t)(uVar1));
}

void Auto_001C0470(int32_t param_1, uint32_t param_2, uint32_t param_3, uint8_t param_4)
{
    int32_t iVar1 = 0;
    if ((param_2 < 2))
    {
        iVar1 = ((int32_t)(((param_1 + param_2) + 0x1e0)));
        wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x1e8))), (uint32_t)(param_3));
        wr8(((uint32_t)((iVar1 + 3))), (uint8_t)(param_4));
        wr8(((uint32_t)((iVar1 + 1))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    return;
}

int32_t Auto_001C04AC(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_2 < 2))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0x38)))));
    }
    return ((int32_t)(uVar1));
}

int32_t Auto_001C0524(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_2 < 2))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0x60)))));
    }
    return ((int32_t)(uVar1));
}

uint8_t Auto_001C05A0(int32_t param_1, uint32_t param_2)
{
    if ((param_2 < 2))
    {
        return ((uint8_t)((rdf(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0x1c)))) != 0.0)));
    }
    return 0;
}

void Auto_001C0624(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    wr32(((uint32_t)((param_1 + 0x1fc))), (uint32_t)(param_5));
    wr32(((uint32_t)((param_1 + 0x1f0))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x1f8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 500))), (uint32_t)(param_4));
    return;
}

void Auto_001C0638(int32_t param_1, uint32_t param_2, uint8_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    wr8(((uint32_t)((param_1 + 0x204))), (uint8_t)(param_3));
    wr8(((uint32_t)((param_1 + 0x202))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x210))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x214))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x218))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_001C0664(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x203))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001C0670(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x221))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001C06BC(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x241))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001C0700(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x261))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001C0740(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x281))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint8_t Auto_001C0CE0(int32_t param_1, uint32_t param_2)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_2 < 2))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0xed)))));
    }
    return uVar1;
}

uint32_t Auto_001C0D0C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xed))))) == '\0'))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x1d9))))))))) >> 0x3f)));
    }
    return uVar1;
}

uint32_t Auto_001C0D30(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uVar2 = ((uint32_t)(0));
    if ((param_2 < 2))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0xc)))));
        uVar3 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar2 = ((uint32_t)((((uVar3 - (uVar3 ^ uVar1)) & 0xffffffffu) >> 0x1f)));
    }
    return uVar2;
}

uint32_t Auto_001C0D68(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf8))))))) >> 0x1f)));
        uVar1 = (((uint32_t)(((uVar2 - (uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0xf8))))))) >> 0x1f))) & 1);
    }
    return uVar1;
}

uint8_t Auto_001C0D94(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((param_2 < 2))
    {
        return ((uint8_t)((((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0x3c))))) <= param_3)));
    }
    return 0;
}

void Auto_001C251C()
{
    return;
}

void Auto_001C2520(double param_1, double param_2, double param_3, uint64_t param_4, uint32_t param_5)
{
    wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(((float)(param_3))));
    wrf(param_5, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    return;
}

void Auto_001C2530()
{
    return;
}

void Auto_001C2638(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_001C2654(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D7AFFCu)));
    puVar3 = ((uint32_t)(rd32(0x00D7AFF8u)));
    puVar2 = ((uint32_t)(rd32(0x00D7AFF4u)));
    puVar1 = ((uint32_t)(rd32(0x00D7AFF0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x32) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    return;
}

void Auto_001C2A00(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D7AFFCu)));
    puVar3 = ((uint32_t)(rd32(0x00D7AFF8u)));
    puVar2 = ((uint32_t)(rd32(0x00D7AFF4u)));
    puVar1 = ((uint32_t)(rd32(0x00D7AFF0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x32) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)rd32(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    return;
}

uint32_t Auto_001C8884(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) < 2))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)(1));
}

uint32_t Auto_001C88A8(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    iVar4 = (param_1 + 0x20);
    piVar3 = ((uint32_t)((param_1 + 0x28)));
    lVar5 = ((int64_t)(0x10));
    while (1)
    {
        iVar1 = ((int32_t)rd32(piVar3));
        piVar2 = ((uint32_t)((piVar3) + (uint32_t)(((-(1))) * 4u)));
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((600) * 4u)));
        if (((iVar1 != (-(1))) && (((int32_t)rd32(piVar2)) == param_2)))
        {
            break;
        }
        iVar4 = (iVar4 + 0x960);
        lVar5 = (lVar5 + (-(1)));
        if ((lVar5 == 0))
        {
            return ((uint32_t)(0));
        }
    }
    return ((uint32_t)(iVar4));
}

void Auto_001C88FC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_001C8908(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + (param_2 * 0xb50));
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) != (-(1))))
    {
        iVar1 = iVar2;
    }
    return ((uint32_t)(iVar1));
}

int32_t Auto_001C8980(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    piVar3 = ((uint32_t)((param_1 + 0x28)));
    iVar4 = 0;
    lVar5 = ((int64_t)(0x10));
    while (1)
    {
        iVar1 = ((int32_t)rd32(piVar3));
        piVar2 = ((uint32_t)((piVar3) + (uint32_t)(((-(1))) * 4u)));
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((600) * 4u)));
        if (((iVar1 != (-(1))) && (((int32_t)rd32(piVar2)) == param_2)))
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

void Auto_001CD44C(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    puVar3 = ((uint32_t)((param_1 + 0x14)));
    lVar4 = ((int64_t)(0xe));
    iVar2 = 0;
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    iVar1 = param_1;
    do
    {
        wr32(puVar3, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar3) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar3) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)((iVar1 + 0xbc))), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)(((param_1 + iVar2) + 0x27c))), (uint8_t)(((uint8_t)(0))));
        iVar2 = (iVar2 + 1);
        iVar1 = (iVar1 + 0x20);
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    iVar1 = 0;
    lVar4 = ((int64_t)(0xc));
    wr8(((uint32_t)((param_1 + 0x28d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x28a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x28b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x28c))), (uint8_t)(((uint8_t)(0))));
    do
    {
        iVar2 = (iVar1 + param_1);
        iVar1 = (iVar1 + 1);
        wr8(((uint32_t)((iVar2 + 0x28e))), (uint8_t)(((uint8_t)(0))));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    iVar1 = 0;
    lVar4 = ((int64_t)(0x23));
    do
    {
        iVar2 = (iVar1 + param_1);
        iVar1 = (iVar1 + 1);
        wr8(((uint32_t)((iVar2 + 0x2bd))), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((iVar2 + 0x29a))), (uint8_t)(((uint8_t)(0))));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return;
}

uint32_t Auto_001CD510(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    uVar1 = ((uint32_t)(0));
    lVar5 = ((int64_t)(0xe));
    uVar2 = ((uint32_t)(0));
    iVar4 = param_1;
    do
    {
        if (((param_2 != 0) || (((int8_t)rd8(((uint32_t)(((param_1 + uVar2) + 0x27c))))) == '\0')))
        {
            uVar3 = ((uint32_t)(0));
            if ((((int32_t)rd32(((uint32_t)((iVar4 + 0x14))))) != 0))
            {
                uVar3 = ((uint32_t)((1 << (uVar2 & 0x3f))));
            }
            uVar1 = (uVar1 | uVar3);
        }
        uVar2 = (uVar2 + 1);
        lVar5 = (lVar5 + (-(1)));
        iVar4 = (iVar4 + 4);
    }
    while ((lVar5 != 0));
    uVar2 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    }
    return ((uVar1 | uVar2) | ((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))));
}

uint32_t Auto_001CD6A4(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((param_2 * 4) + 0x2e0);
    if ((((int32_t)rd32(((uint32_t)((param_1 + iVar1))))) == 0))
    {
        iVar1 = ((param_2 * 4) + 0x620);
    }
    return ((uint32_t)((param_1 + iVar1)));
}

uint32_t Auto_001D0BA8(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) < 2))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)(1));
}

uint32_t Auto_001D0BCC(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    iVar4 = (param_1 + 0x20);
    piVar3 = ((uint32_t)((param_1 + 0x28)));
    lVar5 = ((int64_t)(0x20));
    while (1)
    {
        iVar1 = ((int32_t)rd32(piVar3));
        piVar2 = ((uint32_t)((piVar3) + (uint32_t)(((-(1))) * 4u)));
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((0x2b) * 4u)));
        if (((iVar1 != (-(1))) && (((int32_t)rd32(piVar2)) == param_2)))
        {
            break;
        }
        iVar4 = (iVar4 + 0xac);
        lVar5 = (lVar5 + (-(1)));
        if ((lVar5 == 0))
        {
            return ((uint32_t)(0));
        }
    }
    return ((uint32_t)(iVar4));
}

void Auto_001D0C24(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_001D0C30(int32_t param_1, uint32_t param_2)
{
    return (((param_2 * 0x100) + ((param_2 & 0x3ffffff) * (-(0x40)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))));
}

int32_t Auto_001D0CF4(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    piVar1 = ((uint32_t)((param_1 + 0x28)));
    lVar3 = ((int64_t)(0x20));
    iVar2 = 0;
    while ((((((int32_t)rd32(piVar1)) == (-(1))) || (((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)((-(1))) * 4u)))) != param_2)) || ((param_3 == 0) && (((int8_t)rd8(((uint32_t)((piVar1) + (uint32_t)((0x17) * 4u))))) != '\0'))))
    {
        iVar2 = (iVar2 + 1);
        piVar1 = ((uint32_t)((piVar1) + (uint32_t)((0x2b) * 4u)));
        lVar3 = (lVar3 + (-(1)));
        if ((lVar3 == 0))
        {
            return (-(1));
        }
    }
    return iVar2;
}

void Auto_001D4374(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x6a))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x24))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 100))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x44))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x65))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x66))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x67))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x68))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x69))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_001D43C4(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = rd32(((uint32_t)((param_1 + 0x88))));
    if ((((uint32_t)rd32(puVar4)) == 0))
    {
        puVar4 = rd32(((uint32_t)((param_1 + 0xa8))));
    }
    puVar3 = rd32(((uint32_t)((param_1 + 0x84))));
    uVar2 = ((uint32_t)((((int32_t)(((uint32_t)rd32(puVar4)))) >> 0x1f)));
    uVar1 = ((uint32_t)rd32(puVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)((((uint32_t)(puVar4)) & (((int32_t)((uVar2 - (uVar2 ^ ((uint32_t)rd32(puVar4)))))) >> 0x1f))));
    if ((uVar1 == 0))
    {
        puVar3 = rd32(((uint32_t)((param_1 + 0xa4))));
    }
    puVar4 = rd32(((uint32_t)((param_1 + 0x80))));
    uVar2 = ((uint32_t)((((int32_t)(((uint32_t)rd32(puVar3)))) >> 0x1f)));
    uVar1 = ((uint32_t)rd32(puVar4));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)((((uint32_t)(puVar3)) & (((int32_t)((uVar2 - (uVar2 ^ ((uint32_t)rd32(puVar3)))))) >> 0x1f))));
    if ((uVar1 == 0))
    {
        puVar4 = rd32(((uint32_t)((param_1 + 0xa0))));
    }
    uVar2 = ((uint32_t)((((int32_t)(((uint32_t)rd32(puVar4)))) >> 0x1f)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6c)))));
    wr32(param_2, (uint32_t)((((uint32_t)(puVar4)) & (((int32_t)((uVar2 - (uVar2 ^ ((uint32_t)rd32(puVar4)))))) >> 0x1f))));
    if ((uVar1 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x8c)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x90)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
        return;
    }
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(uVar2));
    return;
}

void Auto_001D449C(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001D44D4(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001D45C4()
{
    return;
}

void Auto_001D45C8()
{
    return;
}

uint8_t Auto_001D45CC(uint32_t param_1)
{
    if ((((((int32_t)rd32(param_1)) == 0) && (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == 0)) && (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) == 0)))
    {
        return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) == 0)));
    }
    return 0;
}

void Auto_001D5498()
{
    return;
}

void Auto_001D549C(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x18));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_001D55F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B660u)));
    return;
}

void Auto_001D5704(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B660u)));
    return;
}

uint32_t Auto_001D5740(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((uint32_t)rd32(((uint32_t)((param_1 + 0x914)))));
    }
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x918)))));
}

uint32_t Auto_001D5760(int32_t param_1, int32_t param_2)
{
    uint64_t uVar1 = 0;
    if ((param_2 == 0))
    {
        uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x914))))))) >> 0x1f)));
        return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x914))))))) & 0xffffffffu) >> 0x1f)))));
    }
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x918))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x918))))))) & 0xffffffffu) >> 0x1f)))));
}

void Auto_001DD998(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x20));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 1);
        wr8(((uint32_t)((iVar1 + 4))), (uint8_t)(((uint8_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

int8_t Auto_001DFAB4(int32_t param_1, uint64_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = (((int32_t)(((param_2 & 0xffffffffu) << 5))) + ((int32_t)(((param_2 & 0xffffffffu) << 7))));
    return ((int8_t)(((rdf(0x00D7B7B4u) <= rdf(((uint32_t)(((param_1 + iVar1) + 100))))) + (rdf(0x00D7B7B4u) <= rdf(((uint32_t)(((param_1 + iVar1) + 0x14))))))));
}

void Auto_001E0030(int32_t param_1, int32_t param_2)
{
    if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x14))))) + 0x54))))) & 0x10) == 0))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x74))))) == 0))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0xd9))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001E0060()
{
    return;
}

void Auto_001E0064()
{
    return;
}

void Auto_001E0068(int32_t param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_1 + 0xdc))), (float)((rdf(((uint32_t)((param_1 + 0xdc)))) + rdf(((uint32_t)((param_2 + 4)))))));
    return;
}

void Auto_001E007C()
{
    return;
}

void Auto_001E0080()
{
    return;
}


void Auto_001E4258(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

uint8_t Auto_001E4260(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x5fc)))));
}

uint8_t Auto_001E43C8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x520)))));
}

void Auto_001E43D0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B938u)));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7B938u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x26))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x25))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_001E4438()
{
    return;
}

void Auto_001E443C()
{
    return;
}

void Auto_001E4440(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}


uint8_t Auto_001E44A8(int32_t param_1)
{
    return ((uint8_t)((rdf(0x00D7B930u) < rdf(((uint32_t)((param_1 + 0x28)))))));
}

void Auto_001E4534(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(param_2));
    return;
}

uint8_t Auto_001E453C(uint32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(param_1)) != 0))
    {
        bVar1 = ((uint8_t)((rdf(0x00D7B930u) < rdf(((uint32_t)((((int32_t)rd32(param_1)) + 0x580)))))));
    }
    return bVar1;
}

void Auto_001E462C()
{
    return;
}

void Auto_001E4630()
{
    return;
}

uint32_t Auto_001E466C(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xd30)));
}

uint32_t Auto_001E4678(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xd40)));
}

void Auto_001E781C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B938u)));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7B938u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x26))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x25))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint8_t Auto_001EE040(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x50)))));
}

uint32_t Auto_001EE048(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x60)));
}

uint32_t Auto_001EE054(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x70)));
}

void Auto_001EE060(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001EE06C()
{
    return;
}

void Auto_001EECF8(int32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BA9Cu)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(rd32(0x00D7BAA8u)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_001EED10(int32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BA98u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(rd32(0x00D7BAA4u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_001EED28(int32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BA98u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(rd32(0x00D7BAA4u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_001EED40(int32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BA9Cu)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(rd32(0x00D7BAA8u)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_001EED58(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    if ((uVar1 < 8))
    {
        iVar2 = ((int32_t)((param_1 + (uVar1 * 0x18))));
        wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(param_3));
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))));
        wr8(((uint32_t)(((param_1 + (uVar1 * 0x18)) + 0x18))), (uint8_t)(((uint8_t)(1))));
        if ((((int32_t)(uVar1)) < (iVar3 + (-(1)))))
        {
            wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(((uint32_t)(1))));
        }
        if ((0 < ((int32_t)(uVar1))))
        {
            uVar4 = ((uint64_t)(uVar1));
            iVar3 = 0;
            do
            {
                iVar2 = (iVar3 + param_1);
                iVar3 = (iVar3 + 0x18);
                wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(((uint32_t)(1))));
                uVar4 = (uVar4 - 1);
            }
            while ((uVar4 != 0));
        }
    }
    wr32(param_2, (uint32_t)(0xffffffffu));
    return;
}

void Auto_001EF80C()
{
    return;
}

void Auto_001EF810()
{
    return;
}

void Auto_001EF814(double param_1, uint32_t param_2)
{
    wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(((float)(param_1))));
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (float)(((float)(0.0))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(0.0))));
    wrf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (float)(((float)(0.0))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(param_1))));
    return;
}

void Auto_001EF86C(double param_1, uint32_t param_2, uint64_t param_3, int32_t param_4)
{
    if ((param_4 < 1))
    {
        return;
    }
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))));
    wrf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (float)(((float)(0.0))));
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)((param_1 - ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))))))));
    wrf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (float)(((float)(((int64_t)(param_4))))));
    return;
}

void Auto_001EF95C(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001EF970(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001EF984()
{
    return;
}

void Auto_001EF988()
{
    return;
}

void Auto_001EF98C(double param_1, uint32_t param_2)
{
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(param_1))));
    wrf(param_2, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(0.0))));
    return;
}

void Auto_001EFA38(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(0xffffffffu));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001EFA54(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(0xffffffffu));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001EFA70()
{
    return;
}

void Auto_001EFA74()
{
    return;
}

void Auto_001EFA78(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(0xffffffffu));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001EFA94(uint32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(param_2));
    wr8(param_1, (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001EFAA4()
{
    return;
}

void Auto_001EFAA8()
{
    return;
}

void Auto_001F01E8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BB24u)));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001F0294(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BB24u)));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_001F1668(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t piVar3 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D7BB90u))))) < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D7BB90u))))) == param_1)))
    {
        uVar2 = ((uint32_t)(0));
    }
    else
    {
        uVar2 = ((uint32_t)(0));
        piVar3 = ((uint32_t)(rd32(0x00D7BB8Cu)));
        do
        {
            uVar2 = (uVar2 + 1);
            iVar1 = ((int32_t)rd32(piVar3));
            if ((iVar1 < 0))
            {
                break;
            }
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((7) * 4u)));
        }
        while ((iVar1 != param_1));
    }
    return ((uint32_t)(((rd32(0x00D7BB90u) + (uVar2 * 0x20)) + ((uVar2 & 0x3fffffff) * (-(4))))));
}

uint8_t Auto_001F18C4(int32_t param_1)
{
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x4c))))) == '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0x4d))))) == '\0')))
    {
        return ((uint8_t)rd8(((uint32_t)((param_1 + 0x4e)))));
    }
    return ((uint8_t)(1));
}

void Auto_001F200C(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))));
    return;
}

uint32_t Auto_001F2708(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xc0)));
}

double Auto_001F2714(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x6c))))));
}

void Auto_001F371C(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001F373C(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001F375C(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001F377C(double param_1, int32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_2 + 0x10))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    wrf(((uint32_t)((param_2 + 0x68))), (float)(((float)(param_1))));
    return;
}

void Auto_001F5280()
{
    return;
}

void Auto_001F5284()
{
    return;
}

void Auto_001F6414()
{
    return;
}

uint64_t Auto_001F6680(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x29))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))) | 4)));
    wr8(((uint32_t)((param_1 + 0x2a))), (uint8_t)(((uint8_t)(0))));
    return ((uint64_t)(1));
}

uint64_t Auto_001F66A8(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x2a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1d))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x29))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))) & 0xfffffffbu)));
    return ((uint64_t)(1));
}

uint64_t Auto_001F66D8()
{
    return ((uint64_t)(1));
}

uint32_t Auto_001F67F4(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10c))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x10c)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f)))));
}

void Auto_001F6814()
{
    return;
}

void Auto_001FF4F4(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    lVar4 = ((int64_t)(4));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x78)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7c)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(param_2, (uint32_t)(uVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x80)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1c) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    iVar3 = 0;
    do
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x44)))));
        wr32(((uint32_t)(((((int32_t)(param_2)) + iVar3) + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x54)))))));
        wr32(((uint32_t)(((((int32_t)(param_2)) + iVar3) + 0x34))), (uint32_t)(uVar1));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar4 != 0));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 100)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x6c)))))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x15) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x18) * 4u)), (uint32_t)(uVar2));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))));
    lVar4 = ((int64_t)(0x12));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x16) * 4u)), (uint32_t)(uVar1));
    iVar3 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_2)) + iVar3) + 0x74))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar3 + param_1) + 0x88)))))));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar4 != 0));
    return;
}

void Auto_001FF834(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    lVar4 = ((int64_t)(0x10));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
    wr32(param_2, (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    iVar3 = 0;
    do
    {
        wr8(((uint32_t)(((((int32_t)(param_2)) + iVar3) + 0x2c))), (uint8_t)(((uint8_t)rd8(((uint32_t)(((iVar3 + param_1) + 0x3c)))))));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 1);
    }
    while ((lVar4 != 0));
    lVar4 = ((int64_t)(0x12));
    iVar3 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_2)) + iVar3) + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar3 + param_1) + 0x4c)))))));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar4 != 0));
    return;
}

uint32_t Auto_001FF9E8(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    if ((param_1 != param_2))
    {
        iVar3 = 0;
        lVar4 = ((int64_t)(0xc));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
        do
        {
            iVar1 = (param_2 + iVar3);
            iVar2 = (param_1 + iVar3);
            iVar3 = (iVar3 + 4);
            wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))));
            lVar4 = (lVar4 + (-(1)));
        }
        while ((lVar4 != 0));
    }
    return ((uint32_t)(param_1));
}

void Auto_001FFA34(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0xc));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_2)) + iVar1) + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar1) + 8)))))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}

void Auto_001FFA74(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0xc));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(param_2))));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((param_1 + iVar1) + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)(param_2)) + iVar1) + 4)))))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}

uint32_t Auto_001FFAE4(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    if ((param_1 == param_2))
    {
        return ((uint32_t)(param_1));
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 4)))));
    wr8(((uint32_t)((param_1 + 8))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 8)))))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(uVar1));
    return ((uint32_t)(param_1));
}

void Auto_001FFB08(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    wr8(((uint32_t)((param_2) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 8)))))));
    return;
}

void Auto_001FFB1C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr8(((uint32_t)((param_1 + 8))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)((1) * 4u)))))));
    return;
}

uint32_t Auto_001FFB60(int32_t param_1, int32_t param_2)
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uint16_t uVar3 = 0;
    uint16_t uVar4 = 0;
    uint16_t uVar5 = 0;
    uint16_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint32_t uVar9 = 0;
    if ((param_1 != param_2))
    {
        uVar7 = ((uint32_t)rd32(((uint32_t)((param_2 + 4)))));
        uVar8 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
        uVar9 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_2 + 0x10)))));
        uVar2 = ((uint8_t)rd8(((uint32_t)((param_2 + 0x11)))));
        uVar3 = ((uint16_t)rd16(((uint32_t)((param_2 + 0x12)))));
        uVar4 = ((uint16_t)rd16(((uint32_t)((param_2 + 0x14)))));
        uVar5 = ((uint16_t)rd16(((uint32_t)((param_2 + 0x18)))));
        uVar6 = ((uint16_t)rd16(((uint32_t)((param_2 + 0x16)))));
        wr16(((uint32_t)((param_1 + 0x1a))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x1a)))))));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(uVar7));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar8));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar9));
        wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(uVar1));
        wr8(((uint32_t)((param_1 + 0x11))), (uint8_t)(uVar2));
        wr16(((uint32_t)((param_1 + 0x12))), (uint16_t)(uVar3));
        wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(uVar4));
        wr16(((uint32_t)((param_1 + 0x16))), (uint16_t)(uVar6));
        wr16(((uint32_t)((param_1 + 0x18))), (uint16_t)(uVar5));
    }
    return ((uint32_t)(param_1));
}

void Auto_001FFBD0(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr8(((uint32_t)((param_2) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x10)))))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x1d))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x11)))))));
    wr16(((uint32_t)((((int32_t)(param_2)) + 0x1e))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x12)))))));
    wr16(((uint32_t)((param_2) + (uint32_t)((8) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x14)))))));
    wr16(((uint32_t)((((int32_t)(param_2)) + 0x22))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x16)))))));
    wr16(((uint32_t)((param_2) + (uint32_t)((9) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x18)))))));
    wr16(((uint32_t)((((int32_t)(param_2)) + 0x26))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x1a)))))));
    return;
}

void Auto_001FFC24(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)((7) * 4u)))))));
    wr8(((uint32_t)((param_1 + 0x11))), (uint8_t)(((uint8_t)rd8(((uint32_t)((((int32_t)(param_2)) + 0x1d)))))));
    wr16(((uint32_t)((param_1 + 0x12))), (uint16_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(param_2)) + 0x1e)))))));
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((8) * 4u)))))));
    wr16(((uint32_t)((param_1 + 0x16))), (uint16_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(param_2)) + 0x22)))))));
    wr16(((uint32_t)((param_1 + 0x18))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((9) * 4u)))))));
    wr16(((uint32_t)((param_1 + 0x1a))), (uint16_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(param_2)) + 0x26)))))));
    return;
}

void Auto_001FFCA8(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    return;
}

void Auto_001FFD18(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))))));
    return;
}

void Auto_001FFD88(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
    return;
}

void Auto_001FFDF4(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))))));
    return;
}

void Auto_001FFE60(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(8));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(4))), (uint16_t)(((uint16_t)(100))));
    wr16(((uint32_t)((param_1) + (uint32_t)(6))), (uint16_t)(((uint16_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)(0))));
    iVar1 = 0;
    do
    {
        wr8(((uint32_t)((param_1) + (uint32_t)((iVar1 + 0x14)) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)((iVar1 + 0xc)) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)((iVar1 + 0x24)) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1) + (uint32_t)((iVar1 + 0x1c)) * 1u)), (uint8_t)(((uint8_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 1);
    }
    while ((lVar2 != 0));
    return;
}

void Auto_001FFF5C()
{
    return;
}

void Auto_001FFF60(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x680))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x67c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x688))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x684)))))));
    return;
}

void Auto_001FFF78(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7BF30u)));
    if ((((double)(rdf(((uint32_t)((param_2 + 0xeb4)))))) == param_1))
    {
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0xccc)))));
    wrf(((uint32_t)((param_2 + 0xeb4))), (float)(((float)(param_1))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_2 + (iVar1 * 0x10)) + 0xcd0)))))));
    wr32(((uint32_t)((param_2 + 0xccc))), (uint32_t)((iVar1 + 1)));
    if (((iVar1 + 1) < 0x1e))
    {
        wr32(((uint32_t)(((param_2 + (((int32_t)rd32(((uint32_t)((param_2 + 0xccc))))) * 0x10)) + 0xcd0))), (uint32_t)(((uint32_t)(0))));
        param_2 = ((param_2 + (((int32_t)rd32(((uint32_t)((param_2 + 0xccc))))) * 0x10)) + 0xcd0);
        wrf(((uint32_t)((param_2 + 4))), (float)(((float)(param_1))));
        wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
        return;
    }
    wr32(((uint32_t)((param_2 + 0xccc))), (uint32_t)((iVar1 + (-(0x1d)))));
    wr32(((uint32_t)(((param_2 + (((int32_t)rd32(((uint32_t)((param_2 + 0xccc))))) * 0x10)) + 0xcd0))), (uint32_t)(((uint32_t)(0))));
    param_2 = ((param_2 + (((int32_t)rd32(((uint32_t)((param_2 + 0xccc))))) * 0x10)) + 0xcd0);
    wrf(((uint32_t)((param_2 + 4))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    return;
}

void Auto_00200038(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_2 + 0x17f4))))) + 1);
    wr32(((uint32_t)((param_2 + 0x17f4))), (uint32_t)(iVar1));
    if ((0x1d < iVar1))
    {
        iVar1 = 0;
        wr32(((uint32_t)((param_2 + 0x17f4))), (uint32_t)(((uint32_t)(0))));
    }
    wr32(((uint32_t)(((param_2 + (iVar1 * 0x10)) + 0x17f8))), (uint32_t)(((uint32_t)(0))));
    param_2 = ((param_2 + (((int32_t)rd32(((uint32_t)((param_2 + 0x17f4))))) * 0x10)) + 0x17f0);
    wrf(((uint32_t)((param_2 + 0xc))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    return;
}

void Auto_00200094(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x6c0))), (float)(((float)(param_1))));
    wr16(((uint32_t)((param_2 + 0x6be))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_2 + 0x6c8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x6c4)))))));
    wr16(((uint32_t)((param_2 + 0x6bc))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_002000B0(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_2 + 0x1464))))) + 1);
    wr32(((uint32_t)((param_2 + 0x1464))), (uint32_t)(iVar1));
    if ((0x1d < iVar1))
    {
        iVar1 = 0;
        wr32(((uint32_t)((param_2 + 0x1464))), (uint32_t)(((uint32_t)(0))));
    }
    param_2 = ((param_2 + (iVar1 * 0x10)) + 0x1460);
    wr16(((uint32_t)((param_2 + 10))), (uint16_t)(((uint16_t)(0))));
    wrf(((uint32_t)((param_2 + 0xc))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr16(((uint32_t)((param_2 + 8))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_002000FC(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_2 + 0x19d8))))) + 1);
    wr32(((uint32_t)((param_2 + 0x19d8))), (uint32_t)(iVar1));
    if ((0x1d < iVar1))
    {
        iVar1 = 0;
        wr32(((uint32_t)((param_2 + 0x19d8))), (uint32_t)(((uint32_t)(0))));
    }
    param_2 = ((param_2 + (iVar1 * 0x10)) + 0x19d0);
    wr16(((uint32_t)((param_2 + 0xe))), (uint16_t)(((uint16_t)(0))));
    wrf(((uint32_t)((param_2 + 0x10))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr16(((uint32_t)((param_2 + 0xc))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_00200148(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x6b0))), (float)(((float)(param_1))));
    wr16(((uint32_t)((param_2 + 0x6ae))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_2 + 0x6b8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x6b4)))))));
    wr16(((uint32_t)((param_2 + 0x6ac))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_00200164(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_2 + 0x1280))))) + 1);
    wr32(((uint32_t)((param_2 + 0x1280))), (uint32_t)(iVar1));
    if ((0x1d < iVar1))
    {
        iVar1 = 0;
        wr32(((uint32_t)((param_2 + 0x1280))), (uint32_t)(((uint32_t)(0))));
    }
    param_2 = ((param_2 + (iVar1 * 0x10)) + 0x1280);
    wr16(((uint32_t)((param_2 + 6))), (uint16_t)(((uint16_t)(0))));
    wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))))));
    wr16(((uint32_t)((param_2 + 4))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_002001B0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x690))), (float)(((float)(param_1))));
    wr16(((uint32_t)((param_2 + 0x68e))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_2 + 0x698))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x694)))))));
    wr16(((uint32_t)((param_2 + 0x68c))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_002001CC(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_2 + 0xeb8))))) + 1);
    wr32(((uint32_t)((param_2 + 0xeb8))), (uint32_t)(iVar1));
    if ((0x1d < iVar1))
    {
        iVar1 = 0;
        wr32(((uint32_t)((param_2 + 0xeb8))), (uint32_t)(((uint32_t)(0))));
    }
    param_2 = ((param_2 + (iVar1 * 0x10)) + 0xeb0);
    wr16(((uint32_t)((param_2 + 0xe))), (uint16_t)(((uint16_t)(0))));
    wrf(((uint32_t)((param_2 + 0x10))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr16(((uint32_t)((param_2 + 0xc))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_00200218(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x6a0))), (float)(((float)(param_1))));
    wr16(((uint32_t)((param_2 + 0x69e))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_2 + 0x6a8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x6a4)))))));
    wr16(((uint32_t)((param_2 + 0x69c))), (uint16_t)(((uint16_t)(0))));
    return;
}

void Auto_00200234(double param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_2 + 0x109c))))) + 1);
    wr32(((uint32_t)((param_2 + 0x109c))), (uint32_t)(iVar1));
    if ((0x1d < iVar1))
    {
        iVar1 = 0;
        wr32(((uint32_t)((param_2 + 0x109c))), (uint32_t)(((uint32_t)(0))));
    }
    iVar1 = ((iVar1 * 0x10) + 0x10a0);
    iVar2 = (param_2 + iVar1);
    wr16(((uint32_t)((param_2 + iVar1))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((iVar2 + 2))), (uint16_t)(((uint16_t)(0))));
    wrf(((uint32_t)((iVar2 + 4))), (float)(((float)(param_1))));
    wr32(((uint32_t)((iVar2 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 8)))))));
    return;
}

void Auto_00200280()
{
    return;
}

uint8_t Auto_00201348(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x6cc)))));
}

void Auto_00203258(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BF70u)));
    return;
}

void Auto_00203264(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BF70u)));
    return;
}

uint32_t Auto_00204080()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BFBCu))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)(rd32(0x00D7BFBCu))))))) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00204354(int32_t param_1)
{
    if (((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))))) < 0x13) && (((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))))) & 0x7f)) & 0x6c820) != 0)))
    {
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint8_t Auto_0020441C(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) < 7)));
}

uint8_t Auto_00204438(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) == 9))
    {
        bVar1 = ((uint8_t)((rdf(((uint32_t)((param_1 + 0x3c)))) == rdf(0x00D7BFC8u))));
    }
    return bVar1;
}

uint8_t Auto_002044F4()
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BFCCu))))) != 0))
    {
        bVar1 = ((uint8_t)((rdf(0x00D7BFC8u) <= rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7BFCCu))))) + 0x1ac)))))));
    }
    return bVar1;
}

void Auto_00208324(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x26))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x25))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x24))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x23))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x22))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x21))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x20))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00208360(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_0020836C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(8))));
    return;
}

void Auto_00208378(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0xe))));
    return;
}

void Auto_00208384(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0x1c))));
    return;
}

void Auto_00208390(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0x1e))));
    return;
}

void Auto_0020839C(int32_t param_1)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1c))))) == '\0'))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_002083B4(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x1f))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_002083C0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(2))));
    return;
}

void Auto_002083CC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(3))));
    return;
}

void Auto_002083D8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(4))));
    return;
}

void Auto_002083E4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(5))));
    return;
}

void Auto_002083F0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(6))));
    return;
}

void Auto_002083FC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(7))));
    return;
}

void Auto_00208408(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0020841C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x1e))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00208430()
{
    return;
}

uint64_t Auto_00208434()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0020843C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    if (((((((((int8_t)rd8(((uint32_t)((param_1 + 0x1c))))) == '\0') || (((int8_t)rd8(((uint32_t)((param_1 + 0x1d))))) == '\0')) || (((int8_t)rd8(((uint32_t)((param_1 + 0x23))))) == '\0')) || ((((int8_t)rd8(((uint32_t)((param_1 + 0x24))))) == '\0') || (((int8_t)rd8(((uint32_t)((param_1 + 0x1e))))) == '\0'))) || ((((int8_t)rd8(((uint32_t)((param_1 + 0x25))))) == '\0') || ((((int8_t)rd8(((uint32_t)((param_1 + 0x22))))) == '\0') || (((int8_t)rd8(((uint32_t)((param_1 + 0x1f))))) == '\0')))) || (((int8_t)rd8(((uint32_t)((param_1 + 0x20))))) == '\0')))
    {
        uVar1 = ((uint32_t)(0));
    }
    else
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x26))))))))) >> 0x3f)));
    }
    return uVar1;
}

uint32_t Auto_002084C4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x1c))))) != '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0x1d))))) != '\0')))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x1e))))))))) >> 0x3f)));
    }
    return uVar1;
}

int32_t Auto_002098CC()
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C124u))))) + 0x12830)))))));
}

void Auto_0020A188(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0020A194(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint64_t uVar4 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    if ((uVar1 < 0x40))
    {
        if ((uVar1 == 0))
        {
LAB_0020a1e4:;
            wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((uVar1 + 1)));
            wr32(((uint32_t)(((param_1 + (uVar1 * 4)) + 0x14))), (uint32_t)(param_2));
            return ((uint32_t)(1));
        }
        uVar4 = ((uint64_t)(uVar1));
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
        piVar3 = ((uint32_t)((param_1 + 0x18)));
        while ((iVar2 != param_2))
        {
            uVar4 = (uVar4 - 1);
            if ((uVar4 == 0))
            {
                goto LAB_0020a1e4;
            }
            iVar2 = ((int32_t)rd32(piVar3));
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
        }
    }
    return ((uint32_t)(0));
}

void Auto_0020A2E8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0020A308(uint64_t param_1, uint32_t param_2)
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7C198u))))) == 0))
    {
        return;
    }
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C198u))))) + 400))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0020A324()
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7C198u))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C198u))))) + 400)))));
    }
    return uVar1;
}

void Auto_0020A348(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(0x10));
    iVar2 = 0;
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x28))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(0xffffffffu));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    iVar2 = 0;
    lVar3 = ((int64_t)(0x14));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar1 = (iVar2 + param_1);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 0x90))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar1 = (iVar2 + param_1);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 0xe4))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

uint64_t Auto_0020A470(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 0x28))), (uint8_t)(((uint8_t)(1))));
    return ((uint64_t)(1));
}

double Auto_0020A4D8()
{
    return ((double)(rdf(0x00D7C19Cu)));
}

void Auto_0020B6D8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C1B8u)));
    return;
}

void Auto_0020BAE0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C1B8u)));
    return;
}

void Auto_0020D504()
{
    return;
}

void Auto_0020D508(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(8));
    iVar1 = 0;
    wr8(((uint32_t)((param_1 + 0x1b))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0x18))));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(8))));
    wr8(((uint32_t)((param_1 + 0x1a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x19))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(8))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(0x18))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)(8))));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar2 = (iVar1 + param_1);
        iVar1 = (iVar1 + 4);
        wr32(((uint32_t)((iVar2 + 0xe4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x184))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x164))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x144))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x124))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x104))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    lVar3 = ((int64_t)(8));
    iVar1 = 0;
    wr32(((uint32_t)((param_1 + 0x1ac))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1b8))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x1bc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1a4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1b4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar2 = (param_1 + iVar1);
        iVar1 = (iVar1 + 4);
        wr32(((uint32_t)((iVar2 + 0x1c0))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    wr32(((uint32_t)((param_1 + 0x1e4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1e0))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint8_t Auto_0020D810(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((-(1)) < param_2))
    {
        bVar1 = ((uint8_t)((4 < ((int32_t)rd32(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 8))))))));
    }
    return bVar1;
}

uint8_t Auto_0020D894(int32_t param_1, int32_t param_2)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if (((-(1)) < param_2))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x1a)))));
    }
    return uVar1;
}

uint8_t Auto_0020D8BC(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)((6 < ((int32_t)rd32(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 8))))))));
}

uint8_t Auto_0020D8E8(int32_t param_1, int32_t param_2)
{
    return ((uint8_t)((9 < ((int32_t)rd32(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 8))))))));
}

uint32_t Auto_0020D914(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 8))))) ^ 0xb);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint64_t Auto_0020D948()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0020D950()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0020D958()
{
    return ((uint64_t)(1));
}

uint32_t Auto_0020D960(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D7C28Cu) + (((int32_t)rd32(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x10))))) * 4))))));
}

uint8_t Auto_0020D988(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    if (((-(1)) < param_2))
    {
        wr8(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x1e))), (uint8_t)(param_3));
    }
    return ((uint8_t)(((-(1)) < param_2)));
}

uint8_t Auto_0020D9B4(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    if (((-(1)) < param_2))
    {
        wr8(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x1d))), (uint8_t)(param_3));
    }
    return ((uint8_t)(((-(1)) < param_2)));
}

void Auto_0020D9E0(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x1b8))), (uint8_t)(param_2));
    return;
}

uint64_t Auto_0020DB0C(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    uint32_t uVar9 = 0;
    int32_t iVar10 = 0;
    int32_t iVar11 = 0;
    int64_t lVar12 = 0;
    iVar8 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    iVar11 = 0;
    do
    {
        uVar9 = ((uint32_t)(0));
        lVar12 = ((int64_t)(0x20));
        iVar10 = (iVar8 * 0x2c);
        uVar3 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((iVar11 + param_2)))) + (uint32_t)(4) * 4u))));
        uVar4 = ((uint32_t)rd32(((uint32_t)((iVar11 + param_2)))));
        do
        {
            uVar5 = (uVar9 & 0x3f);
            uVar6 = (uVar9 & 0x3f);
            bVar1 = ((uint8_t)((iVar2 <= iVar8)));
            iVar8 = (iVar8 + 1);
            uVar9 = (uVar9 + 1);
            if (bVar1)
            {
                return ((uint64_t)(1));
            }
            iVar7 = (iVar10 + ((int32_t)rd32(((uint32_t)((param_1 + 0x28))))));
            iVar10 = (iVar10 + 0x2c);
            wr32(((uint32_t)((iVar7 + 0xc))), (uint32_t)((((((uVar3 >> uVar6) & 1) * 2) + ((uVar4 >> uVar5) & 1)) + 1)));
            lVar12 = (lVar12 + (-(1)));
        }
        while ((lVar12 != 0));
        bVar1 = ((uint8_t)((iVar11 != 0xc)));
        iVar11 = (iVar11 + 4);
    }
    while (bVar1);
    return ((uint64_t)(1));
}

uint32_t Auto_0020DE38(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((-(1)) < param_2) || (param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24))))))))
    {
        uVar1 = ((uint32_t)(1));
        wr8(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x1f))), (uint8_t)(param_3));
    }
    return uVar1;
}

uint32_t Auto_0020DEF0(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((-(1)) < param_2) || (param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24))))))))
    {
        uVar1 = ((uint32_t)(1));
        wr8(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x20))), (uint8_t)(param_3));
    }
    return uVar1;
}

int32_t Auto_0020DFA8(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1bc)))))));
}

int32_t Auto_0020DFB4(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 8))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x1c0)))));
    }
    return ((int32_t)(uVar1));
}

int32_t Auto_0020E080(int32_t param_1, int32_t param_2)
{
    param_2 = (param_2 * 4);
    return ((((int32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x104))))) + ((int32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x124)))))) + ((int32_t)rd32(((uint32_t)(((param_1 + param_2) + 0x144))))));
}

int32_t Auto_0020E0C4(int32_t param_1, int32_t param_2)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x164)))))));
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00192E20, Auto_00192E20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00192E68, Auto_00192E68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00192E6C, Auto_00192E6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00192E70, Auto_00192E70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00192E78, Auto_00192E78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00192E7C, Auto_00192E7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00193FA8, Auto_00193FA8, DECOMP_LEAF)
DECOMP_EXPORT(001944F0, Auto_001944F0, DECOMP_LEAF)
DECOMP_EXPORT(00194508, Auto_00194508, DECOMP_LEAF)
DECOMP_EXPORT(00194644, Auto_00194644, DECOMP_LEAF)
DECOMP_EXPORT(0019465C, Auto_0019465C, DECOMP_LEAF)
DECOMP_EXPORT(00194674, Auto_00194674, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001946B4, Auto_001946B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001946B8, Auto_001946B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001946BC, Auto_001946BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001946C0, Auto_001946C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00194F30, Auto_00194F30, DECOMP_LEAF)
DECOMP_EXPORT(00194F3C, Auto_00194F3C, DECOMP_LEAF)
DECOMP_EXPORT(00195800, Auto_00195800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019648C, Auto_0019648C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00198F18, Auto_00198F18, DECOMP_LEAF)
DECOMP_EXPORT(00198F40, Auto_00198F40, DECOMP_LEAF)
DECOMP_EXPORT(0019922C, Auto_0019922C, DECOMP_LEAF)
DECOMP_EXPORT(001995D4, Auto_001995D4, DECOMP_LEAF)
DECOMP_EXPORT(00199C18, Auto_00199C18, DECOMP_LEAF)
DECOMP_EXPORT(00199CFC, Auto_00199CFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00199D00, Auto_00199D00, DECOMP_LEAF)
DECOMP_EXPORT(00199D3C, Auto_00199D3C, DECOMP_LEAF)
DECOMP_EXPORT(00199D44, Auto_00199D44, DECOMP_LEAF)
DECOMP_EXPORT(00199D50, Auto_00199D50, DECOMP_LEAF)
DECOMP_EXPORT(00199D64, Auto_00199D64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00199D7C, Auto_00199D7C, DECOMP_LEAF)
DECOMP_EXPORT(00199D84, Auto_00199D84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019A2D4, Auto_0019A2D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019A2D8, Auto_0019A2D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019B53C, Auto_0019B53C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019B550, Auto_0019B550, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019B570, Auto_0019B570, DECOMP_LEAF)
DECOMP_EXPORT(0019B584, Auto_0019B584, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019B598, Auto_0019B598, DECOMP_LEAF)
DECOMP_EXPORT(0019B5A0, Auto_0019B5A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019B5C0, Auto_0019B5C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C468, Auto_0019C468, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C470, Auto_0019C470, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C478, Auto_0019C478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C488, Auto_0019C488, DECOMP_LEAF)
DECOMP_EXPORT(0019C4B4, Auto_0019C4B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C4FC, Auto_0019C4FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C540, Auto_0019C540, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C5C8, Auto_0019C5C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C5F0, Auto_0019C5F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019C5F8, Auto_0019C5F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0019E7A8, Auto_0019E7A8, DECOMP_LEAF)
DECOMP_EXPORT(0019EC14, Auto_0019EC14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001A312C, Auto_001A312C, DECOMP_LEAF)
DECOMP_EXPORT(001A3134, Auto_001A3134, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001A3148, Auto_001A3148, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001A34F0, Auto_001A34F0, DECOMP_LEAF)
DECOMP_EXPORT(001A34FC, Auto_001A34FC, DECOMP_LEAF)
DECOMP_EXPORT(001A3E24, Auto_001A3E24, DECOMP_LEAF)
DECOMP_EXPORT(001A3E2C, Auto_001A3E2C, DECOMP_LEAF)
DECOMP_EXPORT(001A3E34, Auto_001A3E34, DECOMP_LEAF)
DECOMP_EXPORT(001A3E3C, Auto_001A3E3C, DECOMP_LEAF)
DECOMP_EXPORT(001A3E44, Auto_001A3E44, DECOMP_LEAF)
DECOMP_EXPORT(001A3E4C, Auto_001A3E4C, DECOMP_LEAF)
DECOMP_EXPORT(001A3E5C, Auto_001A3E5C, DECOMP_LEAF)
DECOMP_EXPORT(001A3F68, Auto_001A3F68, DECOMP_LEAF)
DECOMP_EXPORT(001A3F74, Auto_001A3F74, DECOMP_LEAF)
DECOMP_EXPORT(001A4068, Auto_001A4068, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001A406C, Auto_001A406C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001A4F5C, Auto_001A4F5C, DECOMP_LEAF)
DECOMP_EXPORT(001A5A68, Auto_001A5A68, DECOMP_LEAF)
DECOMP_EXPORT(001A5A70, Auto_001A5A70, DECOMP_LEAF)
DECOMP_EXPORT(001A5A7C, Auto_001A5A7C, DECOMP_LEAF)
DECOMP_EXPORT(001A5ABC, Auto_001A5ABC, DECOMP_LEAF)
DECOMP_EXPORT(001A8820, Auto_001A8820, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001A9334, Auto_001A9334, DECOMP_LEAF)
DECOMP_EXPORT(001A9340, Auto_001A9340, DECOMP_LEAF)
DECOMP_EXPORT(001A9348, Auto_001A9348, DECOMP_LEAF)
DECOMP_EXPORT(001A9350, Auto_001A9350, DECOMP_LEAF)
DECOMP_EXPORT(001A9358, Auto_001A9358, DECOMP_LEAF)
DECOMP_EXPORT(001A9360, Auto_001A9360, DECOMP_LEAF)
DECOMP_EXPORT(001A93BC, Auto_001A93BC, DECOMP_LEAF)
DECOMP_EXPORT(001AA35C, Auto_001AA35C, DECOMP_LEAF)
DECOMP_EXPORT(001AA368, Auto_001AA368, DECOMP_LEAF)
DECOMP_EXPORT(001AA3A4, Auto_001AA3A4, DECOMP_LEAF)
DECOMP_EXPORT(001AA3B0, Auto_001AA3B0, DECOMP_LEAF)
DECOMP_EXPORT(001AA3BC, Auto_001AA3BC, DECOMP_LEAF)
DECOMP_EXPORT(001AA3C8, Auto_001AA3C8, DECOMP_LEAF)
DECOMP_EXPORT(001AA404, Auto_001AA404, DECOMP_LEAF)
DECOMP_EXPORT(001AA410, Auto_001AA410, DECOMP_LEAF)
DECOMP_EXPORT(001AA41C, Auto_001AA41C, DECOMP_LEAF)
DECOMP_EXPORT(001AB988, Auto_001AB988, DECOMP_LEAF)
DECOMP_EXPORT(001AB990, Auto_001AB990, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AB99C, Auto_001AB99C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABB54, Auto_001ABB54, DECOMP_LEAF)
DECOMP_EXPORT(001ABB60, Auto_001ABB60, DECOMP_LEAF)
DECOMP_EXPORT(001ABB6C, Auto_001ABB6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABB90, Auto_001ABB90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABD8C, Auto_001ABD8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABE2C, Auto_001ABE2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABE70, Auto_001ABE70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABE9C, Auto_001ABE9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABEC0, Auto_001ABEC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABEE4, Auto_001ABEE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABF30, Auto_001ABF30, DECOMP_LEAF)
DECOMP_EXPORT(001ABFA8, Auto_001ABFA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ABFB4, Auto_001ABFB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AC128, Auto_001AC128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AC174, Auto_001AC174, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AC3FC, Auto_001AC3FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ACB2C, Auto_001ACB2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001ACBC4, Auto_001ACBC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AD060, Auto_001AD060, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AD4A8, Auto_001AD4A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AD4B4, Auto_001AD4B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AD4B8, Auto_001AD4B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001AD4BC, Auto_001AD4BC, DECOMP_LEAF)
DECOMP_EXPORT(001AD4EC, Auto_001AD4EC, DECOMP_LEAF)
DECOMP_EXPORT(001B10D0, Auto_001B10D0, DECOMP_LEAF)
DECOMP_EXPORT(001B1118, Auto_001B1118, DECOMP_LEAF)
DECOMP_EXPORT(001B1870, Auto_001B1870, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B187C, Auto_001B187C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B1888, Auto_001B1888, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B18AC, Auto_001B18AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B18F8, Auto_001B18F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B1C80, Auto_001B1C80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B2304, Auto_001B2304, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B2324, Auto_001B2324, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B6B74, Auto_001B6B74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B6BE0, Auto_001B6BE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B6C28, Auto_001B6C28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B6C30, Auto_001B6C30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B93E0, Auto_001B93E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B9428, Auto_001B9428, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B9500, Auto_001B9500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B9548, Auto_001B9548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B9564, Auto_001B9564, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B9580, Auto_001B9580, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B95E4, Auto_001B95E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001B95EC, Auto_001B95EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001BD654, Auto_001BD654, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C0444, Auto_001C0444, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C0470, Auto_001C0470, DECOMP_LEAF)
DECOMP_EXPORT(001C04AC, Auto_001C04AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C0524, Auto_001C0524, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C05A0, Auto_001C05A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C0624, Auto_001C0624, DECOMP_LEAF)
DECOMP_EXPORT(001C0638, Auto_001C0638, DECOMP_LEAF)
DECOMP_EXPORT(001C0664, Auto_001C0664, DECOMP_LEAF)
DECOMP_EXPORT(001C0670, Auto_001C0670, DECOMP_LEAF)
DECOMP_EXPORT(001C06BC, Auto_001C06BC, DECOMP_LEAF)
DECOMP_EXPORT(001C0700, Auto_001C0700, DECOMP_LEAF)
DECOMP_EXPORT(001C0740, Auto_001C0740, DECOMP_LEAF)
DECOMP_EXPORT(001C0CE0, Auto_001C0CE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C0D0C, Auto_001C0D0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C0D30, Auto_001C0D30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C0D68, Auto_001C0D68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C0D94, Auto_001C0D94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C251C, Auto_001C251C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C2520, Auto_001C2520, DECOMP_LEAF)
DECOMP_EXPORT(001C2530, Auto_001C2530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C2638, Auto_001C2638, DECOMP_LEAF)
DECOMP_EXPORT(001C2654, Auto_001C2654, DECOMP_LEAF)
DECOMP_EXPORT(001C2A00, Auto_001C2A00, DECOMP_LEAF)
DECOMP_EXPORT(001C8884, Auto_001C8884, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C88A8, Auto_001C88A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C88FC, Auto_001C88FC, DECOMP_LEAF)
DECOMP_EXPORT(001C8908, Auto_001C8908, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001C8980, Auto_001C8980, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001CD44C, Auto_001CD44C, DECOMP_LEAF)
DECOMP_EXPORT(001CD510, Auto_001CD510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001CD6A4, Auto_001CD6A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D0BA8, Auto_001D0BA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D0BCC, Auto_001D0BCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D0C24, Auto_001D0C24, DECOMP_LEAF)
DECOMP_EXPORT(001D0C30, Auto_001D0C30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D0CF4, Auto_001D0CF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D4374, Auto_001D4374, DECOMP_LEAF)
DECOMP_EXPORT(001D43C4, Auto_001D43C4, DECOMP_LEAF)
DECOMP_EXPORT(001D449C, Auto_001D449C, DECOMP_LEAF)
DECOMP_EXPORT(001D44D4, Auto_001D44D4, DECOMP_LEAF)
DECOMP_EXPORT(001D45C4, Auto_001D45C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D45C8, Auto_001D45C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D45CC, Auto_001D45CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D5498, Auto_001D5498, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D549C, Auto_001D549C, DECOMP_LEAF)
DECOMP_EXPORT(001D55F8, Auto_001D55F8, DECOMP_LEAF)
DECOMP_EXPORT(001D5704, Auto_001D5704, DECOMP_LEAF)
DECOMP_EXPORT(001D5740, Auto_001D5740, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001D5760, Auto_001D5760, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001DD998, Auto_001DD998, DECOMP_LEAF)
DECOMP_EXPORT(001DFAB4, Auto_001DFAB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E0030, Auto_001E0030, DECOMP_LEAF)
DECOMP_EXPORT(001E0060, Auto_001E0060, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E0064, Auto_001E0064, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E0068, Auto_001E0068, DECOMP_LEAF)
DECOMP_EXPORT(001E007C, Auto_001E007C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E0080, Auto_001E0080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E4258, Auto_001E4258, DECOMP_LEAF)
DECOMP_EXPORT(001E4260, Auto_001E4260, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E43C8, Auto_001E43C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E43D0, Auto_001E43D0, DECOMP_LEAF)
DECOMP_EXPORT(001E4438, Auto_001E4438, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E443C, Auto_001E443C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E4440, Auto_001E4440, DECOMP_LEAF)
DECOMP_EXPORT(001E44A8, Auto_001E44A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E4534, Auto_001E4534, DECOMP_LEAF)
DECOMP_EXPORT(001E453C, Auto_001E453C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E462C, Auto_001E462C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E4630, Auto_001E4630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E466C, Auto_001E466C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E4678, Auto_001E4678, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001E781C, Auto_001E781C, DECOMP_LEAF)
DECOMP_EXPORT(001EE040, Auto_001EE040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EE048, Auto_001EE048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EE054, Auto_001EE054, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EE060, Auto_001EE060, DECOMP_LEAF)
DECOMP_EXPORT(001EE06C, Auto_001EE06C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EECF8, Auto_001EECF8, DECOMP_LEAF)
DECOMP_EXPORT(001EED10, Auto_001EED10, DECOMP_LEAF)
DECOMP_EXPORT(001EED28, Auto_001EED28, DECOMP_LEAF)
DECOMP_EXPORT(001EED40, Auto_001EED40, DECOMP_LEAF)
DECOMP_EXPORT(001EED58, Auto_001EED58, DECOMP_LEAF)
DECOMP_EXPORT(001EF80C, Auto_001EF80C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EF810, Auto_001EF810, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EF814, Auto_001EF814, DECOMP_LEAF)
DECOMP_EXPORT(001EF86C, Auto_001EF86C, DECOMP_LEAF)
DECOMP_EXPORT(001EF95C, Auto_001EF95C, DECOMP_LEAF)
DECOMP_EXPORT(001EF970, Auto_001EF970, DECOMP_LEAF)
DECOMP_EXPORT(001EF984, Auto_001EF984, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EF988, Auto_001EF988, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EF98C, Auto_001EF98C, DECOMP_LEAF)
DECOMP_EXPORT(001EFA38, Auto_001EFA38, DECOMP_LEAF)
DECOMP_EXPORT(001EFA54, Auto_001EFA54, DECOMP_LEAF)
DECOMP_EXPORT(001EFA70, Auto_001EFA70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EFA74, Auto_001EFA74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EFA78, Auto_001EFA78, DECOMP_LEAF)
DECOMP_EXPORT(001EFA94, Auto_001EFA94, DECOMP_LEAF)
DECOMP_EXPORT(001EFAA4, Auto_001EFAA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001EFAA8, Auto_001EFAA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F01E8, Auto_001F01E8, DECOMP_LEAF)
DECOMP_EXPORT(001F0294, Auto_001F0294, DECOMP_LEAF)
DECOMP_EXPORT(001F1668, Auto_001F1668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F18C4, Auto_001F18C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F200C, Auto_001F200C, DECOMP_LEAF)
DECOMP_EXPORT(001F2708, Auto_001F2708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F2714, Auto_001F2714, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F371C, Auto_001F371C, DECOMP_LEAF)
DECOMP_EXPORT(001F373C, Auto_001F373C, DECOMP_LEAF)
DECOMP_EXPORT(001F375C, Auto_001F375C, DECOMP_LEAF)
DECOMP_EXPORT(001F377C, Auto_001F377C, DECOMP_LEAF)
DECOMP_EXPORT(001F5280, Auto_001F5280, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F5284, Auto_001F5284, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F6414, Auto_001F6414, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F6680, Auto_001F6680, DECOMP_LEAF)
DECOMP_EXPORT(001F66A8, Auto_001F66A8, DECOMP_LEAF)
DECOMP_EXPORT(001F66D8, Auto_001F66D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F67F4, Auto_001F67F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001F6814, Auto_001F6814, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001FF4F4, Auto_001FF4F4, DECOMP_LEAF)
DECOMP_EXPORT(001FF834, Auto_001FF834, DECOMP_LEAF)
DECOMP_EXPORT(001FF9E8, Auto_001FF9E8, DECOMP_LEAF)
DECOMP_EXPORT(001FFA34, Auto_001FFA34, DECOMP_LEAF)
DECOMP_EXPORT(001FFA74, Auto_001FFA74, DECOMP_LEAF)
DECOMP_EXPORT(001FFAE4, Auto_001FFAE4, DECOMP_LEAF)
DECOMP_EXPORT(001FFB08, Auto_001FFB08, DECOMP_LEAF)
DECOMP_EXPORT(001FFB1C, Auto_001FFB1C, DECOMP_LEAF)
DECOMP_EXPORT(001FFB60, Auto_001FFB60, DECOMP_LEAF)
DECOMP_EXPORT(001FFBD0, Auto_001FFBD0, DECOMP_LEAF)
DECOMP_EXPORT(001FFC24, Auto_001FFC24, DECOMP_LEAF)
DECOMP_EXPORT(001FFCA8, Auto_001FFCA8, DECOMP_LEAF)
DECOMP_EXPORT(001FFD18, Auto_001FFD18, DECOMP_LEAF)
DECOMP_EXPORT(001FFD88, Auto_001FFD88, DECOMP_LEAF)
DECOMP_EXPORT(001FFDF4, Auto_001FFDF4, DECOMP_LEAF)
DECOMP_EXPORT(001FFE60, Auto_001FFE60, DECOMP_LEAF)
DECOMP_EXPORT(001FFF5C, Auto_001FFF5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001FFF60, Auto_001FFF60, DECOMP_LEAF)
DECOMP_EXPORT(001FFF78, Auto_001FFF78, DECOMP_LEAF)
DECOMP_EXPORT(00200038, Auto_00200038, DECOMP_LEAF)
DECOMP_EXPORT(00200094, Auto_00200094, DECOMP_LEAF)
DECOMP_EXPORT(002000B0, Auto_002000B0, DECOMP_LEAF)
DECOMP_EXPORT(002000FC, Auto_002000FC, DECOMP_LEAF)
DECOMP_EXPORT(00200148, Auto_00200148, DECOMP_LEAF)
DECOMP_EXPORT(00200164, Auto_00200164, DECOMP_LEAF)
DECOMP_EXPORT(002001B0, Auto_002001B0, DECOMP_LEAF)
DECOMP_EXPORT(002001CC, Auto_002001CC, DECOMP_LEAF)
DECOMP_EXPORT(00200218, Auto_00200218, DECOMP_LEAF)
DECOMP_EXPORT(00200234, Auto_00200234, DECOMP_LEAF)
DECOMP_EXPORT(00200280, Auto_00200280, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00201348, Auto_00201348, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00203258, Auto_00203258, DECOMP_LEAF)
DECOMP_EXPORT(00203264, Auto_00203264, DECOMP_LEAF)
DECOMP_EXPORT(00204080, Auto_00204080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00204354, Auto_00204354, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020441C, Auto_0020441C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00204438, Auto_00204438, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002044F4, Auto_002044F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00208324, Auto_00208324, DECOMP_LEAF)
DECOMP_EXPORT(00208360, Auto_00208360, DECOMP_LEAF)
DECOMP_EXPORT(0020836C, Auto_0020836C, DECOMP_LEAF)
DECOMP_EXPORT(00208378, Auto_00208378, DECOMP_LEAF)
DECOMP_EXPORT(00208384, Auto_00208384, DECOMP_LEAF)
DECOMP_EXPORT(00208390, Auto_00208390, DECOMP_LEAF)
DECOMP_EXPORT(0020839C, Auto_0020839C, DECOMP_LEAF)
DECOMP_EXPORT(002083B4, Auto_002083B4, DECOMP_LEAF)
DECOMP_EXPORT(002083C0, Auto_002083C0, DECOMP_LEAF)
DECOMP_EXPORT(002083CC, Auto_002083CC, DECOMP_LEAF)
DECOMP_EXPORT(002083D8, Auto_002083D8, DECOMP_LEAF)
DECOMP_EXPORT(002083E4, Auto_002083E4, DECOMP_LEAF)
DECOMP_EXPORT(002083F0, Auto_002083F0, DECOMP_LEAF)
DECOMP_EXPORT(002083FC, Auto_002083FC, DECOMP_LEAF)
DECOMP_EXPORT(00208408, Auto_00208408, DECOMP_LEAF)
DECOMP_EXPORT(0020841C, Auto_0020841C, DECOMP_LEAF)
DECOMP_EXPORT(00208430, Auto_00208430, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00208434, Auto_00208434, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020843C, Auto_0020843C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002084C4, Auto_002084C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002098CC, Auto_002098CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020A188, Auto_0020A188, DECOMP_LEAF)
DECOMP_EXPORT(0020A194, Auto_0020A194, DECOMP_LEAF)
DECOMP_EXPORT(0020A2E8, Auto_0020A2E8, DECOMP_LEAF)
DECOMP_EXPORT(0020A308, Auto_0020A308, DECOMP_LEAF)
DECOMP_EXPORT(0020A324, Auto_0020A324, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020A348, Auto_0020A348, DECOMP_LEAF)
DECOMP_EXPORT(0020A470, Auto_0020A470, DECOMP_LEAF)
DECOMP_EXPORT(0020A4D8, Auto_0020A4D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020B6D8, Auto_0020B6D8, DECOMP_LEAF)
DECOMP_EXPORT(0020BAE0, Auto_0020BAE0, DECOMP_LEAF)
DECOMP_EXPORT(0020D504, Auto_0020D504, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D508, Auto_0020D508, DECOMP_LEAF)
DECOMP_EXPORT(0020D810, Auto_0020D810, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D894, Auto_0020D894, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D8BC, Auto_0020D8BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D8E8, Auto_0020D8E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D914, Auto_0020D914, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D948, Auto_0020D948, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D950, Auto_0020D950, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D958, Auto_0020D958, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D960, Auto_0020D960, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020D988, Auto_0020D988, DECOMP_LEAF)
DECOMP_EXPORT(0020D9B4, Auto_0020D9B4, DECOMP_LEAF)
DECOMP_EXPORT(0020D9E0, Auto_0020D9E0, DECOMP_LEAF)
DECOMP_EXPORT(0020DB0C, Auto_0020DB0C, DECOMP_LEAF)
DECOMP_EXPORT(0020DE38, Auto_0020DE38, DECOMP_LEAF)
DECOMP_EXPORT(0020DEF0, Auto_0020DEF0, DECOMP_LEAF)
DECOMP_EXPORT(0020DFA8, Auto_0020DFA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020DFB4, Auto_0020DFB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020E080, Auto_0020E080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0020E0C4, Auto_0020E0C4, DECOMP_LEAF | DECOMP_PURE)
