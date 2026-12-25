// auto_00110000.cpp -- functions 0x00110000-0x00190000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_001103B8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xf8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00110408(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    return;
}

void Auto_00110410(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x14))), (float)(((float)(param_1))));
    return;
}

void Auto_00110418(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)(param_1))));
    return;
}

void Auto_00110420(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) & (~(param_3)))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((param_3 | ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))))));
    return;
}

void Auto_00110CBC()
{
    return;
}

void Auto_00110CC0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78654u)));
    return;
}

void Auto_00110CCC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78654u)));
    return;
}

void Auto_00110CD8()
{
    return;
}

void Auto_00110D0C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78654u)));
    return;
}

void Auto_00110D18(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78654u)));
    return;
}

void Auto_00110D54(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78658u)));
    return;
}

void Auto_00110D60(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78658u)));
    return;
}

uint8_t Auto_00111ADC(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 3))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x1cc)))) <= 0.0)));
    }
    return 0;
}

void Auto_00111B24()
{
    return;
}

void Auto_00111B28()
{
    return;
}

uint8_t Auto_00111B2C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x1dc)))));
}

void Auto_00111B34()
{
    return;
}

void Auto_00111B38()
{
    return;
}

uint8_t Auto_00111B3C(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1)));
}

void Auto_00111B54()
{
    return;
}

void Auto_00111B58()
{
    return;
}

uint8_t Auto_00111B5C(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 2))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x1d8)))) <= rdf(((uint32_t)((param_1 + 0x1d4)))))));
    }
    return 0;
}

void Auto_00111B9C()
{
    return;
}

void Auto_00111BA0()
{
    return;
}

void Auto_00112410(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x6c0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x6c0))))) & 0xfffffffdu)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x6c0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x6c0))))) | 2)));
    return;
}

uint32_t Auto_0011243C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 3))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x51c))))))) >> 0x1f)));
        uVar1 = ((uint32_t)((((((uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x51c)))))) - uVar2) - 1) & 0xffffffffu) >> 0x1f)));
    }
    uVar3 = ((uint32_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x6c0))))) & 2) == 0))
    {
        uVar3 = uVar1;
    }
    return uVar3;
}

void Auto_00112488()
{
    return;
}

void Auto_0011248C()
{
    return;
}

uint32_t Auto_00112490(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x6c0))))) & 1);
}

void Auto_0011249C()
{
    return;
}

void Auto_001124A0()
{
    return;
}

void Auto_001124A4()
{
    return;
}

void Auto_001124A8()
{
    return;
}

uint32_t Auto_001124AC(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0xd0))))) ^ 2);
    if ((param_2 != 0))
    {
        uVar2 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar2 = ((((uVar2 ^ uVar1) - uVar2) - 1) >> 0x1f);
    }
    return uVar2;
}

void Auto_001124DC()
{
    return;
}

void Auto_001124E0()
{
    return;
}

void Auto_001134D0()
{
    return;
}

void Auto_001134D4()
{
    return;
}

uint64_t Auto_001134D8(int32_t param_1)
{
    return ((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x170))))))))) >> 0x3f);
}

void Auto_001134E8()
{
    return;
}

void Auto_001134EC()
{
    return;
}

uint8_t Auto_001134F0(int32_t param_1)
{
    return ((uint8_t)(((((int8_t)rd8(((uint32_t)((param_1 + 0x171))))) != '\0') || (((rdf(((uint32_t)((param_1 + 0x164)))) + rdf(((uint32_t)((param_1 + 0x16c))))) + rdf(((uint32_t)((param_1 + 0x168))))) <= rdf(((uint32_t)((param_1 + 0x270))))))));
}

double Auto_00114198(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3cc))))));
}

uint32_t Auto_001141D0(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0x3d0))))) < 3) && (((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 0)) && ((param_3 & 1) != 0)))
    {
        return ((uint32_t)(1));
    }
    uVar1 = ((uint32_t)(0));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x3d0))))) - 3) < 2))
    {
        uVar1 = (param_3 & 1);
    }
    return uVar1;
}

uint32_t Auto_00114218(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((ABS(rdf(((uint32_t)((param_1 + 0x2c8))))) <= rdf(0x00D78764u)))
    {
        uVar1 = (((uint32_t)((param_3 >> 1))) & 1);
    }
    return uVar1;
}

void Auto_00114240()
{
    return;
}

uint8_t Auto_00114244(int32_t param_1, uint8_t param_2, uint32_t param_3)
{
    param_2 = ((uint8_t)((param_2 ^ 1)));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) & 4) == 0))
    {
        if ((rdf(0x00D78760u) < rdf(((uint32_t)((param_1 + 0x2c8))))))
        {
            param_2 = ((uint8_t)(0));
        }
        if (((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 2) && ((param_3 & 2) != 0)))
        {
            return ((uint8_t)(0));
        }
    }
    return param_2;
}

void Auto_00114298()
{
    return;
}

double Auto_00114898(int32_t param_1)
{
    return ((double)((rdf(0x00D78760u) - rdf(((uint32_t)((param_1 + 0x1c4)))))));
}

uint32_t Auto_001148A8(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((uint32_t)(((int32_t)((((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))) & 0xe))) & 0xffffffffu) >> 0x1f)))));
    }
    return ((uint32_t)(((int32_t)((((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) & 0xe))) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_001148E0(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return (((uint32_t)rd32(((uint32_t)((param_1 + 8))))) & 1);
    }
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 1);
}

uint32_t Auto_00115928(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((~(((uint32_t)rd32(((uint32_t)((param_1 + 0xd0))))))))) >> 0x1f)));
    return ((((uVar1 ^ (~(((uint32_t)rd32(((uint32_t)((param_1 + 0xd0)))))))) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_0011594C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((rdf(((uint32_t)((param_1 + 0x140)))) <= ABS(rdf(((uint32_t)((param_1 + 0x164)))))) && (rdf(((uint32_t)((param_1 + 0x264)))) == rdf(0x00D787D4u))))
    {
        uVar1 = ((uint32_t)(1));
        if ((rdf(((uint32_t)((param_1 + 0x164)))) < rdf(0x00D787D4u)))
        {
            wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(0xffffffffu));
        }
        else
        {
            wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(((uint32_t)(1))));
        }
    }
    return uVar1;
}

uint32_t Auto_001159A4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x150))))) ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x14c))))));
        uVar2 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        return ((uint32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar1)) & 0xffffffffu) >> 0x1f)))));
    }
    return ((uint32_t)(0));
}

uint8_t Auto_00116500(int32_t param_1)
{
    return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0x2e0))))) <= rdf(0x00D7880Cu))));
}

void Auto_00116528()
{
    return;
}

uint8_t Auto_0011652C(int32_t param_1)
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    bVar2 = ((uint8_t)(0));
    bVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        bVar2 = ((uint8_t)(1));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1d0))))) != ((int32_t)rd32(((uint32_t)((param_1 + 0x1d8)))))))
        {
            bVar1 = ((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x462))))) ^ 1)));
        }
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x461))))) == '\0'))
        {
            return bVar1;
        }
    }
    return bVar2;
}

void Auto_0011657C()
{
    return;
}

uint32_t Auto_00116968(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x461))))) == '\0') && (rdf(((uint32_t)((param_1 + 0x1dc)))) <= ABS(rdf(((uint32_t)((param_1 + 0x1b4))))))))
    {
        uVar1 = ((uint32_t)(1));
        if ((rdf(((uint32_t)((param_1 + 0x1b4)))) < rdf(0x00D78818u)))
        {
            wr32(((uint32_t)((param_1 + 0x1d8))), (uint32_t)(0xffffffffu));
        }
        else
        {
            wr32(((uint32_t)((param_1 + 0x1d8))), (uint32_t)(((uint32_t)(1))));
        }
    }
    return uVar1;
}

void Auto_001178A0()
{
    return;
}

void Auto_001178A4()
{
    return;
}

void Auto_001178A8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2e8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x2e8))))) | param_2)));
    return;
}

void Auto_00117950(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x22b4))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_0011C708()
{
    return;
}

void Auto_0011C70C()
{
    return;
}

uint8_t Auto_0011C710(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2e0)))));
}

uint8_t Auto_0011C718(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xe0)))) <= rdf(((uint32_t)((param_1 + 0xd8)))))));
    }
    return 0;
}

uint8_t Auto_0011C758(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 2))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xe4)))) <= rdf(((uint32_t)((param_1 + 0xd8)))))));
    }
    return 0;
}

double Auto_0011D140(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1d4))))));
}

double Auto_0011D148(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1dc))))));
}

void Auto_0011D3B0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x100))), (float)(((float)(param_1))));
    return;
}

void Auto_0011D3B8(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x10c))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x104))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x108))), (float)(((float)(param_2))));
    return;
}

void Auto_0011DAD0(double param_1, int32_t param_2, uint32_t param_3, uint64_t param_4, uint32_t param_5)
{
    wr32(((uint32_t)((param_2 + 0x10))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x20))), (uint32_t)(((uint32_t)rd32(param_5))));
    wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(3) * 4u))))));
    wrf(((uint32_t)((param_2 + 0x50))), (float)(((float)(param_1))));
    return;
}

void Auto_0011DFC8(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x1dc))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x1d8))), (float)(((float)(param_1))));
    return;
}

void Auto_0011DFD4(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x1e4))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x1e0))), (float)(((float)(param_1))));
    return;
}

void Auto_0011E040()
{
    return;
}

double Auto_0011E930(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1cc))))));
}

double Auto_0011EA04(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1c4))))));
}

uint8_t Auto_0011EB28(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2f4)))));
}

void Auto_0011EC04()
{
    return;
}

void Auto_0011EC08()
{
    return;
}

uint32_t Auto_0011EC0C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2e1))))) == '\0'))
    {
        uVar1 = ((uint32_t)(0));
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2e3))))) == '\0'))
        {
LAB_0011ec44:;
            if (((((int32_t)rd32(((uint32_t)((param_1 + 0xe0))))) == 2) || (((int32_t)rd32(((uint32_t)((param_1 + 0xe0))))) == 3)))
            {
                return ((uint32_t)(0));
            }
            return uVar1;
        }
    }
    else
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2e3))))) == '\0'))
        {
            uVar1 = ((uint32_t)(1));
            goto LAB_0011ec44;
        }
    }
    return ((uint32_t)(1));
}

void Auto_0011EC68()
{
    return;
}

void Auto_0011EC6C()
{
    return;
}

uint8_t Auto_0011EC70(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xe0))))) == 1))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x304)))) <= rdf(((uint32_t)((param_1 + 0x2e8)))))));
    }
    return 0;
}

void Auto_0011ECB0()
{
    return;
}

void Auto_0011ECB4()
{
    return;
}

void Auto_0011ED30()
{
    return;
}

void Auto_0011ED34()
{
    return;
}

uint32_t Auto_0011ED38(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar2 = ((uint32_t)(0));
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) ^ 5);
    uVar3 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) != 0))
    {
        uVar2 = ((uVar3 - (uVar3 ^ uVar1)) >> 0x1f);
    }
    uVar3 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2e1))))) == '\0'))
    {
        uVar3 = uVar2;
    }
    return uVar3;
}

void Auto_0011ED78()
{
    return;
}

void Auto_0011ED7C()
{
    return;
}

void Auto_0011EE10()
{
    return;
}

void Auto_0011EE14()
{
    return;
}

uint64_t Auto_0011EE18(int32_t param_1, uint64_t param_2)
{
    uint64_t uVar1 = 0;
    param_2 = ((param_2 & ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))) & 0xfffffffeu);
    uVar1 = ((uint64_t)((((int32_t)(param_2)) >> 0x1f)));
    return (((uVar1 - (uVar1 ^ param_2)) >> 0x1f) & 1);
}

uint64_t Auto_0011EE38(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return (((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))))) & 0x30))) & 0xffffffffu) >> 0x1f);
    }
    return (((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))))) & 0x30))) & 0xffffffffu) >> 0x1f);
}

uint32_t Auto_0011EE70(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) >> 2) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) >> 2) & 1);
}

uint32_t Auto_0011EE98(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) >> 1) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) >> 1) & 1);
}

uint64_t Auto_0011EEC0(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return (((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))))) & 0xe))) & 0xffffffffu) >> 0x1f);
    }
    return (((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))))) & 0xe))) & 0xffffffffu) >> 0x1f);
}

void Auto_0011FF70(int32_t param_1)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xda))))) == '\0'))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0011FF88()
{
    return;
}

void Auto_0011FF8C()
{
    return;
}

uint8_t Auto_0011FF90(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0xd9)))));
    }
    return uVar1;
}

void Auto_0011FFB0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x448))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0xd8))), (uint8_t)(((uint8_t)((rdf(((uint32_t)((param_1 + 0x340)))) <= rdf(((uint32_t)((param_1 + 0x330)))))))));
    return;
}

void Auto_0011FFEC()
{
    return;
}

void Auto_0011FFF0()
{
    return;
}

void Auto_0012007C()
{
    return;
}

void Auto_00120080()
{
    return;
}

uint8_t Auto_001202AC(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0x464))))) <= rdf(0x00D78A40u))));
    }
    return 0;
}

void Auto_001212A4()
{
    return;
}

void Auto_001212A8()
{
    return;
}

uint8_t Auto_001212AC(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x41c)))));
}

void Auto_001212B4()
{
    return;
}

void Auto_001212B8()
{
    return;
}

void Auto_001212BC()
{
    return;
}

void Auto_001212C0()
{
    return;
}

uint8_t Auto_001212C4(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 2))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x424)))) <= rdf(((uint32_t)((param_1 + 0x420)))))));
    }
    return 0;
}

void Auto_00121304()
{
    return;
}

void Auto_00121308()
{
    return;
}

uint8_t Auto_0012130C(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 3))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x428)))) <= rdf(((uint32_t)((param_1 + 0x420)))))));
    }
    return 0;
}

void Auto_0012134C()
{
    return;
}

void Auto_00121350()
{
    return;
}

uint8_t Auto_00121354(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0x464))))) <= rdf(0x00D78A94u))));
    }
    return 0;
}

uint32_t Auto_001213E0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 4))
    {
        uVar2 = ((uint32_t)((ABS(rdf(((uint32_t)((param_1 + 0x34c))))) <= rdf(0x00D78A78u))));
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
        {
            uVar2 = ((uint32_t)(((((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x490))))))) - 1) >> 0x3f)));
        }
    }
    uVar1 = ((uint32_t)(1));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x42c))))) == '\0'))
    {
        uVar1 = uVar2;
    }
    return uVar1;
}

uint32_t Auto_00121BB4(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x354))))) & 1) ^ 1);
    }
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x360))))) & 1);
}

void Auto_00122394(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78ACCu)));
    return;
}

void Auto_001223A0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78ACCu)));
    return;
}

void Auto_001239AC(double param_1, int32_t param_2, int32_t param_3)
{
    wrf(((uint32_t)(((param_2 + (param_3 * 4)) + 0x240))), (float)(((float)(param_1))));
    return;
}

uint64_t Auto_00123AB8()
{
    return ((uint64_t)(0));
}

void Auto_00123AC0()
{
    return;
}

void Auto_00123AC4()
{
    return;
}

void Auto_00124DE8(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    if ((param_3 == 0))
    {
        wr32(((uint32_t)((param_1 + 0xfa4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xfa4))))) & (~(param_2)))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0xfa4))), (uint32_t)((param_2 | ((uint32_t)rd32(((uint32_t)((param_1 + 0xfa4))))))));
    return;
}

void Auto_0012591C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xd40))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xd44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xd48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xd4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

uint8_t Auto_0012617C(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 2))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xe4)))) <= rdf(((uint32_t)((param_1 + 0xe0)))))));
    }
    return 0;
}

void Auto_001261BC()
{
    return;
}

void Auto_001261C0()
{
    return;
}

uint8_t Auto_001261C4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x6e0)))));
}

void Auto_001261CC()
{
    return;
}

void Auto_001261D0()
{
    return;
}

uint8_t Auto_001261D4(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1)));
}

void Auto_001261EC()
{
    return;
}

void Auto_001261F0()
{
    return;
}

void Auto_00126F4C()
{
    return;
}

void Auto_00126F50()
{
    return;
}

void Auto_00126F54()
{
    return;
}

void Auto_00126F58()
{
    return;
}

uint8_t Auto_00126F5C(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xec))))) == 1)));
}

void Auto_00126F74()
{
    return;
}

void Auto_00126F78()
{
    return;
}

void Auto_00127108(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_00127970(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C30u)));
    return;
}

void Auto_0012797C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C30u)));
    return;
}

void Auto_001279B8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C30u)));
    return;
}

void Auto_001279C4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C30u)));
    return;
}

void Auto_00127AB8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78C50u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00127ACC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78C50u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00127AE0()
{
    return;
}

uint64_t Auto_00127AE4()
{
    return ((uint64_t)(0));
}

void Auto_00127AEC()
{
    return;
}

void Auto_00127AF0()
{
    return;
}

uint64_t Auto_00127AF4()
{
    return ((uint64_t)(0));
}

void Auto_00127AFC()
{
    return;
}

void Auto_00127B30(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C50u)));
    return;
}

void Auto_00127B3C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C50u)));
    return;
}

void Auto_00127C30(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C70u)));
    return;
}

void Auto_00127C3C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C70u)));
    return;
}

void Auto_00127C78(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C70u)));
    return;
}

void Auto_00127C84(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C70u)));
    return;
}

void Auto_00127D78()
{
    return;
}

void Auto_00129CE4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78D20u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00129CF8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78D20u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_0012B1F0(int32_t param_1, uint32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x20));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 0x80))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 1);
        wr8(((uint32_t)((iVar1 + 0x60))), (uint8_t)(((uint8_t)(4))));
        wr8(((uint32_t)((iVar1 + 0x20))), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((iVar1 + 0x40))), (uint8_t)(((uint8_t)(0x28))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    iVar2 = 0;
    lVar3 = ((int64_t)(0x20));
    wr8(((uint32_t)((param_1 + 200))), (uint8_t)(((uint8_t)(0))));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 1);
        wr8(((uint32_t)((iVar1 + 0xa8))), (uint8_t)(((uint8_t)(0xf))));
        wr8(((uint32_t)((iVar1 + 0x88))), (uint8_t)(((uint8_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_0012B2A4(int32_t param_1, uint8_t param_2)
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
        wr8(((uint32_t)((iVar1 + 0xa8))), (uint8_t)(param_2));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_0012B488(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78DA4u)));
    return;
}

void Auto_0012B494(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78DA4u)));
    return;
}

uint8_t Auto_0012C3A0(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((((rdf(((uint32_t)((param_1 + 0x50)))) == rdf(((uint32_t)((param_2 + 0x50))))) && (rdf(((uint32_t)((param_1 + 0x54)))) == rdf(((uint32_t)((param_2 + 0x54)))))) && (rdf(((uint32_t)((param_1 + 100)))) == rdf(((uint32_t)((param_2 + 100)))))) && ((rdf(((uint32_t)((param_1 + 0x60)))) == rdf(((uint32_t)((param_2 + 0x60))))) && (rdf(((uint32_t)((param_1 + 0x58)))) == rdf(((uint32_t)((param_2 + 0x58))))))))
    {
        bVar1 = ((uint8_t)((rdf(((uint32_t)((param_1 + 0x5c)))) == rdf(((uint32_t)((param_2 + 0x5c)))))));
    }
    return bVar1;
}

void Auto_0012C4D4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E04u)));
    return;
}

void Auto_0012C4E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E04u)));
    return;
}

void Auto_0012C548()
{
    return;
}

void Auto_0012D0C4(uint32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D78E48u)));
    puVar1 = ((uint32_t)((param_2 + 0x10)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0012D2F0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x10));
    wr32(param_1, (uint32_t)(rd32(0x00D78E54u)));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 4))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}

void Auto_0012D324(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x10));
    wr32(param_1, (uint32_t)(rd32(0x00D78E54u)));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 4))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}

void Auto_0012D710(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E48u)));
    return;
}

void Auto_0012D71C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E48u)));
    return;
}

void Auto_0012D9D0(uint32_t param_1, int32_t param_2)
{
    uint32_t puVar1 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D78E48u)));
    puVar1 = ((uint32_t)((param_2 + 0x10)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0012DBC4(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x10));
    wr32(param_1, (uint32_t)(rd32(0x00D78E78u)));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 4))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}

void Auto_0012DBF8(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x10));
    wr32(param_1, (uint32_t)(rd32(0x00D78E78u)));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 4))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}

void Auto_0012DD58(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x1a0))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x1a8))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_4 + 0x1b0))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x19c))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x1a4))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_4 + 0x1ac))), (float)(((float)(param_3))));
    return;
}

void Auto_0012E4F0()
{
    return;
}

void Auto_0012E4F4()
{
    return;
}

void Auto_0012E9D0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E78u)));
    return;
}

void Auto_0012E9DC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E78u)));
    return;
}

void Auto_0012F7F4(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0xb0))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0xb8))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0xb4))), (float)(((float)(param_2))));
    return;
}

void Auto_0012F808(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0xa0))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0xa8))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0xa4))), (float)(((float)(param_2))));
    return;
}

void Auto_0012F81C(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x90))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0x98))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0x94))), (float)(((float)(param_2))));
    return;
}

uint32_t Auto_0012FF1C(int32_t param_1)
{
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0x3cc))))) & 1) == 0) && ((((uint32_t)rd32(((uint32_t)((param_1 + 0x498))))) & 1) == 0)))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x300))))) & 1) ^ 1);
    }
    return ((uint32_t)(1));
}

void Auto_00132110(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78F24u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00132130(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78F24u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00132778()
{
    return;
}

void Auto_00138064(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xc10))), (uint32_t)(param_2));
    return;
}

void Auto_0013C738()
{
    return;
}

void Auto_0013C99C()
{
    return;
}

uint32_t Auto_0013C9B0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x9f68))))) == 2))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0xb1b5))))))))) >> 0x3f)));
    }
    return uVar1;
}

void Auto_0013C9D8()
{
    return;
}

void Auto_0013CA40(int32_t param_1, int32_t param_2, int32_t param_3)
{
    if ((param_3 == 0))
    {
        wr8(((uint32_t)((param_1 + 0x4f6))), (uint8_t)(((int8_t)(param_2))));
        return;
    }
    if ((param_2 == 0))
    {
        wr8(((uint32_t)((param_1 + 0xb4e1))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    wr8(((uint32_t)((param_1 + 0xb4e0))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_00146B84(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D792B8u)));
    return;
}

void Auto_00146B90(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D792B8u)));
    return;
}

uint64_t Auto_00146C94()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00146C9C()
{
    return ((uint64_t)(0));
}

void Auto_00146CA4()
{
    return;
}

void Auto_00146CA8()
{
    return;
}

void Auto_00146CAC()
{
    return;
}

uint8_t Auto_0014764C(double param_1)
{
    if ((((double)(rdf(0x00D79300u))) <= param_1))
    {
        return 0;
    }
    return ((uint8_t)((((double)(rdf(0x00D79300u))) < ((double)(((float)((param_1 + ((double)(rdf(0x00D792FCu)))))))))));
}

uint32_t Auto_00147690(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_001476E0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 6);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_00147704(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2f6d)))));
}

uint32_t Auto_00147774(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 9);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_00147798(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2de6)))));
}

void Auto_001477A0()
{
    return;
}

void Auto_001477A4()
{
    return;
}

void Auto_001477A8()
{
    return;
}

void Auto_001477AC()
{
    return;
}

void Auto_001477B0()
{
    return;
}

uint32_t Auto_001477B4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0xb);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_001477D8()
{
    return;
}

void Auto_00147840()
{
    return;
}

void Auto_00147844()
{
    return;
}

void Auto_00147848()
{
    return;
}

uint8_t Auto_0014784C(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) == 0xd)));
}

void Auto_00147864()
{
    return;
}

void Auto_00147868(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x2f68))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x2f6f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x24b6))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint32_t Auto_00147880(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0x10);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_001478A4()
{
    return;
}

void Auto_001478A8(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x2f6f))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint64_t Auto_0014DA8C()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0014DA94()
{
    return ((uint64_t)(0));
}

void Auto_0014DA9C()
{
    return;
}

uint32_t Auto_0014E7CC(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0xe);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_0014E858(double param_1)
{
    if ((((double)(rdf(0x00D79440u))) <= param_1))
    {
        return 0;
    }
    return ((uint8_t)((((double)(rdf(0x00D79440u))) < ((double)(((float)((param_1 + ((double)(rdf(0x00D7943Cu)))))))))));
}

uint32_t Auto_0014E89C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_0014E8EC(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 6);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_0014E910(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2f6d)))));
}

uint32_t Auto_0014E980(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 9);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_0014E9A4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2de6)))));
}

void Auto_0014E9AC()
{
    return;
}

void Auto_0014E9B0()
{
    return;
}

void Auto_0014E9B4()
{
    return;
}

void Auto_0014E9B8()
{
    return;
}

void Auto_0014E9BC()
{
    return;
}

uint32_t Auto_0014E9C0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0xb);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0014E9E4()
{
    return;
}

void Auto_0014E9E8(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1824))))) != 0))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1150))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x1f0))), (uint32_t)(((uint32_t)(1))));
        return;
    }
    return;
}

void Auto_0014EA74()
{
    return;
}

void Auto_0014EA78()
{
    return;
}

void Auto_0014EA7C()
{
    return;
}

uint8_t Auto_0014EA80(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) == 0xd)));
}

void Auto_0014EA98()
{
    return;
}

void Auto_0014EA9C()
{
    return;
}

void Auto_0014EAA0(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x2f68))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x2f6f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x24b6))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint32_t Auto_0014EAB8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0x11);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0014EADC()
{
    return;
}

void Auto_0014EAE0(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x2f6f))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00156214()
{
    return;
}

uint8_t Auto_00156218(double param_1)
{
    if ((((double)(rdf(0x00D79500u))) <= param_1))
    {
        return 0;
    }
    return ((uint8_t)((((double)(rdf(0x00D79500u))) < ((double)(((float)((param_1 + ((double)(rdf(0x00D794FCu)))))))))));
}

uint32_t Auto_0015625C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_00156280(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) == 7))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x3e0c))))) & 1) ^ 1);
    }
    return ((uint32_t)(0));
}

uint32_t Auto_001562AC(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 6);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_00156338(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 9);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_0015635C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2de6)))));
}

void Auto_00156364()
{
    return;
}

void Auto_00156368()
{
    return;
}

void Auto_0015636C()
{
    return;
}

void Auto_00156370()
{
    return;
}

void Auto_00156374()
{
    return;
}

uint32_t Auto_00156378(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0xb);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0015639C()
{
    return;
}

void Auto_00156404()
{
    return;
}

void Auto_00156408()
{
    return;
}

void Auto_0015640C()
{
    return;
}

uint8_t Auto_00156410(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) == 0xd)));
}

void Auto_00156428()
{
    return;
}

void Auto_0015642C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x3f28))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x3f2e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x24b6))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint32_t Auto_00156444(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0x10);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_00156468()
{
    return;
}

void Auto_0015646C(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x3f2e))), (uint8_t)(((uint8_t)(0))));
    return;
}

int32_t Auto_0015CE38(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
}

void Auto_0015CE58(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_2 == 1))
    {
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(0xffffffffu));
    }
    else
    {
        if ((param_2 == 0))
        {
            goto LAB_0015ce70;
        }
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
LAB_0015ce70:;
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(uVar1));
    return;
}

double Auto_0015CEBC(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((double)(rdf(((uint32_t)((param_1 + 0xc))))));
    }
    return ((double)(rdf(((uint32_t)((param_1 + 0x10))))));
}

void Auto_0015FB3C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D796BCu)));
    lVar4 = ((int64_t)(0x10));
    wr32(param_1, (uint32_t)(rd32(0x00D796B8u)));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)((5) * 4u)));
    }
    while ((lVar4 != 0));
    lVar4 = ((int64_t)(0x10));
    iVar3 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x144))), (uint32_t)(((uint32_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar4 != 0));
    return;
}

void Auto_0015FBA8(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x10));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 0x14);
        wr32(((uint32_t)((iVar1 + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(0xffffffffu));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_0015FBDC(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 0;
    puVar3 = ((uint32_t)((param_1 + 0x144)));
    lVar4 = ((int64_t)(0x10));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 0x14);
        if (((((uint32_t)rd32(puVar3)) & 1) != 0))
        {
            wr32(((uint32_t)((iVar1 + 0x10))), (uint32_t)(((((uint32_t)rd32(((uint32_t)((iVar1 + 0x10))))) & 0xfffffffeu) | 2)));
        }
        wr32(puVar3, (uint32_t)(((uint32_t)(0))));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return;
}

int32_t Auto_0015FCF8(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar4 = 0;
    iVar5 = 0;
    lVar6 = ((int64_t)(0x10));
    do
    {
        while (1)
        {
            iVar2 = (param_1 + iVar5);
            iVar5 = (iVar5 + 0x14);
            if ((((((uint32_t)rd32(((uint32_t)((iVar2 + 0x10))))) & 1) == 0) || (((int32_t)rd32(((uint32_t)((iVar2 + 8))))) != param_2)))
            {
                break;
            }
            uVar3 = (((uint32_t)rd32(((uint32_t)((iVar2 + 0xc))))) ^ param_3);
            uVar1 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
            iVar4 = (iVar4 - (((int32_t)((((uVar1 ^ uVar3) - uVar1) + (-(1))))) >> 0x1f));
            lVar6 = (lVar6 + (-(1)));
            if ((lVar6 == 0))
            {
                return iVar4;
            }
        }
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return iVar4;
}

void Auto_001605B8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D796BCu)));
    lVar4 = ((int64_t)(0x10));
    wr32(param_1, (uint32_t)(rd32(0x00D796B8u)));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)((5) * 4u)));
    }
    while ((lVar4 != 0));
    lVar4 = ((int64_t)(0x10));
    iVar3 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x144))), (uint32_t)(((uint32_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar4 != 0));
    return;
}

void Auto_0016070C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x444))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00160714(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x430))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x430))))) + 0xc)))));
    }
    return uVar1;
}

void Auto_00160734(int32_t param_1, int32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x480))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x130)))))));
    wr32(((uint32_t)((param_1 + 0x490))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x120)))))));
    wr32(((uint32_t)((param_1 + 0x494))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x124)))))));
    wr32(((uint32_t)((param_1 + 0x498))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x128)))))));
    wr32(((uint32_t)((param_1 + 0x49c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 300)))))));
    wr32(((uint32_t)((param_1 + 0x484))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x134)))))));
    return;
}

uint32_t Auto_001607BC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)(((param_1 + (param_2 * 0x20)) + 0x4a0)));
}

uint32_t Auto_00161B14(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x430))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x430))))) + 8)))));
    }
    return uVar1;
}

uint32_t Auto_00164A6C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((param_2 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x76c)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x774)))));
    }
    uVar2 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x84c))))) != '\0'))
    {
        uVar2 = ((uVar1 >> 1) & 1);
    }
    return uVar2;
}

uint8_t Auto_00164AA4(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x834))))) == 2))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x840)))) <= rdf(((uint32_t)((param_1 + 0x83c)))))));
    }
    return 0;
}

uint32_t Auto_00164AE4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x834))))) ^ 3);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_00164B08()
{
    return;
}

void Auto_00164B0C()
{
    return;
}

void Auto_00164B10()
{
    return;
}

void Auto_00164B14()
{
    return;
}

uint8_t Auto_00164B18(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x844)))) <= rdf(((uint32_t)((param_1 + 0x83c)))))));
}

void Auto_00164B3C()
{
    return;
}

void Auto_00164B40()
{
    return;
}

uint32_t Auto_001653E0(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((param_2 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x76c)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x774)))));
    }
    uVar2 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x84c))))) == '\0'))
    {
        uVar2 = ((uVar1 >> 1) & 1);
    }
    return uVar2;
}

void Auto_001657B4()
{
    return;
}

void Auto_001657B8()
{
    return;
}

void Auto_001657D8()
{
    return;
}

void Auto_001657DC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x72c))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_001662A0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) & 0x80) == 0))
    {
        uVar2 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) >> 6) & 1);
    }
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        uVar1 = uVar2;
    }
    return uVar1;
}

void Auto_001665EC()
{
    return;
}

void Auto_001665F0()
{
    return;
}

void Auto_001665F4()
{
    return;
}

void Auto_001665F8()
{
    return;
}

void Auto_001665FC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x718)))))));
    return;
}

void Auto_00166608()
{
    return;
}

void Auto_0016660C()
{
    return;
}

void Auto_00166610()
{
    return;
}

uint64_t Auto_00166614()
{
    return ((uint64_t)(1));
}

uint32_t Auto_00167B0C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((param_2 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x76c)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x774)))));
    }
    uVar2 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x84c))))) != '\0'))
    {
        uVar2 = ((uVar1 >> 1) & 1);
    }
    return uVar2;
}

uint8_t Auto_00167B44(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x834))))) == 2))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x840)))) <= rdf(((uint32_t)((param_1 + 0x83c)))))));
    }
    return 0;
}

uint32_t Auto_00167B84(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x834))))) ^ 3);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_00167BA8()
{
    return;
}

void Auto_00167BAC()
{
    return;
}

void Auto_00167BB0()
{
    return;
}

void Auto_00167BB4()
{
    return;
}

uint8_t Auto_00167BB8(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x844)))) <= rdf(((uint32_t)((param_1 + 0x83c)))))));
}

void Auto_00167BDC()
{
    return;
}

void Auto_00167BE0()
{
    return;
}

uint32_t Auto_0016868C(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((param_2 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x76c)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x774)))));
    }
    uVar2 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x84c))))) == '\0'))
    {
        uVar2 = ((uVar1 >> 1) & 1);
    }
    return uVar2;
}

void Auto_0016887C()
{
    return;
}

void Auto_00168880()
{
    return;
}

void Auto_001688A0()
{
    return;
}

void Auto_001688A4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x72c))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_00168E50(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) & 0x80) == 0))
    {
        uVar2 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) >> 6) & 1);
    }
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        uVar1 = uVar2;
    }
    return uVar1;
}

void Auto_00169838()
{
    return;
}

void Auto_0016983C()
{
    return;
}

void Auto_00169840(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x714)))))));
    return;
}

void Auto_0016984C()
{
    return;
}

void Auto_00169850(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x718)))))));
    return;
}

void Auto_0016985C()
{
    return;
}

void Auto_0016AB84()
{
    return;
}

void Auto_0016AB88()
{
    return;
}

void Auto_0016AB8C()
{
    return;
}

void Auto_0016AB90()
{
    return;
}

void Auto_0016AB94()
{
    return;
}

void Auto_0016DBA8()
{
    return;
}

void Auto_0016DBAC()
{
    return;
}

void Auto_0016DBB0()
{
    return;
}

void Auto_0016DBB4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x718))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x714))), (uint8_t)(((uint8_t)(0))));
    return;
}

uint32_t Auto_0016E650(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((param_2 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x76c)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x774)))));
    }
    uVar2 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x84c))))) != '\0'))
    {
        uVar2 = ((uVar1 >> 1) & 1);
    }
    return uVar2;
}

uint8_t Auto_0016E688(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x834))))) == 2))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x840)))) <= rdf(((uint32_t)((param_1 + 0x83c)))))));
    }
    return 0;
}

uint32_t Auto_0016E6C8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x834))))) ^ 3);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0016E6EC()
{
    return;
}

void Auto_0016E6F0()
{
    return;
}

void Auto_0016E6F4()
{
    return;
}

void Auto_0016E6F8()
{
    return;
}

uint8_t Auto_0016E6FC(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x844)))) <= rdf(((uint32_t)((param_1 + 0x83c)))))));
}

void Auto_0016E720()
{
    return;
}

void Auto_0016E724()
{
    return;
}

uint32_t Auto_0016F014(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((param_2 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x76c)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x774)))));
    }
    uVar2 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x84c))))) == '\0'))
    {
        uVar2 = ((uVar1 >> 1) & 1);
    }
    return uVar2;
}

void Auto_0016F41C()
{
    return;
}

void Auto_0016F420()
{
    return;
}

uint8_t Auto_0016F424(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        return ((uint8_t)((rdf(0x00D799FCu) <= rdf(((uint32_t)((param_1 + 0x714)))))));
    }
    return 0;
}

void Auto_0016F464()
{
    return;
}

void Auto_0016F468()
{
    return;
}

void Auto_0016F488()
{
    return;
}

uint32_t Auto_0016F48C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0016F4B0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0016F4BC(int32_t param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_1 + 0x714))), (float)((rdf(((uint32_t)((param_1 + 0x714)))) + rdf(((uint32_t)((param_2 + 4)))))));
    return;
}

uint64_t Auto_0016F4D0()
{
    return ((uint64_t)(0));
}

void Auto_0016F4D8()
{
    return;
}

void Auto_0016F4DC()
{
    return;
}

void Auto_0016FE78(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x718))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0016FE84()
{
    return;
}

void Auto_0016FE88()
{
    return;
}

void Auto_0016FE8C()
{
    return;
}

void Auto_0016FE90(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x720)))))));
    return;
}

void Auto_0016FE9C()
{
    return;
}

void Auto_001714A0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x718))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_001714AC()
{
    return;
}

void Auto_001714B0()
{
    return;
}

void Auto_001714B4()
{
    return;
}

void Auto_001714B8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x720)))))));
    return;
}

void Auto_001714C4()
{
    return;
}

void Auto_00172C64()
{
    return;
}

void Auto_00172C68()
{
    return;
}

void Auto_00172C6C()
{
    return;
}

void Auto_00172C70()
{
    return;
}

uint64_t Auto_00172C74()
{
    return ((uint64_t)(0));
}

void Auto_00172C7C()
{
    return;
}

void Auto_00172C80()
{
    return;
}

void Auto_00173690()
{
    return;
}

uint8_t Auto_00173694(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 3))
    {
        return ((uint8_t)((rdf(0x00D79AE4u) <= rdf(((uint32_t)((param_1 + 0x71c)))))));
    }
    return 0;
}

void Auto_001736D4()
{
    return;
}

void Auto_001736D8()
{
    return;
}

uint32_t Auto_001736DC(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 0))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 4))))) & 1);
    }
    return uVar1;
}

void Auto_00173700()
{
    return;
}

void Auto_00173704()
{
    return;
}

uint8_t Auto_00173708(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        return ((uint8_t)((rdf(0x00D79AE8u) <= rdf(((uint32_t)((param_1 + 0x718)))))));
    }
    return 0;
}

void Auto_00173748()
{
    return;
}

uint32_t Auto_0017374C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 2);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_00173770()
{
    return;
}

void Auto_00173774()
{
    return;
}

void Auto_0017406C()
{
    return;
}

void Auto_00174070()
{
    return;
}

void Auto_00174074()
{
    return;
}

void Auto_00174078()
{
    return;
}

uint8_t Auto_0017407C(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0x720))))) <= rdf(0x00D79B08u))));
    }
    return 0;
}

void Auto_001740DC()
{
    return;
}

void Auto_001740E0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_0017469C(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))) & 1);
}

uint32_t Auto_00175608(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 6);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_0017562C(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 4);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint8_t Auto_00175718(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 3))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x71c)))) <= rdf(((uint32_t)((param_1 + 0x718)))))));
    }
    return 0;
}

void Auto_00175758(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x744))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x740))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00175768()
{
    return;
}

void Auto_0017576C()
{
    return;
}

void Auto_00175770()
{
    return;
}

uint32_t Auto_00175774(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_00175798()
{
    return;
}

void Auto_0017579C()
{
    return;
}

void Auto_001757A0()
{
    return;
}

uint32_t Auto_001757A4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 8);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_001757C8()
{
    return;
}

void Auto_001757CC()
{
    return;
}

void Auto_001757D0()
{
    return;
}

void Auto_001757D4()
{
    return;
}

uint8_t Auto_001757D8(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x720)))) <= rdf(((uint32_t)((param_1 + 0x718)))))));
}

void Auto_001757FC()
{
    return;
}

void Auto_00175800()
{
    return;
}

void Auto_00175804()
{
    return;
}

void Auto_00175808()
{
    return;
}

void Auto_0017580C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x750))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00175818(int32_t param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_1 + 0x750))), (float)((rdf(((uint32_t)((param_1 + 0x750)))) + rdf(((uint32_t)((param_2 + 4)))))));
    return;
}

void Auto_0017582C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x754))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00175838()
{
    return;
}

void Auto_0017583C()
{
    return;
}

void Auto_00175840()
{
    return;
}

uint32_t Auto_00177490(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))) >> 7) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x64c))))) >> 7) & 1);
}

uint32_t Auto_001774B8(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))) >> 0xd) & 1);
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x64c))))) >> 0xd) & 1);
}

uint32_t Auto_001774E0(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((uint32_t)(((int32_t)((((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))))) & 0xc00))) & 0xffffffffu) >> 0x1f)))));
    }
    return ((uint32_t)(((int32_t)((((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x64c))))))) & 0xc00))) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_00177518(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        return ((uint32_t)(((int32_t)((((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))))) & 0x3c00))) & 0xffffffffu) >> 0x1f)))));
    }
    return ((uint32_t)(((int32_t)((((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x64c))))))) & 0x3c00))) & 0xffffffffu) >> 0x1f)))));
}

uint32_t Auto_001782D8(int32_t param_1, int32_t param_2)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int64_t)((((int32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0x650))))) & 0x204) - 1))) >> 0x1f))) & 0x306)));
    if ((param_2 == 0))
    {
        return ((uint32_t)(((int32_t)((((-((uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x644)))))))) & 0xffffffffu) >> 0x1f)))));
    }
    return ((uint32_t)(((int32_t)((((-((uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x64c)))))))) & 0xffffffffu) >> 0x1f)))));
}

void Auto_00178420()
{
    return;
}

void Auto_00178424()
{
    return;
}

void Auto_00178428()
{
    return;
}

void Auto_0017842C()
{
    return;
}

void Auto_00178430()
{
    return;
}

void Auto_00179A68()
{
    return;
}

void Auto_00179A6C()
{
    return;
}

void Auto_00179A70()
{
    return;
}

uint64_t Auto_00179A74()
{
    return ((uint64_t)(0));
}

void Auto_00179A7C()
{
    return;
}

void Auto_00179A80()
{
    return;
}

void Auto_00179AA0()
{
    return;
}

void Auto_00179AA4()
{
    return;
}

void Auto_0017B98C()
{
    return;
}

void Auto_0017B990(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x718))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_0017B9A4(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x718))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x16f4)))))));
    return;
}

void Auto_0017C548()
{
    return;
}

void Auto_0017C54C(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x10));
    wr32(((uint32_t)((param_1 + 0x77c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x7c0))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 0x780))), (uint32_t)(0xffffffffu));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

uint32_t Auto_0017C584(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_0017C5AC()
{
    return;
}

void Auto_0017C5B0()
{
    return;
}

void Auto_0017C5B4()
{
    return;
}

void Auto_0017C5B8()
{
    return;
}

void Auto_0017C5BC(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x84e))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_0017C5C8()
{
    return;
}

void Auto_0017C5CC()
{
    return;
}

void Auto_0017C5D0()
{
    return;
}

void Auto_0017C5D4(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x77c))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x77c))))) + 1)));
    return;
}

uint8_t Auto_0017C5E4(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x77c))))) * 4)) + 0x780))))) == 7)));
}

void Auto_0017C60C()
{
    return;
}

void Auto_0017C610()
{
    return;
}

uint32_t Auto_0017D794(int32_t param_1)
{
    return ((uint32_t)(((int32_t)((((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))))) & 3))) & 0xffffffffu) >> 0x1f)))));
}

uint64_t Auto_0017D7AC(int32_t param_1)
{
    return (((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))))) & 0x3e0))) >> 0x1f) & 1);
}

void Auto_00181468(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x728))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00181474(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)(3))));
    return;
}

uint8_t Auto_00182F28(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((rdf(0x00D79CE4u) < ABS(rdf(((uint32_t)((param_1 + 0x4a8)))))))
    {
        bVar1 = ((uint8_t)((rdf(0x00D79CE8u) < (rdf(((uint32_t)((param_1 + 0x4b0)))) / rdf(((uint32_t)((param_1 + 0x4a8))))))));
    }
    return bVar1;
}

uint8_t Auto_00183AE4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x71c)))));
}

uint8_t Auto_00183AEC(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x71d)))));
}

uint8_t Auto_00183AF4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x71e)))));
}

uint64_t Auto_00183AFC()
{
    return ((uint64_t)(0));
}

void Auto_00183B04()
{
    return;
}

void Auto_00183B08(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x71f))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00183B18()
{
    return;
}

uint64_t Auto_0018482C()
{
    return ((uint64_t)(0));
}

void Auto_00184834()
{
    return;
}

void Auto_00184838(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_00184844()
{
    return;
}

void Auto_00185350(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    lVar4 = ((int64_t)(9));
    iVar2 = 0;
    puVar3 = ((uint32_t)((param_1 + 0x718)));
    wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar1 = (param_1 + iVar2);
        wr32(puVar3, (uint32_t)(0xffffffffu));
        iVar2 = (iVar2 + 1);
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
        wr8(((uint32_t)((iVar1 + 0x73c))), (uint8_t)(((uint8_t)(0))));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return;
}

void Auto_00185394()
{
    return;
}

void Auto_00185398()
{
    return;
}

void Auto_0018539C()
{
    return;
}

void Auto_001853A0()
{
    return;
}

void Auto_001853A4()
{
    return;
}

void Auto_001853A8()
{
    return;
}

uint64_t Auto_001853AC()
{
    return ((uint64_t)(0));
}

void Auto_001853B4()
{
    return;
}

void Auto_001853B8()
{
    return;
}

uint64_t Auto_001853BC()
{
    return ((uint64_t)(0));
}

void Auto_001853C4()
{
    return;
}

void Auto_001853C8()
{
    return;
}

uint8_t Auto_001853CC(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) * 4)) + 0x718))))) == 7)));
}

void Auto_001853F8()
{
    return;
}

void Auto_001853FC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) + 1)));
    return;
}

void Auto_00186AF4()
{
    return;
}

void Auto_00186AF8()
{
    return;
}

void Auto_00186AFC()
{
    return;
}

void Auto_00186B00()
{
    return;
}

void Auto_00186B04()
{
    return;
}

uint32_t Auto_00186B08(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_00186B2C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_00186B38()
{
    return ((uint64_t)(0));
}

void Auto_00186B40()
{
    return;
}

void Auto_00186B44()
{
    return;
}

void Auto_001878AC()
{
    return;
}

uint8_t Auto_001878B0(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 3))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x718)))) <= rdf(((uint32_t)((param_1 + 0x714)))))));
    }
    return 0;
}

uint8_t Auto_001878F0(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2)));
}

void Auto_00187908(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00187914(int32_t param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_1 + 0x714))), (float)((rdf(((uint32_t)((param_1 + 0x714)))) + rdf(((uint32_t)((param_2 + 4)))))));
    return;
}

void Auto_00187E2C(int32_t param_1)
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))) & 6) == 0))
    {
        return;
    }
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x4dc))))) < 1) && (((int8_t)rd8(((uint32_t)((param_1 + 0x24c))))) == '\0')))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x4b4))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_001885F4()
{
    return;
}

void Auto_0018869C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x1a4))), (uint32_t)(param_2));
    return;
}

int32_t Auto_001886A8(int32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((param_2 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1a4)))));
    }
    else
    {
        if ((param_2 == 1))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1a8)))));
        }
    }
    return ((int32_t)(uVar1));
}

uint8_t Auto_001886D4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) + 0x48)))));
}

uint32_t Auto_001886E0(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 == 1))
    {
        piVar4 = ((uint32_t)((rd32(0x00D79E38u) + 0xa0)));
    }
    else
    {
        if ((param_2 < 2))
        {
            if ((param_2 == 0))
            {
                piVar4 = ((uint32_t)((rd32(0x00D79E38u) + 0x50)));
            }
            else
            {
LAB_001886fc:;
                piVar4 = ((uint32_t)(0x0));
            }
        }
        else
        {
            if ((param_2 == 2))
            {
                piVar4 = ((uint32_t)((rd32(0x00D79E38u) + 0xf0)));
            }
            else
            {
                if ((param_2 != 3))
                {
                    goto LAB_001886fc;
                }
                piVar4 = ((uint32_t)(rd32(0x00D79E38u)));
            }
        }
    }
    if ((param_3 == 1))
    {
        puVar2 = ((uint32_t)((rd32(0x00D79E38u) + 0xa0)));
        goto LAB_00188720;
    }
    if ((param_3 < 2))
    {
        if ((param_3 == 0))
        {
            puVar2 = ((uint32_t)((rd32(0x00D79E38u) + 0x50)));
            goto LAB_00188720;
        }
    }
    else
    {
        if ((param_3 == 2))
        {
            puVar2 = ((uint32_t)((rd32(0x00D79E38u) + 0xf0)));
            goto LAB_00188720;
        }
        if ((param_3 == 3))
        {
            puVar2 = ((uint32_t)(rd32(0x00D79E38u)));
            goto LAB_00188720;
        }
    }
    puVar2 = ((uint32_t)(0x0));
LAB_00188720:;
    iVar3 = 0;
    lVar5 = ((int64_t)(0x14));
    do
    {
        iVar1 = (iVar3 * 4);
        iVar3 = (iVar3 + 1);
        if ((((int32_t)rd32(piVar4)) == param_1))
        {
            return ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(iVar1)))));
        }
        lVar5 = (lVar5 + (-(1)));
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
    }
    while ((lVar5 != 0));
    return ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)((-(4)))))));
}

uint64_t Auto_001887E0(int32_t param_1)
{
    return ((((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x4b7))))))) - 1) >> 0x3f);
}

uint32_t Auto_001887F0(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) & 1);
}

void Auto_0018885C(double param_1, int32_t param_2, uint8_t param_3)
{
    wrf(((uint32_t)((param_2 + 0x34c))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_2 + 0x33c))), (uint8_t)(param_3));
    return;
}

void Auto_00188868(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5, uint8_t param_6)
{
    wr8(((uint32_t)((param_1 + 0x35d))), (uint8_t)(param_6));
    wr32(((uint32_t)((param_1 + 0x350))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x354))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x358))), (uint32_t)(param_4));
    wr8(((uint32_t)((param_1 + 0x35c))), (uint8_t)(param_5));
    return;
}

void Auto_00188880(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x35d))), (uint8_t)(param_2));
    return;
}

double Auto_0018B194(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1b0)))));
    if (((iVar1 == 0) || (((int8_t)rd8(((uint32_t)((param_1 + 0x24c))))) != '\0')))
    {
        return ((double)(rdf(0x00D79E34u)));
    }
    if ((param_2 == 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4d0)))));
        if (((((uint32_t)rd32(((uint32_t)((iVar1 + 0x54))))) & 1) == 0))
        {
            return ((double)(rdf(0x00D79E34u)));
        }
    }
    else
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4d4)))));
        if (((((uint32_t)rd32(((uint32_t)((iVar1 + 0x54))))) & 1) == 0))
        {
            return ((double)(rdf(0x00D79E34u)));
        }
    }
    return ((double)((((float)(((int64_t)(iVar2)))) * rdf(((uint32_t)((param_1 + 0x2e4)))))));
}

uint32_t Auto_0018E264(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_2 = (param_2 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint64_t Auto_0018E314(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    uVar2 = ((uint64_t)(0));
    iVar3 = 0;
    lVar4 = ((int64_t)(0x16));
    do
    {
        iVar1 = (iVar3 + param_1);
        iVar3 = (iVar3 + 4);
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x28)))));
        if (((iVar1 != 0) && (((int8_t)rd8(((uint32_t)((iVar1 + 0x63c))))) != '\0')))
        {
            uVar2 = ((uint64_t)(1));
        }
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return uVar2;
}

void Auto_0018E4D4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5, uint8_t param_6)
{
    wr8(((uint32_t)((param_1 + 0x11d))), (uint8_t)(param_6));
    wr32(((uint32_t)((param_1 + 0x110))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x114))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x118))), (uint32_t)(param_4));
    wr8(((uint32_t)((param_1 + 0x11c))), (uint8_t)(param_5));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(001103B8, Auto_001103B8, DECOMP_LEAF)
DECOMP_EXPORT(00110408, Auto_00110408, DECOMP_LEAF)
DECOMP_EXPORT(00110410, Auto_00110410, DECOMP_LEAF)
DECOMP_EXPORT(00110418, Auto_00110418, DECOMP_LEAF)
DECOMP_EXPORT(00110420, Auto_00110420, DECOMP_LEAF)
DECOMP_EXPORT(00110CBC, Auto_00110CBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00110CC0, Auto_00110CC0, DECOMP_LEAF)
DECOMP_EXPORT(00110CCC, Auto_00110CCC, DECOMP_LEAF)
DECOMP_EXPORT(00110CD8, Auto_00110CD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00110D0C, Auto_00110D0C, DECOMP_LEAF)
DECOMP_EXPORT(00110D18, Auto_00110D18, DECOMP_LEAF)
DECOMP_EXPORT(00110D54, Auto_00110D54, DECOMP_LEAF)
DECOMP_EXPORT(00110D60, Auto_00110D60, DECOMP_LEAF)
DECOMP_EXPORT(00111ADC, Auto_00111ADC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B24, Auto_00111B24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B28, Auto_00111B28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B2C, Auto_00111B2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B34, Auto_00111B34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B38, Auto_00111B38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B3C, Auto_00111B3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B54, Auto_00111B54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B58, Auto_00111B58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B5C, Auto_00111B5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111B9C, Auto_00111B9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00111BA0, Auto_00111BA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00112410, Auto_00112410, DECOMP_LEAF)
DECOMP_EXPORT(0011243C, Auto_0011243C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00112488, Auto_00112488, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011248C, Auto_0011248C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00112490, Auto_00112490, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011249C, Auto_0011249C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001124A0, Auto_001124A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001124A4, Auto_001124A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001124A8, Auto_001124A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001124AC, Auto_001124AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001124DC, Auto_001124DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001124E0, Auto_001124E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001134D0, Auto_001134D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001134D4, Auto_001134D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001134D8, Auto_001134D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001134E8, Auto_001134E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001134EC, Auto_001134EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001134F0, Auto_001134F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00114198, Auto_00114198, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001141D0, Auto_001141D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00114218, Auto_00114218, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00114240, Auto_00114240, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00114244, Auto_00114244, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00114298, Auto_00114298, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00114898, Auto_00114898, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001148A8, Auto_001148A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001148E0, Auto_001148E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00115928, Auto_00115928, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011594C, Auto_0011594C, DECOMP_LEAF)
DECOMP_EXPORT(001159A4, Auto_001159A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00116500, Auto_00116500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00116528, Auto_00116528, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011652C, Auto_0011652C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011657C, Auto_0011657C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00116968, Auto_00116968, DECOMP_LEAF)
DECOMP_EXPORT(001178A0, Auto_001178A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001178A4, Auto_001178A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001178A8, Auto_001178A8, DECOMP_LEAF)
DECOMP_EXPORT(00117950, Auto_00117950, DECOMP_LEAF)
DECOMP_EXPORT(0011C708, Auto_0011C708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011C70C, Auto_0011C70C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011C710, Auto_0011C710, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011C718, Auto_0011C718, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011C758, Auto_0011C758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011D140, Auto_0011D140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011D148, Auto_0011D148, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011D3B0, Auto_0011D3B0, DECOMP_LEAF)
DECOMP_EXPORT(0011D3B8, Auto_0011D3B8, DECOMP_LEAF)
DECOMP_EXPORT(0011DAD0, Auto_0011DAD0, DECOMP_LEAF)
DECOMP_EXPORT(0011DFC8, Auto_0011DFC8, DECOMP_LEAF)
DECOMP_EXPORT(0011DFD4, Auto_0011DFD4, DECOMP_LEAF)
DECOMP_EXPORT(0011E040, Auto_0011E040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011E930, Auto_0011E930, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EA04, Auto_0011EA04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EB28, Auto_0011EB28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EC04, Auto_0011EC04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EC08, Auto_0011EC08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EC0C, Auto_0011EC0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EC68, Auto_0011EC68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EC6C, Auto_0011EC6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EC70, Auto_0011EC70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011ECB0, Auto_0011ECB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011ECB4, Auto_0011ECB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011ED30, Auto_0011ED30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011ED34, Auto_0011ED34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011ED38, Auto_0011ED38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011ED78, Auto_0011ED78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011ED7C, Auto_0011ED7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EE10, Auto_0011EE10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EE14, Auto_0011EE14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EE18, Auto_0011EE18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EE38, Auto_0011EE38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EE70, Auto_0011EE70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EE98, Auto_0011EE98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011EEC0, Auto_0011EEC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011FF70, Auto_0011FF70, DECOMP_LEAF)
DECOMP_EXPORT(0011FF88, Auto_0011FF88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011FF8C, Auto_0011FF8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011FF90, Auto_0011FF90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011FFB0, Auto_0011FFB0, DECOMP_LEAF)
DECOMP_EXPORT(0011FFEC, Auto_0011FFEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0011FFF0, Auto_0011FFF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0012007C, Auto_0012007C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00120080, Auto_00120080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001202AC, Auto_001202AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001212A4, Auto_001212A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001212A8, Auto_001212A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001212AC, Auto_001212AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001212B4, Auto_001212B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001212B8, Auto_001212B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001212BC, Auto_001212BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001212C0, Auto_001212C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001212C4, Auto_001212C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00121304, Auto_00121304, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00121308, Auto_00121308, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0012130C, Auto_0012130C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0012134C, Auto_0012134C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00121350, Auto_00121350, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00121354, Auto_00121354, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001213E0, Auto_001213E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00121BB4, Auto_00121BB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00122394, Auto_00122394, DECOMP_LEAF)
DECOMP_EXPORT(001223A0, Auto_001223A0, DECOMP_LEAF)
DECOMP_EXPORT(001239AC, Auto_001239AC, DECOMP_LEAF)
DECOMP_EXPORT(00123AB8, Auto_00123AB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00123AC0, Auto_00123AC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00123AC4, Auto_00123AC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00124DE8, Auto_00124DE8, DECOMP_LEAF)
DECOMP_EXPORT(0012591C, Auto_0012591C, DECOMP_LEAF)
DECOMP_EXPORT(0012617C, Auto_0012617C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001261BC, Auto_001261BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001261C0, Auto_001261C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001261C4, Auto_001261C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001261CC, Auto_001261CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001261D0, Auto_001261D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001261D4, Auto_001261D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001261EC, Auto_001261EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001261F0, Auto_001261F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00126F4C, Auto_00126F4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00126F50, Auto_00126F50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00126F54, Auto_00126F54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00126F58, Auto_00126F58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00126F5C, Auto_00126F5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00126F74, Auto_00126F74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00126F78, Auto_00126F78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00127108, Auto_00127108, DECOMP_LEAF)
DECOMP_EXPORT(00127970, Auto_00127970, DECOMP_LEAF)
DECOMP_EXPORT(0012797C, Auto_0012797C, DECOMP_LEAF)
DECOMP_EXPORT(001279B8, Auto_001279B8, DECOMP_LEAF)
DECOMP_EXPORT(001279C4, Auto_001279C4, DECOMP_LEAF)
DECOMP_EXPORT(00127AB8, Auto_00127AB8, DECOMP_LEAF)
DECOMP_EXPORT(00127ACC, Auto_00127ACC, DECOMP_LEAF)
DECOMP_EXPORT(00127AE0, Auto_00127AE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00127AE4, Auto_00127AE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00127AEC, Auto_00127AEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00127AF0, Auto_00127AF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00127AF4, Auto_00127AF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00127AFC, Auto_00127AFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00127B30, Auto_00127B30, DECOMP_LEAF)
DECOMP_EXPORT(00127B3C, Auto_00127B3C, DECOMP_LEAF)
DECOMP_EXPORT(00127C30, Auto_00127C30, DECOMP_LEAF)
DECOMP_EXPORT(00127C3C, Auto_00127C3C, DECOMP_LEAF)
DECOMP_EXPORT(00127C78, Auto_00127C78, DECOMP_LEAF)
DECOMP_EXPORT(00127C84, Auto_00127C84, DECOMP_LEAF)
DECOMP_EXPORT(00127D78, Auto_00127D78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00129CE4, Auto_00129CE4, DECOMP_LEAF)
DECOMP_EXPORT(00129CF8, Auto_00129CF8, DECOMP_LEAF)
DECOMP_EXPORT(0012B1F0, Auto_0012B1F0, DECOMP_LEAF)
DECOMP_EXPORT(0012B2A4, Auto_0012B2A4, DECOMP_LEAF)
DECOMP_EXPORT(0012B488, Auto_0012B488, DECOMP_LEAF)
DECOMP_EXPORT(0012B494, Auto_0012B494, DECOMP_LEAF)
DECOMP_EXPORT(0012C3A0, Auto_0012C3A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0012C4D4, Auto_0012C4D4, DECOMP_LEAF)
DECOMP_EXPORT(0012C4E0, Auto_0012C4E0, DECOMP_LEAF)
DECOMP_EXPORT(0012C548, Auto_0012C548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0012D0C4, Auto_0012D0C4, DECOMP_LEAF)
DECOMP_EXPORT(0012D2F0, Auto_0012D2F0, DECOMP_LEAF)
DECOMP_EXPORT(0012D324, Auto_0012D324, DECOMP_LEAF)
DECOMP_EXPORT(0012D710, Auto_0012D710, DECOMP_LEAF)
DECOMP_EXPORT(0012D71C, Auto_0012D71C, DECOMP_LEAF)
DECOMP_EXPORT(0012D9D0, Auto_0012D9D0, DECOMP_LEAF)
DECOMP_EXPORT(0012DBC4, Auto_0012DBC4, DECOMP_LEAF)
DECOMP_EXPORT(0012DBF8, Auto_0012DBF8, DECOMP_LEAF)
DECOMP_EXPORT(0012DD58, Auto_0012DD58, DECOMP_LEAF)
DECOMP_EXPORT(0012E4F0, Auto_0012E4F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0012E4F4, Auto_0012E4F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0012E9D0, Auto_0012E9D0, DECOMP_LEAF)
DECOMP_EXPORT(0012E9DC, Auto_0012E9DC, DECOMP_LEAF)
DECOMP_EXPORT(0012F7F4, Auto_0012F7F4, DECOMP_LEAF)
DECOMP_EXPORT(0012F808, Auto_0012F808, DECOMP_LEAF)
DECOMP_EXPORT(0012F81C, Auto_0012F81C, DECOMP_LEAF)
DECOMP_EXPORT(0012FF1C, Auto_0012FF1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00132110, Auto_00132110, DECOMP_LEAF)
DECOMP_EXPORT(00132130, Auto_00132130, DECOMP_LEAF)
DECOMP_EXPORT(00132778, Auto_00132778, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00138064, Auto_00138064, DECOMP_LEAF)
DECOMP_EXPORT(0013C738, Auto_0013C738, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0013C99C, Auto_0013C99C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0013C9B0, Auto_0013C9B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0013C9D8, Auto_0013C9D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0013CA40, Auto_0013CA40, DECOMP_LEAF)
DECOMP_EXPORT(00146B84, Auto_00146B84, DECOMP_LEAF)
DECOMP_EXPORT(00146B90, Auto_00146B90, DECOMP_LEAF)
DECOMP_EXPORT(00146C94, Auto_00146C94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00146C9C, Auto_00146C9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00146CA4, Auto_00146CA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00146CA8, Auto_00146CA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00146CAC, Auto_00146CAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014764C, Auto_0014764C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147690, Auto_00147690, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001476E0, Auto_001476E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147704, Auto_00147704, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147774, Auto_00147774, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147798, Auto_00147798, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001477A0, Auto_001477A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001477A4, Auto_001477A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001477A8, Auto_001477A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001477AC, Auto_001477AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001477B0, Auto_001477B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001477B4, Auto_001477B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001477D8, Auto_001477D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147840, Auto_00147840, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147844, Auto_00147844, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147848, Auto_00147848, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014784C, Auto_0014784C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147864, Auto_00147864, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00147868, Auto_00147868, DECOMP_LEAF)
DECOMP_EXPORT(00147880, Auto_00147880, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001478A4, Auto_001478A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001478A8, Auto_001478A8, DECOMP_LEAF)
DECOMP_EXPORT(0014DA8C, Auto_0014DA8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014DA94, Auto_0014DA94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014DA9C, Auto_0014DA9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E7CC, Auto_0014E7CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E858, Auto_0014E858, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E89C, Auto_0014E89C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E8EC, Auto_0014E8EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E910, Auto_0014E910, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E980, Auto_0014E980, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9A4, Auto_0014E9A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9AC, Auto_0014E9AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9B0, Auto_0014E9B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9B4, Auto_0014E9B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9B8, Auto_0014E9B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9BC, Auto_0014E9BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9C0, Auto_0014E9C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9E4, Auto_0014E9E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014E9E8, Auto_0014E9E8, DECOMP_LEAF)
DECOMP_EXPORT(0014EA74, Auto_0014EA74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014EA78, Auto_0014EA78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014EA7C, Auto_0014EA7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014EA80, Auto_0014EA80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014EA98, Auto_0014EA98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014EA9C, Auto_0014EA9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014EAA0, Auto_0014EAA0, DECOMP_LEAF)
DECOMP_EXPORT(0014EAB8, Auto_0014EAB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014EADC, Auto_0014EADC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0014EAE0, Auto_0014EAE0, DECOMP_LEAF)
DECOMP_EXPORT(00156214, Auto_00156214, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156218, Auto_00156218, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015625C, Auto_0015625C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156280, Auto_00156280, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001562AC, Auto_001562AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156338, Auto_00156338, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015635C, Auto_0015635C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156364, Auto_00156364, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156368, Auto_00156368, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015636C, Auto_0015636C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156370, Auto_00156370, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156374, Auto_00156374, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156378, Auto_00156378, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015639C, Auto_0015639C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156404, Auto_00156404, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156408, Auto_00156408, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015640C, Auto_0015640C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156410, Auto_00156410, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156428, Auto_00156428, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015642C, Auto_0015642C, DECOMP_LEAF)
DECOMP_EXPORT(00156444, Auto_00156444, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00156468, Auto_00156468, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015646C, Auto_0015646C, DECOMP_LEAF)
DECOMP_EXPORT(0015CE38, Auto_0015CE38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015CE58, Auto_0015CE58, DECOMP_LEAF)
DECOMP_EXPORT(0015CEBC, Auto_0015CEBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0015FB3C, Auto_0015FB3C, DECOMP_LEAF)
DECOMP_EXPORT(0015FBA8, Auto_0015FBA8, DECOMP_LEAF)
DECOMP_EXPORT(0015FBDC, Auto_0015FBDC, DECOMP_LEAF)
DECOMP_EXPORT(0015FCF8, Auto_0015FCF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001605B8, Auto_001605B8, DECOMP_LEAF)
DECOMP_EXPORT(0016070C, Auto_0016070C, DECOMP_LEAF)
DECOMP_EXPORT(00160714, Auto_00160714, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00160734, Auto_00160734, DECOMP_LEAF)
DECOMP_EXPORT(001607BC, Auto_001607BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00161B14, Auto_00161B14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164A6C, Auto_00164A6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164AA4, Auto_00164AA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164AE4, Auto_00164AE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164B08, Auto_00164B08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164B0C, Auto_00164B0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164B10, Auto_00164B10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164B14, Auto_00164B14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164B18, Auto_00164B18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164B3C, Auto_00164B3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00164B40, Auto_00164B40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001653E0, Auto_001653E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001657B4, Auto_001657B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001657B8, Auto_001657B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001657D8, Auto_001657D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001657DC, Auto_001657DC, DECOMP_LEAF)
DECOMP_EXPORT(001662A0, Auto_001662A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001665EC, Auto_001665EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001665F0, Auto_001665F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001665F4, Auto_001665F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001665F8, Auto_001665F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001665FC, Auto_001665FC, DECOMP_LEAF)
DECOMP_EXPORT(00166608, Auto_00166608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016660C, Auto_0016660C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00166610, Auto_00166610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00166614, Auto_00166614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167B0C, Auto_00167B0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167B44, Auto_00167B44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167B84, Auto_00167B84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167BA8, Auto_00167BA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167BAC, Auto_00167BAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167BB0, Auto_00167BB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167BB4, Auto_00167BB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167BB8, Auto_00167BB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167BDC, Auto_00167BDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00167BE0, Auto_00167BE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016868C, Auto_0016868C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016887C, Auto_0016887C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00168880, Auto_00168880, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001688A0, Auto_001688A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001688A4, Auto_001688A4, DECOMP_LEAF)
DECOMP_EXPORT(00168E50, Auto_00168E50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00169838, Auto_00169838, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016983C, Auto_0016983C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00169840, Auto_00169840, DECOMP_LEAF)
DECOMP_EXPORT(0016984C, Auto_0016984C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00169850, Auto_00169850, DECOMP_LEAF)
DECOMP_EXPORT(0016985C, Auto_0016985C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016AB84, Auto_0016AB84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016AB88, Auto_0016AB88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016AB8C, Auto_0016AB8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016AB90, Auto_0016AB90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016AB94, Auto_0016AB94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016DBA8, Auto_0016DBA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016DBAC, Auto_0016DBAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016DBB0, Auto_0016DBB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016DBB4, Auto_0016DBB4, DECOMP_LEAF)
DECOMP_EXPORT(0016E650, Auto_0016E650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E688, Auto_0016E688, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E6C8, Auto_0016E6C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E6EC, Auto_0016E6EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E6F0, Auto_0016E6F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E6F4, Auto_0016E6F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E6F8, Auto_0016E6F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E6FC, Auto_0016E6FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E720, Auto_0016E720, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016E724, Auto_0016E724, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F014, Auto_0016F014, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F41C, Auto_0016F41C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F420, Auto_0016F420, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F424, Auto_0016F424, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F464, Auto_0016F464, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F468, Auto_0016F468, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F488, Auto_0016F488, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F48C, Auto_0016F48C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F4B0, Auto_0016F4B0, DECOMP_LEAF)
DECOMP_EXPORT(0016F4BC, Auto_0016F4BC, DECOMP_LEAF)
DECOMP_EXPORT(0016F4D0, Auto_0016F4D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F4D8, Auto_0016F4D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016F4DC, Auto_0016F4DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016FE78, Auto_0016FE78, DECOMP_LEAF)
DECOMP_EXPORT(0016FE84, Auto_0016FE84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016FE88, Auto_0016FE88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016FE8C, Auto_0016FE8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0016FE90, Auto_0016FE90, DECOMP_LEAF)
DECOMP_EXPORT(0016FE9C, Auto_0016FE9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001714A0, Auto_001714A0, DECOMP_LEAF)
DECOMP_EXPORT(001714AC, Auto_001714AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001714B0, Auto_001714B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001714B4, Auto_001714B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001714B8, Auto_001714B8, DECOMP_LEAF)
DECOMP_EXPORT(001714C4, Auto_001714C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00172C64, Auto_00172C64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00172C68, Auto_00172C68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00172C6C, Auto_00172C6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00172C70, Auto_00172C70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00172C74, Auto_00172C74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00172C7C, Auto_00172C7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00172C80, Auto_00172C80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00173690, Auto_00173690, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00173694, Auto_00173694, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001736D4, Auto_001736D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001736D8, Auto_001736D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001736DC, Auto_001736DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00173700, Auto_00173700, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00173704, Auto_00173704, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00173708, Auto_00173708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00173748, Auto_00173748, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017374C, Auto_0017374C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00173770, Auto_00173770, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00173774, Auto_00173774, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017406C, Auto_0017406C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00174070, Auto_00174070, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00174074, Auto_00174074, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00174078, Auto_00174078, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017407C, Auto_0017407C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001740DC, Auto_001740DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001740E0, Auto_001740E0, DECOMP_LEAF)
DECOMP_EXPORT(0017469C, Auto_0017469C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175608, Auto_00175608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017562C, Auto_0017562C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175718, Auto_00175718, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175758, Auto_00175758, DECOMP_LEAF)
DECOMP_EXPORT(00175768, Auto_00175768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017576C, Auto_0017576C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175770, Auto_00175770, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175774, Auto_00175774, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175798, Auto_00175798, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017579C, Auto_0017579C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001757A0, Auto_001757A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001757A4, Auto_001757A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001757C8, Auto_001757C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001757CC, Auto_001757CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001757D0, Auto_001757D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001757D4, Auto_001757D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001757D8, Auto_001757D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001757FC, Auto_001757FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175800, Auto_00175800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175804, Auto_00175804, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175808, Auto_00175808, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017580C, Auto_0017580C, DECOMP_LEAF)
DECOMP_EXPORT(00175818, Auto_00175818, DECOMP_LEAF)
DECOMP_EXPORT(0017582C, Auto_0017582C, DECOMP_LEAF)
DECOMP_EXPORT(00175838, Auto_00175838, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017583C, Auto_0017583C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00175840, Auto_00175840, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00177490, Auto_00177490, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001774B8, Auto_001774B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001774E0, Auto_001774E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00177518, Auto_00177518, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001782D8, Auto_001782D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00178420, Auto_00178420, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00178424, Auto_00178424, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00178428, Auto_00178428, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017842C, Auto_0017842C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00178430, Auto_00178430, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00179A68, Auto_00179A68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00179A6C, Auto_00179A6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00179A70, Auto_00179A70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00179A74, Auto_00179A74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00179A7C, Auto_00179A7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00179A80, Auto_00179A80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00179AA0, Auto_00179AA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00179AA4, Auto_00179AA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017B98C, Auto_0017B98C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017B990, Auto_0017B990, DECOMP_LEAF)
DECOMP_EXPORT(0017B9A4, Auto_0017B9A4, DECOMP_LEAF)
DECOMP_EXPORT(0017C548, Auto_0017C548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C54C, Auto_0017C54C, DECOMP_LEAF)
DECOMP_EXPORT(0017C584, Auto_0017C584, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C5AC, Auto_0017C5AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C5B0, Auto_0017C5B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C5B4, Auto_0017C5B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C5B8, Auto_0017C5B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C5BC, Auto_0017C5BC, DECOMP_LEAF)
DECOMP_EXPORT(0017C5C8, Auto_0017C5C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C5CC, Auto_0017C5CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C5D0, Auto_0017C5D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C5D4, Auto_0017C5D4, DECOMP_LEAF)
DECOMP_EXPORT(0017C5E4, Auto_0017C5E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C60C, Auto_0017C60C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017C610, Auto_0017C610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017D794, Auto_0017D794, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0017D7AC, Auto_0017D7AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00181468, Auto_00181468, DECOMP_LEAF)
DECOMP_EXPORT(00181474, Auto_00181474, DECOMP_LEAF)
DECOMP_EXPORT(00182F28, Auto_00182F28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00183AE4, Auto_00183AE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00183AEC, Auto_00183AEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00183AF4, Auto_00183AF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00183AFC, Auto_00183AFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00183B04, Auto_00183B04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00183B08, Auto_00183B08, DECOMP_LEAF)
DECOMP_EXPORT(00183B18, Auto_00183B18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0018482C, Auto_0018482C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00184834, Auto_00184834, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00184838, Auto_00184838, DECOMP_LEAF)
DECOMP_EXPORT(00184844, Auto_00184844, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00185350, Auto_00185350, DECOMP_LEAF)
DECOMP_EXPORT(00185394, Auto_00185394, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00185398, Auto_00185398, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0018539C, Auto_0018539C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853A0, Auto_001853A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853A4, Auto_001853A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853A8, Auto_001853A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853AC, Auto_001853AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853B4, Auto_001853B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853B8, Auto_001853B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853BC, Auto_001853BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853C4, Auto_001853C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853C8, Auto_001853C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853CC, Auto_001853CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853F8, Auto_001853F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001853FC, Auto_001853FC, DECOMP_LEAF)
DECOMP_EXPORT(00186AF4, Auto_00186AF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00186AF8, Auto_00186AF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00186AFC, Auto_00186AFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00186B00, Auto_00186B00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00186B04, Auto_00186B04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00186B08, Auto_00186B08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00186B2C, Auto_00186B2C, DECOMP_LEAF)
DECOMP_EXPORT(00186B38, Auto_00186B38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00186B40, Auto_00186B40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00186B44, Auto_00186B44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001878AC, Auto_001878AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001878B0, Auto_001878B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001878F0, Auto_001878F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00187908, Auto_00187908, DECOMP_LEAF)
DECOMP_EXPORT(00187914, Auto_00187914, DECOMP_LEAF)
DECOMP_EXPORT(00187E2C, Auto_00187E2C, DECOMP_LEAF)
DECOMP_EXPORT(001885F4, Auto_001885F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0018869C, Auto_0018869C, DECOMP_LEAF)
DECOMP_EXPORT(001886A8, Auto_001886A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001886D4, Auto_001886D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001886E0, Auto_001886E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001887E0, Auto_001887E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(001887F0, Auto_001887F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0018885C, Auto_0018885C, DECOMP_LEAF)
DECOMP_EXPORT(00188868, Auto_00188868, DECOMP_LEAF)
DECOMP_EXPORT(00188880, Auto_00188880, DECOMP_LEAF)
DECOMP_EXPORT(0018B194, Auto_0018B194, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0018E264, Auto_0018E264, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0018E314, Auto_0018E314, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0018E4D4, Auto_0018E4D4, DECOMP_LEAF)
