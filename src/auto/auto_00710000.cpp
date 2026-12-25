// auto_00710000.cpp -- functions 0x00710000-0x00790000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00710FB0()
{
    return;
}

uint32_t Auto_007111C8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 100))))) == '\0'))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 100))))))))) >> 0x3f)));
    }
    return uVar1;
}

void Auto_00711670(int32_t param_1)
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    uVar3 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((iVar4 + 0x128))))) != 0))
    {
        uVar3 = ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 0x128))))) + 0x168))))) >> 7) & 1);
    }
    uVar5 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((iVar4 + 300))))) != 0))
    {
        uVar5 = ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 300))))) + 0x168))))) >> 7) & 1);
    }
    if ((uVar3 == 0))
    {
        if ((uVar5 == 0))
        {
            goto LAB_00711750;
        }
        cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 100)))));
    }
    else
    {
        if ((uVar5 != 0))
        {
            goto LAB_007116c8;
        }
        cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 100)))));
    }
    if ((cVar1 != '\0'))
    {
LAB_00711750:;
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x18))))) != '\0'))
        {
            return;
        }
        wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(1))));
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x128)))));
        if ((iVar2 != 0))
        {
            wr32(((uint32_t)((iVar2 + 0x54))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x54))))) + 1)));
            iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
        }
        iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 300)))));
        if ((iVar4 == 0))
        {
            return;
        }
        wr32(((uint32_t)((iVar4 + 0x54))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 0x54))))) + 1)));
        return;
    }
LAB_007116c8:;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x18))))) == '\0'))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(0))));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x128)))));
    if ((iVar2 != 0))
    {
        wr32(((uint32_t)((iVar2 + 0x54))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x54))))) + (-(1)))));
        iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    }
    iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 300)))));
    if ((iVar4 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar4 + 0x54))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 0x54))))) + (-(1)))));
    return;
}

void Auto_00711A00(uint32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D880E4u)));
    iVar2 = ((int32_t)((rd32(0x00D880E4u) + 0x44)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(rd32(0x00D880E0u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0));
    return;
}

uint32_t Auto_00711A40(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_00711A48(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_00711A50(uint32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D880E4u)));
    iVar2 = ((int32_t)((rd32(0x00D880E4u) + 0x44)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(rd32(0x00D880E0u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0));
    return;
}

uint8_t Auto_007156A0(uint32_t param_1, uint32_t param_2)
{
    return ((uint8_t)((((((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) * (rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))) + ((rdf(param_2) - rdf(param_1)) * (rdf(param_2) - rdf(param_1)))) + ((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) * (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))) < ((rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))) + rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))) * (rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))) + rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))))));
}

uint64_t Auto_00718BB0()
{
    return ((uint64_t)(0));
}

void Auto_00722340(uint32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    int32_t iVar1 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D88254u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x20)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))))));
    wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_2 + 0x20))), (uint32_t)((iVar1 + 1)));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00722450(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if ((iVar3 == param_2))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))));
        wr32(((uint32_t)((param_2 + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
        return;
    }
    if ((iVar3 == 0))
    {
        return;
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x10)))));
    if ((param_2 != ((int32_t)rd32(((uint32_t)((iVar3 + 0x10)))))))
    {
        do
        {
            iVar3 = iVar2;
            if ((iVar3 == 0))
            {
                return;
            }
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x10)))));
        }
        while ((param_2 != ((int32_t)rd32(((uint32_t)((iVar3 + 0x10)))))));
    }
    wr32(((uint32_t)((iVar3 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(((uint32_t)((param_2 + 0x10))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007224C8()
{
    return;
}

void Auto_007224D0()
{
    return;
}

void Auto_007224D8()
{
    return;
}

void Auto_007224E0()
{
    return;
}

void Auto_007224E8()
{
    return;
}

void Auto_007224F0()
{
    return;
}

void Auto_00722830(uint32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    int32_t iVar1 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D88254u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x20)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))))));
    wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_2 + 0x20))), (uint32_t)((iVar1 + 1)));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00723AA0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x68))))) + 0x1a0)))));
}

void Auto_00723AB0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88270u);
    wr32(param_1, (uint32_t)(rd32(0x00D88274u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    return;
}

void Auto_00723AC8(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88270u);
    wr32(param_1, (uint32_t)(rd32(0x00D88274u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    return;
}

uint32_t Auto_00723EF0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

void Auto_00726580(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D882B4u);
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_007265C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D882B4u)));
    return;
}

void Auto_007265D8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D882B4u)));
    return;
}

void Auto_007265E8(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D882B4u);
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

uint32_t Auto_00726600(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0xf14))))) * 0x4000001) + 0x100000)));
}

uint32_t Auto_007266A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xf18)))));
}

void Auto_007267D0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0xf24))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0xf20))), (uint32_t)(param_2));
    return;
}

int32_t Auto_00726828(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
}

double Auto_00726900(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xf1c))))) + 0x13c))))));
}

void Auto_00726910(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xf1c))))) + 0x13c))), (float)(((float)(param_1))));
    return;
}

int32_t Auto_00726920(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xf1c))))) + 0x140)))))));
}

void Auto_00726930(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xf1c))))) + 0x140))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00726940(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x20c8)))));
}

uint32_t Auto_007314A0(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0x700000)));
}

void Auto_007314C0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x1c))), (float)(((float)(param_1))));
    return;
}

double Auto_007314C8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1c))))));
}

void Auto_007314D0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x20))), (float)(((float)(param_1))));
    return;
}

double Auto_007314D8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x20))))));
}

void Auto_007314E0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x24))), (float)(((float)(param_1))));
    return;
}

double Auto_007314E8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x24))))));
}

uint32_t Auto_007314F0(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))) & 1);
}

uint32_t Auto_00731500(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))) >> 1) & 1);
}

uint32_t Auto_00731510(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))) >> 2) & 1);
}

void Auto_00731520()
{
    return;
}

uint64_t Auto_00731528()
{
    return ((uint64_t)(0x40000000));
}

uint32_t Auto_00731530(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))) >> 4) & 1);
}

void Auto_007315D0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return;
}

double Auto_007315E8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x28))))));
}

void Auto_007315F0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x28))), (float)(((float)(param_1))));
    return;
}

double Auto_007315F8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2c))))));
}

void Auto_00731600(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2c))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_00731608(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))) >> 6) & 1);
}

uint32_t Auto_00731618(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x5c)))));
}

void Auto_00731620(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00731628(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))) >> 8) & 1);
}

double Auto_00731638(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x44))))));
}

void Auto_00731640(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x44))), (float)(((float)(param_1))));
    return;
}

double Auto_00731648(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x48))))));
}

void Auto_00731650(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x48))), (float)(((float)(param_1))));
    return;
}

void Auto_00733A40(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88390u);
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_00733A60(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88390u);
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_00733A80(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    uVar2 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0xc)))));
    if ((iVar1 != 0))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))));
    }
    wr32(param_2, (uint32_t)(uVar3));
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x10)))));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))));
    }
    wr32(param_3, (uint32_t)(uVar2));
    return;
}

uint32_t Auto_00733AD0(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x4c))))) >> 1) & 1);
}

void Auto_00733AE8()
{
    return;
}

int32_t Auto_00733AF0(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x58)))))));
}

int32_t Auto_00733B00(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x5c)))))));
}

void Auto_00733BC8(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        wr8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x61))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    wr8(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x75))), (uint8_t)(((uint8_t)(1))));
    return;
}

double Auto_00733C50(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x48))))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x70))))));
}

double Auto_00733C90(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x44))))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x6c))))));
}

uint8_t Auto_00733CD0(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x74)))));
    }
    return uVar1;
}

double Auto_00733D08(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x24))))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x60))))));
}

double Auto_00733D48(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x1c))))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x5c))))));
}

double Auto_00733D88(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x1c))))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x58))))));
}

double Auto_00733DC8(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x20))))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x54))))));
}

double Auto_00733E08(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x20))))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x50))))));
}

double Auto_00733E48(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(((uint32_t)((rd32(0x00D88394u) + 0x28))))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 100))))));
}

double Auto_00733E88(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < 0))
    {
        return ((double)(rdf(0x00D883A4u)));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 0x88) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x50)))))) + 0x68))))));
}

uint32_t Auto_00734390(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_00734398(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x14) + ((int32_t)rd32(((uint32_t)((param_1 + 100))))))));
}

void Auto_00737F10()
{
    return;
}

void Auto_00737F18(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    uVar2 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0xc)))));
    if ((iVar1 != 0))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))));
    }
    wr32(param_2, (uint32_t)(uVar3));
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x10)))));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))));
    }
    wr32(param_3, (uint32_t)(uVar2));
    return;
}

void Auto_00737F68()
{
    return;
}

void Auto_00737F70()
{
    return;
}

void Auto_00737F78()
{
    return;
}

uint32_t Auto_00737F80(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_00737FA0()
{
    return;
}

double Auto_00737FA8()
{
    return ((double)(rdf(0x00D883B8u)));
}

void Auto_00737FB0()
{
    return;
}

double Auto_00737FB8()
{
    return ((double)(rdf(((uint32_t)((rd32(0x00D883BCu) + 0x28))))));
}

void Auto_00737FC8()
{
    return;
}

double Auto_00737FD0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x20))))));
}

void Auto_00737FE0()
{
    return;
}

double Auto_00737FE8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x20))))));
}

void Auto_00737FF8()
{
    return;
}

double Auto_00738000(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x1c))))));
}

void Auto_00738010()
{
    return;
}

double Auto_00738018(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x1c))))));
}

void Auto_00738028()
{
    return;
}

double Auto_00738030(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x24))))));
}

void Auto_00738040()
{
    return;
}

uint64_t Auto_00738048()
{
    return ((uint64_t)(0));
}

void Auto_00738050()
{
    return;
}

uint32_t Auto_00738058(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x4c))))) >> 1) & 1);
}

void Auto_00738070()
{
    return;
}

double Auto_00738078(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x44))))));
}

void Auto_00738088()
{
    return;
}

double Auto_00738090(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0x48))))));
}

void Auto_007380A0()
{
    return;
}

int32_t Auto_00738448(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((((((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))) & 0xffffff8) * 0x10) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x28)))))) + ((((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))) & 7) * 4)) + 100)))))));
}

int32_t Auto_00738480(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((((((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))) & 0xffffff8) * 0x10) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x28)))))) + ((((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))) & 7) * 4)) + 0x54)))))));
}

uint32_t Auto_007384B8(uint32_t param_1, int32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar1 = rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 4))))) + 0x28))));
    fVar2 = rdf(((uint32_t)((((((((uint32_t)rd32(((uint32_t)((param_2 + 0xc))))) & 0xffffff8) * 0x10) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x28)))))) + ((((uint32_t)rd32(((uint32_t)((param_2 + 0xc))))) & 7) * 4)) + 0x44))));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)(((float)(0.0))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)(((float)(0.0))));
    wrf(param_1, (float)((fVar2 + fVar1)));
    return param_1;
}

uint32_t Auto_007387F0(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x58))))))));
}

uint32_t Auto_00738808(uint32_t param_1, int32_t param_2)
{
    uint64_t uVar1 = 0;
    if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 4))))) + 0x4c))))) & 0x202) == 0x202))
    {
        uVar1 = (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc))))))) & 7);
        wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((((((((uint32_t)rd32(((uint32_t)((param_2 + 0xc))))) >> 3) * 0x48) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x40)))))) + (((int32_t)((uVar1 << 4))) - ((int32_t)((uVar1 << 2))))) + 4)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_007388A0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0073D6A8(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D883F0u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(param_2))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0xf1c))))) + 0x13c)))))));
    return;
}

void Auto_0073D6C8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xc)))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x10)))))));
    return;
}

void Auto_0073D720(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D883F0u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(param_2))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0xf1c))))) + 0x13c)))))));
    return;
}

void Auto_0073D740(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0073D748(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc0)))));
}

void Auto_0073D750(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0073D758(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xdc)))));
}

void Auto_0073D760(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0073D768(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xe0)))));
}

void Auto_0073D770(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x6b4))), (float)(((float)(param_1))));
    return;
}

double Auto_0073D778(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x6b4))))));
}

void Auto_0073D780(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x6b8))), (float)(((float)(param_1))));
    return;
}

double Auto_0073D788(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x6b8))))));
}

void Auto_0073D790(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf0)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf8)))))));
    return;
}

void Auto_0073D7B0(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 4))), (uint8_t)(param_2));
    return;
}

void Auto_0073D7B8(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 5))), (uint8_t)(param_2));
    return;
}

void Auto_0073D7C0(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 6))), (uint8_t)(param_2));
    return;
}

void Auto_0073D7C8(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 7))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_0073D7D0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 4)))));
}

uint8_t Auto_0073D7D8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 5)))));
}

uint8_t Auto_0073D7E0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 6)))));
}

uint8_t Auto_0073D7E8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 7)))));
}

void Auto_0073D8D0(uint32_t param_1, uint32_t param_2, uint16_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88400u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint16_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0073D8F8(uint32_t param_1, uint32_t param_2, uint16_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88400u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint16_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0073D920(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x3c)));
}

uint32_t Auto_0073D930(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_0073D938(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

void Auto_0073D940(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0073D948(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

int64_t Auto_0073D950(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))) >> 0x1f)));
    return ((int64_t)((((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))) & 0xffffffffu) >> 0x1e) & 2) + 1)));
}

uint32_t Auto_0073D970(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 5))))) != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xb4)))));
    }
    return uVar1;
}

uint32_t Auto_0073E2D8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x30)));
}

void Auto_0073E2E8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xf8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

uint32_t Auto_0073E308(int32_t param_1)
{
    return ((uint32_t)((((uint32_t)((0x00B00000u) + (uint32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x2c))))))))))) + (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 8))))) + 0xf14))))) * 0x4000000))));
}

uint32_t Auto_0073E330(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 4))))) != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xa0)))));
    }
    return uVar1;
}

void Auto_0073E7B0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8840Cu)));
    return;
}

void Auto_0073E7C0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8840Cu)));
    return;
}

void Auto_00744440(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xe8))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00744448(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xe8)))));
}

void Auto_00744450(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00744458(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xec)))));
}

void Auto_00744460(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00744468(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xf0)))));
}

double Auto_00744498(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xd8))))));
}

double Auto_007444C8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xdc))))));
}

uint32_t Auto_007444D0(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(7) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(5) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(6) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_007445F8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88458u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00744620(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88458u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00744648(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x24)));
}

uint32_t Auto_00744658(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_00744660(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

void Auto_00744668(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00744670(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

int64_t Auto_00744678(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))))) >> 0x1f)));
    return ((int64_t)((((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))))) & 0xffffffffu) >> 0x1e) & 2) + 1)));
}

void Auto_00744708(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8846Cu)));
    return;
}

uint32_t Auto_007447F8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x18)));
}

uint32_t Auto_00744808(int32_t param_1)
{
    return ((uint32_t)((((uint32_t)((0x00B00000u) + (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4))))) + 0xf14))))) * 0x4000000))))) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
}

void Auto_007449B0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8846Cu)));
    return;
}

void Auto_00747F40(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 4))), (uint8_t)(param_2));
    return;
}

void Auto_00747F48(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 5))), (uint8_t)(param_2));
    return;
}

void Auto_00747F50(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 6))), (uint8_t)(param_2));
    return;
}

void Auto_00747F58(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 7))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_00747F60(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 4)))));
}

uint8_t Auto_00747F68(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 5)))));
}

uint8_t Auto_00747F70(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 6)))));
}

uint8_t Auto_00747F78(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 7)))));
}

void Auto_00748050()
{
    return;
}

void Auto_00748058(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8849Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00748080(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8849Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_007480A8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x28)));
}

uint32_t Auto_007480B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_007480C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

void Auto_007480C8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_007480D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

int64_t Auto_007480D8(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) >> 0x1f)));
    return ((int64_t)((((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) & 0xffffffffu) >> 0x1e) & 2) + 1)));
}

void Auto_007480F8(uint32_t param_1, uint64_t param_2, uint16_t param_3)
{
    wr16(param_1, (uint16_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)((4) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((2) * 2u))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00748110(uint32_t param_1, uint64_t param_2, uint16_t param_3)
{
    wr16(param_1, (uint16_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)((4) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((2) * 2u))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00748128()
{
    return;
}

void Auto_00748130()
{
    return;
}

void Auto_00748138()
{
    return;
}

void Auto_0074F5C0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D884A8u)));
    return;
}

uint32_t Auto_0074F948(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x1c)));
}

uint32_t Auto_0074F958(int32_t param_1)
{
    return ((uint32_t)((((uint32_t)((0x00B00000u) + (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 8))))) + 0xf14))))) * 0x4000000))))) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
}

void Auto_0074FDE8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D884A8u)));
    return;
}

uint32_t Auto_00755B80(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0x500000)));
}

uint32_t Auto_00755BA0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x1c)));
}

uint32_t Auto_00755BB0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_00755BB8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

void Auto_00755BC0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00755BC8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

void Auto_00756178(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_1, (uint32_t)(rd32(0x00D884E8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x3e))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    return;
}

void Auto_007561B0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_1, (uint32_t)(rd32(0x00D884E8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x3e))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    return;
}

uint32_t Auto_007569E8(int32_t param_1)
{
    return ((uint32_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) + 0xf14))))) * 0x4000000) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0x300000)));
}

uint32_t Auto_00756A10(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x58)));
}

uint32_t Auto_00756A20(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x10)));
}

void Auto_00756A70(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x78)))))));
    return;
}

void Auto_00756A88(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x78))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x74))), (float)(((float)(param_1))));
    return;
}

void Auto_00756A98(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x88)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x8c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x90)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x84)))))));
    return;
}

void Auto_00756AC0(double param_1, int32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_2 + 0x88))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_2 + 0x8c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x90))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wrf(((uint32_t)((param_2 + 0x84))), (float)(((float)(param_1))));
    return;
}

uint8_t Auto_00756AE8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x94)))));
}

uint8_t Auto_00756AF0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x95)))));
}

void Auto_00756AF8(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x95))), (uint8_t)(param_2));
    return;
}

void Auto_00756B00(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(param_2));
    return;
}

int32_t Auto_00756B08(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x9c)))))));
}

void Auto_00756B18(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x96))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_00756B20(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x96)))));
}

void Auto_00756B28(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xa0))), (float)(((float)(param_1))));
    return;
}

double Auto_00756B30(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xa0))))));
}

uint32_t Auto_007570C0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x28)));
}

void Auto_007572C0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t puVar10 = 0;
    uint32_t puVar11 = 0;
    uint32_t puVar12 = 0;
    uint32_t puVar13 = 0;
    puVar10 = ((uint32_t)(rd32(0x00D88500u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    puVar11 = ((uint32_t)(rdf(0x00D88504u)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0xc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(4)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(8)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x14)))));
    wr32(param_1, (uint32_t)(rd32(0x00D884FCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x10)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x2c)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x24)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(uVar4));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x1c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x28)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(uVar4));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x30)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x18)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar1));
    puVar12 = ((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar1));
    iVar9 = ((int32_t)(rd32(0x00D884F0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(uVar8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x20)))))));
    puVar13 = ((uint32_t)((param_1) + (uint32_t)((0x2a) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar9 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar9 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u)), (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x25) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x95))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x96))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar9 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar13, (uint32_t)(((uint32_t)(puVar13))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2b) * 4u)), (uint32_t)(((uint32_t)(puVar13))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar12, (uint32_t)(((uint32_t)(puVar12))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(puVar12))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0xc6))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0x31) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    return;
}

void Auto_00757418(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t puVar10 = 0;
    uint32_t puVar11 = 0;
    uint32_t puVar12 = 0;
    uint32_t puVar13 = 0;
    puVar10 = ((uint32_t)(rd32(0x00D88500u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    puVar11 = ((uint32_t)(rdf(0x00D88504u)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0xc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(4)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(8)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x14)))));
    wr32(param_1, (uint32_t)(rd32(0x00D884FCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x10)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x2c)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x24)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(uVar4));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x1c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x28)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(uVar4));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x30)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x18)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar1));
    puVar12 = ((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar1));
    iVar9 = ((int32_t)(rd32(0x00D884F0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(uVar8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar10) + (uint32_t)(0x20)))))));
    puVar13 = ((uint32_t)((param_1) + (uint32_t)((0x2a) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar9 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar9 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u)), (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x25) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x95))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x96))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar9 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar13, (uint32_t)(((uint32_t)(puVar13))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2b) * 4u)), (uint32_t)(((uint32_t)(puVar13))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar12, (uint32_t)(((uint32_t)(puVar12))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(puVar12))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0xc6))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0x31) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(puVar11))));
    return;
}

void Auto_007580D0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

uint8_t Auto_007580E8(uint32_t param_1)
{
    if (((((int32_t)rd32(param_1)) == (-(1))) && (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == (-(1)))))
    {
        return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == (-(1)))));
    }
    return 0;
}

uint64_t Auto_00759CC0()
{
    return ((uint64_t)(0));
}

void Auto_00759E18()
{
    return;
}

void Auto_0075B548(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0075B570(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00762800(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0xe))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_007634E0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0xe))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_007639F0()
{
    return ((uint64_t)(1));
}

void Auto_00767FD0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x4273));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84e9) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((3) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84eb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84ea) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84ef) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84ed) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84ee) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(1))));
    do
    {
        wr32(puVar1, (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((2) * 4u)));
        lVar2 = (lVar2 + (-(1)));
    }
    while ((lVar2 != 0));
    wr32(param_1, (uint32_t)(((uint32_t)(0x3E800000u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0x40800000u))));
    return;
}

void Auto_00768038(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 1)));
    wr32(((uint32_t)((param_1 + 0x213a8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x213a4)))))));
    return;
}

void Auto_00768380(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int64_t lVar3 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 1);
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(iVar1));
    if (((-(1)) < iVar1))
    {
        wr32(((uint32_t)((param_1 + 0x213b8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x213b4)))))));
        return;
    }
    puVar2 = ((uint32_t)((param_1 + 0xc)));
    lVar3 = ((int64_t)(0x4273));
    do
    {
        wr32(puVar2, (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)((2) * 4u)));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x213b8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x213b4)))))));
    return;
}

void Auto_007684C8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x4273));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84e9) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((3) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84eb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84ea) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84ef) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84ed) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84ee) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(1))));
    do
    {
        wr32(puVar1, (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((2) * 4u)));
        lVar2 = (lVar2 + (-(1)));
    }
    while ((lVar2 != 0));
    wr32(param_1, (uint32_t)(((uint32_t)(0x3E800000u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0x40800000u))));
    return;
}

void Auto_0076B5D8()
{
    return;
}

void Auto_0076B5E0()
{
    return;
}

void Auto_0076B5E8()
{
    return;
}

void Auto_0076B5F0()
{
    return;
}

void Auto_0076B7C8()
{
    return;
}

uint32_t Auto_0076BE90(double param_1, int32_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    uint32_t uVar7 = 0;
    double dVar8 = 0;
    dVar8 = ((double)(rdf(((uint32_t)((param_2 + 0x3c))))));
    uVar7 = ((uint32_t)(0));
    if ((dVar8 < ((double)(rdf(0x00D885E0u)))))
    {
        if (((0.0 <= param_1) && (param_1 < ((double)(rdf(0x00D885E0u))))))
        {
            if (((dVar8 == (-(1.0))) || (param_1 < dVar8)))
            {
                wrf(((uint32_t)((param_2 + 0x3c))), (float)(((float)(param_1))));
                fVar6 = rdf(0x00D885DCu);
                fVar1 = rdf(param_5);
                uVar7 = ((uint32_t)(1));
                fVar2 = rdf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)));
                fVar3 = rdf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)));
                wrf(((uint32_t)((param_2 + 0x24))), (float)(fVar1));
                wrf(((uint32_t)((param_2 + 0x28))), (float)(fVar3));
                wrf(((uint32_t)((param_2 + 0x2c))), (float)(fVar2));
                fVar4 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
                fVar5 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
                wrf(((uint32_t)((param_2 + 0x24))), (float)(((rdf(param_4) * fVar6) + fVar1)));
                wrf(((uint32_t)((param_2 + 0x28))), (float)(((fVar4 * fVar6) + fVar3)));
                wrf(((uint32_t)((param_2 + 0x2c))), (float)(((fVar5 * fVar6) + fVar2)));
                fVar1 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
                fVar2 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
                wrf(((uint32_t)((param_2 + 0x30))), (float)(rdf(param_4)));
                wrf(((uint32_t)((param_2 + 0x38))), (float)(fVar1));
                wrf(((uint32_t)((param_2 + 0x34))), (float)(fVar2));
            }
        }
    }
    return uVar7;
}

void Auto_0076C338()
{
    return;
}

uint32_t Auto_00779118(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x200)));
}

uint32_t Auto_0077A2D0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x200)));
}

uint64_t Auto_0077B6F0()
{
    return ((uint64_t)(0));
}

void Auto_0078CFC0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0078CFD8()
{
    return;
}

void Auto_0078CFE0()
{
    return;
}

void Auto_0078D088(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00710FB0, Auto_00710FB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007111C8, Auto_007111C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00711670, Auto_00711670, DECOMP_LEAF)
DECOMP_EXPORT(00711A00, Auto_00711A00, DECOMP_LEAF)
DECOMP_EXPORT(00711A40, Auto_00711A40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00711A48, Auto_00711A48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00711A50, Auto_00711A50, DECOMP_LEAF)
DECOMP_EXPORT(007156A0, Auto_007156A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00718BB0, Auto_00718BB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00722340, Auto_00722340, DECOMP_LEAF)
DECOMP_EXPORT(00722450, Auto_00722450, DECOMP_LEAF)
DECOMP_EXPORT(007224C8, Auto_007224C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007224D0, Auto_007224D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007224D8, Auto_007224D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007224E0, Auto_007224E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007224E8, Auto_007224E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007224F0, Auto_007224F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00722830, Auto_00722830, DECOMP_LEAF)
DECOMP_EXPORT(00723AA0, Auto_00723AA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00723AB0, Auto_00723AB0, DECOMP_LEAF)
DECOMP_EXPORT(00723AC8, Auto_00723AC8, DECOMP_LEAF)
DECOMP_EXPORT(00723EF0, Auto_00723EF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00726580, Auto_00726580, DECOMP_LEAF)
DECOMP_EXPORT(007265C8, Auto_007265C8, DECOMP_LEAF)
DECOMP_EXPORT(007265D8, Auto_007265D8, DECOMP_LEAF)
DECOMP_EXPORT(007265E8, Auto_007265E8, DECOMP_LEAF)
DECOMP_EXPORT(00726600, Auto_00726600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007266A8, Auto_007266A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007267D0, Auto_007267D0, DECOMP_LEAF)
DECOMP_EXPORT(00726828, Auto_00726828, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00726900, Auto_00726900, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00726910, Auto_00726910, DECOMP_LEAF)
DECOMP_EXPORT(00726920, Auto_00726920, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00726930, Auto_00726930, DECOMP_LEAF)
DECOMP_EXPORT(00726940, Auto_00726940, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007314A0, Auto_007314A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007314C0, Auto_007314C0, DECOMP_LEAF)
DECOMP_EXPORT(007314C8, Auto_007314C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007314D0, Auto_007314D0, DECOMP_LEAF)
DECOMP_EXPORT(007314D8, Auto_007314D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007314E0, Auto_007314E0, DECOMP_LEAF)
DECOMP_EXPORT(007314E8, Auto_007314E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007314F0, Auto_007314F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731500, Auto_00731500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731510, Auto_00731510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731520, Auto_00731520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731528, Auto_00731528, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731530, Auto_00731530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007315D0, Auto_007315D0, DECOMP_LEAF)
DECOMP_EXPORT(007315E8, Auto_007315E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007315F0, Auto_007315F0, DECOMP_LEAF)
DECOMP_EXPORT(007315F8, Auto_007315F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731600, Auto_00731600, DECOMP_LEAF)
DECOMP_EXPORT(00731608, Auto_00731608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731618, Auto_00731618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731620, Auto_00731620, DECOMP_LEAF)
DECOMP_EXPORT(00731628, Auto_00731628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731638, Auto_00731638, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731640, Auto_00731640, DECOMP_LEAF)
DECOMP_EXPORT(00731648, Auto_00731648, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00731650, Auto_00731650, DECOMP_LEAF)
DECOMP_EXPORT(00733A40, Auto_00733A40, DECOMP_LEAF)
DECOMP_EXPORT(00733A60, Auto_00733A60, DECOMP_LEAF)
DECOMP_EXPORT(00733A80, Auto_00733A80, DECOMP_LEAF)
DECOMP_EXPORT(00733AD0, Auto_00733AD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733AE8, Auto_00733AE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733AF0, Auto_00733AF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733B00, Auto_00733B00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733BC8, Auto_00733BC8, DECOMP_LEAF)
DECOMP_EXPORT(00733C50, Auto_00733C50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733C90, Auto_00733C90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733CD0, Auto_00733CD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733D08, Auto_00733D08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733D48, Auto_00733D48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733D88, Auto_00733D88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733DC8, Auto_00733DC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733E08, Auto_00733E08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733E48, Auto_00733E48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00733E88, Auto_00733E88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00734390, Auto_00734390, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00734398, Auto_00734398, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737F10, Auto_00737F10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737F18, Auto_00737F18, DECOMP_LEAF)
DECOMP_EXPORT(00737F68, Auto_00737F68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737F70, Auto_00737F70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737F78, Auto_00737F78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737F80, Auto_00737F80, DECOMP_LEAF)
DECOMP_EXPORT(00737FA0, Auto_00737FA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737FA8, Auto_00737FA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737FB0, Auto_00737FB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737FB8, Auto_00737FB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737FC8, Auto_00737FC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737FD0, Auto_00737FD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737FE0, Auto_00737FE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737FE8, Auto_00737FE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00737FF8, Auto_00737FF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738000, Auto_00738000, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738010, Auto_00738010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738018, Auto_00738018, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738028, Auto_00738028, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738030, Auto_00738030, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738040, Auto_00738040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738048, Auto_00738048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738050, Auto_00738050, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738058, Auto_00738058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738070, Auto_00738070, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738078, Auto_00738078, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738088, Auto_00738088, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738090, Auto_00738090, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007380A0, Auto_007380A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738448, Auto_00738448, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738480, Auto_00738480, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007384B8, Auto_007384B8, DECOMP_LEAF)
DECOMP_EXPORT(007387F0, Auto_007387F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00738808, Auto_00738808, DECOMP_LEAF)
DECOMP_EXPORT(007388A0, Auto_007388A0, DECOMP_LEAF)
DECOMP_EXPORT(0073D6A8, Auto_0073D6A8, DECOMP_LEAF)
DECOMP_EXPORT(0073D6C8, Auto_0073D6C8, DECOMP_LEAF)
DECOMP_EXPORT(0073D720, Auto_0073D720, DECOMP_LEAF)
DECOMP_EXPORT(0073D740, Auto_0073D740, DECOMP_LEAF)
DECOMP_EXPORT(0073D748, Auto_0073D748, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D750, Auto_0073D750, DECOMP_LEAF)
DECOMP_EXPORT(0073D758, Auto_0073D758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D760, Auto_0073D760, DECOMP_LEAF)
DECOMP_EXPORT(0073D768, Auto_0073D768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D770, Auto_0073D770, DECOMP_LEAF)
DECOMP_EXPORT(0073D778, Auto_0073D778, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D780, Auto_0073D780, DECOMP_LEAF)
DECOMP_EXPORT(0073D788, Auto_0073D788, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D790, Auto_0073D790, DECOMP_LEAF)
DECOMP_EXPORT(0073D7B0, Auto_0073D7B0, DECOMP_LEAF)
DECOMP_EXPORT(0073D7B8, Auto_0073D7B8, DECOMP_LEAF)
DECOMP_EXPORT(0073D7C0, Auto_0073D7C0, DECOMP_LEAF)
DECOMP_EXPORT(0073D7C8, Auto_0073D7C8, DECOMP_LEAF)
DECOMP_EXPORT(0073D7D0, Auto_0073D7D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D7D8, Auto_0073D7D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D7E0, Auto_0073D7E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D7E8, Auto_0073D7E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D8D0, Auto_0073D8D0, DECOMP_LEAF)
DECOMP_EXPORT(0073D8F8, Auto_0073D8F8, DECOMP_LEAF)
DECOMP_EXPORT(0073D920, Auto_0073D920, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D930, Auto_0073D930, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D938, Auto_0073D938, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D940, Auto_0073D940, DECOMP_LEAF)
DECOMP_EXPORT(0073D948, Auto_0073D948, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D950, Auto_0073D950, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073D970, Auto_0073D970, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073E2D8, Auto_0073E2D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073E2E8, Auto_0073E2E8, DECOMP_LEAF)
DECOMP_EXPORT(0073E308, Auto_0073E308, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073E330, Auto_0073E330, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0073E7B0, Auto_0073E7B0, DECOMP_LEAF)
DECOMP_EXPORT(0073E7C0, Auto_0073E7C0, DECOMP_LEAF)
DECOMP_EXPORT(00744440, Auto_00744440, DECOMP_LEAF)
DECOMP_EXPORT(00744448, Auto_00744448, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744450, Auto_00744450, DECOMP_LEAF)
DECOMP_EXPORT(00744458, Auto_00744458, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744460, Auto_00744460, DECOMP_LEAF)
DECOMP_EXPORT(00744468, Auto_00744468, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744498, Auto_00744498, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007444C8, Auto_007444C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007444D0, Auto_007444D0, DECOMP_LEAF)
DECOMP_EXPORT(007445F8, Auto_007445F8, DECOMP_LEAF)
DECOMP_EXPORT(00744620, Auto_00744620, DECOMP_LEAF)
DECOMP_EXPORT(00744648, Auto_00744648, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744658, Auto_00744658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744660, Auto_00744660, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744668, Auto_00744668, DECOMP_LEAF)
DECOMP_EXPORT(00744670, Auto_00744670, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744678, Auto_00744678, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744708, Auto_00744708, DECOMP_LEAF)
DECOMP_EXPORT(007447F8, Auto_007447F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00744808, Auto_00744808, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007449B0, Auto_007449B0, DECOMP_LEAF)
DECOMP_EXPORT(00747F40, Auto_00747F40, DECOMP_LEAF)
DECOMP_EXPORT(00747F48, Auto_00747F48, DECOMP_LEAF)
DECOMP_EXPORT(00747F50, Auto_00747F50, DECOMP_LEAF)
DECOMP_EXPORT(00747F58, Auto_00747F58, DECOMP_LEAF)
DECOMP_EXPORT(00747F60, Auto_00747F60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00747F68, Auto_00747F68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00747F70, Auto_00747F70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00747F78, Auto_00747F78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00748050, Auto_00748050, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00748058, Auto_00748058, DECOMP_LEAF)
DECOMP_EXPORT(00748080, Auto_00748080, DECOMP_LEAF)
DECOMP_EXPORT(007480A8, Auto_007480A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007480B8, Auto_007480B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007480C0, Auto_007480C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007480C8, Auto_007480C8, DECOMP_LEAF)
DECOMP_EXPORT(007480D0, Auto_007480D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007480D8, Auto_007480D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007480F8, Auto_007480F8, DECOMP_LEAF)
DECOMP_EXPORT(00748110, Auto_00748110, DECOMP_LEAF)
DECOMP_EXPORT(00748128, Auto_00748128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00748130, Auto_00748130, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00748138, Auto_00748138, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0074F5C0, Auto_0074F5C0, DECOMP_LEAF)
DECOMP_EXPORT(0074F948, Auto_0074F948, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0074F958, Auto_0074F958, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0074FDE8, Auto_0074FDE8, DECOMP_LEAF)
DECOMP_EXPORT(00755B80, Auto_00755B80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00755BA0, Auto_00755BA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00755BB0, Auto_00755BB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00755BB8, Auto_00755BB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00755BC0, Auto_00755BC0, DECOMP_LEAF)
DECOMP_EXPORT(00755BC8, Auto_00755BC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00756178, Auto_00756178, DECOMP_LEAF)
DECOMP_EXPORT(007561B0, Auto_007561B0, DECOMP_LEAF)
DECOMP_EXPORT(007569E8, Auto_007569E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00756A10, Auto_00756A10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00756A20, Auto_00756A20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00756A70, Auto_00756A70, DECOMP_LEAF)
DECOMP_EXPORT(00756A88, Auto_00756A88, DECOMP_LEAF)
DECOMP_EXPORT(00756A98, Auto_00756A98, DECOMP_LEAF)
DECOMP_EXPORT(00756AC0, Auto_00756AC0, DECOMP_LEAF)
DECOMP_EXPORT(00756AE8, Auto_00756AE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00756AF0, Auto_00756AF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00756AF8, Auto_00756AF8, DECOMP_LEAF)
DECOMP_EXPORT(00756B00, Auto_00756B00, DECOMP_LEAF)
DECOMP_EXPORT(00756B08, Auto_00756B08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00756B18, Auto_00756B18, DECOMP_LEAF)
DECOMP_EXPORT(00756B20, Auto_00756B20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00756B28, Auto_00756B28, DECOMP_LEAF)
DECOMP_EXPORT(00756B30, Auto_00756B30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007570C0, Auto_007570C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(007572C0, Auto_007572C0, DECOMP_LEAF)
DECOMP_EXPORT(00757418, Auto_00757418, DECOMP_LEAF)
DECOMP_EXPORT(007580D0, Auto_007580D0, DECOMP_LEAF)
DECOMP_EXPORT(007580E8, Auto_007580E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00759CC0, Auto_00759CC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00759E18, Auto_00759E18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0075B548, Auto_0075B548, DECOMP_LEAF)
DECOMP_EXPORT(0075B570, Auto_0075B570, DECOMP_LEAF)
DECOMP_EXPORT(00762800, Auto_00762800, DECOMP_LEAF)
DECOMP_EXPORT(007634E0, Auto_007634E0, DECOMP_LEAF)
DECOMP_EXPORT(007639F0, Auto_007639F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00767FD0, Auto_00767FD0, DECOMP_LEAF)
DECOMP_EXPORT(00768038, Auto_00768038, DECOMP_LEAF)
DECOMP_EXPORT(00768380, Auto_00768380, DECOMP_LEAF)
DECOMP_EXPORT(007684C8, Auto_007684C8, DECOMP_LEAF)
DECOMP_EXPORT(0076B5D8, Auto_0076B5D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0076B5E0, Auto_0076B5E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0076B5E8, Auto_0076B5E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0076B5F0, Auto_0076B5F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0076B7C8, Auto_0076B7C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0076BE90, Auto_0076BE90, DECOMP_LEAF)
DECOMP_EXPORT(0076C338, Auto_0076C338, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00779118, Auto_00779118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0077A2D0, Auto_0077A2D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0077B6F0, Auto_0077B6F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0078CFC0, Auto_0078CFC0, DECOMP_LEAF)
DECOMP_EXPORT(0078CFD8, Auto_0078CFD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0078CFE0, Auto_0078CFE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0078D088, Auto_0078D088, DECOMP_LEAF)
