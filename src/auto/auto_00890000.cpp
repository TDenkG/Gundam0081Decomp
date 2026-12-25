// auto_00890000.cpp -- functions 0x00890000-0x00910000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint64_t Auto_008925B0()
{
    return ((uint64_t)(0));
}

uint32_t Auto_00892C14()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x18)))));
}

int32_t Auto_00892C20(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x18)))));
    wr32(param_1, (uint32_t)(uVar1));
    return ((int32_t)((((((int32_t)(((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)))) >> 0x1f) & 0x7fcefffe) + 0x80310002u)));
}

void Auto_00892E1C()
{
    return;
}

uint32_t Auto_00892E20()
{
    return ((uint32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x18)))));
}

uint32_t Auto_00892E58(uint32_t param_1)
{
    if (((param_1 & 0x7f) != 0))
    {
        param_1 = ((param_1 & 0xffffff80u) + 0x80);
    }
    return param_1;
}

uint32_t Auto_00892E74(uint32_t param_1)
{
    if (((param_1 & 0x7f) != 0))
    {
        param_1 = ((param_1 & 0xffffff80u) + 0x80);
    }
    return param_1;
}

uint64_t Auto_0089307C()
{
    return 0xffffffffffffffffull;
}

uint64_t Auto_00893084()
{
    return 0xffffffffffffffffull;
}

void Auto_0089308C(int32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x10));
    wr32(((uint32_t)((param_1 + 0xf60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf5c))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar1 = (param_1 + iVar2);
        iVar2 = (iVar2 + 4);
        wr32(((uint32_t)((iVar1 + 0xf1c))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

int32_t Auto_00893104(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t piVar2 = 0;
    uint64_t uVar3 = 0;
    int64_t lVar4 = 0;
    uVar1 = 0x80310002u;
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x1c)))))))
    {
        piVar2 = ((uint32_t)((param_1 + 0x1ac)));
        lVar4 = ((int64_t)(0x20));
        uVar3 = ((uint64_t)(0));
        while (((((int32_t)rd32(piVar2)) != ((int32_t)rd32(param_2))) || (((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(2) * 4u)))) == 0)))
        {
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((3) * 4u)));
            lVar4 = (lVar4 + (-(1)));
            uVar3 = (uVar3 + 1);
            if ((lVar4 == 0))
            {
                return ((int32_t)(0x80310008u));
            }
        }
        uVar1 = ((uint32_t)(0));
        wr32(((uint32_t)(((param_1 + (((int32_t)(((uVar3 & 0xffffffffu) << 4))) - ((int32_t)(((uVar3 & 0xffffffffu) << 2))))) + 0x1b4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x32c))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x32c))))) + (-(1)))));
    }
    return ((int32_t)(uVar1));
}

void Auto_008936B8(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xfbc))), (uint32_t)(((uint32_t)(1))));
    return;
}

void Auto_008936F0()
{
    return;
}

void Auto_008936F4()
{
    return;
}

int32_t Auto_008936F8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x330))))) == 0))
    {
        uVar1 = ((uint32_t)rd32(param_2));
        wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((param_1 + 0x330))), (uint32_t)(uVar1));
        return 0;
    }
    return ((int32_t)(0x80310006u));
}

uint32_t Auto_00897B58(uint32_t param_1)
{
    if (((param_1 & 0x7f) != 0))
    {
        param_1 = ((param_1 & 0xffffff80u) + 0x80);
    }
    return param_1;
}

uint32_t Auto_00897C34(int32_t param_1)
{
    return ((uint32_t)((((((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))) * 0x3400) + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x680)) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0xd00)) + 40000)));
}

uint32_t Auto_00897C70(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 2))
    {
        return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xf0))))) << 1)));
    }
    if ((param_2 < 3))
    {
        if ((param_2 == 1))
        {
            return ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xf0)))))));
        }
    }
    else
    {
        if (((param_2 == 3) || (param_2 == 4)))
        {
            return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xf0))))) << 3)));
        }
    }
    return ((uint32_t)(0));
}

uint32_t Auto_00897CCC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_00897CD4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

void Auto_008980E0()
{
    return;
}

uint32_t Auto_0089BCB8(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    int32_t iVar10 = 0;
    int32_t iVar11 = 0;
    uint32_t uVar12 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    uVar12 = (((uVar2 + uVar3) + uVar4) + uVar1);
    if ((uVar12 == 0))
    {
        return ((uint32_t)(0x800));
    }
    uVar6 = (uVar2 * 0x88);
    if (((uVar6 & 0xf) != 0))
    {
        uVar6 = ((uVar6 & 0xfffffff0u) + 0x10);
    }
    if (((uVar2 & 3) == 0))
    {
        iVar8 = ((int32_t)((uVar2 << 2)));
    }
    else
    {
        iVar8 = ((int32_t)((((uVar2 & 0x3ffffffc) * 4) + 0x10)));
    }
    if ((((uVar3 * 0x88) & 0xf) == 0))
    {
        iVar5 = ((int32_t)((uVar3 * 0x88)));
    }
    else
    {
        iVar5 = ((int32_t)((((uVar3 * 0x88) & 0xfffffff0u) + 0x10)));
    }
    if (((uVar3 & 3) == 0))
    {
        iVar9 = ((int32_t)((uVar3 << 2)));
        iVar11 = ((int32_t)(((uVar4 * 0x80) + ((uVar4 & 0x7ffffff) * (-(0x20))))));
    }
    else
    {
        iVar9 = ((int32_t)((((uVar3 & 0x3ffffffc) * 4) + 0x10)));
        iVar11 = ((int32_t)(((uVar4 * 0x80) + ((uVar4 & 0x7ffffff) * (-(0x20))))));
    }
    if (((uVar4 & 3) == 0))
    {
        iVar10 = ((int32_t)((uVar4 << 2)));
        iVar7 = ((int32_t)(((uVar1 * 0x80) + ((uVar1 & 0x7ffffff) * (-(0x20))))));
    }
    else
    {
        iVar10 = ((int32_t)((((uVar4 & 0x3ffffffc) * 4) + 0x10)));
        iVar7 = ((int32_t)(((uVar1 * 0x80) + ((uVar1 & 0x7ffffff) * (-(0x20))))));
    }
    if (((uVar1 & 3) == 0))
    {
        iVar5 = ((int32_t)((((((((iVar7 + iVar11) + iVar8) + iVar5) + (uVar1 * 4)) + iVar10) + uVar6) + iVar9)));
        iVar8 = ((int32_t)((iVar5 + (uVar12 * 4))));
    }
    else
    {
        iVar5 = ((int32_t)(((((((((iVar7 + iVar11) + iVar8) + iVar5) + ((uVar1 & 0x3ffffffc) * 4)) + 0x10) + iVar10) + uVar6) + iVar9)));
        iVar8 = ((int32_t)((iVar5 + (uVar12 * 4))));
    }
    iVar9 = ((int32_t)((uVar12 * 4)));
    if (((uVar12 & 3) != 0))
    {
        iVar9 = ((int32_t)((((uVar12 * 4) & 0xfffffff0u) + 0x10)));
        iVar8 = (iVar5 + iVar9);
    }
    return ((uint32_t)(((iVar9 + iVar8) + 0x800)));
}

int32_t Auto_008AB440(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = 0x80121401u;
    if ((param_2 < 3))
    {
        uVar3 = ((uint32_t)(0));
        puVar2 = rd32(((uint32_t)((rd32(0x00D8B3E0u) + (param_2 * 4)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(puVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u))))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u))));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    return ((int32_t)(uVar3));
}

uint32_t Auto_008AB4A4(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(iVar1));
    iVar3 = ((((((param_2 + (-(0x200))) * 0x40000) + (iVar1 * ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))) + (iVar2 * ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))) + 0x2000) >> 0xe);
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(iVar3));
    uVar4 = ((uint32_t)(((((((iVar1 * ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))) + (iVar2 * ((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))))) + (iVar3 * ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))) + 0x2000) >> 0x12) + 0x200)));
    uVar4 = (uVar4 & (((int32_t)((~(uVar4)))) >> 0x1f));
    if ((0x3ff < ((int32_t)(uVar4))))
    {
        uVar4 = ((uint32_t)(0x3ff));
    }
    return uVar4;
}

void Auto_008AD368(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8B414u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_008AD388(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8B414u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint32_t Auto_008AD3A8(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if (((((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 2) != 0) && ((-(1)) < param_2)) && (param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))))
    {
        iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + ((int32_t)rd32(((uint32_t)(((param_2 * 8) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))))))));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_008AD3F8(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 2) != 0) && ((-(1)) < param_2)) && (param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))))
    {
        uVar1 = ((uint32_t)(1));
        wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((((param_2 * 8) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))) + 4)))))));
    }
    return uVar1;
}

int32_t Auto_008AD444(uint32_t param_1, uint32_t param_2)
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uVar3 = ((uint64_t)rd64(param_1));
    uVar1 = ((uint64_t)rd64(param_2));
    if ((uVar3 == uVar1))
    {
        do
        {
            if ((((int8_t)(((uint64_t)rd64(param_1)))) == '\0'))
            {
                return 0;
            }
            param_1 = ((uint32_t)((param_1) + (uint32_t)((1) * 8u)));
            uVar3 = ((uint64_t)rd64(param_1));
            param_2 = ((uint32_t)((param_2) + (uint32_t)((1) * 8u)));
            uVar1 = ((uint64_t)rd64(param_2));
        }
        while ((uVar3 == uVar1));
    }
    uVar2 = ((uint32_t)(1));
    if ((uVar3 < uVar1))
    {
        uVar2 = 0xffffffffu;
    }
    return ((int32_t)(uVar2));
}

void Auto_008ADFDC(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8B430u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_008ADFF8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8B430u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

uint64_t Auto_008AE014()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008AE01C()
{
    return ((uint64_t)(0));
}

uint32_t Auto_008AE38C(uint32_t param_1, uint32_t param_2)
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    if (((param_1 != ((uint32_t)(0x0))) && (param_2 != ((uint32_t)(0x0)))))
    {
        iVar2 = 0;
        wr32(param_2, (uint32_t)(0));
        cVar1 = ((int8_t)rd8(param_1));
        if ((cVar1 == '0'))
        {
            return ((uint32_t)((param_1) + (uint32_t)(1)));
        }
        if ((((uint8_t)((cVar1 - 0x31))) < 9))
        {
            while ((((uint8_t)((cVar1 - 0x30))) < 10))
            {
                wr32(param_2, (uint32_t)((iVar2 * 10)));
                iVar2 = (((iVar2 * 10) + ((int32_t)(((int8_t)rd8(param_1))))) + (-(0x30)));
                wr32(param_2, (uint32_t)(iVar2));
                cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(1) * 1u))));
                param_1 = ((uint32_t)((param_1) + (uint32_t)(1)));
            }
            return param_1;
        }
    }
    return ((uint32_t)(0x0));
}

uint32_t Auto_008AE43C(uint32_t param_1, uint32_t param_2)
{
    int8_t cVar1 = 0;
    int64_t lVar2 = 0;
    if (((param_1 != ((uint32_t)(0x0))) && (param_2 != ((uint32_t)(0x0)))))
    {
        lVar2 = ((int64_t)(0));
        wr64(param_2, (uint64_t)(((int64_t)(0))));
        cVar1 = ((int8_t)rd8(param_1));
        if ((cVar1 == '0'))
        {
            return ((uint32_t)((param_1) + (uint32_t)(1)));
        }
        if ((((uint8_t)((cVar1 - 0x31))) < 9))
        {
            while ((((uint8_t)((cVar1 - 0x30))) < 10))
            {
                wr64(param_2, (uint64_t)((lVar2 * 10)));
                lVar2 = ((lVar2 * 10) + ((int64_t)((((int8_t)rd8(param_1)) + (-(0x30))))));
                wr64(param_2, (uint64_t)(lVar2));
                cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(1) * 1u))));
                param_1 = ((uint32_t)((param_1) + (uint32_t)(1)));
            }
            return param_1;
        }
    }
    return ((uint32_t)(0x0));
}

uint32_t Auto_008AE4F0(uint32_t param_1, uint32_t param_2, int8_t param_3)
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)rd8(param_2));
    while (((cVar1 != '\0') && (param_3 != cVar1)))
    {
        wr8(param_1, (uint8_t)(cVar1));
        param_2 = ((uint32_t)((param_2) + (uint32_t)(1)));
        param_1 = ((uint32_t)((param_1) + (uint32_t)(1)));
        cVar1 = ((int8_t)rd8(param_2));
    }
    wr8(param_1, (uint8_t)('\0'));
    return param_2;
}


uint32_t Auto_008AF50C()
{
    return ((uint32_t)(rd32(0x00D8B4A0u)));
}

uint32_t Auto_008AF55C(uint32_t param_1, uint32_t param_2, int64_t param_3)
{
    uint32_t puVar1 = 0;
    puVar1 = param_1;
    if ((param_3 != 0))
    {
        param_2 = (param_2 | 1);
        puVar1 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
        wr32(param_1, (uint32_t)(((uint32_t)(param_3))));
    }
    wr32(puVar1, (uint32_t)(param_2));
    return ((uint32_t)((puVar1) + (uint32_t)((1) * 4u)));
}

uint32_t Auto_008B10F8()
{
    return ((uint32_t)(rd32(0x00D8B4D8u)));
}

int32_t Auto_008B4730(uint32_t param_1, uint32_t param_2, int32_t param_3)
{
    uint32_t pbVar1 = 0;
    pbVar1 = ((uint32_t)(((uint32_t)rd32(param_1))));
    if ((param_3 == 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(((uint32_t)((pbVar1) + (uint32_t)((-(1)))))))));
    }
    else
    {
        param_2 = 0xffffffffu;
        if ((((uint8_t)rd8(pbVar1)) != 0))
        {
            wr32(param_1, (uint32_t)(((uint32_t)(((uint32_t)((pbVar1) + (uint32_t)(1)))))));
            param_2 = ((uint32_t)(((uint8_t)rd8(pbVar1))));
        }
    }
    return ((int32_t)(param_2));
}

int32_t Auto_008B4A48(uint32_t param_1, uint32_t param_2)
{
    int8_t cVar1 = 0;
    uint32_t pcVar2 = 0;
    uint32_t pcVar3 = 0;
    int32_t iVar4 = 0;
    int8_t cVar5 = 0;
    cVar5 = ((int8_t)rd8(param_1));
    iVar4 = 0;
    if ((cVar5 != '\0'))
    {
        cVar1 = ((int8_t)rd8(param_2));
        pcVar2 = param_2;
        pcVar3 = param_1;
        do
        {
            while ((cVar1 != '\0'))
            {
                if ((cVar1 == cVar5))
                {
                    goto LAB_008b4aac;
                }
                cVar1 = ((int8_t)rd8(((uint32_t)((pcVar2) + (uint32_t)(1) * 1u))));
                pcVar2 = ((uint32_t)((pcVar2) + (uint32_t)(1)));
            }
            pcVar3 = ((uint32_t)((pcVar3) + (uint32_t)(1)));
            cVar5 = ((int8_t)rd8(pcVar3));
            cVar1 = ((int8_t)rd8(param_2));
            pcVar2 = param_2;
        }
        while ((cVar5 != '\0'));
LAB_008b4aac:;
        iVar4 = (((int32_t)(pcVar3)) - ((int32_t)(param_1)));
    }
    return iVar4;
}

int32_t Auto_008B5690(uint32_t param_1)
{
    uint32_t psVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    psVar1 = param_1;
    if ((((int16_t)rd16(param_1)) != 0))
    {
        do
        {
            psVar1 = ((uint32_t)((psVar1) + (uint32_t)((1) * 2u)));
        }
        while ((((int16_t)rd16(psVar1)) != 0));
        iVar2 = ((((int32_t)(psVar1)) - ((int32_t)(param_1))) >> 1);
    }
    return iVar2;
}

uint32_t Auto_008B59D0()
{
    return rd32(0x00D8B52Cu);
}

int32_t Auto_008B6038(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((param_2 < param_3))
    {
        iVar1 = ((int32_t)((param_3 - param_2)));
    }
    return iVar1;
}

uint32_t Auto_008BB7F0()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D8B6C0u)))));
}


void Auto_008BF048(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(param_1));
    wr64(((uint32_t)((param_2) + (uint32_t)((10) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))))));
    wr64(((uint32_t)((param_2) + (uint32_t)((0xc) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))))));
    uVar2 = ((uint64_t)rd64(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr64(((uint32_t)((param_2) + (uint32_t)((0xe) * 4u))), (uint64_t)(uVar2));
    wr64(((uint32_t)((param_2) + (uint32_t)((8) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_1) + (uint32_t)((9) * 4u)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))));
    return;
}

void Auto_008C0124()
{
    return;
}

uint32_t Auto_008C070C(int32_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((param_1 + 0x1d0)));
    while (((param_2 < ((uint32_t)rd32(puVar1))) || ((((uint32_t)rd32(puVar1)) + ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))) <= param_2)))
    {
        puVar1 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
        if ((puVar1 == ((uint32_t)(0x0))))
        {
            return ((uint32_t)(0x0));
        }
    }
    return puVar1;
}

uint8_t Auto_008C0740(int32_t param_1, uint32_t param_2)
{
    if (((((param_2 + 8) & 0xf) == 0) || (((int32_t)rd32(((uint32_t)((param_2 + 4))))) == 7)))
    {
        return ((uint8_t)((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
    }
    return 1;
}

void Auto_008C0FC4(int32_t param_1, int32_t param_2, int32_t param_3)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D8B750u)));
    uVar1 = ((uint32_t)(((param_2 + 8) & 0xf)));
    uVar3 = ((uint32_t)(0));
    if ((uVar1 != 0))
    {
        uVar3 = ((0x10 - uVar1) & 0xf);
    }
    param_2 = ((int32_t)((param_2 + uVar3)));
    uVar3 = (param_3 - uVar3);
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)((uVar3 | 1)));
    wr32(((uint32_t)(((param_2 + uVar3) + 4))), (uint32_t)(((uint32_t)(0x30))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x10)))))));
    return;
}

uint32_t Auto_008C1058(int32_t param_1)
{
    if (((param_1 == 0) || ((((uint32_t)rd32(((uint32_t)((param_1 + (-(4))))))) & 2) == 0)))
    {
        return ((uint32_t)(0));
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + (-(4))))))) & 0xfffffffcu) - 4);
}

int16_t Auto_008C5250(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint16_t uVar2 = 0;
    uint16_t uVar3 = 0;
    uint16_t uVar4 = 0;
    int16_t sVar5 = 0;
    uint64_t uVar6 = 0;
    uint64_t uVar7 = 0;
    sVar5 = ((int16_t)(1));
    uVar2 = ((uint16_t)rd16(param_1));
    uVar7 = (((uint64_t)(uVar2)) & 0x7f);
    uVar4 = ((uint16_t)(uVar7));
    wr16(param_1, (uint16_t)(uVar4));
    if ((((int32_t)(uVar7)) == 0))
    {
        sVar5 = ((int16_t)(1));
        uVar3 = ((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(1) * 2u))));
        if ((uVar3 == 0))
        {
            goto LAB_008c5340;
        }
        wr16(param_1, (uint16_t)(uVar3));
        wr16(((uint32_t)((param_1) + (uint32_t)(1) * 2u)), (uint16_t)(uVar4));
        sVar5 = ((int16_t)((-(0xf))));
        uVar7 = ((uint64_t)(((uint16_t)rd16(param_1))));
    }
    if ((uVar7 < 0x80))
    {
        puVar1 = ((uint32_t)((param_1) + (uint32_t)((1) * 2u)));
        uVar6 = ((uint64_t)(((uint16_t)rd16(puVar1))));
        do
        {
            sVar5 = ((int16_t)((sVar5 + (-(1)))));
            wr16(param_1, (uint16_t)(((uint16_t)((((uint16_t)((uVar7 << 1))) | (((uint16_t)((uVar6 >> 0xf))) & 1))))));
            uVar6 = (((uint64_t)(((uint16_t)rd16(puVar1)))) << 1);
            wr16(puVar1, (uint16_t)(((uint16_t)(uVar6))));
            uVar7 = ((uint64_t)(((uint16_t)rd16(param_1))));
        }
        while ((uVar7 < 0x80));
    }
    uVar4 = ((uint16_t)(uVar7));
    if ((0xff < uVar7))
    {
        do
        {
            sVar5 = ((int16_t)((sVar5 + 1)));
            wr16(((uint32_t)((param_1) + (uint32_t)(1) * 2u)), (uint16_t)(((uint16_t)(((((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(1) * 2u)))) >> 1) | ((uint16_t)((uVar7 << 0xf))))))));
            uVar4 = ((uint16_t)((((uint16_t)rd16(param_1)) >> 1)));
            uVar7 = ((uint64_t)(uVar4));
            wr16(param_1, (uint16_t)(uVar4));
        }
        while ((0xff < uVar7));
    }
    uVar4 = ((uint16_t)((uVar4 & 0x7f)));
    wr16(param_1, (uint16_t)(uVar4));
LAB_008c5340:;
    wr16(param_1, (uint16_t)(((uint16_t)(((uVar2 & 0x8000) | uVar4)))));
    return sVar5;
}

uint64_t Auto_008C5CA0()
{
    return ((uint64_t)(0));
}

uint8_t Auto_008C5FF8(uint32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((param_1 & 3) == 0))
    {
        bVar1 = 1;
        if (((param_1 == ((((int32_t)(param_1)) / 100) * 100)) && (399 < (param_1 - 40000))))
        {
            return ((uint8_t)(((param_1 + 0x1d64f) < 400)));
        }
    }
    return bVar1;
}



uint32_t Auto_008CC6A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x248)))));
}

uint32_t Auto_008CC6B0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x24c)))));
}

void Auto_008CC6B8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x24c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_008CC6C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x250)))));
}

uint32_t Auto_008CC6C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x25c)))));
}

uint32_t Auto_008CC6D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 600)))));
}

uint32_t Auto_008CC6D8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x254)))));
}


uint64_t Auto_008D22B8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008D22C0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008D22C8()
{
    return ((uint64_t)(0));
}

int32_t Auto_008D235C(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint64_t param_4, uint32_t param_5)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_5 ^ param_3))) >> 0x1f)));
    return ((int32_t)((((((int32_t)((uVar1 - ((uVar1 ^ param_5) ^ param_3)))) >> 0x1f) & 0xfffffffbu) + 6)));
}

void Auto_008D24BC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B944u)));
    return;
}

void Auto_008D24C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B944u)));
    return;
}

uint32_t Auto_008D3C0C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + (-(8)))))));
}

uint64_t Auto_008D4EA0()
{
    return ((uint64_t)(1));
}

uint64_t Auto_008D4EA8()
{
    return ((uint64_t)(1));
}

uint16_t Auto_008D7960(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 4)))));
}

uint16_t Auto_008D7968(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 6)))));
}

uint16_t Auto_008D7970(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 8)))));
}

uint16_t Auto_008D7978(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 10)))));
}

uint32_t Auto_008D7980(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_008D7988(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

void Auto_008D7990(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_008D7998(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xc)))));
}

void Auto_008D79A0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_008D79A8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

void Auto_008D79B0()
{
    return;
}

void Auto_008D79B4()
{
    return;
}

void Auto_008D79B8()
{
    return;
}

void Auto_008D79BC()
{
    return;
}

void Auto_008D79C0()
{
    return;
}

void Auto_008D79C4()
{
    return;
}

void Auto_008D79C8()
{
    return;
}

void Auto_008D79CC()
{
    return;
}

void Auto_008D79D0()
{
    return;
}

void Auto_008D79D4()
{
    return;
}

void Auto_008D79D8()
{
    return;
}

void Auto_008D79DC()
{
    return;
}

void Auto_008D79E0()
{
    return;
}

void Auto_008D79E4()
{
    return;
}

void Auto_008D79E8()
{
    return;
}

uint64_t Auto_008D79EC(int32_t param_1)
{
    return ((uint64_t)rd64(((uint32_t)((param_1 + 8)))));
}

void Auto_008D7A90(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_008D7A98(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

void Auto_008D7EE0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7411Cu)));
    return;
}

void Auto_008D83E4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D742D0u)));
    return;
}

void Auto_008D83F0()
{
    return;
}

void Auto_008D83F4()
{
    return;
}

void Auto_008D83F8()
{
    return;
}

void Auto_008D83FC()
{
    return;
}

void Auto_008D8E50()
{
    return;
}

void Auto_008D8E54()
{
    return;
}

void Auto_008D8E58()
{
    return;
}

void Auto_008D8E5C()
{
    return;
}

void Auto_008D8E60()
{
    return;
}

void Auto_008D8E64()
{
    return;
}

void Auto_008D8E68()
{
    return;
}

void Auto_008D8E6C()
{
    return;
}

uint32_t Auto_008D8E70(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x40)));
}

uint32_t Auto_008D8E7C(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x50)));
}

void Auto_008D8EB8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D746CCu)));
    return;
}

void Auto_008D8EC4()
{
    return;
}

void Auto_008D8EC8()
{
    return;
}

void Auto_008D8ECC()
{
    return;
}

void Auto_008D8ED0()
{
    return;
}

void Auto_008D8ED4()
{
    return;
}

void Auto_008D8ED8()
{
    return;
}

void Auto_008D8EDC()
{
    return;
}

void Auto_008D8F14(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D74868u)));
    return;
}

void Auto_008D8F20()
{
    return;
}

uint64_t Auto_008D8F24()
{
    return ((uint64_t)(0));
}

void Auto_008D90A8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D748CCu)));
    return;
}

void Auto_008D94E4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_008DB29C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75150u)));
    return;
}

uint32_t Auto_008DBAA4(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) & 0xffffffffu) >> 0x1f)))));
}

int32_t Auto_008DBAC0(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
}

int32_t Auto_008DBACC(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
}

uint8_t Auto_008DBAD8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2c)))));
}

void Auto_008DBAE0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_008DBAE8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(param_2));
    return;
}

void Auto_008DBAF0(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    wr8(((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))))), (uint8_t)(param_3));
    return;
}

uint64_t Auto_008DBB04(int32_t param_1, int32_t param_2)
{
    return ((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))))))))))) >> 0x3f);
}

uint32_t Auto_008DBECC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint8_t Auto_008DBED4(int32_t param_1, uint32_t param_2)
{
    return ((uint8_t)((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))))));
}

uint64_t Auto_008DBEF0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008DBEF8()
{
    return ((uint64_t)(0));
}

void Auto_008DC3F4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D753DCu)));
    wr32(param_1, (uint32_t)(rd32(0x00D753D8u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint32_t Auto_008DC408(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint8_t Auto_008DC410(int32_t param_1, uint32_t param_2)
{
    return ((uint8_t)((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))))));
}

void Auto_008DCA0C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75414u)));
    wr32(param_1, (uint32_t)(rd32(0x00D75410u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint64_t Auto_008DCA20()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008DCA28()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008DCA30()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008DCA38()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008DCA40()
{
    return ((uint64_t)(0));
}

uint32_t Auto_008DCA48()
{
    return ((uint32_t)(rd32(0x00D7542Cu)));
}

uint64_t Auto_008DCA50()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008DCA58()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008DCA60()
{
    return ((uint64_t)(0));
}

double Auto_008DCA68()
{
    return ((double)(rdf(0x00D75430u)));
}

uint64_t Auto_008DCA70()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008DCA78()
{
    return ((uint64_t)(1));
}

void Auto_008DCC04(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7545Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D75458u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_008DCD94(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7545Cu)));
    return;
}

void Auto_008DD50C()
{
    return;
}

void Auto_008DD510()
{
    return;
}

void Auto_008DD514()
{
    return;
}

void Auto_008DD518()
{
    return;
}

void Auto_008DD51C()
{
    return;
}

void Auto_008DD520()
{
    return;
}

void Auto_008DD524()
{
    return;
}

void Auto_008DD528()
{
    return;
}

void Auto_008DD52C()
{
    return;
}

void Auto_008DD530()
{
    return;
}

void Auto_008DE358(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75734u)));
    return;
}

void Auto_008DF280(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75830u)));
    return;
}

uint32_t Auto_008DFBB8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_008DFCB4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75974u)));
    return;
}

void Auto_008DFF50(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75A48u)));
    return;
}

void Auto_008E0254(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D75C60u)));
    return;
}

void Auto_008E0AB0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D761E8u)));
    return;
}

uint32_t Auto_008E0ABC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

void Auto_008E2470(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D764A0u)));
    return;
}

void Auto_008E441C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)(param_1))));
    return;
}

double Auto_008E4424(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x18))))));
}

void Auto_008E442C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x1c))), (float)(((float)(param_1))));
    return;
}

double Auto_008E4434(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1c))))));
}

double Auto_008E443C(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x20))))));
}

uint32_t Auto_008E4444(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_008E4460(int32_t param_1)
{
    return (((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) & 1);
}

uint32_t Auto_008E4524(int32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = 0xffffffffu;
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x14)))));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) < ((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c)))))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) * 8) + ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))))) + 4)))));
    }
    return uVar2;
}

void Auto_008E4854()
{
    return;
}

void Auto_008E4858()
{
    return;
}

void Auto_008E485C()
{
    return;
}

uint32_t Auto_008E4860(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

uint32_t Auto_008E4868(int32_t param_1)
{
    return ((~(((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) & 1);
}

void Auto_008E4878(uint32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    wr32(param_1, (uint32_t)(iVar1));
    if ((iVar1 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) + 1)));
    return;
}

uint32_t Auto_008E48A0(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) + 0x10)))));
    }
    return uVar1;
}

void Auto_008E48F0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D76848u)));
    return;
}

void Auto_008E48FC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D76848u)));
    return;
}

uint64_t Auto_008E4934(int32_t param_1)
{
    return (((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) ^ 4) >> 2) & 1);
}

void Auto_008E4944(int32_t param_1, int32_t param_2)
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 1)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0xfffffffeu)));
    return;
}

void Auto_008E49C4()
{
    return;
}

void Auto_008E49C8()
{
    return;
}

void Auto_008E49CC()
{
    return;
}

void Auto_008E49D0()
{
    return;
}

void Auto_008E49D4()
{
    return;
}

void Auto_008E49D8()
{
    return;
}

void Auto_008E49DC()
{
    return;
}

void Auto_008E49E0()
{
    return;
}

void Auto_008E49E4()
{
    return;
}

void Auto_008E49E8()
{
    return;
}

void Auto_008E49EC()
{
    return;
}

void Auto_008E49F0()
{
    return;
}

void Auto_008E49F4()
{
    return;
}

void Auto_008E49F8()
{
    return;
}

void Auto_008E49FC()
{
    return;
}

void Auto_008E4A00()
{
    return;
}

void Auto_008E4DC4()
{
    return;
}

void Auto_008E8824()
{
    return;
}

void Auto_008E8828()
{
    return;
}

void Auto_008E882C()
{
    return;
}

void Auto_008E8830()
{
    return;
}

void Auto_008E8834()
{
    return;
}

void Auto_008E8838()
{
    return;
}

void Auto_008E883C()
{
    return;
}

void Auto_008E8840()
{
    return;
}

void Auto_008E8844()
{
    return;
}

void Auto_008E8848()
{
    return;
}

void Auto_008E884C()
{
    return;
}

void Auto_008E8850()
{
    return;
}

void Auto_008E8854()
{
    return;
}

void Auto_008E8858()
{
    return;
}

void Auto_008E885C()
{
    return;
}

void Auto_008E8860()
{
    return;
}

void Auto_008E8864()
{
    return;
}

void Auto_008E8868()
{
    return;
}

void Auto_008E886C()
{
    return;
}

void Auto_008E8870()
{
    return;
}

void Auto_008E8874()
{
    return;
}

void Auto_008E8878()
{
    return;
}

void Auto_008E887C()
{
    return;
}

void Auto_008E8880()
{
    return;
}

void Auto_008E8884()
{
    return;
}

void Auto_008E8888()
{
    return;
}

void Auto_008E888C()
{
    return;
}

void Auto_008E8890()
{
    return;
}

void Auto_008E8894()
{
    return;
}

void Auto_008E8898()
{
    return;
}

void Auto_008E889C()
{
    return;
}

void Auto_008E88A0()
{
    return;
}

void Auto_008E88A4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(param_2));
    return;
}

void Auto_008E88AC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(param_2));
    return;
}

void Auto_008E88B4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(param_2));
    return;
}

void Auto_008E88BC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    return;
}

void Auto_008E88C4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(param_2));
    return;
}

void Auto_008E88CC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(param_2));
    return;
}

void Auto_008E88D4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(param_2));
    return;
}

void Auto_008E88DC(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    return;
}

void Auto_008E88E4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_2));
    return;
}

void Auto_008E8F04()
{
    return;
}

void Auto_008E8F08()
{
    return;
}

void Auto_008E8F0C()
{
    return;
}

void Auto_008E8F10()
{
    return;
}

void Auto_008E8F14()
{
    return;
}

void Auto_008E8F18()
{
    return;
}

void Auto_008E8F1C()
{
    return;
}

void Auto_008E8F20()
{
    return;
}

double Auto_008E8F24(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x24))))));
}

void Auto_008E8F2C()
{
    return;
}

double Auto_008E8F30()
{
    return ((double)(rdf(0x00D771ECu)));
}

void Auto_008E917C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

uint32_t Auto_008E919C(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) + 1)));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_008E95D8()
{
    return;
}

uint8_t Auto_008E95DC(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x34e)))));
}

void Auto_008E95E4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_008E95EC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))));
}

void Auto_008E9624(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D773B4u)));
    return;
}

void Auto_008E9750(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7740Cu)));
    return;
}

void Auto_008E97C8(int32_t param_1)
{
    uint32_t puVar1 = 0;
    int64_t lVar2 = 0;
    int64_t lVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7743Cu)));
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0xd))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    lVar2 = ((int64_t)(0));
    do
    {
        lVar3 = (lVar2 + 1);
        uVar4 = (lVar2 + ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x40))))))));
        iVar5 = ((int32_t)(uVar4));
        if ((2 < (uVar4 & 0xffffffffu)))
        {
            iVar5 = (iVar5 + (-(3)));
        }
        puVar6 = ((uint32_t)(((param_1 + 0x10) + (iVar5 * 0x10))));
        wr32(puVar6, (uint32_t)(((uint32_t)rd32(puVar1))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
        uVar4 = (lVar2 + ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x80))))))));
        iVar5 = ((int32_t)(uVar4));
        if ((2 < (uVar4 & 0xffffffffu)))
        {
            iVar5 = (iVar5 + (-(3)));
        }
        puVar6 = ((uint32_t)(((param_1 + 0x50) + (iVar5 * 0x10))));
        wr32(puVar6, (uint32_t)(((uint32_t)rd32(puVar1))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
        lVar2 = lVar3;
    }
    while ((lVar3 != 3));
    return;
}

void Auto_008E9A18(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

double Auto_008E9BE8(int32_t param_1)
{
    return ((double)((rdf(((uint32_t)((param_1 + 0x24)))) + rdf(((uint32_t)((param_1 + 0x24)))))));
}

double Auto_008E9BF4(int32_t param_1)
{
    return ((double)((rdf(((uint32_t)((param_1 + 0x24)))) * rdf(0x00D77510u))));
}

int32_t Auto_008E9C04(int32_t param_1)
{
    return (((int32_t)rd32(((uint32_t)((param_1 + 4))))) << 1);
}

void Auto_008E9C14(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_2 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar1 + (-(1)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_008E9C30(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) + 1)));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_008E9C60(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_2 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar1 + (-(1)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_008EA1AC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77520u)));
    return;
}

void Auto_008EA1B8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77520u)));
    return;
}

uint32_t Auto_008EBC84(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) + 1)));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x38)))))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_008EBCB4(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_2 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar1 + (-(1)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_008EFE4C()
{
    return;
}

void Auto_008EFE50()
{
    return;
}

uint64_t Auto_008EFE54()
{
    return ((uint64_t)(1));
}

uint64_t Auto_008EFE5C()
{
    return ((uint64_t)(0));
}

double Auto_008EFE64()
{
    return ((double)(rdf(0x00D77878u)));
}

uint64_t Auto_008EFE6C()
{
    return ((uint64_t)(1));
}

uint32_t Auto_008EFEB8(int32_t param_1)
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) >> 0x1f)));
    return (((uint32_t)((((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 4)))))) - uVar1) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
}

uint32_t Auto_008EFEDC(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint32_t Auto_008EFEEC(int32_t param_1)
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x40)))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(iVar1));
        if ((iVar1 != 0))
        {
            return ((uint32_t)(iVar1));
        }
    }
    return ((uint32_t)(0));
}

void Auto_008EFF28()
{
    return;
}

void Auto_008EFF70()
{
    return;
}

void Auto_008EFFB8()
{
    return;
}

void Auto_008F0090(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77888u)));
    return;
}

void Auto_008F00CC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7788Cu)));
    return;
}

void Auto_008F0138(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77890u)));
    return;
}

void Auto_008F01B8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7789Cu)));
    return;
}

uint64_t Auto_008F01C4(uint64_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D778A8u)));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D778A8u)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    return ((uint64_t)(1));
}

uint64_t Auto_008F01F0(uint64_t param_1, uint32_t param_2)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D778ACu)));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D778ACu)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    return ((uint64_t)(1));
}

void Auto_008F02C4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7788Cu)));
    return;
}

uint32_t Auto_008F4058(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) + 1)));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_008F4088(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_2 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar1 + (-(1)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

void Auto_008F46B4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77A18u)));
    return;
}

void Auto_008F46F0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77A8Cu)));
    return;
}

void Auto_008F472C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77AB4u)));
    return;
}

uint64_t Auto_008F4768()
{
    return ((uint64_t)(1));
}

uint64_t Auto_008F4770()
{
    return ((uint64_t)(1));
}

uint64_t Auto_008F4778(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    return ((uint64_t)(1));
}

uint64_t Auto_008F4818(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
    return ((uint64_t)(1));
}

uint64_t Auto_008F4844()
{
    return ((uint64_t)(1));
}

uint64_t Auto_008F484C()
{
    return ((uint64_t)(0));
}

void Auto_008F5234()
{
    return;
}

void Auto_008F5238()
{
    return;
}

uint32_t Auto_008F523C(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x20)));
}

void Auto_008F5278(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77C10u)));
    return;
}

double Auto_008F5284()
{
    return ((double)(rdf(0x00D77D4Cu)));
}

void Auto_008F528C()
{
    return;
}

void Auto_008F5290()
{
    return;
}

void Auto_008F5294()
{
    return;
}

void Auto_008F5298()
{
    return;
}

void Auto_008F529C()
{
    return;
}

void Auto_008F52D0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D98u)));
    return;
}

void Auto_008F530C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77DE4u)));
    return;
}

void Auto_008F5318()
{
    return;
}

void Auto_008F531C()
{
    return;
}

void Auto_008F5320()
{
    return;
}

void Auto_008F5324(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x290))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x294))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x298))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x29c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_008F534C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2b0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x2b4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2b8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 700))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_008F5374(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2a0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x2a4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2a8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2ac))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

void Auto_008F53CC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D77E9Cu)));
    return;
}

void Auto_008F5454()
{
    return;
}

void Auto_008F5458()
{
    return;
}

void Auto_008F545C()
{
    return;
}

void Auto_008F5460()
{
    return;
}

void Auto_008F5508(double param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    do
    {
        iVar1 = (param_2 + iVar2);
        iVar2 = (iVar2 + 0xc);
        wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(((uint32_t)rd32(param_3))));
        wrf(((uint32_t)((iVar1 + 0xc))), (float)(((float)(param_1))));
        wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

void Auto_008F55AC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78040u)));
    return;
}

void Auto_008F55E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78084u)));
    return;
}

void Auto_008F55F4()
{
    return;
}

void Auto_008F55F8()
{
    return;
}

void Auto_008F55FC()
{
    return;
}

void Auto_008F5600()
{
    return;
}

void Auto_008F5604()
{
    return;
}

void Auto_008F5608()
{
    return;
}

void Auto_008F560C()
{
    return;
}

void Auto_008F5610()
{
    return;
}

void Auto_008F5614()
{
    return;
}

void Auto_008F5618()
{
    return;
}

void Auto_008F561C()
{
    return;
}

void Auto_008F5620()
{
    return;
}

void Auto_008F5624()
{
    return;
}

void Auto_008F5628()
{
    return;
}

void Auto_008F565C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7822Cu)));
    return;
}

uint8_t Auto_008F5668(int32_t param_1, int32_t param_2)
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == ((int32_t)rd32(((uint32_t)((param_2 + 8)))))) && (((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) == ((int32_t)rd32(((uint32_t)((param_2 + 0xc))))))))
    {
        return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == ((int32_t)rd32(((uint32_t)((param_2 + 4))))))));
    }
    return 0;
}

void Auto_008F56B0()
{
    return;
}

uint64_t Auto_008F56B4()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008F56BC()
{
    return ((uint64_t)(0));
}

void Auto_008F56C4()
{
    return;
}

void Auto_008F56C8()
{
    return;
}

void Auto_008F56CC()
{
    return;
}

void Auto_008F56D0()
{
    return;
}

void Auto_008F56D4()
{
    return;
}

void Auto_008F56D8()
{
    return;
}

void Auto_008F56DC()
{
    return;
}

void Auto_008F5710(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78268u)));
    return;
}

void Auto_008F574C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7826Cu)));
    return;
}

void Auto_008F5758()
{
    return;
}

void Auto_008F575C()
{
    return;
}

void Auto_008F5760()
{
    return;
}

void Auto_008F5764(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78290u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_008F5778(double param_1, double param_2, double param_3, int32_t param_4)
{
    wrf(((uint32_t)((param_4 + 0x10))), (float)(((float)(param_3))));
    wrf(((uint32_t)((param_4 + 8))), (float)(((float)(param_1))));
    wr8(((uint32_t)((param_4 + 4))), (uint8_t)(((uint8_t)(1))));
    wrf(((uint32_t)((param_4 + 0xc))), (float)(((float)(param_2))));
    return;
}

void Auto_008F5790(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return;
}

void Auto_008F580C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78290u)));
    return;
}

void Auto_008F5818(uint32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D783D4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(param_2))));
    uVar1 = ((uint32_t)rd32(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    return;
}

void Auto_008F5940(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D783D4u)));
    return;
}

void Auto_008F597C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D784D4u)));
    return;
}

void Auto_008F5988()
{
    return;
}

void Auto_008F598C()
{
    return;
}

void Auto_008F5990()
{
    return;
}

void Auto_008F5994()
{
    return;
}

void Auto_008F5998()
{
    return;
}

double Auto_008F599C(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xe8))))));
}

double Auto_008F59A4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xec))))));
}

double Auto_008F59AC(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 8))))));
}

double Auto_008F59B4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xc))))));
}

void Auto_008F59BC(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xf0))), (float)(((float)(param_1))));
    return;
}

void Auto_008F59D4(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x104))), (uint8_t)(param_2));
    return;
}

void Auto_008F59DC(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x105))), (uint8_t)(param_2));
    return;
}

void Auto_008F59E4(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x106))), (uint8_t)(param_2));
    return;
}

void Auto_008F5A1C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7862Cu)));
    return;
}

void Auto_008F5A28()
{
    return;
}

void Auto_008F5A2C()
{
    return;
}

void Auto_008F5A30()
{
    return;
}

void Auto_008F5A34()
{
    return;
}

void Auto_008F5A38()
{
    return;
}

void Auto_008F5A3C()
{
    return;
}

void Auto_008F5A40()
{
    return;
}

void Auto_008F5A44()
{
    return;
}

void Auto_008F5A48()
{
    return;
}

void Auto_008F5A4C()
{
    return;
}

void Auto_008F5A80(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78730u)));
    return;
}

void Auto_008F5A8C()
{
    return;
}

void Auto_008F5A90()
{
    return;
}

void Auto_008F5A94()
{
    return;
}

void Auto_008F5A98()
{
    return;
}

void Auto_008F5A9C()
{
    return;
}

void Auto_008F5AA0()
{
    return;
}

void Auto_008F5AA4()
{
    return;
}

void Auto_008F5AA8()
{
    return;
}

void Auto_008F5AAC()
{
    return;
}

void Auto_008F5AB0()
{
    return;
}

void Auto_008F5AB4()
{
    return;
}

void Auto_008F5AB8()
{
    return;
}

void Auto_008F5ABC()
{
    return;
}

void Auto_008F5AC0()
{
    return;
}

void Auto_008F5AC4()
{
    return;
}

void Auto_008F5AC8()
{
    return;
}

void Auto_008F5ACC()
{
    return;
}

void Auto_008F5B00(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D789E4u)));
    return;
}

void Auto_008F5B0C()
{
    return;
}

void Auto_008F5B10()
{
    return;
}

void Auto_008F5B14()
{
    return;
}

void Auto_008F5B18()
{
    return;
}

void Auto_008F5B4C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78A3Cu)));
    return;
}

void Auto_008F5B58()
{
    return;
}

void Auto_008F5B5C()
{
    return;
}

void Auto_008F5B60()
{
    return;
}

void Auto_008F5B64()
{
    return;
}

void Auto_008F5B68()
{
    return;
}

void Auto_008F5B9C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78A90u)));
    return;
}

void Auto_008F5BA8()
{
    return;
}

void Auto_008F5BAC()
{
    return;
}

uint64_t Auto_008F5BB0()
{
    return ((uint64_t)(0));
}

void Auto_008F5BB8()
{
    return;
}

void Auto_008F5BBC()
{
    return;
}

void Auto_008F5BC0()
{
    return;
}

void Auto_008F5BC4()
{
    return;
}

void Auto_008F5BC8()
{
    return;
}

void Auto_008F5BCC()
{
    return;
}

void Auto_008F5BD0()
{
    return;
}

void Auto_008F5BD4()
{
    return;
}

void Auto_008F5BD8()
{
    return;
}

void Auto_008F5BDC()
{
    return;
}

void Auto_008F5BE0()
{
    return;
}

void Auto_008F5BE4()
{
    return;
}

void Auto_008F5BE8()
{
    return;
}

void Auto_008F5BEC()
{
    return;
}

void Auto_008F5BF0()
{
    return;
}

void Auto_008F5BF4()
{
    return;
}

void Auto_008F5BF8()
{
    return;
}

void Auto_008F5BFC()
{
    return;
}

void Auto_008F5C00()
{
    return;
}

void Auto_008F5C04()
{
    return;
}

void Auto_008F5C08()
{
    return;
}

void Auto_008F5C0C()
{
    return;
}

void Auto_008F5C10()
{
    return;
}

void Auto_008F5C14()
{
    return;
}

void Auto_008F5C48(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78D28u)));
    return;
}

void Auto_008F5D9C(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x750))), (float)(((float)(param_1))));
    return;
}

void Auto_008F5DA4(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x754))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_008F5DAC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)((((param_2 * 0x158) + param_1) + 0x44)));
}

void Auto_008F5DC0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x5a4))), (float)(((float)(param_1))));
    return;
}

void Auto_008F5DC8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x5a8))), (float)(((float)(param_1))));
    return;
}

uint32_t Auto_008F5DD0(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    param_3 = (param_3 & ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 0x10))))));
    uVar1 = ((uint32_t)((((int32_t)(param_3)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_3)) >> 0x1f);
}

uint32_t Auto_008F5DFC(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    param_3 = (param_3 & ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 0x14))))));
    uVar1 = ((uint32_t)((((int32_t)(param_3)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_3)) >> 0x1f);
}

uint32_t Auto_008F5E2C(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    param_3 = (param_3 & ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 0xc))))));
    uVar1 = ((uint32_t)((((int32_t)(param_3)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_3)) >> 0x1f);
}

void Auto_008F5E58(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xc0))), (float)(((float)(param_1))));
    return;
}

void Auto_008F5E60()
{
    return;
}

void Auto_008F5E64()
{
    return;
}

void Auto_008F60C4(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x1d0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x1d4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1d8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

uint32_t Auto_008F60E4(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    param_3 = (param_3 & ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 8))))));
    uVar1 = ((uint32_t)((((int32_t)(param_3)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_3)) >> 0x1f);
}

void Auto_008F6110(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D78F60u)));
    return;
}

void Auto_008F620C()
{
    return;
}

void Auto_008F6380(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D79140u)));
    return;
}

void Auto_008F638C()
{
    return;
}

void Auto_008F6390()
{
    return;
}

void Auto_008F6394()
{
    return;
}

void Auto_008F6398()
{
    return;
}

void Auto_008F639C()
{
    return;
}

uint64_t Auto_008F63A0()
{
    return ((uint64_t)(0));
}

void Auto_008F63D8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D791ECu)));
    return;
}

void Auto_008F6414(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D791F0u)));
    return;
}

void Auto_008F6450(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D791F4u)));
    return;
}

void Auto_008F648C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D791F8u)));
    return;
}

void Auto_008F64C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D791FCu)));
    return;
}

void Auto_008F6504(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D79200u)));
    return;
}

void Auto_008F6510()
{
    return;
}

void Auto_008F6514()
{
    return;
}

uint64_t Auto_008F6518()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008F6520()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008F6528()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008F6530()
{
    return ((uint64_t)(0));
}

double Auto_008F6538()
{
    return ((double)(rdf(0x00D792D4u)));
}

uint64_t Auto_008F6540()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008F6548()
{
    return ((uint64_t)(0));
}

void Auto_008F6550()
{
    return;
}

uint32_t Auto_008F65AC(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x2e30)));
}

double Auto_008F65B8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x24f0))))));
}

void Auto_008F6680(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D79308u)));
    return;
}

uint32_t Auto_008F66E4(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x2e30)));
}

double Auto_008F66F0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x24f0))))));
}

double Auto_008F66F8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1750))))));
}

void Auto_008F6790()
{
    return;
}

uint32_t Auto_008F6794(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x3df0)));
}

double Auto_008F67A0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x24f0))))));
}

void Auto_008F67A8()
{
    return;
}

void Auto_008F67AC()
{
    return;
}

uint64_t Auto_008F67B0()
{
    return ((uint64_t)(0));
}

void Auto_008F67B8()
{
    return;
}

void Auto_008F67BC()
{
    return;
}

void Auto_008F67C0()
{
    return;
}

void Auto_008F6EC8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D796BCu)));
    return;
}

void Auto_008F6F04(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D79714u)));
    return;
}

uint64_t Auto_008F6F10()
{
    return ((uint64_t)(0));
}

uint32_t Auto_008F6F18(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x5d0)))));
}

uint32_t Auto_008F6F20(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x5d4)))));
}

uint32_t Auto_008F6F28(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_2 = (param_2 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x5d0))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint64_t Auto_008F6F48()
{
    return ((uint64_t)(0));
}

int32_t Auto_008F6F50(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4d8)))))));
}

int32_t Auto_008F6F5C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4dc)))))));
}

int32_t Auto_008F6F68(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4d0)))))));
}

int32_t Auto_008F6F74(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4d4)))))));
}

int32_t Auto_008F6F80(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4e0)))))));
}

int32_t Auto_008F6F8C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4e4)))))));
}

double Auto_008F6FC4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1ac))))));
}

uint64_t Auto_008F6FCC()
{
    return ((uint64_t)(0));
}

double Auto_008F6FD4(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x3c4))))));
}

double Auto_008F6FDC()
{
    return ((double)(rdf(0x00D79794u)));
}

void Auto_008F6FE4()
{
    return;
}

void Auto_008F6FE8()
{
    return;
}

uint64_t Auto_008F6FEC()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008F6FF4()
{
    return ((uint64_t)(0));
}

uint64_t Auto_008F6FFC()
{
    return ((uint64_t)(0));
}

void Auto_008F7004()
{
    return;
}

uint8_t Auto_008F7008(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x21d)))));
}

uint32_t Auto_008F7010(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 10);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_008F7034()
{
    return;
}

void Auto_008F7038()
{
    return;
}

void Auto_008F703C()
{
    return;
}

void Auto_008F7040()
{
    return;
}

void Auto_008F7044()
{
    return;
}

void Auto_008F7048()
{
    return;
}

void Auto_008F704C()
{
    return;
}

void Auto_008F7050()
{
    return;
}

void Auto_008F7054()
{
    return;
}

void Auto_008F7058()
{
    return;
}

void Auto_008F705C()
{
    return;
}

uint64_t Auto_008F7060()
{
    return ((uint64_t)(0));
}

void Auto_008F7068()
{
    return;
}

void Auto_008F706C()
{
    return;
}

void Auto_008F7070()
{
    return;
}

void Auto_008F7074()
{
    return;
}

void Auto_008F7100()
{
    return;
}

void Auto_008F7104()
{
    return;
}

void Auto_008F7108()
{
    return;
}

void Auto_008F710C()
{
    return;
}

void Auto_008F7110()
{
    return;
}

void Auto_008F7114()
{
    return;
}

void Auto_008F7118()
{
    return;
}

void Auto_008F711C()
{
    return;
}

void Auto_008F7120()
{
    return;
}

void Auto_008F7124()
{
    return;
}

void Auto_008F7128()
{
    return;
}

void Auto_008F712C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D797F0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

int32_t Auto_008F7208(int32_t param_1, uint32_t param_2)
{
    uint32_t pcVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t pcVar5 = 0;
    uint64_t uVar6 = 0;
    pcVar1 = rd32(((uint32_t)((param_1 + 8))));
    if (((pcVar1 == ((uint32_t)(0x0))) || (((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) < 1)))
    {
LAB_008f7214:;
        iVar3 = (-(1));
    }
    else
    {
        iVar3 = 0;
        iVar4 = 0;
        pcVar5 = pcVar1;
        if ((((int8_t)rd8(pcVar1)) != '\0'))
        {
            uVar6 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
            iVar3 = 0;
            do
            {
                pcVar5 = ((uint32_t)((pcVar5) + (uint32_t)(8)));
                iVar3 = (iVar3 + 1);
                uVar6 = (uVar6 - 1);
                if ((uVar6 == 0))
                {
                    goto LAB_008f7214;
                }
                iVar4 = (iVar3 * 8);
            }
            while ((((int8_t)rd8(pcVar5)) != '\0'));
        }
        uVar2 = ((uint32_t)rd32(param_2));
        wr8(pcVar5, (uint8_t)('\x01'));
        wr32(((uint32_t)((((uint32_t)((pcVar1) + (uint32_t)(iVar4)))) + (uint32_t)(4))), (uint32_t)(uVar2));
    }
    return iVar3;
}

void Auto_008F72D0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D797F8u)));
    return;
}

void Auto_008F7488(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79820u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(rd32(0x00D797F4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint64_t Auto_008F74D4()
{
    return ((uint64_t)(0));
}

void Auto_008F74DC()
{
    return;
}

void Auto_008F74E0()
{
    return;
}

void Auto_008F74E4()
{
    return;
}

void Auto_008F74E8()
{
    return;
}

void Auto_008F74EC()
{
    return;
}

void Auto_008F74F0()
{
    return;
}

void Auto_008F74F4()
{
    return;
}

void Auto_008F74F8()
{
    return;
}

void Auto_008F74FC()
{
    return;
}

void Auto_008F7500()
{
    return;
}

void Auto_008F7504()
{
    return;
}

void Auto_008F7508()
{
    return;
}

void Auto_008F750C()
{
    return;
}

void Auto_008F7510()
{
    return;
}

void Auto_008F755C()
{
    return;
}

void Auto_008F7560()
{
    return;
}

void Auto_008F7564()
{
    return;
}

void Auto_008F7568()
{
    return;
}

void Auto_008F756C()
{
    return;
}

void Auto_008F7570()
{
    return;
}

uint64_t Auto_008F7574()
{
    return ((uint64_t)(0));
}

void Auto_008F757C()
{
    return;
}

void Auto_008F7580()
{
    return;
}

void Auto_008F7584()
{
    return;
}

void Auto_008F7588()
{
    return;
}

void Auto_008F758C()
{
    return;
}

void Auto_008F7590()
{
    return;
}

void Auto_008F7594()
{
    return;
}

void Auto_008F7598()
{
    return;
}

void Auto_008F759C()
{
    return;
}

void Auto_008F75A0()
{
    return;
}

void Auto_008F75A4()
{
    return;
}

void Auto_008F75A8()
{
    return;
}

void Auto_008F75AC()
{
    return;
}

void Auto_008F75B0()
{
    return;
}

void Auto_008F75B4()
{
    return;
}

void Auto_008F75B8()
{
    return;
}

void Auto_008F75BC()
{
    return;
}

void Auto_008F75C0()
{
    return;
}

void Auto_008F75C4()
{
    return;
}

uint64_t Auto_008F75C8()
{
    return ((uint64_t)(1));
}

void Auto_008F75D0()
{
    return;
}

void Auto_008F75D4()
{
    return;
}

void Auto_008F75D8()
{
    return;
}

void Auto_008F75DC()
{
    return;
}

void Auto_008F75E0()
{
    return;
}

void Auto_008F75E4()
{
    return;
}

void Auto_008F75E8()
{
    return;
}

void Auto_008F75EC()
{
    return;
}

void Auto_008F75F0()
{
    return;
}

void Auto_008F75F4()
{
    return;
}

void Auto_008F75F8()
{
    return;
}

void Auto_008F75FC()
{
    return;
}

void Auto_008F7600()
{
    return;
}

void Auto_008F7604()
{
    return;
}

void Auto_008F7608()
{
    return;
}

void Auto_008F760C()
{
    return;
}

void Auto_008F7610()
{
    return;
}

void Auto_008F7614()
{
    return;
}

void Auto_008F7618()
{
    return;
}

void Auto_008F761C()
{
    return;
}

void Auto_008F7620()
{
    return;
}

void Auto_008F7624()
{
    return;
}

uint64_t Auto_008F7628()
{
    return ((uint64_t)(1));
}

void Auto_008F7630()
{
    return;
}

void Auto_008F7634()
{
    return;
}

void Auto_008F7638()
{
    return;
}

void Auto_008F763C()
{
    return;
}

void Auto_008F7640()
{
    return;
}

void Auto_008F7644()
{
    return;
}

void Auto_008F7648()
{
    return;
}

void Auto_008F764C()
{
    return;
}

void Auto_008F7650()
{
    return;
}

void Auto_008F7654()
{
    return;
}

void Auto_008F767C()
{
    return;
}

uint64_t Auto_008F7680()
{
    return ((uint64_t)(0));
}

void Auto_008F7688()
{
    return;
}

void Auto_008F768C()
{
    return;
}

void Auto_008F7690()
{
    return;
}

void Auto_008F7694()
{
    return;
}

int32_t Auto_008F7698(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x778)))))));
}

void Auto_008F76A4()
{
    return;
}

void Auto_008F76A8()
{
    return;
}

void Auto_008F76AC()
{
    return;
}

void Auto_008F76B0()
{
    return;
}

void Auto_008F76B4()
{
    return;
}

void Auto_008F76B8()
{
    return;
}

void Auto_008F76BC()
{
    return;
}

void Auto_008F76C0()
{
    return;
}

void Auto_008F76C4()
{
    return;
}

uint32_t Auto_008F76C8(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x64c))))) >> 4) & 1);
}

uint8_t Auto_008F76D4(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x7f9)))));
}

uint64_t Auto_008F76DC()
{
    return ((uint64_t)(1));
}

void Auto_008F76E4()
{
    return;
}

void Auto_008F76E8()
{
    return;
}

void Auto_008F76EC()
{
    return;
}

void Auto_008F76F0()
{
    return;
}

void Auto_008F76F4()
{
    return;
}

void Auto_008F76F8()
{
    return;
}

void Auto_008F76FC()
{
    return;
}

void Auto_008F7700()
{
    return;
}

void Auto_008F7704()
{
    return;
}

void Auto_008F7708()
{
    return;
}

void Auto_008F770C()
{
    return;
}

void Auto_008F7710()
{
    return;
}

void Auto_008F7714()
{
    return;
}

void Auto_008F7718()
{
    return;
}

void Auto_008F771C()
{
    return;
}

void Auto_008F7720()
{
    return;
}

void Auto_008F7724()
{
    return;
}

void Auto_008F7728()
{
    return;
}

void Auto_008F772C()
{
    return;
}

uint64_t Auto_008F7730()
{
    return ((uint64_t)(1));
}

void Auto_008F7738()
{
    return;
}

void Auto_008F773C()
{
    return;
}

void Auto_008F7740()
{
    return;
}

void Auto_008F7744()
{
    return;
}

void Auto_008F7748()
{
    return;
}

void Auto_008F774C()
{
    return;
}

void Auto_008F7750()
{
    return;
}

void Auto_008F7754()
{
    return;
}

void Auto_008F7758()
{
    return;
}

void Auto_008F775C()
{
    return;
}

void Auto_008F7760()
{
    return;
}

void Auto_008F7764()
{
    return;
}

void Auto_008F7768()
{
    return;
}

void Auto_008F776C()
{
    return;
}

void Auto_008F77A0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D79EDCu)));
    return;
}

void Auto_008F77AC()
{
    return;
}

void Auto_008F77B0()
{
    return;
}

void Auto_008F77B4()
{
    return;
}

void Auto_008F77B8()
{
    return;
}

void Auto_008F77BC()
{
    return;
}

void Auto_008F77C0()
{
    return;
}

void Auto_008F77C4(double param_1, int32_t param_2, uint32_t param_3)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    do
    {
        iVar1 = (param_2 + iVar2);
        iVar2 = (iVar2 + 0xc);
        wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(((uint32_t)rd32(param_3))));
        wrf(((uint32_t)((iVar1 + 0xc))), (float)(((float)(param_1))));
        wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}

uint32_t Auto_008F78E4(int32_t param_1, uint32_t param_2)
{
    return (((param_1 + (param_2 * 0x10)) + ((param_2 & 0x3fffffff) * (-(4)))) + 4);
}

void Auto_008F7930(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A298u)));
    return;
}

void Auto_008F796C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A5A8u)));
    return;
}

uint32_t Auto_008F7978(int32_t param_1, uint32_t param_2)
{
    return (((param_1 + (param_2 * 0x10)) + ((param_2 & 0x3fffffff) * (-(4)))) + 4);
}

void Auto_008F9764(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B660u)));
    return;
}

void Auto_008F97A0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B680u)));
    return;
}

void Auto_008F97AC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B684u)));
    return;
}

void Auto_008F97B8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B688u)));
    return;
}

void Auto_008F9C94(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B688u)));
    return;
}

void Auto_008F9D00(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B684u)));
    return;
}

void Auto_008F9D3C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B684u)));
    return;
}

void Auto_008F9D78(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B684u)));
    return;
}

void Auto_008F9DB4()
{
    return;
}

void Auto_008F9DB8()
{
    return;
}

void Auto_008F9DBC()
{
    return;
}

void Auto_008F9DC0()
{
    return;
}

void Auto_008F9DF4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B81Cu)));
    return;
}

void Auto_008F9E00(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BA98u)));
    return;
}

void Auto_008F9E0C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BA9Cu)));
    return;
}

void Auto_008F9E78()
{
    return;
}

void Auto_008F9E7C()
{
    return;
}

void Auto_008F9E80()
{
    return;
}

void Auto_008F9F14(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C058u)));
    return;
}

void Auto_008FC308()
{
    return;
}

void Auto_008FC340(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C1B8u)));
    return;
}

int32_t Auto_008FC43C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
}

int32_t Auto_008FC448(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
}

void Auto_008FC4A4()
{
    return;
}

void Auto_008FC4A8()
{
    return;
}

void Auto_008FC4AC()
{
    return;
}

void Auto_008FC4B0()
{
    return;
}

void Auto_008FD650(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CAA4u)));
    return;
}

void Auto_008FD65C()
{
    return;
}

void Auto_008FD660()
{
    return;
}

void Auto_008FEA28(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7D108u)));
    return;
}

uint64_t Auto_00900578()
{
    return ((uint64_t)(1));
}

void Auto_00900704(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E294u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7E290u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint64_t Auto_00900718()
{
    return ((uint64_t)(1));
}

void Auto_009008A4(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E344u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7E340u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00903C54(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7E990u)));
    return;
}

void Auto_00903C90(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7EA5Cu)));
    return;
}

void Auto_00903CCC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7EA64u)));
    return;
}

void Auto_00903EA8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7EA60u)));
    return;
}

void Auto_00903EE4()
{
    return;
}

void Auto_00903EE8()
{
    return;
}

void Auto_00903EEC()
{
    return;
}

void Auto_00903EF0()
{
    return;
}

void Auto_00903EF4()
{
    return;
}

void Auto_00903EF8()
{
    return;
}

void Auto_00903EFC()
{
    return;
}

void Auto_00903F00()
{
    return;
}

void Auto_00903F04()
{
    return;
}

void Auto_00903F08()
{
    return;
}

void Auto_00903F0C()
{
    return;
}

void Auto_00903F10()
{
    return;
}

uint64_t Auto_00903F14()
{
    return ((uint64_t)(0));
}

void Auto_00903F1C()
{
    return;
}

void Auto_00903F20()
{
    return;
}

void Auto_00903F24()
{
    return;
}

uint32_t Auto_00904658(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_00904690(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7EDC4u)));
    return;
}

void Auto_00906630(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7F0B8u)));
    return;
}

void Auto_00907108(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7F230u)));
    return;
}

uint64_t Auto_00907144()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0090714C()
{
    return ((uint64_t)(0));
}

void Auto_00907154(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xa4))), (float)(((float)(param_1))));
    return;
}

double Auto_0090715C(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xa4))))));
}

void Auto_00907164()
{
    return;
}

void Auto_00907168(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xa0))), (float)(((float)(param_1))));
    return;
}

double Auto_00907170(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xa0))))));
}

uint32_t Auto_00907178(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xac)))));
}

uint32_t Auto_00907180(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xb0)))));
}

uint32_t Auto_00907188(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xb4)))));
}

void Auto_00907190(uint32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0xa8)))));
    wr32(param_1, (uint32_t)(iVar1));
    if ((iVar1 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) + 1)));
    return;
}

void Auto_00907534(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7F380u)));
    return;
}

void Auto_00909B98(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D7F560u)));
    return;
}

uint64_t Auto_00909F3C()
{
    return ((uint64_t)(0));
}

void Auto_0090AA10()
{
    return;
}

void Auto_0090AA14()
{
    return;
}

void Auto_0090AA18()
{
    return;
}

void Auto_0090AA1C()
{
    return;
}

void Auto_0090AA20()
{
    return;
}

void Auto_0090AA24()
{
    return;
}

void Auto_0090AA28()
{
    return;
}

uint64_t Auto_0090DD90()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0090DD98()
{
    return ((uint64_t)(0));
}

void Auto_0090E118(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D80104u)));
    return;
}

void Auto_0090E124()
{
    return;
}

void Auto_0090E128()
{
    return;
}

void Auto_0090E12C()
{
    return;
}

void Auto_0090E130()
{
    return;
}

void Auto_0090E134()
{
    return;
}

void Auto_0090E138()
{
    return;
}

void Auto_0090E13C()
{
    return;
}

void Auto_0090E140()
{
    return;
}

uint32_t Auto_0090E144(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) + 1)));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x50)))))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_0090E174(int32_t param_1, int32_t param_2)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_2 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar1 + (-(1)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(008925B0, Auto_008925B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00892C14, Auto_00892C14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00892C20, Auto_00892C20, DECOMP_LEAF)
DECOMP_EXPORT(00892E1C, Auto_00892E1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00892E20, Auto_00892E20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00892E58, Auto_00892E58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00892E74, Auto_00892E74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0089307C, Auto_0089307C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00893084, Auto_00893084, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0089308C, Auto_0089308C, DECOMP_LEAF)
DECOMP_EXPORT(00893104, Auto_00893104, DECOMP_LEAF)
DECOMP_EXPORT(008936B8, Auto_008936B8, DECOMP_LEAF)
DECOMP_EXPORT(008936F0, Auto_008936F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008936F4, Auto_008936F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008936F8, Auto_008936F8, DECOMP_LEAF)
DECOMP_EXPORT(00897B58, Auto_00897B58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00897C34, Auto_00897C34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00897C70, Auto_00897C70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00897CCC, Auto_00897CCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00897CD4, Auto_00897CD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008980E0, Auto_008980E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0089BCB8, Auto_0089BCB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008AB440, Auto_008AB440, DECOMP_LEAF)
DECOMP_EXPORT(008AB4A4, Auto_008AB4A4, DECOMP_LEAF)
DECOMP_EXPORT(008AD368, Auto_008AD368, DECOMP_LEAF)
DECOMP_EXPORT(008AD388, Auto_008AD388, DECOMP_LEAF)
DECOMP_EXPORT(008AD3A8, Auto_008AD3A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008AD3F8, Auto_008AD3F8, DECOMP_LEAF)
DECOMP_EXPORT(008AD444, Auto_008AD444, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008ADFDC, Auto_008ADFDC, DECOMP_LEAF)
DECOMP_EXPORT(008ADFF8, Auto_008ADFF8, DECOMP_LEAF)
DECOMP_EXPORT(008AE014, Auto_008AE014, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008AE01C, Auto_008AE01C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008AE38C, Auto_008AE38C, DECOMP_LEAF)
DECOMP_EXPORT(008AE43C, Auto_008AE43C, DECOMP_LEAF)
DECOMP_EXPORT(008AE4F0, Auto_008AE4F0, DECOMP_LEAF)
DECOMP_EXPORT(008AF50C, Auto_008AF50C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008AF55C, Auto_008AF55C, DECOMP_LEAF)
DECOMP_EXPORT(008B10F8, Auto_008B10F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008B4730, Auto_008B4730, DECOMP_LEAF)
DECOMP_EXPORT(008B4A48, Auto_008B4A48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008B5690, Auto_008B5690, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008B59D0, Auto_008B59D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008B6038, Auto_008B6038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008BB7F0, Auto_008BB7F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008BF048, Auto_008BF048, DECOMP_LEAF)
DECOMP_EXPORT(008C0124, Auto_008C0124, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008C070C, Auto_008C070C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008C0740, Auto_008C0740, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008C0FC4, Auto_008C0FC4, DECOMP_LEAF)
DECOMP_EXPORT(008C1058, Auto_008C1058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008C5250, Auto_008C5250, DECOMP_LEAF)
DECOMP_EXPORT(008C5CA0, Auto_008C5CA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008C5FF8, Auto_008C5FF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008CC6A8, Auto_008CC6A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008CC6B0, Auto_008CC6B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008CC6B8, Auto_008CC6B8, DECOMP_LEAF)
DECOMP_EXPORT(008CC6C0, Auto_008CC6C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008CC6C8, Auto_008CC6C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008CC6D0, Auto_008CC6D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008CC6D8, Auto_008CC6D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D22B8, Auto_008D22B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D22C0, Auto_008D22C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D22C8, Auto_008D22C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D235C, Auto_008D235C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D24BC, Auto_008D24BC, DECOMP_LEAF)
DECOMP_EXPORT(008D24C8, Auto_008D24C8, DECOMP_LEAF)
DECOMP_EXPORT(008D3C0C, Auto_008D3C0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D4EA0, Auto_008D4EA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D4EA8, Auto_008D4EA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7960, Auto_008D7960, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7968, Auto_008D7968, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7970, Auto_008D7970, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7978, Auto_008D7978, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7980, Auto_008D7980, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7988, Auto_008D7988, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7990, Auto_008D7990, DECOMP_LEAF)
DECOMP_EXPORT(008D7998, Auto_008D7998, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79A0, Auto_008D79A0, DECOMP_LEAF)
DECOMP_EXPORT(008D79A8, Auto_008D79A8, DECOMP_LEAF)
DECOMP_EXPORT(008D79B0, Auto_008D79B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79B4, Auto_008D79B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79B8, Auto_008D79B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79BC, Auto_008D79BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79C0, Auto_008D79C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79C4, Auto_008D79C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79C8, Auto_008D79C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79CC, Auto_008D79CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79D0, Auto_008D79D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79D4, Auto_008D79D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79D8, Auto_008D79D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79DC, Auto_008D79DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79E0, Auto_008D79E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79E4, Auto_008D79E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79E8, Auto_008D79E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D79EC, Auto_008D79EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7A90, Auto_008D7A90, DECOMP_LEAF)
DECOMP_EXPORT(008D7A98, Auto_008D7A98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D7EE0, Auto_008D7EE0, DECOMP_LEAF)
DECOMP_EXPORT(008D83E4, Auto_008D83E4, DECOMP_LEAF)
DECOMP_EXPORT(008D83F0, Auto_008D83F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D83F4, Auto_008D83F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D83F8, Auto_008D83F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D83FC, Auto_008D83FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E50, Auto_008D8E50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E54, Auto_008D8E54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E58, Auto_008D8E58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E5C, Auto_008D8E5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E60, Auto_008D8E60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E64, Auto_008D8E64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E68, Auto_008D8E68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E6C, Auto_008D8E6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E70, Auto_008D8E70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8E7C, Auto_008D8E7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8EB8, Auto_008D8EB8, DECOMP_LEAF)
DECOMP_EXPORT(008D8EC4, Auto_008D8EC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8EC8, Auto_008D8EC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8ECC, Auto_008D8ECC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8ED0, Auto_008D8ED0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8ED4, Auto_008D8ED4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8ED8, Auto_008D8ED8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8EDC, Auto_008D8EDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8F14, Auto_008D8F14, DECOMP_LEAF)
DECOMP_EXPORT(008D8F20, Auto_008D8F20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D8F24, Auto_008D8F24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008D90A8, Auto_008D90A8, DECOMP_LEAF)
DECOMP_EXPORT(008D94E4, Auto_008D94E4, DECOMP_LEAF)
DECOMP_EXPORT(008DB29C, Auto_008DB29C, DECOMP_LEAF)
DECOMP_EXPORT(008DBAA4, Auto_008DBAA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DBAC0, Auto_008DBAC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DBACC, Auto_008DBACC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DBAD8, Auto_008DBAD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DBAE0, Auto_008DBAE0, DECOMP_LEAF)
DECOMP_EXPORT(008DBAE8, Auto_008DBAE8, DECOMP_LEAF)
DECOMP_EXPORT(008DBAF0, Auto_008DBAF0, DECOMP_LEAF)
DECOMP_EXPORT(008DBB04, Auto_008DBB04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DBECC, Auto_008DBECC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DBED4, Auto_008DBED4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DBEF0, Auto_008DBEF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DBEF8, Auto_008DBEF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DC3F4, Auto_008DC3F4, DECOMP_LEAF)
DECOMP_EXPORT(008DC408, Auto_008DC408, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DC410, Auto_008DC410, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA0C, Auto_008DCA0C, DECOMP_LEAF)
DECOMP_EXPORT(008DCA20, Auto_008DCA20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA28, Auto_008DCA28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA30, Auto_008DCA30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA38, Auto_008DCA38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA40, Auto_008DCA40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA48, Auto_008DCA48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA50, Auto_008DCA50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA58, Auto_008DCA58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA60, Auto_008DCA60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA68, Auto_008DCA68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA70, Auto_008DCA70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCA78, Auto_008DCA78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DCC04, Auto_008DCC04, DECOMP_LEAF)
DECOMP_EXPORT(008DCD94, Auto_008DCD94, DECOMP_LEAF)
DECOMP_EXPORT(008DD50C, Auto_008DD50C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD510, Auto_008DD510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD514, Auto_008DD514, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD518, Auto_008DD518, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD51C, Auto_008DD51C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD520, Auto_008DD520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD524, Auto_008DD524, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD528, Auto_008DD528, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD52C, Auto_008DD52C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DD530, Auto_008DD530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DE358, Auto_008DE358, DECOMP_LEAF)
DECOMP_EXPORT(008DF280, Auto_008DF280, DECOMP_LEAF)
DECOMP_EXPORT(008DFBB8, Auto_008DFBB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008DFCB4, Auto_008DFCB4, DECOMP_LEAF)
DECOMP_EXPORT(008DFF50, Auto_008DFF50, DECOMP_LEAF)
DECOMP_EXPORT(008E0254, Auto_008E0254, DECOMP_LEAF)
DECOMP_EXPORT(008E0AB0, Auto_008E0AB0, DECOMP_LEAF)
DECOMP_EXPORT(008E0ABC, Auto_008E0ABC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E2470, Auto_008E2470, DECOMP_LEAF)
DECOMP_EXPORT(008E441C, Auto_008E441C, DECOMP_LEAF)
DECOMP_EXPORT(008E4424, Auto_008E4424, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E442C, Auto_008E442C, DECOMP_LEAF)
DECOMP_EXPORT(008E4434, Auto_008E4434, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E443C, Auto_008E443C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4444, Auto_008E4444, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4460, Auto_008E4460, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4524, Auto_008E4524, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4854, Auto_008E4854, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4858, Auto_008E4858, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E485C, Auto_008E485C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4860, Auto_008E4860, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4868, Auto_008E4868, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4878, Auto_008E4878, DECOMP_LEAF)
DECOMP_EXPORT(008E48A0, Auto_008E48A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E48F0, Auto_008E48F0, DECOMP_LEAF)
DECOMP_EXPORT(008E48FC, Auto_008E48FC, DECOMP_LEAF)
DECOMP_EXPORT(008E4934, Auto_008E4934, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4944, Auto_008E4944, DECOMP_LEAF)
DECOMP_EXPORT(008E49C4, Auto_008E49C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49C8, Auto_008E49C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49CC, Auto_008E49CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49D0, Auto_008E49D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49D4, Auto_008E49D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49D8, Auto_008E49D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49DC, Auto_008E49DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49E0, Auto_008E49E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49E4, Auto_008E49E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49E8, Auto_008E49E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49EC, Auto_008E49EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49F0, Auto_008E49F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49F4, Auto_008E49F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49F8, Auto_008E49F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E49FC, Auto_008E49FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4A00, Auto_008E4A00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E4DC4, Auto_008E4DC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8824, Auto_008E8824, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8828, Auto_008E8828, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E882C, Auto_008E882C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8830, Auto_008E8830, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8834, Auto_008E8834, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8838, Auto_008E8838, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E883C, Auto_008E883C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8840, Auto_008E8840, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8844, Auto_008E8844, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8848, Auto_008E8848, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E884C, Auto_008E884C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8850, Auto_008E8850, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8854, Auto_008E8854, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8858, Auto_008E8858, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E885C, Auto_008E885C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8860, Auto_008E8860, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8864, Auto_008E8864, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8868, Auto_008E8868, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E886C, Auto_008E886C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8870, Auto_008E8870, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8874, Auto_008E8874, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8878, Auto_008E8878, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E887C, Auto_008E887C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8880, Auto_008E8880, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8884, Auto_008E8884, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8888, Auto_008E8888, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E888C, Auto_008E888C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8890, Auto_008E8890, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8894, Auto_008E8894, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8898, Auto_008E8898, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E889C, Auto_008E889C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E88A0, Auto_008E88A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E88A4, Auto_008E88A4, DECOMP_LEAF)
DECOMP_EXPORT(008E88AC, Auto_008E88AC, DECOMP_LEAF)
DECOMP_EXPORT(008E88B4, Auto_008E88B4, DECOMP_LEAF)
DECOMP_EXPORT(008E88BC, Auto_008E88BC, DECOMP_LEAF)
DECOMP_EXPORT(008E88C4, Auto_008E88C4, DECOMP_LEAF)
DECOMP_EXPORT(008E88CC, Auto_008E88CC, DECOMP_LEAF)
DECOMP_EXPORT(008E88D4, Auto_008E88D4, DECOMP_LEAF)
DECOMP_EXPORT(008E88DC, Auto_008E88DC, DECOMP_LEAF)
DECOMP_EXPORT(008E88E4, Auto_008E88E4, DECOMP_LEAF)
DECOMP_EXPORT(008E8F04, Auto_008E8F04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F08, Auto_008E8F08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F0C, Auto_008E8F0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F10, Auto_008E8F10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F14, Auto_008E8F14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F18, Auto_008E8F18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F1C, Auto_008E8F1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F20, Auto_008E8F20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F24, Auto_008E8F24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F2C, Auto_008E8F2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E8F30, Auto_008E8F30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E917C, Auto_008E917C, DECOMP_LEAF)
DECOMP_EXPORT(008E919C, Auto_008E919C, DECOMP_LEAF)
DECOMP_EXPORT(008E95D8, Auto_008E95D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E95DC, Auto_008E95DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E95E4, Auto_008E95E4, DECOMP_LEAF)
DECOMP_EXPORT(008E95EC, Auto_008E95EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E9624, Auto_008E9624, DECOMP_LEAF)
DECOMP_EXPORT(008E9750, Auto_008E9750, DECOMP_LEAF)
DECOMP_EXPORT(008E97C8, Auto_008E97C8, DECOMP_LEAF)
DECOMP_EXPORT(008E9A18, Auto_008E9A18, DECOMP_LEAF)
DECOMP_EXPORT(008E9BE8, Auto_008E9BE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E9BF4, Auto_008E9BF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E9C04, Auto_008E9C04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008E9C14, Auto_008E9C14, DECOMP_LEAF)
DECOMP_EXPORT(008E9C30, Auto_008E9C30, DECOMP_LEAF)
DECOMP_EXPORT(008E9C60, Auto_008E9C60, DECOMP_LEAF)
DECOMP_EXPORT(008EA1AC, Auto_008EA1AC, DECOMP_LEAF)
DECOMP_EXPORT(008EA1B8, Auto_008EA1B8, DECOMP_LEAF)
DECOMP_EXPORT(008EBC84, Auto_008EBC84, DECOMP_LEAF)
DECOMP_EXPORT(008EBCB4, Auto_008EBCB4, DECOMP_LEAF)
DECOMP_EXPORT(008EFE4C, Auto_008EFE4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFE50, Auto_008EFE50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFE54, Auto_008EFE54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFE5C, Auto_008EFE5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFE64, Auto_008EFE64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFE6C, Auto_008EFE6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFEB8, Auto_008EFEB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFEDC, Auto_008EFEDC, DECOMP_LEAF)
DECOMP_EXPORT(008EFEEC, Auto_008EFEEC, DECOMP_LEAF)
DECOMP_EXPORT(008EFF28, Auto_008EFF28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFF70, Auto_008EFF70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008EFFB8, Auto_008EFFB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F0090, Auto_008F0090, DECOMP_LEAF)
DECOMP_EXPORT(008F00CC, Auto_008F00CC, DECOMP_LEAF)
DECOMP_EXPORT(008F0138, Auto_008F0138, DECOMP_LEAF)
DECOMP_EXPORT(008F01B8, Auto_008F01B8, DECOMP_LEAF)
DECOMP_EXPORT(008F01C4, Auto_008F01C4, DECOMP_LEAF)
DECOMP_EXPORT(008F01F0, Auto_008F01F0, DECOMP_LEAF)
DECOMP_EXPORT(008F02C4, Auto_008F02C4, DECOMP_LEAF)
DECOMP_EXPORT(008F4058, Auto_008F4058, DECOMP_LEAF)
DECOMP_EXPORT(008F4088, Auto_008F4088, DECOMP_LEAF)
DECOMP_EXPORT(008F46B4, Auto_008F46B4, DECOMP_LEAF)
DECOMP_EXPORT(008F46F0, Auto_008F46F0, DECOMP_LEAF)
DECOMP_EXPORT(008F472C, Auto_008F472C, DECOMP_LEAF)
DECOMP_EXPORT(008F4768, Auto_008F4768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F4770, Auto_008F4770, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F4778, Auto_008F4778, DECOMP_LEAF)
DECOMP_EXPORT(008F4818, Auto_008F4818, DECOMP_LEAF)
DECOMP_EXPORT(008F4844, Auto_008F4844, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F484C, Auto_008F484C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5234, Auto_008F5234, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5238, Auto_008F5238, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F523C, Auto_008F523C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5278, Auto_008F5278, DECOMP_LEAF)
DECOMP_EXPORT(008F5284, Auto_008F5284, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F528C, Auto_008F528C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5290, Auto_008F5290, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5294, Auto_008F5294, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5298, Auto_008F5298, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F529C, Auto_008F529C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F52D0, Auto_008F52D0, DECOMP_LEAF)
DECOMP_EXPORT(008F530C, Auto_008F530C, DECOMP_LEAF)
DECOMP_EXPORT(008F5318, Auto_008F5318, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F531C, Auto_008F531C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5320, Auto_008F5320, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5324, Auto_008F5324, DECOMP_LEAF)
DECOMP_EXPORT(008F534C, Auto_008F534C, DECOMP_LEAF)
DECOMP_EXPORT(008F5374, Auto_008F5374, DECOMP_LEAF)
DECOMP_EXPORT(008F53CC, Auto_008F53CC, DECOMP_LEAF)
DECOMP_EXPORT(008F5454, Auto_008F5454, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5458, Auto_008F5458, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F545C, Auto_008F545C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5460, Auto_008F5460, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5508, Auto_008F5508, DECOMP_LEAF)
DECOMP_EXPORT(008F55AC, Auto_008F55AC, DECOMP_LEAF)
DECOMP_EXPORT(008F55E8, Auto_008F55E8, DECOMP_LEAF)
DECOMP_EXPORT(008F55F4, Auto_008F55F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F55F8, Auto_008F55F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F55FC, Auto_008F55FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5600, Auto_008F5600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5604, Auto_008F5604, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5608, Auto_008F5608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F560C, Auto_008F560C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5610, Auto_008F5610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5614, Auto_008F5614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5618, Auto_008F5618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F561C, Auto_008F561C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5620, Auto_008F5620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5624, Auto_008F5624, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5628, Auto_008F5628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F565C, Auto_008F565C, DECOMP_LEAF)
DECOMP_EXPORT(008F5668, Auto_008F5668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56B0, Auto_008F56B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56B4, Auto_008F56B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56BC, Auto_008F56BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56C4, Auto_008F56C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56C8, Auto_008F56C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56CC, Auto_008F56CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56D0, Auto_008F56D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56D4, Auto_008F56D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56D8, Auto_008F56D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F56DC, Auto_008F56DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5710, Auto_008F5710, DECOMP_LEAF)
DECOMP_EXPORT(008F574C, Auto_008F574C, DECOMP_LEAF)
DECOMP_EXPORT(008F5758, Auto_008F5758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F575C, Auto_008F575C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5760, Auto_008F5760, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5764, Auto_008F5764, DECOMP_LEAF)
DECOMP_EXPORT(008F5778, Auto_008F5778, DECOMP_LEAF)
DECOMP_EXPORT(008F5790, Auto_008F5790, DECOMP_LEAF)
DECOMP_EXPORT(008F580C, Auto_008F580C, DECOMP_LEAF)
DECOMP_EXPORT(008F5818, Auto_008F5818, DECOMP_LEAF)
DECOMP_EXPORT(008F5940, Auto_008F5940, DECOMP_LEAF)
DECOMP_EXPORT(008F597C, Auto_008F597C, DECOMP_LEAF)
DECOMP_EXPORT(008F5988, Auto_008F5988, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F598C, Auto_008F598C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5990, Auto_008F5990, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5994, Auto_008F5994, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5998, Auto_008F5998, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F599C, Auto_008F599C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F59A4, Auto_008F59A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F59AC, Auto_008F59AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F59B4, Auto_008F59B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F59BC, Auto_008F59BC, DECOMP_LEAF)
DECOMP_EXPORT(008F59D4, Auto_008F59D4, DECOMP_LEAF)
DECOMP_EXPORT(008F59DC, Auto_008F59DC, DECOMP_LEAF)
DECOMP_EXPORT(008F59E4, Auto_008F59E4, DECOMP_LEAF)
DECOMP_EXPORT(008F5A1C, Auto_008F5A1C, DECOMP_LEAF)
DECOMP_EXPORT(008F5A28, Auto_008F5A28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A2C, Auto_008F5A2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A30, Auto_008F5A30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A34, Auto_008F5A34, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A38, Auto_008F5A38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A3C, Auto_008F5A3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A40, Auto_008F5A40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A44, Auto_008F5A44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A48, Auto_008F5A48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A4C, Auto_008F5A4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A80, Auto_008F5A80, DECOMP_LEAF)
DECOMP_EXPORT(008F5A8C, Auto_008F5A8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A90, Auto_008F5A90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A94, Auto_008F5A94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A98, Auto_008F5A98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5A9C, Auto_008F5A9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AA0, Auto_008F5AA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AA4, Auto_008F5AA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AA8, Auto_008F5AA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AAC, Auto_008F5AAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AB0, Auto_008F5AB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AB4, Auto_008F5AB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AB8, Auto_008F5AB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5ABC, Auto_008F5ABC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AC0, Auto_008F5AC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AC4, Auto_008F5AC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5AC8, Auto_008F5AC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5ACC, Auto_008F5ACC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B00, Auto_008F5B00, DECOMP_LEAF)
DECOMP_EXPORT(008F5B0C, Auto_008F5B0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B10, Auto_008F5B10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B14, Auto_008F5B14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B18, Auto_008F5B18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B4C, Auto_008F5B4C, DECOMP_LEAF)
DECOMP_EXPORT(008F5B58, Auto_008F5B58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B5C, Auto_008F5B5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B60, Auto_008F5B60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B64, Auto_008F5B64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B68, Auto_008F5B68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5B9C, Auto_008F5B9C, DECOMP_LEAF)
DECOMP_EXPORT(008F5BA8, Auto_008F5BA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BAC, Auto_008F5BAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BB0, Auto_008F5BB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BB8, Auto_008F5BB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BBC, Auto_008F5BBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BC0, Auto_008F5BC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BC4, Auto_008F5BC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BC8, Auto_008F5BC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BCC, Auto_008F5BCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BD0, Auto_008F5BD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BD4, Auto_008F5BD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BD8, Auto_008F5BD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BDC, Auto_008F5BDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BE0, Auto_008F5BE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BE4, Auto_008F5BE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BE8, Auto_008F5BE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BEC, Auto_008F5BEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BF0, Auto_008F5BF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BF4, Auto_008F5BF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BF8, Auto_008F5BF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5BFC, Auto_008F5BFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5C00, Auto_008F5C00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5C04, Auto_008F5C04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5C08, Auto_008F5C08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5C0C, Auto_008F5C0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5C10, Auto_008F5C10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5C14, Auto_008F5C14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5C48, Auto_008F5C48, DECOMP_LEAF)
DECOMP_EXPORT(008F5D9C, Auto_008F5D9C, DECOMP_LEAF)
DECOMP_EXPORT(008F5DA4, Auto_008F5DA4, DECOMP_LEAF)
DECOMP_EXPORT(008F5DAC, Auto_008F5DAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5DC0, Auto_008F5DC0, DECOMP_LEAF)
DECOMP_EXPORT(008F5DC8, Auto_008F5DC8, DECOMP_LEAF)
DECOMP_EXPORT(008F5DD0, Auto_008F5DD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5DFC, Auto_008F5DFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5E2C, Auto_008F5E2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5E58, Auto_008F5E58, DECOMP_LEAF)
DECOMP_EXPORT(008F5E60, Auto_008F5E60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F5E64, Auto_008F5E64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F60C4, Auto_008F60C4, DECOMP_LEAF)
DECOMP_EXPORT(008F60E4, Auto_008F60E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6110, Auto_008F6110, DECOMP_LEAF)
DECOMP_EXPORT(008F620C, Auto_008F620C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6380, Auto_008F6380, DECOMP_LEAF)
DECOMP_EXPORT(008F638C, Auto_008F638C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6390, Auto_008F6390, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6394, Auto_008F6394, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6398, Auto_008F6398, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F639C, Auto_008F639C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F63A0, Auto_008F63A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F63D8, Auto_008F63D8, DECOMP_LEAF)
DECOMP_EXPORT(008F6414, Auto_008F6414, DECOMP_LEAF)
DECOMP_EXPORT(008F6450, Auto_008F6450, DECOMP_LEAF)
DECOMP_EXPORT(008F648C, Auto_008F648C, DECOMP_LEAF)
DECOMP_EXPORT(008F64C8, Auto_008F64C8, DECOMP_LEAF)
DECOMP_EXPORT(008F6504, Auto_008F6504, DECOMP_LEAF)
DECOMP_EXPORT(008F6510, Auto_008F6510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6514, Auto_008F6514, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6518, Auto_008F6518, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6520, Auto_008F6520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6528, Auto_008F6528, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6530, Auto_008F6530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6538, Auto_008F6538, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6540, Auto_008F6540, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6548, Auto_008F6548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6550, Auto_008F6550, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F65AC, Auto_008F65AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F65B8, Auto_008F65B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6680, Auto_008F6680, DECOMP_LEAF)
DECOMP_EXPORT(008F66E4, Auto_008F66E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F66F0, Auto_008F66F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F66F8, Auto_008F66F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6790, Auto_008F6790, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6794, Auto_008F6794, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F67A0, Auto_008F67A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F67A8, Auto_008F67A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F67AC, Auto_008F67AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F67B0, Auto_008F67B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F67B8, Auto_008F67B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F67BC, Auto_008F67BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F67C0, Auto_008F67C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6EC8, Auto_008F6EC8, DECOMP_LEAF)
DECOMP_EXPORT(008F6F04, Auto_008F6F04, DECOMP_LEAF)
DECOMP_EXPORT(008F6F10, Auto_008F6F10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F18, Auto_008F6F18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F20, Auto_008F6F20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F28, Auto_008F6F28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F48, Auto_008F6F48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F50, Auto_008F6F50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F5C, Auto_008F6F5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F68, Auto_008F6F68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F74, Auto_008F6F74, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F80, Auto_008F6F80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6F8C, Auto_008F6F8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FC4, Auto_008F6FC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FCC, Auto_008F6FCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FD4, Auto_008F6FD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FDC, Auto_008F6FDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FE4, Auto_008F6FE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FE8, Auto_008F6FE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FEC, Auto_008F6FEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FF4, Auto_008F6FF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F6FFC, Auto_008F6FFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7004, Auto_008F7004, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7008, Auto_008F7008, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7010, Auto_008F7010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7034, Auto_008F7034, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7038, Auto_008F7038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F703C, Auto_008F703C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7040, Auto_008F7040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7044, Auto_008F7044, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7048, Auto_008F7048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F704C, Auto_008F704C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7050, Auto_008F7050, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7054, Auto_008F7054, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7058, Auto_008F7058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F705C, Auto_008F705C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7060, Auto_008F7060, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7068, Auto_008F7068, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F706C, Auto_008F706C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7070, Auto_008F7070, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7074, Auto_008F7074, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7100, Auto_008F7100, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7104, Auto_008F7104, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7108, Auto_008F7108, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F710C, Auto_008F710C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7110, Auto_008F7110, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7114, Auto_008F7114, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7118, Auto_008F7118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F711C, Auto_008F711C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7120, Auto_008F7120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7124, Auto_008F7124, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7128, Auto_008F7128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F712C, Auto_008F712C, DECOMP_LEAF)
DECOMP_EXPORT(008F7208, Auto_008F7208, DECOMP_LEAF)
DECOMP_EXPORT(008F72D0, Auto_008F72D0, DECOMP_LEAF)
DECOMP_EXPORT(008F7488, Auto_008F7488, DECOMP_LEAF)
DECOMP_EXPORT(008F74D4, Auto_008F74D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74DC, Auto_008F74DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74E0, Auto_008F74E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74E4, Auto_008F74E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74E8, Auto_008F74E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74EC, Auto_008F74EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74F0, Auto_008F74F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74F4, Auto_008F74F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74F8, Auto_008F74F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F74FC, Auto_008F74FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7500, Auto_008F7500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7504, Auto_008F7504, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7508, Auto_008F7508, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F750C, Auto_008F750C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7510, Auto_008F7510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F755C, Auto_008F755C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7560, Auto_008F7560, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7564, Auto_008F7564, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7568, Auto_008F7568, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F756C, Auto_008F756C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7570, Auto_008F7570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7574, Auto_008F7574, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F757C, Auto_008F757C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7580, Auto_008F7580, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7584, Auto_008F7584, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7588, Auto_008F7588, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F758C, Auto_008F758C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7590, Auto_008F7590, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7594, Auto_008F7594, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7598, Auto_008F7598, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F759C, Auto_008F759C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75A0, Auto_008F75A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75A4, Auto_008F75A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75A8, Auto_008F75A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75AC, Auto_008F75AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75B0, Auto_008F75B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75B4, Auto_008F75B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75B8, Auto_008F75B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75BC, Auto_008F75BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75C0, Auto_008F75C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75C4, Auto_008F75C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75C8, Auto_008F75C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75D0, Auto_008F75D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75D4, Auto_008F75D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75D8, Auto_008F75D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75DC, Auto_008F75DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75E0, Auto_008F75E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75E4, Auto_008F75E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75E8, Auto_008F75E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75EC, Auto_008F75EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75F0, Auto_008F75F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75F4, Auto_008F75F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75F8, Auto_008F75F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F75FC, Auto_008F75FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7600, Auto_008F7600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7604, Auto_008F7604, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7608, Auto_008F7608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F760C, Auto_008F760C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7610, Auto_008F7610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7614, Auto_008F7614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7618, Auto_008F7618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F761C, Auto_008F761C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7620, Auto_008F7620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7624, Auto_008F7624, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7628, Auto_008F7628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7630, Auto_008F7630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7634, Auto_008F7634, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7638, Auto_008F7638, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F763C, Auto_008F763C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7640, Auto_008F7640, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7644, Auto_008F7644, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7648, Auto_008F7648, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F764C, Auto_008F764C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7650, Auto_008F7650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7654, Auto_008F7654, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F767C, Auto_008F767C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7680, Auto_008F7680, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7688, Auto_008F7688, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F768C, Auto_008F768C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7690, Auto_008F7690, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7694, Auto_008F7694, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7698, Auto_008F7698, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76A4, Auto_008F76A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76A8, Auto_008F76A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76AC, Auto_008F76AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76B0, Auto_008F76B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76B4, Auto_008F76B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76B8, Auto_008F76B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76BC, Auto_008F76BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76C0, Auto_008F76C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76C4, Auto_008F76C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76C8, Auto_008F76C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76D4, Auto_008F76D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76DC, Auto_008F76DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76E4, Auto_008F76E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76E8, Auto_008F76E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76EC, Auto_008F76EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76F0, Auto_008F76F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76F4, Auto_008F76F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76F8, Auto_008F76F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F76FC, Auto_008F76FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7700, Auto_008F7700, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7704, Auto_008F7704, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7708, Auto_008F7708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F770C, Auto_008F770C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7710, Auto_008F7710, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7714, Auto_008F7714, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7718, Auto_008F7718, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F771C, Auto_008F771C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7720, Auto_008F7720, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7724, Auto_008F7724, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7728, Auto_008F7728, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F772C, Auto_008F772C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7730, Auto_008F7730, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7738, Auto_008F7738, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F773C, Auto_008F773C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7740, Auto_008F7740, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7744, Auto_008F7744, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7748, Auto_008F7748, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F774C, Auto_008F774C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7750, Auto_008F7750, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7754, Auto_008F7754, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7758, Auto_008F7758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F775C, Auto_008F775C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7760, Auto_008F7760, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7764, Auto_008F7764, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7768, Auto_008F7768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F776C, Auto_008F776C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F77A0, Auto_008F77A0, DECOMP_LEAF)
DECOMP_EXPORT(008F77AC, Auto_008F77AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F77B0, Auto_008F77B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F77B4, Auto_008F77B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F77B8, Auto_008F77B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F77BC, Auto_008F77BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F77C0, Auto_008F77C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F77C4, Auto_008F77C4, DECOMP_LEAF)
DECOMP_EXPORT(008F78E4, Auto_008F78E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F7930, Auto_008F7930, DECOMP_LEAF)
DECOMP_EXPORT(008F796C, Auto_008F796C, DECOMP_LEAF)
DECOMP_EXPORT(008F7978, Auto_008F7978, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F9764, Auto_008F9764, DECOMP_LEAF)
DECOMP_EXPORT(008F97A0, Auto_008F97A0, DECOMP_LEAF)
DECOMP_EXPORT(008F97AC, Auto_008F97AC, DECOMP_LEAF)
DECOMP_EXPORT(008F97B8, Auto_008F97B8, DECOMP_LEAF)
DECOMP_EXPORT(008F9C94, Auto_008F9C94, DECOMP_LEAF)
DECOMP_EXPORT(008F9D00, Auto_008F9D00, DECOMP_LEAF)
DECOMP_EXPORT(008F9D3C, Auto_008F9D3C, DECOMP_LEAF)
DECOMP_EXPORT(008F9D78, Auto_008F9D78, DECOMP_LEAF)
DECOMP_EXPORT(008F9DB4, Auto_008F9DB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F9DB8, Auto_008F9DB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F9DBC, Auto_008F9DBC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F9DC0, Auto_008F9DC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F9DF4, Auto_008F9DF4, DECOMP_LEAF)
DECOMP_EXPORT(008F9E00, Auto_008F9E00, DECOMP_LEAF)
DECOMP_EXPORT(008F9E0C, Auto_008F9E0C, DECOMP_LEAF)
DECOMP_EXPORT(008F9E78, Auto_008F9E78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F9E7C, Auto_008F9E7C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F9E80, Auto_008F9E80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008F9F14, Auto_008F9F14, DECOMP_LEAF)
DECOMP_EXPORT(008FC308, Auto_008FC308, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FC340, Auto_008FC340, DECOMP_LEAF)
DECOMP_EXPORT(008FC43C, Auto_008FC43C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FC448, Auto_008FC448, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FC4A4, Auto_008FC4A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FC4A8, Auto_008FC4A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FC4AC, Auto_008FC4AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FC4B0, Auto_008FC4B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FD650, Auto_008FD650, DECOMP_LEAF)
DECOMP_EXPORT(008FD65C, Auto_008FD65C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FD660, Auto_008FD660, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(008FEA28, Auto_008FEA28, DECOMP_LEAF)
DECOMP_EXPORT(00900578, Auto_00900578, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00900704, Auto_00900704, DECOMP_LEAF)
DECOMP_EXPORT(00900718, Auto_00900718, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009008A4, Auto_009008A4, DECOMP_LEAF)
DECOMP_EXPORT(00903C54, Auto_00903C54, DECOMP_LEAF)
DECOMP_EXPORT(00903C90, Auto_00903C90, DECOMP_LEAF)
DECOMP_EXPORT(00903CCC, Auto_00903CCC, DECOMP_LEAF)
DECOMP_EXPORT(00903EA8, Auto_00903EA8, DECOMP_LEAF)
DECOMP_EXPORT(00903EE4, Auto_00903EE4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903EE8, Auto_00903EE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903EEC, Auto_00903EEC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903EF0, Auto_00903EF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903EF4, Auto_00903EF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903EF8, Auto_00903EF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903EFC, Auto_00903EFC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F00, Auto_00903F00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F04, Auto_00903F04, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F08, Auto_00903F08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F0C, Auto_00903F0C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F10, Auto_00903F10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F14, Auto_00903F14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F1C, Auto_00903F1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F20, Auto_00903F20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00903F24, Auto_00903F24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00904658, Auto_00904658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00904690, Auto_00904690, DECOMP_LEAF)
DECOMP_EXPORT(00906630, Auto_00906630, DECOMP_LEAF)
DECOMP_EXPORT(00907108, Auto_00907108, DECOMP_LEAF)
DECOMP_EXPORT(00907144, Auto_00907144, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090714C, Auto_0090714C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00907154, Auto_00907154, DECOMP_LEAF)
DECOMP_EXPORT(0090715C, Auto_0090715C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00907164, Auto_00907164, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00907168, Auto_00907168, DECOMP_LEAF)
DECOMP_EXPORT(00907170, Auto_00907170, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00907178, Auto_00907178, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00907180, Auto_00907180, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00907188, Auto_00907188, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00907190, Auto_00907190, DECOMP_LEAF)
DECOMP_EXPORT(00907534, Auto_00907534, DECOMP_LEAF)
DECOMP_EXPORT(00909B98, Auto_00909B98, DECOMP_LEAF)
DECOMP_EXPORT(00909F3C, Auto_00909F3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090AA10, Auto_0090AA10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090AA14, Auto_0090AA14, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090AA18, Auto_0090AA18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090AA1C, Auto_0090AA1C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090AA20, Auto_0090AA20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090AA24, Auto_0090AA24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090AA28, Auto_0090AA28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090DD90, Auto_0090DD90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090DD98, Auto_0090DD98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E118, Auto_0090E118, DECOMP_LEAF)
DECOMP_EXPORT(0090E124, Auto_0090E124, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E128, Auto_0090E128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E12C, Auto_0090E12C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E130, Auto_0090E130, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E134, Auto_0090E134, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E138, Auto_0090E138, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E13C, Auto_0090E13C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E140, Auto_0090E140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0090E144, Auto_0090E144, DECOMP_LEAF)
DECOMP_EXPORT(0090E174, Auto_0090E174, DECOMP_LEAF)
