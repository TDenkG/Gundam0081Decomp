// auto_00290000.cpp -- functions 0x00290000-0x00310000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_0029B8A8()
{
    return;
}

uint32_t Auto_0029B8AC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

void Auto_0029B8B4(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) == 5))
    {
        wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(3))));
        wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(6))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0029E2C4()
{
    return;
}

void Auto_002AE108(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

void Auto_002AE110(uint32_t param_1, uint32_t param_2)
{
    wr32(param_1, (uint32_t)(param_2));
    return;
}

void Auto_002AE118()
{
    return;
}

void Auto_002AE11C()
{
    return;
}

uint32_t Auto_002AE120()
{
    return ((((uint32_t)rd32(((uint32_t)(rd32(0x00D7E35Cu))))) >> 2) & 1);
}

uint32_t Auto_002AEE48(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) + 0x18)))));
}

void Auto_002AEE54(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) | 1)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) & 0xfffffffeu)));
    return;
}

uint32_t Auto_002AEE7C()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D7E37Cu)))));
}

uint32_t Auto_002AEE88()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 4)))));
}

uint32_t Auto_002AEF04()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 4))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 4))))))) & 0xffffffffu) >> 0x1f)))));
}

void Auto_002B3DC8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7E52Cu)));
    puVar1 = ((uint32_t)(rd32(0x00D7E528u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002B3DF8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7E52Cu)));
    puVar1 = ((uint32_t)(rd32(0x00D7E528u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

double Auto_002B3E9C(int32_t param_1, int32_t param_2)
{
    return ((double)(rdf(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 4))))));
}

uint32_t Auto_002B3EB4(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 8)))));
}

uint32_t Auto_002B3ECC(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    return ((uint32_t)rd32(((uint32_t)((((((int32_t)(((param_3 & 0xffffffffu) << 5))) - ((int32_t)(((param_3 & 0xffffffffu) << 3)))) + ((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 0xc)))))) + 8)))));
}

uint32_t Auto_002B3EFC(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    return ((uint32_t)rd32(((uint32_t)((((((int32_t)(((param_3 & 0xffffffffu) << 5))) - ((int32_t)(((param_3 & 0xffffffffu) << 3)))) + ((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 0xc)))))) + 4)))));
}

uint32_t Auto_002B3F2C(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    return ((uint32_t)rd32(((uint32_t)((((((int32_t)(((param_3 & 0xffffffffu) << 5))) - ((int32_t)(((param_3 & 0xffffffffu) << 3)))) + ((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 0xc)))))) + 0xc)))));
}

uint32_t Auto_002B3F5C(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    return ((uint32_t)rd32(((uint32_t)((((((int32_t)(((param_3 & 0xffffffffu) << 5))) - ((int32_t)(((param_3 & 0xffffffffu) << 3)))) + ((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 0xc)))))) + 0x10)))));
}

double Auto_002B3F8C(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    return ((double)(rdf(((uint32_t)((((((int32_t)(((param_3 & 0xffffffffu) << 5))) - ((int32_t)(((param_3 & 0xffffffffu) << 3)))) + ((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 0xc)))))) + 0x14))))));
}

uint32_t Auto_002B3FBC(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    return ((uint32_t)rd32(((uint32_t)(((((int32_t)(((param_3 & 0xffffffffu) << 5))) - ((int32_t)(((param_3 & 0xffffffffu) << 3)))) + ((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 0xc))))))))));
}

void Auto_002B4C84()
{
    return;
}

uint32_t Auto_002B6000(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0x10) != 0))
    {
        uVar1 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) >> 3) & 1);
    }
    return uVar1;
}

void Auto_002B6020(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_002B6028(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

void Auto_002B6030(int32_t param_1, int64_t param_2)
{
    if ((param_2 == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((int32_t)(param_2))));
    return;
}

uint32_t Auto_002B609C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint64_t Auto_002B64D0(int32_t param_1)
{
    return (((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) ^ 0x40) >> 6) & 1);
}

void Auto_002B64E0(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 0x20)));
    return;
}

void Auto_002B64F0(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 0x40)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0xffffffbfu)));
    return;
}

uint32_t Auto_002B66EC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + 0x18)))));
}

void Auto_002B682C(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 0x100)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0xfffffeffu)));
    return;
}

void Auto_002B6858(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 0x80)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0xffffff7fu)));
    return;
}

void Auto_002B6884(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0xffffffdfu)));
    return;
}

uint32_t Auto_002C0CE8(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x10)));
}

void Auto_002C1C58(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7E818u)));
    puVar1 = ((uint32_t)(rd32(0x00D7E814u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002C26D4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7E818u)));
    puVar1 = ((uint32_t)(rd32(0x00D7E814u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002C26FC(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x90))))) | 3)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x90))))) & 0xfffffffcu)));
    return;
}

void Auto_002C284C(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0xa8))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 0xa0))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_4 + 0xa4))), (float)(((float)(param_2))));
    return;
}

uint8_t Auto_002C285C(int32_t param_1, int32_t param_2, uint64_t param_3, uint16_t param_4)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    param_1 = (((param_1 + ((int32_t)(((param_3 & 0xffffffffu) << 2)))) + ((int32_t)(((param_3 & 0xffffffffu) << 4)))) + 0x10);
    if (((((uint16_t)rd16(((uint32_t)((param_1 + 0x10))))) & param_4) != 0))
    {
        bVar1 = ((uint8_t)((param_2 == ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))));
    }
    return bVar1;
}

void Auto_002C28A0(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    int64_t lVar5 = 0;
    uVar4 = ((uint64_t)(0));
    lVar5 = ((int64_t)(6));
    do
    {
        uVar1 = (uVar4 & 0xffffffffu);
        uVar2 = (uVar4 & 0xffffffffu);
        uVar4 = (uVar4 + 1);
        iVar3 = ((((int32_t)((uVar1 << 2))) + ((int32_t)((uVar2 << 4)))) + param_1);
        wr32(((uint32_t)((iVar3 + 0x24))), (uint32_t)(0xffffffffu));
        wr16(((uint32_t)((iVar3 + 0x20))), (uint16_t)(((uint16_t)(0))));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return;
}

void Auto_002C28E0(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    int64_t lVar5 = 0;
    uVar4 = ((uint64_t)(0));
    lVar5 = ((int64_t)(6));
    do
    {
        while (1)
        {
            uVar1 = (uVar4 & 0xffffffffu);
            uVar2 = (uVar4 & 0xffffffffu);
            uVar4 = (uVar4 + 1);
            iVar3 = ((((int32_t)((uVar2 << 2))) + ((int32_t)((uVar1 << 4)))) + param_1);
            if (((-(1)) < ((int16_t)rd16(((uint32_t)((iVar3 + 0x20)))))))
            {
                break;
            }
            wr32(((uint32_t)((iVar3 + 0x24))), (uint32_t)(0xffffffffu));
            wr16(((uint32_t)((iVar3 + 0x20))), (uint16_t)(((uint16_t)(0))));
            lVar5 = (lVar5 + (-(1)));
            if ((lVar5 == 0))
            {
                return;
            }
        }
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return;
}

void Auto_002C2A14(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x90))))) | 8)));
    return;
}

uint32_t Auto_002C30DC(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x90))))) >> 3) & 1);
}

uint32_t Auto_002C30E8(int32_t param_1)
{
    return ((~(((uint32_t)rd32(((uint32_t)((param_1 + 0x90))))))) & 1);
}

uint32_t Auto_002C8298(int32_t param_1)
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) == 2) || ((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) == 3) && (((int8_t)rd8(((uint32_t)((param_1 + 0xd4))))) != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(1))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

void Auto_002C82DC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1 + 0xd7))), (uint8_t)(((uint8_t)(1))));
    return;
}

void Auto_002C86C4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7E93Cu)));
    return;
}

void Auto_002C8DFC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7E93Cu)));
    return;
}

uint32_t Auto_002C9BC4(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x110))))) ^ 4);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

uint32_t Auto_002C9C08(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((rdf(0x00D7E9FCu) < ((float)(((int64_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x120)))))))))))
    {
        uVar1 = ((uint32_t)((((int32_t)((~(((uint32_t)rd32(((uint32_t)((param_1 + 0x304))))))))) >> 0x1f)));
        uVar1 = (((((uVar1 ^ (~(((uint32_t)rd32(((uint32_t)((param_1 + 0x304)))))))) - uVar1) - 1) >> 0x1f) ^ 1);
    }
    return uVar1;
}

uint8_t Auto_002C9C5C(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x332))))) != '\0'))
    {
        bVar1 = ((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x339))))) ^ 1)));
    }
    return bVar1;
}

uint32_t Auto_002C9D40(int32_t param_1, int32_t param_2)
{
    if (((param_2 == 0) || (rdf(((uint32_t)((param_1 + 0x34c)))) == rdf(((uint32_t)((param_1 + 0x348)))))))
    {
        return ((uint32_t)(0));
    }
    wrf(((uint32_t)((param_1 + 0x34c))), (float)(rdf(((uint32_t)((param_1 + 0x348))))));
    return ((uint32_t)(1));
}

void Auto_002C9DB4(int32_t param_1)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x335))))) == '\0'))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7EA0Cu))))) == 0))
    {
        wr8(((uint32_t)((param_1 + 0x331))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    wr8(((uint32_t)((param_1 + 0x331))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_002C9DE8()
{
    return;
}

void Auto_002C9DEC()
{
    return;
}

uint8_t Auto_002C9E38(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((rdf(0x00D7E9FCu) < rdf(((uint32_t)((param_1 + 0x158))))))
    {
        bVar1 = ((uint8_t)((rdf(0x00D7E9FCu) < rdf(((uint32_t)((param_1 + 0x154)))))));
    }
    return bVar1;
}

void Auto_002CAD44(int32_t param_1, int32_t param_2)
{
    int16_t sVar1 = 0;
    int16_t sVar2 = 0;
    int16_t sVar3 = 0;
    int16_t sVar4 = 0;
    int16_t sVar5 = 0;
    uint32_t uVar6 = 0;
    float fVar7 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) != ((int32_t)rd32(((uint32_t)((param_2 + 4)))))))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7EA0Cu))))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x33c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
        uVar6 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
        wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)((uVar6 & 0xff)));
        if ((((uVar6 >> 0x10) & 0xff) == 0))
        {
            wr8(((uint32_t)((param_1 + 0x338))), (uint8_t)(((int8_t)((uVar6 >> 0x10)))));
        }
        else
        {
            wr8(((uint32_t)((param_1 + 0x338))), (uint8_t)(((uint8_t)(1))));
        }
        fVar7 = rdf(0x00D7EA84u);
        sVar1 = ((int16_t)rd16(((uint32_t)((param_2 + 0x14)))));
        sVar2 = ((int16_t)rd16(((uint32_t)((param_2 + 0x18)))));
        sVar3 = ((int16_t)rd16(((uint32_t)((param_2 + 0x16)))));
        sVar4 = ((int16_t)rd16(((uint32_t)((param_2 + 0x1a)))));
        sVar5 = ((int16_t)rd16(((uint32_t)((param_2 + 0x12)))));
        wr32(((uint32_t)((param_1 + 0x368))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x364)))))));
        wr32(((uint32_t)((param_1 + 0x364))), (uint32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x10)))))))));
        wr32(((uint32_t)((param_1 + 0x350))), (uint32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x11)))))))));
        wrf(((uint32_t)((param_1 + 0x354))), (float)((((float)(((int64_t)(sVar1)))) * fVar7)));
        wrf(((uint32_t)((param_1 + 0x358))), (float)((((float)(((int64_t)(sVar2)))) * fVar7)));
        wrf(((uint32_t)((param_1 + 0x35c))), (float)((((float)(((int64_t)(sVar3)))) * fVar7)));
        wrf(((uint32_t)((param_1 + 0x360))), (float)((((float)(((int64_t)(sVar4)))) * fVar7)));
        wrf(((uint32_t)((param_1 + 0x348))), (float)(((float)(((int64_t)(sVar5))))));
    }
    wr8(((uint32_t)((param_1 + 0x331))), (uint8_t)(((uint8_t)(1))));
    return;
}

double Auto_002D19FC(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7EB98u)))));
    if ((iVar1 == 0))
    {
        return ((double)(rdf(0x00D7EB9Cu)));
    }
    if ((param_1 == 0))
    {
        return ((double)(rdf(((uint32_t)((iVar1 + 0x44))))));
    }
    return ((double)(rdf(((uint32_t)((iVar1 + 0x3c))))));
}

void Auto_002D1A30(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x40));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 1);
        wr8(((uint32_t)((iVar1 + 0x6c))), (uint8_t)(((uint8_t)(1))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_002D1A58()
{
    return;
}

uint32_t Auto_002D1A5C(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x40));
    while (1)
    {
        iVar1 = (iVar2 + param_1);
        iVar2 = (iVar2 + 4);
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xac)))));
        if (((iVar1 != 0) && (((int32_t)rd32(((uint32_t)((iVar1 + 0x18))))) == param_2)))
        {
            break;
        }
        lVar3 = (lVar3 + (-(1)));
        if ((lVar3 == 0))
        {
            return 0xffffffffu;
        }
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x24)))));
}

int32_t Auto_002D4988(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = 0xffffffffu;
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0xac)))));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x138)))));
    }
    return ((int32_t)(uVar2));
}

void Auto_002D4A84(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int64_t lVar4 = 0;
    piVar3 = ((uint32_t)((param_1 + 0xac)));
    iVar2 = 0;
    lVar4 = ((int64_t)(0x40));
    do
    {
        while (1)
        {
            iVar1 = ((int32_t)rd32(piVar3));
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
            if (((iVar1 != 0) && (((int32_t)rd32(((uint32_t)((iVar1 + 0x24))))) == param_2)))
            {
                break;
            }
            iVar2 = (iVar2 + 1);
            lVar4 = (lVar4 + (-(1)));
            if ((lVar4 == 0))
            {
                return;
            }
        }
        wr8(((uint32_t)(((param_1 + iVar2) + 0x6c))), (uint8_t)(((uint8_t)(1))));
        iVar2 = (iVar2 + 1);
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return;
}

uint32_t Auto_002D4ADC(int32_t param_1, int32_t param_2)
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    iVar3 = 0;
    iVar4 = 0;
    lVar5 = ((int64_t)(0x40));
    do
    {
        iVar2 = (iVar4 + param_1);
        bVar1 = ((uint8_t)((param_2 == iVar3)));
        iVar4 = (iVar4 + 4);
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xac)))));
        if ((iVar2 != 0))
        {
            iVar3 = (iVar3 + 1);
            if (bVar1)
            {
                return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x18)))));
            }
        }
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return ((uint32_t)(0));
}

void Auto_002D4FE8(int32_t param_1, uint8_t param_2)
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
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xac)))));
        if ((iVar1 != 0))
        {
            wr8(((uint32_t)((iVar1 + 0x339))), (uint8_t)(param_2));
        }
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_002D501C(int32_t param_1, uint8_t param_2)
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
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xac)))));
        if ((iVar1 != 0))
        {
            wr8(((uint32_t)((iVar1 + 0x33a))), (uint8_t)(param_2));
        }
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_002D752C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x2a))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0xfc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1 + 0x28))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x29))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x2b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x2c))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x104))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x108))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x110))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    return;
}

uint8_t Auto_002D75BC(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    return ((uint8_t)((rdf(0x00D7ECDCu) < (((rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))) * rdf(param_2)) - (rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * (rdf(param_1) - rdf(param_3)))))));
}

uint64_t Auto_002D7650()
{
    return ((uint64_t)(0));
}

void Auto_002D7658()
{
    return;
}

void Auto_002D765C()
{
    return;
}

void Auto_002D7660()
{
    return;
}

void Auto_002D7708()
{
    return;
}

void Auto_002D770C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 200)))))));
    wrf(((uint32_t)((param_1 + 0xd4))), (float)((-(rdf(((uint32_t)((param_1 + 0xcc))))))));
    return;
}

void Auto_002D7724()
{
    return;
}

uint8_t Auto_002D7728(int32_t param_1)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((rdf(0x00D7ECDCu) < rdf(((uint32_t)((param_1 + 0xe8))))) && (((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 4)) && (rdf(((uint32_t)((param_1 + 0xd8)))) <= rdf(0x00D7ECDCu))))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x28)))));
    }
    return uVar1;
}

void Auto_002D776C(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x29))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002D778C()
{
    return;
}

void Auto_002D7800()
{
    return;
}

void Auto_002D7804()
{
    return;
}

void Auto_002D7808(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xe0)))))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002D7828()
{
    return;
}

void Auto_002D782C(int32_t param_1)
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)((param_1 + 0x2b))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) + 8)))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x2b))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0xd8))), (float)(((float)(((int64_t)(iVar1))))));
    return;
}

void Auto_002D78A0(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x2b))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_002D78E4()
{
    return;
}

void Auto_002D78E8()
{
    return;
}

void Auto_002D78EC()
{
    return;
}

uint8_t Auto_002D78F0(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) < 10) && (((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) & 0x7f)) & 0x3fd) != 0)) && (0 < ((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x104)))))))))
    {
        bVar1 = ((uint8_t)((rdf(((uint32_t)((param_1 + 0xe8)))) <= rdf(0x00D7ECDCu))));
    }
    return bVar1;
}

void Auto_002D7950()
{
    return;
}

uint8_t Auto_002D7954(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 10))
    {
        return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xd8)))) <= 0.0)));
    }
    return 0;
}

void Auto_002D799C()
{
    return;
}

void Auto_002D79A0()
{
    return;
}

void Auto_002D79A4()
{
    return;
}

uint8_t Auto_002D85B8(int32_t param_1)
{
    if ((rdf(0x00D7ECDCu) < rdf(((uint32_t)((param_1 + 0xe8))))))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 7))
        {
            if ((((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) != 0) && (((float)(((int64_t)(((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) + 8))))))))) <= rdf(0x00D7ECDCu))) && (ABS(rdf(((uint32_t)((param_1 + 0xd4))))) <= rdf(0x00D7ED1Cu))))
            {
                return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0xd0))))) <= rdf(0x00D7ED20u))));
            }
        }
        else
        {
            if (((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 8) && (rdf(((uint32_t)((param_1 + 0xd8)))) <= rdf(0x00D7ECDCu))))
            {
                return 1;
            }
        }
    }
    return 0;
}

void Auto_002D8E88(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7ED3Cu)));
    return;
}

void Auto_002D8E94(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7ED3Cu)));
    return;
}

void Auto_002DA6DC(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002DA6EC(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_002DA6FC(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((param_2 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))) && (((int32_t)rd32(param_1)) != 0)))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_2 * 0x24) + ((int32_t)rd32(param_1)))))));
    }
    return uVar1;
}

void Auto_002DB7C4(double param_1, int32_t param_2, uint32_t param_3, uint64_t param_4, int32_t param_5)
{
    double dVar1 = 0;
    if ((param_5 == 0))
    {
        dVar1 = ((double)(rdf(0x00D7EDC8u)));
        wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_2 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x4c)))))));
        wr32(((uint32_t)((param_2 + 0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x44)))))));
        wr32(((uint32_t)((param_2 + 0x44))), (uint32_t)(param_3));
        wrf(((uint32_t)((param_2 + 0x24))), (float)(((float)(param_1))));
        wrf(((uint32_t)((param_2 + 0x20))), (float)(((float)((dVar1 / param_1)))));
        return;
    }
    dVar1 = ((double)(rdf(0x00D7EDC8u)));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x48)))))));
    wr32(((uint32_t)((param_2 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))))));
    wr32(((uint32_t)((param_2 + 0x40))), (uint32_t)(param_3));
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0x14))), (float)(((float)((dVar1 / param_1)))));
    return;
}

void Auto_002DE174()
{
    uint32_t puVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(8));
    puVar1 = ((uint32_t)(rd32(0x00D7EEA8u)));
    do
    {
        wr8(((uint32_t)((puVar1) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)(8)));
    }
    while ((lVar2 != 0));
    return;
}

uint32_t Auto_002DE294(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_1 - 1)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D7EEA8u) + 0x48))))) != 0))
    {
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D7EEA8u) + 0x48))))) != 1))
        {
            return ((uint32_t)(0));
        }
        uVar1 = ((uint32_t)((param_1 - 10)));
    }
    if ((uVar1 < 6))
    {
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint64_t Auto_002DE2E4()
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7EEB8u))))) + 0x2c))))))) >> 0x1f)));
    return (((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7EEB8u))))) + 0x2c))))))) >> 0x1f) & 1);
}

uint32_t Auto_002DE444(uint64_t param_1, int32_t param_2)
{
    uint32_t pcVar1 = 0;
    int64_t lVar2 = 0;
    if ((param_2 != 0))
    {
        lVar2 = ((int64_t)(8));
        pcVar1 = ((uint32_t)(rd32(0x00D7EEA8u)));
        while (1)
        {
            if (((((int8_t)rd8(((uint32_t)((pcVar1) + (uint32_t)(8) * 1u)))) != '\0') && (param_2 == ((int32_t)rd32(((uint32_t)((pcVar1) + (uint32_t)(4))))))))
            {
                break;
            }
            lVar2 = (lVar2 + (-(1)));
            pcVar1 = ((uint32_t)((pcVar1) + (uint32_t)(8)));
            if ((lVar2 == 0))
            {
                return ((uint32_t)(0));
            }
        }
    }
    return ((uint32_t)(1));
}

void Auto_002E2570(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x10))))) + 0x27c))), (float)(((float)(param_1))));
    return;
}

void Auto_002E8280(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x6c))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 100))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x70))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_2 + 0x68))), (float)(((float)(param_1))));
    return;
}

void Auto_002E8298(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x6c))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 100)))))));
    return;
}

void Auto_002E82A8(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x70))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_3 + 0x60))), (uint32_t)(((uint32_t)(2))));
    wr8(((uint32_t)((param_3 + 0x88))), (uint8_t)(((uint8_t)(0))));
    wrf(((uint32_t)((param_3 + 0x78))), (float)(((float)(param_2))));
    return;
}

void Auto_002E82C8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x8c))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0x60))), (uint32_t)(((uint32_t)(3))));
    return;
}

void Auto_002E8818(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002E88DC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x164))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x168))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x16c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x170))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x174))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x178))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x17c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x180))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x184))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x188))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x18c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 400))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002E8954(double param_1, int32_t param_2)
{
    float fVar1 = 0;
    fVar1 = rdf(0x00D7F220u);
    if ((param_1 <= ((double)(rdf(0x00D7F220u)))))
    {
        return;
    }
    wrf(((uint32_t)((param_2 + 0x260))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0x268))), (float)(fVar1));
    wr8(((uint32_t)((param_2 + 0x278))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_002E897C(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0xd0))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_3 + 0x90))), (uint32_t)(((uint32_t)(2))));
    wr8(((uint32_t)((param_3 + 0xe8))), (uint8_t)(((uint8_t)(0))));
    wrf(((uint32_t)((param_3 + 0xd8))), (float)(((float)(param_2))));
    return;
}

void Auto_002E899C(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 400))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_3 + 0x198))), (float)(((float)(param_2))));
    wr8(((uint32_t)((param_3 + 0x1a8))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_002E89B4(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x140))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_3 + 0x148))), (float)(((float)(param_2))));
    wr8(((uint32_t)((param_3 + 0x158))), (uint8_t)(((uint8_t)(0))));
    return;
}

void Auto_002E8F90(int32_t param_1, uint32_t param_2)
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)));
    wrf(((uint32_t)((param_1 + 0x40))), (float)((rdf(((uint32_t)((param_1 + 0x40)))) + rdf(param_2))));
    wrf(((uint32_t)((param_1 + 0x44))), (float)((rdf(((uint32_t)((param_1 + 0x44)))) + fVar1)));
    wrf(((uint32_t)((param_1 + 0x48))), (float)((rdf(((uint32_t)((param_1 + 0x48)))) + fVar2)));
    wrf(((uint32_t)((param_1 + 0x4c))), (float)((rdf(((uint32_t)((param_1 + 0x4c)))) + fVar3)));
    wrf(((uint32_t)((param_1 + 0x160))), (float)(rdf(param_2)));
    wrf(((uint32_t)((param_1 + 0x164))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    wrf(((uint32_t)((param_1 + 0x168))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
    wrf(((uint32_t)((param_1 + 0x16c))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))));
    wrf(((uint32_t)((param_1 + 0x170))), (float)(rdf(param_2)));
    wrf(((uint32_t)((param_1 + 0x174))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    wrf(((uint32_t)((param_1 + 0x178))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
    wrf(((uint32_t)((param_1 + 0x17c))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))));
    wrf(((uint32_t)((param_1 + 0x180))), (float)(rdf(param_2)));
    wrf(((uint32_t)((param_1 + 0x184))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    wrf(((uint32_t)((param_1 + 0x188))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
    wrf(((uint32_t)((param_1 + 0x18c))), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))));
    wr32(((uint32_t)((param_1 + 400))), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_002EC61C()
{
    wr32(((uint32_t)(rd32(0x00D7F320u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2E0u)))));
    return;
}

void Auto_002F15F8()
{
    return;
}

void Auto_002F15FC()
{
    return;
}

void Auto_002F1600(double param_1, int32_t param_2, uint64_t param_3, uint32_t param_4)
{
    wr32(((uint32_t)((param_2 + 0x80))), (uint32_t)(((uint32_t)rd32(param_4))));
    wr32(((uint32_t)((param_2 + 0x84))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0x88))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(2) * 4u))))));
    wrf(((uint32_t)((param_2 + 0x90))), (float)(((float)(param_1))));
    return;
}

void Auto_002F1624(double param_1, int32_t param_2, uint64_t param_3, uint32_t param_4)
{
    wr32(((uint32_t)((param_2 + 0xa0))), (uint32_t)(((uint32_t)rd32(param_4))));
    wr32(((uint32_t)((param_2 + 0xa4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_2 + 0xa8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(2) * 4u))))));
    wrf(((uint32_t)((param_2 + 0xb0))), (float)(((float)(param_1))));
    return;
}

void Auto_002F2054()
{
    wr32(((uint32_t)(rd32(0x00D7F50Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C0u)))));
    return;
}

uint32_t Auto_002FC668(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xac))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0xac))))))) & 0xffffffffu) >> 0x1f)))));
}

void Auto_002FFCD0()
{
    wr32(((uint32_t)(rd32(0x00D7F8E4u))), (uint32_t)(((uint32_t)(rd32(0x00D7F87Cu)))));
    return;
}

uint8_t Auto_00305C64(int32_t param_1)
{
    return ((uint8_t)((4 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))))));
}

uint32_t Auto_00305C84(int32_t param_1)
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == 5) || (((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == 8)))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(7))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint64_t Auto_00305D00()
{
    return ((uint64_t)(1));
}

uint32_t Auto_00305E08()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D7F9DCu)))));
}

uint32_t Auto_00306164(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) + 0x20)))));
}

uint32_t Auto_00306248(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) + 0x18)))));
    }
    return uVar1;
}

void Auto_003067AC()
{
    wr32(((uint32_t)(rd32(0x00D7FA24u))), (uint32_t)(((uint32_t)(rd32(0x00D7F9E0u)))));
    return;
}

uint32_t Auto_00309868(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xd8))))) + 0x73c)))));
}

uint32_t Auto_0030C920(uint32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x14))))) == 0))
    {
        wr32(param_1, (uint32_t)(0));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x14))))) + 0x18)))));
        wr32(param_1, (uint32_t)(iVar1));
        if ((iVar1 != 0))
        {
            wr32(((uint32_t)((iVar1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) + 1)));
            return param_1;
        }
    }
    return param_1;
}

void Auto_0030D8AC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FFA0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0030D8C4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FFA0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_0030D9C4()
{
    wr32(((uint32_t)(rd32(0x00D7FF8Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7FF90u)))));
    return;
}

void Auto_0030EBC8()
{
    return;
}

uint64_t Auto_0030EBCC(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1c))))) == '\0'))
    {
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_3));
        return ((uint64_t)(1));
    }
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0x3801))));
    return ((uint64_t)(1));
}

void Auto_0030EC20(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8000Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D80008u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(0xaa91dbaau));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(0xaa91dbaau));
    return;
}

void Auto_0030ED7C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8000Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D80008u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(0xaa91dbaau));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(0xaa91dbaau));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0029B8A8, Auto_0029B8A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0029B8AC, Auto_0029B8AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0029B8B4, Auto_0029B8B4, DECOMP_LEAF)
DECOMP_EXPORT(0029E2C4, Auto_0029E2C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002AE108, Auto_002AE108, DECOMP_LEAF)
DECOMP_EXPORT(002AE110, Auto_002AE110, DECOMP_LEAF)
DECOMP_EXPORT(002AE118, Auto_002AE118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002AE11C, Auto_002AE11C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002AE120, Auto_002AE120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002AEE48, Auto_002AEE48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002AEE54, Auto_002AEE54, DECOMP_LEAF)
DECOMP_EXPORT(002AEE7C, Auto_002AEE7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002AEE88, Auto_002AEE88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002AEF04, Auto_002AEF04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B3DC8, Auto_002B3DC8, DECOMP_LEAF)
DECOMP_EXPORT(002B3DF8, Auto_002B3DF8, DECOMP_LEAF)
DECOMP_EXPORT(002B3E9C, Auto_002B3E9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B3EB4, Auto_002B3EB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B3ECC, Auto_002B3ECC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B3EFC, Auto_002B3EFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B3F2C, Auto_002B3F2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B3F5C, Auto_002B3F5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B3F8C, Auto_002B3F8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B3FBC, Auto_002B3FBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B4C84, Auto_002B4C84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B6000, Auto_002B6000, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B6020, Auto_002B6020, DECOMP_LEAF)
DECOMP_EXPORT(002B6028, Auto_002B6028, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B6030, Auto_002B6030, DECOMP_LEAF)
DECOMP_EXPORT(002B609C, Auto_002B609C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B64D0, Auto_002B64D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B64E0, Auto_002B64E0, DECOMP_LEAF)
DECOMP_EXPORT(002B64F0, Auto_002B64F0, DECOMP_LEAF)
DECOMP_EXPORT(002B66EC, Auto_002B66EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002B682C, Auto_002B682C, DECOMP_LEAF)
DECOMP_EXPORT(002B6858, Auto_002B6858, DECOMP_LEAF)
DECOMP_EXPORT(002B6884, Auto_002B6884, DECOMP_LEAF)
DECOMP_EXPORT(002C0CE8, Auto_002C0CE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C1C58, Auto_002C1C58, DECOMP_LEAF)
DECOMP_EXPORT(002C26D4, Auto_002C26D4, DECOMP_LEAF)
DECOMP_EXPORT(002C26FC, Auto_002C26FC, DECOMP_LEAF)
DECOMP_EXPORT(002C284C, Auto_002C284C, DECOMP_LEAF)
DECOMP_EXPORT(002C285C, Auto_002C285C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C28A0, Auto_002C28A0, DECOMP_LEAF)
DECOMP_EXPORT(002C28E0, Auto_002C28E0, DECOMP_LEAF)
DECOMP_EXPORT(002C2A14, Auto_002C2A14, DECOMP_LEAF)
DECOMP_EXPORT(002C30DC, Auto_002C30DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C30E8, Auto_002C30E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C8298, Auto_002C8298, DECOMP_LEAF)
DECOMP_EXPORT(002C82DC, Auto_002C82DC, DECOMP_LEAF)
DECOMP_EXPORT(002C86C4, Auto_002C86C4, DECOMP_LEAF)
DECOMP_EXPORT(002C8DFC, Auto_002C8DFC, DECOMP_LEAF)
DECOMP_EXPORT(002C9BC4, Auto_002C9BC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C9C08, Auto_002C9C08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C9C5C, Auto_002C9C5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C9D40, Auto_002C9D40, DECOMP_LEAF)
DECOMP_EXPORT(002C9DB4, Auto_002C9DB4, DECOMP_LEAF)
DECOMP_EXPORT(002C9DE8, Auto_002C9DE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C9DEC, Auto_002C9DEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002C9E38, Auto_002C9E38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002CAD44, Auto_002CAD44, DECOMP_LEAF)
DECOMP_EXPORT(002D19FC, Auto_002D19FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D1A30, Auto_002D1A30, DECOMP_LEAF)
DECOMP_EXPORT(002D1A58, Auto_002D1A58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D1A5C, Auto_002D1A5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D4988, Auto_002D4988, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D4A84, Auto_002D4A84, DECOMP_LEAF)
DECOMP_EXPORT(002D4ADC, Auto_002D4ADC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D4FE8, Auto_002D4FE8, DECOMP_LEAF)
DECOMP_EXPORT(002D501C, Auto_002D501C, DECOMP_LEAF)
DECOMP_EXPORT(002D752C, Auto_002D752C, DECOMP_LEAF)
DECOMP_EXPORT(002D75BC, Auto_002D75BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7650, Auto_002D7650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7658, Auto_002D7658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D765C, Auto_002D765C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7660, Auto_002D7660, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7708, Auto_002D7708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D770C, Auto_002D770C, DECOMP_LEAF)
DECOMP_EXPORT(002D7724, Auto_002D7724, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7728, Auto_002D7728, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D776C, Auto_002D776C, DECOMP_LEAF)
DECOMP_EXPORT(002D778C, Auto_002D778C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7800, Auto_002D7800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7804, Auto_002D7804, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7808, Auto_002D7808, DECOMP_LEAF)
DECOMP_EXPORT(002D7828, Auto_002D7828, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D782C, Auto_002D782C, DECOMP_LEAF)
DECOMP_EXPORT(002D78A0, Auto_002D78A0, DECOMP_LEAF)
DECOMP_EXPORT(002D78E4, Auto_002D78E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D78E8, Auto_002D78E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D78EC, Auto_002D78EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D78F0, Auto_002D78F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7950, Auto_002D7950, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D7954, Auto_002D7954, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D799C, Auto_002D799C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D79A0, Auto_002D79A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D79A4, Auto_002D79A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D85B8, Auto_002D85B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002D8E88, Auto_002D8E88, DECOMP_LEAF)
DECOMP_EXPORT(002D8E94, Auto_002D8E94, DECOMP_LEAF)
DECOMP_EXPORT(002DA6DC, Auto_002DA6DC, DECOMP_LEAF)
DECOMP_EXPORT(002DA6EC, Auto_002DA6EC, DECOMP_LEAF)
DECOMP_EXPORT(002DA6FC, Auto_002DA6FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002DB7C4, Auto_002DB7C4, DECOMP_LEAF)
DECOMP_EXPORT(002DE174, Auto_002DE174, DECOMP_LEAF)
DECOMP_EXPORT(002DE294, Auto_002DE294, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002DE2E4, Auto_002DE2E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002DE444, Auto_002DE444, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002E2570, Auto_002E2570, DECOMP_LEAF)
DECOMP_EXPORT(002E8280, Auto_002E8280, DECOMP_LEAF)
DECOMP_EXPORT(002E8298, Auto_002E8298, DECOMP_LEAF)
DECOMP_EXPORT(002E82A8, Auto_002E82A8, DECOMP_LEAF)
DECOMP_EXPORT(002E82C8, Auto_002E82C8, DECOMP_LEAF)
DECOMP_EXPORT(002E8818, Auto_002E8818, DECOMP_LEAF)
DECOMP_EXPORT(002E88DC, Auto_002E88DC, DECOMP_LEAF)
DECOMP_EXPORT(002E8954, Auto_002E8954, DECOMP_LEAF)
DECOMP_EXPORT(002E897C, Auto_002E897C, DECOMP_LEAF)
DECOMP_EXPORT(002E899C, Auto_002E899C, DECOMP_LEAF)
DECOMP_EXPORT(002E89B4, Auto_002E89B4, DECOMP_LEAF)
DECOMP_EXPORT(002E8F90, Auto_002E8F90, DECOMP_LEAF)
DECOMP_EXPORT(002EC61C, Auto_002EC61C, DECOMP_LEAF)
DECOMP_EXPORT(002F15F8, Auto_002F15F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002F15FC, Auto_002F15FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002F1600, Auto_002F1600, DECOMP_LEAF)
DECOMP_EXPORT(002F1624, Auto_002F1624, DECOMP_LEAF)
DECOMP_EXPORT(002F2054, Auto_002F2054, DECOMP_LEAF)
DECOMP_EXPORT(002FC668, Auto_002FC668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(002FFCD0, Auto_002FFCD0, DECOMP_LEAF)
DECOMP_EXPORT(00305C64, Auto_00305C64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00305C84, Auto_00305C84, DECOMP_LEAF)
DECOMP_EXPORT(00305D00, Auto_00305D00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00305E08, Auto_00305E08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00306164, Auto_00306164, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00306248, Auto_00306248, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(003067AC, Auto_003067AC, DECOMP_LEAF)
DECOMP_EXPORT(00309868, Auto_00309868, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0030C920, Auto_0030C920, DECOMP_LEAF)
DECOMP_EXPORT(0030D8AC, Auto_0030D8AC, DECOMP_LEAF)
DECOMP_EXPORT(0030D8C4, Auto_0030D8C4, DECOMP_LEAF)
DECOMP_EXPORT(0030D9C4, Auto_0030D9C4, DECOMP_LEAF)
DECOMP_EXPORT(0030EBC8, Auto_0030EBC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0030EBCC, Auto_0030EBCC, DECOMP_LEAF)
DECOMP_EXPORT(0030EC20, Auto_0030EC20, DECOMP_LEAF)
DECOMP_EXPORT(0030ED7C, Auto_0030ED7C, DECOMP_LEAF)
