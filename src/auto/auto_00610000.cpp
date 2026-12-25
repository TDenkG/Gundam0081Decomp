// auto_00610000.cpp -- functions 0x00610000-0x00690000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_00614F38(int32_t param_1)
{
    return ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 8))))) - ((int32_t)rd32(((uint32_t)((param_1 + 4)))))) + 8)));
}

void Auto_00617A30()
{
    return;
}

uint64_t Auto_0061B0C8()
{
    return ((uint64_t)(8));
}

uint32_t Auto_0061B0D0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x180)));
}

uint32_t Auto_0061B0E0()
{
    return rd32(0x00D86D90u);
}

uint64_t Auto_0061B0E8()
{
    return ((uint64_t)(6));
}

uint32_t Auto_0061B0F0(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_1 + (param_2 * 0x24)) + 0x1e0)));
}

uint32_t Auto_0061B110(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x1e0)));
}

uint64_t Auto_0061B120()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0061B128()
{
    return ((uint64_t)(0xc));
}

int32_t Auto_0061B130()
{
    return ((int32_t)((rd32(0x00D86D90u) + 0x90)));
}

int32_t Auto_0061B140()
{
    return ((int32_t)((rd32(0x00D86D90u) + 0xa8)));
}

int64_t Auto_0061B150()
{
    return ((int64_t)((((uint64_t)(rd32(0x00D86D90u))) + 0x108)));
}

void Auto_0061B658()
{
    return;
}

void Auto_0061E3E8(int32_t param_1, int32_t param_2, int32_t param_3)
{
    wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18c)))))));
    wr32(((uint32_t)((param_1 + 0x18c))), (uint32_t)(param_2));
    if ((param_3 == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_2 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 400)))))));
    wr32(((uint32_t)((param_3 + 400))), (uint32_t)(param_2));
    return;
}

uint8_t Auto_0061E410(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x1d4)))));
}

uint8_t Auto_0061E418(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x194))))) != (-(1))))
    {
        bVar1 = ((uint8_t)((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x164))))) + 0x88))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0x194)))))) & 0x7fffffff) <= ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x164))))) + 0x7c))))))));
    }
    return bVar1;
}

double Auto_0061E4A0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1b8))))));
}

double Auto_0061E4A8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 500))))));
}

double Auto_0061E4B0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1f8))))));
}

uint32_t Auto_0061E4B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x168)))));
}

double Auto_0061E4C0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x20c))))));
}

void Auto_0061E4C8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x20c))), (float)(((float)(param_1))));
    return;
}

double Auto_0061E4D0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x210))))));
}

void Auto_0061E4D8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x210))), (float)(((float)(param_1))));
    return;
}

double Auto_0061E4E0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x198))))));
}

void Auto_0061E4E8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x198))), (float)(((float)(param_1))));
    return;
}

double Auto_0061E4F0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x214))))));
}

uint32_t Auto_0061E4F8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x21c)))));
}

double Auto_0061E500(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x220))))));
}

double Auto_0061E508(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x218))))));
}

void Auto_0061E510(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x218))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_0061E518(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x288)))));
}

uint32_t Auto_0061E520(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_1 != 0))
    {
        iVar1 = (param_1 + 0x70);
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_0061ED38(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1e0)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1dc)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1d8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_0061EDF8(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x140)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x138)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x13c)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x134)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_0061EE20(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x130)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 300)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x128)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

double Auto_0061EE48(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1fc))))));
}

uint8_t Auto_0061EE50(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x194))))) != (-(1))))
    {
        bVar1 = ((uint8_t)(((((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x164))))) + 0x88))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0x194)))))) - 1) & 0x7fffffff) <= ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x164))))) + 0x7c))))))));
    }
    return bVar1;
}

uint32_t Auto_0061F250(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x18c)))));
    if ((iVar2 == 0))
    {
LAB_0061f2b4:;
        iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x18c)))));
        if ((iVar2 == 0))
        {
            return ((uint32_t)(0));
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x128)))));
        while (((iVar1 != param_1) && (((int32_t)rd32(((uint32_t)((iVar2 + 300))))) != param_1)))
        {
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x28)))));
            if ((iVar2 == 0))
            {
                return ((uint32_t)(0));
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x128)))));
        }
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x128)))));
        while (((iVar1 != param_2) && (((int32_t)rd32(((uint32_t)((iVar2 + 300))))) != param_2)))
        {
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x28)))));
            if ((iVar2 == 0))
            {
                goto LAB_0061f2b4;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x128)))));
        }
    }
    return (((((uint32_t)rd32(((uint32_t)((iVar2 + 0x20))))) >> 8) & 1) ^ 1);
}

uint64_t Auto_006263F0()
{
    return ((uint64_t)(0));
}

void Auto_006263F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00626420(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00627550(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    if ((((int16_t)rd16(((uint32_t)((param_1) + (uint32_t)((4) * 4u))))) == 0))
    {
        uVar1 = (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) ^ ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x8c))))) + 0x88))))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x8c))))) + 0x88)))));
        if ((uVar1 != ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))))
        {
            return ((uint32_t)(1));
        }
        uVar1 = (uVar1 ^ ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))));
    }
    return ((uint32_t)(((int32_t)((((((((int64_t)((((int32_t)(uVar1)) >> 0x1f))) ^ ((uint64_t)(uVar1))) - ((int64_t)((((int32_t)(uVar1)) >> 0x1f)))) - 1) & 0xffffffffu) >> 0x1f)))));
}

uint8_t Auto_00627F38(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    if ((iVar1 != 0))
    {
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)((iVar1 + (-(1)))));
    }
    return ((uint8_t)((iVar1 != 0)));
}

uint32_t Auto_00628E30(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

int32_t Auto_0062EF90(uint64_t param_1)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x20));
    iVar1 = 0;
    do
    {
        param_1 = ((param_1 & 0xffffffffu) >> 1);
        if ((((int32_t)(param_1)) == 0))
        {
            return iVar1;
        }
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 1);
    }
    while ((lVar2 != 0));
    return (-(1));
}

void Auto_0062EFD0(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(param_1))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u)), (uint32_t)(uVar3));
    lVar6 = ((int64_t)(0x20));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u))))));
    uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u))))));
    iVar5 = 0;
    do
    {
        uVar4 = (uVar4 >> 1);
        if ((((int32_t)(uVar4)) == 0))
        {
            goto LAB_0062f0c0;
        }
        lVar6 = (lVar6 + (-(1)));
        iVar5 = (iVar5 + 1);
    }
    while ((lVar6 != 0));
    iVar5 = (-(1));
LAB_0062f0c0:;
    wr32(((uint32_t)((param_2) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(iVar5))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1f) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1e) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x27) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x2b) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x2b) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x2d) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x2d) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u))))));
    wr16(((uint32_t)((param_2) + (uint32_t)((0x34) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))))));
    wr16(((uint32_t)((param_2) + (uint32_t)((0x2f) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)((0x2f) * 4u)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x32) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x32) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x33) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x33) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x35) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x36) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x37) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x38) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x3a) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x3b) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x3c) * 4u)), (uint32_t)(uVar2));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x3e) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x3f) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x40) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x41) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x41) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x42) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x43) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x44) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x45) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x45) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x46) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x46) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x47) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x47) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x49) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x49) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x4a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4a) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x4b) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4b) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u))))));
    return;
}

uint32_t Auto_0062F290(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_00631160(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
}

uint8_t Auto_00639030(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    if ((iVar1 != 0))
    {
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)((iVar1 + (-(1)))));
    }
    return ((uint8_t)((iVar1 != 0)));
}

uint32_t Auto_0063A080(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_00640258(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00640268(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_006406F0()
{
    return;
}

uint64_t Auto_006406F8()
{
    return ((uint64_t)(0));
}

void Auto_00644988(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00644998(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_00644E20()
{
    return;
}

uint64_t Auto_00644E28()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00648008()
{
    return ((uint64_t)(0));
}

uint32_t Auto_00648110(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xc)));
}

uint32_t Auto_00648120(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xc)));
}

uint32_t Auto_00648130(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xc)));
}

uint32_t Auto_00648140(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

void Auto_00648910(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}

void Auto_006489B8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_0064BAF8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0064BB08(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_0064BF90()
{
    return;
}

uint64_t Auto_0064BF98()
{
    return ((uint64_t)(0));
}

void Auto_0064DBD0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87400u)));
    return;
}

void Auto_0064DBE0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87400u)));
    return;
}

void Auto_006533E0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_006533F0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_00653878()
{
    return;
}

uint64_t Auto_00653880()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00653958()
{
    return ((uint64_t)(0));
}

void Auto_006552D0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

void Auto_00655760()
{
    return;
}

uint64_t Auto_00655768()
{
    return ((uint64_t)(0));
}

uint32_t Auto_00655FC0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_00658F60(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00658F70(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_006593F8()
{
    return;
}

uint64_t Auto_00659400()
{
    return ((uint64_t)(0));
}

void Auto_0065AEB8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0065AEC8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_0065B350()
{
    return;
}

uint64_t Auto_0065B358()
{
    return ((uint64_t)(0));
}

void Auto_0065D390(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0065D3A0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

void Auto_0065D828()
{
    return;
}

uint64_t Auto_0065D830()
{
    return ((uint64_t)(0));
}

void Auto_0065F5F0(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8759Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D87598u)));
    puVar3 = ((uint32_t)(rd32(0x00D875A4u)));
    puVar2 = ((uint32_t)(rd32(0x00D875A0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((puVar3) + (uint32_t)(0x34)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2016) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x8059))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2019) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x201a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2017) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2018) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x201e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x201f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2020) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0065F808(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x8064)))));
}

uint32_t Auto_0065F828(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x8060)))));
}

uint32_t Auto_0065F848(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x805c)))));
}

uint32_t Auto_0065F858(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x8068)))));
}

uint32_t Auto_0065F868(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x8074)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x8070)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x806c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

void Auto_0065FDE8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8759Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D87598u)));
    puVar3 = ((uint32_t)(rd32(0x00D875A4u)));
    puVar2 = ((uint32_t)(rd32(0x00D875A0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((puVar3) + (uint32_t)(0x34)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2016) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x8059))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2019) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x201a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2017) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2018) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x201e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x201f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2020) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00666608(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00666628(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00667390()
{
    return;
}

void Auto_006689A0()
{
    return;
}

void Auto_006689A8()
{
    return;
}

void Auto_006689B0()
{
    return;
}

void Auto_006689B8()
{
    return;
}

void Auto_006689C0()
{
    return;
}

void Auto_006689C8()
{
    return;
}

void Auto_006689D0()
{
    return;
}

void Auto_006689D8()
{
    return;
}

uint32_t Auto_00668B18(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(((((uint32_t)rd32(param_1)) & 0x7fffffff) < (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) & 0x7fffffff))));
    if (((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(uVar1) * 4u)))) & 0x7fffffff) < (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) & 0x7fffffff)))
    {
        uVar1 = ((uint32_t)(2));
    }
    return uVar1;
}

uint32_t Auto_0066CD08(uint64_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((uint32_t)((param_1 >> 0x14))) & 0x3f) == 1))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D87628u) + (((uint32_t)(((param_1 & 0xffffffffu) << 2))) & 0x3ffffc))))));
    }
    return uVar1;
}

uint32_t Auto_0066CD30(uint64_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D87628u) + (((uint32_t)((param_1 >> 0x18))) & 0xfc))))));
}

void Auto_0066D490(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0066F228(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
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

void Auto_00676A70(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00677E30(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(0x80000000u));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00677FE0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(0x80000000u));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0067A950(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(param_1, (uint32_t)(rd32(0x00D878E8u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x12))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    wr16(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    return;
}

void Auto_0067A980(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(param_1, (uint32_t)(rd32(0x00D878E8u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x12))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    wr16(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    return;
}

void Auto_0067AE70(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_1, (uint32_t)(rd32(0x00D878FCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x19) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint32_t Auto_0067AEC8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x44))))) == ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xf4)))))))
    {
        uVar1 = ((uint32_t)((((int32_t)((~(((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))))))) >> 0x1f)));
        uVar1 = ((uVar1 - (uVar1 ^ (~(((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))))))) >> 0x1f);
    }
    return uVar1;
}

void Auto_0067B208(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_1, (uint32_t)(rd32(0x00D878FCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x19) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint32_t Auto_0067CC10()
{
    return ((uint32_t)(rd32(0x00D8792Cu)));
}

uint32_t Auto_0067CC18()
{
    return ((uint32_t)((rd32(0x00D8792Cu) + 0x60)));
}

int64_t Auto_0067CC28()
{
    return ((int64_t)((ZEXT48(rd32(0x00D8792Cu)) + 0xf0)));
}

void Auto_0067E0A8(uint32_t param_1, uint64_t param_2)
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uVar2 = ((uint16_t)(param_2));
    iVar4 = ((int32_t)((((uint32_t)(uVar2)) * 2)));
    if ((((uint32_t)(uVar2)) < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))))
    {
        uVar1 = ((uint16_t)rd16(((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))))))));
        if ((((uVar1 != 0xffff) && (((uint32_t)(uVar1)) < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))))) && (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != 0)))
        {
            iVar3 = (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + (-(1)));
            if ((((int16_t)rd16(((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))))) == ((int16_t)((param_2 >> 0x10)))))
            {
                wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar3));
                wr32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(param_1))))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar3 * 4) + ((int32_t)rd32(param_1)))))))));
                wr16(((uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) * 2) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))))))) * 2) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))))), (uint16_t)(uVar1));
                wr16(((uint32_t)(((((uint32_t)(uVar1)) * 2) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))), (uint16_t)(((uint16_t)rd16(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) * 2) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))))))))));
                wr16(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) * 2) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))), (uint16_t)(uVar2));
                wr16(((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))))), (uint16_t)(((uint16_t)(0xffff))));
                wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) + 1)));
                wr16(((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))))) + 1)))));
                return;
            }
        }
    }
    return;
}

uint32_t Auto_0067E1F8(uint32_t param_1, uint64_t param_2)
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar2 = ((int32_t)(((((uint32_t)(param_2)) & 0xffff) * 2)));
    uVar3 = ((uint32_t)(0));
    if (((param_2 & 0xffff) < ((uint64_t)(((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))))))
    {
        uVar1 = ((uint16_t)rd16(((uint32_t)((iVar2 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))))))));
        if ((((uVar1 != 0xffff) && (((uint32_t)(uVar1)) < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))))) && (((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar2 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))))))) == (((uint32_t)((param_2 >> 0x10))) & 0xffff))))
        {
            uVar3 = ((uint32_t)rd32(((uint32_t)(((((uint32_t)(uVar1)) * 4) + ((int32_t)rd32(param_1)))))));
        }
    }
    return uVar3;
}

uint32_t Auto_0067E278(int32_t param_1)
{
    return ((((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) & 0x7fffffff) * 6) + 0x1c) + (((uint32_t)rd32(((uint32_t)((param_1 + 8))))) * 4));
}

uint32_t Auto_0067F078()
{
    return rd32(0x00D8793Cu);
}

int64_t Auto_0067F080()
{
    return ((int64_t)((((uint64_t)(rd32(0x00D8793Cu))) + 0x60)));
}

int32_t Auto_0067F090()
{
    return ((int32_t)((rd32(0x00D8793Cu) + 0xc0)));
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00614F38, Auto_00614F38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00617A30, Auto_00617A30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B0C8, Auto_0061B0C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B0D0, Auto_0061B0D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B0E0, Auto_0061B0E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B0E8, Auto_0061B0E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B0F0, Auto_0061B0F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B110, Auto_0061B110, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B120, Auto_0061B120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B128, Auto_0061B128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B130, Auto_0061B130, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B140, Auto_0061B140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B150, Auto_0061B150, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061B658, Auto_0061B658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E3E8, Auto_0061E3E8, DECOMP_LEAF)
DECOMP_EXPORT(0061E410, Auto_0061E410, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E418, Auto_0061E418, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4A0, Auto_0061E4A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4A8, Auto_0061E4A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4B0, Auto_0061E4B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4B8, Auto_0061E4B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4C0, Auto_0061E4C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4C8, Auto_0061E4C8, DECOMP_LEAF)
DECOMP_EXPORT(0061E4D0, Auto_0061E4D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4D8, Auto_0061E4D8, DECOMP_LEAF)
DECOMP_EXPORT(0061E4E0, Auto_0061E4E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4E8, Auto_0061E4E8, DECOMP_LEAF)
DECOMP_EXPORT(0061E4F0, Auto_0061E4F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E4F8, Auto_0061E4F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E500, Auto_0061E500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E508, Auto_0061E508, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E510, Auto_0061E510, DECOMP_LEAF)
DECOMP_EXPORT(0061E518, Auto_0061E518, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061E520, Auto_0061E520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061ED38, Auto_0061ED38, DECOMP_LEAF)
DECOMP_EXPORT(0061EDF8, Auto_0061EDF8, DECOMP_LEAF)
DECOMP_EXPORT(0061EE20, Auto_0061EE20, DECOMP_LEAF)
DECOMP_EXPORT(0061EE48, Auto_0061EE48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061EE50, Auto_0061EE50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0061F250, Auto_0061F250, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006263F0, Auto_006263F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006263F8, Auto_006263F8, DECOMP_LEAF)
DECOMP_EXPORT(00626420, Auto_00626420, DECOMP_LEAF)
DECOMP_EXPORT(00627550, Auto_00627550, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00627F38, Auto_00627F38, DECOMP_LEAF)
DECOMP_EXPORT(00628E30, Auto_00628E30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0062EF90, Auto_0062EF90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0062EFD0, Auto_0062EFD0, DECOMP_LEAF)
DECOMP_EXPORT(0062F290, Auto_0062F290, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00631160, Auto_00631160, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00639030, Auto_00639030, DECOMP_LEAF)
DECOMP_EXPORT(0063A080, Auto_0063A080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00640258, Auto_00640258, DECOMP_LEAF)
DECOMP_EXPORT(00640268, Auto_00640268, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006406F0, Auto_006406F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006406F8, Auto_006406F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00644988, Auto_00644988, DECOMP_LEAF)
DECOMP_EXPORT(00644998, Auto_00644998, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00644E20, Auto_00644E20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00644E28, Auto_00644E28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00648008, Auto_00648008, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00648110, Auto_00648110, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00648120, Auto_00648120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00648130, Auto_00648130, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00648140, Auto_00648140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00648910, Auto_00648910, DECOMP_LEAF)
DECOMP_EXPORT(006489B8, Auto_006489B8, DECOMP_LEAF)
DECOMP_EXPORT(0064BAF8, Auto_0064BAF8, DECOMP_LEAF)
DECOMP_EXPORT(0064BB08, Auto_0064BB08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0064BF90, Auto_0064BF90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0064BF98, Auto_0064BF98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0064DBD0, Auto_0064DBD0, DECOMP_LEAF)
DECOMP_EXPORT(0064DBE0, Auto_0064DBE0, DECOMP_LEAF)
DECOMP_EXPORT(006533E0, Auto_006533E0, DECOMP_LEAF)
DECOMP_EXPORT(006533F0, Auto_006533F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00653878, Auto_00653878, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00653880, Auto_00653880, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00653958, Auto_00653958, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006552D0, Auto_006552D0, DECOMP_LEAF)
DECOMP_EXPORT(00655760, Auto_00655760, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00655768, Auto_00655768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00655FC0, Auto_00655FC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00658F60, Auto_00658F60, DECOMP_LEAF)
DECOMP_EXPORT(00658F70, Auto_00658F70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006593F8, Auto_006593F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00659400, Auto_00659400, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065AEB8, Auto_0065AEB8, DECOMP_LEAF)
DECOMP_EXPORT(0065AEC8, Auto_0065AEC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065B350, Auto_0065B350, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065B358, Auto_0065B358, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065D390, Auto_0065D390, DECOMP_LEAF)
DECOMP_EXPORT(0065D3A0, Auto_0065D3A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065D828, Auto_0065D828, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065D830, Auto_0065D830, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065F5F0, Auto_0065F5F0, DECOMP_LEAF)
DECOMP_EXPORT(0065F808, Auto_0065F808, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065F828, Auto_0065F828, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065F848, Auto_0065F848, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065F858, Auto_0065F858, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0065F868, Auto_0065F868, DECOMP_LEAF)
DECOMP_EXPORT(0065FDE8, Auto_0065FDE8, DECOMP_LEAF)
DECOMP_EXPORT(00666608, Auto_00666608, DECOMP_LEAF)
DECOMP_EXPORT(00666628, Auto_00666628, DECOMP_LEAF)
DECOMP_EXPORT(00667390, Auto_00667390, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006689A0, Auto_006689A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006689A8, Auto_006689A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006689B0, Auto_006689B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006689B8, Auto_006689B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006689C0, Auto_006689C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006689C8, Auto_006689C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006689D0, Auto_006689D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(006689D8, Auto_006689D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00668B18, Auto_00668B18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0066CD08, Auto_0066CD08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0066CD30, Auto_0066CD30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0066D490, Auto_0066D490, DECOMP_LEAF)
DECOMP_EXPORT(0066F228, Auto_0066F228, DECOMP_LEAF)
DECOMP_EXPORT(00676A70, Auto_00676A70, DECOMP_LEAF)
DECOMP_EXPORT(00677E30, Auto_00677E30, DECOMP_LEAF)
DECOMP_EXPORT(00677FE0, Auto_00677FE0, DECOMP_LEAF)
DECOMP_EXPORT(0067A950, Auto_0067A950, DECOMP_LEAF)
DECOMP_EXPORT(0067A980, Auto_0067A980, DECOMP_LEAF)
DECOMP_EXPORT(0067AE70, Auto_0067AE70, DECOMP_LEAF)
DECOMP_EXPORT(0067AEC8, Auto_0067AEC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0067B208, Auto_0067B208, DECOMP_LEAF)
DECOMP_EXPORT(0067CC10, Auto_0067CC10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0067CC18, Auto_0067CC18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0067CC28, Auto_0067CC28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0067E0A8, Auto_0067E0A8, DECOMP_LEAF)
DECOMP_EXPORT(0067E1F8, Auto_0067E1F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0067E278, Auto_0067E278, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0067F078, Auto_0067F078, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0067F080, Auto_0067F080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0067F090, Auto_0067F090, DECOMP_LEAF | DECOMP_PURE)
