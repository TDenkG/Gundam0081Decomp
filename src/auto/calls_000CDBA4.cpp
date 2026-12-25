// calls_000CDBA4.cpp -- functions 0x000CDBA4-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint8_t Auto_000CDBA4(uint64_t param_1, uint32_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0xCDBC4u, &func_000CB80C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    if ((iVar1 != 0))
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x60)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 100)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x68)))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x6c)))))));
    }
    return ((uint8_t)((iVar1 != 0)));
}
}

uint32_t Auto_000CDC10(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0xCDC40u, &func_000CB57C, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77514u)))))), (uint64_t)(uint64_t)(param_2));
    return ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) + (param_3 * 8)) + 0x5c)))));
}
}

void Auto_000CDF5C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D775A4u)));
    iVar8 = (param_1 + 0x5d74);
    iVar7 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d80)))));
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D775A4u))))) + 0x1464)))));
    if (((iVar7 != 0) && (iVar7 != iVar8)))
    {
        iVar5 = 0;
        if (((-(iVar1)) != (-(0x20))))
        {
            do
            {
                acall<uint32_t>(c_, 0xCE058u, &func_00201CB4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar7));
                if ((((int32_t)rd32(((uint32_t)((param_1 + 0x5d84))))) == iVar7))
                {
                    iVar3 = ((int32_t)rd32(((uint32_t)((iVar7 + 0x38)))));
                    iVar4 = ((int32_t)rd32(((uint32_t)((iVar7 + 0x3c)))));
                    iVar6 = iVar8;
                    if ((iVar3 == 0))
                    {
                        goto LAB_000ce080;
                    }
LAB_000cdfe0:;
                    wr32(((uint32_t)((iVar3 + 0x3c))), (uint32_t)(iVar4));
                    if ((iVar4 != 0))
                    {
                        goto LAB_000cdff0;
                    }
LAB_000ce08c:;
                    wr32(((uint32_t)((param_1 + 0x5d84))), (uint32_t)(iVar3));
                    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d7c)))));
                }
                else
                {
                    iVar6 = ((int32_t)rd32(((uint32_t)((iVar7 + 0x3c)))));
                    iVar3 = ((int32_t)rd32(((uint32_t)((iVar7 + 0x38)))));
                    iVar4 = ((int32_t)rd32(((uint32_t)((iVar7 + 0x3c)))));
                    if ((iVar3 != 0))
                    {
                        goto LAB_000cdfe0;
                    }
LAB_000ce080:;
                    wr32(((uint32_t)((param_1 + 0x5d80))), (uint32_t)(iVar4));
                    if ((iVar4 == 0))
                    {
                        goto LAB_000ce08c;
                    }
LAB_000cdff0:;
                    wr32(((uint32_t)((iVar4 + 0x38))), (uint32_t)(iVar3));
                    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d7c)))));
                }
                if ((iVar3 == iVar7))
                {
                    wr32(((uint32_t)((param_1 + 0x5d7c))), (uint32_t)(iVar4));
                }
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d88)))));
                if ((iVar3 != 0))
                {
                    wr32(((uint32_t)((iVar3 + 0x38))), (uint32_t)(iVar7));
                }
                iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d78)))));
                wr32(((uint32_t)((iVar7 + 0x3c))), (uint32_t)(iVar3));
                wr32(((uint32_t)((iVar7 + 0x38))), (uint32_t)(((uint32_t)(0))));
                wr32(((uint32_t)((param_1 + 0x5d78))), (uint32_t)((iVar4 + (-(1)))));
                wr32(((uint32_t)((param_1 + 0x5d88))), (uint32_t)(iVar7));
            }
            while (((iVar6 != iVar8) && (iVar5 = (iVar5 + 1), iVar7 = iVar6, (((-(iVar1)) + 0x20) != iVar5))));
        }
    }
    return;
}
}

void Auto_000CE544()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000CE46C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000CEC0C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    acall<uint32_t>(c_, 0xCEC38u, &func_000CBB04, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    acall<uint64_t>(c_, 0xCEC40u, &func_000C6580, (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0xCEC4Cu, &func_000C64F8, (int64_t)(int32_t)(param_2));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x80)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x84)))));
    if ((iVar1 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x5d44))), (uint32_t)(iVar2));
    }
    else
    {
        wr32(((uint32_t)((iVar1 + 0x84))), (uint32_t)(iVar2));
    }
    if ((iVar2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x5d48))), (uint32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d40)))));
    }
    else
    {
        wr32(((uint32_t)((iVar2 + 0x80))), (uint32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d40)))));
    }
    if ((iVar1 == param_2))
    {
        wr32(((uint32_t)((param_1 + 0x5d40))), (uint32_t)(iVar2));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d4c)))));
    if ((iVar1 != 0))
    {
        wr32(((uint32_t)((iVar1 + 0x80))), (uint32_t)(param_2));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5d3c)))));
    wr32(((uint32_t)((param_2 + 0x84))), (uint32_t)(iVar1));
    wr32(((uint32_t)((param_2 + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5d4c))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x5d3c))), (uint32_t)((iVar2 + (-(1)))));
    return;
}
}

void Auto_000CEEFC(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xCEF28u, &func_000CECF0, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0xCEF30u, &func_000DD72C, (int64_t)(int32_t)((param_1 + 0x5768)));
    acall<uint64_t>(c_, 0xCEF40u, &func_000DD278, (int64_t)(int32_t)((param_1 + 0x5768)), (uint64_t)(uint64_t)(param_2));
    return;
}
}


void Auto_000D5CA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77678u)));
    acall<uint64_t>(c_, 0xD5CC4u, &func_003C6600);
    return;
}
}

void Auto_000D5CD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77678u)));
    acall<uint64_t>(c_, 0xD5CF4u, &func_003C6600);
    return;
}
}

void Auto_000D5D98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7767Cu)));
    acall<uint64_t>(c_, 0xD5DB4u, &func_000CD384, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7767Cu)))))));
    acall<uint64_t>(c_, 0xD5DC4u, &func_000CDE98, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(2));
    acall<uint64_t>(c_, 0xD5DD4u, &func_000CCE80, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(2));
    return;
}
}

void Auto_000D5DEC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0xD5E00u, &func_000D5C38)));
    if ((cVar4 == '\0'))
    {
        iVar1 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x11eb))) * 4u)))));
        uVar2 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x11ea))) * 4u)))));
        wr8(((uint32_t)((iVar1 + 0x61e0))), (uint8_t)(((uint8_t)(0))));
        acall<double>(c_, 0xD5E30u, &func_000CB654, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(2));
        acall<uint64_t>(c_, 0xD5E3Cu, &func_000DAE30, (uint64_t)(uint32_t)(uVar2));
    }
    else
    {
        wr8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x11eb))) * 4u))))) + 0x61e0))), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_000D5E68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7767Cu)));
    acall<uint64_t>(c_, 0xD5E84u, &func_000CF90C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7767Cu)))))));
    acall<uint64_t>(c_, 0xD5E90u, &func_000CDF5C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
    acall<uint64_t>(c_, 0xD5EA0u, &func_000CEEFC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xD5EB0u, &func_000CD9E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xD5EC0u, &func_000CD5E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xD5ED0u, &func_000D1EF4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_000D5EF0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0xD5F00u, &func_000CAF84);
    return;
}
}


void Auto_000D60F0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000D6018, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000D61D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000D6100, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000D62C0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000D61E8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000D62D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    uint64_t local_98 = 0x00D7BE28u;
    uVar3 = ZEXT48(0x00D7BE28u);
    iVar5 = (param_1 + 0x18);
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
    {
        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0xD631Cu, &func_008EBE8C, (int64_t)(int32_t)(iVar5), (uint64_t)(uint32_t)((sp_ - 0x50u)))));
        iVar4 = ((int32_t)(uVar3));
        if ((iVar6 != 0))
        {
            puVar1 = rd32(((uint32_t)((iVar4 + (-(0x473c))))));
            puVar2 = rd32(((uint32_t)((iVar4 + (-(0x4738))))));
            do
            {
                while ((((int32_t)rd32(((uint32_t)((iVar6 + 0x28))))) != 0))
                {
                    acall<uint64_t>(c_, 0xD6398u, &func_008D5DCC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)((iVar6 + 0x28)));
                    wr32(((uint32_t)((iVar6 + 0x28))), (uint32_t)(((uint32_t)(0))));
                    iVar4 = ((int32_t)rd32(((uint32_t)((iVar6 + 0x30)))));
                    uVar3 = local_98;
                    if ((iVar4 != 0))
                    {
                        goto LAB_000d63ac;
                    }
LAB_000d634c:;
                    iVar4 = ((int32_t)rd32(((uint32_t)((iVar6 + 0x2c)))));
                    if ((iVar4 == 0))
                    {
                        goto LAB_000d635c;
                    }
LAB_000d63d0:;
                    acall<uint64_t>(c_, 0xD63DCu, &func_008D5DDC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar4));
                    wr32(((uint32_t)((iVar6 + 0x2c))), (uint32_t)(((uint32_t)(0))));
                    uVar3 = local_98;
                    iVar6 = ((int32_t)(acall<uint32_t>(c_, 0xD6368u, &func_008EBD98, (int64_t)(int32_t)(iVar5), (uint64_t)(uint32_t)((sp_ - 0x50u)))));
                    iVar4 = ((int32_t)(uVar3));
                    if ((iVar6 == 0))
                    {
                        goto LAB_000d6400;
                    }
                }
                iVar4 = ((int32_t)rd32(((uint32_t)((iVar6 + 0x30)))));
                if ((iVar4 == 0))
                {
                    goto LAB_000d634c;
                }
LAB_000d63ac:;
                acall<uint64_t>(c_, 0xD63B8u, &func_008D624C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar4));
                wr32(((uint32_t)((iVar6 + 0x30))), (uint32_t)(((uint32_t)(0))));
                iVar4 = ((int32_t)rd32(((uint32_t)((iVar6 + 0x2c)))));
                uVar3 = local_98;
                if ((iVar4 != 0))
                {
                    goto LAB_000d63d0;
                }
LAB_000d635c:;
                iVar6 = ((int32_t)(acall<uint32_t>(c_, 0xD63F0u, &func_008EBD98, (int64_t)(int32_t)(iVar5), (uint64_t)(uint32_t)((sp_ - 0x50u)))));
                iVar4 = ((int32_t)(uVar3));
            }
            while ((iVar6 != 0));
        }
LAB_000d6400:;
        acall<uint64_t>(c_, 0xD6408u, &func_008EBCD0, (int64_t)(int32_t)(iVar5));
        uVar7 = acall<uint32_t>(c_, 0xD6410u, &func_00025010);
        acall<uint64_t>(c_, 0xD6420u, &func_000266E8, (uint64_t)(uint32_t)(uVar7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + (-(0x4734)))))))));
    }
    return;
}
}


void Auto_000D6B2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xD6B54u, &func_000D62D0, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0xD6B60u, &func_008EC358, (int64_t)(int32_t)((param_1 + 0x18)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0xD6B74u, &func_00025010);
        acall<uint64_t>(c_, 0xD6B84u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11c1))) * 4u)))));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        acall<uint64_t>(c_, 0xD6BA8u, &func_00390C74, (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + (-(0x10)))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        acall<uint64_t>(c_, 0xD6BC0u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8)))))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        acall<uint64_t>(c_, 0xD6BD8u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    }
    acall<uint64_t>(c_, 0xD6BE4u, &func_008EC3D0, (int64_t)(int32_t)((param_1 + 0x18)));
    return;
}
}

void Auto_000D6CF8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000D6C20, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000D6D08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar3 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xD6D48u, &func_00025010)));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0xD6E48u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11ba))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11b9))) * 4u)))), (int64_t)(int32_t)(0xcc));
            uVar3 = ((uint32_t)(0));
        }
        else
        {
            if ((((int8_t)rd8(((uint32_t)((param_1 + 0x14))))) == '\0'))
            {
                uVar3 = acall<uint32_t>(c_, 0xD6D68u, &func_00025010);
                acall<uint32_t>(c_, 0xD6D84u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11c1))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11b8))) * 4u)))));
                uVar3 = acall<uint32_t>(c_, 0xD6D8Cu, &func_00025010);
                acall<uint32_t>(c_, 0xD6DA8u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11c9))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11b7))) * 4u)))));
                uVar3 = acall<uint32_t>(c_, 0xD6DB0u, &func_00025010);
                acall<uint32_t>(c_, 0xD6DCCu, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11cd))) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11b6))) * 4u)))));
                uVar3 = acall<uint32_t>(c_, 0xD6DD4u, &func_00025010);
                acall<uint64_t>(c_, 0xD6DE0u, &func_0002501C, (uint64_t)(uint32_t)(uVar3));
                uVar3 = ((uint32_t)(0));
                wr8(((uint32_t)((param_1 + 0x14))), (uint8_t)(((uint8_t)(1))));
            }
            else
            {
                uVar3 = acall<uint32_t>(c_, 0xD6DF8u, &func_00025010);
                cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xD6E04u, &func_0002503C, (uint64_t)(uint32_t)(uVar3))));
                uVar3 = ((uint32_t)(0));
                if ((cVar5 != '\0'))
                {
                    uVar3 = acall<uint32_t>(c_, 0xD6E1Cu, &func_00025010);
                    uVar4 = acall<uint32_t>(c_, 0xD6E2Cu, &func_000256B8, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11c1))) * 4u)))));
                    uVar3 = ((uint32_t)(1));
                    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar4));
                }
            }
        }
    }
    return uVar3;
}
}

void Auto_000D7358()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77780u)));
    wr32(((uint32_t)(rd32(0x00D77780u))), (uint32_t)(((uint32_t)(rd32(0x00D77720u)))));
    acall<uint64_t>(c_, 0xD737Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000D7390()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77790u)));
    wr32(((uint32_t)(rd32(0x00D77790u))), (uint32_t)(((uint32_t)(rd32(0x00D77720u)))));
    acall<uint64_t>(c_, 0xD73B4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

int64_t Auto_000D8D64(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 == 1))
    {
        acall<uint64_t>(c_, 0xD8DFCu, &func_000D73C8);
        acall<uint64_t>(c_, 0xD8E18u, &func_008EC71C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) + 0x400)), (int64_t)(int32_t)(0x100), (uint64_t)(uint32_t)(param_1));
        acall<uint64_t>(c_, 0xD8E38u, &func_008ED2BC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) + 0x400)), (int64_t)(int32_t)(0x100), (uint64_t)(uint32_t)(param_1));
    }
    else
    {
        if ((iVar1 != 0))
        {
            if ((iVar1 == 2))
            {
                acall<uint64_t>(c_, 0xD8E58u, &func_000D6450);
                wr8(((uint32_t)((((int32_t)(param_1)) + 0x15))), (uint8_t)(((uint8_t)(1))));
                wr32(param_1, (uint32_t)((((int32_t)rd32(param_1)) + 1)));
                return ((int64_t)(0));
            }
            if ((iVar1 == 3))
            {
                return ((int64_t)(((((((uint64_t)(((uint8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x15))))))) - 1) & 0xffffffffu) >> 0x1f) + 1)));
            }
            return ((int64_t)(0));
        }
        wr8(((uint32_t)((((int32_t)(param_1)) + 0x15))), (uint8_t)(((uint8_t)(0))));
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0xD8D98u, &func_000D6D08)));
        if ((cVar2 == '\0'))
        {
            return ((int64_t)(0));
        }
    }
    wr32(param_1, (uint32_t)((((int32_t)rd32(param_1)) + 1)));
    return ((int64_t)(0));
}
}


void Auto_000D9C18()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000D9B40, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000D9D00()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000D9C28, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000DA010()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000D9EB4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000DA020()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000D9EB4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000DABF8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    if ((param_2 != 0))
    {
        lVar3 = ((int64_t)(0x100));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x94)))));
        iVar2 = (param_1 + 0x90);
        while (1)
        {
            if ((iVar1 == param_2))
            {
                acall<uint64_t>(c_, 0xDAC5Cu, &func_008D623C, (uint64_t)(uint32_t)(param_2));
                wr8(((uint32_t)((iVar2 + 8))), (uint8_t)(((uint8_t)(0))));
                return;
            }
            lVar3 = (lVar3 + (-(1)));
            if ((lVar3 == 0))
            {
                break;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x10)))));
            iVar2 = (iVar2 + 0xc);
        }
    }
    return;
}
}

void Auto_000DB09C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000DAFC4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000DBE6C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D77900u)));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    lVar2 = ((int64_t)(0x100));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        wr32(puVar1, (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)((puVar1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((3) * 4u)));
        lVar2 = (lVar2 + (-(1)));
    }
    while ((lVar2 != 0));
    param_1 = ((uint32_t)((param_1) + (uint32_t)((0x324) * 4u)));
    lVar2 = ((int64_t)(0x20));
    do
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        param_1 = ((uint32_t)((param_1) + (uint32_t)((2) * 4u)));
        lVar2 = (lVar2 + (-(1)));
    }
    while ((lVar2 != 0));
    return;
}
}

void Auto_000DDA44()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000DD96C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000DE0E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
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
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xDE160u, &func_008F4638, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0xDE178u, &func_008F4638, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x18) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xDE198u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    acall<uint64_t>(c_, 0xDE1B0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x78) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    acall<uint64_t>(c_, 0xDE1C8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcc) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    acall<uint64_t>(c_, 0xDE1E0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x120) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    return;
}
}

void Auto_000DE768(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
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
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xDE7E8u, &func_008F4638, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0xDE800u, &func_008F4638, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x18) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xDE820u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    acall<uint64_t>(c_, 0xDE838u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x78) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    acall<uint64_t>(c_, 0xDE850u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcc) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    acall<uint64_t>(c_, 0xDE868u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x120) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    return;
}
}

void Auto_000DF1F4(int32_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    wr32((sp_ + 0x38u), (uint32_t)(((uint32_t)(param_2))));
    if ((param_2 != 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0xDF244u, &func_008EAD9C, (int64_t)(int32_t)((param_1 + 0x38)), (uint64_t)(uint32_t)((sp_ + 0x38u)))));
        if ((iVar1 == 0))
        {
            if (((((uint64_t)((((uint32_t)rd32((sp_ + 0x38u))) >> 0x18))) < 0xd) && (((1 << (((uint64_t)((((uint32_t)rd32((sp_ + 0x38u))) >> 0x18))) & 0x7f)) & 0x1042) != 0)))
            {
                iVar2 = ((int32_t)(acall<uint64_t>(c_, 0xDF38Cu, &func_000DDABC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ + 0x38u)))))));
                iVar1 = ((int32_t)(acall<uint64_t>(c_, 0xDF278u, &func_000DE8F4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ + 0x38u)))))));
                wr32((sp_ - 0x50u), (uint32_t)(0));
                if ((iVar2 != 0))
                {
                    wr32((sp_ - 0x50u), (uint32_t)(((int32_t)(acall<uint64_t>(c_, 0xDF3C0u, &func_000DD670, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(0))))));
                }
            }
            else
            {
                iVar2 = 0;
                iVar1 = ((int32_t)(acall<uint64_t>(c_, 0xDF39Cu, &func_000DE8F4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ + 0x38u)))))));
                wr32((sp_ - 0x50u), (uint32_t)(0));
            }
            wr32(((uint32_t)(((sp_ - 0x4Cu)) + (uint32_t)(0) * 4u)), (uint32_t)(0));
            if ((iVar1 != 0))
            {
                wr32(((uint32_t)(((sp_ - 0x4Cu)) + (uint32_t)(0) * 4u)), (uint32_t)(((int32_t)(acall<uint64_t>(c_, 0xDF2A0u, &func_000DD5B4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0))))));
            }
            if ((((int32_t)rd32((sp_ - 0x50u))) == 0))
            {
                acall<uint64_t>(c_, 0xDF320u, &func_000DD480, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2));
            }
            else
            {
                acall<uint32_t>(c_, 0xDF2C0u, &func_008F42BC, (int64_t)(int32_t)((param_1 + 0x38)), (uint64_t)(uint32_t)((sp_ + 0x38u)), (uint64_t)(uint32_t)((sp_ - 0x50u)));
            }
            if ((((int32_t)rd32(((uint32_t)(((sp_ - 0x4Cu)) + (uint32_t)(0) * 4u)))) == 0))
            {
                acall<uint64_t>(c_, 0xDF338u, &func_000DD38C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
                return;
            }
            acall<uint32_t>(c_, 0xDF2E4u, &func_008F42BC, (int64_t)(int32_t)((param_1 + 0x60)), (uint64_t)(uint32_t)((sp_ + 0x38u)), (uint64_t)(uint32_t)((sp_ - 0x4Cu)));
        }
    }
    return;
}
}

void Auto_000DF4A0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000DF3C8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000DF66C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000DF594, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000DFB20()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000DFA48, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E00C4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000DFFEC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E0260()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E0188, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E07C8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E06F0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E0B24()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E0A4C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E0E94()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E0DBC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E1824()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E174C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_000E283C(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(rdf(((uint32_t)((param_3 + 0x48))))));
    wrf(((uint32_t)((param_1 + 0x20))), (float)(rdf(((uint32_t)((param_3 + 0x30))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x34)))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x38)))))));
    acall<uint64_t>(c_, 0xE2890u, &func_000E257C, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(param_3));
    fVar1 = ((float)((dVar2 * ((double)(rdf(((uint32_t)((param_3 + 0x44)))))))));
    wrf(((uint32_t)((param_1 + 0x10))), (float)((fVar1 * rdf(((uint32_t)((param_1 + 0x20)))))));
    wrf(((uint32_t)((param_1 + 0x14))), (float)((fVar1 * rdf(((uint32_t)((param_1 + 0x24)))))));
    wrf(((uint32_t)((param_1 + 0x18))), (float)((fVar1 * rdf(((uint32_t)((param_1 + 0x28)))))));
    return ((uint64_t)(0));
}
}

void Auto_000E3EFC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77BB4u)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77BB4u)))))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))));
    return;
}
}

void Auto_000E4174()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E409C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E4190(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77BC0u)));
    acall<uint64_t>(c_, 0xE41ACu, &func_00390CC0);
    return;
}
}

void Auto_000E569C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 0x80) == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_000E4944, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}


uint8_t Auto_000E588C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)(acall<uint64_t>(c_, 0xE58A0u, &func_008D5C9C, (uint64_t)(uint64_t)(((uint64_t)rd64(((uint32_t)((param_1 + 8)))))))));
    return ((uint8_t)((bVar1 ^ 1)));
}
}

void Auto_000E5B4C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E5A74, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_000E6E84()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E6DAC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000E6E94(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0xE6EB4u, &func_000CB57C, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77C6Cu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u)))) + 0x58)))));
}
}

void Auto_000E6FA8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E6ED0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E6FB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0xE6FD0u, &func_001CDE3C)));
    acall<uint8_t>(c_, 0xE6FF0u, &func_001CA7E8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1067))) * 4u)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0));
    acall<uint32_t>(c_, 0xE7008u, &func_001D32AC, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1066))) * 4u)))))), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_000E7020()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77C90u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D77C8Cu))))) != 0))
    {
        if ((((int32_t)rd32(((uint32_t)(rd32(0x00D77C90u))))) != 0))
        {
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0xE7058u, &func_001C8884, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D77C8Cu)))))))));
            if ((cVar3 != '\0'))
            {
                uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0xE708Cu, &func_001D0BA8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
                return ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
            }
        }
    }
    return 0;
}
}

void Auto_000E70BC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE70D4u, &func_001CA888, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77C8Cu)))))));
    acall<uint64_t>(c_, 0xE70E4u, &func_001D3404, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1066))) * 4u)))))));
    return;
}
}

void Auto_000E71DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xE71F4u, &func_0019DDA4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77C98u)))))));
    return;
}
}

void Auto_000E7514()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000E743C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000E76E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CC8u)));
    acall<uint64_t>(c_, 0xE76FCu, &func_00390CC0);
    return;
}
}

void Auto_000E7728(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CC8u)));
    acall<uint64_t>(c_, 0xE7754u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0xE7768u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x84) * 4u)))));
    acall<uint64_t>(c_, 0xE7778u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    acall<uint64_t>(c_, 0xE7788u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    acall<uint64_t>(c_, 0xE7798u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x94) * 4u)))));
    acall<uint64_t>(c_, 0xE77A8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    acall<uint64_t>(c_, 0xE77B8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((100) * 4u)))));
    acall<uint64_t>(c_, 0xE77C8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa4) * 4u)))));
    acall<uint64_t>(c_, 0xE77D8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0xE77E8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)))));
    acall<uint64_t>(c_, 0xE77F8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb4) * 4u)))));
    acall<uint64_t>(c_, 0xE7804u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x312))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x311))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_000E7CA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CD8u)));
    acall<uint64_t>(c_, 0xE7CD4u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd0) * 4u)))));
    acall<uint64_t>(c_, 0xE7CE4u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE7CF4u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xE7CFCu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E7D48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CD8u)));
    acall<uint64_t>(c_, 0xE7D74u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd0) * 4u)))));
    acall<uint64_t>(c_, 0xE7D84u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E7DD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CD8u)));
    acall<uint64_t>(c_, 0xE7E00u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd0) * 4u)))));
    acall<uint64_t>(c_, 0xE7E10u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E7E60(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CDCu)));
    acall<uint64_t>(c_, 0xE7E8Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x152) * 4u)))));
    acall<uint64_t>(c_, 0xE7E9Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x113) * 4u)))));
    acall<uint64_t>(c_, 0xE7EACu, &func_000E7DD4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xE7EB4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E7F00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CDCu)));
    acall<uint64_t>(c_, 0xE7F2Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x152) * 4u)))));
    acall<uint64_t>(c_, 0xE7F3Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x113) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E7DD4, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E7F8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CDCu)));
    acall<uint64_t>(c_, 0xE7FB8u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x152) * 4u)))));
    acall<uint64_t>(c_, 0xE7FC8u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x113) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E7DD4, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8018(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t ppuVar6 = 0;
    ppuVar6 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE8044u, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x1054))) * 4u)))))));
    acall<uint64_t>(c_, 0xE805Cu, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE806Cu, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd0) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x1059))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x1052))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x105a))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x1051))) * 4u)));
    uVar5 = ((uint32_t)rd32(((uint32_t)((0xFFFFBE90u) + (uint32_t)(((int32_t)(ppuVar6)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdc) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xde) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xdd) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe0) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe6) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xea) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x100) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x102) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x101) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x104) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x106) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x105) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x108) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x109) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xec) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xed) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xee) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf0) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf1) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x1050))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xfa) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x112) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xfc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xfd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xfe) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xff) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    return;
}
}

void Auto_000E81A8(int32_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x312))), (uint8_t)(param_3));
    acall<uint64_t>(c_, 0xE81C8u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x2d0)));
    return;
}
}

void Auto_000E81DC(int32_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x311))), (uint8_t)(param_3));
    acall<uint64_t>(c_, 0xE81FCu, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x290)));
    return;
}
}

void Auto_000E8210(int32_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x310))), (uint8_t)(param_3));
    acall<uint64_t>(c_, 0xE8230u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x250)));
    return;
}
}

void Auto_000E8244(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xE8260u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x1d0)));
    return;
}
}

void Auto_000E8274(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xE8290u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 400)));
    return;
}
}

void Auto_000E82A4(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xE82C0u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x150)));
    return;
}
}

void Auto_000E82D4(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xE82F0u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_000E83AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CECu)));
    acall<uint64_t>(c_, 0xE83D8u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15b) * 4u)))));
    acall<uint64_t>(c_, 0xE83E8u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x138) * 4u)))));
    acall<uint64_t>(c_, 0xE83F8u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10b) * 4u)))));
    acall<uint64_t>(c_, 0xE8408u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE8418u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xE8420u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E849C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CECu)));
    acall<uint64_t>(c_, 0xE84C8u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15b) * 4u)))));
    acall<uint64_t>(c_, 0xE84D8u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x138) * 4u)))));
    acall<uint64_t>(c_, 0xE84E8u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10b) * 4u)))));
    acall<uint64_t>(c_, 0xE84F8u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8578(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CECu)));
    acall<uint64_t>(c_, 0xE85A4u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15b) * 4u)))));
    acall<uint64_t>(c_, 0xE85B4u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x138) * 4u)))));
    acall<uint64_t>(c_, 0xE85C4u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10b) * 4u)))));
    acall<uint64_t>(c_, 0xE85D4u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8654(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF0u)));
    acall<uint64_t>(c_, 0xE8680u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    acall<uint64_t>(c_, 0xE8690u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE86A0u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE86B0u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE86C0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xE86C8u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8744(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF0u)));
    acall<uint64_t>(c_, 0xE8770u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    acall<uint64_t>(c_, 0xE8780u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE8790u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE87A0u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8820(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF0u)));
    acall<uint64_t>(c_, 0xE884Cu, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    acall<uint64_t>(c_, 0xE885Cu, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE886Cu, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE887Cu, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E88FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF4u)));
    acall<uint64_t>(c_, 0xE8928u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15a) * 4u)))));
    acall<uint64_t>(c_, 0xE8938u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    acall<uint64_t>(c_, 0xE8948u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE8958u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE8968u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE8978u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xE8980u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8A14(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF4u)));
    acall<uint64_t>(c_, 0xE8A40u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15a) * 4u)))));
    acall<uint64_t>(c_, 0xE8A50u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    acall<uint64_t>(c_, 0xE8A60u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE8A70u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE8A80u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8B18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF4u)));
    acall<uint64_t>(c_, 0xE8B44u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15a) * 4u)))));
    acall<uint64_t>(c_, 0xE8B54u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    acall<uint64_t>(c_, 0xE8B64u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE8B74u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE8B84u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8C1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF8u)));
    acall<uint64_t>(c_, 0xE8C48u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf1) * 4u)))));
    acall<uint64_t>(c_, 0xE8C58u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE8C68u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xE8C70u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8CBC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF8u)));
    acall<uint64_t>(c_, 0xE8CE8u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf1) * 4u)))));
    acall<uint64_t>(c_, 0xE8CF8u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8D48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CF8u)));
    acall<uint64_t>(c_, 0xE8D74u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf1) * 4u)))));
    acall<uint64_t>(c_, 0xE8D84u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000E771C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000E8DD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE8E0Cu, &func_000E8018, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1053))) * 4u)))))));
    acall<uint64_t>(c_, 0xE8E24u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x113) * 4u)))));
    acall<uint64_t>(c_, 0xE8E38u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x152) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1059))) * 4u)));
    dVar6 = ((double)(bits_f(puVar1)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x104a))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1049))) * 4u)));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1050))) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10c) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x104b))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10d) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x191) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x192) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xE8E80u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1048))) * 4u))))))), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x113) * 4u)))));
    acall<uint64_t>(c_, 0xE8E98u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1047))) * 4u))))))), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x152) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x193) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar6))))));
    return;
}
}

void Auto_000E8F0C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE8F44u, &func_000E8018, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1053))) * 4u)))))));
    acall<uint64_t>(c_, 0xE8F5Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x113) * 4u)))));
    acall<uint64_t>(c_, 0xE8F70u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x152) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1059))) * 4u)));
    dVar6 = ((double)(bits_f(puVar1)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x104a))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1049))) * 4u)));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1050))) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10c) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x104b))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10d) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x191) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x192) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xE8FB8u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1048))) * 4u))))))), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x113) * 4u)))));
    acall<uint64_t>(c_, 0xE8FD0u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1047))) * 4u))))))), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x152) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x193) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar6))))));
    return;
}
}

void Auto_000E90F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE9134u, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x104e))) * 4u)))))));
    acall<uint64_t>(c_, 0xE914Cu, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE9160u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE917Cu, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE918Cu, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1059))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1046))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15e) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x160) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x162) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x161) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}


void Auto_000E9534(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE9574u, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x104d))) * 4u)))))));
    acall<uint64_t>(c_, 0xE958Cu, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE95A0u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE95BCu, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE95D0u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    acall<uint64_t>(c_, 0xE95E0u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15a) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1059))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x180) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x182) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x181) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1055))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x185) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x188) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x189) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    return;
}
}

void Auto_000E96CC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE970Cu, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x104d))) * 4u)))))));
    acall<uint64_t>(c_, 0xE9724u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE9738u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE9754u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE9768u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    acall<uint64_t>(c_, 0xE9778u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15a) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1059))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x180) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x182) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x181) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1055))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x185) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x188) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x189) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    return;
}
}

void Auto_000E9864(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE9898u, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x104c))) * 4u)))))));
    acall<uint64_t>(c_, 0xE98B0u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE98C8u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf1) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1059))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xea) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xee) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xec) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xed) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xf0) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x114) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x116) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x115) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x118) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x119) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x11c) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_000E996C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE99A0u, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x104c))) * 4u)))))));
    acall<uint64_t>(c_, 0xE99B8u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE99D0u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf1) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1059))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xea) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xee) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xec) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xed) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xf0) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x114) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x116) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x115) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x118) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x119) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x11c) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}


void Auto_000E9C04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE9C40u, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x104e))) * 4u)))))));
    acall<uint64_t>(c_, 0xE9C58u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc5) * 4u)))));
    acall<uint64_t>(c_, 0xE9C6Cu, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xE9C88u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u)))));
    acall<uint64_t>(c_, 0xE9C98u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x137) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1059))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1046))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15e) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x160) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x162) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x161) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_000E9E78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77CC8u)));
    acall<uint64_t>(c_, 0xE9EA4u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0xE9EB8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x84) * 4u)))));
    acall<uint64_t>(c_, 0xE9EC8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    acall<uint64_t>(c_, 0xE9ED8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    acall<uint64_t>(c_, 0xE9EE8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x94) * 4u)))));
    acall<uint64_t>(c_, 0xE9EF8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    acall<uint64_t>(c_, 0xE9F08u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((100) * 4u)))));
    acall<uint64_t>(c_, 0xE9F18u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa4) * 4u)))));
    acall<uint64_t>(c_, 0xE9F28u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0xE9F38u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)))));
    acall<uint64_t>(c_, 0xE9F48u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb4) * 4u)))));
    acall<uint64_t>(c_, 0xE9F54u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x312))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x311))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_000E9F80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t puVar9 = 0;
    uint32_t ppuVar10 = 0;
    double dVar11 = 0;
    ppuVar10 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xE9FE0u, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x104f))) * 4u)))))));
    acall<uint64_t>(c_, 0xE9FF8u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xEA00Cu, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10b) * 4u)))));
    acall<uint64_t>(c_, 0xEA028u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x138) * 4u)))));
    acall<uint64_t>(c_, 0xEA03Cu, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15b) * 4u)))));
    acall<uint64_t>(c_, 0xEA064u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((200) * 4u)))));
    acall<uint64_t>(c_, 0xEA074u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd8) * 4u)))));
    puVar9 = ((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)));
    puVar1 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1059))) * 4u)));
    dVar11 = ((double)(bits_f(puVar1)));
    puVar2 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1052))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x105a))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1051))) * 4u)));
    uVar5 = ((uint32_t)rd32(((uint32_t)((0xFFFFBE90u) + (uint32_t)(((int32_t)(ppuVar10)))))));
    puVar6 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x104b))) * 4u)));
    puVar7 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x104a))) * 4u)));
    puVar8 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1049))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x132) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x130) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x131) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x136) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x134) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x135) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x192) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(400) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x191) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x185) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x188) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x189) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x180) * 4u)), (uint32_t)(((uint32_t)(puVar6))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x181) * 4u)), (uint32_t)(((uint32_t)(puVar7))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x182) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x194) * 4u)), (uint32_t)(((uint32_t)(puVar8))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x19f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x198) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x199) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xEA124u, &func_00103B30, (uint64_t)(uint32_t)(puVar9));
    acall<uint64_t>(c_, 0xEA138u, &func_00106318, (double)(dVar11), (uint64_t)(uint32_t)(puVar9), (uint64_t)(uint32_t)(puVar9));
    puVar1 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1050))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1044))) * 4u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x68d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1a3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a0) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_000EA214(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t puVar9 = 0;
    uint32_t ppuVar10 = 0;
    double dVar11 = 0;
    ppuVar10 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xEA274u, &func_000E7728, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x104f))) * 4u)))))));
    acall<uint64_t>(c_, 0xEA28Cu, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe8) * 4u)))));
    acall<uint64_t>(c_, 0xEA2A0u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10b) * 4u)))));
    acall<uint64_t>(c_, 0xEA2BCu, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x138) * 4u)))));
    acall<uint64_t>(c_, 0xEA2D0u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15b) * 4u)))));
    acall<uint64_t>(c_, 0xEA2F8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((200) * 4u)))));
    acall<uint64_t>(c_, 0xEA308u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd8) * 4u)))));
    puVar9 = ((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)));
    puVar1 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1059))) * 4u)));
    dVar11 = ((double)(bits_f(puVar1)));
    puVar2 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1052))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x105a))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1051))) * 4u)));
    uVar5 = ((uint32_t)rd32(((uint32_t)((0xFFFFBE90u) + (uint32_t)(((int32_t)(ppuVar10)))))));
    puVar6 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x104b))) * 4u)));
    puVar7 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x104a))) * 4u)));
    puVar8 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1049))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x132) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x130) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x131) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x136) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x134) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x135) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x192) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(400) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x191) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x185) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x188) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x189) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x180) * 4u)), (uint32_t)(((uint32_t)(puVar6))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x181) * 4u)), (uint32_t)(((uint32_t)(puVar7))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x182) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x194) * 4u)), (uint32_t)(((uint32_t)(puVar8))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x19f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x198) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x199) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xEA3B8u, &func_00103B30, (uint64_t)(uint32_t)(puVar9));
    acall<uint64_t>(c_, 0xEA3CCu, &func_00106318, (double)(dVar11), (uint64_t)(uint32_t)(puVar9), (uint64_t)(uint32_t)(puVar9));
    puVar1 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1050))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar10) + (uint32_t)((-(0x1044))) * 4u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x68d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1a3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a0) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_000EB40C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000EB334, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000EB738(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D50u)));
    acall<uint64_t>(c_, 0xEB764u, &func_000EC4B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0xEB770u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000EB788(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D50u)));
    acall<uint64_t>(c_, 0xEB7ACu, &func_000EC4B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    return;
}
}

void Auto_000EB7C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D50u)));
    acall<uint64_t>(c_, 0xEB7E4u, &func_000EC4B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    return;
}
}


void Auto_000EB890(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D50u)));
    acall<uint64_t>(c_, 0xEB8C0u, &func_000EC568, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0xEB8D0u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0xEB8E0u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    acall<uint64_t>(c_, 0xEB8F0u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    return;
}
}

void Auto_000EBA00()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000EB928, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000EBA10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D70u)));
    acall<uint64_t>(c_, 0xEBA2Cu, &func_00390CC0);
    return;
}
}

void Auto_000EBA58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D77D70u)));
    acall<uint64_t>(c_, 0xEBA88u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    lVar2 = ((int64_t)(8));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x50))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000EBACC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D77D70u)));
    acall<uint64_t>(c_, 0xEBAFCu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    lVar2 = ((int64_t)(8));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x50))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000EBC18()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000EBB40, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000EC0B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000EBDF4, (uint64_t)(uint32_t)((param_1 + 0x10)));
    return;
}
}

uint8_t Auto_000EC170(double param_1, int32_t param_2, uint32_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    double dVar2 = 0;
    acall<uint64_t>(c_, 0xEC1B0u, &func_001040A4, (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint64_t)(param_5));
    acall<uint64_t>(c_, 0xEC1C4u, &func_0010276C, (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)(param_3));
    dVar2 = ((double)(rdf((sp_ - 0x78u))));
    bVar1 = 0;
    if (((((!(((float)((dVar2 - param_1))) > rdf(((uint32_t)((param_2 + 0x60)))))) && (!(rdf(((uint32_t)((param_2 + 100)))) > ((float)((dVar2 + param_1)))))) && (!(((double)(((rdf((sp_ - 0x80u)) * rdf(((uint32_t)((param_2 + 0x20))))) + ((float)((dVar2 * ((double)(rdf(((uint32_t)((param_2 + 0x28)))))))))))) > param_1))) && ((!(((double)(((rdf((sp_ - 0x80u)) * rdf(((uint32_t)((param_2 + 0x30))))) + ((float)((dVar2 * ((double)(rdf(((uint32_t)((param_2 + 0x38)))))))))))) > param_1)) && (!(((double)(((rdf((sp_ - 0x7Cu)) * rdf(((uint32_t)((param_2 + 0x44))))) + ((float)((dVar2 * ((double)(rdf(((uint32_t)((param_2 + 0x48)))))))))))) > param_1)))))
    {
        bVar1 = ((uint8_t)((!(((double)(((rdf((sp_ - 0x7Cu)) * rdf(((uint32_t)((param_2 + 0x54))))) + ((float)((dVar2 * ((double)(rdf(((uint32_t)((param_2 + 0x58)))))))))))) > param_1))));
    }
    return bVar1;
}
}

void Auto_000EC378()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000EC2A0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_000EC670(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77DBCu)));
    acall<uint64_t>(c_, 0xEC68Cu, &func_000EB7C0);
    return;
}
}

void Auto_000EC6A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77DBCu)));
    acall<uint64_t>(c_, 0xEC6BCu, &func_000EB7C0);
    return;
}
}



void Auto_000ECC20()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000ECB48, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000ECC30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xECC48u, &func_00109FB0, (uint64_t)(uint32_t)((param_1 + 0x5d4)));
    return;
}
}

void Auto_000ECD50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xECD68u, &func_00109568, (uint64_t)(uint32_t)((param_1 + 0x51c)));
    return;
}
}

void Auto_000ED08C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xED0B0u, &func_00109710, (double)(((double)(rdf(param_2)))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))), (int64_t)(int32_t)((param_1 + 0x490)));
    return;
}
}

void Auto_000ED290()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000ED1B8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000ED6C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77E14u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(rd32(0x00D77DE4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xED6F4u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x175) * 4u)))));
    acall<uint64_t>(c_, 0xED704u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x153) * 4u)))));
    acall<uint64_t>(c_, 0xED714u, &func_00109B5C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x147) * 4u)))));
    acall<uint64_t>(c_, 0xED724u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xED734u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xda) * 4u)))));
    acall<uint64_t>(c_, 0xED744u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9b) * 4u)))));
    acall<uint64_t>(c_, 0xED754u, &func_000EC6A0, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xED760u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000ED810(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77E14u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(rd32(0x00D77DE4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xED844u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x175) * 4u)))));
    acall<uint64_t>(c_, 0xED854u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x153) * 4u)))));
    acall<uint64_t>(c_, 0xED864u, &func_00109B5C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x147) * 4u)))));
    acall<uint64_t>(c_, 0xED874u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xED884u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xda) * 4u)))));
    acall<uint64_t>(c_, 0xED894u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9b) * 4u)))));
    acall<uint64_t>(c_, 0xED8A0u, &func_000EC6A0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000ED950(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77E14u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(rd32(0x00D77DE4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xED984u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x175) * 4u)))));
    acall<uint64_t>(c_, 0xED994u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x153) * 4u)))));
    acall<uint64_t>(c_, 0xED9A4u, &func_00109B5C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x147) * 4u)))));
    acall<uint64_t>(c_, 0xED9B4u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xED9C4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xda) * 4u)))));
    acall<uint64_t>(c_, 0xED9D4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9b) * 4u)))));
    acall<uint64_t>(c_, 0xED9E0u, &func_000EC6A0, (uint64_t)(uint32_t)(param_1));
    return;
}
}




void Auto_000EE3A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t ppuVar7 = 0;
    double dVar8 = 0;
    ppuVar7 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xEE3F4u, &func_000EB890, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFFC018u) + (uint32_t)(((int32_t)(ppuVar7)))))))));
    acall<uint64_t>(c_, 0xEE42Cu, &func_0012C4EC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((200) * 4u)))));
    acall<uint64_t>(c_, 0xEE43Cu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x6c) * 4u)))));
    acall<uint64_t>(c_, 0xEE44Cu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7c) * 4u)))));
    fVar1 = rdf(((uint32_t)((0xFFFFC030u) + (uint32_t)(((int32_t)(ppuVar7))))));
    dVar8 = ((double)(fVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8c) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8f) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8d) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8e) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    acall<uint64_t>(c_, 0xEE474u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x90) * 4u)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((0xFFFFC01Cu) + (uint32_t)(((int32_t)(ppuVar7)))))));
    puVar3 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xff5))) * 4u)));
    uVar4 = ((uint32_t)rd32(((uint32_t)((0xFFFFC024u) + (uint32_t)(((int32_t)(ppuVar7)))))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((0xFFFFC020u) + (uint32_t)(((int32_t)(ppuVar7)))))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((0xFFFFC028u) + (uint32_t)(((int32_t)(ppuVar7)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa0) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa1) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa2) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa3) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa7) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa5) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xab) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa8) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa9) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xaa) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xaf) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xac) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xad) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xae) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb7) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb6) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb5) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbb) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb8) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xba) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb9) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc0) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc1) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc3) * 4u)), (uint32_t)(uVar2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbf) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbc) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbe) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x319))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc5) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    return;
}
}

void Auto_000EE594(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t ppuVar7 = 0;
    double dVar8 = 0;
    ppuVar7 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xEE5E8u, &func_000EB890, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFFC018u) + (uint32_t)(((int32_t)(ppuVar7)))))))));
    acall<uint64_t>(c_, 0xEE620u, &func_0012C4EC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((200) * 4u)))));
    acall<uint64_t>(c_, 0xEE630u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x6c) * 4u)))));
    acall<uint64_t>(c_, 0xEE640u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7c) * 4u)))));
    fVar1 = rdf(((uint32_t)((0xFFFFC030u) + (uint32_t)(((int32_t)(ppuVar7))))));
    dVar8 = ((double)(fVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8c) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8f) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8d) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8e) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    acall<uint64_t>(c_, 0xEE668u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x90) * 4u)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((0xFFFFC01Cu) + (uint32_t)(((int32_t)(ppuVar7)))))));
    puVar3 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xff5))) * 4u)));
    uVar4 = ((uint32_t)rd32(((uint32_t)((0xFFFFC024u) + (uint32_t)(((int32_t)(ppuVar7)))))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((0xFFFFC020u) + (uint32_t)(((int32_t)(ppuVar7)))))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((0xFFFFC028u) + (uint32_t)(((int32_t)(ppuVar7)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa0) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa1) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa2) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa3) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa7) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa5) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xab) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa8) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa9) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xaa) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xaf) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xac) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xad) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xae) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb7) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb6) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb5) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbb) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb8) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xba) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb9) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc0) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc1) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc3) * 4u)), (uint32_t)(uVar2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbf) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbc) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbe) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x319))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc6) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc5) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar8))))));
    return;
}
}

void Auto_000EEF8C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000EEEB4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000EF140(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xEF164u, &func_00103B30, (uint64_t)(uint32_t)((param_1 + 0x240)));
    wr32(((uint32_t)((param_1 + 0x270))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x620)))))));
    wr32(((uint32_t)((param_1 + 0x274))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x624)))))));
    wr32(((uint32_t)((param_1 + 0x278))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x628)))))));
    wr32(((uint32_t)((param_1 + 0x27c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x62c)))))));
    wr32(((uint32_t)((param_1 + 0x280))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x630)))))));
    wr32(((uint32_t)((param_1 + 0x284))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x634)))))));
    wr32(((uint32_t)((param_1 + 0x288))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x638)))))));
    wr32(((uint32_t)((param_1 + 0x28c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x63c)))))));
    wr32(((uint32_t)((param_1 + 0x2a0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x640)))))));
    wr32(((uint32_t)((param_1 + 0x2a4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x644)))))));
    wr32(((uint32_t)((param_1 + 0x2a8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x648)))))));
    wr32(((uint32_t)((param_1 + 0x2ac))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x64c)))))));
    wr32(((uint32_t)((param_1 + 0x2b0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x650)))))));
    wr32(((uint32_t)((param_1 + 0x2b4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x654)))))));
    wr32(((uint32_t)((param_1 + 0x2b8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x658)))))));
    wr32(((uint32_t)((param_1 + 700))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x65c)))))));
    return;
}
}

void Auto_000EF4D0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000EF3F8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000EF840(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xEF88Cu, &func_000EE3A0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfd8))) * 4u)))))));
    acall<uint64_t>(c_, 0xEF8A8u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe5) * 4u)))));
    acall<uint64_t>(c_, 0xEF8BCu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xEF8D0u, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u)))));
    acall<uint64_t>(c_, 0xEF8E4u, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16e) * 4u)))));
    acall<uint64_t>(c_, 0xEF8F8u, &func_001093E4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfe6))) * 4u)));
    dVar6 = ((double)(bits_f(puVar1)));
    uVar3 = ((uint32_t)rd32(((uint32_t)((0xFFFFC074u) + (uint32_t)(((int32_t)(ppuVar4)))))));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfde))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x188) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18b) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x189) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(399) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(400) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x193) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x191) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x192) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x194) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x197) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x195) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x196) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x198) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19b) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x199) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a0) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a6) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1a8) * 4u))), (uint8_t)(((uint8_t)(0))));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfd6))) * 4u))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x6a1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x6a2))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xEF9CCu, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfd7))) * 4u))))))), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe5) * 4u)))));
    acall<uint64_t>(c_, 0xEF9E4u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfd5))) * 4u))))))), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xEF9F4u, &func_00109FB0, (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u)))));
    acall<uint64_t>(c_, 0xEFA04u, &func_00109FB0, (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16e) * 4u)))));
    acall<uint64_t>(c_, 0xEFA14u, &func_00109568, (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    return;
}
}

void Auto_000EFADC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77EC8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(rd32(0x00D77E9Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xEFB10u, &func_00109B5C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    acall<uint64_t>(c_, 0xEFB20u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16e) * 4u)))));
    acall<uint64_t>(c_, 0xEFB30u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u)))));
    acall<uint64_t>(c_, 0xEFB40u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xEFB50u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe5) * 4u)))));
    acall<uint64_t>(c_, 0xEFB60u, &func_000EE330, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xEFB6Cu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000EFC04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77EC8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(rd32(0x00D77E9Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xEFC38u, &func_00109B5C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    acall<uint64_t>(c_, 0xEFC48u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16e) * 4u)))));
    acall<uint64_t>(c_, 0xEFC58u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u)))));
    acall<uint64_t>(c_, 0xEFC68u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xEFC78u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe5) * 4u)))));
    acall<uint64_t>(c_, 0xEFC84u, &func_000EE330, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000EFD1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77EC8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(rd32(0x00D77E9Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xEFD50u, &func_00109B5C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    acall<uint64_t>(c_, 0xEFD60u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16e) * 4u)))));
    acall<uint64_t>(c_, 0xEFD70u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u)))));
    acall<uint64_t>(c_, 0xEFD80u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xEFD90u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe5) * 4u)))));
    acall<uint64_t>(c_, 0xEFD9Cu, &func_000EE330, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000EFE34(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xEFE80u, &func_000EE3A0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfd8))) * 4u)))))));
    acall<uint64_t>(c_, 0xEFE9Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe5) * 4u)))));
    acall<uint64_t>(c_, 0xEFEB0u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xEFEC4u, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u)))));
    acall<uint64_t>(c_, 0xEFED8u, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16e) * 4u)))));
    acall<uint64_t>(c_, 0xEFEECu, &func_001093E4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfe6))) * 4u)));
    dVar6 = ((double)(bits_f(puVar1)));
    uVar3 = ((uint32_t)rd32(((uint32_t)((0xFFFFC074u) + (uint32_t)(((int32_t)(ppuVar4)))))));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfde))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x188) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x184) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18b) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x189) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(399) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(400) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x193) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x191) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x192) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x194) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x197) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x195) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x196) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x198) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19b) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x199) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a0) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a6) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1a8) * 4u))), (uint8_t)(((uint8_t)(0))));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfd6))) * 4u))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x6a1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x6a2))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xEFFC0u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfd7))) * 4u))))))), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe5) * 4u)))));
    acall<uint64_t>(c_, 0xEFFD8u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xfd5))) * 4u))))))), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u)))));
    acall<uint64_t>(c_, 0xEFFE8u, &func_00109FB0, (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u)))));
    acall<uint64_t>(c_, 0xEFFF8u, &func_00109FB0, (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16e) * 4u)))));
    acall<uint64_t>(c_, 0xF0008u, &func_00109568, (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    return;
}
}

void Auto_000F02F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77EE8u)));
    acall<uint64_t>(c_, 0xF030Cu, &func_00390CC0);
    return;
}
}

void Auto_000F0338(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77ED8u)));
    acall<uint64_t>(c_, 0xF0354u, &func_00390CC0);
    return;
}
}


void Auto_000F04F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77EECu)));
    acall<uint64_t>(c_, 0xF0524u, &func_000F2768, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0xF0530u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000F0548(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77EECu)));
    acall<uint64_t>(c_, 0xF056Cu, &func_000F2768, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    return;
}
}

void Auto_000F0580(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77EECu)));
    acall<uint64_t>(c_, 0xF05A4u, &func_000F2768, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    return;
}
}

void Auto_000F0CC8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_000F0AEC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F0CD8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_000F0AEC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F0DC0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F0CE8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F0EA8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F0DD0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F0F58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77F44u)));
    puVar2 = ((uint32_t)((rd32(0x00D77F44u) + 4)));
    wr32(param_1, (uint32_t)(rd32(0x00D77F40u)));
    wr32(puVar1, (uint32_t)(puVar2));
    acall<uint64_t>(c_, 0x0u, &func_000F0F00, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000F0F78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77F44u)));
    puVar2 = ((uint32_t)((rd32(0x00D77F44u) + 4)));
    wr32(param_1, (uint32_t)(rd32(0x00D77F40u)));
    wr32(puVar1, (uint32_t)(puVar2));
    acall<uint64_t>(c_, 0x0u, &func_000F0F00, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}









void Auto_000F19A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77F50u)));
    acall<uint64_t>(c_, 0xF19BCu, &func_00390CC0);
    return;
}
}

void Auto_000F19E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77F40u)));
    acall<uint64_t>(c_, 0xF1A04u, &func_00390CC0);
    return;
}
}

void Auto_000F25F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F24F4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F2608()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F24F4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F2738(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77FB0u)));
    acall<uint64_t>(c_, 0xF2754u, &func_00390CC0);
    return;
}
}

void Auto_000F2B18()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F2A40, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F2C00()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F2B28, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F2D10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77FECu)));
    acall<uint64_t>(c_, 0xF2D3Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u)))));
    acall<uint64_t>(c_, 0xF2D48u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_000F2D98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77FECu)));
    acall<uint64_t>(c_, 0xF2DBCu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u)))));
    return;
}
}

void Auto_000F2EC0(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint64_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    uVar3 = ZEXT48(0x00D7BE28u);
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0xfc))))) != 0))
    {
        acall<uint64_t>(c_, 0xF2F68u, &func_000F2C44, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((-(((int32_t)rd32(((uint32_t)((param_2 + 0xfc)))))))));
    }
    iVar4 = ((int32_t)(uVar3));
    uVar5 = ((uint64_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0xf8)))))));
    if ((((((uint8_t)rd8(((uint32_t)((param_2 + 0xf8))))) != 0) && (0 < ((int32_t)rd32(((uint32_t)((param_2 + 4))))))) && (wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x20))))))), (0 < ((int32_t)rd32(((uint32_t)((param_2 + 0x28)))))))))
    {
        if ((((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) < 1))
        {
            acall<uint64_t>(c_, 0xF3024u, &func_000F2C44, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_2 + 4)))))));
            uVar5 = ((uint64_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0xf8)))))));
        }
        else
        {
            iVar6 = 0;
            do
            {
                iVar6 = (iVar6 + 1);
                acall<uint64_t>(c_, 0xF2F58u, &func_000F2C88, (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(0xffffffffffffffffull));
                acall<uint64_t>(c_, 0xF3034u, &func_000F2C44, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
                iVar4 = ((int32_t)(uVar3));
                if ((((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) < 1))
                {
                    break;
                }
            }
            while ((iVar6 < ((int32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
            uVar5 = ((uint64_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0xf8)))))));
        }
    }
    uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10))))))) >> 0x1f)));
    wr32(((uint32_t)((param_2 + 0x40))), (uint32_t)((((((uint32_t)((((-(uVar5)) & 0xffffffffu) >> 0x1e))) & 2) | ((uint32_t)((((((uVar3 ^ ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))) - uVar3) - 1) & 0xffffffffu) >> 0x1f)))) | ((uint32_t)rd32(((uint32_t)((param_2 + 0x40))))))));
    acall<uint64_t>(c_, 0xF2FBCu, &func_0012B2C8, (uint64_t)(uint32_t)((param_2 + 0x2c)), (int64_t)(int32_t)(0));
    fVar1 = ((float)((((double)(rdf(((uint32_t)((param_2 + 0x24)))))) - param_1)));
    fVar2 = rdf(((uint32_t)((iVar4 + (-(0x3e40))))));
    wrf(((uint32_t)((param_2 + 0x24))), (float)(fVar1));
    if ((fVar1 <= fVar2))
    {
        wrf(((uint32_t)((param_2 + 0x24))), (float)(fVar2));
    }
    wr8(((uint32_t)((param_2 + 0xf8))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_2 + 0xfc))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000F3114()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F303C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F3194(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7800Cu)));
    acall<uint64_t>(c_, 0xF31B0u, &func_00390CC0);
    return;
}
}



void Auto_000F32B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78014u)));
    acall<uint64_t>(c_, 0xF32E4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_000F31D0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000F352C(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pfVar1 = 0;
    float fVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint64_t uVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = ((uint64_t)(4));
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x150))))) != '\0'))
    {
        wr32(((uint32_t)((param_2 + 0x140))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x130)))))));
        wr32(((uint32_t)((param_2 + 0x144))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x134)))))));
        wr32(((uint32_t)((param_2 + 0x148))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x138)))))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x151))))) == '\0'))
    {
        uVar4 = ((uint64_t)(1));
        if ((((int8_t)rd8(((uint32_t)((param_2 + 0x150))))) == '\0'))
        {
            uVar4 = ((uint64_t)(2));
        }
    }
    acall<uint64_t>(c_, 0xF35C4u, &func_00110420, (uint64_t)(uint32_t)((param_2 + 0x30)), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(uVar4));
    acall<uint64_t>(c_, 0xF35D8u, &func_00110448, (double)(((double)(((float)((param_1 * ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xf82))) * 4u)))))))))))), (uint64_t)(uint32_t)((param_2 + 0x30)));
    fVar2 = rdf(((uint32_t)((param_2 + 0x11c))));
    pfVar1 = ((uint32_t)((param_2 + 0x20)));
    wrf(pfVar1, (float)((rdf(pfVar1) + (rdf(((uint32_t)((param_2 + 0x140)))) * fVar2))));
    wrf(((uint32_t)((param_2 + 0x28))), (float)(((fVar2 * rdf(((uint32_t)((param_2 + 0x148))))) + rdf(((uint32_t)((param_2 + 0x28)))))));
    wrf(((uint32_t)((param_2 + 0x24))), (float)((rdf(((uint32_t)((param_2 + 0x24)))) + (fVar2 * rdf(((uint32_t)((param_2 + 0x144))))))));
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x151))))) != '\0'))
    {
        wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(((uint32_t)(0))));
        wrf(pfVar1, (float)(((float)(0.0))));
        wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)(((uint32_t)(0))));
    }
    wr8(((uint32_t)((param_2 + 0x151))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2 + 0x150))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_000F3768()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F3690, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F37E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78048u)));
    acall<uint64_t>(c_, 0xF3820u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0xF382Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0xF3838u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000F3854(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78048u)));
    acall<uint64_t>(c_, 0xF3884u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0xF3890u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_000F38A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78048u)));
    acall<uint64_t>(c_, 0xF38D8u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0xF38E4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}



void Auto_000F4004()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F3F2C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F4300(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78074u)));
    acall<uint64_t>(c_, 0x0u, &func_000F41F0);
    return;
}
}

void Auto_000F4310(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78074u)));
    acall<uint64_t>(c_, 0x0u, &func_000F41F0);
    return;
}
}

void Auto_000F4E24()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F4D4C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_000F52C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0xF52E4u, &func_000F5134);
    iVar2 = (param_1 + (iVar1 * 0x10));
    if ((iVar1 != (-(1))))
    {
        wr32(((uint32_t)((iVar2 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (-(1)))));
    }
    return ((uint8_t)((iVar1 != (-(1)))));
}
}

void Auto_000F56B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D780B0u)));
    acall<uint64_t>(c_, 0xF56D4u, &func_00390CC0);
    return;
}
}

void Auto_000F57D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F5700, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F586C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x1f0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1f0))))) | 4)));
    acall<uint64_t>(c_, 0xF5894u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_000F58A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D780DCu)));
    acall<uint64_t>(c_, 0xF58E0u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0xF58ECu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0xF58F8u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000F5914(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D780DCu)));
    acall<uint64_t>(c_, 0xF5944u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0xF5950u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_000F5968(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D780DCu)));
    acall<uint64_t>(c_, 0xF5998u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0xF59A4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_000F5F78(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x1f0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1f0))))) | 1)));
    wr32(((uint32_t)((param_1 + 0x240))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x244))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x248))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x24c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}
}

void Auto_000F6BA4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F6ACC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_000F6C08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0xF6C20u, &func_000FE778, (double)(((double)(rdf(((uint32_t)((param_1 + 0xdc))))))), (double)(((double)(rdf(0x00D7810Cu)))));
    return uVar1;
}
}

void Auto_000F7018(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78110u)));
    acall<uint64_t>(c_, 0xF7044u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0xF7050u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000F7068(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78110u)));
    acall<uint64_t>(c_, 0xF708Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_000F70A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78110u)));
    acall<uint64_t>(c_, 0xF70C4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}


void Auto_000F77F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t ppuVar5 = 0;
    ppuVar5 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78110u)));
    acall<uint64_t>(c_, 0xF7870u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xF78B4u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xf47))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xf44))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xf45))) * 4u)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xda))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xd9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x41) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x47) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x45) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x46) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x49) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x54) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xf42))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xf43))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x55) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5d) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(99) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x61) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x62) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x65) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6b) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x69) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x68) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6d) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6e) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x70) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x73) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x72) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x71) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    acall<uint64_t>(c_, 0xF79DCu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)))));
    acall<uint64_t>(c_, 0xF79ECu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x84) * 4u)))));
    acall<uint64_t>(c_, 0xF79FCu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x94) * 4u)))));
    acall<uint64_t>(c_, 0xF7A0Cu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa4) * 4u)))));
    acall<uint64_t>(c_, 0xF7A1Cu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb4) * 4u)))));
    acall<uint64_t>(c_, 0xF7A2Cu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc4) * 4u)))));
    return;
}
}

void Auto_000F7B78()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F7AA0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F804C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x37a))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0xF8070u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x380)));
    return;
}
}

void Auto_000F8084(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xF80B4u, &func_0010276C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0xe0)), (int64_t)(int32_t)(((param_3 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x120))))))));
    return;
}
}

void Auto_000F8150(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x120))))) != 0))
    {
        acall<uint64_t>(c_, 0xF8178u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x120)))))));
        wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_000F8198(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78144u)));
    acall<uint64_t>(c_, 0xF81C8u, &func_000F8150, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xF81D0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0xF81DCu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000F81F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78144u)));
    acall<uint64_t>(c_, 0xF8224u, &func_000F8150, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xF822Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_000F8244(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78144u)));
    acall<uint64_t>(c_, 0xF8270u, &func_000F8150, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xF8278u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_000F85AC(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xF85D8u, &func_000F8150);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xf33))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x128))), (uint32_t)(((int32_t)(param_2))));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0xF85F0u, &func_00391564, (uint64_t)(uint64_t)(((param_2 & 0xfffffff) << 4)), (int64_t)(int32_t)(0x86), (uint64_t)(uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(uVar3));
    return;
}
}



void Auto_000F91D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F9100, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F9204(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xF9224u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x770)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    return;
}
}

void Auto_000F9238(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xF925Cu, &func_0012A33C, (uint64_t)(uint32_t)((param_1 + 0xa70)));
    acall<uint64_t>(c_, 0xF9268u, &func_0012A33C, (uint64_t)(uint32_t)((param_1 + 0xb00)));
    return;
}
}

void Auto_000F9280(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7818Cu)));
    acall<uint64_t>(c_, 0xF92ACu, &func_000F9238, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xF92B8u, &func_0012AC14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c0) * 4u)))));
    acall<uint64_t>(c_, 0xF92C8u, &func_0012AC14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29c) * 4u)))));
    acall<uint64_t>(c_, 0xF92D8u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x25a) * 4u)))));
    acall<uint64_t>(c_, 0xF92E8u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x21b) * 4u)))));
    acall<uint64_t>(c_, 0xF92F8u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1dc) * 4u)))));
    acall<uint64_t>(c_, 0xF9308u, &func_000ED810, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x38) * 4u)))));
    acall<uint64_t>(c_, 0xF9318u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0xF9324u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000F93F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7818Cu)));
    acall<uint64_t>(c_, 0xF941Cu, &func_000F9238, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xF9428u, &func_0012AC14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c0) * 4u)))));
    acall<uint64_t>(c_, 0xF9438u, &func_0012AC14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29c) * 4u)))));
    acall<uint64_t>(c_, 0xF9448u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x25a) * 4u)))));
    acall<uint64_t>(c_, 0xF9458u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x21b) * 4u)))));
    acall<uint64_t>(c_, 0xF9468u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1dc) * 4u)))));
    acall<uint64_t>(c_, 0xF9478u, &func_000ED810, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x38) * 4u)))));
    acall<uint64_t>(c_, 0xF9488u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_000F9554(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7818Cu)));
    acall<uint64_t>(c_, 0xF9580u, &func_000F9238, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xF958Cu, &func_0012AC14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c0) * 4u)))));
    acall<uint64_t>(c_, 0xF959Cu, &func_0012AC14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29c) * 4u)))));
    acall<uint64_t>(c_, 0xF95ACu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x25a) * 4u)))));
    acall<uint64_t>(c_, 0xF95BCu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x21b) * 4u)))));
    acall<uint64_t>(c_, 0xF95CCu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1dc) * 4u)))));
    acall<uint64_t>(c_, 0xF95DCu, &func_000ED810, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x38) * 4u)))));
    acall<uint64_t>(c_, 0xF95ECu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_000F96FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    ppuVar6 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7818Cu)));
    acall<uint64_t>(c_, 0xF975Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0xF9770u, &func_000EDA90, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x38) * 4u)))));
    acall<uint64_t>(c_, 0xF9784u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1dc) * 4u)))));
    acall<uint64_t>(c_, 0xF9798u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x21b) * 4u)))));
    acall<uint64_t>(c_, 0xF97ACu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x25a) * 4u)))));
    acall<uint64_t>(c_, 0xF97C0u, &func_0012AEAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29c) * 4u)))));
    acall<uint64_t>(c_, 0xF97D4u, &func_0012AEAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xF97F4u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf22))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf25))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf23))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf21))) * 4u)));
    puVar5 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf24))) * 4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x299) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e8) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e9) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2eb) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2ea) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x154) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x155) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x156) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x157) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x158) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x159) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15b) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xF98A4u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2ec) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf20))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2fc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2ff) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2fd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2fe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x303) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x302) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x300) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x301) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint64_t Auto_000F99A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    dVar4 = ((double)(rdf(0x00D781B0u)));
    dVar5 = ((double)(rdf(0x00D781ACu)));
    acall<uint32_t>(c_, 0xF99E8u, &func_0012B170, (double)(dVar5), (double)(dVar4), (uint64_t)(uint32_t)((param_1 + 0xa70)));
    wr32(((uint32_t)((param_1 + 0xab4))), (uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xf1d))) * 4u)))));
    wr32(((uint32_t)((param_1 + 0xab0))), (uint32_t)(((uint32_t)(0))));
    acall<uint32_t>(c_, 0xF9A08u, &func_0012B170, (double)(dVar5), (double)(dVar4), (uint64_t)(uint32_t)((param_1 + 0xb00)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xf1b))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xf1c))) * 4u)));
    wr32(((uint32_t)((param_1 + 0xb44))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb20))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0xb40))), (uint32_t)(puVar2));
    return ((uint64_t)(1));
}
}

void Auto_000F9C1C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000F9B44, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000F9C2C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    ppuVar6 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7818Cu)));
    acall<uint64_t>(c_, 0xF9C8Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0xF9CA0u, &func_000EDA90, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x38) * 4u)))));
    acall<uint64_t>(c_, 0xF9CB4u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1dc) * 4u)))));
    acall<uint64_t>(c_, 0xF9CC8u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x21b) * 4u)))));
    acall<uint64_t>(c_, 0xF9CDCu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x25a) * 4u)))));
    acall<uint64_t>(c_, 0xF9CF0u, &func_0012AEAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29c) * 4u)))));
    acall<uint64_t>(c_, 0xF9D04u, &func_0012AEAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xF9D24u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf22))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf25))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf23))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf21))) * 4u)));
    puVar5 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf24))) * 4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x299) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e8) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e9) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2eb) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2ea) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x154) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x155) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x156) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x157) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x158) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x159) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15b) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xF9DD4u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2ec) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xf20))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2fc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2ff) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2fd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2fe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x303) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x302) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x300) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x301) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(000CDBA4, Auto_000CDBA4, DECOMP_CALLS)
DECOMP_EXPORT(000CDC10, Auto_000CDC10, DECOMP_CALLS)
DECOMP_EXPORT(000CDF5C, Auto_000CDF5C, DECOMP_CALLS)
DECOMP_EXPORT(000CE544, Auto_000CE544, DECOMP_CALLS)
DECOMP_EXPORT(000CEC0C, Auto_000CEC0C, DECOMP_CALLS)
DECOMP_EXPORT(000CEEFC, Auto_000CEEFC, DECOMP_CALLS)
DECOMP_EXPORT(000D5CA8, Auto_000D5CA8, DECOMP_CALLS)
DECOMP_EXPORT(000D5CD8, Auto_000D5CD8, DECOMP_CALLS)
DECOMP_EXPORT(000D5D98, Auto_000D5D98, DECOMP_CALLS)
DECOMP_EXPORT(000D5DEC, Auto_000D5DEC, DECOMP_CALLS)
DECOMP_EXPORT(000D5E68, Auto_000D5E68, DECOMP_CALLS)
DECOMP_EXPORT(000D5EF0, Auto_000D5EF0, DECOMP_CALLS)
DECOMP_EXPORT(000D60F0, Auto_000D60F0, DECOMP_CALLS)
DECOMP_EXPORT(000D61D8, Auto_000D61D8, DECOMP_CALLS)
DECOMP_EXPORT(000D62C0, Auto_000D62C0, DECOMP_CALLS)
DECOMP_EXPORT(000D62D0, Auto_000D62D0, DECOMP_CALLS)
DECOMP_EXPORT(000D6B2C, Auto_000D6B2C, DECOMP_CALLS)
DECOMP_EXPORT(000D6CF8, Auto_000D6CF8, DECOMP_CALLS)
DECOMP_EXPORT(000D6D08, Auto_000D6D08, DECOMP_CALLS)
DECOMP_EXPORT(000D7358, Auto_000D7358, DECOMP_CALLS)
DECOMP_EXPORT(000D7390, Auto_000D7390, DECOMP_CALLS)
DECOMP_EXPORT(000D8D64, Auto_000D8D64, DECOMP_CALLS)
DECOMP_EXPORT(000D9C18, Auto_000D9C18, DECOMP_CALLS)
DECOMP_EXPORT(000D9D00, Auto_000D9D00, DECOMP_CALLS)
DECOMP_EXPORT(000DA010, Auto_000DA010, DECOMP_CALLS)
DECOMP_EXPORT(000DA020, Auto_000DA020, DECOMP_CALLS)
DECOMP_EXPORT(000DABF8, Auto_000DABF8, DECOMP_CALLS)
DECOMP_EXPORT(000DB09C, Auto_000DB09C, DECOMP_CALLS)
DECOMP_EXPORT(000DBE6C, Auto_000DBE6C, DECOMP_CALLS)
DECOMP_EXPORT(000DDA44, Auto_000DDA44, DECOMP_CALLS)
DECOMP_EXPORT(000DE0E0, Auto_000DE0E0, DECOMP_CALLS)
DECOMP_EXPORT(000DE768, Auto_000DE768, DECOMP_CALLS)
DECOMP_EXPORT(000DF1F4, Auto_000DF1F4, DECOMP_CALLS)
DECOMP_EXPORT(000DF4A0, Auto_000DF4A0, DECOMP_CALLS)
DECOMP_EXPORT(000DF66C, Auto_000DF66C, DECOMP_CALLS)
DECOMP_EXPORT(000DFB20, Auto_000DFB20, DECOMP_CALLS)
DECOMP_EXPORT(000E00C4, Auto_000E00C4, DECOMP_CALLS)
DECOMP_EXPORT(000E0260, Auto_000E0260, DECOMP_CALLS)
DECOMP_EXPORT(000E07C8, Auto_000E07C8, DECOMP_CALLS)
DECOMP_EXPORT(000E0B24, Auto_000E0B24, DECOMP_CALLS)
DECOMP_EXPORT(000E0E94, Auto_000E0E94, DECOMP_CALLS)
DECOMP_EXPORT(000E1824, Auto_000E1824, DECOMP_CALLS)
DECOMP_EXPORT(000E283C, Auto_000E283C, DECOMP_CALLS)
DECOMP_EXPORT(000E3EFC, Auto_000E3EFC, DECOMP_CALLS)
DECOMP_EXPORT(000E4174, Auto_000E4174, DECOMP_CALLS)
DECOMP_EXPORT(000E4190, Auto_000E4190, DECOMP_CALLS)
DECOMP_EXPORT(000E569C, Auto_000E569C, DECOMP_CALLS)
DECOMP_EXPORT(000E588C, Auto_000E588C, DECOMP_CALLS)
DECOMP_EXPORT(000E5B4C, Auto_000E5B4C, DECOMP_CALLS)
DECOMP_EXPORT(000E6E84, Auto_000E6E84, DECOMP_CALLS)
DECOMP_EXPORT(000E6E94, Auto_000E6E94, DECOMP_CALLS)
DECOMP_EXPORT(000E6FA8, Auto_000E6FA8, DECOMP_CALLS)
DECOMP_EXPORT(000E6FB8, Auto_000E6FB8, DECOMP_CALLS)
DECOMP_EXPORT(000E7020, Auto_000E7020, DECOMP_CALLS)
DECOMP_EXPORT(000E70BC, Auto_000E70BC, DECOMP_CALLS)
DECOMP_EXPORT(000E71DC, Auto_000E71DC, DECOMP_CALLS)
DECOMP_EXPORT(000E7514, Auto_000E7514, DECOMP_CALLS)
DECOMP_EXPORT(000E76E0, Auto_000E76E0, DECOMP_CALLS)
DECOMP_EXPORT(000E7728, Auto_000E7728, DECOMP_CALLS)
DECOMP_EXPORT(000E7CA8, Auto_000E7CA8, DECOMP_CALLS)
DECOMP_EXPORT(000E7D48, Auto_000E7D48, DECOMP_CALLS)
DECOMP_EXPORT(000E7DD4, Auto_000E7DD4, DECOMP_CALLS)
DECOMP_EXPORT(000E7E60, Auto_000E7E60, DECOMP_CALLS)
DECOMP_EXPORT(000E7F00, Auto_000E7F00, DECOMP_CALLS)
DECOMP_EXPORT(000E7F8C, Auto_000E7F8C, DECOMP_CALLS)
DECOMP_EXPORT(000E8018, Auto_000E8018, DECOMP_CALLS)
DECOMP_EXPORT(000E81A8, Auto_000E81A8, DECOMP_CALLS)
DECOMP_EXPORT(000E81DC, Auto_000E81DC, DECOMP_CALLS)
DECOMP_EXPORT(000E8210, Auto_000E8210, DECOMP_CALLS)
DECOMP_EXPORT(000E8244, Auto_000E8244, DECOMP_CALLS)
DECOMP_EXPORT(000E8274, Auto_000E8274, DECOMP_CALLS)
DECOMP_EXPORT(000E82A4, Auto_000E82A4, DECOMP_CALLS)
DECOMP_EXPORT(000E82D4, Auto_000E82D4, DECOMP_CALLS)
DECOMP_EXPORT(000E83AC, Auto_000E83AC, DECOMP_CALLS)
DECOMP_EXPORT(000E849C, Auto_000E849C, DECOMP_CALLS)
DECOMP_EXPORT(000E8578, Auto_000E8578, DECOMP_CALLS)
DECOMP_EXPORT(000E8654, Auto_000E8654, DECOMP_CALLS)
DECOMP_EXPORT(000E8744, Auto_000E8744, DECOMP_CALLS)
DECOMP_EXPORT(000E8820, Auto_000E8820, DECOMP_CALLS)
DECOMP_EXPORT(000E88FC, Auto_000E88FC, DECOMP_CALLS)
DECOMP_EXPORT(000E8A14, Auto_000E8A14, DECOMP_CALLS)
DECOMP_EXPORT(000E8B18, Auto_000E8B18, DECOMP_CALLS)
DECOMP_EXPORT(000E8C1C, Auto_000E8C1C, DECOMP_CALLS)
DECOMP_EXPORT(000E8CBC, Auto_000E8CBC, DECOMP_CALLS)
DECOMP_EXPORT(000E8D48, Auto_000E8D48, DECOMP_CALLS)
DECOMP_EXPORT(000E8DD4, Auto_000E8DD4, DECOMP_CALLS)
DECOMP_EXPORT(000E8F0C, Auto_000E8F0C, DECOMP_CALLS)
DECOMP_EXPORT(000E90F8, Auto_000E90F8, DECOMP_CALLS)
DECOMP_EXPORT(000E9534, Auto_000E9534, DECOMP_CALLS)
DECOMP_EXPORT(000E96CC, Auto_000E96CC, DECOMP_CALLS)
DECOMP_EXPORT(000E9864, Auto_000E9864, DECOMP_CALLS)
DECOMP_EXPORT(000E996C, Auto_000E996C, DECOMP_CALLS)
DECOMP_EXPORT(000E9C04, Auto_000E9C04, DECOMP_CALLS)
DECOMP_EXPORT(000E9E78, Auto_000E9E78, DECOMP_CALLS)
DECOMP_EXPORT(000E9F80, Auto_000E9F80, DECOMP_CALLS)
DECOMP_EXPORT(000EA214, Auto_000EA214, DECOMP_CALLS)
DECOMP_EXPORT(000EB40C, Auto_000EB40C, DECOMP_CALLS)
DECOMP_EXPORT(000EB738, Auto_000EB738, DECOMP_CALLS)
DECOMP_EXPORT(000EB788, Auto_000EB788, DECOMP_CALLS)
DECOMP_EXPORT(000EB7C0, Auto_000EB7C0, DECOMP_CALLS)
DECOMP_EXPORT(000EB890, Auto_000EB890, DECOMP_CALLS)
DECOMP_EXPORT(000EBA00, Auto_000EBA00, DECOMP_CALLS)
DECOMP_EXPORT(000EBA10, Auto_000EBA10, DECOMP_CALLS)
DECOMP_EXPORT(000EBA58, Auto_000EBA58, DECOMP_CALLS)
DECOMP_EXPORT(000EBACC, Auto_000EBACC, DECOMP_CALLS)
DECOMP_EXPORT(000EBC18, Auto_000EBC18, DECOMP_CALLS)
DECOMP_EXPORT(000EC0B4, Auto_000EC0B4, DECOMP_CALLS)
DECOMP_EXPORT(000EC170, Auto_000EC170, DECOMP_CALLS)
DECOMP_EXPORT(000EC378, Auto_000EC378, DECOMP_CALLS)
DECOMP_EXPORT(000EC670, Auto_000EC670, DECOMP_CALLS)
DECOMP_EXPORT(000EC6A0, Auto_000EC6A0, DECOMP_CALLS)
DECOMP_EXPORT(000ECC20, Auto_000ECC20, DECOMP_CALLS)
DECOMP_EXPORT(000ECC30, Auto_000ECC30, DECOMP_CALLS)
DECOMP_EXPORT(000ECD50, Auto_000ECD50, DECOMP_CALLS)
DECOMP_EXPORT(000ED08C, Auto_000ED08C, DECOMP_CALLS)
DECOMP_EXPORT(000ED290, Auto_000ED290, DECOMP_CALLS)
DECOMP_EXPORT(000ED6C0, Auto_000ED6C0, DECOMP_CALLS)
DECOMP_EXPORT(000ED810, Auto_000ED810, DECOMP_CALLS)
DECOMP_EXPORT(000ED950, Auto_000ED950, DECOMP_CALLS)
DECOMP_EXPORT(000EE3A0, Auto_000EE3A0, DECOMP_CALLS)
DECOMP_EXPORT(000EE594, Auto_000EE594, DECOMP_CALLS)
DECOMP_EXPORT(000EEF8C, Auto_000EEF8C, DECOMP_CALLS)
DECOMP_EXPORT(000EF140, Auto_000EF140, DECOMP_CALLS)
DECOMP_EXPORT(000EF4D0, Auto_000EF4D0, DECOMP_CALLS)
DECOMP_EXPORT(000EF840, Auto_000EF840, DECOMP_CALLS)
DECOMP_EXPORT(000EFADC, Auto_000EFADC, DECOMP_CALLS)
DECOMP_EXPORT(000EFC04, Auto_000EFC04, DECOMP_CALLS)
DECOMP_EXPORT(000EFD1C, Auto_000EFD1C, DECOMP_CALLS)
DECOMP_EXPORT(000EFE34, Auto_000EFE34, DECOMP_CALLS)
DECOMP_EXPORT(000F02F0, Auto_000F02F0, DECOMP_CALLS)
DECOMP_EXPORT(000F0338, Auto_000F0338, DECOMP_CALLS)
DECOMP_EXPORT(000F04F8, Auto_000F04F8, DECOMP_CALLS)
DECOMP_EXPORT(000F0548, Auto_000F0548, DECOMP_CALLS)
DECOMP_EXPORT(000F0580, Auto_000F0580, DECOMP_CALLS)
DECOMP_EXPORT(000F0CC8, Auto_000F0CC8, DECOMP_CALLS)
DECOMP_EXPORT(000F0CD8, Auto_000F0CD8, DECOMP_CALLS)
DECOMP_EXPORT(000F0DC0, Auto_000F0DC0, DECOMP_CALLS)
DECOMP_EXPORT(000F0EA8, Auto_000F0EA8, DECOMP_CALLS)
DECOMP_EXPORT(000F0F58, Auto_000F0F58, DECOMP_CALLS)
DECOMP_EXPORT(000F0F78, Auto_000F0F78, DECOMP_CALLS)
DECOMP_EXPORT(000F19A0, Auto_000F19A0, DECOMP_CALLS)
DECOMP_EXPORT(000F19E8, Auto_000F19E8, DECOMP_CALLS)
DECOMP_EXPORT(000F25F8, Auto_000F25F8, DECOMP_CALLS)
DECOMP_EXPORT(000F2608, Auto_000F2608, DECOMP_CALLS)
DECOMP_EXPORT(000F2738, Auto_000F2738, DECOMP_CALLS)
DECOMP_EXPORT(000F2B18, Auto_000F2B18, DECOMP_CALLS)
DECOMP_EXPORT(000F2C00, Auto_000F2C00, DECOMP_CALLS)
DECOMP_EXPORT(000F2D10, Auto_000F2D10, DECOMP_CALLS)
DECOMP_EXPORT(000F2D98, Auto_000F2D98, DECOMP_CALLS)
DECOMP_EXPORT(000F2EC0, Auto_000F2EC0, DECOMP_CALLS)
DECOMP_EXPORT(000F3114, Auto_000F3114, DECOMP_CALLS)
DECOMP_EXPORT(000F3194, Auto_000F3194, DECOMP_CALLS)
DECOMP_EXPORT(000F32B8, Auto_000F32B8, DECOMP_CALLS)
DECOMP_EXPORT(000F352C, Auto_000F352C, DECOMP_CALLS)
DECOMP_EXPORT(000F3768, Auto_000F3768, DECOMP_CALLS)
DECOMP_EXPORT(000F37E8, Auto_000F37E8, DECOMP_CALLS)
DECOMP_EXPORT(000F3854, Auto_000F3854, DECOMP_CALLS)
DECOMP_EXPORT(000F38A8, Auto_000F38A8, DECOMP_CALLS)
DECOMP_EXPORT(000F4004, Auto_000F4004, DECOMP_CALLS)
DECOMP_EXPORT(000F4300, Auto_000F4300, DECOMP_CALLS)
DECOMP_EXPORT(000F4310, Auto_000F4310, DECOMP_CALLS)
DECOMP_EXPORT(000F4E24, Auto_000F4E24, DECOMP_CALLS)
DECOMP_EXPORT(000F52C8, Auto_000F52C8, DECOMP_CALLS)
DECOMP_EXPORT(000F56B8, Auto_000F56B8, DECOMP_CALLS)
DECOMP_EXPORT(000F57D8, Auto_000F57D8, DECOMP_CALLS)
DECOMP_EXPORT(000F586C, Auto_000F586C, DECOMP_CALLS)
DECOMP_EXPORT(000F58A8, Auto_000F58A8, DECOMP_CALLS)
DECOMP_EXPORT(000F5914, Auto_000F5914, DECOMP_CALLS)
DECOMP_EXPORT(000F5968, Auto_000F5968, DECOMP_CALLS)
DECOMP_EXPORT(000F5F78, Auto_000F5F78, DECOMP_CALLS)
DECOMP_EXPORT(000F6BA4, Auto_000F6BA4, DECOMP_CALLS)
DECOMP_EXPORT(000F6C08, Auto_000F6C08, DECOMP_CALLS)
DECOMP_EXPORT(000F7018, Auto_000F7018, DECOMP_CALLS)
DECOMP_EXPORT(000F7068, Auto_000F7068, DECOMP_CALLS)
DECOMP_EXPORT(000F70A0, Auto_000F70A0, DECOMP_CALLS)
DECOMP_EXPORT(000F77F8, Auto_000F77F8, DECOMP_CALLS)
DECOMP_EXPORT(000F7B78, Auto_000F7B78, DECOMP_CALLS)
DECOMP_EXPORT(000F804C, Auto_000F804C, DECOMP_CALLS)
DECOMP_EXPORT(000F8084, Auto_000F8084, DECOMP_CALLS)
DECOMP_EXPORT(000F8150, Auto_000F8150, DECOMP_CALLS)
DECOMP_EXPORT(000F8198, Auto_000F8198, DECOMP_CALLS)
DECOMP_EXPORT(000F81F8, Auto_000F81F8, DECOMP_CALLS)
DECOMP_EXPORT(000F8244, Auto_000F8244, DECOMP_CALLS)
DECOMP_EXPORT(000F85AC, Auto_000F85AC, DECOMP_CALLS)
DECOMP_EXPORT(000F91D8, Auto_000F91D8, DECOMP_CALLS)
DECOMP_EXPORT(000F9204, Auto_000F9204, DECOMP_CALLS)
DECOMP_EXPORT(000F9238, Auto_000F9238, DECOMP_CALLS)
DECOMP_EXPORT(000F9280, Auto_000F9280, DECOMP_CALLS)
DECOMP_EXPORT(000F93F0, Auto_000F93F0, DECOMP_CALLS)
DECOMP_EXPORT(000F9554, Auto_000F9554, DECOMP_CALLS)
DECOMP_EXPORT(000F96FC, Auto_000F96FC, DECOMP_CALLS)
DECOMP_EXPORT(000F99A4, Auto_000F99A4, DECOMP_CALLS)
DECOMP_EXPORT(000F9C1C, Auto_000F9C1C, DECOMP_CALLS)
DECOMP_EXPORT(000F9C2C, Auto_000F9C2C, DECOMP_CALLS)

// calls_000F9ED4.cpp -- functions 0x000F9ED4-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_000F9ED4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xb90))))) & 1) == 0))
    {
        uVar1 = ((uint64_t)(2));
    }
    acall<uint64_t>(c_, 0xF9F24u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x86c)), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(uVar1));
    uVar1 = ((uint64_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xb90))))) & 2) == 0))
    {
        uVar1 = ((uint64_t)(2));
    }
    acall<uint64_t>(c_, 0xF9F5Cu, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x968)), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(uVar1));
    return;
}
}

void Auto_000FA054(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    dVar1 = ((double)(rdf(0x00D781ECu)));
    dVar2 = ((double)(rdf(0x00D781E8u)));
    dVar3 = ((double)(rdf(0x00D781E4u)));
    acall<uint64_t>(c_, 0xFA0A8u, &func_001108BC, (double)(dVar3), (double)(dVar2), (double)(dVar1), (int64_t)(int32_t)((param_1 + 0x86c)));
    acall<uint64_t>(c_, 0xFA0C0u, &func_001108BC, (double)(dVar3), (double)(dVar2), (double)(dVar1), (int64_t)(int32_t)((param_1 + 0x968)));
    acall<uint64_t>(c_, 0xFA0D4u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x86c)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    acall<uint64_t>(c_, 0xFA0E8u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x968)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    return;
}
}

void Auto_000FA110(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    dVar3 = ((double)(rdf(0x00D781F4u)));
    dVar2 = ((double)(rdf(0x00D781F0u)));
    dVar1 = ((double)(rdf(0x00D781E0u)));
    wr8(((uint32_t)((param_1 + 0xa64))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0xFA144u, &func_001108BC, (double)(dVar1), (double)(dVar2), (double)(dVar3), (int64_t)(int32_t)((param_1 + 0x770)));
    acall<uint64_t>(c_, 0xFA158u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x770)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    return;
}
}

uint32_t Auto_000FAA7C(double param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    iVar2 = acall<int32_t>(c_, 0xFAAC8u, &func_000FA9E0, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    if ((iVar2 < 0))
    {
        iVar2 = 0;
        lVar5 = ((int64_t)(0x20));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))));
        puVar3 = ((uint32_t)((param_2 + 0x58)));
        while (1)
        {
            if (((uVar1 & 1) == 0))
            {
                iVar4 = ((param_2 + iVar2) + 0x20);
                wrf(((uint32_t)(((param_2 + iVar2) + 0x30))), (float)(((float)(param_1))));
                wr32(((uint32_t)(((param_2 + iVar2) + 0x20))), (uint32_t)(param_3));
                wr32(((uint32_t)((iVar4 + 4))), (uint32_t)(param_4));
                wr32(((uint32_t)((iVar4 + 8))), (uint32_t)((uVar1 | 1)));
                wr32(((uint32_t)((iVar4 + 0xc))), (uint32_t)(((uint32_t)(0))));
                wr32(((uint32_t)(((param_2 + iVar2) + 0x10))), (uint32_t)(((uint32_t)rd32(param_5))));
                wr32(((uint32_t)(((param_2 + iVar2) + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(1) * 4u))))));
                wr32(((uint32_t)(((param_2 + iVar2) + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(2) * 4u))))));
                wr32(((uint32_t)(((param_2 + iVar2) + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_5) + (uint32_t)(3) * 4u))))));
                wr32(((uint32_t)((param_2 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 1)));
                return ((uint32_t)(1));
            }
            iVar2 = (iVar2 + 0x30);
            lVar5 = (lVar5 + (-(1)));
            if ((lVar5 == 0))
            {
                break;
            }
            uVar1 = ((uint32_t)rd32(puVar3));
            puVar3 = ((uint32_t)((puVar3) + (uint32_t)((0xc) * 4u)));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_000FACD8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = ((uint32_t)(acall<int32_t>(c_, 0xFACF4u, &func_000FA9E0)));
    iVar2 = ((int32_t)(((uVar4 * 0x40) + ((uVar4 & 0xfffffff) * (-(0x10))))));
    iVar5 = ((param_1 + iVar2) + 0x20);
    if ((uVar4 != 0xffffffffu))
    {
        puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xf09))) * 4u)));
        wr32(((uint32_t)(((param_1 + iVar2) + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar5 + 4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar2) + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar2) + 0x20))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar2) + 0x18))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar5 + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar2) + 0x1c))), (uint32_t)(puVar1));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + (-(1)))));
    }
    return ((uint8_t)((uVar4 != 0xffffffffu)));
}
}

uint32_t Auto_000FAE14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0xFAE24u, &func_000FA9E0)));
    return ((uint32_t)(((int32_t)((((~(uVar1)) & 0xffffffffu) >> 0x1f)))));
}
}

void Auto_000FAE40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78208u)));
    acall<uint64_t>(c_, 0xFAE70u, &func_000FA884, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0xFAE78u, &func_000FA884, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x188) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000FAE98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78208u)));
    acall<uint64_t>(c_, 0xFAEC8u, &func_000FA884, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0xFAED0u, &func_000FA884, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x188) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000FAEF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_000FAA7C, (int64_t)(int32_t)((param_1 + 0x620)));
    return;
}
}

uint8_t Auto_000FAEFC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xFAF14u, &func_000FA930, (int64_t)(int32_t)((param_1 + 0x10)))));
    return uVar1;
}
}

void Auto_000FAF28(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78200u)));
    acall<uint64_t>(c_, 0xFAF44u, &func_00390CC0);
    return;
}
}

void Auto_000FAF64(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78208u)));
    acall<uint64_t>(c_, 0xFAF9Cu, &func_000FAF58, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x188) * 4u)))));
    acall<uint64_t>(c_, 0xFAFA4u, &func_000FAF58, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0xFAFACu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000FAFC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78208u)));
    acall<uint64_t>(c_, 0xFAFF8u, &func_000FAF58, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x188) * 4u)))));
    acall<uint64_t>(c_, 0xFAFF8u, &func_000FAF58, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    return;
}
}

void Auto_000FB010(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78208u)));
    acall<uint64_t>(c_, 0xFB040u, &func_000FAF58, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x188) * 4u)))));
    acall<uint64_t>(c_, 0xFB040u, &func_000FAF58, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    return;
}
}

uint8_t Auto_000FB064(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar4 = 0;
    iVar5 = (param_1 + 0x10);
    acall<uint64_t>(c_, 0xFB0B4u, &func_000FFFC4, (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint64_t)(param_3));
    do
    {
        while (1)
        {
            cVar3 = ((int8_t)(acall<uint8_t>(c_, 0xFB0E0u, &func_000FAA38, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)((sp_ - 0x80u)))));
            if ((cVar3 == '\0'))
            {
                break;
            }
            acall<uint64_t>(c_, 0xFB0FCu, &func_000FEF14, (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
            bVar1 = ((uint8_t)((iVar4 == 0x1f)));
            iVar5 = (iVar5 + 0x30);
            iVar4 = (iVar4 + 1);
            if (bVar1)
            {
                goto LAB_000fb110;
            }
        }
        bVar1 = ((uint8_t)((iVar4 != 0x1f)));
        iVar5 = (iVar5 + 0x30);
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
LAB_000fb110:;
    uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0xFB124u, &func_000FA930, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x5Cu)))), (uint64_t)(uint32_t)(param_2))));
    acall<uint64_t>(c_, 0xFB134u, &func_000FED50, (uint64_t)(uint32_t)((sp_ - 0x70u)));
    return ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
}
}

void Auto_000FB814()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000FB73C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000FBBD0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000FBAF8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000FBBE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7822Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D78254u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xFBC18u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xFBC28u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000FBC54(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D7822Cu)));
    ppuVar6 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78254u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xFBCB8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xef4))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xef3))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xef8))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xefd))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x41) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) | 7)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_000FBD48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D7822Cu)));
    ppuVar6 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78254u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xFBDACu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xef4))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xef3))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xef8))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xefd))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x41) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) | 7)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_000FBE3C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D78254u)));
    puVar1 = ((uint32_t)(rd32(0x00D7822Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(rd32(0x00D7822Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0xFBE70u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_000FBE9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D78254u)));
    puVar1 = ((uint32_t)(rd32(0x00D7822Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(rd32(0x00D7822Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0xFBED0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_000FBEFC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(0x10));
    iVar1 = (param_1 + 0x21c);
    do
    {
        wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 0x14);
    }
    while ((lVar2 != 0));
    return;
}
}

void Auto_000FBF2C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar5 = (param_1 + 0xdc);
    piVar4 = ((uint32_t)((param_1 + 0xe4)));
    lVar6 = ((int64_t)(0x10));
    iVar3 = 0;
    while (((((int32_t)rd32(piVar4)) != 0) || (((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)))) != 0)))
    {
        iVar3 = (iVar3 + 0x14);
        iVar5 = (iVar5 + 0x14);
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((5) * 4u)));
        lVar6 = (lVar6 + (-(1)));
        if ((lVar6 == 0))
        {
            return;
        }
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    wr32(((uint32_t)((iVar5 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((iVar5 + 0xc))), (uint32_t)(uVar2));
    wr32(((uint32_t)((iVar5 + 8))), (uint32_t)(uVar1));
    wr8(((uint32_t)(((param_1 + iVar3) + 0xec))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

uint32_t Auto_000FC49C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    if (((param_2 & 2) != 0))
    {
        uVar1 = ((uint64_t)(acall<int32_t>(c_, 0xFC4F0u, &func_000FC0B4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)((param_1 + 0x35c)))));
        if (((-(1)) < ((int32_t)(uVar1))))
        {
            wr32(((uint32_t)((param_1 + 0x430))), (uint32_t)((((((int32_t)(((uVar1 & 0xffffffffu) << 2))) + ((int32_t)(((uVar1 & 0xffffffffu) << 4)))) + param_1) + 0xdc)));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_000FC54C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    if (((param_2 & 2) != 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x430))))) != 0))
        {
            uVar1 = ((uint64_t)(acall<int32_t>(c_, 0xFC58Cu, &func_000FC0B4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x35c)))));
            if ((((-(1)) < ((int32_t)(uVar1))) && (iVar2 = (((((int32_t)(((uVar1 & 0xffffffffu) << 2))) + ((int32_t)(((uVar1 & 0xffffffffu) << 4)))) + param_1) + 0xdc), (((int32_t)rd32(((uint32_t)((param_1 + 0x430))))) != iVar2))))
            {
                wr32(((uint32_t)((param_1 + 0x430))), (uint32_t)(iVar2));
                return ((uint32_t)(1));
            }
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_000FCBB8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    iVar4 = (param_1 + 0x21c);
    piVar3 = ((uint32_t)((param_1 + 0x224)));
    lVar5 = ((int64_t)(0x10));
    while (((((int32_t)rd32(piVar3)) != 0) || (((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))) != 0)))
    {
        iVar4 = (iVar4 + 0x14);
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((5) * 4u)));
        lVar5 = (lVar5 + (-(1)));
        if ((lVar5 == 0))
        {
            return;
        }
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    wr32(((uint32_t)((iVar4 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((iVar4 + 0xc))), (uint32_t)(uVar2));
    wr32(((uint32_t)((iVar4 + 8))), (uint32_t)(uVar1));
    return;
}
}

void Auto_000FCCE8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000FCC10, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_000FD8E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0xFD900u, &func_000FE778, (double)(((double)(rdf(((uint32_t)((param_1 + 0xe8))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0xe0))))))));
    return uVar1;
}
}

void Auto_000FD918(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78294u)));
    acall<uint64_t>(c_, 0xFD950u, &func_008F580C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0xFD95Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0xFD968u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_000FD9D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78294u)));
    acall<uint64_t>(c_, 0xFDA08u, &func_008F580C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0xFDA14u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}



void Auto_000FE144()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000FE06C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000FE24C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    for (; (param_2 != 0); param_2 = ((int32_t)rd32(((uint32_t)((param_2 + 0xc))))))
    {
        wr8(((uint32_t)((param_2 + 0xa0))), (uint8_t)(((uint8_t)(0))));
        acall<uint64_t>(c_, 0xFE288u, &func_000FE24C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    }
    return;
}
}

void Auto_000FE2B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xFE2D4u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x20)));
    wr8(((uint32_t)((param_1 + 0xa0))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_000FE24C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    return;
}
}

void Auto_000FE300(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xFE32Cu, &func_00103B30, (uint64_t)(uint64_t)(param_2));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xa0))))) != '\0'))
    {
        acall<uint64_t>(c_, 0xFE388u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x60)));
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        acall<uint64_t>(c_, 0xFE360u, &func_000FE300, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint64_t)(param_2));
    }
    acall<uint64_t>(c_, 0xFE374u, &func_0010388C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x20)));
    acall<uint64_t>(c_, 0xFE3B4u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x60)), (uint64_t)(uint64_t)(param_2));
    wr8(((uint32_t)((param_1 + 0xa0))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_000FE3D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D782C8u)));
    acall<uint64_t>(c_, 0xFE3F0u, &func_00390CC0);
    return;
}
}

void Auto_000FE41C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D782C8u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x28) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xFE464u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    acall<uint64_t>(c_, 0xFE478u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x18) * 4u)))));
    acall<uint64_t>(c_, 0xFE484u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c) * 4u)))));
    return;
}
}

void Auto_000FE49C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D782C8u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x28) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xFE4E4u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    acall<uint64_t>(c_, 0xFE4F8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x18) * 4u)))));
    acall<uint64_t>(c_, 0xFE504u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c) * 4u)))));
    return;
}
}

void Auto_000FE5F4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000FE51C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000FE9AC(double param_1, double param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(((double)(rdf(param_3))) >= param_1)))
    {
        param_1 = ((double)(rdf(param_3)));
    }
    if ((param_1 <= param_2))
    {
        wrf(param_3, (float)(((float)(param_2))));
        return;
    }
    wrf(param_3, (float)(((float)(param_1))));
    return;
}
}


double Auto_000FF608(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = acall<double>(c_, 0xFF620u, &func_000FF5A0);
    return ((double)(((float)((((double)((((float)((dVar1 * ABS(param_1)))) + ((float)((dVar1 * ABS(param_1))))))) - param_1)))));
}
}

void Auto_000FF644(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = acall<double>(c_, 0xFF668u, &func_000FF608, (double)(((double)(rdf(((uint32_t)((param_2 + 4))))))));
    wrf(param_3, (float)(((float)(dVar1))));
    dVar1 = acall<double>(c_, 0xFF674u, &func_000FF608, (double)(((double)(rdf(((uint32_t)((param_2 + 8))))))));
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(((float)(dVar1))));
    dVar1 = acall<double>(c_, 0xFF680u, &func_000FF608, (double)(((double)(rdf(((uint32_t)((param_2 + 0xc))))))));
    wrf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (float)(((float)(dVar1))));
    return;
}
}

uint8_t Auto_000FFB18(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0xFFB40u, &func_000FE778, (double)(((double)(rdf(param_1)))), (double)(((double)(rdf(param_2)))))));
    if ((cVar1 != '\0'))
    {
        cVar1 = ((int8_t)(acall<uint8_t>(c_, 0xFFB78u, &func_000FE778, (double)(((double)(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))))));
        if ((cVar1 != '\0'))
        {
            cVar1 = ((int8_t)(acall<uint8_t>(c_, 0xFFB90u, &func_000FE778, (double)(((double)(rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))))));
            if ((cVar1 != '\0'))
            {
                uVar2 = acall<uint8_t>(c_, 0xFFBA8u, &func_000FE778, (double)(((double)(rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))))));
                return uVar2;
            }
        }
    }
    return ((uint8_t)(0));
}
}

void Auto_000FFF24(double param_1, double param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar4 = ((double)(rdf(param_3)));
    param_1 = ABS(param_1);
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0xFFF5Cu, &func_000FE778, (double)(dVar4))));
    if ((cVar2 == '\0'))
    {
        dVar3 = ABS(((double)(((float)((param_2 - dVar4))))));
        if ((!(param_1 >= dVar3)))
        {
            dVar3 = param_1;
        }
        if ((!(((double)(((float)((param_2 - dVar4))))) >= ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xecd))) * 4u)))))))))
        {
            dVar3 = (-(dVar3));
        }
        wrf(param_3, (float)(((float)((dVar3 + dVar4)))));
    }
    return;
}
}

void Auto_0010116C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00101094, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

double Auto_00101598(double param_1, double param_2, double param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    if ((!(((double)(rdf(0x00D782F8u))) >= ABS(param_2))))
    {
        if ((!(((double)(rdf(0x00D782F8u))) >= ABS(param_1))))
        {
            if ((!(((double)(rdf(0x00D782ECu))) >= param_3)))
            {
                goto LAB_00101618;
            }
            if ((param_2 <= param_1))
            {
                dVar1 = acall<double>(c_, 0x1015F8u, &func_00392FB8, (double)(((double)(((float)((((double)(((float)((param_2 / param_2))))) * param_3)))))));
                param_2 = ((double)(((float)((param_2 / dVar1)))));
            }
            else
            {
                dVar1 = acall<double>(c_, 0x101644u, &func_00392FB8, (double)(((double)(((float)((((double)(((float)((param_1 / param_2))))) * param_3)))))));
                param_2 = ((double)(((float)((param_1 / dVar1)))));
            }
        }
        return param_2;
    }
LAB_00101618:;
    return ((double)(rdf(0x00D782F4u)));
}
}

double Auto_00101AA4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x101AD4u, &func_000FEC50, (uint64_t)(uint32_t)((sp_ - 0x50u)));
    acall<uint64_t>(c_, 0x101AECu, &func_00101844, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    return ((double)(rdf(((uint32_t)(((sp_ - 0x60u)) + (uint32_t)(0) * 4u)))));
}
}

void Auto_001036EC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00103614, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001036FC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = acall<double>(c_, 0x103748u, &func_00393248, (double)(((double)(rdf(((uint32_t)((param_1 + 0x24))))))));
    wrf(param_2, (float)(((float)((-(dVar1))))));
    dVar1 = acall<double>(c_, 0x103790u, &func_0039332C, (double)(((double)(rdf(((uint32_t)((param_1 + 0x20))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x28))))))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(dVar1))));
    dVar1 = acall<double>(c_, 0x1037E8u, &func_0039332C, (double)(((double)(rdf(((uint32_t)((param_1 + 4))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x14))))))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(dVar1))));
    return;
}
}

uint8_t Auto_001046F0(uint32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x10473Cu, &func_001040A4, (uint64_t)(uint32_t)((sp_ - 0x80u)));
    acall<uint64_t>(c_, 0x10474Cu, &func_0010288C, (uint64_t)(uint32_t)((sp_ - 0x90u)), (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)(param_1));
    uVar1 = acall<uint8_t>(c_, 0x104760u, &func_00102900, (uint64_t)(uint32_t)((sp_ - 0x90u)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return uVar1;
}
}

uint32_t Auto_00107138(double param_1, int32_t param_2, int32_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x294)))));
    uVar3 = ((uint32_t)(0));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x290)))));
    if (((iVar1 != 0) && (iVar2 != 0)))
    {
        acall<double>(c_, 0x107194u, &func_001004DC, (double)(((double)(rdf(((uint32_t)((iVar1 + 4))))))), (double)(param_1), (double)(((double)(rdf(((uint32_t)((iVar2 + 4))))))));
        acall<uint64_t>(c_, 0x1071BCu, &func_00104A68, (int64_t)(int32_t)((param_3 + 0x10)), (int64_t)(int32_t)((iVar1 + 0x10)), (int64_t)(int32_t)((iVar2 + 0x10)), (uint64_t)(uint64_t)(param_5), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1));
        uVar3 = ((uint32_t)(1));
        wrf(((uint32_t)((param_3 + 4))), (float)(((float)(param_1))));
    }
    return uVar3;
}
}

void Auto_0010754C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 6;
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((4) * 4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D783DCu)));
    do
    {
        wr8(puVar3, (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x107594u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((puVar3) + (uint32_t)((4) * 4u)))));
        bVar1 = ((uint8_t)((iVar2 != (-(1)))));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((0x14) * 4u)));
        iVar2 = (iVar2 + (-(1)));
    }
    while (bVar1);
    lVar4 = ((int64_t)(8));
    iVar2 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x290))), (uint32_t)(((uint32_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        iVar2 = (iVar2 + 4);
    }
    while ((lVar4 != 0));
    return;
}
}

void Auto_001075F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D783DCu)));
    acall<uint64_t>(c_, 0x10760Cu, &func_00390CC0);
    return;
}
}

void Auto_00107710()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00107638, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00107720(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    iVar2 = 6;
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((4) * 4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D783DCu)));
    do
    {
        wr8(puVar3, (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x107768u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((puVar3) + (uint32_t)((4) * 4u)))));
        bVar1 = ((uint8_t)((iVar2 != (-(1)))));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((0x14) * 4u)));
        iVar2 = (iVar2 + (-(1)));
    }
    while (bVar1);
    lVar4 = ((int64_t)(8));
    iVar2 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x290))), (uint32_t)(((uint32_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        iVar2 = (iVar2 + 4);
    }
    while ((lVar4 != 0));
    return;
}
}

void Auto_00107908(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D783FCu)));
    acall<uint64_t>(c_, 0x0u, &func_00107834);
    return;
}
}

void Auto_00107ED0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00107DDC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00107F50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D783FCu)));
    acall<uint64_t>(c_, 0x107F6Cu, &func_00390CC0);
    return;
}
}

void Auto_00108140()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00108068, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001083FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D783FCu)));
    acall<uint64_t>(c_, 0x0u, &func_001083B4);
    return;
}
}

void Auto_001086CC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D783FCu)));
    acall<uint64_t>(c_, 0x0u, &func_001083B4);
    return;
}
}

void Auto_001086DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D783FCu)));
    acall<uint64_t>(c_, 0x0u, &func_00108150);
    return;
}
}

void Auto_00108DB4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D783FCu)));
    acall<uint64_t>(c_, 0x0u, &func_00108150);
    return;
}
}

void Auto_001093E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D7845Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D78458u)));
    acall<uint64_t>(c_, 0x0u, &func_001093AC, (double)(dVar1));
    return;
}
}

void Auto_001093F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D7845Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D78458u)));
    acall<uint64_t>(c_, 0x0u, &func_001093AC, (double)(dVar1));
    return;
}
}

void Auto_00109B2C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78458u)));
    acall<uint64_t>(c_, 0x109B48u, &func_00390CC0);
    return;
}
}

void Auto_00109B74(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7846Cu)));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0xb) * 4u)));
        acall<uint64_t>(c_, 0x109BACu, &func_001093E4, (uint64_t)(uint32_t)(puVar1));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x22) * 4u))) != puVar2));
    acall<uint64_t>(c_, 0x0u, &func_00109584, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00109BD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7846Cu)));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0xb) * 4u)));
        acall<uint64_t>(c_, 0x109C0Cu, &func_001093E4, (uint64_t)(uint32_t)(puVar1));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x22) * 4u))) != puVar2));
    acall<uint64_t>(c_, 0x0u, &func_00109584, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00109D1C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00109C44, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00109D64(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7848Cu)));
    acall<uint64_t>(c_, 0x0u, &func_00109D2C);
    return;
}
}

void Auto_00109D74(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7848Cu)));
    acall<uint64_t>(c_, 0x0u, &func_00109D2C);
    return;
}
}

void Auto_00109FCC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = 0;
    iVar3 = (param_1 + 4);
    do
    {
        acall<uint64_t>(c_, 0x109FF4u, &func_00109D2C, (uint64_t)(uint32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar2 != 2)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0x2c);
    }
    while (bVar1);
    return;
}
}

void Auto_0010A200(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = 0;
    iVar3 = (param_1 + 4);
    do
    {
        acall<uint64_t>(c_, 0x10A23Cu, &func_00109FB0, (double)(((double)(rdf(param_2)))), (uint64_t)(uint32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar2 != 2)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0x2c);
        param_2 = ((uint32_t)((param_2) + (uint32_t)((1) * 4u)));
    }
    while (bVar1);
    return;
}
}

void Auto_0010A44C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7848Cu)));
    acall<uint64_t>(c_, 0x10A468u, &func_00390CC0);
    return;
}
}

void Auto_0010A494(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D784A8u)));
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        puVar4 = ((uint32_t)((puVar3) + (uint32_t)((0xb) * 4u)));
        acall<uint64_t>(c_, 0x10A4CCu, &func_00109D64, (uint64_t)(uint32_t)(puVar3));
        puVar3 = puVar4;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x22) * 4u))) != puVar4));
    iVar2 = 0;
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        acall<uint64_t>(c_, 0x10A4E8u, &func_00109D2C, (uint64_t)(uint32_t)(puVar3));
        bVar1 = ((uint8_t)((iVar2 != 2)));
        iVar2 = (iVar2 + 1);
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((0xb) * 4u)));
    }
    while (bVar1);
    return;
}
}

void Auto_0010A510(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D784A8u)));
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        puVar4 = ((uint32_t)((puVar3) + (uint32_t)((0xb) * 4u)));
        acall<uint64_t>(c_, 0x10A548u, &func_00109D64, (uint64_t)(uint32_t)(puVar3));
        puVar3 = puVar4;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x22) * 4u))) != puVar4));
    iVar2 = 0;
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    do
    {
        acall<uint64_t>(c_, 0x10A564u, &func_00109D2C, (uint64_t)(uint32_t)(puVar3));
        bVar1 = ((uint8_t)((iVar2 != 2)));
        iVar2 = (iVar2 + 1);
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((0xb) * 4u)));
    }
    while (bVar1);
    return;
}
}

double Auto_0010A59C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(rdf(((uint32_t)(((param_1 + (param_2 * 0x2c)) + 0xc))))));
}
}

void Auto_0010A6C0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0010A5E8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0010AB38(double param_1, double param_2, double param_3, int32_t param_4, int32_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((param_5 * 0x80) + 0x60);
    acall<uint64_t>(c_, 0x10AB8Cu, &func_00103B00, (uint64_t)(uint32_t)(((param_4 + (param_5 * 0x80)) + 0x20)), (uint64_t)(uint64_t)(param_6));
    iVar1 = (param_4 + iVar2);
    wrf(((uint32_t)((param_4 + iVar2))), (float)(((float)(param_1))));
    wrf(((uint32_t)((iVar1 + 8))), (float)(((float)(param_3))));
    wrf(((uint32_t)((iVar1 + 4))), (float)(((float)(param_2))));
    return;
}
}

void Auto_0010AE1C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0010AD44, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0010B234(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x10B260u, &func_00109FB0, (double)(((double)(rdf(((uint32_t)((param_1 + 0x234))))))), (uint64_t)(uint32_t)((param_1 + 0x248)));
    acall<uint64_t>(c_, 0x10B27Cu, &func_00109ED4, (double)(((double)(rdf(((uint32_t)((param_1 + 0x238))))))), (double)(((double)((rdf(((uint32_t)((param_1 + 0x230)))) / bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe4f))) * 4u)))))))), (int64_t)(int32_t)((param_1 + 0x248)));
    return;
}
}

uint8_t Auto_0010B298(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1dc))))) == 1))
    {
        uVar1 = ((uint64_t)(acall<uint8_t>(c_, 0x10B2D4u, &func_00109F90, (int64_t)(int32_t)((param_1 + 0x248)))));
        return ((uint8_t)(((-(1)) < ((int64_t)(((uVar1 & 0xff) - 1))))));
    }
    return 0;
}
}

void Auto_0010B5F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D784F0u)));
    acall<uint64_t>(c_, 0x10B624u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x92) * 4u)))));
    acall<uint64_t>(c_, 0x10B634u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    acall<uint64_t>(c_, 0x10B644u, &func_0010ACCC, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x10B650u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0010B6A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D784F0u)));
    acall<uint64_t>(c_, 0x10B6CCu, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x92) * 4u)))));
    acall<uint64_t>(c_, 0x10B6DCu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    acall<uint64_t>(c_, 0x10B6E8u, &func_0010ACCC, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0010B738(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D784F0u)));
    acall<uint64_t>(c_, 0x10B764u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x92) * 4u)))));
    acall<uint64_t>(c_, 0x10B774u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    acall<uint64_t>(c_, 0x10B780u, &func_0010ACCC, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0010B7D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x10B808u, &func_0010B028, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xe4e))) * 4u)))))));
    acall<uint64_t>(c_, 0x10B828u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x10B83Cu, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x92) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x77) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x10B854u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x78) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x10B86Cu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7c) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xe4b))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xe4d))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(1))));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xe4c))) * 4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xa0) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8c) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8d) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_0010B918(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x2C0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    float fVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t puVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    double dVar8 = 0;
    ppuVar3 = 0x00D7BE28u;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x274))))) & 1) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x23c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x250)))))));
        acall<uint64_t>(c_, 0x10B97Cu, &func_00109D84, (uint64_t)(uint32_t)((param_1 + 0x248)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x274)))));
        if (((uVar1 & 4) == 0))
        {
            goto LAB_0010bb00;
        }
LAB_0010b990:;
        dVar6 = ((double)(rdf(((uint32_t)((param_1 + 0x234))))));
        dVar8 = ((double)(rdf(((uint32_t)((param_1 + 0x238))))));
        dVar5 = ((double)(((float)((ABS(dVar6) + ABS(dVar8))))));
        if ((!(dVar5 > ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe4a))) * 4u)))))))))
        {
            acall<uint64_t>(c_, 0x10B9E0u, &func_00103B00, (uint64_t)(uint32_t)((sp_ - 0x110u)), (int64_t)(int32_t)((param_1 + 0x1f0)));
            acall<uint64_t>(c_, 0x10B9F4u, &func_00108ACC, (double)(((double)((((float)((dVar6 + dVar8))) * bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe49))) * 4u)))))))), (uint64_t)(uint32_t)((sp_ - 0x110u)), (int64_t)(int32_t)(1));
            acall<uint64_t>(c_, 0x10BA30u, &func_0010AB38, (double)(((double)((ABS(rdf(((uint32_t)((param_1 + 0x234))))) + ABS(rdf(((uint32_t)((param_1 + 0x238))))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x240))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x244))))))), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((sp_ - 0x110u)));
            wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
            return;
        }
        dVar7 = ((double)(((float)((dVar5 * ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe49))) * 4u)))))))))));
        dVar6 = ((double)(((float)((((double)(((float)((dVar6 + dVar8))))) * ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe49))) * 4u)))))))))));
        acall<uint64_t>(c_, 0x10BA48u, &func_00103B00, (uint64_t)(uint32_t)((sp_ - 0x250u)), (int64_t)(int32_t)((param_1 + 0x1f0)));
        acall<uint64_t>(c_, 0x10BA0Cu, &func_00108ACC, (double)(dVar6), (uint64_t)(uint32_t)((sp_ - 0x250u)), (int64_t)(int32_t)(1));
        acall<uint64_t>(c_, 0x10BA5Cu, &func_00108ACC, (double)(((double)(((float)((dVar5 * ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe48))) * 4u)))))))))))), (uint64_t)(uint32_t)((sp_ - 0x250u)), (int64_t)(int32_t)(1));
        puVar4 = (sp_ - 0xD0u);
        acall<uint64_t>(c_, 0x10BA94u, &func_0010AB38, (double)(dVar7), (double)(((double)(rdf(((uint32_t)((param_1 + 0x240))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x244))))))), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((sp_ - 0x250u)));
    }
    else
    {
        wr32(((uint32_t)((param_1 + 0x23c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x234)))))));
        ppuVar3 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x10BAECu, &func_00109D84, (uint64_t)(uint32_t)((param_1 + 0x248)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x274)))));
        if (((uVar1 & 4) != 0))
        {
            goto LAB_0010b990;
        }
LAB_0010bb00:;
        dVar7 = ((double)(rdf(((uint32_t)((param_1 + 0x23c))))));
        dVar5 = ABS(((double)(((float)((((double)(rdf(((uint32_t)((param_1 + 0x250)))))) - dVar7))))));
        if ((!(dVar5 > ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe4a))) * 4u)))))))))
        {
            if (((uVar1 & 2) == 0))
            {
                fVar2 = (((float)((((double)(rdf(((uint32_t)((param_1 + 0x250)))))) + dVar7))) * bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe49))) * 4u)))));
            }
            else
            {
                fVar2 = ((rdf(((uint32_t)((param_1 + 0x238)))) + rdf(((uint32_t)((param_1 + 0x234))))) * bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe49))) * 4u)))));
            }
            dVar5 = ((double)(fVar2));
            acall<uint64_t>(c_, 0x10BB4Cu, &func_00103B00, (uint64_t)(uint32_t)((sp_ - 0x90u)), (int64_t)(int32_t)((param_1 + 0x1f0)));
            acall<uint64_t>(c_, 0x10BA74u, &func_00108ACC, (double)(dVar5), (uint64_t)(uint32_t)((sp_ - 0x90u)), (int64_t)(int32_t)(1));
            acall<uint64_t>(c_, 0x10BB8Cu, &func_0010AB38, (double)(ABS(((double)((rdf(((uint32_t)((param_1 + 0x23c)))) - rdf(((uint32_t)((param_1 + 0x250))))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x240))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x244))))))), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((sp_ - 0x90u)));
            wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
            return;
        }
        if (((uVar1 & 2) == 0))
        {
            acall<uint64_t>(c_, 0x10BBFCu, &func_00103B00, (uint64_t)(uint32_t)((sp_ - 0x1D0u)), (int64_t)(int32_t)((param_1 + 0x1f0)));
            dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe49))) * 4u))))));
            acall<uint64_t>(c_, 0x10BB60u, &func_00108ACC, (double)(((double)(((float)((dVar7 * dVar5)))))), (uint64_t)(uint32_t)((sp_ - 0x1D0u)), (int64_t)(int32_t)(1));
            puVar4 = (sp_ - 0x210u);
            acall<uint64_t>(c_, 0x10BC40u, &func_0010AB38, (double)(ABS(((double)(rdf(((uint32_t)((param_1 + 0x23c)))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x240))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x244))))))), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((sp_ - 0x1D0u)));
            dVar7 = ((double)(rdf(((uint32_t)((param_1 + 0x250))))));
            wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
            acall<uint64_t>(c_, 0x10BC58u, &func_00103B00, (uint64_t)(uint32_t)(puVar4), (int64_t)(int32_t)((param_1 + 0x1f0)));
            acall<uint64_t>(c_, 0x10BC14u, &func_00108ACC, (double)(((double)(((float)((dVar7 * dVar5)))))), (uint64_t)(uint32_t)(puVar4), (int64_t)(int32_t)(1));
            dVar7 = ABS(((double)(rdf(((uint32_t)((param_1 + 0x250)))))));
            goto LAB_0010ba80;
        }
        dVar7 = ((double)(((float)((dVar5 * ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe49))) * 4u)))))))))));
        dVar6 = ((double)(((float)((((double)((rdf(((uint32_t)((param_1 + 0x238)))) + rdf(((uint32_t)((param_1 + 0x234))))))) * ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe49))) * 4u)))))))))));
        acall<uint64_t>(c_, 0x10BC98u, &func_00103B00, (uint64_t)(uint32_t)((sp_ - 0x150u)), (int64_t)(int32_t)((param_1 + 0x1f0)));
        acall<uint64_t>(c_, 0x10BC6Cu, &func_00108ACC, (double)(dVar6), (uint64_t)(uint32_t)((sp_ - 0x150u)), (int64_t)(int32_t)(1));
        acall<uint64_t>(c_, 0x10BCB4u, &func_00108ACC, (double)(((double)(((float)((dVar5 * ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe48))) * 4u)))))))))))), (uint64_t)(uint32_t)((sp_ - 0x150u)), (int64_t)(int32_t)(1));
        puVar4 = (sp_ - 0x190u);
        acall<uint64_t>(c_, 0x10BCE4u, &func_0010AB38, (double)(dVar7), (double)(((double)(rdf(((uint32_t)((param_1 + 0x240))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x244))))))), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((sp_ - 0x150u)));
    }
    wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x10BD78u, &func_00103B00, (uint64_t)(uint32_t)(puVar4), (int64_t)(int32_t)((param_1 + 0x1f0)));
    acall<uint64_t>(c_, 0x10BD8Cu, &func_00108ACC, (double)(dVar6), (uint64_t)(uint32_t)(puVar4), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0x10BDA4u, &func_00108ACC, (double)(((double)(((float)((dVar5 * ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xe47))) * 4u)))))))))))), (uint64_t)(uint32_t)(puVar4), (int64_t)(int32_t)(1));
LAB_0010ba80:;
    acall<uint64_t>(c_, 0x10BDC8u, &func_0010AB38, (double)(dVar7), (double)(((double)(rdf(((uint32_t)((param_1 + 0x240))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x244))))))), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(puVar4));
    wr8(((uint32_t)((param_1 + 5))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0010BDD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x10BE0Cu, &func_0010B028, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xe4e))) * 4u)))))));
    acall<uint64_t>(c_, 0x10BE2Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x10BE40u, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x92) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x77) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x10BE58u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x78) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x10BE70u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7c) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xe4b))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xe4d))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(1))));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xe4c))) * 4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xa0) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8c) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8d) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_0010BFF4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0010BF1C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0010C078(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78528u)));
    acall<uint64_t>(c_, 0x10C0A4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x10C0B0u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0010C0C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78528u)));
    acall<uint64_t>(c_, 0x10C0ECu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0010C100(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78528u)));
    acall<uint64_t>(c_, 0x10C124u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0010C138(uint32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78528u)));
    acall<uint64_t>(c_, 0x10C174u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x10C184u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xe3f))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_0010C05C, (double)(((double)(bits_f(puVar1)))), (double)(((double)(bits_f(puVar1)))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0010C2EC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0010C214, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_0010C3D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10C3FCu, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 4)), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xfc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf8))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

int32_t Auto_0010C4F4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint64_t uVar4 = 0;
    piVar3 = rd32(((uint32_t)((param_1 + 8))));
    if (((piVar3 == ((uint32_t)(0x0))) || (((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) < 1)))
    {
LAB_0010c500:;
        iVar2 = (-(1));
    }
    else
    {
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        iVar2 = 0;
        iVar1 = ((int32_t)rd32(piVar3));
        while ((iVar1 != param_2))
        {
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((5) * 4u)));
            iVar2 = (iVar2 + 1);
            uVar4 = (uVar4 - 1);
            if ((uVar4 == 0))
            {
                goto LAB_0010c500;
            }
            iVar1 = ((int32_t)rd32(piVar3));
        }
    }
    return iVar2;
}
}

void Auto_0010C55C(double param_1, int32_t param_2, uint64_t param_3, uint32_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
    if ((iVar1 != 0))
    {
        if ((((int32_t)(param_5)) == (-(1))))
        {
            param_5 = ((uint64_t)(acall<int32_t>(c_, 0x10C5C4u, &func_0010C4F4, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_4))));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        }
        wrf(((uint32_t)((((((int32_t)(((param_5 & 0xffffffffu) << 2))) + ((int32_t)(((param_5 & 0xffffffffu) << 4)))) + iVar1) + 4))), (float)(((float)(param_1))));
    }
    return;
}
}

double Auto_0010C5D0(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    if ((iVar1 == 0))
    {
        return ((double)(rdf(0x00D78550u)));
    }
    if ((((int32_t)(param_3)) == (-(1))))
    {
        param_3 = ((uint64_t)(acall<int32_t>(c_, 0x10C62Cu, &func_0010C4F4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    }
    return ((double)(rdf(((uint32_t)((((((int32_t)(((param_3 & 0xffffffffu) << 2))) + ((int32_t)(((param_3 & 0xffffffffu) << 4)))) + iVar1) + 4))))));
}
}

void Auto_0010C650(double param_1, int32_t param_2, uint64_t param_3, uint32_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
    if ((iVar1 != 0))
    {
        if ((((int32_t)(param_5)) == (-(1))))
        {
            param_5 = ((uint64_t)(acall<int32_t>(c_, 0x10C6B8u, &func_0010C4F4, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_4))));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        }
        wrf(((uint32_t)((((((int32_t)(((param_5 & 0xffffffffu) << 2))) + ((int32_t)(((param_5 & 0xffffffffu) << 4)))) + iVar1) + 0xc))), (float)(((float)(param_1))));
    }
    return;
}
}

void Auto_0010C890(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7854Cu)));
    acall<uint64_t>(c_, 0x0u, &func_0010C6C4);
    return;
}
}

void Auto_0010C8A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7854Cu)));
    acall<uint64_t>(c_, 0x0u, &func_0010C6C4);
    return;
}
}

void Auto_0010C988()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0010C8B0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0010CC1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7857Cu)));
    acall<uint64_t>(c_, 0x10CC38u, &func_00390CC0);
    return;
}
}

void Auto_0010CDE0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0010CD08, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0010CDF0(double param_1, double param_2, int32_t param_3, int32_t param_4, uint32_t param_5, uint64_t param_6, uint64_t param_7, uint8_t param_8, uint8_t param_9, uint8_t param_10)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 < param_1))
    {
        param_1 = param_2;
    }
    acall<uint64_t>(c_, 0x10CE34u, &func_0010C05C, (double)(param_1), (uint64_t)(uint32_t)(((param_3 + (param_4 * 0x110)) + 4)), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint8_t)(param_8), (uint64_t)(uint8_t)(param_9), (uint64_t)(uint8_t)(param_10));
    return;
}
}

void Auto_0010CE48(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10CE70u, &func_0010C04C, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0x110)) + 4)));
    return;
}
}

void Auto_0010CE84(double param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(((float)((((double)(rdf(0x00D78594u))) - param_1)))));
    acall<uint64_t>(c_, 0x10CECCu, &func_0010C04C, (double)(((double)(((float)((((double)(rdf(0x00D78594u))) - dVar1)))))), (uint64_t)(uint32_t)(((param_2 + (param_3 * 0x110)) + 4)));
    acall<uint64_t>(c_, 0x10CEF0u, &func_0010C04C, (double)(dVar1), (uint64_t)(uint32_t)(((param_2 + (param_4 * 0x110)) + 4)));
    return;
}
}

void Auto_0010CF10(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10CF60u, &func_0010C04C, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0x110)) + 4)));
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x6c0))), (uint32_t)(param_3));
    return;
}
}

void Auto_0010CF84(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10CFACu, &func_0010C040, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0x110)) + 4)));
    return;
}
}

void Auto_0010CFC0(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10CFF0u, &func_0010C030, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0x110)) + 4)), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_0010D004(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10D034u, &func_0010C01C, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0x110)) + 4)), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_0010D048(int32_t param_1, int32_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10D078u, &func_0010C004, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0x110)) + 4)), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_5));
    return;
}
}

void Auto_0010D6A4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0010D5CC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0010D6EC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint32_t uVar9 = 0;
    uint32_t uVar10 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x700)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6fc)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x704)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6e0)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6e4)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6e8)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6ec)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6f0)))));
    uVar9 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6f4)))));
    uVar10 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6f8)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x6dc)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(uVar8));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(uVar9));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(uVar10));
    return;
}
}

void Auto_0010D760(int32_t param_1, int32_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar3 = 0;
    uint16_t uVar2 = 0;
    int32_t iVar4 = 0;
    iVar4 = ((param_1 + (param_2 * 4)) + 0x790);
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x72c))))) != 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar4 + 4)))));
        if ((iVar1 != 0))
        {
            cVar3 = ((int8_t)(acall<uint64_t>(c_, 0x10D7B8u, &func_008D66BC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x72c)))))), (int64_t)(int32_t)(iVar1))));
            if ((cVar3 != '\0'))
            {
                uVar2 = ((uint16_t)(acall<uint64_t>(c_, 0x10D7F4u, &func_008D5CEC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x72c)))))), (uint64_t)(uint32_t)(param_4))));
                acall<uint64_t>(c_, 0x10D808u, &func_008D5CEC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 4)))))), (uint64_t)(uint32_t)(param_4));
                if ((uVar2 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x72c))))) + 4)))))))
                {
                    wr16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x72c))))) + 0xc0))), (uint16_t)(uVar2));
                    return;
                }
            }
        }
    }
    return;
}
}

uint32_t Auto_0010DB70(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uVar4 = ((uint32_t)(0));
    while (1)
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x10DBB0u, &func_008D588C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
        uVar1 = ((uint16_t)rd16(((uint32_t)((iVar3 + 0x14)))));
        acall<uint64_t>(c_, 0x10DBD4u, &func_008D589C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
        if ((((uVar1 - 1) & 0xffff) <= ((int32_t)(uVar4))))
        {
            return 0xffffffffu;
        }
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x10DBFCu, &func_008D588C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
        acall<uint64_t>(c_, 0x10DBC8u, &func_008D5D4C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)((uVar4 & 0xffff)), (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)(0x40));
        acall<uint64_t>(c_, 0x10DC10u, &func_008D589C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x10DBE4u, &func_008D584C, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x70u)))));
        if ((iVar3 == 0))
        {
            break;
        }
        uVar4 = (uVar4 + 1);
    }
    return uVar4;
}
}


uint64_t Auto_0010E190(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint32_t uVar9 = 0;
    uint32_t uVar10 = 0;
    uint32_t uVar11 = 0;
    uint32_t uVar12 = 0;
    uint32_t uVar13 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    uVar12 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))));
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D785C4u)))));
    wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))))))))));
    uVar12 = ((uint32_t)(acall<uint64_t>(c_, 0x10E1D8u, &func_008D5E6C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar12))));
    puVar2 = rd32(((uint32_t)((iStack_84 + (-(0x3860))))));
    puVar3 = rd32(((uint32_t)((iStack_84 + (-(0x3868))))));
    wr32(((uint32_t)((param_1 + 0x724))), (uint32_t)(uVar12));
    uVar12 = ((uint32_t)rd32(puVar3));
    wr32(((uint32_t)((param_1 + 0x728))), (uint32_t)(((uint32_t)rd32(puVar2))));
    uVar13 = ((uint32_t)(acall<uint64_t>(c_, 0x10E200u, &func_008D5E7C, (uint64_t)(uint32_t)(uVar12), (int64_t)(int32_t)((param_1 + 0x708)))));
    uVar12 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))));
    wr32(((uint32_t)((param_1 + 0x6dc))), (uint32_t)(((uint32_t)rd32(param_2))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))));
    uVar9 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar10 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
    uVar11 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x72c))), (uint32_t)(uVar13));
    wr32(((uint32_t)((param_1 + 0x6fc))), (uint32_t)(uVar12));
    wr32(((uint32_t)((param_1 + 0x700))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x704))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x6e0))), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1 + 0x6e4))), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1 + 0x6e8))), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1 + 0x6ec))), (uint32_t)(uVar8));
    wr32(((uint32_t)((param_1 + 0x6f0))), (uint32_t)(uVar9));
    wr32(((uint32_t)((param_1 + 0x6f4))), (uint32_t)(uVar10));
    wr32(((uint32_t)((param_1 + 0x6f8))), (uint32_t)(uVar11));
    return ((uint64_t)(1));
}
}

uint8_t Auto_0010E288(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    wr8(((uint32_t)((param_1 + 0x6d8))), (uint8_t)(((uint8_t)(1))));
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x10E2A4u, &func_0010E190)));
    return uVar1;
}
}

void Auto_0010E648()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0010E570, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0010E658(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x10E67Cu, &func_0010D294, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xe12))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xe17))) * 4u)))))));
    lVar5 = ((int64_t)(6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b7) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1be) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0x400))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ba) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c9) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        wr32(puVar4, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((3) * 4u)));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    lVar5 = ((int64_t)(0x30));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1b6) * 4u))), (uint8_t)(((uint8_t)(0))));
    iVar3 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x794))), (uint32_t)(((uint32_t)(0))));
        lVar5 = (lVar5 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar5 != 0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xe0f))) * 4u)));
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0x1e2) * 4u)));
    lVar5 = ((int64_t)(6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ce) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar3 = 0;
    do
    {
        wr8(puVar4, (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((((int32_t)(puVar4)) + 6))), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((puVar4) + (uint32_t)((0x46) * 4u))), (uint8_t)(((uint8_t)(0))));
        puVar4 = ((uint32_t)((((int32_t)(puVar4)) + 1)));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x888))), (uint32_t)(puVar1));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x858))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x870))), (uint32_t)(puVar1));
        lVar5 = (lVar5 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar5 != 0));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x855))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x856))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x215) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_0010E86C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x10E890u, &func_0010D294, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xe12))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xe17))) * 4u)))))));
    lVar5 = ((int64_t)(6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b7) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1be) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0x400))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ba) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c9) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        wr32(puVar4, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((3) * 4u)));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    lVar5 = ((int64_t)(0x30));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1b6) * 4u))), (uint8_t)(((uint8_t)(0))));
    iVar3 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x794))), (uint32_t)(((uint32_t)(0))));
        lVar5 = (lVar5 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar5 != 0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xe0f))) * 4u)));
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0x1e2) * 4u)));
    lVar5 = ((int64_t)(6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ce) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar3 = 0;
    do
    {
        wr8(puVar4, (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((((int32_t)(puVar4)) + 6))), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((puVar4) + (uint32_t)((0x46) * 4u))), (uint8_t)(((uint8_t)(0))));
        puVar4 = ((uint32_t)((((int32_t)(puVar4)) + 1)));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x888))), (uint32_t)(puVar1));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x858))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x870))), (uint32_t)(puVar1));
        lVar5 = (lVar5 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar5 != 0));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x855))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x856))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x215) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_0010F0F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D785F8u)));
    acall<uint64_t>(c_, 0x0u, &func_0010F0DC);
    return;
}
}

void Auto_0010F104(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D785F8u)));
    acall<uint64_t>(c_, 0x0u, &func_0010F0DC);
    return;
}
}

void Auto_0010F138(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D785FCu)));
    wr32(param_1, (uint32_t)(rd32(0x00D785F8u)));
    acall<uint64_t>(c_, 0x0u, &func_0010F0DC, (double)(dVar1), (double)(dVar1), (double)(dVar1), (double)(dVar1), (double)(dVar1));
    return;
}
}

uint64_t Auto_0010F15C(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10F188u, &func_0010F0DC, (double)(((double)(rdf(((uint32_t)((param_2 + 4))))))), (double)(((double)(rdf(((uint32_t)((param_2 + 8))))))), (double)(((double)(rdf(((uint32_t)((param_2 + 0xc))))))), (double)(((double)(rdf(((uint32_t)((param_2 + 0x10))))))), (double)(((double)(rdf(((uint32_t)((param_2 + 0x14))))))));
    return param_1;
}
}

void Auto_0010F224(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x10F24Cu, &func_0010F15C, (uint64_t)(uint32_t)((param_1 + 4)));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    return;
}
}

void Auto_0010F274(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 0))
    {
        return;
    }
    if ((param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x108)))))))
    {
        acall<uint64_t>(c_, 0x0u, &func_0010F15C, (uint64_t)(uint32_t)(((param_2 * 0x18) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10c))))))), (uint64_t)(uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0010F35C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D785F8u)));
    acall<uint64_t>(c_, 0x10F378u, &func_00390CC0);
    return;
}
}



void Auto_0010F990(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78614u)));
    acall<uint64_t>(c_, 0x10F9BCu, &func_0010F92C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x10F9C4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0010F9DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78614u)));
    acall<uint64_t>(c_, 0x0u, &func_0010F92C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0010F9F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78614u)));
    acall<uint64_t>(c_, 0x0u, &func_0010F92C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}


void Auto_0010FAB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78618u)));
    acall<uint64_t>(c_, 0x0u, &func_0010FA0C);
    return;
}
}

void Auto_0010FAC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78618u)));
    acall<uint64_t>(c_, 0x0u, &func_0010FA0C);
    return;
}
}


void Auto_0011000C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78614u)));
    acall<uint64_t>(c_, 0x110038u, &func_0010FE70, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_0010F328, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00110050(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78614u)));
    acall<uint64_t>(c_, 0x11007Cu, &func_0010FE70, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_0010F328, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_00110118(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x110130u, &func_00110094);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe04))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00110158(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x110170u, &func_00110094);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe04))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00110270()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00110198, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00110280(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    bVar1 = ((uint8_t)((((int8_t)rd8(((uint32_t)((param_2 + 0x122))))) != '\0')));
    if (bVar1)
    {
        wr32(((uint32_t)((param_2 + 0x118))), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)((param_2 + 0x10a))), (uint8_t)(((uint8_t)(1))));
        wr32(((uint32_t)((param_2 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    }
    cVar2 = ((int8_t)rd8(((uint32_t)((param_2 + 0x120)))));
    if (((cVar2 == '\0') || bVar1))
    {
        if ((((int8_t)rd8(((uint32_t)((param_2 + 0x121))))) == '\0'))
        {
            goto LAB_001102dc;
        }
    }
    else
    {
        if (((rdf(((uint32_t)((param_2 + 0x10c)))) < rdf(((uint32_t)((param_2 + 0x110))))) || (((int8_t)rd8(((uint32_t)((param_2 + 0x123))))) == '\0')))
        {
            wr8(((uint32_t)((param_2 + 0x108))), (uint8_t)(((uint8_t)(1))));
            goto LAB_001102dc;
        }
    }
    wr8(((uint32_t)((param_2 + 0x109))), (uint8_t)(((uint8_t)(1))));
LAB_001102dc:;
    fVar3 = rdf(0x00D785FCu);
    if ((cVar2 != '\0'))
    {
        fVar3 = rdf(((uint32_t)((param_2 + 0x10c))));
    }
    wrf(((uint32_t)((param_2 + 0x10c))), (float)(fVar3));
    dVar6 = param_1;
    if ((cVar2 == '\0'))
    {
        dVar6 = ((double)(rdf(0x00D785FCu)));
    }
    dVar7 = ((double)(rdf(0x00D78604u)));
    wrf(((uint32_t)((param_2 + 0x10c))), (float)(((float)((((double)(fVar3)) + dVar6)))));
    acall<uint64_t>(c_, 0x11031Cu, &func_0010F69C, (double)(((double)(((float)((param_1 * dVar7)))))), (uint64_t)(uint32_t)((param_2 + 4)));
    fVar3 = rdf(((uint32_t)((param_2 + 0xec))));
    fVar5 = (fVar3 + rdf(((uint32_t)((param_2 + 0x118)))));
    wrf(((uint32_t)((param_2 + 0x114))), (float)(fVar3));
    wrf(((uint32_t)((param_2 + 0x118))), (float)(fVar5));
    if (((((int8_t)rd8(((uint32_t)((param_2 + 0x123))))) != '\0') && (fVar4 = rdf(((uint32_t)((param_2 + 0x11c)))), (fVar4 <= fVar5))))
    {
        wrf(((uint32_t)((param_2 + 0x118))), (float)(fVar4));
        wrf(((uint32_t)((param_2 + 0x114))), (float)((fVar3 - (fVar5 - fVar4))));
    }
    wr8(((uint32_t)((param_2 + 0x121))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2 + 0x122))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2 + 0x120))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_0011071C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00110644, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_00110A50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7862Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D78650u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x110AACu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x0u, &func_001103B8, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_00110BF8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D7862Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D78650u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x110C5Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x110C68u, &func_001103B8, (uint64_t)(uint32_t)(param_1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar3));
    return;
}
}

void Auto_00110CDC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78654u)));
    acall<uint64_t>(c_, 0x110CF8u, &func_00390CC0);
    return;
}
}

void Auto_00110D24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78658u)));
    acall<uint64_t>(c_, 0x110D40u, &func_00390CC0);
    return;
}
}

void Auto_00110D6C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x110DA0u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x50)), (int64_t)(int32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x110DB0u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x10)), (int64_t)(int32_t)((param_1 + 0x90)));
    return;
}
}

void Auto_00110E18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78658u)));
    acall<uint64_t>(c_, 0x110E44u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x110E58u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    acall<uint64_t>(c_, 0x110E64u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    return;
}
}

void Auto_00110E7C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78658u)));
    acall<uint64_t>(c_, 0x110EA8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x110EBCu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    acall<uint64_t>(c_, 0x110EC8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    return;
}
}

void Auto_00110FB8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00110EE0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001116DC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00111604, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_00111D00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D786B4u)));
    acall<uint64_t>(c_, 0x111D44u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x111D50u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x111D68u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xddb))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xddc))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x77) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x79) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x76) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x78) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x75) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00111DE4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D786B4u)));
    acall<uint64_t>(c_, 0x111E28u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x111E34u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x111E4Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xddb))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xddc))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x77) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x79) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x76) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x78) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x75) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00112400()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00112328, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001124E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D786E8u)));
    acall<uint64_t>(c_, 0x112510u, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10c) * 4u)))));
    acall<uint64_t>(c_, 0x112520u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcd) * 4u)))));
    acall<uint64_t>(c_, 0x112530u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8e) * 4u)))));
    acall<uint64_t>(c_, 0x112540u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4f) * 4u)))));
    acall<uint64_t>(c_, 0x112550u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x112560u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x11256Cu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00112600(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D786E8u)));
    acall<uint64_t>(c_, 0x11262Cu, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10c) * 4u)))));
    acall<uint64_t>(c_, 0x11263Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcd) * 4u)))));
    acall<uint64_t>(c_, 0x11264Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8e) * 4u)))));
    acall<uint64_t>(c_, 0x11265Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4f) * 4u)))));
    acall<uint64_t>(c_, 0x11266Cu, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x11267Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00112710(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D786E8u)));
    acall<uint64_t>(c_, 0x11273Cu, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10c) * 4u)))));
    acall<uint64_t>(c_, 0x11274Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcd) * 4u)))));
    acall<uint64_t>(c_, 0x11275Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8e) * 4u)))));
    acall<uint64_t>(c_, 0x11276Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4f) * 4u)))));
    acall<uint64_t>(c_, 0x11277Cu, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x11278Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00112820(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D786E8u)));
    acall<uint64_t>(c_, 0x112878u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11288Cu, &func_008F553C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x1128A0u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4f) * 4u)))));
    acall<uint64_t>(c_, 0x1128B4u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8e) * 4u)))));
    acall<uint64_t>(c_, 0x1128C8u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcd) * 4u)))));
    acall<uint64_t>(c_, 0x1128DCu, &func_00113CB8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10c) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1128F8u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdd3))) * 4u)));
    dVar4 = ((double)(bits_f(puVar1)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcf))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1af) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ac) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ad) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ae) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x11293Cu, &func_00110984, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdce))) * 4u))))))), (double)(dVar4), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcd))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcc))) * 4u))))))), (double)(dVar4), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4f) * 4u)))));
    acall<uint64_t>(c_, 0x11295Cu, &func_00110984, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcb))) * 4u))))))), (double)(dVar4), (double)(dVar4), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdca))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcb))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8e) * 4u)))));
    acall<uint64_t>(c_, 0x11297Cu, &func_00110984, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdc9))) * 4u))))))), (double)(dVar4), (double)(dVar4), (double)(dVar4), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdc9))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcd) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdc8))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdc7))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar4))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)))) | 0xf)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

uint32_t Auto_00112A5C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0xd0))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    if ((!(rdf(((uint32_t)((param_1 + 0x324)))) > rdf(0x00D786DCu))))
    {
        uVar3 = ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
    }
    return uVar3;
}
}

void Auto_00112A94(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D786E8u)));
    acall<uint64_t>(c_, 0x112AECu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x112B00u, &func_008F553C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x112B14u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4f) * 4u)))));
    acall<uint64_t>(c_, 0x112B28u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8e) * 4u)))));
    acall<uint64_t>(c_, 0x112B3Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcd) * 4u)))));
    acall<uint64_t>(c_, 0x112B50u, &func_00113CB8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10c) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x112B6Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdd3))) * 4u)));
    dVar4 = ((double)(bits_f(puVar1)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcf))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1af) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ac) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ad) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ae) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x112BB0u, &func_00110984, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdce))) * 4u))))))), (double)(dVar4), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcd))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcc))) * 4u))))))), (double)(dVar4), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4f) * 4u)))));
    acall<uint64_t>(c_, 0x112BD0u, &func_00110984, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcb))) * 4u))))))), (double)(dVar4), (double)(dVar4), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdca))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdcb))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8e) * 4u)))));
    acall<uint64_t>(c_, 0x112BF0u, &func_00110984, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdc9))) * 4u))))))), (double)(dVar4), (double)(dVar4), (double)(dVar4), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdc9))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcd) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdc8))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xdc7))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar4))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)))) | 0xf)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_00112DA8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00112CD0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00113BD0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00113AF8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00113BE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78750u)));
    acall<uint64_t>(c_, 0x113C18u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5d) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xdbe))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x113C30u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u)))));
    acall<uint64_t>(c_, 0x113C40u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x113C50u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_00113E5C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t ppuVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78730u)));
    ppuVar5 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78750u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1d))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x113EDCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x113EF4u, &func_008F553C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x171))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x113F28u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5d) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x113F3Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xdb3))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xdb8))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(0xffffffffu));
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xdb5))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xdb4))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) | 0x1f)));
    return;
}
}

void Auto_00114000(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78750u)));
    acall<uint64_t>(c_, 0x114038u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5d) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xdbe))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x114050u, &func_008F55AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u)))));
    acall<uint64_t>(c_, 0x114060u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}


uint8_t Auto_001141A0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint8_t)(((!(rdf(((uint32_t)((param_1 + 0x3c4)))) > rdf(0x00D78760u))) && ((-(1)) < ((int64_t)(((param_2 & 0xff) - 1)))))));
}
}

void Auto_0011429C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1142B4u, &func_00110984, (uint64_t)(uint32_t)((param_1 + 0x1d4)));
    return;
}
}

void Auto_00115218()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00115140, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00115228(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x115248u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1d4)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
    return;
}
}

void Auto_0011525C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x3ec))))) & 2) != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x115300u, &func_001103D8, (int64_t)(int32_t)((param_1 + 0xd8)), (int64_t)(int32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0x3dc))))) * 0x18) + param_1) + 0x4b4)));
    }
    acall<uint64_t>(c_, 0x115298u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xd8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xdb2))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x2c8))))))
    {
        acall<uint64_t>(c_, 0x1152C0u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1d4)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
    }
    return;
}
}

void Auto_00115308(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((rdf(0x00D78760u) < rdf(((uint32_t)((param_1 + 0x3c4))))))
    {
        acall<uint64_t>(c_, 0x115344u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x2d0)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
        return;
    }
    acall<uint64_t>(c_, 0x115364u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xd8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_00115378(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    acall<uint64_t>(c_, 0x1153A4u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xd8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
    uVar1 = ((uint64_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) & 2) == 0))
    {
        uVar1 = ((uint64_t)(2));
    }
    acall<uint64_t>(c_, 0x1153DCu, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x2d0)), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(uVar1));
    return;
}
}

void Auto_001153F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x115440u, &func_001103D8, (uint64_t)(uint32_t)((param_1 + 0x1d4)), (int64_t)(int32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0x3d0))))) * 0x18) + param_1) + 0x52c)));
    acall<uint64_t>(c_, 0x115454u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1d4)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    acall<uint64_t>(c_, 0x115468u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x2d0)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    return;
}
}

void Auto_00115484(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1154A4u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x2d0)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    return;
}
}

void Auto_001159E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x115A0Cu, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x170)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
    uVar1 = ((uint32_t)(0));
    if (((!(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xd94))) * 4u)))) >= ABS(rdf(((uint32_t)((param_1 + 0x164))))))) && (!(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xd94))) * 4u)))) >= ABS(rdf(((uint32_t)((param_1 + 0x25c)))))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xd4)))));
    }
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(uVar1));
    return;
}
}

void Auto_00115A60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((ABS(rdf(((uint32_t)((param_1 + 0x164))))) <= rdf(0x00D787D8u)))
    {
        wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x115AA8u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x170)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
        return;
    }
    acall<uint64_t>(c_, 0x115ACCu, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x170)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}




void Auto_00116128()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00116050, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00116138(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D787D4u)));
    acall<uint64_t>(c_, 0x116170u, &func_00110984, (double)(((double)(rdf(((uint32_t)((param_1 + 0x26c))))))), (double)(dVar1), (double)(((double)(rdf(((uint32_t)((param_1 + 0x270))))))), (double)(dVar1), (double)(dVar1), (uint64_t)(uint32_t)((param_1 + 0x170)));
    acall<uint64_t>(c_, 0x116184u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x170)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    return;
}
}

void Auto_00116580(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1165A0u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1ec)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
    return;
}
}

void Auto_00117050()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00116F78, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00117060(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x117080u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1ec)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
    return;
}
}

void Auto_00117094(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((ABS(rdf(((uint32_t)((param_1 + 0x1b4))))) <= rdf(0x00D7880Cu)))
    {
        wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x1170DCu, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1ec)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
        return;
    }
    acall<uint64_t>(c_, 0x117100u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1ec)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_00117114(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x117134u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1ec)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(000F9ED4, Auto_000F9ED4, DECOMP_CALLS)
DECOMP_EXPORT(000FA054, Auto_000FA054, DECOMP_CALLS)
DECOMP_EXPORT(000FA110, Auto_000FA110, DECOMP_CALLS)
DECOMP_EXPORT(000FAA7C, Auto_000FAA7C, DECOMP_CALLS)
DECOMP_EXPORT(000FACD8, Auto_000FACD8, DECOMP_CALLS)
DECOMP_EXPORT(000FAE14, Auto_000FAE14, DECOMP_CALLS)
DECOMP_EXPORT(000FAE40, Auto_000FAE40, DECOMP_CALLS)
DECOMP_EXPORT(000FAE98, Auto_000FAE98, DECOMP_CALLS)
DECOMP_EXPORT(000FAEF0, Auto_000FAEF0, DECOMP_CALLS)
DECOMP_EXPORT(000FAEFC, Auto_000FAEFC, DECOMP_CALLS)
DECOMP_EXPORT(000FAF28, Auto_000FAF28, DECOMP_CALLS)
DECOMP_EXPORT(000FAF64, Auto_000FAF64, DECOMP_CALLS)
DECOMP_EXPORT(000FAFC8, Auto_000FAFC8, DECOMP_CALLS)
DECOMP_EXPORT(000FB010, Auto_000FB010, DECOMP_CALLS)
DECOMP_EXPORT(000FB064, Auto_000FB064, DECOMP_CALLS)
DECOMP_EXPORT(000FB814, Auto_000FB814, DECOMP_CALLS)
DECOMP_EXPORT(000FBBD0, Auto_000FBBD0, DECOMP_CALLS)
DECOMP_EXPORT(000FBBE0, Auto_000FBBE0, DECOMP_CALLS)
DECOMP_EXPORT(000FBC54, Auto_000FBC54, DECOMP_CALLS)
DECOMP_EXPORT(000FBD48, Auto_000FBD48, DECOMP_CALLS)
DECOMP_EXPORT(000FBE3C, Auto_000FBE3C, DECOMP_CALLS)
DECOMP_EXPORT(000FBE9C, Auto_000FBE9C, DECOMP_CALLS)
DECOMP_EXPORT(000FBEFC, Auto_000FBEFC, DECOMP_CALLS)
DECOMP_EXPORT(000FBF2C, Auto_000FBF2C, DECOMP_CALLS)
DECOMP_EXPORT(000FC49C, Auto_000FC49C, DECOMP_CALLS)
DECOMP_EXPORT(000FC54C, Auto_000FC54C, DECOMP_CALLS)
DECOMP_EXPORT(000FCBB8, Auto_000FCBB8, DECOMP_CALLS)
DECOMP_EXPORT(000FCCE8, Auto_000FCCE8, DECOMP_CALLS)
DECOMP_EXPORT(000FD8E8, Auto_000FD8E8, DECOMP_CALLS)
DECOMP_EXPORT(000FD918, Auto_000FD918, DECOMP_CALLS)
DECOMP_EXPORT(000FD9D8, Auto_000FD9D8, DECOMP_CALLS)
DECOMP_EXPORT(000FE144, Auto_000FE144, DECOMP_CALLS)
DECOMP_EXPORT(000FE24C, Auto_000FE24C, DECOMP_CALLS)
DECOMP_EXPORT(000FE2B0, Auto_000FE2B0, DECOMP_CALLS)
DECOMP_EXPORT(000FE300, Auto_000FE300, DECOMP_CALLS)
DECOMP_EXPORT(000FE3D4, Auto_000FE3D4, DECOMP_CALLS)
DECOMP_EXPORT(000FE41C, Auto_000FE41C, DECOMP_CALLS)
DECOMP_EXPORT(000FE49C, Auto_000FE49C, DECOMP_CALLS)
DECOMP_EXPORT(000FE5F4, Auto_000FE5F4, DECOMP_CALLS)
DECOMP_EXPORT(000FE9AC, Auto_000FE9AC, DECOMP_CALLS)
DECOMP_EXPORT(000FF608, Auto_000FF608, DECOMP_CALLS)
DECOMP_EXPORT(000FF644, Auto_000FF644, DECOMP_CALLS)
DECOMP_EXPORT(000FFB18, Auto_000FFB18, DECOMP_CALLS)
DECOMP_EXPORT(000FFF24, Auto_000FFF24, DECOMP_CALLS)
DECOMP_EXPORT(0010116C, Auto_0010116C, DECOMP_CALLS)
DECOMP_EXPORT(00101598, Auto_00101598, DECOMP_CALLS)
DECOMP_EXPORT(00101AA4, Auto_00101AA4, DECOMP_CALLS)
DECOMP_EXPORT(001036EC, Auto_001036EC, DECOMP_CALLS)
DECOMP_EXPORT(001036FC, Auto_001036FC, DECOMP_CALLS)
DECOMP_EXPORT(001046F0, Auto_001046F0, DECOMP_CALLS)
DECOMP_EXPORT(00107138, Auto_00107138, DECOMP_CALLS)
DECOMP_EXPORT(0010754C, Auto_0010754C, DECOMP_CALLS)
DECOMP_EXPORT(001075F0, Auto_001075F0, DECOMP_CALLS)
DECOMP_EXPORT(00107710, Auto_00107710, DECOMP_CALLS)
DECOMP_EXPORT(00107720, Auto_00107720, DECOMP_CALLS)
DECOMP_EXPORT(00107908, Auto_00107908, DECOMP_CALLS)
DECOMP_EXPORT(00107ED0, Auto_00107ED0, DECOMP_CALLS)
DECOMP_EXPORT(00107F50, Auto_00107F50, DECOMP_CALLS)
DECOMP_EXPORT(00108140, Auto_00108140, DECOMP_CALLS)
DECOMP_EXPORT(001083FC, Auto_001083FC, DECOMP_CALLS)
DECOMP_EXPORT(001086CC, Auto_001086CC, DECOMP_CALLS)
DECOMP_EXPORT(001086DC, Auto_001086DC, DECOMP_CALLS)
DECOMP_EXPORT(00108DB4, Auto_00108DB4, DECOMP_CALLS)
DECOMP_EXPORT(001093E4, Auto_001093E4, DECOMP_CALLS)
DECOMP_EXPORT(001093F8, Auto_001093F8, DECOMP_CALLS)
DECOMP_EXPORT(00109B2C, Auto_00109B2C, DECOMP_CALLS)
DECOMP_EXPORT(00109B74, Auto_00109B74, DECOMP_CALLS)
DECOMP_EXPORT(00109BD4, Auto_00109BD4, DECOMP_CALLS)
DECOMP_EXPORT(00109D1C, Auto_00109D1C, DECOMP_CALLS)
DECOMP_EXPORT(00109D64, Auto_00109D64, DECOMP_CALLS)
DECOMP_EXPORT(00109D74, Auto_00109D74, DECOMP_CALLS)
DECOMP_EXPORT(00109FCC, Auto_00109FCC, DECOMP_CALLS)
DECOMP_EXPORT(0010A200, Auto_0010A200, DECOMP_CALLS)
DECOMP_EXPORT(0010A44C, Auto_0010A44C, DECOMP_CALLS)
DECOMP_EXPORT(0010A494, Auto_0010A494, DECOMP_CALLS)
DECOMP_EXPORT(0010A510, Auto_0010A510, DECOMP_CALLS)
DECOMP_EXPORT(0010A59C, Auto_0010A59C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0010A6C0, Auto_0010A6C0, DECOMP_CALLS)
DECOMP_EXPORT(0010AB38, Auto_0010AB38, DECOMP_CALLS)
DECOMP_EXPORT(0010AE1C, Auto_0010AE1C, DECOMP_CALLS)
DECOMP_EXPORT(0010B234, Auto_0010B234, DECOMP_CALLS)
DECOMP_EXPORT(0010B298, Auto_0010B298, DECOMP_CALLS)
DECOMP_EXPORT(0010B5F8, Auto_0010B5F8, DECOMP_CALLS)
DECOMP_EXPORT(0010B6A0, Auto_0010B6A0, DECOMP_CALLS)
DECOMP_EXPORT(0010B738, Auto_0010B738, DECOMP_CALLS)
DECOMP_EXPORT(0010B7D0, Auto_0010B7D0, DECOMP_CALLS)
DECOMP_EXPORT(0010B918, Auto_0010B918, DECOMP_CALLS)
DECOMP_EXPORT(0010BDD4, Auto_0010BDD4, DECOMP_CALLS)
DECOMP_EXPORT(0010BFF4, Auto_0010BFF4, DECOMP_CALLS)
DECOMP_EXPORT(0010C078, Auto_0010C078, DECOMP_CALLS)
DECOMP_EXPORT(0010C0C8, Auto_0010C0C8, DECOMP_CALLS)
DECOMP_EXPORT(0010C100, Auto_0010C100, DECOMP_CALLS)
DECOMP_EXPORT(0010C138, Auto_0010C138, DECOMP_CALLS)
DECOMP_EXPORT(0010C2EC, Auto_0010C2EC, DECOMP_CALLS)
DECOMP_EXPORT(0010C3D8, Auto_0010C3D8, DECOMP_CALLS)
DECOMP_EXPORT(0010C4F4, Auto_0010C4F4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0010C55C, Auto_0010C55C, DECOMP_CALLS)
DECOMP_EXPORT(0010C5D0, Auto_0010C5D0, DECOMP_CALLS)
DECOMP_EXPORT(0010C650, Auto_0010C650, DECOMP_CALLS)
DECOMP_EXPORT(0010C890, Auto_0010C890, DECOMP_CALLS)
DECOMP_EXPORT(0010C8A0, Auto_0010C8A0, DECOMP_CALLS)
DECOMP_EXPORT(0010C988, Auto_0010C988, DECOMP_CALLS)
DECOMP_EXPORT(0010CC1C, Auto_0010CC1C, DECOMP_CALLS)
DECOMP_EXPORT(0010CDE0, Auto_0010CDE0, DECOMP_CALLS)
DECOMP_EXPORT(0010CDF0, Auto_0010CDF0, DECOMP_CALLS)
DECOMP_EXPORT(0010CE48, Auto_0010CE48, DECOMP_CALLS)
DECOMP_EXPORT(0010CE84, Auto_0010CE84, DECOMP_CALLS)
DECOMP_EXPORT(0010CF10, Auto_0010CF10, DECOMP_CALLS)
DECOMP_EXPORT(0010CF84, Auto_0010CF84, DECOMP_CALLS)
DECOMP_EXPORT(0010CFC0, Auto_0010CFC0, DECOMP_CALLS)
DECOMP_EXPORT(0010D004, Auto_0010D004, DECOMP_CALLS)
DECOMP_EXPORT(0010D048, Auto_0010D048, DECOMP_CALLS)
DECOMP_EXPORT(0010D6A4, Auto_0010D6A4, DECOMP_CALLS)
DECOMP_EXPORT(0010D6EC, Auto_0010D6EC, DECOMP_CALLS)
DECOMP_EXPORT(0010D760, Auto_0010D760, DECOMP_CALLS)
DECOMP_EXPORT(0010DB70, Auto_0010DB70, DECOMP_CALLS)
DECOMP_EXPORT(0010E190, Auto_0010E190, DECOMP_CALLS)
DECOMP_EXPORT(0010E288, Auto_0010E288, DECOMP_CALLS)
DECOMP_EXPORT(0010E648, Auto_0010E648, DECOMP_CALLS)
DECOMP_EXPORT(0010E658, Auto_0010E658, DECOMP_CALLS)
DECOMP_EXPORT(0010E86C, Auto_0010E86C, DECOMP_CALLS)
DECOMP_EXPORT(0010F0F4, Auto_0010F0F4, DECOMP_CALLS)
DECOMP_EXPORT(0010F104, Auto_0010F104, DECOMP_CALLS)
DECOMP_EXPORT(0010F138, Auto_0010F138, DECOMP_CALLS)
DECOMP_EXPORT(0010F15C, Auto_0010F15C, DECOMP_CALLS)
DECOMP_EXPORT(0010F224, Auto_0010F224, DECOMP_CALLS)
DECOMP_EXPORT(0010F274, Auto_0010F274, DECOMP_CALLS)
DECOMP_EXPORT(0010F35C, Auto_0010F35C, DECOMP_CALLS)
DECOMP_EXPORT(0010F990, Auto_0010F990, DECOMP_CALLS)
DECOMP_EXPORT(0010F9DC, Auto_0010F9DC, DECOMP_CALLS)
DECOMP_EXPORT(0010F9F4, Auto_0010F9F4, DECOMP_CALLS)
DECOMP_EXPORT(0010FAB0, Auto_0010FAB0, DECOMP_CALLS)
DECOMP_EXPORT(0010FAC0, Auto_0010FAC0, DECOMP_CALLS)
DECOMP_EXPORT(0011000C, Auto_0011000C, DECOMP_CALLS)
DECOMP_EXPORT(00110050, Auto_00110050, DECOMP_CALLS)
DECOMP_EXPORT(00110118, Auto_00110118, DECOMP_CALLS)
DECOMP_EXPORT(00110158, Auto_00110158, DECOMP_CALLS)
DECOMP_EXPORT(00110270, Auto_00110270, DECOMP_CALLS)
DECOMP_EXPORT(00110280, Auto_00110280, DECOMP_CALLS)
DECOMP_EXPORT(0011071C, Auto_0011071C, DECOMP_CALLS)
DECOMP_EXPORT(00110A50, Auto_00110A50, DECOMP_CALLS)
DECOMP_EXPORT(00110BF8, Auto_00110BF8, DECOMP_CALLS)
DECOMP_EXPORT(00110CDC, Auto_00110CDC, DECOMP_CALLS)
DECOMP_EXPORT(00110D24, Auto_00110D24, DECOMP_CALLS)
DECOMP_EXPORT(00110D6C, Auto_00110D6C, DECOMP_CALLS)
DECOMP_EXPORT(00110E18, Auto_00110E18, DECOMP_CALLS)
DECOMP_EXPORT(00110E7C, Auto_00110E7C, DECOMP_CALLS)
DECOMP_EXPORT(00110FB8, Auto_00110FB8, DECOMP_CALLS)
DECOMP_EXPORT(001116DC, Auto_001116DC, DECOMP_CALLS)
DECOMP_EXPORT(00111D00, Auto_00111D00, DECOMP_CALLS)
DECOMP_EXPORT(00111DE4, Auto_00111DE4, DECOMP_CALLS)
DECOMP_EXPORT(00112400, Auto_00112400, DECOMP_CALLS)
DECOMP_EXPORT(001124E4, Auto_001124E4, DECOMP_CALLS)
DECOMP_EXPORT(00112600, Auto_00112600, DECOMP_CALLS)
DECOMP_EXPORT(00112710, Auto_00112710, DECOMP_CALLS)
DECOMP_EXPORT(00112820, Auto_00112820, DECOMP_CALLS)
DECOMP_EXPORT(00112A5C, Auto_00112A5C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00112A94, Auto_00112A94, DECOMP_CALLS)
DECOMP_EXPORT(00112DA8, Auto_00112DA8, DECOMP_CALLS)
DECOMP_EXPORT(00113BD0, Auto_00113BD0, DECOMP_CALLS)
DECOMP_EXPORT(00113BE0, Auto_00113BE0, DECOMP_CALLS)
DECOMP_EXPORT(00113E5C, Auto_00113E5C, DECOMP_CALLS)
DECOMP_EXPORT(00114000, Auto_00114000, DECOMP_CALLS)
DECOMP_EXPORT(001141A0, Auto_001141A0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0011429C, Auto_0011429C, DECOMP_CALLS)
DECOMP_EXPORT(00115218, Auto_00115218, DECOMP_CALLS)
DECOMP_EXPORT(00115228, Auto_00115228, DECOMP_CALLS)
DECOMP_EXPORT(0011525C, Auto_0011525C, DECOMP_CALLS)
DECOMP_EXPORT(00115308, Auto_00115308, DECOMP_CALLS)
DECOMP_EXPORT(00115378, Auto_00115378, DECOMP_CALLS)
DECOMP_EXPORT(001153F8, Auto_001153F8, DECOMP_CALLS)
DECOMP_EXPORT(00115484, Auto_00115484, DECOMP_CALLS)
DECOMP_EXPORT(001159E0, Auto_001159E0, DECOMP_CALLS)
DECOMP_EXPORT(00115A60, Auto_00115A60, DECOMP_CALLS)
DECOMP_EXPORT(00116128, Auto_00116128, DECOMP_CALLS)
DECOMP_EXPORT(00116138, Auto_00116138, DECOMP_CALLS)
DECOMP_EXPORT(00116580, Auto_00116580, DECOMP_CALLS)
DECOMP_EXPORT(00117050, Auto_00117050, DECOMP_CALLS)
DECOMP_EXPORT(00117060, Auto_00117060, DECOMP_CALLS)
DECOMP_EXPORT(00117094, Auto_00117094, DECOMP_CALLS)
DECOMP_EXPORT(00117114, Auto_00117114, DECOMP_CALLS)

// calls_001178F8.cpp -- functions 0x001178F8-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00117948(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001178A8, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x800));
    return;
}
}

void Auto_00117B20(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(((uint32_t)((param_1 + 0x1fdc))), (uint32_t)(((uint32_t)(0))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 4)))));
    if (((uVar2 & 1) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x1fe0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1fe0)))))));
    }
    else
    {
        wr32(((uint32_t)((param_1 + 0x1fe0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    }
    if (((uVar2 & 2) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x1fdc))), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_1 + 0x1fe4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1fe4)))))));
        return;
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    wr32(((uint32_t)((param_1 + 0x1fdc))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1fe4))), (uint32_t)(uVar1));
    return;
}
}

void Auto_001188F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x118918u, &func_0011DB20, (int64_t)(int32_t)((param_1 + 0x27c0)));
    wr32(((uint32_t)((param_1 + 0x3d0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2800)))))));
    wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x00002804u) + (uint32_t)(param_1)))))));
    wr32(((uint32_t)((param_1 + 0x3d8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2808)))))));
    wr32(((uint32_t)((param_1 + 0x3dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x280c)))))));
    return;
}
}

void Auto_00119634(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = 0xfffffffcu;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x2e8)))));
    uVar2 = ((uint32_t)(0x40));
    if ((((uVar1 & 1) == 0) || ((uVar1 & 2) == 0)))
    {
        uVar3 = 0xffffffffu;
    }
    wr32(((uint32_t)((param_1 + 0x2e8))), (uint32_t)((uVar3 & uVar1)));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x27b0))))) == '\0') || ((((uint32_t)rd32(((uint32_t)((param_1 + 0x154))))) & 0x400) == 0)))
    {
        uVar2 = ((uint32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0x2e8))), (uint32_t)((uVar2 | (uVar3 & uVar1))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xf50))))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x2e8))), (uint32_t)(((uint32_t)(0))));
    }
    acall<uint64_t>(c_, 0x1196BCu, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 0x21c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2e8)))))));
    wr32(((uint32_t)((param_1 + 0x2e8))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_001197DC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    float fVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    double dVar8 = 0;
    fVar2 = rdf(0x00D78870u);
    ppuVar3 = 0x00D7BE28u;
    dVar8 = ((double)(rdf(0x00D78870u)));
    wr32(((uint32_t)((param_1 + 0x2e8))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x2be0))), (float)(fVar2));
    acall<uint64_t>(c_, 0x119834u, &func_00103B30, (uint64_t)(uint32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x11984Cu, &func_00103B30, (uint64_t)(uint32_t)((param_1 + 0x50)));
    acall<uint64_t>(c_, 0x11985Cu, &func_00103B30, (uint64_t)(uint32_t)((param_1 + 0x90)));
    acall<uint64_t>(c_, 0x11986Cu, &func_00103B30, (uint64_t)(uint32_t)((param_1 + 0xd0)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd6f))) * 4u)));
    dVar7 = ((double)(bits_f(puVar1)));
    wrf(((uint32_t)((param_1 + 0x110))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x11c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x114))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x118))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x120))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 300))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x124))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x128))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x130))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x134))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x138))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x140))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x144))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x148))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((0x000027A0u) + (uint32_t)(param_1))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x27ac))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x27a4))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x27a8))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x3f0))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x3fc))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x3f4))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x3f8))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x400))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x40c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x404))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x408))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x410))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x41c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x414))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x418))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x420))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x42c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x424))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x428))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x430))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x43c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x434))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x438))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x440))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x44c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x444))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x448))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x450))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x45c))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x454))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x458))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x2c10))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((0x00002C1Cu) + (uint32_t)(param_1))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x2c14))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x2c18))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x2c20))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((0x00002C2Cu) + (uint32_t)(param_1))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x2c24))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x2c28))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((param_1 + 0x27b4))), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1 + 0x2be4))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x27b0))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x27b1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x2be5))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x2be6))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x2be7))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x2be8))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x1199B8u, &func_0011795C, (int64_t)(int32_t)(param_1));
    dVar6 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd66))) * 4u))))));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd65))) * 4u))))));
    dVar4 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd64))) * 4u))))));
    wrf(((uint32_t)((param_1 + 0x2bf0))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x2bfc))), (float)(((float)(dVar7))));
    wrf(((uint32_t)((param_1 + 0x2bf4))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x2bf8))), (float)(((float)(dVar7))));
    wr32(((uint32_t)((param_1 + 0x2c00))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1199F4u, &func_001108BC, (double)(dVar6), (double)(dVar5), (double)(dVar4), (int64_t)(int32_t)((param_1 + 0x460)));
    acall<uint64_t>(c_, 0x119A10u, &func_001108BC, (double)(dVar6), (double)(dVar5), (double)(dVar4), (int64_t)(int32_t)((param_1 + 0x55c)));
    dVar6 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd63))) * 4u))))));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd62))) * 4u))))));
    dVar4 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd61))) * 4u))))));
    acall<uint64_t>(c_, 0x119A38u, &func_001108BC, (double)(dVar6), (double)(dVar5), (double)(dVar4), (int64_t)(int32_t)((param_1 + 0x658)));
    acall<uint64_t>(c_, 0x119A54u, &func_001108BC, (double)(dVar6), (double)(dVar5), (double)(dVar4), (int64_t)(int32_t)((param_1 + 0x754)));
    wrf(((uint32_t)((param_1 + 0x1550))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x22f0))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x2320))), (float)(((float)(dVar7))));
    wr8(((uint32_t)((param_1 + 0x22f4))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1fd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x22ec))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x2300))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x230c))), (float)(((float)(dVar7))));
    wrf(((uint32_t)((param_1 + 0x2304))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x2308))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x2310))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x231c))), (float)(((float)(dVar7))));
    wrf(((uint32_t)((param_1 + 0x2314))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0x2318))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0xe60))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0xe6c))), (float)(((float)(dVar7))));
    wrf(((uint32_t)((param_1 + 0xe64))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0xe68))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0xe70))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0xe7c))), (float)(((float)(dVar7))));
    wrf(((uint32_t)((param_1 + 0xe78))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((param_1 + 0xe74))), (float)(((float)(dVar8))));
    wr32(((uint32_t)((0x00002C04u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd60))) * 4u)));
    wr8(((uint32_t)((param_1 + 0x1ce0))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((0x00001CE4u) + (uint32_t)(param_1))), (uint32_t)(puVar1));
    return;
}
}

void Auto_00119B08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D788ACu)));
    acall<uint64_t>(c_, 0x119B34u, &func_00124860, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa54) * 4u)))));
    acall<uint64_t>(c_, 0x119B44u, &func_0011D7E0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9f0) * 4u)))));
    acall<uint64_t>(c_, 0x119B54u, &func_001166F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8cc) * 4u)))));
    acall<uint64_t>(c_, 0x119B64u, &func_0011FDD8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7f5) * 4u)))));
    acall<uint64_t>(c_, 0x119B74u, &func_0011C954, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x73b) * 4u)))));
    acall<uint64_t>(c_, 0x119B84u, &func_001144C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5cf) * 4u)))));
    acall<uint64_t>(c_, 0x119B94u, &func_00111C20, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x555) * 4u)))));
    acall<uint64_t>(c_, 0x119BA4u, &func_00112600, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a0) * 4u)))));
    acall<uint64_t>(c_, 0x119BB4u, &func_00121CC8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x268) * 4u)))));
    acall<uint64_t>(c_, 0x119BC4u, &func_00122394, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x254) * 4u)))));
    acall<uint64_t>(c_, 0x119BD4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x214) * 4u)))));
    acall<uint64_t>(c_, 0x119BE4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d5) * 4u)))));
    acall<uint64_t>(c_, 0x119BF4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x196) * 4u)))));
    acall<uint64_t>(c_, 0x119C04u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x157) * 4u)))));
    acall<uint64_t>(c_, 0x119C14u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x118) * 4u)))));
    acall<uint64_t>(c_, 0x119C24u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x87) * 4u)))));
    acall<uint64_t>(c_, 0x119C34u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    acall<uint64_t>(c_, 0x119C40u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00119DE4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D788ACu)));
    acall<uint64_t>(c_, 0x119E10u, &func_00124860, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa54) * 4u)))));
    acall<uint64_t>(c_, 0x119E20u, &func_0011D7E0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9f0) * 4u)))));
    acall<uint64_t>(c_, 0x119E30u, &func_001166F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8cc) * 4u)))));
    acall<uint64_t>(c_, 0x119E40u, &func_0011FDD8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7f5) * 4u)))));
    acall<uint64_t>(c_, 0x119E50u, &func_0011C954, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x73b) * 4u)))));
    acall<uint64_t>(c_, 0x119E60u, &func_001144C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5cf) * 4u)))));
    acall<uint64_t>(c_, 0x119E70u, &func_00111C20, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x555) * 4u)))));
    acall<uint64_t>(c_, 0x119E80u, &func_00112600, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a0) * 4u)))));
    acall<uint64_t>(c_, 0x119E90u, &func_00121CC8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x268) * 4u)))));
    acall<uint64_t>(c_, 0x119EA0u, &func_00122394, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x254) * 4u)))));
    acall<uint64_t>(c_, 0x119EB0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x214) * 4u)))));
    acall<uint64_t>(c_, 0x119EC0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d5) * 4u)))));
    acall<uint64_t>(c_, 0x119ED0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x196) * 4u)))));
    acall<uint64_t>(c_, 0x119EE0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x157) * 4u)))));
    acall<uint64_t>(c_, 0x119EF0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x118) * 4u)))));
    acall<uint64_t>(c_, 0x119F00u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x87) * 4u)))));
    acall<uint64_t>(c_, 0x119F10u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    return;
}
}

void Auto_0011A0B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D788ACu)));
    acall<uint64_t>(c_, 0x11A0E0u, &func_00124860, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa54) * 4u)))));
    acall<uint64_t>(c_, 0x11A0F0u, &func_0011D7E0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9f0) * 4u)))));
    acall<uint64_t>(c_, 0x11A100u, &func_001166F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8cc) * 4u)))));
    acall<uint64_t>(c_, 0x11A110u, &func_0011FDD8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7f5) * 4u)))));
    acall<uint64_t>(c_, 0x11A120u, &func_0011C954, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x73b) * 4u)))));
    acall<uint64_t>(c_, 0x11A130u, &func_001144C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5cf) * 4u)))));
    acall<uint64_t>(c_, 0x11A140u, &func_00111C20, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x555) * 4u)))));
    acall<uint64_t>(c_, 0x11A150u, &func_00112600, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a0) * 4u)))));
    acall<uint64_t>(c_, 0x11A160u, &func_00121CC8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x268) * 4u)))));
    acall<uint64_t>(c_, 0x11A170u, &func_00122394, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x254) * 4u)))));
    acall<uint64_t>(c_, 0x11A180u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x214) * 4u)))));
    acall<uint64_t>(c_, 0x11A190u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d5) * 4u)))));
    acall<uint64_t>(c_, 0x11A1A0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x196) * 4u)))));
    acall<uint64_t>(c_, 0x11A1B0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x157) * 4u)))));
    acall<uint64_t>(c_, 0x11A1C0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x118) * 4u)))));
    acall<uint64_t>(c_, 0x11A1D0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x87) * 4u)))));
    acall<uint64_t>(c_, 0x11A1E0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    return;
}
}

void Auto_0011A5C0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11A5F8u, &func_001178A8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x100));
    wr32(((uint32_t)((param_1 + 0x2bf0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x2bf4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2bf8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2bfc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2c00))), (uint32_t)(param_3));
    return;
}
}

void Auto_0011A63C(double param_1, double param_2, int32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11A684u, &func_001178A8, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x80));
    wr32(((uint32_t)((param_3 + 0x2bf0))), (uint32_t)(((uint32_t)rd32(param_4))));
    wr32(((uint32_t)((param_3 + 0x2bf4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_3 + 0x2bf8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_3 + 0x2bfc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_3 + 0x2c00))), (uint32_t)(param_5));
    wrf(((uint32_t)((param_3 + 0x1738))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x1734))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0011A7D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D788ACu)));
    acall<uint64_t>(c_, 0x11A84Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11A864u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x87) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11A878u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x118) * 4u)))));
    acall<uint64_t>(c_, 0x11A88Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x157) * 4u)))));
    acall<uint64_t>(c_, 0x11A8A0u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x196) * 4u)))));
    acall<uint64_t>(c_, 0x11A8B4u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d5) * 4u)))));
    acall<uint64_t>(c_, 0x11A8C8u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x214) * 4u)))));
    acall<uint64_t>(c_, 0x11A8DCu, &func_001225DC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x254) * 4u)))));
    acall<uint64_t>(c_, 0x11A8F0u, &func_00121ECC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x268) * 4u)))));
    acall<uint64_t>(c_, 0x11A904u, &func_00112A94, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a0) * 4u)))));
    acall<uint64_t>(c_, 0x11A918u, &func_00111D00, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x555) * 4u)))));
    acall<uint64_t>(c_, 0x11A92Cu, &func_00114D24, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5cf) * 4u)))));
    acall<uint64_t>(c_, 0x11A940u, &func_0011CA94, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x73b) * 4u)))));
    acall<uint64_t>(c_, 0x11A954u, &func_0011F8F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7f5) * 4u)))));
    acall<uint64_t>(c_, 0x11A968u, &func_00117148, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8cc) * 4u)))));
    acall<uint64_t>(c_, 0x11A97Cu, &func_0011D850, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9f0) * 4u)))));
    acall<uint64_t>(c_, 0x11A990u, &func_001249A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa54) * 4u)))));
    acall<uint64_t>(c_, 0x11A99Cu, &func_001197DC, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0011AB50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D788ACu)));
    acall<uint64_t>(c_, 0x11ABC8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11ABE0u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x87) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11ABF4u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x118) * 4u)))));
    acall<uint64_t>(c_, 0x11AC08u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x157) * 4u)))));
    acall<uint64_t>(c_, 0x11AC1Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x196) * 4u)))));
    acall<uint64_t>(c_, 0x11AC30u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d5) * 4u)))));
    acall<uint64_t>(c_, 0x11AC44u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x214) * 4u)))));
    acall<uint64_t>(c_, 0x11AC58u, &func_001225DC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x254) * 4u)))));
    acall<uint64_t>(c_, 0x11AC6Cu, &func_00121ECC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x268) * 4u)))));
    acall<uint64_t>(c_, 0x11AC80u, &func_00112A94, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a0) * 4u)))));
    acall<uint64_t>(c_, 0x11AC94u, &func_00111D00, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x555) * 4u)))));
    acall<uint64_t>(c_, 0x11ACA8u, &func_00114D24, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5cf) * 4u)))));
    acall<uint64_t>(c_, 0x11ACBCu, &func_0011CA94, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x73b) * 4u)))));
    acall<uint64_t>(c_, 0x11ACD0u, &func_0011F8F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7f5) * 4u)))));
    acall<uint64_t>(c_, 0x11ACE4u, &func_00117148, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8cc) * 4u)))));
    acall<uint64_t>(c_, 0x11ACF8u, &func_0011D850, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9f0) * 4u)))));
    acall<uint64_t>(c_, 0x11AD0Cu, &func_001249A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa54) * 4u)))));
    acall<uint64_t>(c_, 0x11AD18u, &func_001197DC, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0011AFA4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0011AECC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0011C798(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11C7B8u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xe8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
    return;
}
}

void Auto_0011C7CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11C7ECu, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xe8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_0011C800(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11C828u, &func_00110410, (double)(((double)((rdf(((uint32_t)((param_1 + 0xf0)))) / (rdf(0x00D788F0u) / rdf(((uint32_t)((param_1 + 0xf0))))))))), (uint64_t)(uint32_t)((param_1 + 0xe8)));
    return;
}
}

void Auto_0011C83C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11C870u, &func_001108BC, (double)(((double)(rdf(0x00D788F4u)))), (double)(((double)(rdf(0x00D788F8u)))), (double)(((double)(rdf(0x00D788FCu)))), (int64_t)(int32_t)((param_1 + 0xe8)));
    acall<uint64_t>(c_, 0x11C884u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xe8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0011C8A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78900u)));
    acall<uint64_t>(c_, 0x11C8D4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x79) * 4u)))));
    acall<uint64_t>(c_, 0x11C8E4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    acall<uint64_t>(c_, 0x11C8F4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x11C900u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0011C954(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78900u)));
    acall<uint64_t>(c_, 0x11C980u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x79) * 4u)))));
    acall<uint64_t>(c_, 0x11C990u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    acall<uint64_t>(c_, 0x11C9A0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0011C9F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78900u)));
    acall<uint64_t>(c_, 0x11CA20u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x79) * 4u)))));
    acall<uint64_t>(c_, 0x11CA30u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    acall<uint64_t>(c_, 0x11CA40u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0011CA94(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78900u)));
    acall<uint64_t>(c_, 0x11CAD4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11CAE8u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    acall<uint64_t>(c_, 0x11CAFCu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x79) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x11CB14u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd49))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd48))) * 4u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2e1))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb8) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x11CB58u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd4d))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd47))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd4b))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    return;
}
}

void Auto_0011CBC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78900u)));
    acall<uint64_t>(c_, 0x11CC04u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11CC18u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    acall<uint64_t>(c_, 0x11CC2Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x79) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x11CC44u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd49))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd48))) * 4u)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2e1))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb8) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x11CC88u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd4d))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd47))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xd4b))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    return;
}
}

void Auto_0011D228()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0011D150, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0011D2B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2e1))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x11D33Cu, &func_00110420, (int64_t)(int32_t)((param_1 + 0xe8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
        return 1;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 3))
    {
        return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0x1d4))))) <= rdf(0x00D7891Cu))));
    }
    return 0;
}
}

void Auto_0011D358(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x11D380u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0x1e4)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    acall<uint64_t>(c_, 0x11D398u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd3e))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd3d))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd3d))) * 4u))))))), (int64_t)(int32_t)((param_1 + 0x1e4)));
    return;
}
}

void Auto_0011D4EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78940u)));
    acall<uint64_t>(c_, 0x11D518u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x11D524u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0011D53C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78940u)));
    acall<uint64_t>(c_, 0x11D560u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0011D574(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78940u)));
    acall<uint64_t>(c_, 0x11D598u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0011D5AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    double dVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78940u)));
    acall<uint64_t>(c_, 0x11D5D8u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xd39))) * 4u)));
    dVar3 = ((double)(bits_f(puVar1)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_0011D3B8, (double)(dVar3), (double)(dVar3), (double)(dVar3), (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0011D614(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    double dVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78940u)));
    acall<uint64_t>(c_, 0x11D640u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xd39))) * 4u)));
    dVar3 = ((double)(bits_f(puVar1)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_0011D3B8, (double)(dVar3), (double)(dVar3), (double)(dVar3), (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0011D754()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0011D67C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0011D764(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11D77Cu, &func_0011D3B8, (uint64_t)(uint32_t)((param_1 + 0x54)));
    return;
}
}

void Auto_0011D790(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78964u)));
    acall<uint64_t>(c_, 0x11D7BCu, &func_0011D53C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))));
    acall<uint64_t>(c_, 0x11D7C8u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0011D7E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78964u)));
    acall<uint64_t>(c_, 0x11D804u, &func_0011D53C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))));
    return;
}
}

void Auto_0011D818(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78964u)));
    acall<uint64_t>(c_, 0x11D83Cu, &func_0011D53C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))));
    return;
}
}

void Auto_0011DFB8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0011DEE0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0011DFE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)((rdf(((uint32_t)((param_1 + 0x1c4)))) <= rdf(0x00D78998u))));
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 3) && (rdf(0x00D78998u) <= rdf(((uint32_t)((param_1 + 0x1f0)))))) && (bVar1 = 1, (rdf(((uint32_t)((param_1 + 0x1ec)))) < rdf(((uint32_t)((param_1 + 0x1f0))))))))
    {
        return 0;
    }
    return bVar1;
}
}


void Auto_0011E0D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11E0F8u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xd8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(4));
    return;
}
}

void Auto_0011E164(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11E184u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xd8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_0011E198(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11E1C0u, &func_001108BC, (double)(((double)(rdf(((uint32_t)((param_1 + 0x1e0))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x1e4))))))), (double)(((double)(rdf(0x00D78998u)))), (int64_t)(int32_t)((param_1 + 0xd8)));
    return;
}
}

void Auto_0011E1D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11E1FCu, &func_001108BC, (double)(((double)(rdf(((uint32_t)((param_1 + 0x1d8))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x1dc))))))), (double)(((double)(rdf(0x00D78998u)))), (int64_t)(int32_t)((param_1 + 0xd8)));
    return;
}
}




void Auto_0011E730(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t ppuVar7 = 0;
    ppuVar7 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7899Cu)));
    acall<uint64_t>(c_, 0x11E774u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11E780u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x11E798u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd1d))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd22))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    puVar3 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd21))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd20))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7b) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar5 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd1f))) * 4u)));
    puVar6 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd1e))) * 4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x75) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x76) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x77) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x78) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x79) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7a) * 4u)), (uint32_t)(((uint32_t)(puVar6))));
    return;
}
}

void Auto_0011E830(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t ppuVar7 = 0;
    ppuVar7 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7899Cu)));
    acall<uint64_t>(c_, 0x11E874u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x11E880u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x11E898u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd1d))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd22))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    puVar3 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd21))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd20))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7b) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar5 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd1f))) * 4u)));
    puVar6 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0xd1e))) * 4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x75) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x76) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x77) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x78) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x79) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7a) * 4u)), (uint32_t)(((uint32_t)(puVar6))));
    return;
}
}

uint8_t Auto_0011E9B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint8_t>(c_, 0x11E9D0u, &func_000FE778, (double)(((double)(rdf(((uint32_t)((param_1 + 0x1cc))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x1d8))))))));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 1))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

void Auto_0011EAE4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0011EA0C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0011EAF4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x11EB14u, &func_00110420, (uint64_t)(uint32_t)((param_1 + 0xd8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

uint32_t Auto_0011ECB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    double dVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar4 = ((uint32_t)(0));
    uVar3 = (((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) ^ 2);
    uVar2 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) != 0))
    {
        uVar4 = ((((uVar2 ^ uVar3) - uVar2) - 1) >> 0x1f);
    }
    dVar5 = acall<double>(c_, 0x11ED00u, &func_0011EB30, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
    uVar2 = ((uint32_t)(0));
    if ((dVar5 < ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd13))) * 4u))))))))
    {
        uVar2 = uVar4;
    }
    return uVar2;
}
}

uint32_t Auto_0011ED80(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    double dVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar4 = ((uint32_t)(0));
    uVar3 = (((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) ^ 4);
    uVar2 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) != 0))
    {
        uVar4 = ((((uVar2 ^ uVar3) - uVar2) - 1) >> 0x1f);
    }
    dVar5 = acall<double>(c_, 0x11EDCCu, &func_0011EB30, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
    if ((((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd12))) * 4u)))))) <= dVar5))
    {
        uVar4 = ((uint32_t)(0));
    }
    uVar2 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2e1))))) == '\0'))
    {
        uVar2 = uVar4;
    }
    return uVar2;
}
}

void Auto_0011EFD0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0011EEF8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0011FD00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D789E4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D78A18u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x11FD40u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x79) * 4u)))));
    acall<uint64_t>(c_, 0x11FD50u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    acall<uint64_t>(c_, 0x11FD60u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x11FD70u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0011FDD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D789E4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D78A18u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x11FE18u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x79) * 4u)))));
    acall<uint64_t>(c_, 0x11FE28u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    acall<uint64_t>(c_, 0x11FE38u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_0011FEA4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D789E4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D78A18u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x11FEE4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x79) * 4u)))));
    acall<uint64_t>(c_, 0x11FEF4u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u)))));
    acall<uint64_t>(c_, 0x11FF04u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_00120338(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    dVar4 = ((double)(rdf(0x00D78A44u)));
    dVar5 = ((double)(rdf(0x00D78A34u)));
    wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))))));
    wr32(((uint32_t)((param_1 + 0x33c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x340))), (uint32_t)(uVar2));
    acall<uint64_t>(c_, 0x120388u, &func_0011DFC8, (double)(dVar4), (double)(dVar5), (int64_t)(int32_t)((param_1 + 0xdc)));
    acall<uint64_t>(c_, 0x12039Cu, &func_0011DFD4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xcf8))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xcf7))) * 4u))))))), (uint64_t)(uint32_t)((param_1 + 0xdc)));
    wr32(((uint32_t)((param_1 + 0x2c4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x340)))))));
    return;
}
}

void Auto_00120A6C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00120994, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00120F7C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78A5Cu)));
    acall<uint64_t>(c_, 0x120FB0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xce) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcfb))) * 4u)))))));
    acall<uint64_t>(c_, 0x120FC8u, &func_0011E650, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x37) * 4u)))));
    acall<uint64_t>(c_, 0x120FD8u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x120FE4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00121044(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78A5Cu)));
    acall<uint64_t>(c_, 0x121078u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xce) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcfb))) * 4u)))))));
    acall<uint64_t>(c_, 0x121090u, &func_0011E650, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x37) * 4u)))));
    acall<uint64_t>(c_, 0x1210A0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00121100(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78A5Cu)));
    acall<uint64_t>(c_, 0x121134u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xce) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcfb))) * 4u)))))));
    acall<uint64_t>(c_, 0x12114Cu, &func_0011E650, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x37) * 4u)))));
    acall<uint64_t>(c_, 0x12115Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00121398(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x450)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x454)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x458)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x45c)))))));
    return;
}
}

void Auto_001213BC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x440)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x444)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x448)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44c)))))));
    return;
}
}

void Auto_00121CB8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00121BE0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00121CC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78AB8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x126) * 4u)), (uint32_t)(rd32(0x00D78A90u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x121CFCu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)))));
    acall<uint64_t>(c_, 0x121D0Cu, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x121D1Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00121D70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78AB8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x126) * 4u)), (uint32_t)(rd32(0x00D78A90u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x121DA4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)))));
    acall<uint64_t>(c_, 0x121DB4u, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x121DC4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00121E18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78AB8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x126) * 4u)), (uint32_t)(rd32(0x00D78A90u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x121E4Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)))));
    acall<uint64_t>(c_, 0x121E5Cu, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x121E6Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x121E78u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00121ECC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78AB8u)));
    acall<uint64_t>(c_, 0x121F30u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x121F44u, &func_00113CB8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36) * 4u)))));
    acall<uint64_t>(c_, 0x121F5Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x126) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xce6))) * 4u)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((300) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x4b1))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x127) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x128) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x129) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(299) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x121FC0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x121FD8u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xce8))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xcda))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x109) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xcdb))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10a) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x125) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x107) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x108) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x124) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x10b) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x110) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x113) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x114) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x115) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x116) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x117) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x118) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x119) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x120) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x121) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x122) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x123) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xcd8))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xcde))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xcd9))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x128) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x127) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x129) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(299) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}


void Auto_00122364(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78ACCu)));
    acall<uint64_t>(c_, 0x122380u, &func_00390CC0);
    return;
}
}

void Auto_001223AC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x3c)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x44)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x48)))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x4c)))))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(uVar3));
    return;
}
}

void Auto_00122420(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x122448u, &func_00100630, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
    if ((cVar1 == '\0'))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(param_2))));
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    }
    return;
}
}

void Auto_00122ACC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001229F4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00122B58(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb4))))) | 2)));
    wr32(((uint32_t)((param_1 + 0x100))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x104))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x108))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}
}

void Auto_00122B88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb4))))) | 4)));
    acall<uint64_t>(c_, 0x0u, &func_00122B58);
    return;
}
}

void Auto_00122B9C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb4))))) | 1)));
    acall<uint64_t>(c_, 0x122BC4u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0xc0)));
    return;
}
}

void Auto_00122BD8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x122BF0u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_00122F48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B14u)));
    acall<uint64_t>(c_, 0x122F74u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb6) * 4u)))));
    acall<uint64_t>(c_, 0x122F84u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x77) * 4u)))));
    acall<uint64_t>(c_, 0x122F94u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    acall<uint64_t>(c_, 0x122FA0u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00122FF4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B14u)));
    acall<uint64_t>(c_, 0x123020u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb6) * 4u)))));
    acall<uint64_t>(c_, 0x123030u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x77) * 4u)))));
    acall<uint64_t>(c_, 0x123040u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    return;
}
}

void Auto_00123094(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B14u)));
    acall<uint64_t>(c_, 0x1230C0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb6) * 4u)))));
    acall<uint64_t>(c_, 0x1230D0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x77) * 4u)))));
    acall<uint64_t>(c_, 0x1230E0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    return;
}
}

void Auto_0012354C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00123474, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00124500(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x12451Cu, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x120)));
    return;
}
}

void Auto_00124530(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x12454Cu, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0xe0)));
    return;
}
}

void Auto_00124810(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B64u)));
    acall<uint64_t>(c_, 0x12483Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x124848u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00124860(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B64u)));
    acall<uint64_t>(c_, 0x124884u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00124898(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B64u)));
    acall<uint64_t>(c_, 0x1248BCu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00124DD8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00124D00, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00124E78(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x124E94u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x1a0)));
    return;
}
}

void Auto_00124EA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pfVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    float fVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t puVar8 = 0;
    float fVar9 = 0;
    float fVar10 = 0;
    int32_t iVar11 = 0;
    uint32_t ppuVar12 = 0;
    uint32_t pfVar13 = 0;
    ppuVar12 = 0x00D7BE28u;
    iVar11 = (param_1 + 0x1a0);
    acall<uint64_t>(c_, 0x124EE0u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x1e0)), (int64_t)(int32_t)(iVar11));
    puVar2 = rd32(((uint32_t)((ppuVar12) + (uint32_t)((-(0xca9))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar12) + (uint32_t)((-(0xcaa))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar12) + (uint32_t)((-(0xca8))) * 4u)));
    pfVar13 = ((uint32_t)((param_1 + 0x260)));
    pfVar1 = ((uint32_t)((param_1 + 0x290)));
    wrf(pfVar1, (float)(bits_f(puVar2)));
    wr32(((uint32_t)((param_1 + 0x294))), (uint32_t)(puVar2));
    wr32(((uint32_t)((param_1 + 0x298))), (uint32_t)(puVar2));
    wr32(((uint32_t)((param_1 + 0x29c))), (uint32_t)(puVar3));
    fVar5 = (rdf(((uint32_t)((param_1 + 0x2b0)))) + bits_f(puVar2));
    wrf(pfVar1, (float)(fVar5));
    fVar9 = (rdf(((uint32_t)((param_1 + 0x2b4)))) + bits_f(puVar2));
    wrf(((uint32_t)((param_1 + 0x294))), (float)(fVar9));
    fVar10 = (rdf(((uint32_t)((param_1 + 0x2b8)))) + bits_f(puVar2));
    wr32(((uint32_t)((param_1 + 0x29c))), (uint32_t)(puVar3));
    wrf(((uint32_t)((param_1 + 0x298))), (float)(fVar10));
    fVar5 = (fVar5 + rdf(((uint32_t)((param_1 + 0x2c0)))));
    wrf(pfVar1, (float)(fVar5));
    wrf(((uint32_t)((param_1 + 0x294))), (float)((fVar9 + rdf(((uint32_t)((param_1 + 0x2c4)))))));
    wr32(((uint32_t)((param_1 + 0x29c))), (uint32_t)(puVar3));
    wrf(((uint32_t)((param_1 + 0x298))), (float)((fVar10 + rdf(((uint32_t)((param_1 + 0x2c8)))))));
    puVar6 = f_bits((float)((rdf(pfVar13) + fVar5)));
    wrf(pfVar13, (float)(bits_f(puVar6)));
    puVar7 = f_bits((float)((rdf(((uint32_t)((param_1 + 0x264)))) + rdf(((uint32_t)((param_1 + 0x294)))))));
    wr32(((uint32_t)((param_1 + 0x264))), (uint32_t)(puVar7));
    puVar8 = f_bits((float)((rdf(((uint32_t)((param_1 + 0x268)))) + rdf(((uint32_t)((param_1 + 0x298)))))));
    wr32(((uint32_t)((param_1 + 0x26c))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x268))), (uint32_t)(puVar8));
    if ((bits_f(puVar4) <= bits_f(puVar6)))
    {
        puVar6 = puVar4;
    }
    puVar3 = rd32(((uint32_t)((ppuVar12) + (uint32_t)((-(0xca7))) * 4u)));
    wrf(pfVar13, (float)(bits_f(puVar6)));
    if ((bits_f(puVar6) <= bits_f(puVar3)))
    {
        puVar6 = puVar3;
    }
    wrf(pfVar13, (float)(bits_f(puVar6)));
    if ((bits_f(puVar4) <= bits_f(puVar7)))
    {
        puVar7 = puVar4;
    }
    puVar3 = rd32(((uint32_t)((ppuVar12) + (uint32_t)((-(0xca6))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x264))), (uint32_t)(puVar7));
    if ((bits_f(puVar7) <= bits_f(puVar3)))
    {
        puVar7 = puVar3;
    }
    puVar3 = rd32(((uint32_t)((ppuVar12) + (uint32_t)((-(0xca5))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x264))), (uint32_t)(puVar7));
    if ((!(bits_f(puVar3) >= ABS(bits_f(puVar8)))))
    {
        puVar8 = puVar2;
    }
    wr32(((uint32_t)((param_1 + 0x268))), (uint32_t)(puVar8));
    acall<uint64_t>(c_, 0x12502Cu, &func_00126F7C, (int64_t)(int32_t)((param_1 + 0xd50)), (uint64_t)(uint32_t)((param_1 + 0x220)));
    acall<uint64_t>(c_, 0x12503Cu, &func_00103B00, (uint64_t)(uint32_t)(iVar11), (int64_t)(int32_t)((param_1 + 0x220)));
    acall<uint64_t>(c_, 0x12504Cu, &func_001030DC, (int64_t)(int32_t)(iVar11), (uint64_t)(uint32_t)(pfVar13));
    return;
}
}

void Auto_00125124(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) & 0x30) != 0))
    {
        wr8(((uint32_t)((param_1 + 0xd20))), (uint8_t)(((uint8_t)(1))));
    }
    acall<uint64_t>(c_, 0x125164u, &func_001265E0, (int64_t)(int32_t)((param_1 + 0x640)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x710))))) != 0))
    {
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xcaa))) * 4u)));
        wrf(((uint32_t)((param_1 + 0x2c0))), (float)((rdf(((uint32_t)((param_1 + 0xd40)))) * rdf(((uint32_t)((param_1 + 0x718)))))));
        wrf(((uint32_t)((param_1 + 0x2c4))), (float)((rdf(((uint32_t)((param_1 + 0xd44)))) * rdf(((uint32_t)((param_1 + 0x718)))))));
        wr32(((uint32_t)((param_1 + 0x2cc))), (uint32_t)(puVar1));
        wrf(((uint32_t)((param_1 + 0x2c8))), (float)((rdf(((uint32_t)((param_1 + 0xd48)))) * rdf(((uint32_t)((param_1 + 0x718)))))));
    }
    return;
}
}

void Auto_00125460(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B98u)));
    acall<uint64_t>(c_, 0x12548Cu, &func_00127028, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x354) * 4u)))));
    acall<uint64_t>(c_, 0x12549Cu, &func_00126450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))));
    acall<uint64_t>(c_, 0x1254ACu, &func_00122394, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x17c) * 4u)))));
    acall<uint64_t>(c_, 0x1254BCu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u)))));
    acall<uint64_t>(c_, 0x1254CCu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xfe) * 4u)))));
    acall<uint64_t>(c_, 0x1254DCu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    acall<uint64_t>(c_, 0x1254ECu, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb4) * 4u)))));
    acall<uint64_t>(c_, 0x1254FCu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x12550Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x125518u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001255FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B98u)));
    acall<uint64_t>(c_, 0x125628u, &func_00127028, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x354) * 4u)))));
    acall<uint64_t>(c_, 0x125638u, &func_00126450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))));
    acall<uint64_t>(c_, 0x125648u, &func_00122394, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x17c) * 4u)))));
    acall<uint64_t>(c_, 0x125658u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u)))));
    acall<uint64_t>(c_, 0x125668u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xfe) * 4u)))));
    acall<uint64_t>(c_, 0x125678u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    acall<uint64_t>(c_, 0x125688u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb4) * 4u)))));
    acall<uint64_t>(c_, 0x125698u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x1256A8u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012578C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78B98u)));
    acall<uint64_t>(c_, 0x1257B8u, &func_00127028, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x354) * 4u)))));
    acall<uint64_t>(c_, 0x1257C8u, &func_00126450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))));
    acall<uint64_t>(c_, 0x1257D8u, &func_00122394, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x17c) * 4u)))));
    acall<uint64_t>(c_, 0x1257E8u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u)))));
    acall<uint64_t>(c_, 0x1257F8u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xfe) * 4u)))));
    acall<uint64_t>(c_, 0x125808u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    acall<uint64_t>(c_, 0x125818u, &func_0010A47C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb4) * 4u)))));
    acall<uint64_t>(c_, 0x125828u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x125838u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00125944(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xfa4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xfa4))))) | 1)));
    wr32(((uint32_t)((param_1 + 0xfb0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xfb4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xfb8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xfbc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}
}

void Auto_00125974(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x130u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78B98u)));
    acall<uint64_t>(c_, 0x125A00u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x125A1Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x125A44u, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb4) * 4u)))));
    acall<uint64_t>(c_, 0x125A58u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    acall<uint64_t>(c_, 0x125A6Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xfe) * 4u)))));
    acall<uint64_t>(c_, 0x125A80u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u)))));
    acall<uint64_t>(c_, 0x125A94u, &func_001225DC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x17c) * 4u)))));
    acall<uint64_t>(c_, 0x125AA8u, &func_00126DC4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))));
    acall<uint64_t>(c_, 0x125AC0u, &func_00127838, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x354) * 4u)))));
    acall<uint64_t>(c_, 0x125AD4u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x68) * 4u)))));
    acall<uint64_t>(c_, 0x125AE4u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x78) * 4u)))));
    acall<uint64_t>(c_, 0x125AF4u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x88) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca9))) * 4u)));
    dVar7 = ((double)(bits_f(puVar1)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xcaa))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9b) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x98) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa0) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3ef) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3ec) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3ed) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3ee) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x353) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x350) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x351) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x352) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xab) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xaa) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x125B8Cu, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca3))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca2))) * 4u))))))), (double)(dVar7), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    dVar6 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca1))) * 4u))))));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca0))) * 4u))))));
    dVar4 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca8))) * 4u))))));
    acall<uint64_t>(c_, 0x125BB0u, &func_001108BC, (double)(dVar6), (double)(dVar5), (double)(dVar4), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xfe) * 4u)))));
    acall<uint64_t>(c_, 0x125BC8u, &func_001108BC, (double)(dVar6), (double)(dVar5), (double)(dVar4), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc9f))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(399) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1000) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar7))))));
    acall<uint64_t>(c_, 0x0u, &func_00124E10, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00125D04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x130u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78B98u)));
    acall<uint64_t>(c_, 0x125D90u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x125DACu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x125DD4u, &func_00109D64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb4) * 4u)))));
    acall<uint64_t>(c_, 0x125DE8u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    acall<uint64_t>(c_, 0x125DFCu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xfe) * 4u)))));
    acall<uint64_t>(c_, 0x125E10u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u)))));
    acall<uint64_t>(c_, 0x125E24u, &func_001225DC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x17c) * 4u)))));
    acall<uint64_t>(c_, 0x125E38u, &func_00126DC4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))));
    acall<uint64_t>(c_, 0x125E50u, &func_00127838, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x354) * 4u)))));
    acall<uint64_t>(c_, 0x125E64u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x68) * 4u)))));
    acall<uint64_t>(c_, 0x125E74u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x78) * 4u)))));
    acall<uint64_t>(c_, 0x125E84u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x88) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca9))) * 4u)));
    dVar7 = ((double)(bits_f(puVar1)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xcaa))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9b) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x98) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa0) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3ef) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3ec) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3ed) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3ee) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x353) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x350) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x351) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x352) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xab) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xaa) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x125F1Cu, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca3))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca2))) * 4u))))))), (double)(dVar7), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    dVar6 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca1))) * 4u))))));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca0))) * 4u))))));
    dVar4 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xca8))) * 4u))))));
    acall<uint64_t>(c_, 0x125F40u, &func_001108BC, (double)(dVar6), (double)(dVar5), (double)(dVar4), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xfe) * 4u)))));
    acall<uint64_t>(c_, 0x125F58u, &func_001108BC, (double)(dVar6), (double)(dVar5), (double)(dVar4), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc9f))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(399) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1000) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar7))))));
    acall<uint64_t>(c_, 0x0u, &func_00124E10, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0012616C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00126094, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001261F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    ppuVar6 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78BC0u)));
    acall<uint64_t>(c_, 0x12623Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x126250u, &func_00113CB8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u)))));
    acall<uint64_t>(c_, 0x126264u, &func_00113CB8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xdb) * 4u)))));
    acall<uint64_t>(c_, 0x126278u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc98))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc94))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc97))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc96))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b9) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc99))) * 4u)))))));
    puVar5 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc95))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bf) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bb) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bc) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bd) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1be) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ba) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1262C8u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1b8) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_0012637C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78BC0u)));
    acall<uint64_t>(c_, 0x1263A8u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    acall<uint64_t>(c_, 0x1263B8u, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xdb) * 4u)))));
    acall<uint64_t>(c_, 0x1263C8u, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u)))));
    acall<uint64_t>(c_, 0x1263D8u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x1263E4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00126450(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78BC0u)));
    acall<uint64_t>(c_, 0x12647Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    acall<uint64_t>(c_, 0x12648Cu, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xdb) * 4u)))));
    acall<uint64_t>(c_, 0x12649Cu, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u)))));
    acall<uint64_t>(c_, 0x1264ACu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00126518(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78BC0u)));
    acall<uint64_t>(c_, 0x126544u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    acall<uint64_t>(c_, 0x126554u, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xdb) * 4u)))));
    acall<uint64_t>(c_, 0x126564u, &func_00114000, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u)))));
    acall<uint64_t>(c_, 0x126574u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00126DB4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00126CDC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00126DC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    ppuVar6 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78BC0u)));
    acall<uint64_t>(c_, 0x126E0Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x126E20u, &func_00113CB8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u)))));
    acall<uint64_t>(c_, 0x126E34u, &func_00113CB8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xdb) * 4u)))));
    acall<uint64_t>(c_, 0x126E48u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x179) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc98))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc94))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc97))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc96))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b9) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc99))) * 4u)))))));
    puVar5 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xc95))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bf) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bb) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bc) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1bd) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1be) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ba) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x126E98u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1b8) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_00126F7C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x126F98u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x100)));
    return;
}
}



void Auto_00127098(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78BFCu)));
    acall<uint64_t>(c_, 0x1270C0u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    acall<uint64_t>(c_, 0x1270D0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    return;
}
}

void Auto_001271EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78BFCu)));
    acall<uint64_t>(c_, 0x127230u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc89))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc88))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x12725Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x127274u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x12728Cu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc85))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc8a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x1272CCu, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc87))) * 4u))))))), (double)(((double)(bits_f(puVar1)))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc86))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    return;
}
}

void Auto_00127828()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00127750, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00127838(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78BFCu)));
    acall<uint64_t>(c_, 0x12787Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc89))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc88))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x1278A8u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1278C0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x1278D8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc85))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc8a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x127918u, &func_001108BC, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc87))) * 4u))))))), (double)(((double)(bits_f(puVar1)))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc86))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    return;
}
}

void Auto_00127988(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C30u)));
    acall<uint64_t>(c_, 0x1279A4u, &func_00390CC0);
    return;
}
}

void Auto_00127AA8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001279D0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00127B00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C50u)));
    acall<uint64_t>(c_, 0x127B1Cu, &func_00390CC0);
    return;
}
}

void Auto_00127C20()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00127B48, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00127C48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78C70u)));
    acall<uint64_t>(c_, 0x127C64u, &func_00390CC0);
    return;
}
}

void Auto_00127D68()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00127C90, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00128068()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00127F90, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_00128C88(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78CCCu)));
    acall<uint64_t>(c_, 0x128CA4u, &func_00127B3C);
    return;
}
}

void Auto_00128CB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78CCCu)));
    acall<uint64_t>(c_, 0x128CD4u, &func_00127B3C);
    return;
}
}

void Auto_00128CE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x128D00u, &func_00127AB8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xc57))) * 4u)))))));
    return;
}
}

void Auto_00128DBC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x128DD4u, &func_00127AB8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xc57))) * 4u)))))));
    return;
}
}

void Auto_00128F54()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00128E7C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0012949C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001293C4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00129E08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78D20u)));
    acall<uint64_t>(c_, 0x0u, &func_00129D0C);
    return;
}
}

void Auto_00129E18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78D20u)));
    acall<uint64_t>(c_, 0x0u, &func_00129D0C);
    return;
}
}

void Auto_00129F00()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00129E28, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0012AC14(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78D70u)));
    acall<uint64_t>(c_, 0x0u, &func_0012A33C);
    return;
}
}

void Auto_0012AC24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78D70u)));
    acall<uint64_t>(c_, 0x0u, &func_0012A33C);
    return;
}
}

void Auto_0012AE9C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0012ADC4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0012B284(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78DA4u)));
    acall<uint64_t>(c_, 0x0u, &func_0012B1F0);
    return;
}
}

void Auto_0012B294(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78DA4u)));
    acall<uint64_t>(c_, 0x0u, &func_0012B1F0);
    return;
}
}

void Auto_0012B458(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78DA4u)));
    acall<uint64_t>(c_, 0x12B474u, &func_00390CC0);
    return;
}
}

void Auto_0012B578()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0012B4A0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0012BA04(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = 0;
    iVar3 = (param_1 + 4);
    do
    {
        acall<uint64_t>(c_, 0x12BA30u, &func_0012B1F0, (uint64_t)(uint32_t)(iVar3), (int64_t)(int32_t)(0));
        bVar1 = ((uint8_t)((iVar2 != 3)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0xcc);
    }
    while (bVar1);
    return;
}
}

void Auto_0012BEC0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0012BDE8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_0012C128(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78DE4u)));
    acall<uint64_t>(c_, 0x12C154u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x12C160u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0012C178(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78DE4u)));
    acall<uint64_t>(c_, 0x12C19Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012C1B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78DE4u)));
    acall<uint64_t>(c_, 0x12C1D4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012C1E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D78DE4u)));
    acall<uint64_t>(c_, 0x12C214u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    lVar2 = ((int64_t)(0x20));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0xd0))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}
}

void Auto_0012C250(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D78DE4u)));
    acall<uint64_t>(c_, 0x12C27Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    lVar2 = ((int64_t)(0x20));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0xd0))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}
}


void Auto_0012C4A4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E04u)));
    acall<uint64_t>(c_, 0x12C4C0u, &func_00390CC0);
    return;
}
}

void Auto_0012C4EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E04u)));
    acall<uint64_t>(c_, 0x12C514u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0012C624()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0012C54C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0012C634(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E04u)));
    acall<uint64_t>(c_, 0x12C65Cu, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_0012C7CC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D78E28u))))) == 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    acall<uint32_t>(c_, 0x12C800u, &func_0038B2A0, (uint64_t)(uint32_t)((sp_ - 0x20u)), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D78E28u)))))), (int64_t)(int32_t)(0));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
    return param_1;
}
}






void Auto_0012CF08(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x110u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x12CF48u, &func_0012C4EC, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x12CF58u, &func_0012C840, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (uint64_t)(uint32_t)(param_3));
    acall<uint64_t>(c_, 0x12CF68u, &func_0012CCEC, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    fVar1 = rdf(((uint32_t)((0xFFFFD008u) + (uint32_t)(((int32_t)(ppuVar2))))));
    wrf(param_1, (float)(((rdf((sp_ - 0x48u)) * fVar1) + rdf(param_1))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)(((rdf((sp_ - 0x44u)) * fVar1) - rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    acall<uint64_t>(c_, 0x12CF94u, &func_0012C4D4, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    return;
}
}

void Auto_0012D0B4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0012CFDC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0012D1D0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x12D208u, &func_0012D0C4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbf7))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))))));
    return;
}
}

void Auto_0012D250(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x12D270u, &func_0012D1D0);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbf6))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x44)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x48)))))));
    return;
}
}

void Auto_0012D2A0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x12D2C0u, &func_0012D1D0);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbf6))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x44)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x48)))))));
    return;
}
}

void Auto_0012D6E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E48u)));
    acall<uint64_t>(c_, 0x12D6FCu, &func_00390CC0);
    return;
}
}

void Auto_0012D768(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E4Cu)));
    acall<uint64_t>(c_, 0x0u, &func_0012D71C);
    return;
}
}

void Auto_0012D778(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E4Cu)));
    acall<uint64_t>(c_, 0x0u, &func_0012D71C);
    return;
}
}

void Auto_0012D7C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E50u)));
    acall<uint64_t>(c_, 0x0u, &func_0012D778);
    return;
}
}

void Auto_0012D7D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E50u)));
    acall<uint64_t>(c_, 0x0u, &func_0012D778);
    return;
}
}

void Auto_0012DA5C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x12DA94u, &func_0012D0C4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbf7))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))))));
    return;
}
}

void Auto_0012DBB4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0012DADC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_0012E8E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E90u)));
    acall<uint64_t>(c_, 0x12E90Cu, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x12E918u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0012E930(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E90u)));
    acall<uint64_t>(c_, 0x12E954u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012E968(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E90u)));
    acall<uint64_t>(c_, 0x12E98Cu, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012E9A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78E78u)));
    acall<uint64_t>(c_, 0x12E9BCu, &func_00390CC0);
    return;
}
}

void Auto_0012F104(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78EA0u)));
    acall<uint64_t>(c_, 0x12F130u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xbe1))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xbe0))) * 4u)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfa))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf9))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_0012F350(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x12F374u, &func_0012B1F0, (uint64_t)(uint32_t)((param_1 + 4)), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0012F39C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EACu)));
    acall<uint64_t>(c_, 0x12F3C8u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x12F3D4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0012F3EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EACu)));
    acall<uint64_t>(c_, 0x12F410u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012F424(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EACu)));
    acall<uint64_t>(c_, 0x12F448u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012F49C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EB0u)));
    acall<uint64_t>(c_, 0x0u, &func_0012F424);
    return;
}
}

void Auto_0012F4AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EB0u)));
    acall<uint64_t>(c_, 0x0u, &func_0012F424);
    return;
}
}



void Auto_0012F5AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x12F5C4u, &func_0012F534);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbde))) * 4u)))))));
    return;
}
}

void Auto_0012F5E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x12F5F8u, &func_0012F534);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbde))) * 4u)))))));
    return;
}
}

void Auto_0012F614(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EA0u)));
    acall<uint64_t>(c_, 0x12F640u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x12F64Cu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0012F664(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EA0u)));
    acall<uint64_t>(c_, 0x12F688u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012F69C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EA0u)));
    acall<uint64_t>(c_, 0x12F6C0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0012F6D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x12F6ECu, &func_001103D8, (uint64_t)(uint32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_0012F700(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x12F718u, &func_001103D8, (uint64_t)(uint32_t)((param_1 + 0x104)));
    return;
}
}

void Auto_0012F7C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x12F7E0u, &func_0010FAB0, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D78EBCu)) + 8)));
    return;
}
}

void Auto_0012F830(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78E88u)));
    acall<uint64_t>(c_, 0x12F870u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x12F87Cu, &func_0010FE70, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    acall<uint64_t>(c_, 0x12F89Cu, &func_0012E588, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbea))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbd9))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbd8))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbe0))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbd8))) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0012FA10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t ppuVar5 = 0;
    ppuVar5 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78E90u)));
    acall<uint64_t>(c_, 0x12FA40u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xbd7))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xbd6))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xbea))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xbd5))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    return;
}
}

void Auto_0012FA9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t ppuVar5 = 0;
    ppuVar5 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78E90u)));
    acall<uint64_t>(c_, 0x12FACCu, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xbd7))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xbd6))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xbea))) * 4u)));
    puVar4 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xbd5))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(puVar4))));
    return;
}
}

void Auto_0012FC98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78E88u)));
    acall<uint64_t>(c_, 0x12FCD8u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x12FCE4u, &func_0010FE70, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    acall<uint64_t>(c_, 0x12FD04u, &func_0012E588, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbea))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbd9))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbd8))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbe0))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbd8))) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0012FF5C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78EA0u)));
    acall<uint64_t>(c_, 0x12FF88u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xbe1))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xbe0))) * 4u)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfa))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf9))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_001304B4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001303DC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001304C4(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint64_t)(4));
    if ((((((uint32_t)rd32(((uint32_t)((param_2 + 0x3d8))))) & 1) == 0) && ((((uint32_t)rd32(((uint32_t)((param_2 + 0x300))))) & 1) == 0)))
    {
        if (((((uint32_t)rd32(((uint32_t)((param_2 + 0x498))))) & 1) != 0))
        {
            acall<uint64_t>(c_, 0x130550u, &func_00110420, (uint64_t)(uint32_t)((param_2 + 8)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2));
            acall<uint64_t>(c_, 0x130564u, &func_00110448, (double)(((double)(((float)((param_1 * ((double)(rdf(((uint32_t)((0xFFFFD054u) + (uint32_t)(((int32_t)(ppuVar1)))))))))))))), (uint64_t)(uint32_t)((param_2 + 8)));
            return;
        }
        uVar2 = ((uint64_t)(1));
        if (((((uint32_t)rd32(((uint32_t)((param_2 + 0x3cc))))) & 1) != 0))
        {
            goto LAB_00130554;
        }
    }
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x130594u, &func_00110420, (uint64_t)(uint32_t)((param_2 + 8)), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(uVar2));
LAB_00130554:;
    acall<uint64_t>(c_, 0x1305A8u, &func_00110448, (double)(((double)(((float)((param_1 * ((double)(rdf(((uint32_t)((0xFFFFD054u) + (uint32_t)(((int32_t)(ppuVar1)))))))))))))), (uint64_t)(uint32_t)((param_2 + 8)));
    return;
}
}

void Auto_001308C8(double param_1, int32_t param_2, uint64_t param_3, uint8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    dVar5 = ((double)(rdf(0x00D78E80u)));
    if ((dVar5 < ((double)(rdf(((uint32_t)((param_2 + 0x560))))))))
    {
        fVar1 = ((float)((((double)(rdf(((uint32_t)((param_2 + 0x560)))))) - param_1)));
        dVar4 = ((double)(fVar1));
        wr8(((uint32_t)((param_2 + 0x564))), (uint8_t)(((uint8_t)(1))));
        wrf(((uint32_t)((param_2 + 0x560))), (float)(fVar1));
        if ((dVar4 <= dVar5))
        {
            dVar4 = dVar5;
        }
        wrf(((uint32_t)((param_2 + 0x560))), (float)(((float)(dVar4))));
    }
    acall<uint64_t>(c_, 0x13092Cu, &func_0012B2C8, (uint64_t)(uint32_t)((param_2 + 0x2fc)), (uint64_t)(uint8_t)(param_4));
    acall<uint64_t>(c_, 0x13093Cu, &func_00130750, (double)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x130948u, &func_001304C4, (double)(param_1), (int64_t)(int32_t)(param_2));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbea))) * 4u)));
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)(puVar2));
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x565))))) != '\0'))
    {
        puVar2 = f_bits((float)((rdf(((uint32_t)((param_2 + 0xf4)))) + bits_f(puVar2))));
    }
    wrf(((uint32_t)((param_2 + 4))), (float)(((bits_f(puVar2) - rdf(((uint32_t)((param_2 + 0x1f0))))) - rdf(((uint32_t)((param_2 + 0x2ec)))))));
    return;
}
}

void Auto_001309A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78EE4u)));
    acall<uint64_t>(c_, 0x130A04u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    acall<uint64_t>(c_, 0x130A18u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x130A2Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x130A44u, &func_0012B294, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))), (int64_t)(int32_t)(0));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbdd))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbf) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x130A64u, &func_0012B294, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf2) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x130A80u, &func_0012B294, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x125) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbea))) * 4u)));
    dVar7 = ((double)(bits_f(puVar1)));
    dVar4 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbd5))) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x125) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x159) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x565))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x158) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x130AC4u, &func_00110984, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbd0))) * 4u))))))), (double)(dVar7), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbcf))) * 4u))))))), (double)(dVar4), (double)(dVar7), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    dVar6 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbce))) * 4u))))));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbcd))) * 4u))))));
    acall<uint64_t>(c_, 0x130AECu, &func_00110984, (double)(dVar6), (double)(dVar7), (double)(dVar7), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x130B0Cu, &func_00110984, (double)(dVar4), (double)(dVar7), (double)(dVar6), (double)(dVar5), (double)(dVar7), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    return;
}
}

void Auto_00130BE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D78EE4u)));
    acall<uint64_t>(c_, 0x130C4Cu, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    acall<uint64_t>(c_, 0x130C60u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x130C74u, &func_001109C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x130C8Cu, &func_0012B294, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))), (int64_t)(int32_t)(0));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbdd))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbf) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x130CACu, &func_0012B294, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf2) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x130CC8u, &func_0012B294, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x125) * 4u)))), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbea))) * 4u)));
    dVar7 = ((double)(bits_f(puVar1)));
    dVar4 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbd5))) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x125) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x159) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x565))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x158) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x130D0Cu, &func_00110984, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbd0))) * 4u))))))), (double)(dVar7), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbcf))) * 4u))))))), (double)(dVar4), (double)(dVar7), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    dVar6 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbce))) * 4u))))));
    dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xbcd))) * 4u))))));
    acall<uint64_t>(c_, 0x130D34u, &func_00110984, (double)(dVar6), (double)(dVar7), (double)(dVar7), (double)(dVar5), (double)(dVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x130D54u, &func_00110984, (double)(dVar4), (double)(dVar7), (double)(dVar6), (double)(dVar5), (double)(dVar7), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    return;
}
}

void Auto_00130E30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78EB4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D78EE4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x125) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x130E64u, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x125) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x130E78u, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbf) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x130E8Cu, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    acall<uint64_t>(c_, 0x130E9Cu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x130EACu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x130EBCu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    acall<uint64_t>(c_, 0x130EC8u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00130F70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78EB4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D78EE4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x125) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x130FA4u, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x125) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x130FB8u, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbf) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x130FCCu, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    acall<uint64_t>(c_, 0x130FDCu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x130FECu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x130FFCu, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    return;
}
}

void Auto_001310A4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D78EB4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D78EE4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x125) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x1310D8u, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x125) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x1310ECu, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbf) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x131100u, &func_0012B494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf) * 4u)))));
    acall<uint64_t>(c_, 0x131110u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x131120u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x131130u, &func_00110864, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    return;
}
}

void Auto_00132100()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00132028, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00132150(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if (((iVar1 != 0) && (iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 8))))), (0 < iVar5))))
    {
        iVar7 = 0;
        iVar6 = 0;
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x1321ACu, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
        do
        {
            iVar7 = (iVar7 + 1);
            puVar2 = rd32(((uint32_t)((iVar6 + iVar1))));
            iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x1321E0u, &func_008D597C, (uint64_t)(uint32_t)(puVar2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar3))));
            if ((iVar4 == 0))
            {
                iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
                iVar5 = (((int32_t)rd32(((uint32_t)((iVar6 + iVar1))))) + (-(1)));
                wr32(((uint32_t)((iVar6 + iVar1))), (uint32_t)(iVar5));
                if ((iVar5 == 0))
                {
                    wr8(puVar2, (uint8_t)(((uint8_t)(0))));
                    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
                }
                return ((uint32_t)rd32(((uint32_t)((iVar6 + iVar1)))));
            }
            iVar6 = (iVar6 + 4);
        }
        while ((iVar7 != iVar5));
    }
    return ((uint32_t)(0));
}
}

void Auto_00132670(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78F24u)));
    acall<uint64_t>(c_, 0x0u, &func_0013242C);
    return;
}
}

void Auto_00132680(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78F24u)));
    acall<uint64_t>(c_, 0x0u, &func_0013242C);
    return;
}
}

void Auto_00132768()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00132690, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0013277C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D78F48u))))) != 0))
    {
        acall<uint64_t>(c_, 0x1327B0u, &func_001E75B8, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D78F48u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    }
    return;
}
}

void Auto_0013292C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x132948u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x1b80)));
    return;
}
}

void Auto_00132B4C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1 + 0x1b30))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x132B80u, &func_00135360, (int64_t)(int32_t)((param_1 + 0x80)));
    iVar2 = (param_1 + 0x7040);
    acall<uint64_t>(c_, 0x132BA0u, &func_00136930, (int64_t)(int32_t)((param_1 + 0x730)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b30)))))));
    acall<uint64_t>(c_, 0x132BB0u, &func_00138064, (int64_t)(int32_t)((param_1 + 0xe90)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b30)))))));
    acall<uint64_t>(c_, 0x132BC0u, &func_001E4918, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b30)))))));
    acall<uint64_t>(c_, 0x132BD4u, &func_001ECE88, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b30)))))));
    wr32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(3000))) * 4u))), (uint32_t)(iVar2));
    return;
}
}

int32_t Auto_00132C00(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    iVar5 = 0;
    iVar4 = (param_1 + 0x1d10);
    iVar6 = (param_1 + 0x6910);
    while (1)
    {
        acall<uint64_t>(c_, 0x132C54u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x40u)));
        cVar3 = ((int8_t)(acall<uint64_t>(c_, 0x132C68u, &func_008D657C, (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)((sp_ - 0x40u)))));
        iVar2 = (iVar5 * 0x80);
        bVar1 = ((uint8_t)((iVar5 == 0x97)));
        iVar5 = (iVar5 + 1);
        if (((cVar3 != '\0') && (((int32_t)rd32(((uint32_t)(((iVar2 + param_1) + 0x1d50))))) == param_2)))
        {
            break;
        }
        iVar4 = (iVar4 + 0x80);
        iVar6 = (iVar6 + 0xc);
        if (bVar1)
        {
            return 0;
        }
    }
    return iVar4;
}
}

void Auto_00133C90()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00133BB8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00134FE8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t ppuVar6 = 0;
    int8_t cVar8 = 0;
    int32_t iVar7 = 0;
    ppuVar6 = 0x00D7BE28u;
    wr8(((uint32_t)((param_1 + 0x650))), (uint8_t)(((uint8_t)(0))));
    uVar5 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10))))))) >> 0x1f)));
    cVar8 = ((int8_t)(acall<uint32_t>(c_, 0x135038u, &func_00027D4C, (uint64_t)(uint64_t)((((uVar5 - (uVar5 ^ ((uint32_t)rd32(((uint32_t)((param_2 + 0x10))))))) >> 0x1f) & 1)), (int64_t)(int32_t)(1))));
    if ((cVar8 != '\0'))
    {
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x114)))));
        iVar7 = ((int32_t)(acall<uint32_t>(c_, 0x135074u, &func_00161B14, (uint64_t)(uint32_t)(uVar4))));
        if ((iVar7 != 0))
        {
            acall<uint8_t>(c_, 0x13515Cu, &func_00161E9C, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)((param_1 + 0x660)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1));
            wr8(((uint32_t)((param_1 + 0x650))), (uint8_t)(((uint8_t)(1))));
        }
        iVar7 = ((int32_t)(acall<uint32_t>(c_, 0x13509Cu, &func_00161B14, (uint64_t)(uint32_t)(uVar4))));
        if ((iVar7 == 0))
        {
            acall<uint64_t>(c_, 0x1350B4u, &func_001AE52C, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x60u)));
            puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xb9f))) * 4u)));
            puVar2 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xb9e))) * 4u)));
            puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0xb9d))) * 4u)));
            wrf(((uint32_t)((param_1 + 0x660))), (float)((rdf((sp_ - 0x30u)) + (rdf((sp_ - 0x40u)) * bits_f(puVar1)))));
            wrf(((uint32_t)((param_1 + 0x664))), (float)((rdf((sp_ - 0x2Cu)) + (rdf((sp_ - 0x3Cu)) * bits_f(puVar1)))));
            wr32(((uint32_t)((param_1 + 0x66c))), (uint32_t)(puVar2));
            wrf(((uint32_t)((param_1 + 0x668))), (float)((rdf((sp_ - 0x28u)) + (rdf((sp_ - 0x38u)) * bits_f(puVar1)))));
            wr8(((uint32_t)((param_1 + 0x650))), (uint8_t)(((uint8_t)(1))));
            wrf(((uint32_t)((param_1 + 0x664))), (float)((rdf(((uint32_t)((param_1 + 0x664)))) + bits_f(puVar3))));
            return;
        }
    }
    return;
}
}

void Auto_00135360(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D78FBCu)))));
    wr32(((uint32_t)((param_1 + 0x694))), (uint32_t)(param_2));
    acall<int32_t>(c_, 0x13538Cu, &func_0019D2AC, (uint64_t)(uint32_t)(uVar1));
    piVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xb9c))) * 4u)));
    acall<uint64_t>(c_, 0x1353B0u, &func_000ED08C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x690))))) * 0x10) + ((int32_t)rd32(piVar2)))));
    acall<uint64_t>(c_, 0x1353D4u, &func_000ECD50, (double)(((double)(rdf(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x690))))) * 4) + ((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(1) * 4u))))))))))), (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x1353F8u, &func_000ECC30, (double)(((double)(rdf(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x690))))) * 4) + ((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(2) * 4u))))))))))), (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00135458(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78FC0u)));
    acall<uint64_t>(c_, 0x135474u, &func_000ED950);
    return;
}
}

void Auto_00135488(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78FC0u)));
    acall<uint64_t>(c_, 0x1354A4u, &func_000ED950);
    return;
}
}


void Auto_00135690(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x110u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1356C0u, &func_000EDDC8, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xb99))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xb9a))) * 4u)))))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xb9e))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1a6) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ab) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1aa) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x13570Cu, &func_0012C4EC, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x13571Cu, &func_0012C840, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x135730u, &func_000EC0C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x13573Cu, &func_0012C4D4, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    return;
}
}

void Auto_001357B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x110u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1357E8u, &func_000EDDC8, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xb99))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xb9a))) * 4u)))))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xb9e))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1a6) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ab) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1aa) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x135834u, &func_0012C4EC, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x135844u, &func_0012C840, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x135858u, &func_000EC0C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x135864u, &func_0012C4D4, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    return;
}
}

void Auto_00135A2C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001358BC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00135A3C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001358BC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

double Auto_00135A4C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<int32_t>(c_, 0x135A70u, &func_0019D2AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D78FFCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x6b0)))))));
    return ((double)(((rdf(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x6b8))))) * 4) + ((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb8a))) * 4u)))) + (uint32_t)(0x14))))))))) * bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb89))) * 4u))))) / bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb88))) * 4u)))))));
}
}

void Auto_00136308(uint64_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar4 = 0;
    double dVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    wrf(param_3, (float)(((float)(0.0))));
    wrf(param_4, (float)(((float)(0.0))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))));
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x136350u, &func_001ABE70, (int64_t)(int32_t)(param_2))));
    uVar4 = ((uint64_t)(0));
    if ((cVar3 != '\0'))
    {
        uVar4 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar4 = (((uVar4 - (uVar4 ^ uVar1)) & 0xffffffffu) >> 0x1f);
    }
    dVar5 = acall<double>(c_, 0x13638Cu, &func_00027D80, (uint64_t)(uint64_t)(uVar4), (int64_t)(int32_t)(1));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1363A0u, &func_001ACF38, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0))));
    if ((cVar3 != '\0'))
    {
        dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xb86))) * 4u))))));
    }
    acall<uint64_t>(c_, 0x1363C4u, &func_00197C5C, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(((int32_t)(uVar4))), (int64_t)(int32_t)(1));
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1363D4u, &func_00027D4C, (uint64_t)(uint64_t)(uVar4), (int64_t)(int32_t)(0x200000))));
    if ((cVar3 != '\0'))
    {
        wrf(param_4, (float)(((float)((dVar5 * ((double)(rdf((sp_ - 0x40u)))))))));
    }
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1363FCu, &func_00027D4C, (uint64_t)(uint64_t)(uVar4), (int64_t)(int32_t)(0x800000))));
    if ((cVar3 != '\0'))
    {
        wrf(param_4, (float)(((float)((dVar5 * ((double)(rdf((sp_ - 0x40u)))))))));
    }
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x136424u, &func_00027D4C, (uint64_t)(uint64_t)(uVar4), (int64_t)(int32_t)(0x100000))));
    if ((cVar3 != '\0'))
    {
        wrf(param_3, (float)(((float)((dVar5 * (-(((double)(rdf((sp_ - 0x3Cu)))))))))));
    }
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x136450u, &func_00027D4C, (uint64_t)(uint64_t)(uVar4), (int64_t)(int32_t)(0x400000))));
    if ((cVar3 != '\0'))
    {
        wrf(param_3, (float)(((float)((dVar5 * (-(((double)(rdf((sp_ - 0x3Cu)))))))))));
    }
    return;
}
}




void Auto_001365F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x110u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x13662Cu, &func_000EFE34, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb82))) * 4u)))))));
    acall<uint64_t>(c_, 0x136648u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ae) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x6be))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ac) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1af) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x6bd))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ad) * 4u)), (uint32_t)(((uint32_t)(3))));
    acall<uint64_t>(c_, 0x136688u, &func_0012C4EC, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x136698u, &func_0012C840, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1366ACu, &func_000EC0C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x1366B8u, &func_0012C4D4, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    return;
}
}

void Auto_00136728(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x110u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x13675Cu, &func_000EFE34, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb82))) * 4u)))))));
    acall<uint64_t>(c_, 0x136778u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ae) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x6be))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ac) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1af) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x6bd))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ad) * 4u)), (uint32_t)(((uint32_t)(3))));
    acall<uint64_t>(c_, 0x1367B8u, &func_0012C4EC, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x1367C8u, &func_0012C840, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1367DCu, &func_000EC0C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<uint64_t>(c_, 0x1367E8u, &func_0012C4D4, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    return;
}
}

void Auto_00136930(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D78FFCu)));
    ppuVar4 = 0x00D7BE28u;
    wr8(((uint32_t)((param_1 + 0x6bc))), (uint8_t)(((uint8_t)(1))));
    uVar1 = ((uint32_t)rd32(puVar3));
    wr32(((uint32_t)((param_1 + 0x74c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6be))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6b0))), (uint32_t)(param_2));
    acall<int32_t>(c_, 0x136970u, &func_0019D2AC, (uint64_t)(uint32_t)(uVar1));
    iVar2 = ((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xb8a))) * 4u)))) + (uint32_t)(4)))));
    acall<uint64_t>(c_, 0x13699Cu, &func_00109710, (double)(((double)(rdf(((uint32_t)((iVar2 + 0x30))))))), (double)(((double)(rdf(((uint32_t)((iVar2 + 0x34))))))), (double)(((double)(rdf(((uint32_t)((iVar2 + 0x38))))))), (int64_t)(int32_t)((param_1 + 0x6c0)));
    wr32(((uint32_t)((param_1 + 0x6b8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x6b4)))))));
    return;
}
}

void Auto_001378FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001369BC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0013790C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001369BC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00117948, Auto_00117948, DECOMP_CALLS)
DECOMP_EXPORT(00117B20, Auto_00117B20, DECOMP_CALLS)
DECOMP_EXPORT(001188F8, Auto_001188F8, DECOMP_CALLS)
DECOMP_EXPORT(00119634, Auto_00119634, DECOMP_CALLS)
DECOMP_EXPORT(001197DC, Auto_001197DC, DECOMP_CALLS)
DECOMP_EXPORT(00119B08, Auto_00119B08, DECOMP_CALLS)
DECOMP_EXPORT(00119DE4, Auto_00119DE4, DECOMP_CALLS)
DECOMP_EXPORT(0011A0B4, Auto_0011A0B4, DECOMP_CALLS)
DECOMP_EXPORT(0011A5C0, Auto_0011A5C0, DECOMP_CALLS)
DECOMP_EXPORT(0011A63C, Auto_0011A63C, DECOMP_CALLS)
DECOMP_EXPORT(0011A7D4, Auto_0011A7D4, DECOMP_CALLS)
DECOMP_EXPORT(0011AB50, Auto_0011AB50, DECOMP_CALLS)
DECOMP_EXPORT(0011AFA4, Auto_0011AFA4, DECOMP_CALLS)
DECOMP_EXPORT(0011C798, Auto_0011C798, DECOMP_CALLS)
DECOMP_EXPORT(0011C7CC, Auto_0011C7CC, DECOMP_CALLS)
DECOMP_EXPORT(0011C800, Auto_0011C800, DECOMP_CALLS)
DECOMP_EXPORT(0011C83C, Auto_0011C83C, DECOMP_CALLS)
DECOMP_EXPORT(0011C8A8, Auto_0011C8A8, DECOMP_CALLS)
DECOMP_EXPORT(0011C954, Auto_0011C954, DECOMP_CALLS)
DECOMP_EXPORT(0011C9F4, Auto_0011C9F4, DECOMP_CALLS)
DECOMP_EXPORT(0011CA94, Auto_0011CA94, DECOMP_CALLS)
DECOMP_EXPORT(0011CBC4, Auto_0011CBC4, DECOMP_CALLS)
DECOMP_EXPORT(0011D228, Auto_0011D228, DECOMP_CALLS)
DECOMP_EXPORT(0011D2B0, Auto_0011D2B0, DECOMP_CALLS)
DECOMP_EXPORT(0011D358, Auto_0011D358, DECOMP_CALLS)
DECOMP_EXPORT(0011D4EC, Auto_0011D4EC, DECOMP_CALLS)
DECOMP_EXPORT(0011D53C, Auto_0011D53C, DECOMP_CALLS)
DECOMP_EXPORT(0011D574, Auto_0011D574, DECOMP_CALLS)
DECOMP_EXPORT(0011D5AC, Auto_0011D5AC, DECOMP_CALLS)
DECOMP_EXPORT(0011D614, Auto_0011D614, DECOMP_CALLS)
DECOMP_EXPORT(0011D754, Auto_0011D754, DECOMP_CALLS)
DECOMP_EXPORT(0011D764, Auto_0011D764, DECOMP_CALLS)
DECOMP_EXPORT(0011D790, Auto_0011D790, DECOMP_CALLS)
DECOMP_EXPORT(0011D7E0, Auto_0011D7E0, DECOMP_CALLS)
DECOMP_EXPORT(0011D818, Auto_0011D818, DECOMP_CALLS)
DECOMP_EXPORT(0011DFB8, Auto_0011DFB8, DECOMP_CALLS)
DECOMP_EXPORT(0011DFE0, Auto_0011DFE0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0011E0D8, Auto_0011E0D8, DECOMP_CALLS)
DECOMP_EXPORT(0011E164, Auto_0011E164, DECOMP_CALLS)
DECOMP_EXPORT(0011E198, Auto_0011E198, DECOMP_CALLS)
DECOMP_EXPORT(0011E1D4, Auto_0011E1D4, DECOMP_CALLS)
DECOMP_EXPORT(0011E730, Auto_0011E730, DECOMP_CALLS)
DECOMP_EXPORT(0011E830, Auto_0011E830, DECOMP_CALLS)
DECOMP_EXPORT(0011E9B0, Auto_0011E9B0, DECOMP_CALLS)
DECOMP_EXPORT(0011EAE4, Auto_0011EAE4, DECOMP_CALLS)
DECOMP_EXPORT(0011EAF4, Auto_0011EAF4, DECOMP_CALLS)
DECOMP_EXPORT(0011ECB8, Auto_0011ECB8, DECOMP_CALLS)
DECOMP_EXPORT(0011ED80, Auto_0011ED80, DECOMP_CALLS)
DECOMP_EXPORT(0011EFD0, Auto_0011EFD0, DECOMP_CALLS)
DECOMP_EXPORT(0011FD00, Auto_0011FD00, DECOMP_CALLS)
DECOMP_EXPORT(0011FDD8, Auto_0011FDD8, DECOMP_CALLS)
DECOMP_EXPORT(0011FEA4, Auto_0011FEA4, DECOMP_CALLS)
DECOMP_EXPORT(00120338, Auto_00120338, DECOMP_CALLS)
DECOMP_EXPORT(00120A6C, Auto_00120A6C, DECOMP_CALLS)
DECOMP_EXPORT(00120F7C, Auto_00120F7C, DECOMP_CALLS)
DECOMP_EXPORT(00121044, Auto_00121044, DECOMP_CALLS)
DECOMP_EXPORT(00121100, Auto_00121100, DECOMP_CALLS)
DECOMP_EXPORT(00121398, Auto_00121398, DECOMP_CALLS)
DECOMP_EXPORT(001213BC, Auto_001213BC, DECOMP_CALLS)
DECOMP_EXPORT(00121CB8, Auto_00121CB8, DECOMP_CALLS)
DECOMP_EXPORT(00121CC8, Auto_00121CC8, DECOMP_CALLS)
DECOMP_EXPORT(00121D70, Auto_00121D70, DECOMP_CALLS)
DECOMP_EXPORT(00121E18, Auto_00121E18, DECOMP_CALLS)
DECOMP_EXPORT(00121ECC, Auto_00121ECC, DECOMP_CALLS)
DECOMP_EXPORT(00122364, Auto_00122364, DECOMP_CALLS)
DECOMP_EXPORT(001223AC, Auto_001223AC, DECOMP_CALLS)
DECOMP_EXPORT(00122420, Auto_00122420, DECOMP_CALLS)
DECOMP_EXPORT(00122ACC, Auto_00122ACC, DECOMP_CALLS)
DECOMP_EXPORT(00122B58, Auto_00122B58, DECOMP_CALLS)
DECOMP_EXPORT(00122B88, Auto_00122B88, DECOMP_CALLS)
DECOMP_EXPORT(00122B9C, Auto_00122B9C, DECOMP_CALLS)
DECOMP_EXPORT(00122BD8, Auto_00122BD8, DECOMP_CALLS)
DECOMP_EXPORT(00122F48, Auto_00122F48, DECOMP_CALLS)
DECOMP_EXPORT(00122FF4, Auto_00122FF4, DECOMP_CALLS)
DECOMP_EXPORT(00123094, Auto_00123094, DECOMP_CALLS)
DECOMP_EXPORT(0012354C, Auto_0012354C, DECOMP_CALLS)
DECOMP_EXPORT(00124500, Auto_00124500, DECOMP_CALLS)
DECOMP_EXPORT(00124530, Auto_00124530, DECOMP_CALLS)
DECOMP_EXPORT(00124810, Auto_00124810, DECOMP_CALLS)
DECOMP_EXPORT(00124860, Auto_00124860, DECOMP_CALLS)
DECOMP_EXPORT(00124898, Auto_00124898, DECOMP_CALLS)
DECOMP_EXPORT(00124DD8, Auto_00124DD8, DECOMP_CALLS)
DECOMP_EXPORT(00124E78, Auto_00124E78, DECOMP_CALLS)
DECOMP_EXPORT(00124EA8, Auto_00124EA8, DECOMP_CALLS)
DECOMP_EXPORT(00125124, Auto_00125124, DECOMP_CALLS)
DECOMP_EXPORT(00125460, Auto_00125460, DECOMP_CALLS)
DECOMP_EXPORT(001255FC, Auto_001255FC, DECOMP_CALLS)
DECOMP_EXPORT(0012578C, Auto_0012578C, DECOMP_CALLS)
DECOMP_EXPORT(00125944, Auto_00125944, DECOMP_CALLS)
DECOMP_EXPORT(00125974, Auto_00125974, DECOMP_CALLS)
DECOMP_EXPORT(00125D04, Auto_00125D04, DECOMP_CALLS)
DECOMP_EXPORT(0012616C, Auto_0012616C, DECOMP_CALLS)
DECOMP_EXPORT(001261F4, Auto_001261F4, DECOMP_CALLS)
DECOMP_EXPORT(0012637C, Auto_0012637C, DECOMP_CALLS)
DECOMP_EXPORT(00126450, Auto_00126450, DECOMP_CALLS)
DECOMP_EXPORT(00126518, Auto_00126518, DECOMP_CALLS)
DECOMP_EXPORT(00126DB4, Auto_00126DB4, DECOMP_CALLS)
DECOMP_EXPORT(00126DC4, Auto_00126DC4, DECOMP_CALLS)
DECOMP_EXPORT(00126F7C, Auto_00126F7C, DECOMP_CALLS)
DECOMP_EXPORT(00127098, Auto_00127098, DECOMP_CALLS)
DECOMP_EXPORT(001271EC, Auto_001271EC, DECOMP_CALLS)
DECOMP_EXPORT(00127828, Auto_00127828, DECOMP_CALLS)
DECOMP_EXPORT(00127838, Auto_00127838, DECOMP_CALLS)
DECOMP_EXPORT(00127988, Auto_00127988, DECOMP_CALLS)
DECOMP_EXPORT(00127AA8, Auto_00127AA8, DECOMP_CALLS)
DECOMP_EXPORT(00127B00, Auto_00127B00, DECOMP_CALLS)
DECOMP_EXPORT(00127C20, Auto_00127C20, DECOMP_CALLS)
DECOMP_EXPORT(00127C48, Auto_00127C48, DECOMP_CALLS)
DECOMP_EXPORT(00127D68, Auto_00127D68, DECOMP_CALLS)
DECOMP_EXPORT(00128068, Auto_00128068, DECOMP_CALLS)
DECOMP_EXPORT(00128C88, Auto_00128C88, DECOMP_CALLS)
DECOMP_EXPORT(00128CB8, Auto_00128CB8, DECOMP_CALLS)
DECOMP_EXPORT(00128CE8, Auto_00128CE8, DECOMP_CALLS)
DECOMP_EXPORT(00128DBC, Auto_00128DBC, DECOMP_CALLS)
DECOMP_EXPORT(00128F54, Auto_00128F54, DECOMP_CALLS)
DECOMP_EXPORT(0012949C, Auto_0012949C, DECOMP_CALLS)
DECOMP_EXPORT(00129E08, Auto_00129E08, DECOMP_CALLS)
DECOMP_EXPORT(00129E18, Auto_00129E18, DECOMP_CALLS)
DECOMP_EXPORT(00129F00, Auto_00129F00, DECOMP_CALLS)
DECOMP_EXPORT(0012AC14, Auto_0012AC14, DECOMP_CALLS)
DECOMP_EXPORT(0012AC24, Auto_0012AC24, DECOMP_CALLS)
DECOMP_EXPORT(0012AE9C, Auto_0012AE9C, DECOMP_CALLS)
DECOMP_EXPORT(0012B284, Auto_0012B284, DECOMP_CALLS)
DECOMP_EXPORT(0012B294, Auto_0012B294, DECOMP_CALLS)
DECOMP_EXPORT(0012B458, Auto_0012B458, DECOMP_CALLS)
DECOMP_EXPORT(0012B578, Auto_0012B578, DECOMP_CALLS)
DECOMP_EXPORT(0012BA04, Auto_0012BA04, DECOMP_CALLS)
DECOMP_EXPORT(0012BEC0, Auto_0012BEC0, DECOMP_CALLS)
DECOMP_EXPORT(0012C128, Auto_0012C128, DECOMP_CALLS)
DECOMP_EXPORT(0012C178, Auto_0012C178, DECOMP_CALLS)
DECOMP_EXPORT(0012C1B0, Auto_0012C1B0, DECOMP_CALLS)
DECOMP_EXPORT(0012C1E8, Auto_0012C1E8, DECOMP_CALLS)
DECOMP_EXPORT(0012C250, Auto_0012C250, DECOMP_CALLS)
DECOMP_EXPORT(0012C4A4, Auto_0012C4A4, DECOMP_CALLS)
DECOMP_EXPORT(0012C4EC, Auto_0012C4EC, DECOMP_CALLS)
DECOMP_EXPORT(0012C624, Auto_0012C624, DECOMP_CALLS)
DECOMP_EXPORT(0012C634, Auto_0012C634, DECOMP_CALLS)
DECOMP_EXPORT(0012C7CC, Auto_0012C7CC, DECOMP_CALLS)
DECOMP_EXPORT(0012CF08, Auto_0012CF08, DECOMP_CALLS)
DECOMP_EXPORT(0012D0B4, Auto_0012D0B4, DECOMP_CALLS)
DECOMP_EXPORT(0012D1D0, Auto_0012D1D0, DECOMP_CALLS)
DECOMP_EXPORT(0012D250, Auto_0012D250, DECOMP_CALLS)
DECOMP_EXPORT(0012D2A0, Auto_0012D2A0, DECOMP_CALLS)
DECOMP_EXPORT(0012D6E0, Auto_0012D6E0, DECOMP_CALLS)
DECOMP_EXPORT(0012D768, Auto_0012D768, DECOMP_CALLS)
DECOMP_EXPORT(0012D778, Auto_0012D778, DECOMP_CALLS)
DECOMP_EXPORT(0012D7C8, Auto_0012D7C8, DECOMP_CALLS)
DECOMP_EXPORT(0012D7D8, Auto_0012D7D8, DECOMP_CALLS)
DECOMP_EXPORT(0012DA5C, Auto_0012DA5C, DECOMP_CALLS)
DECOMP_EXPORT(0012DBB4, Auto_0012DBB4, DECOMP_CALLS)
DECOMP_EXPORT(0012E8E0, Auto_0012E8E0, DECOMP_CALLS)
DECOMP_EXPORT(0012E930, Auto_0012E930, DECOMP_CALLS)
DECOMP_EXPORT(0012E968, Auto_0012E968, DECOMP_CALLS)
DECOMP_EXPORT(0012E9A0, Auto_0012E9A0, DECOMP_CALLS)
DECOMP_EXPORT(0012F104, Auto_0012F104, DECOMP_CALLS)
DECOMP_EXPORT(0012F350, Auto_0012F350, DECOMP_CALLS)
DECOMP_EXPORT(0012F39C, Auto_0012F39C, DECOMP_CALLS)
DECOMP_EXPORT(0012F3EC, Auto_0012F3EC, DECOMP_CALLS)
DECOMP_EXPORT(0012F424, Auto_0012F424, DECOMP_CALLS)
DECOMP_EXPORT(0012F49C, Auto_0012F49C, DECOMP_CALLS)
DECOMP_EXPORT(0012F4AC, Auto_0012F4AC, DECOMP_CALLS)
DECOMP_EXPORT(0012F5AC, Auto_0012F5AC, DECOMP_CALLS)
DECOMP_EXPORT(0012F5E0, Auto_0012F5E0, DECOMP_CALLS)
DECOMP_EXPORT(0012F614, Auto_0012F614, DECOMP_CALLS)
DECOMP_EXPORT(0012F664, Auto_0012F664, DECOMP_CALLS)
DECOMP_EXPORT(0012F69C, Auto_0012F69C, DECOMP_CALLS)
DECOMP_EXPORT(0012F6D4, Auto_0012F6D4, DECOMP_CALLS)
DECOMP_EXPORT(0012F700, Auto_0012F700, DECOMP_CALLS)
DECOMP_EXPORT(0012F7C8, Auto_0012F7C8, DECOMP_CALLS)
DECOMP_EXPORT(0012F830, Auto_0012F830, DECOMP_CALLS)
DECOMP_EXPORT(0012FA10, Auto_0012FA10, DECOMP_CALLS)
DECOMP_EXPORT(0012FA9C, Auto_0012FA9C, DECOMP_CALLS)
DECOMP_EXPORT(0012FC98, Auto_0012FC98, DECOMP_CALLS)
DECOMP_EXPORT(0012FF5C, Auto_0012FF5C, DECOMP_CALLS)
DECOMP_EXPORT(001304B4, Auto_001304B4, DECOMP_CALLS)
DECOMP_EXPORT(001304C4, Auto_001304C4, DECOMP_CALLS)
DECOMP_EXPORT(001308C8, Auto_001308C8, DECOMP_CALLS)
DECOMP_EXPORT(001309A0, Auto_001309A0, DECOMP_CALLS)
DECOMP_EXPORT(00130BE8, Auto_00130BE8, DECOMP_CALLS)
DECOMP_EXPORT(00130E30, Auto_00130E30, DECOMP_CALLS)
DECOMP_EXPORT(00130F70, Auto_00130F70, DECOMP_CALLS)
DECOMP_EXPORT(001310A4, Auto_001310A4, DECOMP_CALLS)
DECOMP_EXPORT(00132100, Auto_00132100, DECOMP_CALLS)
DECOMP_EXPORT(00132150, Auto_00132150, DECOMP_CALLS)
DECOMP_EXPORT(00132670, Auto_00132670, DECOMP_CALLS)
DECOMP_EXPORT(00132680, Auto_00132680, DECOMP_CALLS)
DECOMP_EXPORT(00132768, Auto_00132768, DECOMP_CALLS)
DECOMP_EXPORT(0013277C, Auto_0013277C, DECOMP_CALLS)
DECOMP_EXPORT(0013292C, Auto_0013292C, DECOMP_CALLS)
DECOMP_EXPORT(00132B4C, Auto_00132B4C, DECOMP_CALLS)
DECOMP_EXPORT(00132C00, Auto_00132C00, DECOMP_CALLS)
DECOMP_EXPORT(00133C90, Auto_00133C90, DECOMP_CALLS)
DECOMP_EXPORT(00134FE8, Auto_00134FE8, DECOMP_CALLS)
DECOMP_EXPORT(00135360, Auto_00135360, DECOMP_CALLS)
DECOMP_EXPORT(00135458, Auto_00135458, DECOMP_CALLS)
DECOMP_EXPORT(00135488, Auto_00135488, DECOMP_CALLS)
DECOMP_EXPORT(00135690, Auto_00135690, DECOMP_CALLS)
DECOMP_EXPORT(001357B8, Auto_001357B8, DECOMP_CALLS)
DECOMP_EXPORT(00135A2C, Auto_00135A2C, DECOMP_CALLS)
DECOMP_EXPORT(00135A3C, Auto_00135A3C, DECOMP_CALLS)
DECOMP_EXPORT(00135A4C, Auto_00135A4C, DECOMP_CALLS)
DECOMP_EXPORT(00136308, Auto_00136308, DECOMP_CALLS)
DECOMP_EXPORT(001365F8, Auto_001365F8, DECOMP_CALLS)
DECOMP_EXPORT(00136728, Auto_00136728, DECOMP_CALLS)
DECOMP_EXPORT(00136930, Auto_00136930, DECOMP_CALLS)
DECOMP_EXPORT(001378FC, Auto_001378FC, DECOMP_CALLS)
DECOMP_EXPORT(0013790C, Auto_0013790C, DECOMP_CALLS)

// calls_00137DE0.cpp -- functions 0x00137DE0-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {



void Auto_001382E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D790F4u)));
    acall<uint64_t>(c_, 0x13830Cu, &func_0012C4D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x308) * 4u)))));
    acall<uint64_t>(c_, 0x138318u, &func_000F9554, (uint64_t)(uint32_t)(param_1));
    return;
}
}



void Auto_00138868()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00138790, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_00138FB4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x138FD0u, &func_001D0C4C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D79148u)))))), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(8));
    return ((int32_t)((((((int32_t)(((uVar1 & 0xff) - 1))) >> 0x1f) & 0xb6ccadc7u) + 0xe2dc5b6eu)));
}
}

void Auto_0013B860()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0013B788, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0013C780(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D791CCu)));
    acall<uint64_t>(c_, 0x13C79Cu, &func_00140CE4);
    return;
}
}

void Auto_0013C7B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D791CCu)));
    acall<uint64_t>(c_, 0x13C7CCu, &func_00140CE4);
    return;
}
}

void Auto_0013C7E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x13C7F8u, &func_001436E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb17))) * 4u)))))));
    return;
}
}

void Auto_0013C818(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x13C830u, &func_001436E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb17))) * 4u)))))));
    return;
}
}

void Auto_0013C928()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0013C850, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0013CB84(int32_t param_1, uint64_t param_2, uint8_t param_3, uint8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0xb1b4))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0xb1b5))), (uint8_t)(param_4));
    wr8(((uint32_t)((param_1 + 0xb1b6))), (uint8_t)(param_3));
    acall<uint64_t>(c_, 0x13CBB8u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0xb1c0)));
    wr32(((uint32_t)((param_1 + 0x9f68))), (uint32_t)(((uint32_t)(1))));
    return;
}
}

uint8_t Auto_0013CD6C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    acall<uint64_t>(c_, 0x13CD94u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x34u)));
    cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x13CDA8u, &func_008D657C, (int64_t)(int32_t)((param_1 + 0xa320)), (uint64_t)(uint32_t)((sp_ - 0x34u)))));
    if ((cVar1 == '\0'))
    {
        acall<uint64_t>(c_, 0x13CDE8u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x40u)));
        uVar2 = ((uint8_t)(acall<uint64_t>(c_, 0x13CDFCu, &func_008D657C, (int64_t)(int32_t)((param_1 + 0xa32c)), (uint64_t)(uint32_t)((sp_ - 0x40u)))));
        return uVar2;
    }
    return ((uint8_t)(1));
}
}

void Auto_0013D3E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x13D408u, &func_00204108, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D79204u)))))))));
    if ((cVar1 != '\0'))
    {
        acall<uint32_t>(c_, 0x13D420u, &func_001ABEC0, (int64_t)(int32_t)((param_1 + 0x3f0)));
    }
    return;
}
}

void Auto_0013DED0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x13DEECu, &func_001E0F34, (int64_t)(int32_t)((param_1 + 0x95f0)));
    return;
}
}

void Auto_0013DF00(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x13DF44u, &func_0018E428, (int64_t)(int32_t)((param_1 + 0x34b0)), (int64_t)(int32_t)((param_1 + 0x3f0)), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0x13DF5Cu, &func_0018E428, (int64_t)(int32_t)((param_1 + 0x34b0)), (int64_t)(int32_t)((param_1 + 0x1c50)), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0013DF7C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuStack_b4 = 0x00D7BE28u;
    iVar3 = (param_1 + 0xa320);
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D79234u))))) != 0))
    {
        acall<uint64_t>(c_, 0x13DFC8u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x34u)));
        cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x13DFD8u, &func_008D657C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)((sp_ - 0x34u)))));
        ppuVar1 = ppuStack_b4;
        if ((cVar2 != '\0'))
        {
            acall<uint64_t>(c_, 0x13E064u, &func_008D65BC, (int64_t)(int32_t)(iVar3));
            acall<uint64_t>(c_, 0x13E018u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x58u)));
            acall<uint64_t>(c_, 0x13E08Cu, &func_008D652C, (uint64_t)(uint32_t)((sp_ - 0x64u)), (uint64_t)(uint32_t)((sp_ - 0x58u)));
            acall<uint64_t>(c_, 0x13E09Cu, &func_008D659C, (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)((sp_ - 0x64u)));
        }
    }
    param_1 = (param_1 + 0xa32c);
    if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xafc))) * 4u))))) != 0))
    {
        acall<uint64_t>(c_, 0x13E07Cu, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x4Cu)));
        cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x13E028u, &func_008D657C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x4Cu)))));
        if ((cVar2 != '\0'))
        {
            acall<uint64_t>(c_, 0x13E0C8u, &func_008D65BC, (int64_t)(int32_t)(param_1));
            acall<uint64_t>(c_, 0x13E0E0u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x70u)));
            acall<uint64_t>(c_, 0x13E0F0u, &func_008D652C, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)((sp_ - 0x70u)));
            acall<uint64_t>(c_, 0x13E100u, &func_008D659C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x40u)));
            return;
        }
    }
    return;
}
}

void Auto_0013E108(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x13E12Cu, &func_001B1888, (int64_t)(int32_t)((param_1 + 0x1c50)), (int64_t)(int32_t)(1))));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x13E144u, &func_0013DF7C, (int64_t)(int32_t)(param_1));
        acall<uint64_t>(c_, 0x13E154u, &func_001D6CA4, (int64_t)(int32_t)((param_1 + 42000)));
    }
    return;
}
}


void Auto_0013EC04(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0013EAA4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0013EC0C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0013EAA4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
    return;
}
}


void Auto_0013F9E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0xb228))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x13FA10u, &func_0013C9DC, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x13FA18u, &func_0013C938, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x13FA20u, &func_0013DED0, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x13FA30u, &func_0018E108, (int64_t)(int32_t)((param_1 + 0x34b0)));
    acall<uint64_t>(c_, 0x13FA3Cu, &func_001A4D3C, (uint64_t)(uint32_t)(((uint32_t)((0x00006C30u) + (uint32_t)(param_1)))));
    return;
}
}

void Auto_0013FB30()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0013FA58, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_00140CE4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D79280u)));
    acall<uint64_t>(c_, 0x140D1Cu, &func_00107620, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c8c) * 4u)))));
    acall<uint64_t>(c_, 0x140D2Cu, &func_001DB3D8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2904) * 4u)))));
    acall<uint64_t>(c_, 0x140D3Cu, &func_001D55F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x28e8) * 4u)))));
    acall<uint64_t>(c_, 0x140D4Cu, &func_001D55F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x28ce) * 4u)))));
    acall<uint64_t>(c_, 0x140D5Cu, &func_001AD4B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2858) * 4u)))));
    acall<uint64_t>(c_, 0x140D6Cu, &func_001AD4B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x27f4) * 4u)))));
    acall<uint64_t>(c_, 0x140D7Cu, &func_00146B84, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x27dc) * 4u)))));
    acall<uint64_t>(c_, 0x140D8Cu, &func_00194644, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x278c) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2758) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb0a))) * 4u)))))));
    acall<uint64_t>(c_, 0x140DACu, &func_00194F30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x271c) * 4u)))));
    acall<uint64_t>(c_, 0x140DBCu, &func_001E1094, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x257c) * 4u)))));
    acall<uint64_t>(c_, 0x140DCCu, &func_001A4E24, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b0c) * 4u)))));
    acall<uint64_t>(c_, 0x140DDCu, &func_00164540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x19cc) * 4u)))));
    acall<uint64_t>(c_, 0x140DECu, &func_00161750, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x175c) * 4u)))));
    acall<uint64_t>(c_, 0x140DFCu, &func_001BC7F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1448) * 4u)))));
    acall<uint64_t>(c_, 0x140E0Cu, &func_001BC7F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1138) * 4u)))));
    acall<uint64_t>(c_, 0x140E1Cu, &func_0018FD78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd2c) * 4u)))));
    acall<uint64_t>(c_, 0x140E2Cu, &func_001B5E18, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x714) * 4u)))));
    acall<uint64_t>(c_, 0x140E3Cu, &func_001B5E18, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xfc) * 4u)))));
    acall<uint64_t>(c_, 0x140E4Cu, &func_0019A2D8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xdc) * 4u)))));
    acall<uint64_t>(c_, 0x140E5Cu, &func_0019A73C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    acall<uint64_t>(c_, 0x140E68u, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00146B44(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D792B8u)));
    acall<uint64_t>(c_, 0x0u, &func_00146AFC);
    return;
}
}

void Auto_00146B54(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D792B8u)));
    acall<uint64_t>(c_, 0x146B70u, &func_00390CC0);
    return;
}
}

void Auto_00146B9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D792B8u)));
    acall<uint64_t>(c_, 0x0u, &func_00146AFC);
    return;
}
}

void Auto_00146C84()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00146BAC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00146EC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D792D8u)));
    acall<uint64_t>(c_, 0x146EF4u, &func_000FED48, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    acall<uint64_t>(c_, 0x146F04u, &func_00122FF4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x146F14u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x146F24u, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x146F30u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00146F98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D792D8u)));
    acall<uint64_t>(c_, 0x146FC4u, &func_000FED48, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    acall<uint64_t>(c_, 0x146FD4u, &func_00122FF4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x146FE4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x146FF0u, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00147058(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D792D8u)));
    acall<uint64_t>(c_, 0x147084u, &func_000FED48, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    acall<uint64_t>(c_, 0x147094u, &func_00122FF4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x1470A4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x1470B0u, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00147118(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x147148u, &func_0015D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xad4))) * 4u)))))));
    acall<uint64_t>(c_, 0x147168u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14717Cu, &func_00123134, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x147190u, &func_0010004C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x1471B0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_00147230(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x147260u, &func_0015D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xad4))) * 4u)))))));
    acall<uint64_t>(c_, 0x147280u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x147294u, &func_00123134, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x1472A8u, &func_0010004C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x1472C8u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_00147420()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00147348, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_001476B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) == 7))
    {
        return ((((uint32_t)rd32(((uint32_t)((0x00002E4Cu) + (uint32_t)(param_1))))) & 1) ^ 1);
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_00148B38(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    int8_t cVar3 = 0;
    uVar2 = acall<uint8_t>(c_, 0x148B5Cu, &func_001AC1EC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x148B70u, &func_001AC1C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x148B90u, &func_001AC2C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x148BB0u, &func_001AC244, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x148BD0u, &func_001AC218, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    uVar1 = ((uint8_t)(1));
    if ((cVar3 == '\0'))
    {
        uVar1 = uVar2;
    }
    return uVar1;
}
}

uint8_t Auto_001495D0(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x1495E8u, &func_001ACCF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return uVar1;
}
}

uint32_t Auto_00149948(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar4 = 0;
    uVar4 = ((uint32_t)(0));
    uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x14c8))))) + 0xf8)))));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x149980u, &func_001AC2F8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if ((cVar3 == '\0'))
    {
        uVar4 = (uVar1 & 1);
    }
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x1499A0u, &func_001ACCF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1499C0u, &func_001ACD20, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(0));
    if ((cVar3 == '\0'))
    {
        uVar1 = ((((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f) & uVar4);
    }
    return uVar1;
}
}

uint32_t Auto_001499F8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar6 = 0;
    uVar6 = ((uint32_t)(1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x14c8))))) + 0x20)))));
    if (((uVar1 & 2) == 0))
    {
        uVar6 = (uVar1 & 1);
    }
    if (((uVar1 & 4) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 8) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x10) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x20) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x40) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x80) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x100) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x149AC4u, &func_001AD198, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x149AD8u, &func_001AD2A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x149B04u, &func_001AD32C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x149B24u, &func_00149948, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((cVar5 != '\0'))
    {
        uVar1 = ((((((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f) & uVar6) & (((int32_t)(((uVar3 & 0xff) - 1))) >> 0x1f)) & (((int32_t)(((uVar4 & 0xff) - 1))) >> 0x1f));
    }
    return uVar1;
}
}

uint32_t Auto_00149C9C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x30))))) & 4) == 0) || ((((uint32_t)rd32(((uint32_t)((0x00002E4Cu) + (uint32_t)(param_1))))) & 1) != 0)))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0xf);
        uVar3 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar3 = ((((uVar3 ^ uVar1) - uVar3) - 1) >> 0x1f);
    }
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x149CE8u, &func_00149948, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    uVar1 = ((uint32_t)(1));
    if ((cVar2 != '\0'))
    {
        uVar1 = uVar3;
    }
    return uVar1;
}
}

uint8_t Auto_00149D34(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar2 = acall<double>(c_, 0x149D4Cu, &func_001AE39C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return ((uint8_t)((dVar2 < ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xab5))) * 4u)))))))));
}
}

uint32_t Auto_0014A000(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1ec)))));
    if ((iVar3 == 7))
    {
        ppuVar1 = 0x00D7BE28u;
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x14A0B8u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xbb))));
LAB_0014a0e0:;
        if (((-(1)) < iVar3))
        {
            uVar5 = ((uint32_t)(1));
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x14A0F8u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
            if ((iVar3 == iVar2))
            {
                if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xaca))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x5f4))))))
                {
                    return ((uint32_t)(1));
                }
                goto LAB_0014a118;
            }
        }
    }
    else
    {
        if ((7 < iVar3))
        {
            if ((iVar3 == 8))
            {
                ppuVar1 = 0x00D7BE28u;
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x14A0D8u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xbc))));
            }
            else
            {
                if ((iVar3 != 9))
                {
                    goto LAB_0014a054;
                }
                ppuVar1 = 0x00D7BE28u;
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x14A1B0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xbd))));
            }
            goto LAB_0014a0e0;
        }
        if ((iVar3 == 6))
        {
            ppuVar1 = 0x00D7BE28u;
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x14A1D0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xba))));
            goto LAB_0014a0e0;
        }
    }
LAB_0014a054:;
    uVar5 = ((uint32_t)(0));
    if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xaca))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x5f4))))))
    {
        return ((uint32_t)(1));
    }
LAB_0014a118:;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x14A124u, &func_00149D34, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    if ((cVar4 == '\0'))
    {
        uVar5 = ((uint32_t)(1));
    }
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x14A13Cu, &func_001476E0, (int64_t)(int32_t)(param_1))));
    if (((cVar4 == '\0') && (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x14A1E4u, &func_001476B4, (int64_t)(int32_t)(param_1)))), (cVar4 == '\0'))))
    {
        return uVar5;
    }
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x30))))) & 8) == 0) || ((((uint32_t)rd32(((uint32_t)((0x00002E4Cu) + (uint32_t)(param_1))))) & 1) != 0)))
    {
        return uVar5;
    }
    return ((uint32_t)(1));
}
}

uint8_t Auto_0014AF48(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<double>(c_, 0x14AF60u, &func_001ABC28, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
    uVar1 = acall<uint8_t>(c_, 0x14AF68u, &func_0014764C);
    return uVar1;
}
}

void Auto_0014CFB4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0014CD90, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0014CFC4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0014CD90, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0014D1A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D793DCu)));
    acall<uint64_t>(c_, 0x14D1D4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc56) * 4u)))));
    acall<uint64_t>(c_, 0x14D1E4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc23) * 4u)))));
    acall<uint64_t>(c_, 0x14D1F4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd4) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xac7))) * 4u)))))));
    acall<uint64_t>(c_, 0x14D20Cu, &func_000FBE3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb8c) * 4u)))));
    acall<uint64_t>(c_, 0x14D21Cu, &func_00119DE4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14D22Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x14D238u, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0014D2F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x14D340u, &func_0015D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xa93))) * 4u)))))));
    acall<uint64_t>(c_, 0x14D360u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14D374u, &func_0011A7D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14D388u, &func_000FBC54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb8c) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd4) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xac7))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbda) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f69))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd8) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x14D3D4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf0) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14D3ECu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc23) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14D404u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc56) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7b) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x14D424u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(2));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xac9))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd0) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x40)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbd3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbdb) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f6d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f6e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f6f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f71))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x14D468u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbe0) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xaba))) * 4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbdc) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x14D488u, &func_0011D764, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xa92))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xa91))) * 4u))))))), (double)(((double)(bits_f(puVar1)))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa70) * 4u)))));
    return;
}
}

void Auto_0014D564(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x14D5B0u, &func_0015D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xa93))) * 4u)))))));
    acall<uint64_t>(c_, 0x14D5D0u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14D5E4u, &func_0011A7D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14D5F8u, &func_000FBC54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb8c) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd4) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xac7))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbda) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f69))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd8) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x14D644u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf0) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14D65Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc23) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14D674u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc56) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7b) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x14D694u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(2));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xac9))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd0) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x40)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbd3) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbdb) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f6d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f6e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f6f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2f71))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x14D6D8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbe0) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xaba))) * 4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbdc) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x14D6F8u, &func_0011D764, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xa92))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xa91))) * 4u))))))), (double)(((double)(bits_f(puVar1)))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa70) * 4u)))));
    return;
}
}

void Auto_0014D7D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D793DCu)));
    acall<uint64_t>(c_, 0x14D808u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc56) * 4u)))));
    acall<uint64_t>(c_, 0x14D818u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc23) * 4u)))));
    acall<uint64_t>(c_, 0x14D828u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd4) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xac7))) * 4u)))))));
    acall<uint64_t>(c_, 0x14D840u, &func_000FBE3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb8c) * 4u)))));
    acall<uint64_t>(c_, 0x14D850u, &func_00119DE4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14D860u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x14D870u, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x14D87Cu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0014D938(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D793DCu)));
    acall<uint64_t>(c_, 0x14D96Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc56) * 4u)))));
    acall<uint64_t>(c_, 0x14D97Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc23) * 4u)))));
    acall<uint64_t>(c_, 0x14D98Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbf0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd4) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xac7))) * 4u)))))));
    acall<uint64_t>(c_, 0x14D9A4u, &func_000FBE3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb8c) * 4u)))));
    acall<uint64_t>(c_, 0x14D9B4u, &func_00119DE4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14D9C4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x14D9D0u, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0014DAA0(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x14DAB8u, &func_0015E43C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x184)))))), (int64_t)(int32_t)(0x14));
    return;
}
}

void Auto_0014DD24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D793ECu)));
    acall<uint64_t>(c_, 0x14DD50u, &func_000FED48, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    acall<uint64_t>(c_, 0x14DD60u, &func_00122FF4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14DD70u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x14DD80u, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x14DD8Cu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0014DDF4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D793ECu)));
    acall<uint64_t>(c_, 0x14DE20u, &func_000FED48, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    acall<uint64_t>(c_, 0x14DE30u, &func_00122FF4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14DE40u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x14DE4Cu, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0014DEB4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D793ECu)));
    acall<uint64_t>(c_, 0x14DEE0u, &func_000FED48, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    acall<uint64_t>(c_, 0x14DEF0u, &func_00122FF4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14DF00u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))));
    acall<uint64_t>(c_, 0x14DF0Cu, &func_0015DDE8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0014DF74(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x14DFA4u, &func_0015D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa8f))) * 4u)))))));
    acall<uint64_t>(c_, 0x14DFC4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14DFD8u, &func_00123134, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14DFECu, &func_0010004C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x14E00Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_0014E08C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x14E0BCu, &func_0015D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa8f))) * 4u)))))));
    acall<uint64_t>(c_, 0x14E0DCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x14E0F0u, &func_00123134, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))));
    acall<uint64_t>(c_, 0x14E104u, &func_0010004C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x178) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x14E124u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u)))), (int64_t)(int32_t)(1));
    return;
}
}

uint32_t Auto_0014E408(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uVar2 = acall<uint32_t>(c_, 0x14E434u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (int64_t)(int32_t)(1));
    uVar3 = acall<uint32_t>(c_, 0x14E450u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 8)))))), (int64_t)(int32_t)(0x99));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x14E464u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (int64_t)(int32_t)(1))));
    iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x14E484u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 8)))))), (int64_t)(int32_t)(0x9b))));
    uVar1 = ((uint32_t)((((int32_t)((uVar2 ^ uVar3))) >> 0x1f)));
    uVar6 = ((uint32_t)(0));
    if ((iVar4 != iVar5))
    {
        uVar6 = ((uVar1 - ((uVar1 ^ uVar2) ^ uVar3)) >> 0x1f);
    }
    return uVar6;
}
}

void Auto_0014E5A0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0014E4C8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0014E8C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) == 7))
    {
        return ((((uint32_t)rd32(((uint32_t)((0x00002E4Cu) + (uint32_t)(param_1))))) & 1) ^ 1);
    }
    return ((uint32_t)(0));
}
}

void Auto_0014F578(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t puVar5 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x14F5A4u, &func_00112410, (uint64_t)(uint32_t)((param_1 + 0x1080)), (int64_t)(int32_t)(1));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xa7c))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x2f44))), (uint32_t)(puVar2));
    uVar3 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))));
    if (((uVar3 & 0x40) != 0))
    {
        return;
    }
    puVar5 = ((uint32_t)((puVar2) + (uint32_t)(0x10)));
    if (((uVar3 & 0x80) == 0))
    {
        puVar5 = ((uint32_t)((puVar2) + (uint32_t)(0x20)));
        if (((uVar3 & 0x100) == 0))
        {
            if (((uVar3 & 0x200) == 0))
            {
                return;
            }
            wr32(((uint32_t)((param_1 + 0x2f44))), (uint32_t)(((uint32_t)((puVar2) + (uint32_t)(0x30)))));
            return;
        }
    }
    wr32(((uint32_t)((param_1 + 0x2f44))), (uint32_t)(puVar5));
    return;
}
}

uint32_t Auto_0014F62C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar6 = 0;
    double dVar7 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x14c4)))));
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0x2fcc))))) & 1) == 0) || ((((uint32_t)rd32(((uint32_t)((0x00002E4Cu) + (uint32_t)(param_1))))) & 1) != 0)))
    {
        acall<uint8_t>(c_, 0x14F688u, &func_001AC2F8, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
        uVar6 = ((uint32_t)(0));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x14F6A8u, &func_001AC244, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    }
    else
    {
        uVar6 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x30)))));
        uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x14F740u, &func_001AC2F8, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0))));
        uVar6 = ((((int32_t)((-((uVar4 & 0xff))))) >> 0x1f) & ((uint32_t)((((-((((uint64_t)(uVar6)) & 0x3c0))) & 0xffffffffu) >> 0x1f))));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x14F760u, &func_001AC244, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    }
    if (((cVar5 == '\0') || (dVar7 = acall<double>(c_, 0x14F778u, &func_001ABB90, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8))))))), (dVar7 < ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xa76))) * 4u))))))))))
    {
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x14F6C4u, &func_001AC2C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    }
    else
    {
        uVar6 = ((uint32_t)(0));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x14F79Cu, &func_001AC2C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    }
    if ((cVar5 != '\0'))
    {
        uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x14F7B8u, &func_001AC29C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
        uVar6 = ((((int32_t)((-((uVar4 & 0xff))))) >> 0x1f) & uVar6);
    }
    uVar4 = ((uint32_t)(0));
    if ((rdf(((uint32_t)((iVar2 + 0x2c)))) <= (rdf(((uint32_t)((0x00002F34u) + (uint32_t)(param_1)))) - rdf(((uint32_t)((param_1 + 0x2f14)))))))
    {
        uVar4 = uVar6;
    }
    return uVar4;
}
}

uint8_t Auto_0014FDD8(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    int8_t cVar3 = 0;
    uVar2 = acall<uint8_t>(c_, 0x14FDFCu, &func_001AC1EC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x14FE10u, &func_001AC1C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x14FE30u, &func_001AC2C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x14FE50u, &func_001AC244, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x14FE70u, &func_001AC218, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    uVar1 = ((uint8_t)(1));
    if ((cVar3 == '\0'))
    {
        uVar1 = uVar2;
    }
    return uVar1;
}
}

uint8_t Auto_00150DC8(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x150DE0u, &func_001ACCF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return uVar1;
}
}

uint32_t Auto_00151204(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar4 = 0;
    uVar4 = ((uint32_t)(0));
    uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x14c8))))) + 0xf8)))));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x15123Cu, &func_001AC2F8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if ((cVar3 == '\0'))
    {
        uVar4 = (uVar1 & 1);
    }
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x15125Cu, &func_001ACCF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x15127Cu, &func_001ACD20, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(0));
    if ((cVar3 == '\0'))
    {
        uVar1 = ((((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f) & uVar4);
    }
    return uVar1;
}
}

uint32_t Auto_001512B4(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar4 = 0;
    uVar4 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x14c8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x20)))));
    if ((uVar2 != 0))
    {
        uVar4 = ((uint32_t)(1));
        if (((uVar2 & 2) == 0))
        {
            uVar4 = (uVar2 & 1);
        }
        if (((uVar2 & 4) != 0))
        {
            uVar4 = ((uint32_t)(1));
        }
        if (((uVar2 & 8) != 0))
        {
            uVar4 = ((uint32_t)(1));
        }
        if (((uVar2 & 0x10) != 0))
        {
            uVar4 = ((uint32_t)(1));
        }
        if (((uVar2 & 0x20) != 0))
        {
            uVar4 = ((uint32_t)(1));
        }
        if (((uVar2 & 0x40) != 0))
        {
            uVar4 = ((uint32_t)(1));
        }
        if (((uVar2 & 0x80) != 0))
        {
            uVar4 = ((uint32_t)(1));
        }
        if (((uVar2 & 0x100) != 0))
        {
            uVar4 = ((uint32_t)(1));
        }
    }
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1512F4u, &func_00151204, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2))));
    if ((((cVar3 == '\0') || (uVar4 == 0)) || (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x15133Cu, &func_001AD32C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0)))), ((cVar3 != '\0') && ((((uint32_t)rd32(((uint32_t)((iVar1 + 0x20))))) & 0x1e0) == 0)))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)(1));
}
}

uint32_t Auto_00151408(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar6 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x30))))) & 4) == 0) || (uVar6 = ((uint32_t)(0)), ((((uint32_t)rd32(((uint32_t)((0x00002E4Cu) + (uint32_t)(param_1))))) & 1) != 0))))
    {
        uVar4 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0xf);
        uVar6 = ((uint32_t)((((int32_t)(uVar4)) >> 0x1f)));
        uVar6 = ((((uVar6 ^ uVar4) - uVar6) - 1) >> 0x1f);
    }
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x15145Cu, &func_00151204, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    if ((cVar5 == '\0'))
    {
        uVar6 = ((uint32_t)(1));
    }
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x151474u, &func_001AF3AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x151480u, &func_00199D84, (uint64_t)(uint32_t)(uVar2))));
    uVar4 = uVar6;
    if ((iVar3 < 3))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x2f48))))) == 4))
        {
            uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x151500u, &func_001AF3AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x15150Cu, &func_00199D84, (uint64_t)(uint32_t)(uVar2))));
            if ((iVar3 != 1))
            {
                return uVar6;
            }
        }
        uVar4 = ((uint32_t)(1));
        if ((!(rdf(((uint32_t)((param_1 + 0x24f0)))) >= bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa71))) * 4u)))))))
        {
            uVar4 = uVar6;
        }
    }
    return uVar4;
}
}

uint32_t Auto_00151964(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1ec)))));
    if ((iVar3 == 7))
    {
        ppuVar1 = 0x00D7BE28u;
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x151A1Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xe))));
LAB_00151a44:;
        if (((-(1)) < iVar3))
        {
            uVar5 = ((uint32_t)(1));
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x151A5Cu, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
            if ((iVar3 == iVar2))
            {
                if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa7a))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x5f4))))))
                {
                    return ((uint32_t)(1));
                }
                goto LAB_00151a7c;
            }
        }
    }
    else
    {
        if ((7 < iVar3))
        {
            if ((iVar3 == 8))
            {
                ppuVar1 = 0x00D7BE28u;
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x151A3Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xf))));
            }
            else
            {
                if ((iVar3 != 9))
                {
                    goto LAB_001519b8;
                }
                ppuVar1 = 0x00D7BE28u;
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x151B14u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x10))));
            }
            goto LAB_00151a44;
        }
        if ((iVar3 == 6))
        {
            ppuVar1 = 0x00D7BE28u;
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x151B34u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xd))));
            goto LAB_00151a44;
        }
    }
LAB_001519b8:;
    uVar5 = ((uint32_t)(0));
    if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa7a))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x5f4))))))
    {
        return ((uint32_t)(1));
    }
LAB_00151a7c:;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x151A88u, &func_00151520, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    if ((cVar4 == '\0'))
    {
        uVar5 = ((uint32_t)(1));
    }
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x151AA0u, &func_0014E8EC, (int64_t)(int32_t)(param_1))));
    if (((cVar4 == '\0') && (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x151B48u, &func_0014E8C0, (int64_t)(int32_t)(param_1)))), (cVar4 == '\0'))))
    {
        return uVar5;
    }
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x30))))) & 8) == 0) || ((((uint32_t)rd32(((uint32_t)((0x00002E4Cu) + (uint32_t)(param_1))))) & 1) != 0)))
    {
        return uVar5;
    }
    return ((uint32_t)(1));
}
}

uint8_t Auto_0015314C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<double>(c_, 0x153164u, &func_001ABC28, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
    uVar1 = acall<uint8_t>(c_, 0x15316Cu, &func_0014E858);
    return uVar1;
}
}

void Auto_00155298()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001551C0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_00156F30(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x156F48u, &func_001ACCF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return uVar1;
}
}

uint32_t Auto_001572C8(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar4 = 0;
    uVar4 = ((uint32_t)(0));
    uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x14c8))))) + 0xf8)))));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x157300u, &func_001AC2F8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if ((cVar3 == '\0'))
    {
        uVar4 = (uVar1 & 1);
    }
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x157320u, &func_001ACCF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x157340u, &func_001ACD20, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(0));
    if ((cVar3 == '\0'))
    {
        uVar1 = ((((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f) & uVar4);
    }
    return uVar1;
}
}

uint32_t Auto_00157378(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x30))))) & 4) == 0) || ((((uint32_t)rd32(((uint32_t)((param_1 + 0x3e0c))))) & 1) != 0)))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x1ec))))) ^ 0xf);
        uVar3 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar3 = ((((uVar3 ^ uVar1) - uVar3) - 1) >> 0x1f);
    }
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x1573C4u, &func_001572C8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    uVar1 = ((uint32_t)(1));
    if ((cVar2 != '\0'))
    {
        uVar1 = uVar3;
    }
    return uVar1;
}
}

uint32_t Auto_00157528(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1ec)))));
    if ((iVar3 == 7))
    {
        ppuVar1 = 0x00D7BE28u;
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1575E0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xe))));
LAB_00157608:;
        if (((-(1)) < iVar3))
        {
            uVar5 = ((uint32_t)(1));
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x157620u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
            if ((iVar3 == iVar2))
            {
                if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa4a))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x5f4))))))
                {
                    return ((uint32_t)(1));
                }
                goto LAB_00157640;
            }
        }
    }
    else
    {
        if ((7 < iVar3))
        {
            if ((iVar3 == 8))
            {
                ppuVar1 = 0x00D7BE28u;
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x157600u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xf))));
            }
            else
            {
                if ((iVar3 != 9))
                {
                    goto LAB_0015757c;
                }
                ppuVar1 = 0x00D7BE28u;
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1576D8u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x10))));
            }
            goto LAB_00157608;
        }
        if ((iVar3 == 6))
        {
            ppuVar1 = 0x00D7BE28u;
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1576F8u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xd))));
            goto LAB_00157608;
        }
    }
LAB_0015757c:;
    uVar5 = ((uint32_t)(0));
    if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa4a))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x5f4))))))
    {
        return ((uint32_t)(1));
    }
LAB_00157640:;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x15764Cu, &func_00157410, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    if ((cVar4 == '\0'))
    {
        uVar5 = ((uint32_t)(1));
    }
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x157664u, &func_001562AC, (int64_t)(int32_t)(param_1))));
    if (((cVar4 == '\0') && (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x15770Cu, &func_00156280, (int64_t)(int32_t)(param_1)))), (cVar4 == '\0'))))
    {
        return uVar5;
    }
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x30))))) & 8) == 0) || ((((uint32_t)rd32(((uint32_t)((param_1 + 0x3e0c))))) & 1) != 0)))
    {
        return uVar5;
    }
    return ((uint32_t)(1));
}
}

uint8_t Auto_00157A98(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x157AB4u, &func_001148A8, (int64_t)(int32_t)((param_1 + 0x193c)), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

uint8_t Auto_00157ACC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<double>(c_, 0x157AE4u, &func_001ABC28, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
    uVar1 = acall<uint8_t>(c_, 0x157AECu, &func_00156218);
    return uVar1;
}
}

void Auto_00158F44(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x110u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x158F78u, &func_00103B00, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa35))) * 4u))))) != 0))
    {
        acall<uint64_t>(c_, 0x158FA4u, &func_0019C724, (int64_t)(int32_t)(((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa35))) * 4u)))))), (uint64_t)(uint32_t)((sp_ - 0x60u)), (int64_t)(int32_t)(1));
        acall<uint64_t>(c_, 0x158FB4u, &func_001040A4, (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x60u)));
        acall<uint64_t>(c_, 0x158FC8u, &func_0010388C, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (uint64_t)(uint32_t)((sp_ - 0xA0u)), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    }
    wr8(((uint32_t)((param_1 + 0x3f30))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x158FE4u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x3f40)), (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    return;
}
}

void Auto_00159008(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x110u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x159034u, &func_00103B00, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa35))) * 4u))))) != 0))
    {
        acall<uint64_t>(c_, 0x159060u, &func_0019C724, (int64_t)(int32_t)(((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa35))) * 4u)))))), (uint64_t)(uint32_t)((sp_ - 0x60u)), (int64_t)(int32_t)(1));
        acall<uint64_t>(c_, 0x159070u, &func_001040A4, (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x60u)));
        acall<uint64_t>(c_, 0x159084u, &func_0010388C, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (uint64_t)(uint32_t)((sp_ - 0xA0u)), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    }
    acall<uint64_t>(c_, 0x159098u, &func_00117B84, (int64_t)(int32_t)((param_1 + 0x200)), (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    return;
}
}

uint32_t Auto_00159398(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar6 = 0;
    uVar6 = ((uint32_t)(1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x14c8))))) + 0x20)))));
    if (((uVar1 & 2) == 0))
    {
        uVar6 = (uVar1 & 1);
    }
    if (((uVar1 & 4) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 8) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x10) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x20) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x40) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x80) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    if (((uVar1 & 0x100) != 0))
    {
        uVar6 = ((uint32_t)(1));
    }
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x159464u, &func_001AD198, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x159478u, &func_001AD2A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x1594A4u, &func_001AD32C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x1594C4u, &func_001572C8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((cVar5 != '\0'))
    {
        uVar1 = ((((((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f) & uVar6) & (((int32_t)(((uVar3 & 0xff) - 1))) >> 0x1f)) & (((int32_t)(((uVar4 & 0xff) - 1))) >> 0x1f));
    }
    return uVar1;
}
}

uint8_t Auto_00159598(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    int8_t cVar3 = 0;
    uVar2 = acall<uint8_t>(c_, 0x1595BCu, &func_001AC1EC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1595D0u, &func_001AC1C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1595F0u, &func_001AC2C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x159610u, &func_001AC244, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint8_t)(1));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x159630u, &func_001AC218, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
    uVar1 = ((uint8_t)(1));
    if ((cVar3 == '\0'))
    {
        uVar1 = uVar2;
    }
    return uVar1;
}
}

void Auto_0015BD2C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0015BC54, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0015CE84(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x15CEA0u, &func_0015CE58, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x15CEA0u, &func_0015CE58, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_0015D0C8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0015CFF0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0015E048()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79610u)));
    wr32(((uint32_t)(rd32(0x00D79610u))), (uint32_t)(((uint32_t)(rd32(0x00D795C4u)))));
    acall<uint64_t>(c_, 0x15E06Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0015E080()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79614u)));
    wr32(((uint32_t)(rd32(0x00D79614u))), (uint32_t)(((uint32_t)(rd32(0x00D795C4u)))));
    acall<uint64_t>(c_, 0x15E0A4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0015E0B8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79618u)));
    wr32(((uint32_t)(rd32(0x00D79618u))), (uint32_t)(((uint32_t)(rd32(0x00D795C4u)))));
    acall<uint64_t>(c_, 0x15E0DCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0015E0F0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7961Cu)));
    wr32(((uint32_t)(rd32(0x00D7961Cu))), (uint32_t)(((uint32_t)(rd32(0x00D795C4u)))));
    acall<uint64_t>(c_, 0x15E114u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0015E128()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79620u)));
    wr32(((uint32_t)(rd32(0x00D79620u))), (uint32_t)(((uint32_t)(rd32(0x00D795C4u)))));
    acall<uint64_t>(c_, 0x15E14Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0015E160()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79624u)));
    wr32(((uint32_t)(rd32(0x00D79624u))), (uint32_t)(((uint32_t)(rd32(0x00D795C4u)))));
    acall<uint64_t>(c_, 0x15E184u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0015E198()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79628u)));
    wr32(((uint32_t)(rd32(0x00D79628u))), (uint32_t)(((uint32_t)(rd32(0x00D795C4u)))));
    acall<uint64_t>(c_, 0x15E1BCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

int32_t Auto_0015FCA4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    iVar4 = 0;
    lVar6 = ((int64_t)(0x10));
    iVar5 = 0;
    iVar3 = (param_1 + 4);
    while (1)
    {
        iVar2 = (param_1 + iVar5);
        bVar1 = ((uint8_t)((iVar4 == param_2)));
        iVar5 = (iVar5 + 0x14);
        if ((((((uint32_t)rd32(((uint32_t)((iVar2 + 0x10))))) & 1) != 0) && (iVar4 = (iVar4 + 1), bVar1)))
        {
            break;
        }
        iVar3 = (iVar3 + 0x14);
        lVar6 = (lVar6 + (-(1)));
        if ((lVar6 == 0))
        {
            return 0;
        }
    }
    return iVar3;
}
}

void Auto_001606FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00160624, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00160770(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 4)))));
    param_1 = ((param_1 + (param_3 * 0x20)) + 0x4a0);
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    return;
}
}

void Auto_001614C8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(param_3, (uint32_t)(((uint32_t)(0))));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1614F8u, &func_000FC480, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0))));
    if ((iVar1 != 0))
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))));
        wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))))));
    }
    return;
}
}

void Auto_0016152C(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(param_3, (uint32_t)(((uint32_t)(0))));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x16155Cu, &func_000FC478, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0))));
    if ((iVar1 != 0))
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))));
        wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))))));
    }
    return;
}
}

double Auto_00161590(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x1615ACu, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D79704u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x444)))))));
    if ((iVar2 == 0))
    {
        return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x9c2))) * 4u))))));
    }
    iVar2 = acall<int32_t>(c_, 0x1615C4u, &func_001AF3AC, (int64_t)(int32_t)(iVar2));
    return ((double)(((rdf(((uint32_t)((iVar2 + 0x318)))) * bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x9c1))) * 4u))))) + bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x9c0))) * 4u)))))));
}
}

uint8_t Auto_00161E9C(int32_t param_1, uint32_t param_2, uint32_t param_3, uint8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x430)))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x161ED8u, &func_00160EB8, (uint64_t)(uint32_t)((sp_ - 0x50u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint8_t)(param_4));
        wr32(param_2, (uint32_t)(((uint32_t)rd32((sp_ - 0x20u)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x14u)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x1Cu)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x18u)))));
    }
    return ((uint8_t)((iVar1 != 0)));
}
}

void Auto_001627E8(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    param_1 = ((param_1 + (param_3 * 0x20)) + 0x4a0);
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
    wr32(((uint32_t)((param_2 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_2 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    return;
}
}

void Auto_0016290C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00162834, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001630A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t puVar5 = 0;
    int64_t lVar6 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1630C4u, &func_000FCCF8, (uint64_t)(uint32_t)(param_1));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x9c4))) * 4u)));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x9c8))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x9be))) * 4u)));
    lVar6 = ((int64_t)(5));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x9bf))) * 4u)))))));
    puVar5 = ((uint32_t)((param_1) + (uint32_t)((0x128) * 4u)));
    do
    {
        wr32(puVar5, (uint32_t)(((uint32_t)(puVar3))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        lVar6 = (lVar6 + (-(1)));
        puVar5 = ((uint32_t)((puVar5) + (uint32_t)((8) * 4u)));
    }
    while ((lVar6 != 0));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x9c5))) * 4u)));
    lVar6 = ((int64_t)(0x18));
    puVar5 = ((uint32_t)((param_1) + (uint32_t)((0x150) * 4u)));
    do
    {
        wr32(puVar5, (uint32_t)(((uint32_t)(puVar3))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        lVar6 = (lVar6 + (-(1)));
        puVar5 = ((uint32_t)((puVar5) + (uint32_t)((0xc) * 4u)));
    }
    while ((lVar6 != 0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x117) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x114) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x115) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x116) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11b) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x118) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x119) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11a) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11c) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11d) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11e) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x121) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x120) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x127) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x126) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x124) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x125) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    return;
}
}

void Auto_00163EE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x163F00u, &func_0012BA04, (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}

void Auto_0016447C(int32_t param_1, uint64_t param_2, uint64_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x4f4))), (uint8_t)(((uint8_t)((((uint32_t)rd32(((uint32_t)((param_4 + 0xc))))) >> 0x1f)))));
    acall<uint64_t>(c_, 0x0u, &func_00163F14);
    return;
}
}

void Auto_00164494(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79770u)));
    acall<uint64_t>(c_, 0x1644C0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x101) * 4u)))));
    acall<uint64_t>(c_, 0x1644D0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xce) * 4u)))));
    acall<uint64_t>(c_, 0x1644E0u, &func_0012BAE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x1644ECu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00164540(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79770u)));
    acall<uint64_t>(c_, 0x16456Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x101) * 4u)))));
    acall<uint64_t>(c_, 0x16457Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xce) * 4u)))));
    acall<uint64_t>(c_, 0x16458Cu, &func_0012BAE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_001645E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79770u)));
    acall<uint64_t>(c_, 0x16460Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x101) * 4u)))));
    acall<uint64_t>(c_, 0x16461Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xce) * 4u)))));
    acall<uint64_t>(c_, 0x16462Cu, &func_0012BAE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00164680(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D79770u)));
    acall<uint64_t>(c_, 0x1646BCu, &func_0012BBD8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x1646D4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xce) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1646E8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x101) * 4u)))), (int64_t)(int32_t)(0));
    lVar2 = ((int64_t)(8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13c) * 4u)), (uint32_t)(0xffffffffu));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x4d0))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00164770(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D79770u)));
    acall<uint64_t>(c_, 0x1647ACu, &func_0012BBD8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x1647C4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xce) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1647D8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x101) * 4u)))), (int64_t)(int32_t)(0));
    lVar2 = ((int64_t)(8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13c) * 4u)), (uint32_t)(0xffffffffu));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x4d0))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x13d) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}


void Auto_00164A5C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00164984, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_00164B44(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x164B5Cu, &func_001AC000, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return uVar1;
}
}

uint8_t Auto_00164B74(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x834))))) == 1) && (uVar1 = acall<uint8_t>(c_, 0x164BC4u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1)), (((int32_t)rd32(((uint32_t)((param_1 + 0x848))))) < 0))))
    {
        return uVar1;
    }
    return ((uint8_t)(0));
}
}




void Auto_00164D3C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x164D70u, &func_00176584, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x9a4))) * 4u)))))));
    acall<uint64_t>(c_, 0x164D8Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20e) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x164DACu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x9a2))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x9a3))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x213) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x212) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x210) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x211) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_00164E24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x164E58u, &func_00176584, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x9a4))) * 4u)))))));
    acall<uint64_t>(c_, 0x164E74u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20e) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x164E94u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x9a2))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x9a3))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x213) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x212) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x210) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x211) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

uint32_t Auto_00165418(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x260u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    int8_t cVar9 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint8_t bVar10 = 0;
    uint32_t uVar11 = 0;
    uint32_t puVar12 = 0;
    int32_t iVar13 = 0;
    ppuVar6 = 0x00D7BE28u;
    cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x165450u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar9 == '\0'))
    {
        puVar12 = ((uint32_t)((0x00001640u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8))))))));
    }
    else
    {
        puVar12 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x1690)));
    }
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x9a1))) * 4u)));
    acall<uint64_t>(c_, 0x165484u, &func_008D58AC, (uint64_t)(uint32_t)((sp_ - 0x1F0u)), (uint64_t)(uint64_t)(ZEXT48(puVar1)), (int64_t)(int32_t)(0xd8));
    acall<uint64_t>(c_, 0x165498u, &func_008D58AC, (uint64_t)(uint32_t)((sp_ - 0x118u)), (uint64_t)(uint64_t)((ZEXT48(puVar1) + 0xd8)), (int64_t)(int32_t)(0xd8));
    if (((-(1)) < ((int32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(0) * 4u))))))))
    {
        iVar13 = 0;
        puVar5 = (sp_ - 0x1F0u);
        do
        {
            puVar5 = ((uint32_t)((puVar5) + (uint32_t)((6) * 4u)));
            cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x1654D8u, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(1))));
            if ((cVar9 != '\0'))
            {
                cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x1654F4u, &func_001ABF9C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
                puVar5 = (sp_ - 0x118u);
                if ((cVar9 == '\0'))
                {
                    puVar5 = (sp_ - 0x1F0u);
                }
                iVar2 = ((int32_t)rd32(((uint32_t)((puVar12) + (uint32_t)(0x28)))));
                if ((iVar2 == 2))
                {
                    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(4) * 4u))))));
                }
                else
                {
                    if ((iVar2 < 3))
                    {
                        if ((iVar2 == 1))
                        {
                            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(3) * 4u))))));
                        }
                    }
                    else
                    {
                        if ((iVar2 == 3))
                        {
                            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(1) * 4u))))));
                        }
                        else
                        {
                            if ((iVar2 == 4))
                            {
                                wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(2) * 4u))))));
                            }
                        }
                    }
                }
                uVar7 = acall<uint32_t>(c_, 0x16554Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5dc)))))));
                uVar8 = 0xffffffffu;
                wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar7));
                if (((-(1)) < ((int32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(5) * 4u))))))))
                {
                    uVar8 = acall<uint32_t>(c_, 0x165578u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(5) * 4u))))));
                }
                wr32(((uint32_t)((param_1 + 0x848))), (uint32_t)(uVar8));
                uVar3 = ((uint32_t)rd32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(iVar13) * 4u))));
                uVar11 = (uVar3 ^ 8);
                uVar4 = ((uint32_t)((((int32_t)(uVar11)) >> 0x1f)));
                bVar10 = ((uint8_t)(((((uVar4 ^ uVar11) - uVar4) + (-(1))) >> 0x1f)));
                wr8(((uint32_t)((param_1 + 0x84c))), (uint8_t)(bVar10));
                if ((uVar3 == 7))
                {
                    bVar10 = ((uint8_t)(1));
                }
                wr8(((uint32_t)((param_1 + 0x84c))), (uint8_t)(bVar10));
                return ((uint32_t)(1));
            }
            wr32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(0) * 4u)), (uint32_t)(((uint32_t)rd32(puVar5))));
            iVar13 = (iVar13 + 6);
        }
        while (((-(1)) < ((int32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(0) * 4u))))))));
    }
    return ((uint32_t)(0));
}
}

void Auto_001656A4(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x1656B8u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    return;
}
}

void Auto_001657A4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001656CC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001657E8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    float fVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x165810u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x61c))))) != iVar4))
    {
        fVar2 = (rdf(((uint32_t)((param_1 + 0x72c)))) + rdf(((uint32_t)((param_2 + 4)))));
        puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x998))) * 4u)));
        wrf(((uint32_t)((param_1 + 0x72c))), (float)(fVar2));
        if ((bits_f(puVar1) <= fVar2))
        {
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x61c)))))));
        }
    }
    return;
}
}

uint32_t Auto_0016585C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x16588Cu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1))));
    uVar3 = acall<uint32_t>(c_, 0x1658A0u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1));
    uVar3 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x61c))))) ^ uVar3);
    uVar1 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
    uVar4 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 3))
    {
        uVar4 = (((((int32_t)((((uVar1 ^ uVar3) - uVar1) + (-(1))))) >> 0x1f) & uVar2) & 0xff);
    }
    return uVar4;
}
}

uint32_t Auto_001658F8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar4 = 0;
    double dVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    dVar6 = ((double)(rdf(((uint32_t)((param_1 + 0x720))))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x165930u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(0));
    if ((cVar5 != '\0'))
    {
        uVar1 = ((uint32_t)((ABS(dVar6) <= ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x99a))) * 4u)))))))));
    }
    uVar4 = acall<uint32_t>(c_, 0x165978u, &func_00189AC0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        uVar2 = ((((int32_t)(((uVar4 & 0xff) - 1))) >> 0x1f) & uVar1);
    }
    return uVar2;
}
}




void Auto_00165B20(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x165B58u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x997))) * 4u)))))));
    acall<uint64_t>(c_, 0x165B74u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x165B8Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x165BC8u, &func_001B9618, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0xaf));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x165BE0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xb0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x187) * 4u)), (uint32_t)(uVar2));
    return;
}
}

void Auto_00165C3C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x165C74u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x997))) * 4u)))))));
    acall<uint64_t>(c_, 0x165C90u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x165CA8u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x165CE4u, &func_001B9618, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0xaf));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x165CFCu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xb0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x187) * 4u)), (uint32_t)(uVar2));
    return;
}
}

uint32_t Auto_001662D8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uVar1 = acall<uint32_t>(c_, 0x166310u, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 0) && (((((((int32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) & 0x80) - 1))) >> 0x1f) & uVar1) & (((int32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) & 0x80) - 1))) >> 0x1f)) & 0xff) != 0)) && (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x166398u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x618)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1)))), (cVar2 != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x618)))))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

void Auto_001665DC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00166504, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0016661C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint8_t>(c_, 0x166640u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

uint8_t Auto_00166674(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint8_t uVar2 = 0;
    uint8_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint8_t>(c_, 0x166698u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    if ((rdf(((uint32_t)((param_1 + 0x83c)))) < bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x98b))) * 4u))))))
    {
        uVar2 = ((uint8_t)(0));
    }
    uVar3 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        uVar3 = uVar2;
    }
    return uVar3;
}
}

uint32_t Auto_001666DC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x16670Cu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x16673Cu, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
    uVar5 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) == iVar4))
    {
        uVar5 = (((((int32_t)((((uVar1 ^ uVar2) - uVar1) + (-(1))))) >> 0x1f) & uVar3) & 0xff);
    }
    return uVar5;
}
}

uint32_t Auto_00166774(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    uVar1 = acall<uint32_t>(c_, 0x16679Cu, &func_0018B554, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0));
    uVar2 = acall<uint32_t>(c_, 0x1667B4u, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xf), (int64_t)(int32_t)(0));
    if (((((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 3)) && ((((((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f) & uVar1) & 0xff) != 0)) && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x166824u, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x714)))))), (int64_t)(int32_t)(1)))), (cVar3 != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x714)))))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}




void Auto_00166A2C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x166A70u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x98a))) * 4u)))))));
    acall<uint64_t>(c_, 0x166A90u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x166AA4u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c7) * 4u)))));
    acall<uint64_t>(c_, 0x166AB8u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ca) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x166AD0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    uVar2 = acall<uint32_t>(c_, 0x166AECu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xad));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x166B04u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xae));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(uVar2));
    acall<uint32_t>(c_, 0x166B18u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c7) * 4u)))), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x166B28u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ca) * 4u)))), (int64_t)(int32_t)(0x20));
    lVar4 = ((int64_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20e) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20d) * 4u)), (uint32_t)(0xffffffffu));
    iVar3 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x7b4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x734))), (uint32_t)(((uint32_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar4 != 0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20f) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00166BD8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x166C1Cu, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x98a))) * 4u)))))));
    acall<uint64_t>(c_, 0x166C3Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x166C50u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c7) * 4u)))));
    acall<uint64_t>(c_, 0x166C64u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ca) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x166C7Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    uVar2 = acall<uint32_t>(c_, 0x166C98u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xad));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x166CB0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xae));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(uVar2));
    acall<uint32_t>(c_, 0x166CC4u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c7) * 4u)))), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x166CD4u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ca) * 4u)))), (int64_t)(int32_t)(0x20));
    lVar4 = ((int64_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20e) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20d) * 4u)), (uint32_t)(0xffffffffu));
    iVar3 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x7b4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar3) + 0x734))), (uint32_t)(((uint32_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        iVar3 = (iVar3 + 4);
    }
    while ((lVar4 != 0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20f) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00167398()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001672C0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_00167BE4(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x167BFCu, &func_001AC000, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return uVar1;
}
}

uint8_t Auto_00167C14(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x834))))) == 1) && (uVar1 = acall<uint8_t>(c_, 0x167C64u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1)), (((int32_t)rd32(((uint32_t)((param_1 + 0x848))))) < 0))))
    {
        return uVar1;
    }
    return ((uint8_t)(0));
}
}




void Auto_00167DDC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x167E10u, &func_00176584, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x97a))) * 4u)))))));
    acall<uint64_t>(c_, 0x167E2Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20e) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x167E4Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x978))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x979))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x213) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x212) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x210) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x211) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_00167EC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x167EF8u, &func_00176584, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x97a))) * 4u)))))));
    acall<uint64_t>(c_, 0x167F14u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20e) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x167F34u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x978))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x979))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x213) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x212) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x210) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x211) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_001686C4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar3 = 0;
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x1686E8u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar4 == '\0'))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x1660)))));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x16b0)))));
    }
    if ((iVar2 == 3))
    {
        uVar3 = acall<uint32_t>(c_, 0x168728u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))), (int64_t)(int32_t)(0xc1));
        wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar3));
        return;
    }
    uVar3 = acall<uint32_t>(c_, 0x168774u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))), (int64_t)(int32_t)(0xc2));
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar3));
    return;
}
}

void Auto_0016886C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00168794, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00168924(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar4 = 0;
    double dVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    dVar6 = ((double)(rdf(((uint32_t)((param_1 + 0x720))))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x16895Cu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(0));
    if ((cVar5 != '\0'))
    {
        uVar1 = ((uint32_t)((ABS(dVar6) <= ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x970))) * 4u)))))))));
    }
    uVar4 = acall<uint32_t>(c_, 0x1689A4u, &func_00189AC0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        uVar2 = ((((int32_t)(((uVar4 & 0xff) - 1))) >> 0x1f) & uVar1);
    }
    return uVar2;
}
}

uint32_t Auto_001689EC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar7 = 0;
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x168A1Cu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1))));
    uVar5 = acall<uint32_t>(c_, 0x168A30u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1));
    uVar5 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x61c))))) ^ uVar5);
    uVar7 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 3);
    uVar1 = ((uint32_t)((((int32_t)(uVar5)) >> 0x1f)));
    uVar2 = ((uint32_t)((((int32_t)(uVar7)) >> 0x1f)));
    cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x168A80u, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar3 = ((uint32_t)(1));
    if ((cVar6 == '\0'))
    {
        uVar3 = ((((((int32_t)((((uVar1 ^ uVar5) - uVar1) + (-(1))))) >> 0x1f) & uVar4) & (((int32_t)((((uVar2 ^ uVar7) - uVar2) + (-(1))))) >> 0x1f)) & 0xff);
    }
    return uVar3;
}
}




void Auto_00168C18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x168C50u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x96d))) * 4u)))))));
    acall<uint64_t>(c_, 0x168C6Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x168C84u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x168CC0u, &func_001B9618, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0xbf));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x168CD8u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xc0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x187) * 4u)), (uint32_t)(uVar2));
    return;
}
}

void Auto_00168D34(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x168D6Cu, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x96d))) * 4u)))))));
    acall<uint64_t>(c_, 0x168D88u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x168DA0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x168DDCu, &func_001B9618, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0xbf));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x168DF4u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xc0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x187) * 4u)), (uint32_t)(uVar2));
    return;
}
}

uint32_t Auto_00168E88(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uVar1 = acall<uint32_t>(c_, 0x168EC0u, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 0) && (((((((int32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) & 0x80) - 1))) >> 0x1f) & uVar1) & (((int32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) & 0x80) - 1))) >> 0x1f)) & 0xff) != 0)) && (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x168F48u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x618)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1)))), (cVar2 != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x618)))))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

void Auto_00169828()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00169750, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00169860(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x169890u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x1698C0u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
    uVar5 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) == iVar4))
    {
        uVar5 = (((((int32_t)((((uVar1 ^ uVar2) - uVar1) + (-(1))))) >> 0x1f) & uVar3) & 0xff);
    }
    return uVar5;
}
}

uint32_t Auto_001698F8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = acall<uint32_t>(c_, 0x169914u, &func_0018B554, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    uVar1 = ((uint32_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))))) >> 0x1f)));
    uVar2 = ((uint32_t)(0));
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + 0x714)))))))
    {
        uVar2 = (((((int32_t)((((uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x70c)))))) - uVar1) + (-(1))))) >> 0x1f) & uVar3) & 0xff);
    }
    return uVar2;
}
}

uint32_t Auto_00169960(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x16998Cu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 2);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x1699BCu, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar3 = ((uint32_t)(1));
    if ((cVar5 == '\0'))
    {
        uVar3 = (((((int32_t)((((uVar1 ^ uVar2) - uVar1) + (-(1))))) >> 0x1f) & uVar4) & 0xff);
    }
    return uVar3;
}
}




void Auto_00169BBC(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x169BF8u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x961))) * 4u)))))));
    acall<uint64_t>(c_, 0x169C18u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x169C2Cu, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c7) * 4u)))));
    acall<uint64_t>(c_, 0x169C40u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ca) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x169C58u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(0xffffffffu));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)))) != 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)))) + 0x44)))));
        if ((iVar1 == 0x123))
        {
            uVar3 = acall<uint32_t>(c_, 0x169CF8u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xc9));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(uVar3));
            uVar3 = acall<uint32_t>(c_, 0x169D10u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xca));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(uVar3));
        }
        else
        {
            if ((iVar1 == 0x124))
            {
                uVar3 = acall<uint32_t>(c_, 0x169D2Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xcb));
                wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(uVar3));
                uVar3 = acall<uint32_t>(c_, 0x169D44u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xcc));
                wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(uVar3));
            }
        }
    }
    acall<uint32_t>(c_, 0x169C9Cu, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c7) * 4u)))), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x169CACu, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ca) * 4u)))), (int64_t)(int32_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ce) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cd) * 4u)), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_00169D98(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x169DD4u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x961))) * 4u)))))));
    acall<uint64_t>(c_, 0x169DF4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x169E08u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c7) * 4u)))));
    acall<uint64_t>(c_, 0x169E1Cu, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ca) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x169E34u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(0xffffffffu));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)))) != 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)))) + 0x44)))));
        if ((iVar1 == 0x123))
        {
            uVar3 = acall<uint32_t>(c_, 0x169ED4u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xc9));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(uVar3));
            uVar3 = acall<uint32_t>(c_, 0x169EECu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xca));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(uVar3));
        }
        else
        {
            if ((iVar1 == 0x124))
            {
                uVar3 = acall<uint32_t>(c_, 0x169F08u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xcb));
                wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(uVar3));
                uVar3 = acall<uint32_t>(c_, 0x169F20u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xcc));
                wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(uVar3));
            }
        }
    }
    acall<uint32_t>(c_, 0x169E78u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c7) * 4u)))), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x169E88u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ca) * 4u)))), (int64_t)(int32_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ce) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cd) * 4u)), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_0016A518()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0016A440, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0016AB98(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint8_t>(c_, 0x16ABBCu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

uint8_t Auto_0016ABF0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x16AC0Cu, &func_0018B554, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 0))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

uint32_t Auto_0016AC3C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x16AC68u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 2);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x16AC98u, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar3 = ((uint32_t)(1));
    if ((cVar5 == '\0'))
    {
        uVar3 = (((((int32_t)((((uVar1 ^ uVar2) - uVar1) + (-(1))))) >> 0x1f) & uVar4) & 0xff);
    }
    return uVar3;
}
}

uint32_t Auto_0016ACCC(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    acall<uint64_t>(c_, 0x16ACE8u, &func_001AE52C, (uint64_t)(uint64_t)(param_3));
    uVar1 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b0))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar1 - (uVar1 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x1b0))))))) & 0xffffffffu) >> 0x1f)))));
}
}

void Auto_0016AF48()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0016AE70, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0016BF5C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79918u)));
    wr32(((uint32_t)(rd32(0x00D79918u))), (uint32_t)(((uint32_t)(rd32(0x00D798E0u)))));
    acall<uint64_t>(c_, 0x16BF80u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0016BF94()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7991Cu)));
    wr32(((uint32_t)(rd32(0x00D7991Cu))), (uint32_t)(((uint32_t)(rd32(0x00D798E0u)))));
    acall<uint64_t>(c_, 0x16BFB8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0016BFCC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79920u)));
    wr32(((uint32_t)(rd32(0x00D79920u))), (uint32_t)(((uint32_t)(rd32(0x00D798E0u)))));
    acall<uint64_t>(c_, 0x16BFF0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0016C004()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79924u)));
    wr32(((uint32_t)(rd32(0x00D79924u))), (uint32_t)(((uint32_t)(rd32(0x00D798E0u)))));
    acall<uint64_t>(c_, 0x16C028u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0016C03C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79928u)));
    wr32(((uint32_t)(rd32(0x00D79928u))), (uint32_t)(((uint32_t)(rd32(0x00D798E0u)))));
    acall<uint64_t>(c_, 0x16C060u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(001382E0, Auto_001382E0, DECOMP_CALLS)
DECOMP_EXPORT(00138868, Auto_00138868, DECOMP_CALLS)
DECOMP_EXPORT(00138FB4, Auto_00138FB4, DECOMP_CALLS)
DECOMP_EXPORT(0013B860, Auto_0013B860, DECOMP_CALLS)
DECOMP_EXPORT(0013C780, Auto_0013C780, DECOMP_CALLS)
DECOMP_EXPORT(0013C7B0, Auto_0013C7B0, DECOMP_CALLS)
DECOMP_EXPORT(0013C7E0, Auto_0013C7E0, DECOMP_CALLS)
DECOMP_EXPORT(0013C818, Auto_0013C818, DECOMP_CALLS)
DECOMP_EXPORT(0013C928, Auto_0013C928, DECOMP_CALLS)
DECOMP_EXPORT(0013CB84, Auto_0013CB84, DECOMP_CALLS)
DECOMP_EXPORT(0013CD6C, Auto_0013CD6C, DECOMP_CALLS)
DECOMP_EXPORT(0013D3E4, Auto_0013D3E4, DECOMP_CALLS)
DECOMP_EXPORT(0013DED0, Auto_0013DED0, DECOMP_CALLS)
DECOMP_EXPORT(0013DF00, Auto_0013DF00, DECOMP_CALLS)
DECOMP_EXPORT(0013DF7C, Auto_0013DF7C, DECOMP_CALLS)
DECOMP_EXPORT(0013E108, Auto_0013E108, DECOMP_CALLS)
DECOMP_EXPORT(0013EC04, Auto_0013EC04, DECOMP_CALLS)
DECOMP_EXPORT(0013EC0C, Auto_0013EC0C, DECOMP_CALLS)
DECOMP_EXPORT(0013F9E0, Auto_0013F9E0, DECOMP_CALLS)
DECOMP_EXPORT(0013FB30, Auto_0013FB30, DECOMP_CALLS)
DECOMP_EXPORT(00140CE4, Auto_00140CE4, DECOMP_CALLS)
DECOMP_EXPORT(00146B44, Auto_00146B44, DECOMP_CALLS)
DECOMP_EXPORT(00146B54, Auto_00146B54, DECOMP_CALLS)
DECOMP_EXPORT(00146B9C, Auto_00146B9C, DECOMP_CALLS)
DECOMP_EXPORT(00146C84, Auto_00146C84, DECOMP_CALLS)
DECOMP_EXPORT(00146EC8, Auto_00146EC8, DECOMP_CALLS)
DECOMP_EXPORT(00146F98, Auto_00146F98, DECOMP_CALLS)
DECOMP_EXPORT(00147058, Auto_00147058, DECOMP_CALLS)
DECOMP_EXPORT(00147118, Auto_00147118, DECOMP_CALLS)
DECOMP_EXPORT(00147230, Auto_00147230, DECOMP_CALLS)
DECOMP_EXPORT(00147420, Auto_00147420, DECOMP_CALLS)
DECOMP_EXPORT(001476B4, Auto_001476B4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00148B38, Auto_00148B38, DECOMP_CALLS)
DECOMP_EXPORT(001495D0, Auto_001495D0, DECOMP_CALLS)
DECOMP_EXPORT(00149948, Auto_00149948, DECOMP_CALLS)
DECOMP_EXPORT(001499F8, Auto_001499F8, DECOMP_CALLS)
DECOMP_EXPORT(00149C9C, Auto_00149C9C, DECOMP_CALLS)
DECOMP_EXPORT(00149D34, Auto_00149D34, DECOMP_CALLS)
DECOMP_EXPORT(0014A000, Auto_0014A000, DECOMP_CALLS)
DECOMP_EXPORT(0014AF48, Auto_0014AF48, DECOMP_CALLS)
DECOMP_EXPORT(0014CFB4, Auto_0014CFB4, DECOMP_CALLS)
DECOMP_EXPORT(0014CFC4, Auto_0014CFC4, DECOMP_CALLS)
DECOMP_EXPORT(0014D1A0, Auto_0014D1A0, DECOMP_CALLS)
DECOMP_EXPORT(0014D2F4, Auto_0014D2F4, DECOMP_CALLS)
DECOMP_EXPORT(0014D564, Auto_0014D564, DECOMP_CALLS)
DECOMP_EXPORT(0014D7D4, Auto_0014D7D4, DECOMP_CALLS)
DECOMP_EXPORT(0014D938, Auto_0014D938, DECOMP_CALLS)
DECOMP_EXPORT(0014DAA0, Auto_0014DAA0, DECOMP_CALLS)
DECOMP_EXPORT(0014DD24, Auto_0014DD24, DECOMP_CALLS)
DECOMP_EXPORT(0014DDF4, Auto_0014DDF4, DECOMP_CALLS)
DECOMP_EXPORT(0014DEB4, Auto_0014DEB4, DECOMP_CALLS)
DECOMP_EXPORT(0014DF74, Auto_0014DF74, DECOMP_CALLS)
DECOMP_EXPORT(0014E08C, Auto_0014E08C, DECOMP_CALLS)
DECOMP_EXPORT(0014E408, Auto_0014E408, DECOMP_CALLS)
DECOMP_EXPORT(0014E5A0, Auto_0014E5A0, DECOMP_CALLS)
DECOMP_EXPORT(0014E8C0, Auto_0014E8C0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0014F578, Auto_0014F578, DECOMP_CALLS)
DECOMP_EXPORT(0014F62C, Auto_0014F62C, DECOMP_CALLS)
DECOMP_EXPORT(0014FDD8, Auto_0014FDD8, DECOMP_CALLS)
DECOMP_EXPORT(00150DC8, Auto_00150DC8, DECOMP_CALLS)
DECOMP_EXPORT(00151204, Auto_00151204, DECOMP_CALLS)
DECOMP_EXPORT(001512B4, Auto_001512B4, DECOMP_CALLS)
DECOMP_EXPORT(00151408, Auto_00151408, DECOMP_CALLS)
DECOMP_EXPORT(00151964, Auto_00151964, DECOMP_CALLS)
DECOMP_EXPORT(0015314C, Auto_0015314C, DECOMP_CALLS)
DECOMP_EXPORT(00155298, Auto_00155298, DECOMP_CALLS)
DECOMP_EXPORT(00156F30, Auto_00156F30, DECOMP_CALLS)
DECOMP_EXPORT(001572C8, Auto_001572C8, DECOMP_CALLS)
DECOMP_EXPORT(00157378, Auto_00157378, DECOMP_CALLS)
DECOMP_EXPORT(00157528, Auto_00157528, DECOMP_CALLS)
DECOMP_EXPORT(00157A98, Auto_00157A98, DECOMP_CALLS)
DECOMP_EXPORT(00157ACC, Auto_00157ACC, DECOMP_CALLS)
DECOMP_EXPORT(00158F44, Auto_00158F44, DECOMP_CALLS)
DECOMP_EXPORT(00159008, Auto_00159008, DECOMP_CALLS)
DECOMP_EXPORT(00159398, Auto_00159398, DECOMP_CALLS)
DECOMP_EXPORT(00159598, Auto_00159598, DECOMP_CALLS)
DECOMP_EXPORT(0015BD2C, Auto_0015BD2C, DECOMP_CALLS)
DECOMP_EXPORT(0015CE84, Auto_0015CE84, DECOMP_CALLS)
DECOMP_EXPORT(0015D0C8, Auto_0015D0C8, DECOMP_CALLS)
DECOMP_EXPORT(0015E048, Auto_0015E048, DECOMP_CALLS)
DECOMP_EXPORT(0015E080, Auto_0015E080, DECOMP_CALLS)
DECOMP_EXPORT(0015E0B8, Auto_0015E0B8, DECOMP_CALLS)
DECOMP_EXPORT(0015E0F0, Auto_0015E0F0, DECOMP_CALLS)
DECOMP_EXPORT(0015E128, Auto_0015E128, DECOMP_CALLS)
DECOMP_EXPORT(0015E160, Auto_0015E160, DECOMP_CALLS)
DECOMP_EXPORT(0015E198, Auto_0015E198, DECOMP_CALLS)
DECOMP_EXPORT(0015FCA4, Auto_0015FCA4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(001606FC, Auto_001606FC, DECOMP_CALLS)
DECOMP_EXPORT(00160770, Auto_00160770, DECOMP_CALLS)
DECOMP_EXPORT(001614C8, Auto_001614C8, DECOMP_CALLS)
DECOMP_EXPORT(0016152C, Auto_0016152C, DECOMP_CALLS)
DECOMP_EXPORT(00161590, Auto_00161590, DECOMP_CALLS)
DECOMP_EXPORT(00161E9C, Auto_00161E9C, DECOMP_CALLS)
DECOMP_EXPORT(001627E8, Auto_001627E8, DECOMP_CALLS)
DECOMP_EXPORT(0016290C, Auto_0016290C, DECOMP_CALLS)
DECOMP_EXPORT(001630A0, Auto_001630A0, DECOMP_CALLS)
DECOMP_EXPORT(00163EE8, Auto_00163EE8, DECOMP_CALLS)
DECOMP_EXPORT(0016447C, Auto_0016447C, DECOMP_CALLS)
DECOMP_EXPORT(00164494, Auto_00164494, DECOMP_CALLS)
DECOMP_EXPORT(00164540, Auto_00164540, DECOMP_CALLS)
DECOMP_EXPORT(001645E0, Auto_001645E0, DECOMP_CALLS)
DECOMP_EXPORT(00164680, Auto_00164680, DECOMP_CALLS)
DECOMP_EXPORT(00164770, Auto_00164770, DECOMP_CALLS)
DECOMP_EXPORT(00164A5C, Auto_00164A5C, DECOMP_CALLS)
DECOMP_EXPORT(00164B44, Auto_00164B44, DECOMP_CALLS)
DECOMP_EXPORT(00164B74, Auto_00164B74, DECOMP_CALLS)
DECOMP_EXPORT(00164D3C, Auto_00164D3C, DECOMP_CALLS)
DECOMP_EXPORT(00164E24, Auto_00164E24, DECOMP_CALLS)
DECOMP_EXPORT(00165418, Auto_00165418, DECOMP_CALLS)
DECOMP_EXPORT(001656A4, Auto_001656A4, DECOMP_CALLS)
DECOMP_EXPORT(001657A4, Auto_001657A4, DECOMP_CALLS)
DECOMP_EXPORT(001657E8, Auto_001657E8, DECOMP_CALLS)
DECOMP_EXPORT(0016585C, Auto_0016585C, DECOMP_CALLS)
DECOMP_EXPORT(001658F8, Auto_001658F8, DECOMP_CALLS)
DECOMP_EXPORT(00165B20, Auto_00165B20, DECOMP_CALLS)
DECOMP_EXPORT(00165C3C, Auto_00165C3C, DECOMP_CALLS)
DECOMP_EXPORT(001662D8, Auto_001662D8, DECOMP_CALLS)
DECOMP_EXPORT(001665DC, Auto_001665DC, DECOMP_CALLS)
DECOMP_EXPORT(0016661C, Auto_0016661C, DECOMP_CALLS)
DECOMP_EXPORT(00166674, Auto_00166674, DECOMP_CALLS)
DECOMP_EXPORT(001666DC, Auto_001666DC, DECOMP_CALLS)
DECOMP_EXPORT(00166774, Auto_00166774, DECOMP_CALLS)
DECOMP_EXPORT(00166A2C, Auto_00166A2C, DECOMP_CALLS)
DECOMP_EXPORT(00166BD8, Auto_00166BD8, DECOMP_CALLS)
DECOMP_EXPORT(00167398, Auto_00167398, DECOMP_CALLS)
DECOMP_EXPORT(00167BE4, Auto_00167BE4, DECOMP_CALLS)
DECOMP_EXPORT(00167C14, Auto_00167C14, DECOMP_CALLS)
DECOMP_EXPORT(00167DDC, Auto_00167DDC, DECOMP_CALLS)
DECOMP_EXPORT(00167EC4, Auto_00167EC4, DECOMP_CALLS)
DECOMP_EXPORT(001686C4, Auto_001686C4, DECOMP_CALLS)
DECOMP_EXPORT(0016886C, Auto_0016886C, DECOMP_CALLS)
DECOMP_EXPORT(00168924, Auto_00168924, DECOMP_CALLS)
DECOMP_EXPORT(001689EC, Auto_001689EC, DECOMP_CALLS)
DECOMP_EXPORT(00168C18, Auto_00168C18, DECOMP_CALLS)
DECOMP_EXPORT(00168D34, Auto_00168D34, DECOMP_CALLS)
DECOMP_EXPORT(00168E88, Auto_00168E88, DECOMP_CALLS)
DECOMP_EXPORT(00169828, Auto_00169828, DECOMP_CALLS)
DECOMP_EXPORT(00169860, Auto_00169860, DECOMP_CALLS)
DECOMP_EXPORT(001698F8, Auto_001698F8, DECOMP_CALLS)
DECOMP_EXPORT(00169960, Auto_00169960, DECOMP_CALLS)
DECOMP_EXPORT(00169BBC, Auto_00169BBC, DECOMP_CALLS)
DECOMP_EXPORT(00169D98, Auto_00169D98, DECOMP_CALLS)
DECOMP_EXPORT(0016A518, Auto_0016A518, DECOMP_CALLS)
DECOMP_EXPORT(0016AB98, Auto_0016AB98, DECOMP_CALLS)
DECOMP_EXPORT(0016ABF0, Auto_0016ABF0, DECOMP_CALLS)
DECOMP_EXPORT(0016AC3C, Auto_0016AC3C, DECOMP_CALLS)
DECOMP_EXPORT(0016ACCC, Auto_0016ACCC, DECOMP_CALLS)
DECOMP_EXPORT(0016AF48, Auto_0016AF48, DECOMP_CALLS)
DECOMP_EXPORT(0016BF5C, Auto_0016BF5C, DECOMP_CALLS)
DECOMP_EXPORT(0016BF94, Auto_0016BF94, DECOMP_CALLS)
DECOMP_EXPORT(0016BFCC, Auto_0016BFCC, DECOMP_CALLS)
DECOMP_EXPORT(0016C004, Auto_0016C004, DECOMP_CALLS)
DECOMP_EXPORT(0016C03C, Auto_0016C03C, DECOMP_CALLS)

// calls_0016D588.cpp -- functions 0x0016D588-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint8_t Auto_0016DC74(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint8_t>(c_, 0x16DC98u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

void Auto_0016DCCC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x16DCF4u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xbc));
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar1));
    return;
}
}

uint8_t Auto_0016DD10(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x16DD2Cu, &func_0018B554, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 0))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

uint32_t Auto_0016DD5C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar4 = 0;
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 2);
    uVar2 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
    uVar4 = ((uint32_t)(0));
    if ((rdf(0x00D799A0u) <= rdf(((uint32_t)((param_1 + 0x718))))))
    {
        uVar4 = ((((uVar2 ^ uVar1) - uVar2) - 1) >> 0x1f);
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x16DDACu, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar2 = ((uint32_t)(1));
    if ((cVar3 == '\0'))
    {
        uVar2 = uVar4;
    }
    return uVar2;
}
}




void Auto_0016DF3C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x16DF6Cu, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x921))) * 4u)))))));
    acall<uint64_t>(c_, 0x16DF88u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x16DFA0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0016E008(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x16E038u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x921))) * 4u)))))));
    acall<uint64_t>(c_, 0x16E054u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x16E06Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0016E640()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0016E568, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0016E728(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x16E740u, &func_001AC000, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return uVar1;
}
}

uint8_t Auto_0016E758(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x834))))) == 1) && (uVar1 = acall<uint8_t>(c_, 0x16E7A8u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1)), (((int32_t)rd32(((uint32_t)((param_1 + 0x848))))) < 0))))
    {
        return uVar1;
    }
    return ((uint8_t)(0));
}
}




void Auto_0016E920(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x16E954u, &func_00176584, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x917))) * 4u)))))));
    acall<uint64_t>(c_, 0x16E970u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20e) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x16E990u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x915))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x916))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x213) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x212) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x210) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x211) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_0016EA08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x16EA3Cu, &func_00176584, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x917))) * 4u)))))));
    acall<uint64_t>(c_, 0x16EA58u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20e) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x16EA78u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1da) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x915))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x916))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x213) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x212) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x210) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x211) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

uint32_t Auto_0016F04C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x260u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    int8_t cVar9 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint8_t bVar10 = 0;
    uint32_t uVar11 = 0;
    uint32_t puVar12 = 0;
    int32_t iVar13 = 0;
    ppuVar6 = 0x00D7BE28u;
    cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x16F084u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar9 == '\0'))
    {
        puVar12 = ((uint32_t)((0x00001640u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8))))))));
    }
    else
    {
        puVar12 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x1690)));
    }
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x914))) * 4u)));
    acall<uint64_t>(c_, 0x16F0B8u, &func_008D58AC, (uint64_t)(uint32_t)((sp_ - 0x1F0u)), (uint64_t)(uint64_t)(ZEXT48(puVar1)), (int64_t)(int32_t)(0xd8));
    acall<uint64_t>(c_, 0x16F0CCu, &func_008D58AC, (uint64_t)(uint32_t)((sp_ - 0x118u)), (uint64_t)(uint64_t)((ZEXT48(puVar1) + 0xd8)), (int64_t)(int32_t)(0xd8));
    if (((-(1)) < ((int32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(0) * 4u))))))))
    {
        iVar13 = 0;
        puVar5 = (sp_ - 0x1F0u);
        do
        {
            puVar5 = ((uint32_t)((puVar5) + (uint32_t)((6) * 4u)));
            cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x16F10Cu, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(1))));
            if ((cVar9 != '\0'))
            {
                cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x16F128u, &func_001ABF9C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
                puVar5 = (sp_ - 0x118u);
                if ((cVar9 == '\0'))
                {
                    puVar5 = (sp_ - 0x1F0u);
                }
                iVar2 = ((int32_t)rd32(((uint32_t)((puVar12) + (uint32_t)(0x28)))));
                if ((iVar2 == 2))
                {
                    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(4) * 4u))))));
                }
                else
                {
                    if ((iVar2 < 3))
                    {
                        if ((iVar2 == 1))
                        {
                            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(3) * 4u))))));
                        }
                    }
                    else
                    {
                        if ((iVar2 == 3))
                        {
                            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(1) * 4u))))));
                        }
                        else
                        {
                            if ((iVar2 == 4))
                            {
                                wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(2) * 4u))))));
                            }
                        }
                    }
                }
                uVar7 = acall<uint32_t>(c_, 0x16F180u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5dc)))))));
                uVar8 = 0xffffffffu;
                wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar7));
                if (((-(1)) < ((int32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(5) * 4u))))))))
                {
                    uVar8 = acall<uint32_t>(c_, 0x16F1ACu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((iVar13) * 4u)))) + (uint32_t)(5) * 4u))))));
                }
                wr32(((uint32_t)((param_1 + 0x848))), (uint32_t)(uVar8));
                uVar3 = ((uint32_t)rd32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(iVar13) * 4u))));
                uVar11 = (uVar3 ^ 8);
                uVar4 = ((uint32_t)((((int32_t)(uVar11)) >> 0x1f)));
                bVar10 = ((uint8_t)(((((uVar4 ^ uVar11) - uVar4) + (-(1))) >> 0x1f)));
                wr8(((uint32_t)((param_1 + 0x84c))), (uint8_t)(bVar10));
                if ((uVar3 == 7))
                {
                    bVar10 = ((uint8_t)(1));
                }
                wr8(((uint32_t)((param_1 + 0x84c))), (uint8_t)(bVar10));
                return ((uint32_t)(1));
            }
            wr32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(0) * 4u)), (uint32_t)(((uint32_t)rd32(puVar5))));
            iVar13 = (iVar13 + 6);
        }
        while (((-(1)) < ((int32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x1F0u)) + (uint32_t)(0) * 4u))))))));
    }
    return ((uint32_t)(0));
}
}

void Auto_0016F2D8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint32_t>(c_, 0x16F2FCu, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    uVar1 = acall<uint32_t>(c_, 0x16F314u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xa6));
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar1));
    return;
}
}

void Auto_0016F40C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0016F334, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_0016FA88(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x16FAB4u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x90a))) * 4u)))))));
    acall<uint64_t>(c_, 0x16FAD0u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x16FAE8u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0016FB48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x16FB74u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x90a))) * 4u)))))));
    acall<uint64_t>(c_, 0x16FB90u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x16FBA8u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_0016FCC8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint64_t uVar1 = 0;
    uVar1 = (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1a0))))))) & 0x1f);
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x16FD00u, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (uint64_t)(uint64_t)(((((-(0x100000002ull)) << uVar1) | (0xfffffffefffffffeull >> (0x40 - uVar1))) & 0xf)), (int64_t)(int32_t)(0))));
    if (((cVar2 == '\0') && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x16FD44u, &func_00189AC0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0)))), (cVar2 != '\0'))))
    {
        uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x16FD5Cu, &func_001887F0, (int64_t)(int32_t)(param_1))));
        return ((uint8_t)(((-(1)) < ((int64_t)((-((uVar1 & 0xff))))))));
    }
    return 0;
}
}

void Auto_0016FE68()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0016FD90, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0016FEB8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    fVar1 = (rdf(((uint32_t)((param_1 + 0x714)))) - rdf(((uint32_t)((param_2 + 4)))));
    if ((!(rdf(0x00D79A20u) > fVar1)))
    {
        wrf(((uint32_t)((param_1 + 0x714))), (float)(fVar1));
        return;
    }
    wrf(((uint32_t)((param_1 + 0x714))), (float)(rdf(0x00D79A20u)));
    return;
}
}

uint8_t Auto_0016FEE4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint8_t>(c_, 0x16FF08u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

uint32_t Auto_0016FF3C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x16FF6Cu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x16FF9Cu, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
    uVar5 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x71c))))) == iVar4))
    {
        uVar5 = (((((int32_t)((((uVar1 ^ uVar2) - uVar1) + (-(1))))) >> 0x1f) & uVar3) & 0xff);
    }
    return uVar5;
}
}

uint32_t Auto_0016FFD4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x170004u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x70c)))));
    uVar1 = ((uint32_t)((((int32_t)((uVar5 ^ 3))) >> 0x1f)));
    uVar3 = ((((int32_t)(((((uVar1 ^ uVar5) ^ 3) - uVar1) + (-(1))))) >> 0x1f) & uVar3);
    if ((bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x902))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x714))))))
    {
        uVar3 = ((uint32_t)(0));
    }
    if ((uVar5 == 1))
    {
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x170080u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x71c))))) == iVar4))
        {
            uVar5 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x70c)))));
        }
        else
        {
            uVar3 = ((uint32_t)(1));
            uVar5 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x70c)))));
        }
    }
    if (((uVar5 == 2) && (iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x1700BCu, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1)))), (((int32_t)rd32(((uint32_t)((param_1 + 0x720))))) != iVar4))))
    {
        return ((uint32_t)(1));
    }
    return (uVar3 & 0xff);
}
}

uint32_t Auto_001700E0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    uVar3 = acall<uint32_t>(c_, 0x170108u, &func_0018B554, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(1));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) != 0))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 3);
        uVar4 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar3 = ((((int32_t)((((uVar4 ^ uVar1) - uVar4) + (-(1))))) >> 0x1f) & uVar3);
    }
    uVar4 = acall<uint32_t>(c_, 0x170140u, &func_001ABFA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    uVar3 = ((((int32_t)((-((uVar4 & 0xff))))) >> 0x1f) & uVar3);
    if (((1 < ((int32_t)rd32(((uint32_t)((param_1 + 0x718)))))) || ((((int32_t)rd32(((uint32_t)((param_1 + 0x718))))) == 1) && (cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x170174u, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(0)))), (cVar5 != '\0')))))
    {
        uVar3 = ((uint32_t)(0));
    }
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x17021Cu, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(0))));
    if ((((cVar5 == '\0') || (cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x170264u, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(7), (int64_t)(int32_t)(0)))), (cVar5 == '\0'))) && ((uVar3 & 0xff) != 0)))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x718))))) == 0))
        {
            cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x170288u, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(0))));
            if ((cVar5 == '\0'))
            {
                wr32(((uint32_t)((param_1 + 0x71c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x724)))))));
            }
            else
            {
                wr32(((uint32_t)((param_1 + 0x71c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x72c)))))));
            }
        }
        else
        {
            wr32(((uint32_t)((param_1 + 0x71c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x72c)))))));
        }
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x1701BCu, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x71c)))))), (int64_t)(int32_t)(1))));
        if ((cVar5 != '\0'))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x71c))))) == ((int32_t)rd32(((uint32_t)((param_1 + 0x724)))))))
            {
                uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x728)))));
            }
            else
            {
                uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x730)))));
            }
            wr32(((uint32_t)((param_1 + 0x720))), (uint32_t)(uVar2));
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x71c)))))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}




void Auto_00170484(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1704C4u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8fd))) * 4u)))))));
    acall<uint64_t>(c_, 0x1704E4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1704FCu, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u)))));
    acall<uint64_t>(c_, 0x170510u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x170524u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(0xffffffffu));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x170554u, &func_001B9618, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0xa7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c9) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x17056Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xa8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x170584u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xa9));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x17059Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xaa));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(uVar2));
    acall<uint32_t>(c_, 0x1705B0u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u)))), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x1705C0u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)))), (int64_t)(int32_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d3) * 4u)), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_00170644(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x170684u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8fd))) * 4u)))))));
    acall<uint64_t>(c_, 0x1706A4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1706BCu, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u)))));
    acall<uint64_t>(c_, 0x1706D0u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1706E4u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(0xffffffffu));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x170714u, &func_001B9618, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0xa7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c9) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x17072Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xa8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x170744u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xa9));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x17075Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xaa));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(uVar2));
    acall<uint32_t>(c_, 0x170770u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u)))), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x170780u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)))), (int64_t)(int32_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d3) * 4u)), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_00170E34()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00170D5C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001714E0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    fVar1 = (rdf(((uint32_t)((param_1 + 0x714)))) - rdf(((uint32_t)((param_2 + 4)))));
    if ((!(rdf(0x00D79A6Cu) > fVar1)))
    {
        wrf(((uint32_t)((param_1 + 0x714))), (float)(fVar1));
        return;
    }
    wrf(((uint32_t)((param_1 + 0x714))), (float)(rdf(0x00D79A6Cu)));
    return;
}
}

uint8_t Auto_0017150C(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    uint8_t bVar3 = 0;
    bVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x171534u, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x171550u, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0x200), (int64_t)(int32_t)(0))));
    bVar3 = ((uint8_t)(0));
    if ((cVar2 == '\0'))
    {
        bVar3 = ((uint8_t)((bVar1 ^ 1)));
    }
    return bVar3;
}
}

uint8_t Auto_00171584(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint8_t>(c_, 0x1715A8u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

uint32_t Auto_00171654(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x171684u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x1716B4u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
    uVar5 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x71c))))) == iVar4))
    {
        uVar5 = (((((int32_t)((((uVar1 ^ uVar2) - uVar1) + (-(1))))) >> 0x1f) & uVar3) & 0xff);
    }
    return uVar5;
}
}

uint32_t Auto_001716EC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    uVar3 = acall<uint32_t>(c_, 0x171714u, &func_0018B554, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) != 0))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 3);
        uVar4 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar3 = ((((int32_t)((((uVar4 ^ uVar1) - uVar4) + (-(1))))) >> 0x1f) & uVar3);
    }
    uVar4 = acall<uint32_t>(c_, 0x17174Cu, &func_001ABFA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    uVar3 = ((((int32_t)((-((uVar4 & 0xff))))) >> 0x1f) & uVar3);
    if (((1 < ((int32_t)rd32(((uint32_t)((param_1 + 0x718)))))) || ((((int32_t)rd32(((uint32_t)((param_1 + 0x718))))) == 1) && (cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x171780u, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(0)))), (cVar5 != '\0')))))
    {
        uVar3 = ((uint32_t)(0));
    }
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x171828u, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(0))));
    if ((((cVar5 == '\0') || (cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x171870u, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(7), (int64_t)(int32_t)(0)))), (cVar5 == '\0'))) && ((uVar3 & 0xff) != 0)))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x718))))) == 0))
        {
            cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x171894u, &func_001ABE2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(0))));
            if ((cVar5 == '\0'))
            {
                wr32(((uint32_t)((param_1 + 0x71c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x724)))))));
            }
            else
            {
                wr32(((uint32_t)((param_1 + 0x71c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x72c)))))));
            }
        }
        else
        {
            wr32(((uint32_t)((param_1 + 0x71c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x72c)))))));
        }
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x1717C8u, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x71c)))))), (int64_t)(int32_t)(1))));
        if ((cVar5 != '\0'))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x71c))))) == ((int32_t)rd32(((uint32_t)((param_1 + 0x724)))))))
            {
                uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x728)))));
            }
            else
            {
                uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x730)))));
            }
            wr32(((uint32_t)((param_1 + 0x720))), (uint32_t)(uVar2));
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x71c)))))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}




void Auto_00171A90(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    double dVar6 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x171ADCu, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x8ea))) * 4u)))))));
    acall<uint64_t>(c_, 0x171AFCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x171B14u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u)))));
    acall<uint64_t>(c_, 0x171B28u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x171B3Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x8ef))) * 4u)));
    dVar6 = ((double)(bits_f(puVar1)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(0xffffffffu));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    uVar3 = acall<uint32_t>(c_, 0x171B6Cu, &func_001B9618, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0xa7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c9) * 4u)), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x171B84u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xa8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x171B9Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xa9));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x171BB4u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xaa));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(uVar3));
    acall<uint32_t>(c_, 0x171BC8u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u)))), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x171BD8u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)))), (int64_t)(int32_t)(0x20));
    lVar5 = ((int64_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x214) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x213) * 4u)), (uint32_t)(0xffffffffu));
    iVar4 = 0;
    do
    {
        wrf(((uint32_t)(((((int32_t)(param_1)) + iVar4) + 0x7cc))), (float)(((float)(dVar6))));
        wrf(((uint32_t)(((((int32_t)(param_1)) + iVar4) + 0x74c))), (float)(((float)(dVar6))));
        lVar5 = (lVar5 + (-(1)));
        iVar4 = (iVar4 + 4);
    }
    while ((lVar5 != 0));
    return;
}
}

void Auto_00171C8C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    double dVar6 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x171CD8u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x8ea))) * 4u)))))));
    acall<uint64_t>(c_, 0x171CF8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x171D10u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u)))));
    acall<uint64_t>(c_, 0x171D24u, &func_008F712C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x171D38u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x8ef))) * 4u)));
    dVar6 = ((double)(bits_f(puVar1)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(0xffffffffu));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    uVar3 = acall<uint32_t>(c_, 0x171D68u, &func_001B9618, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0xa7));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c9) * 4u)), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x171D80u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xa8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x171D98u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xa9));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x171DB0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xaa));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(uVar3));
    acall<uint32_t>(c_, 0x171DC4u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cd) * 4u)))), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x171DD4u, &func_008F73A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d0) * 4u)))), (int64_t)(int32_t)(0x20));
    lVar5 = ((int64_t)(0x20));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x214) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x213) * 4u)), (uint32_t)(0xffffffffu));
    iVar4 = 0;
    do
    {
        wrf(((uint32_t)(((((int32_t)(param_1)) + iVar4) + 0x7cc))), (float)(((float)(dVar6))));
        wrf(((uint32_t)(((((int32_t)(param_1)) + iVar4) + 0x74c))), (float)(((float)(dVar6))));
        lVar5 = (lVar5 + (-(1)));
        iVar4 = (iVar4 + 4);
    }
    while ((lVar5 != 0));
    return;
}
}

void Auto_00172420()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00172348, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_00172DE4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x172E10u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8da))) * 4u)))))));
    acall<uint64_t>(c_, 0x172E2Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x172E44u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_00172E9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x172EC8u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8da))) * 4u)))))));
    acall<uint64_t>(c_, 0x172EE4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x172EFCu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    return;
}
}

uint32_t Auto_00173124(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int8_t cVar7 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    uVar3 = acall<uint32_t>(c_, 0x173158u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x9a));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x173174u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x9b))));
    cVar7 = ((int8_t)(acall<uint8_t>(c_, 0x17318Cu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar2 = ((uint32_t)(1));
    if ((cVar7 == '\0'))
    {
        uVar5 = acall<uint32_t>(c_, 0x1731D0u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1));
        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x1731E4u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
        uVar2 = ((uint32_t)(0));
        uVar1 = ((uint32_t)((((int32_t)((uVar3 ^ uVar5))) >> 0x1f)));
        if ((iVar4 != iVar6))
        {
            return ((uVar1 - ((uVar1 ^ uVar3) ^ uVar5)) >> 0x1f);
        }
    }
    return uVar2;
}
}

void Auto_00173680()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001735A8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_0017398C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1739BCu, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8cf))) * 4u)))))));
    acall<uint64_t>(c_, 0x1739D8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1739F0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00173A5C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x173A8Cu, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8cf))) * 4u)))))));
    acall<uint64_t>(c_, 0x173AA8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x173AC0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0017405C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00173F84, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_001740EC(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    bVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x17410Cu, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    bVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        bVar2 = ((uint8_t)((bVar1 ^ 1)));
    }
    return bVar2;
}
}

uint32_t Auto_00174140(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = acall<uint32_t>(c_, 0x17416Cu, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    uVar2 = ((uint32_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))))) >> 0x1f)));
    if (((!(rdf(((uint32_t)((param_1 + 0x72c)))) > bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x8c7))) * 4u)))))) && ((((((int32_t)((((uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x70c)))))) - uVar2) + (-(1))))) >> 0x1f) & uVar4) & 0xff) != 0)))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x618)))));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x1741E8u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
        if ((cVar5 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar1));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}




void Auto_00174380(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1743B0u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8c6))) * 4u)))))));
    acall<uint64_t>(c_, 0x1743CCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1743E4u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0017445C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x17448Cu, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8c6))) * 4u)))))));
    acall<uint64_t>(c_, 0x1744A8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1744C0u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_00174538(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar4 = 0;
    uVar4 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 3))
    {
        uVar4 = ((uint32_t)(1));
        if ((rdf(0x00D79B14u) <= rdf(((uint32_t)((param_1 + 0x71c))))))
        {
            goto LAB_0017457c;
        }
        uVar4 = ((uint32_t)(0));
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x174588u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x618))))) != iVar1))
        {
            goto LAB_00174598;
        }
    }
    else
    {
LAB_0017457c:;
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x174664u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x618))))) != iVar1))
        {
            goto LAB_00174598;
        }
    }
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x174684u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar4 = ((((int32_t)((-((uVar2 & 0xff))))) >> 0x1f) & uVar4);
LAB_00174598:;
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1745A8u, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if ((cVar3 != '\0'))
    {
        uVar4 = ((uint32_t)(1));
    }
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))) & 0xc) == 0) && (cVar3 = ((int8_t)(acall<uint64_t>(c_, 0x174604u, &func_0018AFEC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2)))), (cVar3 != '\0'))))
    {
        return ((uint32_t)(1));
    }
    return uVar4;
}
}

uint8_t Auto_00174768(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar4 = 0;
    uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x1747A0u, &func_00189AC0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1))));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x4dc))))) != 0))
    {
        uVar4 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 4)))));
        uVar3 = ((((int64_t)(((((uint64_t)(uVar4)) << 0x37) | ((uint64_t)((uVar4 >> 9)))))) >> 0x3f) & uVar3);
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1a0)))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x4d8))))) ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x4dc))))));
    uVar4 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    uVar3 = (((int64_t)((((int32_t)((uVar4 - (uVar4 ^ uVar2)))) >> 0x1f))) & uVar3);
    if ((iVar1 == 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x1748ACu, &func_001ABFA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
        if ((cVar5 == '\0'))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1a0)))));
        }
        else
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1a0)))));
            uVar3 = ((uint64_t)(0));
        }
    }
    if ((iVar1 == 1))
    {
        uVar4 = acall<uint32_t>(c_, 0x1748D0u, &func_001ABF9C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
        uVar3 = (((int64_t)((((int32_t)(((uVar4 & 0xff) - 1))) >> 0x1f))) & uVar3);
    }
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x174804u, &func_001ACDFC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if (((((cVar5 == '\0') && ((uVar3 & 0xff) != 0)) && (0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x4d0))))))) && (0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x4e4))))))))
    {
        uVar3 = ((uint64_t)(acall<uint8_t>(c_, 0x174840u, &func_000F2CEC, (int64_t)(int32_t)((param_1 + 0x4cc)))));
        return ((uint8_t)(((-(1)) < ((int64_t)(((uVar3 & 0xff) - 1))))));
    }
    return 0;
}
}

void Auto_00174B30()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00174A58, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00175844(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t puVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x175860u, &func_001ABE70, (int64_t)(int32_t)(param_1))));
    puVar2 = ((uint32_t)((param_1 + 0x1690)));
    if ((cVar1 == '\0'))
    {
        puVar2 = ((uint32_t)((0x00001640u) + (uint32_t)(param_1)));
    }
    return ((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x2c))))) >> 0xc) & 0xf);
}
}

int32_t Auto_00175894(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    uint32_t puVar3 = 0;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x1758B0u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar2 == '\0'))
    {
        puVar3 = ((uint32_t)((0x00001640u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8))))))));
    }
    else
    {
        puVar3 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x1690)));
    }
    uVar1 = 0xffffffffu;
    if ((((((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0x2c))))) >> 0xc) & 0xf) != 0))
    {
        uVar1 = ((((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0x34))))) >> 0x15) & 3);
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_00175978(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x1759A8u, &func_001AC000, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x1759BCu, &func_001AC244, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x1759D0u, &func_001AC2C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x75c))))) != '\0') && (rdf(((uint32_t)((param_1 + 0x760)))) <= bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x8b2))) * 4u)))))))
    {
        return ((uint32_t)(1));
    }
    return ((((((int32_t)(((uVar3 & 0xff) - 1))) >> 0x1f) & uVar2) & (((int32_t)(((uVar4 & 0xff) - 1))) >> 0x1f)) & 0xff);
}
}

uint8_t Auto_00175A3C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t bVar2 = 0;
    bVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 7))
    {
        bVar2 = ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0x74c))))) <= rdf(0x00D79B5Cu))));
    }
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x175A74u, &func_001AC000, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if (((cVar1 == '\0') && (cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x175AB4u, &func_001AD060, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0x40000000), (int64_t)(int32_t)(0)))), (cVar1 != '\0'))))
    {
        return 1;
    }
    return bVar2;
}
}

uint32_t Auto_00175C9C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar6 = 0;
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar7 = 0;
    cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x175CC4u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar6 == '\0'))
    {
        iVar4 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        uVar5 = ((uint32_t)rd32(((uint32_t)((0x0000166Cu) + (uint32_t)(iVar4)))));
    }
    else
    {
        iVar4 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        uVar5 = ((uint32_t)rd32(((uint32_t)((iVar4 + 0x16bc)))));
    }
    uVar7 = ((uint32_t)(0));
    if ((((uVar5 >> 0xc) & 0xf) == 2))
    {
        uVar7 = ((uint32_t)(1));
        if ((((uVar5 >> 8) & 0xf) == ((uint32_t)rd32(((uint32_t)((param_1 + 0x740)))))))
        {
            uVar7 = (((uVar5 >> 0x10) & 0xff) ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x744))))));
            uVar5 = ((uint32_t)((((int32_t)(uVar7)) >> 0x1f)));
            uVar7 = ((uVar5 - (uVar5 ^ uVar7)) >> 0x1f);
        }
    }
    uVar1 = ((uint32_t)(acall<uint8_t>(c_, 0x175D04u, &func_001AC000, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x175D14u, &func_001ABD80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x175D40u, &func_001AC2C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x175D5Cu, &func_001AEF68, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    uVar5 = ((uint32_t)(0));
    if (((((uint32_t)rd32(((uint32_t)((iVar4 + 0x1fc))))) & 1) != 0))
    {
        uVar5 = ((((((int32_t)(((uVar1 & 0xff) - 1))) >> 0x1f) & uVar7) & (((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f)) & (((int32_t)(((uVar3 & 0xff) - 1))) >> 0x1f));
    }
    return uVar5;
}
}

uint32_t Auto_00175DF4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar5 = 0;
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar6 = 0;
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x175E1Cu, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar5 == '\0'))
    {
        iVar3 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        uVar4 = ((uint32_t)rd32(((uint32_t)((0x0000166Cu) + (uint32_t)(iVar3)))));
    }
    else
    {
        iVar3 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        uVar4 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x16bc)))));
    }
    uVar6 = ((uint32_t)(0));
    if ((((uVar4 >> 0xc) & 0xf) == 1))
    {
        uVar6 = ((uint32_t)(1));
        if ((((uVar4 >> 8) & 0xf) == ((uint32_t)rd32(((uint32_t)((param_1 + 0x740)))))))
        {
            uVar6 = (((uVar4 >> 0x10) & 0xff) ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x744))))));
            uVar4 = ((uint32_t)((((int32_t)(uVar6)) >> 0x1f)));
            uVar6 = ((uVar4 - (uVar4 ^ uVar6)) >> 0x1f);
        }
    }
    uVar1 = ((uint32_t)(acall<uint8_t>(c_, 0x175E5Cu, &func_001AC000, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x175E6Cu, &func_001ABD80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x175E94u, &func_001AEF68, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    uVar4 = ((uint32_t)(0));
    if (((((uint32_t)rd32(((uint32_t)((iVar3 + 0x1fc))))) & 2) != 0))
    {
        uVar4 = (((((int32_t)(((uVar1 & 0xff) - 1))) >> 0x1f) & uVar6) & (((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f));
    }
    return uVar4;
}
}




uint32_t Auto_0017608C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 4) && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x1760DCu, &func_001ABD80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8))))))))), (cVar2 == '\0'))) && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x1760F8u, &func_001B9490, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1)))), (cVar2 != '\0'))))
    {
        uVar1 = acall<uint32_t>(c_, 0x17611Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(8));
        wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar1));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_001761C0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar1 = 0;
    int8_t cVar5 = 0;
    uVar2 = acall<uint32_t>(c_, 0x1761F4u, &func_001ABD80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x17620Cu, &func_001AC244, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x176220u, &func_001AC2C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) != 5) && (((((((int32_t)(((uVar3 & 0xff) - 1))) >> 0x1f) & uVar2) & (((int32_t)(((uVar4 & 0xff) - 1))) >> 0x1f)) & 0xff) != 0)))
    {
        uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x17629Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x1f))));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x1762BCu, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1))));
        if (((cVar5 != '\0') && (cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x1762E4u, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1)))), (cVar5 != '\0'))))
        {
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(((int32_t)(uVar1))));
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((int32_t)(uVar1))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_0017632C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x5dc))))) == (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x176390u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x60))));
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1763A4u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x1763BCu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
        if (((cVar4 != '\0') || (iVar1 != iVar2)))
        {
            uVar3 = acall<uint32_t>(c_, 0x1763E8u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x61));
            wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar3));
            return;
        }
    }
    return;
}
}

void Auto_00176584(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1765B8u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8b1))) * 4u)))))));
    acall<uint64_t>(c_, 0x1765D8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x1765FCu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8ad))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8af))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8ae))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cf) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ce) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d6) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1d7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_001766B0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    acall<uint32_t>(c_, 0x1766DCu, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x1766ECu, &func_00175B08, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    if ((cVar2 != '\0'))
    {
        uVar1 = acall<uint32_t>(c_, 0x176710u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x16));
        wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar1));
    }
    return ((uint8_t)((cVar2 != '\0')));
}
}

uint32_t Auto_00176A9C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    acall<uint32_t>(c_, 0x176ACCu, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x70c)))));
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x176AE0u, &func_001B9490, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0))));
    if (((cVar4 != '\0') && (iVar1 == 10)))
    {
        uVar2 = acall<uint32_t>(c_, 0x176B38u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x18));
        uVar3 = acall<uint32_t>(c_, 0x176B58u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x1c));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x176B74u, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(1))));
        if (((cVar4 != '\0') && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x176B98u, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(1)))), (cVar4 != '\0'))))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x758))))) != 3))
            {
                uVar2 = uVar3;
            }
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar2));
            wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(uVar2));
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar2));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00176BCC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int8_t cVar8 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t puVar9 = 0;
    ppuVar4 = 0x00D7BE28u;
    cVar8 = ((int8_t)(acall<uint32_t>(c_, 0x176C10u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar8 == '\0'))
    {
        puVar9 = ((uint32_t)((0x00001640u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8))))))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((0x0000166Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8))))))))));
        cVar8 = ((int8_t)(acall<uint32_t>(c_, 0x176C3Cu, &func_00175C9C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    }
    else
    {
        puVar9 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x1690)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x16bc)))));
        cVar8 = ((int8_t)(acall<uint32_t>(c_, 0x176C9Cu, &func_00175C9C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    }
    if ((cVar8 != '\0'))
    {
        uVar5 = acall<uint32_t>(c_, 0x176CBCu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x17));
        uVar6 = acall<uint32_t>(c_, 0x176CE0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x1b));
        cVar8 = ((int8_t)(acall<uint8_t>(c_, 0x176CFCu, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar5), (int64_t)(int32_t)(1))));
        if (((cVar8 != '\0') && (cVar8 = ((int8_t)(acall<uint8_t>(c_, 0x176D20u, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(uVar5), (int64_t)(int32_t)(1)))), (cVar8 != '\0'))))
        {
            iVar2 = ((int32_t)rd32(((uint32_t)((puVar9) + (uint32_t)(0x20)))));
            wr32(((uint32_t)((param_1 + 0x758))), (uint32_t)(iVar2));
            uVar7 = uVar5;
            if ((iVar2 != 3))
            {
                uVar7 = uVar6;
            }
            puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8aa))) * 4u)));
            wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(uVar7));
            cVar8 = ((int8_t)(acall<uint8_t>(c_, 0x176D58u, &func_00014FFC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))))));
            if ((cVar8 == '\0'))
            {
                uVar5 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x714)))));
            }
            wr32(((uint32_t)((param_1 + 0x744))), (uint32_t)(((uVar1 >> 0x10) & 0xff)));
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar5));
            wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(uVar5));
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar5));
            wr32(((uint32_t)((param_1 + 0x740))), (uint32_t)(((uVar1 >> 8) & 0xf)));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00176FD4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar2 = 0;
    uint32_t puVar6 = 0;
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x177008u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar5 == '\0'))
    {
        puVar6 = ((uint32_t)((0x00001640u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8))))))));
    }
    else
    {
        puVar6 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x1690)));
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(0x2c)))));
    uVar3 = acall<uint32_t>(c_, 0x177034u, &func_00175DF4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x177044u, &func_001AF978, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if (((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x1490))))) != 4) && ((((((int32_t)((-((uVar4 & 0xff))))) >> 0x1f) & uVar3) & 0xff) != 0)))
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x1770B8u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x60))));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x1770D4u, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(uVar2), (int64_t)(int32_t)(1))));
        if ((cVar5 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x740))), (uint32_t)(((uVar1 >> 8) & 0xf)));
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((int32_t)(uVar2))));
            wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(((int32_t)(uVar2))));
            wr32(((uint32_t)((param_1 + 0x744))), (uint32_t)(((uVar1 >> 0x10) & 0xff)));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00177124(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar7 = 0;
    ppuVar3 = 0x00D7BE28u;
    cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x177164u, &func_001ABE70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar6 == '\0'))
    {
        puVar7 = ((uint32_t)((0x00001640u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8))))))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((0x0000166Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8))))))))));
        cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x177190u, &func_00175DF4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    }
    else
    {
        puVar7 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x1690)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x16bc)))));
        cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x1771ECu, &func_00175DF4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    }
    if ((cVar6 != '\0'))
    {
        uVar4 = acall<uint32_t>(c_, 0x17720Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x23));
        cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x177230u, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(1))));
        if (((cVar6 != '\0') && (cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x177254u, &func_001BD4A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(1)))), (cVar6 != '\0'))))
        {
            uVar5 = uVar4;
            if ((((int32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0x20))))) != 3))
            {
                uVar5 = acall<uint32_t>(c_, 0x177288u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x24));
            }
            puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x8aa))) * 4u)));
            wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(uVar5));
            cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x17729Cu, &func_00014FFC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))))));
            if ((cVar6 == '\0'))
            {
                uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x714)))));
            }
            wr32(((uint32_t)((param_1 + 0x744))), (uint32_t)(((uVar1 >> 0x10) & 0xff)));
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar4));
            wr32(((uint32_t)((param_1 + 0x714))), (uint32_t)(uVar4));
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar4));
            wr32(((uint32_t)((param_1 + 0x740))), (uint32_t)(((uVar1 >> 8) & 0xf)));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_001781AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1781E0u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8b1))) * 4u)))))));
    acall<uint64_t>(c_, 0x178200u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x178224u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8ad))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8af))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x8ae))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c8) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cf) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ce) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d6) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1d7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00178410()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00178338, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00178434(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar4 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x17845Cu, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x618))))) == iVar1))
    {
        cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1784B0u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        uVar4 = ((uint32_t)(0));
        if ((cVar3 == '\0'))
        {
            goto LAB_00178478;
        }
    }
    uVar4 = ((uint32_t)(1));
LAB_00178478:;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        uVar2 = uVar4;
    }
    return uVar2;
}
}

uint32_t Auto_001784C8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = acall<uint32_t>(c_, 0x1784F4u, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    uVar2 = ((uint32_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))))) >> 0x1f)));
    if (((!(rdf(((uint32_t)((param_1 + 0x72c)))) > bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x898))) * 4u)))))) && ((((((int32_t)((((uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x70c)))))) - uVar2) + (-(1))))) >> 0x1f) & uVar4) & 0xff) != 0)))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x618)))));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x178570u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
        if ((cVar5 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar1));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}




void Auto_00178708(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x178738u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x897))) * 4u)))))));
    acall<uint64_t>(c_, 0x178754u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x17876Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c8) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_001787E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x178814u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x897))) * 4u)))))));
    acall<uint64_t>(c_, 0x178830u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x178848u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c8) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ca) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_001788C0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint8_t uVar3 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) + 0x74))))) == '\0'))
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x178914u, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        if ((cVar2 != '\0'))
        {
            goto LAB_0017893c;
        }
    }
    else
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x178988u, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x17892Cu, &func_0018B554, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((cVar2 == '\0'))
        {
            goto LAB_0017893c;
        }
    }
    uVar1 = ((uint8_t)(1));
LAB_0017893c:;
    uVar3 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        uVar3 = uVar1;
    }
    return uVar3;
}
}

uint32_t Auto_00179770(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar7 = 0;
    fVar1 = (rdf(((uint32_t)((param_1 + 0x1dc)))) - rdf(0x00D79BD4u));
    if ((fVar1 <= rdf(0x00D79BC8u)))
    {
        fVar1 = rdf(0x00D79BC8u);
    }
    uVar7 = ((uint32_t)(1));
    if ((rdf(((uint32_t)((param_1 + 0x71c)))) < fVar1))
    {
        uVar7 = ((uint32_t)((ABS((rdf(((uint32_t)((param_1 + 0x71c)))) - fVar1)) <= rdf(0x00D79BC4u))));
    }
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) + 0x74))))) != '\0'))
    {
        uVar5 = acall<uint32_t>(c_, 0x179928u, &func_00189AC0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
        uVar7 = (uVar7 & (((int32_t)(((uVar5 & 0xff) - 1))) >> 0x1f));
    }
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))) ^ 3);
    uVar5 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    uVar3 = acall<uint32_t>(c_, 0x179828u, &func_001887F0, (int64_t)(int32_t)(param_1));
    uVar7 = (((((int32_t)((((uVar5 ^ uVar2) - uVar5) + (-(1))))) >> 0x1f) & uVar7) & (((int32_t)(((uVar3 & 0xff) - 1))) >> 0x1f));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x179854u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x618))))) == iVar4))
    {
        uVar5 = ((uint32_t)(acall<uint8_t>(c_, 0x179968u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
        uVar7 = (uVar7 & (((int32_t)((-((uVar5 & 0xff))))) >> 0x1f));
    }
    cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x179874u, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if ((cVar6 != '\0'))
    {
        uVar7 = ((uint32_t)(1));
    }
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))) & 8) == 0) && (cVar6 = ((int8_t)(acall<uint64_t>(c_, 0x1798D4u, &func_0018AFEC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2)))), (cVar6 != '\0'))))
    {
        return ((uint32_t)(1));
    }
    return uVar7;
}
}

void Auto_00179A58()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00179980, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00179AA8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x179AD0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x26));
    wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar1));
    return;
}
}

uint32_t Auto_00179AEC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 4) && (((int8_t)rd8(((uint32_t)((param_1 + 0x730))))) != '\0')))
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x744))))) == '\0'))
        {
            uVar3 = ((uint32_t)(1));
            if ((rdf(0x00D79BF8u) <= rdf(((uint32_t)((param_1 + 0x740))))))
            {
                goto LAB_00179b0c;
            }
        }
        else
        {
            if (((rdf(0x00D79BF0u) <= rdf(((uint32_t)((param_1 + 0x74c))))) && (uVar3 = ((uint32_t)(1)), (rdf(((uint32_t)((param_1 + 0x74c)))) <= rdf(((uint32_t)((param_1 + 0x748))))))))
            {
                goto LAB_00179b0c;
            }
        }
    }
    uVar3 = ((uint32_t)(0));
LAB_00179b0c:;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x179B1Cu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(0));
    if ((cVar2 != '\0'))
    {
        uVar1 = uVar3;
    }
    return uVar1;
}
}

uint8_t Auto_00179BAC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint8_t>(c_, 0x179BD0u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}




uint32_t Auto_00179EA0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 6))
    {
        uVar2 = ((uint32_t)(1));
        cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x179FE0u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        if ((cVar1 != '\0'))
        {
            goto LAB_00179edc;
        }
    }
    uVar2 = ((uint32_t)(0));
LAB_00179edc:;
    if (((((((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))) & 6) != 0) && (cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x179FA0u, &func_001AF854, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8))))))))), (cVar1 != '\0'))) && ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 4))))) & 0x20) != 0)))
    {
        uVar2 = ((uint32_t)(1));
    }
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x179F00u, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if ((cVar1 != '\0'))
    {
        uVar2 = ((uint32_t)(1));
    }
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0x644))))) & 6) == 0) || (cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x179F5Cu, &func_0018AFEC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2)))), (cVar1 == '\0'))))
    {
        return uVar2;
    }
    return ((uint32_t)(1));
}
}

void Auto_00179FF4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x17A024u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x88b))) * 4u)))))));
    acall<uint64_t>(c_, 0x17A044u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x17A05Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1d1) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1cc) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ce) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x185) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d0) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)))) != 0))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)((0x1d1) * 4u))), (uint8_t)(((uint8_t)((((uint8_t)((((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)))) + 0x54))))) >> 0xb))) & 1)))));
    }
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x88a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

uint32_t Auto_0017A104(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) != 5) || (cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x17A164u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0)))), (cVar1 == '\0'))))
    {
        uVar2 = ((uint32_t)(0));
    }
    if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) + 0x54))))) & 0x400) == 0))
    {
        cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x17A1A8u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    }
    else
    {
        cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x17A1E4u, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    }
    if ((cVar1 == '\0'))
    {
        return ((uint32_t)(0));
    }
    return uVar2;
}
}

void Auto_0017A2F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x17A328u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x88b))) * 4u)))))));
    acall<uint64_t>(c_, 0x17A348u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x17A360u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1d1) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1cc) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1ce) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x185) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1cf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d0) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)))) != 0))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)((0x1d1) * 4u))), (uint8_t)(((uint8_t)((((uint8_t)((((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)))) + 0x54))))) >> 0xb))) & 1)))));
    }
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x88a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

uint32_t Auto_0017A408(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint32_t uVar6 = 0;
    int8_t cVar7 = 0;
    ppuVar5 = 0x00D7BE28u;
    uVar6 = acall<uint32_t>(c_, 0x17A434u, &func_00189AC0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    uVar3 = ((uint32_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70c))))))) >> 0x1f)));
    uVar4 = ((uint32_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4dc))))))) >> 0x1f)));
    if (((bits_f(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x88e))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x750))))) || (((((((int32_t)((((uVar3 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x70c)))))) - uVar3) + (-(1))))) >> 0x1f) & uVar6) & (((int32_t)((uVar4 - (uVar4 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x4dc))))))))) >> 0x1f)) & 0xff) == 0)))
    {
        return ((uint32_t)(0));
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x618)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar1));
    cVar7 = ((int8_t)(acall<uint8_t>(c_, 0x17A4BCu, &func_001AD0AC, (uint64_t)(uint32_t)(uVar2))));
    if (((cVar7 == '\0') || (cVar7 = ((int8_t)(acall<uint32_t>(c_, 0x17A500u, &func_001ABFB4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0x8000000), (int64_t)(int32_t)(0)))), ((cVar7 != '\0') || (cVar7 = ((int8_t)(acall<uint8_t>(c_, 0x17A51Cu, &func_001ACCF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0)))), (cVar7 != '\0'))))))
    {
        return ((uint32_t)(1));
    }
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar1));
    return ((uint32_t)(1));
}
}

uint32_t Auto_0017A940(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t bVar2 = 0;
    uint8_t bVar3 = 0;
    int8_t cVar4 = 0;
    uint8_t bVar5 = 0;
    bVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x17A980u, &func_00189AC0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    bVar5 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        bVar5 = ((uint8_t)((bVar3 ^ 1)));
    }
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x17A99Cu, &func_001AF854, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((((cVar4 != '\0') && ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 4))))) & 0x20) != 0)) || (bVar5 == 0)))
    {
        return ((uint32_t)(0));
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x61c)))));
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x17AA14u, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
    if ((cVar4 == '\0'))
    {
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar1));
    if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) + 0x54))))) & 0x400) == 0))
    {
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x17AA44u, &func_001AD0AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
        if ((cVar4 == '\0'))
        {
LAB_0017aad4:;
            bVar2 = 0;
            goto LAB_0017aa58;
        }
    }
    else
    {
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x17AAC4u, &func_001AD32C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
        if ((cVar4 != '\0'))
        {
            goto LAB_0017aad4;
        }
    }
    bVar2 = 1;
LAB_0017aa58:;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x17AA64u, &func_001ACCF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if (((cVar4 == '\0') && bVar2))
    {
        wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar1));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(1));
}
}

void Auto_0017ABE0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0017AB08, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0017BA6C(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    uint32_t uVar3 = 0;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x17BA90u, &func_00184164, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1))));
    if (((cVar2 != '\0') && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x17BAE8u, &func_001ABFB4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xc00), (int64_t)(int32_t)(0)))), (cVar2 != '\0'))))
    {
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x17BB04u, &func_001B1528, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
        uVar3 = ((uint32_t)(1));
        if ((cVar2 == '\0'))
        {
            goto LAB_0017baac;
        }
    }
    uVar3 = ((uint32_t)(0));
LAB_0017baac:;
    uVar1 = ((uint32_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 4))))) & 0x20) != 0))
    {
        uVar1 = uVar3;
    }
    return uVar1;
}
}




void Auto_0017BC7C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x17BCA8u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x877))) * 4u)))))));
    acall<uint64_t>(c_, 0x17BCC4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0x17BCDCu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0017BD44(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x17BD70u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x877))) * 4u)))))));
    acall<uint64_t>(c_, 0x17BD8Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0x17BDA4u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0017BE0C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    float fVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = acall<uint32_t>(c_, 0x17BE3Cu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xb));
    fVar2 = (rdf(((uint32_t)((param_1 + 0x714)))) + rdf(((uint32_t)((param_2 + 4)))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    wr32(((uint32_t)((param_1 + 0x5f0))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x5f8))), (uint32_t)(((uint32_t)(2))));
    wrf(((uint32_t)((param_1 + 0x714))), (float)(fVar2));
    wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)((rdf(((uint32_t)((iVar1 + 0x48)))) <= fVar2)))));
    return;
}
}

uint32_t Auto_0017BE94(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar6 = 0;
    uVar6 = ((uint32_t)(0));
    uVar1 = acall<uint32_t>(c_, 0x17BEE4u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0xb));
    acall<uint32_t>(c_, 0x17BF00u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x5e));
    uVar2 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 4)))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x17BF14u, &func_001AF854, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
    if ((cVar5 != '\0'))
    {
        uVar6 = ((uVar2 >> 5) & 1);
    }
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x17BF34u, &func_001ACF64, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar3 = ((uint32_t)(acall<uint8_t>(c_, 0x17BF48u, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x17BF74u, &func_001AC218, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x17BF94u, &func_001AC0B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if (((((cVar5 == '\0') || (cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x17C050u, &func_001B1528, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0)))), (cVar5 != '\0'))) && (((((((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f) & uVar6) & (((int32_t)(((uVar3 & 0xff) - 1))) >> 0x1f)) & (((int32_t)(((uVar4 & 0xff) - 1))) >> 0x1f)) != 0)) && (cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x17C000u, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1)))), (cVar5 != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar1));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

void Auto_0017C538()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0017C460, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0017C614(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    if ((((param_4 == 0) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x17C68Cu, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0)))), (param_3 == iVar1))) && ((param_5 == 0) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x17C710u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1)))), (iVar1 == param_3)))))
    {
        return;
    }
    acall<uint64_t>(c_, 0x17C6A0u, &func_0017C54C, (uint64_t)(uint32_t)(param_1));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x17C6C0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))), (int64_t)(int32_t)(4));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0x17C6DCu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))), (int64_t)(int32_t)(4));
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar2));
    return;
}
}

uint32_t Auto_0017C8F8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x77c))))) * 4)) + 0x780))))) != 8))
    {
        return ((uint32_t)(0));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x7e0))))) == '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x7fc)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x80c)))));
    }
    wr32(((uint32_t)((param_1 + 0x7ec))), (uint32_t)(uVar1));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x17C988u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
    if (((cVar2 == '\0') || (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x17C9B4u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7ec)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1)))), (cVar2 == '\0'))))
    {
        acall<uint64_t>(c_, 0x17C9CCu, &func_0017C54C, (int64_t)(int32_t)(param_1));
        wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)(0))));
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7ec)))))));
    wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7ec)))))));
    return ((uint32_t)(1));
}
}

void Auto_0017CA34(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 0x7dc))), (uint32_t)(((uint32_t)(0))));
    uVar2 = acall<uint32_t>(c_, 0x17CA58u, &func_001ADBB8, (uint64_t)(uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x5e8))), (uint32_t)(((uint32_t)(0x400))));
    wr8(((uint32_t)((param_1 + 0x84c))), (uint8_t)(((uint8_t)((((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)) + (-(1))) >> 0x1f)))));
    return;
}
}

uint8_t Auto_0017CA90(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x17CAB0u, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 0))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

uint32_t Auto_0017CAE0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x17CB78u, &func_0018AFEC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
        if ((cVar2 != '\0'))
        {
            goto LAB_0017cb34;
        }
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x77c))))) * 4)) + 0x780))))) == (-(1))))
        {
            goto LAB_0017cb34;
        }
    }
    uVar3 = ((uint32_t)(0));
LAB_0017cb34:;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x17CB40u, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(1));
    if ((cVar2 == '\0'))
    {
        uVar1 = uVar3;
    }
    return uVar1;
}
}

int32_t Auto_0017CC50(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x17CC70u, &func_001AFE08, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(4))));
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x15e0)))));
    if ((iVar1 == 8))
    {
        if ((iVar2 != 0))
        {
            return ((int32_t)((((((uint32_t)rd32(((uint32_t)((iVar2 + 0x54))))) >> 4) & 1) + 3)));
        }
    }
    else
    {
        if ((iVar1 == 9))
        {
            return 4;
        }
    }
    return 3;
}
}

uint32_t Auto_0017DD74(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x77c))))) * 4)) + 0x780))))) != 6))
    {
        return ((uint32_t)(0));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x7e0))))) == '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x7f8)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x808)))));
    }
    wr32(((uint32_t)((param_1 + 0x7e8))), (uint32_t)(uVar1));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x17DE10u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
    if (((cVar2 == '\0') || (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x17DE3Cu, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7e8)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1)))), (cVar2 == '\0'))))
    {
        acall<uint64_t>(c_, 0x17DE54u, &func_0017C54C, (int64_t)(int32_t)(param_1));
        wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)(0))));
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7e8)))))));
    wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7e8)))))));
    wr32(((uint32_t)((param_1 + 0x5e8))), (uint32_t)((((((((uint8_t)rd8(((uint32_t)((param_1 + 0x7e0))))) - 1) >> 0x1f) & 0xffffffc0u) + 0x80) | (((uint32_t)((((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x21d))))))))) & 0xffffffffu) >> 0x16))) & 0x200))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_0017DEEC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x77c))))) * 4)) + 0x780))))) != 5))
    {
        return ((uint32_t)(0));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x7e0))))) == '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x7f4)))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x804)))));
    }
    wr32(((uint32_t)((param_1 + 0x7e4))), (uint32_t)(uVar1));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x17DF88u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
    if (((cVar2 == '\0') || (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x17DFB4u, &func_00189F60, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7e4)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1)))), (cVar2 == '\0'))))
    {
        acall<uint64_t>(c_, 0x17DFCCu, &func_0017C54C, (int64_t)(int32_t)(param_1));
        wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)(0))));
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7e4)))))));
    wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x7e4)))))));
    wr32(((uint32_t)((param_1 + 0x5e8))), (uint32_t)(((((((uint8_t)rd8(((uint32_t)((param_1 + 0x21d))))) - 1) >> 0x1f) & 0xfffffe00u) + 0x220)));
    return ((uint32_t)(1));
}
}

void Auto_0017E054(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint8_t uVar3 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D79C90u)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 0x7c8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5e8))), (uint32_t)(((((uint32_t)((((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x21d))))))))) & 0xffffffffu) >> 0x16))) & 0x200) | ((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x7c0))))) * 4))))) + (uint32_t)(0x30))))))));
    uVar3 = acall<uint8_t>(c_, 0x17E0A8u, &func_001AD32C, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((param_1 + 0x84e))), (uint8_t)(uVar3));
    return;
}
}

void Auto_00180988()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001808B0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00181548(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79CF0u)));
    acall<uint64_t>(c_, 0x181574u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cb) * 4u)))));
    acall<uint64_t>(c_, 0x181584u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))));
    acall<uint64_t>(c_, 0x181594u, &func_0018CDE4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x1815A0u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001815F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79CF0u)));
    acall<uint64_t>(c_, 0x18161Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cb) * 4u)))));
    acall<uint64_t>(c_, 0x18162Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))));
    acall<uint64_t>(c_, 0x181638u, &func_0018CDE4, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00181688(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79CF0u)));
    acall<uint64_t>(c_, 0x1816B4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1cb) * 4u)))));
    acall<uint64_t>(c_, 0x1816C4u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))));
    acall<uint64_t>(c_, 0x1816D0u, &func_0018CDE4, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint8_t Auto_00181810(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint8_t uVar3 = 0;
    uint8_t bVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        bVar4 = ((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x72a))))) ^ 1)));
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x181874u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (uint64_t)(uint8_t)(bVar4))));
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x181890u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(6))));
        if ((iVar1 == iVar2))
        {
            uVar3 = acall<uint8_t>(c_, 0x1818ACu, &func_001B9428, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (uint64_t)(uint8_t)(bVar4), (int64_t)(int32_t)(0));
            return uVar3;
        }
    }
    return ((uint8_t)(0));
}
}

void Auto_00181A2C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint8_t uVar4 = 0;
    uint32_t piVar5 = 0;
    bVar1 = ((uint8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x72a))))) == '\0')));
    piVar5 = ((uint32_t)((param_1 + 0x5dc)));
    if ((!(bVar1)))
    {
        piVar5 = ((uint32_t)((param_1 + 0x5d8)));
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x181A84u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(6))));
    if (((((int32_t)rd32(piVar5)) != iVar2) && (iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x181AA4u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (uint64_t)(uint8_t)(bVar1)))), (iVar2 != iVar3))))
    {
        wr32(((uint32_t)((param_1 + 0x710))), (uint32_t)(((uint32_t)(0))));
    }
    uVar4 = ((uint8_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x738))))) & 2) == 0))
    {
        uVar4 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x728)))));
    }
    wr8(((uint32_t)((param_1 + 0x728))), (uint8_t)(uVar4));
    return;
}
}

void Auto_00182F18()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00182E40, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00183B1C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x183B58u, &func_001AD32C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0))));
    if ((((cVar4 == '\0') && (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x183BA8u, &func_001B0A00, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(4)))), (cVar4 != '\0'))) && ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 4))))) & 0x80) != 0)))
    {
        uVar2 = acall<uint32_t>(c_, 0x183BE0u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x12));
        cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x183BF8u, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0xc), (int64_t)(int32_t)(0))));
        uVar3 = acall<uint32_t>(c_, 0x183C08u, &func_001AEF68, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x183C18u, &func_0019B98C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x838))) * 4u)))))));
        if (((cVar5 != '\0') && (cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x183CB0u, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0)))), (cVar5 != '\0'))))
        {
            cVar4 = '\x01';
        }
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x183C4Cu, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1))));
        if (((cVar5 != '\0') || (cVar4 != '\0')))
        {
            wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(uVar2));
            cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x183C84u, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
            if ((cVar4 == '\0'))
            {
                return ((uint32_t)(1));
            }
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(uVar2));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}




uint32_t Auto_00184164(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79D50u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D79D50u))))) == 0))
    {
        return ((uint32_t)(0));
    }
    if ((param_3 != 0))
    {
        uVar4 = ((uint32_t)(1));
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x184240u, &func_0020B3D0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D79D50u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
        if ((cVar3 != '\0'))
        {
            goto LAB_001841ac;
        }
    }
    uVar4 = ((uint32_t)(0));
LAB_001841ac:;
    uVar2 = uVar4;
    if ((param_2 != 0))
    {
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1841F0u, &func_0020B2E0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
        uVar2 = ((uint32_t)(1));
        if ((cVar3 == '\0'))
        {
            return uVar4;
        }
    }
    return uVar2;
}
}

void Auto_00184254(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x184294u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x12))));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1842A8u, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0))));
    if (((iVar2 == iVar3) || (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x1842D0u, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1)))), (cVar4 == '\0'))))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1842ECu, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0))));
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))));
        wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(iVar2));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x184304u, &func_001B9548, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0))));
    }
    if ((iVar2 == iVar3))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))));
        wr32(((uint32_t)((param_1 + 0x5f0))), (uint32_t)(iVar2));
        wr32(((uint32_t)((param_1 + 0x5f8))), (uint32_t)(((uint32_t)(2))));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x184368u, &func_001B9548, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(1))));
    }
    else
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x18438Cu, &func_001B9548, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(1))));
    }
    if ((iVar2 == iVar3))
    {
        wr32(((uint32_t)((param_1 + 0x5f4))), (uint32_t)(iVar2));
        wr32(((uint32_t)((param_1 + 0x5fc))), (uint32_t)(((uint32_t)(2))));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(1))));
    if (((((uint32_t)rd32(((uint32_t)((iVar2 + 4))))) & 0x10) != 0))
    {
        wr8(((uint32_t)((param_1 + 0x71f))), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_0018481C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00184744, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_00184D98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x184DC4u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x82c))) * 4u)))))));
    acall<uint64_t>(c_, 0x184DE0u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x184E04u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00184E5C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x184E88u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x82c))) * 4u)))))));
    acall<uint64_t>(c_, 0x184EA4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x184EC8u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00185340()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00185268, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0018540C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) * 4)) + 0x718))))) != (-(1))))
    {
        cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x185454u, &func_001AC2F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1))));
        uVar2 = ((uint32_t)(0));
        if ((cVar1 != '\0'))
        {
            acall<uint64_t>(c_, 0x185488u, &func_00185350, (int64_t)(int32_t)(param_1));
            return ((uint32_t)(1));
        }
    }
    return uVar2;
}
}




void Auto_00185918(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x18594Cu, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x822))) * 4u)))))));
    acall<uint64_t>(c_, 0x18596Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x185984u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((0x1c6) * 4u)));
    lVar4 = ((int64_t)(9));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    iVar2 = 0;
    do
    {
        wr32(puVar3, (uint32_t)(0xffffffffu));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x73c))), (uint8_t)(((uint8_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        iVar2 = (iVar2 + 1);
    }
    while ((lVar4 != 0));
    return;
}
}

void Auto_00185A1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x185A50u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x822))) * 4u)))))));
    acall<uint64_t>(c_, 0x185A70u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x185A88u, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((0x1c6) * 4u)));
    lVar4 = ((int64_t)(9));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    iVar2 = 0;
    do
    {
        wr32(puVar3, (uint32_t)(0xffffffffu));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x73c))), (uint8_t)(((uint8_t)(0))));
        lVar4 = (lVar4 + (-(1)));
        iVar2 = (iVar2 + 1);
    }
    while ((lVar4 != 0));
    return;
}
}

uint32_t Auto_00185BD8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int8_t cVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) * 4)) + 0x718))))) == 6))
    {
        uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x185C58u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x28))));
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x185C78u, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
        if ((cVar2 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(((int32_t)(uVar1))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00185D6C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int8_t cVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) * 4)) + 0x718))))) == 5))
    {
        uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x185DECu, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x27))));
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x185E0Cu, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
        if ((cVar2 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(((int32_t)(uVar1))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00185F00(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int8_t cVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) * 4)) + 0x718))))) == 4))
    {
        uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x185F80u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x26))));
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x185FA0u, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
        if ((cVar2 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(((int32_t)(uVar1))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00186094(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int8_t cVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x714))))) * 4)) + 0x718))))) == 3))
    {
        uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x186114u, &func_001B9618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 8)))))), (int64_t)(int32_t)(0x25))));
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x186134u, &func_00189F60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
        if ((cVar2 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(((int32_t)(uVar1))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_00186AE4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00186A0C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00186BDC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 2))
    {
        if (((rdf(0x00D79DD0u) <= rdf(((uint32_t)((param_1 + 0x714))))) && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x186C68u, &func_00189068))), (cVar2 == '\0'))))
        {
            uVar3 = ((uint32_t)(1));
        }
    }
    cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x186C18u, &func_0018AFEC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(1));
    if ((cVar2 == '\0'))
    {
        uVar1 = uVar3;
    }
    return uVar1;
}
}




void Auto_0018726C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x187298u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x815))) * 4u)))))));
    acall<uint64_t>(c_, 0x1872B4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1872CCu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0018732C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x187358u, &func_0018D934, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x815))) * 4u)))))));
    acall<uint64_t>(c_, 0x187374u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x18738Cu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((400) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_001875C4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint32_t uVar6 = 0;
    int8_t cVar7 = 0;
    uint8_t uVar8 = 0;
    ppuVar5 = 0x00D7BE28u;
    uVar6 = acall<uint32_t>(c_, 0x1875FCu, &func_001AEFA0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    uVar3 = (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1a0))))))) & 0x1f);
    cVar7 = ((int8_t)(acall<uint32_t>(c_, 0x187630u, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (uint64_t)(uint64_t)((((((int64_t)((((int32_t)(((uVar6 & 0xff) - 1))) >> 0x1f))) & (((-(0x100000002ull)) << uVar3) | (0xfffffffefffffffeull >> (0x40 - uVar3)))) & 0xffffffffu) & 0xc)), (int64_t)(int32_t)(0))));
    if ((cVar7 != '\0'))
    {
        return ((uint32_t)(0));
    }
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) + 0x74))))) == '\0'))
    {
        uVar8 = ((uint8_t)(acall<uint32_t>(c_, 0x187658u, &func_001AEFA0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
        cVar7 = ((int8_t)(acall<uint32_t>(c_, 0x18766Cu, &func_0018B554, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint8_t)(uVar8))));
        if ((cVar7 == '\0'))
        {
            goto LAB_0018767c;
        }
LAB_00187724:;
        uVar6 = acall<uint32_t>(c_, 0x187688u, &func_001887F0, (int64_t)(int32_t)(param_1));
        puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x817))) * 4u)));
        puVar4 = f_bits((float)((rdf(((uint32_t)((param_1 + 0x1dc)))) - rdf(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x814))) * 4u)))))));
        uVar6 = ((uint32_t)(((((int32_t)(((uVar6 & 0xff) - 1))) >> 0x1f) & 1)));
        if ((bits_f(puVar4) <= bits_f(puVar1)))
        {
            goto LAB_00187764;
        }
    }
    else
    {
        uVar8 = ((uint8_t)(acall<uint32_t>(c_, 0x1876FCu, &func_001AEFA0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))));
        cVar7 = ((int8_t)(acall<uint32_t>(c_, 0x187714u, &func_00189AC0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (uint64_t)(uint8_t)(uVar8))));
        if ((cVar7 != '\0'))
        {
            goto LAB_00187724;
        }
LAB_0018767c:;
        acall<uint32_t>(c_, 0x187730u, &func_001887F0, (int64_t)(int32_t)(param_1));
        puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x817))) * 4u)));
        puVar4 = f_bits((float)((rdf(((uint32_t)((param_1 + 0x1dc)))) - rdf(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x814))) * 4u)))))));
        uVar6 = ((uint32_t)(0));
        if ((bits_f(puVar4) <= bits_f(puVar1)))
        {
LAB_00187764:;
            iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x70c)))));
            puVar4 = puVar1;
            goto joined_r0x00187770;
        }
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x70c)))));
joined_r0x00187770:;
    if ((((iVar2 == 2) && (bits_f(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x818))) * 4u)))) < ABS((rdf(((uint32_t)((param_1 + 0x714)))) - bits_f(puVar4))))) && (rdf(((uint32_t)((param_1 + 0x714)))) < bits_f(puVar4))))
    {
        return ((uint32_t)(0));
    }
    return uVar6;
}
}

void Auto_0018789C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001877C4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_00187928(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x187948u, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 0))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}
}

uint8_t Auto_00187978(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint8_t bVar2 = 0;
    int8_t cVar3 = 0;
    uint8_t bVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    bVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x1879ACu, &func_00189AC0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    bVar4 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 1))
    {
        bVar4 = ((uint8_t)((bVar2 ^ 1)));
    }
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1879D4u, &func_0018B554, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    if ((cVar3 != '\0'))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70c))))) == 3))
        {
            bVar4 = ((uint8_t)(1));
            if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x80c))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x720))))))
            {
                return ((uint8_t)(0));
            }
        }
        else
        {
            if ((bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x80c))) * 4u)))) < rdf(((uint32_t)((param_1 + 0x720))))))
            {
                return ((uint8_t)(0));
            }
        }
    }
    return bVar4;
}
}




void Auto_00187F3C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00187E64, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_001887FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t bVar2 = 0;
    bVar2 = ((uint8_t)((!(rdf(0x00D79E3Cu) > rdf(((uint32_t)((param_1 + 0x368))))))));
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x188830u, &func_001887F0, (int64_t)(int32_t)(param_1))));
    return ((uint8_t)(((cVar1 == '\0') && bVar2)));
}
}

void Auto_00188888(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    ppuVar4 = 0x00D7BE28u;
    iVar7 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) + 0x7c)))));
    if ((iVar7 < 0))
    {
        iVar7 = param_3;
    }
    iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x1888E0u, &func_001AC82C, (uint64_t)(uint32_t)(param_2))));
    iVar6 = (-(1));
    if ((iVar5 != 0))
    {
        iVar6 = ((int32_t)(acall<uint64_t>(c_, 0x1888F8u, &func_001AC82C, (uint64_t)(uint32_t)(param_2))));
        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x188910u, &func_001AB9A8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar6 + 0x1a0)))))), (int64_t)(int32_t)(iVar7))));
    }
    iVar7 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1b0)))));
    if ((((int32_t)rd32(((uint32_t)((iVar7 + 0x84))))) == 0))
    {
        iVar7 = ((int32_t)(acall<uint64_t>(c_, 0x1889CCu, &func_001AC82C, (uint64_t)(uint32_t)(param_2))));
        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x1889E4u, &func_001AB9A8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar7 + 0x1a0)))))), (int64_t)(int32_t)(1))));
        iVar7 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) + 0x80)))));
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((iVar7 + 0x84))))) == 1))
        {
            iVar7 = ((int32_t)(acall<uint64_t>(c_, 0x188A14u, &func_001AC82C, (uint64_t)(uint32_t)(param_2))));
            iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x188A2Cu, &func_001AB9A8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar7 + 0x1a0)))))), (int64_t)(int32_t)(2))));
            iVar7 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1b0)))));
        }
        iVar7 = ((int32_t)rd32(((uint32_t)((iVar7 + 0x80)))));
    }
    if ((iVar7 < 0))
    {
        iVar7 = iVar6;
    }
    acall<uint64_t>(c_, 0x188954u, &func_001B2510, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) == 8))
    {
        puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x7f7))) * 4u)));
        puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x7f9))) * 4u)));
        puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x7f8))) * 4u)));
        wr32(param_4, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x7fa))) * 4u)))))));
        wr32(((uint32_t)((param_4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(((uint32_t)((param_4) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_4) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_5) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(param_5, (uint32_t)(((uint32_t)(puVar3))));
        wr32(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

uint32_t Auto_00188FA4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x338))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x188FDCu, &func_0015FCA4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x338)))))), (int64_t)(int32_t)(0)), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) != param_2))
    {
        iVar1 = 0;
        do
        {
            iVar1 = (iVar1 + 1);
            iVar2 = acall<int32_t>(c_, 0x189008u, &func_0015FCA4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x338)))))), (int64_t)(int32_t)(iVar1));
            if ((iVar2 == 0))
            {
                return ((uint32_t)(0));
            }
        }
        while ((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) != param_2));
    }
    return ((uint32_t)(1));
}
}

uint32_t Auto_00189068(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uVar1 = ((uint32_t)((((((int64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x344))))))) >> 0x1f))) - ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))))))) & 0xffffffffu) >> 0x1f)));
    uVar2 = uVar1;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x338))))) != 0))
    {
        iVar3 = acall<int32_t>(c_, 0x1890A4u, &func_0015FCA4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x338)))))), (int64_t)(int32_t)(0));
        uVar2 = ((uint32_t)(1));
        if ((iVar3 == 0))
        {
            return uVar1;
        }
    }
    return uVar2;
}
}

uint8_t Auto_00189F60(uint64_t param_1, int32_t param_2, int32_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint8_t uVar5 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar6 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x189F9Cu, &func_001886A8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_4))));
    if (((-(1)) < iVar2))
    {
        if ((iVar2 != param_3))
        {
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x189FC8u, &func_001BB568, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(iVar2))));
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x189FE0u, &func_001BB568, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(param_3))));
            if ((iVar2 <= iVar3))
            {
                uVar4 = acall<uint32_t>(c_, 0x18A078u, &func_001886A8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_4));
                cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x18A088u, &func_001B9500, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint32_t)(uVar4))));
                if ((cVar6 == '\0'))
                {
                    goto LAB_0018a02c;
                }
            }
            return ((uint8_t)(0));
        }
        param_3 = iVar2;
    }
LAB_0018a02c:;
    uVar5 = acall<uint8_t>(c_, 0x18A040u, &func_001BD4A8, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(1));
    return uVar5;
}
}

void Auto_0018A0A0(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_2 + 8))))) != 0))
    {
        acall<uint64_t>(c_, 0x18A0C8u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 8)))))));
        wr32(((uint32_t)((param_2 + 8))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_0018A0E8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x18A100u, &func_0018A0A0);
    if ((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) == 0))
    {
        uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x18A130u, &func_00391564, (int64_t)(int32_t)(0x800), (int64_t)(int32_t)(0x21e), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7f0))) * 4u)))))));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7ef))) * 4u)));
        wr32(param_2, (uint32_t)(((uint32_t)(0x80))));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        return;
    }
    return;
}
}


void Auto_0018A60C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    fVar1 = rdf(0x00D79E34u);
    dVar4 = ((double)(rdf(0x00D79E34u)));
    wrf(((uint32_t)((param_1 + 0x1ac))), (float)(rdf(0x00D79E34u)));
    wrf(((uint32_t)((param_1 + 0x228))), (float)(fVar1));
    wr32(((uint32_t)((param_1 + 0x254))), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((param_1 + 0x21c))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x238))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x23c))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x244))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x19c))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x1a0))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x1a4))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x21d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x21e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x21f))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x220))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x224))), (uint32_t)(0xffffffffu));
    wrf(((uint32_t)((param_1 + 0x22c))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x230))), (float)(fVar1));
    wr32(((uint32_t)((param_1 + 0x234))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x240))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x24c))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2dc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2e0))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x2e4))), (float)(fVar1));
    fVar2 = rdf(0x00D79E78u);
    dVar3 = ((double)(rdf(0x00D79E78u)));
    wr32(((uint32_t)((param_1 + 0x248))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x2e8))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x33c))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x340))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x348))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x34c))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x368))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x364))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x330))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x334))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x360))), (float)(fVar2));
    acall<uint64_t>(c_, 0x18A700u, &func_00188868, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint64_t)(0xffffffffffffffffull), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((param_1 + 0x5cc))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5d0))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1 + 0x5d4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5d8))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x5dc))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x5e0))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x5e4))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x5e8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5ec))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5f0))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x5f4))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x5f8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x5fc))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x600))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x60c))), (float)(((float)(dVar3))));
    wrf(((uint32_t)((param_1 + 0x604))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x608))), (float)(((float)(dVar3))));
    wrf(((uint32_t)((param_1 + 0x2f0))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x2fc))), (float)(((float)(dVar3))));
    wrf(((uint32_t)((param_1 + 0x2f4))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x2f8))), (float)(((float)(dVar4))));
    wr32(((uint32_t)((param_1 + 0x250))), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1 + 0x610))), (uint8_t)(((uint8_t)(0))));
    wrf(((uint32_t)((param_1 + 0x614))), (float)(((float)(dVar4))));
    wr32(((uint32_t)((param_1 + 0x338))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2b4))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x36c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x36d))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x18A788u, &func_00103B30, (uint64_t)(uint32_t)((param_1 + 0x370)));
    wrf(((uint32_t)((param_1 + 0x3b0))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x3bc))), (float)(((float)(dVar3))));
    wrf(((uint32_t)((param_1 + 0x3b4))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x3b8))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x3c4))), (float)(((float)(dVar4))));
    wr8(((uint32_t)((param_1 + 0x3c0))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x63c))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_0018A8A4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x18A8D8u, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 0xd0)), (int64_t)(int32_t)(0));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xe0))))) & 0x80) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x2e0))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x2e0)))));
    wr32(((uint32_t)((param_1 + 0x2e0))), (uint32_t)(iVar1));
    if ((iVar1 != 0))
    {
        acall<uint8_t>(c_, 0x18A92Cu, &func_000CDBA4, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7f3))) * 4u)))))), (int64_t)(int32_t)((param_1 + 0x2f0)), (int64_t)(int32_t)(iVar1), (uint64_t)(uint64_t)(((2 - (((((uint64_t)(((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + 0x104))))))) - 1) & 0xffffffffu) >> 0x1f)) & 0xffffffffu)));
    }
    return;
}
}

void Auto_0018B9F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0018B920, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0018C2B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x220))))) != (-(1))))
    {
        acall<uint32_t>(c_, 0x18C2E8u, &func_000CB57C, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D79E5Cu)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x220)))))));
        if (((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u)))) + 8))))) == 2) || (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u)))) + 8))))) == 6)))
        {
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_0018C970(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + 0x250)))))))
    {
        acall<uint64_t>(c_, 0x18C9CCu, &func_0018C334, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 600)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x220)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1));
        acall<double>(c_, 0x18C9D8u, &func_001ADC0C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(1));
        uVar3 = acall<uint32_t>(c_, 0x18C9E0u, &func_002AE9C8);
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7f3))) * 4u)));
        wr32(((uint32_t)((param_1 + 0x2ac))), (uint32_t)(uVar3));
        acall<uint32_t>(c_, 0x18CA04u, &func_000CD06C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x250)))))), (int64_t)(int32_t)((param_1 + 0x2ac)));
        acall<uint32_t>(c_, 0x18CA1Cu, &func_000CE0D4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x250)))))), (int64_t)(int32_t)((param_1 + 600)));
    }
    return;
}
}

void Auto_0018CA40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D79EC4u)));
    acall<uint64_t>(c_, 0x18CA90u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x18CAA8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x18CABCu, &func_001A3D54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x6d) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7fd))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7f1))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x96) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa8) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x97) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x98) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa7) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xaa) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xae) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xab) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xac) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xad) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xaf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc0) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(0xffffffffu));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7ec))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(200) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcb) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xca) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x18CBB0u, &func_000FDA2C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))));
    acall<uint64_t>(c_, 0x18CBC4u, &func_000F2DD0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x133) * 4u)))));
    acall<uint64_t>(c_, 0x18CBD0u, &func_0018A60C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0018CC70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D79EC4u)));
    if (((-(1)) < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x94) * 4u))))))))
    {
        if ((((int32_t)rd32(((uint32_t)(rd32(0x00D79E5Cu))))) != 0))
        {
            ppuVar1 = 0x00D7BE28u;
            acall<uint64_t>(c_, 0x18CCC0u, &func_000D39A4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D79E5Cu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x94) * 4u))))));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x94) * 4u)), (uint32_t)(0xffffffffu));
        }
    }
    acall<uint64_t>(c_, 0x18CCE0u, &func_0018A0A0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xab) * 4u)))));
    acall<uint64_t>(c_, 0x18CCE8u, &func_001885F8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x18CCF4u, &func_000F2D60, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x133) * 4u)))));
    acall<uint64_t>(c_, 0x18CD04u, &func_000FD984, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc0) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x7f1))) * 4u)))))));
    acall<uint64_t>(c_, 0x18CD1Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x6d) * 4u)))));
    acall<uint64_t>(c_, 0x18CD2Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x18CD3Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}


void Auto_0018CF58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D79EC4u)));
    if (((-(1)) < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x94) * 4u))))))))
    {
        if ((((int32_t)rd32(((uint32_t)(rd32(0x00D79E5Cu))))) != 0))
        {
            ppuVar1 = 0x00D7BE28u;
            acall<uint64_t>(c_, 0x18CFA8u, &func_000D39A4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D79E5Cu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x94) * 4u))))));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x94) * 4u)), (uint32_t)(0xffffffffu));
        }
    }
    acall<uint64_t>(c_, 0x18CFC8u, &func_0018A0A0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xab) * 4u)))));
    acall<uint64_t>(c_, 0x18CFD0u, &func_001885F8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x18CFDCu, &func_000F2D60, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x133) * 4u)))));
    acall<uint64_t>(c_, 0x18CFECu, &func_000FD984, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc0) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x7f1))) * 4u)))))));
    acall<uint64_t>(c_, 0x18D004u, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x6d) * 4u)))));
    acall<uint64_t>(c_, 0x18D014u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x18D024u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x18D030u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0018DE7C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D79EC4u)));
    acall<uint64_t>(c_, 0x18DECCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x18DEE4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x18DEF8u, &func_001A3D54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x6d) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7fd))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7f1))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x96) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa8) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x97) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x98) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa7) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xaa) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xae) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xab) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xac) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xad) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xaf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc0) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(0xffffffffu));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7ec))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(200) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcb) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xca) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x18DFECu, &func_000FDA2C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf2) * 4u)))));
    acall<uint64_t>(c_, 0x18E000u, &func_000F2DD0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x133) * 4u)))));
    acall<uint64_t>(c_, 0x18E00Cu, &func_0018A60C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint8_t Auto_0018E0AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t bVar2 = 0;
    bVar2 = 1;
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x11e))))) != '\0') && (iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x1020))))) * 4)) + 0x80))))), (iVar1 != 0))))
    {
        bVar2 = ((uint8_t)((rdf(((uint32_t)((iVar1 + 0x364)))) <= rdf(0x00D79EC8u))));
    }
    return bVar2;
}
}

void Auto_0018E6BC(int32_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x380)))))))
    {
        acall<uint64_t>(c_, 0x18E6E8u, &func_001943D0, (int64_t)(int32_t)((param_1 + 0x120)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_3));
    }
    return;
}
}

uint32_t Auto_0018E914(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t ppuStack_54 = 0x00D7BE28u;
    ppuVar2 = 0x00D7BE28u;
    iVar4 = 0;
    do
    {
        iVar3 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar4) + 0x28)))));
        if ((iVar3 != 0))
        {
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x18E958u, &func_008D679C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7d7))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7d6))) * 4u)))), (int64_t)(int32_t)(0))));
            ppuVar2 = ppuStack_54;
            if (((iVar3 != 0) && (((int8_t)rd8(((uint32_t)((iVar3 + 0x5cc))))) != '\0')))
            {
                return ((uint32_t)(1));
            }
        }
        bVar1 = ((uint8_t)((iVar4 == 0x54)));
        iVar4 = (iVar4 + 4);
        if (bVar1)
        {
            return ((uint32_t)(0));
        }
    }
    while (1);
}
}

uint32_t Auto_0018E9BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t ppuStack_54 = 0x00D7BE28u;
    ppuVar2 = 0x00D7BE28u;
    iVar4 = 0;
    do
    {
        iVar3 = ((int32_t)rd32(((uint32_t)(((iVar4 + param_1) + 0x28)))));
        if ((iVar3 != 0))
        {
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x18EA00u, &func_008D679C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7d7))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7d6))) * 4u)))), (int64_t)(int32_t)(0))));
            ppuVar2 = ppuStack_54;
            if (((iVar3 != 0) && (((int8_t)rd8(((uint32_t)((iVar3 + 0x5cc))))) != '\0')))
            {
                return ((uint32_t)rd32(((uint32_t)((iVar3 + 0x7c0)))));
            }
        }
        bVar1 = ((uint8_t)((iVar4 == 0x54)));
        iVar4 = (iVar4 + 4);
        if (bVar1)
        {
            return ((uint32_t)(0));
        }
    }
    while (1);
}
}

uint32_t Auto_0018EA64(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t ppuStack_54 = 0x00D7BE28u;
    ppuVar2 = 0x00D7BE28u;
    iVar4 = 0;
    do
    {
        iVar3 = ((int32_t)rd32(((uint32_t)(((iVar4 + param_1) + 0x28)))));
        if ((iVar3 != 0))
        {
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x18EAA8u, &func_008D679C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7d7))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x7d5))) * 4u)))), (int64_t)(int32_t)(0))));
            ppuVar2 = ppuStack_54;
            if (((iVar3 != 0) && (((int8_t)rd8(((uint32_t)((iVar3 + 0x71f))))) != '\0')))
            {
                return ((uint32_t)(1));
            }
        }
        bVar1 = ((uint8_t)((iVar4 == 0x54)));
        iVar4 = (iVar4 + 4);
        if (bVar1)
        {
            return ((uint32_t)(0));
        }
    }
    while (1);
}
}

uint64_t Auto_0018F0A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    uint64_t local_68 = 0x00D7BE28u;
    uVar2 = ZEXT48(0x00D7BE28u);
    uVar5 = ((uint64_t)(0));
    iVar6 = 0;
    do
    {
        iVar3 = ((int32_t)rd32(((uint32_t)(((iVar6 + param_1) + 0x28)))));
        if ((iVar3 != 0))
        {
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x18F0F4u, &func_008D679C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + (-(0x1f5c)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + (-(0x1f54)))))))), (int64_t)(int32_t)(0))));
            uVar2 = local_68;
            if (((iVar3 != 0) && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x18F10Cu, &func_00183AF4, (int64_t)(int32_t)(iVar3)))), (cVar4 != '\0'))))
            {
                uVar5 = ((uint64_t)(1));
            }
        }
        bVar1 = ((uint8_t)((iVar6 != 0x54)));
        iVar6 = (iVar6 + 4);
    }
    while (bVar1);
    return uVar5;
}
}

uint64_t Auto_0018F14C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    uint64_t local_68 = 0x00D7BE28u;
    uVar2 = ZEXT48(0x00D7BE28u);
    uVar5 = ((uint64_t)(0));
    iVar6 = 0;
    do
    {
        iVar3 = ((int32_t)rd32(((uint32_t)(((iVar6 + param_1) + 0x28)))));
        if ((iVar3 != 0))
        {
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x18F198u, &func_008D679C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + (-(0x1f5c)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + (-(0x1f54)))))))), (int64_t)(int32_t)(0))));
            uVar2 = local_68;
            if (((iVar3 != 0) && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x18F1B0u, &func_00183AEC, (int64_t)(int32_t)(iVar3)))), (cVar4 != '\0'))))
            {
                uVar5 = ((uint64_t)(1));
            }
        }
        bVar1 = ((uint8_t)((iVar6 != 0x54)));
        iVar6 = (iVar6 + 4);
    }
    while (bVar1);
    return uVar5;
}
}

uint64_t Auto_0018F1F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    uint64_t local_68 = 0x00D7BE28u;
    uVar2 = ZEXT48(0x00D7BE28u);
    uVar5 = ((uint64_t)(0));
    iVar6 = 0;
    do
    {
        iVar3 = ((int32_t)rd32(((uint32_t)(((iVar6 + param_1) + 0x28)))));
        if ((iVar3 != 0))
        {
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x18F23Cu, &func_008D679C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + (-(0x1f5c)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + (-(0x1f54)))))))), (int64_t)(int32_t)(0))));
            uVar2 = local_68;
            if (((iVar3 != 0) && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x18F254u, &func_00183AE4, (int64_t)(int32_t)(iVar3)))), (cVar4 != '\0'))))
            {
                uVar5 = ((uint64_t)(1));
            }
        }
        bVar1 = ((uint8_t)((iVar6 != 0x54)));
        iVar6 = (iVar6 + 4);
    }
    while (bVar1);
    return uVar5;
}
}

uint32_t Auto_0018F294(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x11e))))) != '\0'))
    {
        uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1020)))));
        iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (uVar6 * 4)) + 0x80)))));
        if ((iVar1 != 0))
        {
            cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x18F2ECu, &func_001887FC, (int64_t)(int32_t)(iVar1))));
            uVar6 = (uVar6 ^ param_2);
            uVar2 = ((uint32_t)((((int32_t)(uVar6)) >> 0x1f)));
            uVar4 = ((uint32_t)(0));
            if ((cVar5 != '\0'))
            {
                uVar4 = ((uVar2 - (uVar2 ^ uVar6)) >> 0x1f);
            }
            if ((param_3 != 0))
            {
                if ((bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7d8))) * 4u)))) < rdf(((uint32_t)((0x00001024u) + (uint32_t)(param_1))))))
                {
                    uVar4 = ((uint32_t)(0));
                }
                return uVar4;
            }
        }
    }
    return ((uint32_t)(1));
}
}

void Auto_0018F390(double param_1, int32_t param_2, uint64_t param_3, int32_t param_4, uint64_t param_5, uint8_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar4 = 0;
    double dVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x11e))))) == '\0'))
    {
        return;
    }
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x18F410u, &func_0018F294, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_4), (uint64_t)(uint8_t)(param_6))));
    if ((cVar4 != '\0'))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)(((param_2 + (param_4 * 4)) + 0x80)))));
        wr32(((uint32_t)((param_2 + 0x1020))), (uint32_t)(param_4));
        puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7d2))) * 4u)));
        dVar5 = ((double)(bits_f(puVar1)));
        wr32(((uint32_t)((param_2 + 0xd4))), (uint32_t)(iVar2));
        wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(iVar2));
        wr32(((uint32_t)((0x00001024u) + (uint32_t)(param_2))), (uint32_t)(puVar1));
        wr32(((uint32_t)((param_2 + 0x694))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x1b0))))) + 0x44)))))));
        acall<uint64_t>(c_, 0x18F4C4u, &func_00199E30, (int64_t)(int32_t)((param_2 + 0x694)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(((param_2 + (param_4 * 0x68)) + 0x9a0)));
        wr8(((uint32_t)((param_2 + 0x6a8))), (uint8_t)(((uint8_t)(0))));
        wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xd4))))) + 0x364))), (float)(((float)(dVar5))));
    }
    if ((((float)((((double)(rdf(((uint32_t)((0x00001024u) + (uint32_t)(param_2)))))) - param_1))) <= bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7d8))) * 4u))))))
    {
        wr32(((uint32_t)((0x00001024u) + (uint32_t)(param_2))), (uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x7d8))) * 4u)))));
    }
    else
    {
        wrf(((uint32_t)((0x00001024u) + (uint32_t)(param_2))), (float)(((float)((((double)(rdf(((uint32_t)((0x00001024u) + (uint32_t)(param_2)))))) - param_1)))));
    }
    return;
}
}

void Auto_00191668()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00191590, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00192EC0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar3 = ((double)(rdf(((uint32_t)((param_1 + 0xf4))))));
    dVar2 = acall<double>(c_, 0x192EECu, &func_000FEE50, (double)(((double)(rdf(0x00D79F38u)))), (double)(((double)(rdf(((uint32_t)((param_1 + 0xf8))))))), (double)(((double)(rdf(((uint32_t)((param_2 + 0x18))))))));
    if ((!(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x7be))) * 4u)))) >= ((float)((dVar3 - dVar2))))))
    {
        wrf(((uint32_t)((param_1 + 0xf4))), (float)(((float)((dVar3 - dVar2)))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x7be))) * 4u)))));
    return;
}
}

void Auto_00192F40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79F3Cu)));
    acall<uint64_t>(c_, 0x192F6Cu, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)))));
    acall<uint64_t>(c_, 0x192F7Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x192F8Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x192F98u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00192FEC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79F3Cu)));
    acall<uint64_t>(c_, 0x193018u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)))));
    acall<uint64_t>(c_, 0x193028u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x193038u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0019308C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79F3Cu)));
    acall<uint64_t>(c_, 0x1930B8u, &func_0010A35C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)))));
    acall<uint64_t>(c_, 0x1930C8u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))));
    acall<uint64_t>(c_, 0x1930D8u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0019312C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79F3Cu)));
    acall<uint64_t>(c_, 0x193174u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x19318Cu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1931A0u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1931BCu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x98) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9a) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0019326C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79F3Cu)));
    acall<uint64_t>(c_, 0x1932B4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1932CCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1932E0u, &func_0010A494, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1932FCu, &func_0012B1F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x98) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9a) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_001935C8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001934F0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00194100(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x260)))))))
    {
        wr8(((uint32_t)(((param_1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x25c)))))) + 0x250))), (uint8_t)(((uint8_t)(0))));
        acall<uint64_t>(c_, 0x194148u, &func_00193FA8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x25c)));
        wr32(((uint32_t)((param_1 + 0x260))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x260))))) + (-(1)))));
    }
    return;
}
}

void Auto_001943C0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001942E8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001943D0(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x260))))) < 1))
    {
        return;
    }
    iVar4 = ((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x25c))))) * 0x30)) + 0x10);
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar4 + 4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iVar4 + 8)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((iVar4 + 0xc)))));
    wr32(((uint32_t)((param_2 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x10)))))));
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2 + 8))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x20)))))));
    wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x24)))))));
    wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x28)))))));
    wr32(((uint32_t)((param_2 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x2c)))))));
    if ((param_3 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_00194100, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_001945F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00194520, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00194608(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D79FA0u)));
    puVar1 = ((uint32_t)(rd32(0x00D79F9Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(rd32(0x00D79F9Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x194630u, &func_00390CC0);
    return;
}
}

void Auto_001946C4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79FC0u)));
    acall<uint64_t>(c_, 0x1946F0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x1946FCu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00194714(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79FC0u)));
    acall<uint64_t>(c_, 0x194738u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0019474C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79FC0u)));
    acall<uint64_t>(c_, 0x194770u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}



uint8_t Auto_001948CC(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint8_t uVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar3 = acall<double>(c_, 0x1948F0u, &func_001AA6C8, (uint64_t)(uint32_t)((param_2 + 0x680)), (int64_t)(int32_t)(0));
    uVar2 = ((uint8_t)(0));
    if ((!(dVar3 > ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x799))) * 4u)))))))))
    {
        uVar2 = ((uint8_t)rd8(((uint32_t)((param_2 + 0x109)))));
    }
    return uVar2;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0016DC74, Auto_0016DC74, DECOMP_CALLS)
DECOMP_EXPORT(0016DCCC, Auto_0016DCCC, DECOMP_CALLS)
DECOMP_EXPORT(0016DD10, Auto_0016DD10, DECOMP_CALLS)
DECOMP_EXPORT(0016DD5C, Auto_0016DD5C, DECOMP_CALLS)
DECOMP_EXPORT(0016DF3C, Auto_0016DF3C, DECOMP_CALLS)
DECOMP_EXPORT(0016E008, Auto_0016E008, DECOMP_CALLS)
DECOMP_EXPORT(0016E640, Auto_0016E640, DECOMP_CALLS)
DECOMP_EXPORT(0016E728, Auto_0016E728, DECOMP_CALLS)
DECOMP_EXPORT(0016E758, Auto_0016E758, DECOMP_CALLS)
DECOMP_EXPORT(0016E920, Auto_0016E920, DECOMP_CALLS)
DECOMP_EXPORT(0016EA08, Auto_0016EA08, DECOMP_CALLS)
DECOMP_EXPORT(0016F04C, Auto_0016F04C, DECOMP_CALLS)
DECOMP_EXPORT(0016F2D8, Auto_0016F2D8, DECOMP_CALLS)
DECOMP_EXPORT(0016F40C, Auto_0016F40C, DECOMP_CALLS)
DECOMP_EXPORT(0016FA88, Auto_0016FA88, DECOMP_CALLS)
DECOMP_EXPORT(0016FB48, Auto_0016FB48, DECOMP_CALLS)
DECOMP_EXPORT(0016FCC8, Auto_0016FCC8, DECOMP_CALLS)
DECOMP_EXPORT(0016FE68, Auto_0016FE68, DECOMP_CALLS)
DECOMP_EXPORT(0016FEB8, Auto_0016FEB8, DECOMP_CALLS)
DECOMP_EXPORT(0016FEE4, Auto_0016FEE4, DECOMP_CALLS)
DECOMP_EXPORT(0016FF3C, Auto_0016FF3C, DECOMP_CALLS)
DECOMP_EXPORT(0016FFD4, Auto_0016FFD4, DECOMP_CALLS)
DECOMP_EXPORT(001700E0, Auto_001700E0, DECOMP_CALLS)
DECOMP_EXPORT(00170484, Auto_00170484, DECOMP_CALLS)
DECOMP_EXPORT(00170644, Auto_00170644, DECOMP_CALLS)
DECOMP_EXPORT(00170E34, Auto_00170E34, DECOMP_CALLS)
DECOMP_EXPORT(001714E0, Auto_001714E0, DECOMP_CALLS)
DECOMP_EXPORT(0017150C, Auto_0017150C, DECOMP_CALLS)
DECOMP_EXPORT(00171584, Auto_00171584, DECOMP_CALLS)
DECOMP_EXPORT(00171654, Auto_00171654, DECOMP_CALLS)
DECOMP_EXPORT(001716EC, Auto_001716EC, DECOMP_CALLS)
DECOMP_EXPORT(00171A90, Auto_00171A90, DECOMP_CALLS)
DECOMP_EXPORT(00171C8C, Auto_00171C8C, DECOMP_CALLS)
DECOMP_EXPORT(00172420, Auto_00172420, DECOMP_CALLS)
DECOMP_EXPORT(00172DE4, Auto_00172DE4, DECOMP_CALLS)
DECOMP_EXPORT(00172E9C, Auto_00172E9C, DECOMP_CALLS)
DECOMP_EXPORT(00173124, Auto_00173124, DECOMP_CALLS)
DECOMP_EXPORT(00173680, Auto_00173680, DECOMP_CALLS)
DECOMP_EXPORT(0017398C, Auto_0017398C, DECOMP_CALLS)
DECOMP_EXPORT(00173A5C, Auto_00173A5C, DECOMP_CALLS)
DECOMP_EXPORT(0017405C, Auto_0017405C, DECOMP_CALLS)
DECOMP_EXPORT(001740EC, Auto_001740EC, DECOMP_CALLS)
DECOMP_EXPORT(00174140, Auto_00174140, DECOMP_CALLS)
DECOMP_EXPORT(00174380, Auto_00174380, DECOMP_CALLS)
DECOMP_EXPORT(0017445C, Auto_0017445C, DECOMP_CALLS)
DECOMP_EXPORT(00174538, Auto_00174538, DECOMP_CALLS)
DECOMP_EXPORT(00174768, Auto_00174768, DECOMP_CALLS)
DECOMP_EXPORT(00174B30, Auto_00174B30, DECOMP_CALLS)
DECOMP_EXPORT(00175844, Auto_00175844, DECOMP_CALLS)
DECOMP_EXPORT(00175894, Auto_00175894, DECOMP_CALLS)
DECOMP_EXPORT(00175978, Auto_00175978, DECOMP_CALLS)
DECOMP_EXPORT(00175A3C, Auto_00175A3C, DECOMP_CALLS)
DECOMP_EXPORT(00175C9C, Auto_00175C9C, DECOMP_CALLS)
DECOMP_EXPORT(00175DF4, Auto_00175DF4, DECOMP_CALLS)
DECOMP_EXPORT(0017608C, Auto_0017608C, DECOMP_CALLS)
DECOMP_EXPORT(001761C0, Auto_001761C0, DECOMP_CALLS)
DECOMP_EXPORT(0017632C, Auto_0017632C, DECOMP_CALLS)
DECOMP_EXPORT(00176584, Auto_00176584, DECOMP_CALLS)
DECOMP_EXPORT(001766B0, Auto_001766B0, DECOMP_CALLS)
DECOMP_EXPORT(00176A9C, Auto_00176A9C, DECOMP_CALLS)
DECOMP_EXPORT(00176BCC, Auto_00176BCC, DECOMP_CALLS)
DECOMP_EXPORT(00176FD4, Auto_00176FD4, DECOMP_CALLS)
DECOMP_EXPORT(00177124, Auto_00177124, DECOMP_CALLS)
DECOMP_EXPORT(001781AC, Auto_001781AC, DECOMP_CALLS)
DECOMP_EXPORT(00178410, Auto_00178410, DECOMP_CALLS)
DECOMP_EXPORT(00178434, Auto_00178434, DECOMP_CALLS)
DECOMP_EXPORT(001784C8, Auto_001784C8, DECOMP_CALLS)
DECOMP_EXPORT(00178708, Auto_00178708, DECOMP_CALLS)
DECOMP_EXPORT(001787E4, Auto_001787E4, DECOMP_CALLS)
DECOMP_EXPORT(001788C0, Auto_001788C0, DECOMP_CALLS)
DECOMP_EXPORT(00179770, Auto_00179770, DECOMP_CALLS)
DECOMP_EXPORT(00179A58, Auto_00179A58, DECOMP_CALLS)
DECOMP_EXPORT(00179AA8, Auto_00179AA8, DECOMP_CALLS)
DECOMP_EXPORT(00179AEC, Auto_00179AEC, DECOMP_CALLS)
DECOMP_EXPORT(00179BAC, Auto_00179BAC, DECOMP_CALLS)
DECOMP_EXPORT(00179EA0, Auto_00179EA0, DECOMP_CALLS)
DECOMP_EXPORT(00179FF4, Auto_00179FF4, DECOMP_CALLS)
DECOMP_EXPORT(0017A104, Auto_0017A104, DECOMP_CALLS)
DECOMP_EXPORT(0017A2F8, Auto_0017A2F8, DECOMP_CALLS)
DECOMP_EXPORT(0017A408, Auto_0017A408, DECOMP_CALLS)
DECOMP_EXPORT(0017A940, Auto_0017A940, DECOMP_CALLS)
DECOMP_EXPORT(0017ABE0, Auto_0017ABE0, DECOMP_CALLS)
DECOMP_EXPORT(0017BA6C, Auto_0017BA6C, DECOMP_CALLS)
DECOMP_EXPORT(0017BC7C, Auto_0017BC7C, DECOMP_CALLS)
DECOMP_EXPORT(0017BD44, Auto_0017BD44, DECOMP_CALLS)
DECOMP_EXPORT(0017BE0C, Auto_0017BE0C, DECOMP_CALLS)
DECOMP_EXPORT(0017BE94, Auto_0017BE94, DECOMP_CALLS)
DECOMP_EXPORT(0017C538, Auto_0017C538, DECOMP_CALLS)
DECOMP_EXPORT(0017C614, Auto_0017C614, DECOMP_CALLS)
DECOMP_EXPORT(0017C8F8, Auto_0017C8F8, DECOMP_CALLS)
DECOMP_EXPORT(0017CA34, Auto_0017CA34, DECOMP_CALLS)
DECOMP_EXPORT(0017CA90, Auto_0017CA90, DECOMP_CALLS)
DECOMP_EXPORT(0017CAE0, Auto_0017CAE0, DECOMP_CALLS)
DECOMP_EXPORT(0017CC50, Auto_0017CC50, DECOMP_CALLS)
DECOMP_EXPORT(0017DD74, Auto_0017DD74, DECOMP_CALLS)
DECOMP_EXPORT(0017DEEC, Auto_0017DEEC, DECOMP_CALLS)
DECOMP_EXPORT(0017E054, Auto_0017E054, DECOMP_CALLS)
DECOMP_EXPORT(00180988, Auto_00180988, DECOMP_CALLS)
DECOMP_EXPORT(00181548, Auto_00181548, DECOMP_CALLS)
DECOMP_EXPORT(001815F0, Auto_001815F0, DECOMP_CALLS)
DECOMP_EXPORT(00181688, Auto_00181688, DECOMP_CALLS)
DECOMP_EXPORT(00181810, Auto_00181810, DECOMP_CALLS)
DECOMP_EXPORT(00181A2C, Auto_00181A2C, DECOMP_CALLS)
DECOMP_EXPORT(00182F18, Auto_00182F18, DECOMP_CALLS)
DECOMP_EXPORT(00183B1C, Auto_00183B1C, DECOMP_CALLS)
DECOMP_EXPORT(00184164, Auto_00184164, DECOMP_CALLS)
DECOMP_EXPORT(00184254, Auto_00184254, DECOMP_CALLS)
DECOMP_EXPORT(0018481C, Auto_0018481C, DECOMP_CALLS)
DECOMP_EXPORT(00184D98, Auto_00184D98, DECOMP_CALLS)
DECOMP_EXPORT(00184E5C, Auto_00184E5C, DECOMP_CALLS)
DECOMP_EXPORT(00185340, Auto_00185340, DECOMP_CALLS)
DECOMP_EXPORT(0018540C, Auto_0018540C, DECOMP_CALLS)
DECOMP_EXPORT(00185918, Auto_00185918, DECOMP_CALLS)
DECOMP_EXPORT(00185A1C, Auto_00185A1C, DECOMP_CALLS)
DECOMP_EXPORT(00185BD8, Auto_00185BD8, DECOMP_CALLS)
DECOMP_EXPORT(00185D6C, Auto_00185D6C, DECOMP_CALLS)
DECOMP_EXPORT(00185F00, Auto_00185F00, DECOMP_CALLS)
DECOMP_EXPORT(00186094, Auto_00186094, DECOMP_CALLS)
DECOMP_EXPORT(00186AE4, Auto_00186AE4, DECOMP_CALLS)
DECOMP_EXPORT(00186BDC, Auto_00186BDC, DECOMP_CALLS)
DECOMP_EXPORT(0018726C, Auto_0018726C, DECOMP_CALLS)
DECOMP_EXPORT(0018732C, Auto_0018732C, DECOMP_CALLS)
DECOMP_EXPORT(001875C4, Auto_001875C4, DECOMP_CALLS)
DECOMP_EXPORT(0018789C, Auto_0018789C, DECOMP_CALLS)
DECOMP_EXPORT(00187928, Auto_00187928, DECOMP_CALLS)
DECOMP_EXPORT(00187978, Auto_00187978, DECOMP_CALLS)
DECOMP_EXPORT(00187F3C, Auto_00187F3C, DECOMP_CALLS)
DECOMP_EXPORT(001887FC, Auto_001887FC, DECOMP_CALLS)
DECOMP_EXPORT(00188888, Auto_00188888, DECOMP_CALLS)
DECOMP_EXPORT(00188FA4, Auto_00188FA4, DECOMP_CALLS)
DECOMP_EXPORT(00189068, Auto_00189068, DECOMP_CALLS)
DECOMP_EXPORT(00189F60, Auto_00189F60, DECOMP_CALLS)
DECOMP_EXPORT(0018A0A0, Auto_0018A0A0, DECOMP_CALLS)
DECOMP_EXPORT(0018A0E8, Auto_0018A0E8, DECOMP_CALLS)
DECOMP_EXPORT(0018A60C, Auto_0018A60C, DECOMP_CALLS)
DECOMP_EXPORT(0018A8A4, Auto_0018A8A4, DECOMP_CALLS)
DECOMP_EXPORT(0018B9F8, Auto_0018B9F8, DECOMP_CALLS)
DECOMP_EXPORT(0018C2B8, Auto_0018C2B8, DECOMP_CALLS)
DECOMP_EXPORT(0018C970, Auto_0018C970, DECOMP_CALLS)
DECOMP_EXPORT(0018CA40, Auto_0018CA40, DECOMP_CALLS)
DECOMP_EXPORT(0018CC70, Auto_0018CC70, DECOMP_CALLS)
DECOMP_EXPORT(0018CF58, Auto_0018CF58, DECOMP_CALLS)
DECOMP_EXPORT(0018DE7C, Auto_0018DE7C, DECOMP_CALLS)
DECOMP_EXPORT(0018E0AC, Auto_0018E0AC, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0018E6BC, Auto_0018E6BC, DECOMP_CALLS)
DECOMP_EXPORT(0018E914, Auto_0018E914, DECOMP_CALLS)
DECOMP_EXPORT(0018E9BC, Auto_0018E9BC, DECOMP_CALLS)
DECOMP_EXPORT(0018EA64, Auto_0018EA64, DECOMP_CALLS)
DECOMP_EXPORT(0018F0A8, Auto_0018F0A8, DECOMP_CALLS)
DECOMP_EXPORT(0018F14C, Auto_0018F14C, DECOMP_CALLS)
DECOMP_EXPORT(0018F1F0, Auto_0018F1F0, DECOMP_CALLS)
DECOMP_EXPORT(0018F294, Auto_0018F294, DECOMP_CALLS)
DECOMP_EXPORT(0018F390, Auto_0018F390, DECOMP_CALLS)
DECOMP_EXPORT(00191668, Auto_00191668, DECOMP_CALLS)
DECOMP_EXPORT(00192EC0, Auto_00192EC0, DECOMP_CALLS)
DECOMP_EXPORT(00192F40, Auto_00192F40, DECOMP_CALLS)
DECOMP_EXPORT(00192FEC, Auto_00192FEC, DECOMP_CALLS)
DECOMP_EXPORT(0019308C, Auto_0019308C, DECOMP_CALLS)
DECOMP_EXPORT(0019312C, Auto_0019312C, DECOMP_CALLS)
DECOMP_EXPORT(0019326C, Auto_0019326C, DECOMP_CALLS)
DECOMP_EXPORT(001935C8, Auto_001935C8, DECOMP_CALLS)
DECOMP_EXPORT(00194100, Auto_00194100, DECOMP_CALLS)
DECOMP_EXPORT(001943C0, Auto_001943C0, DECOMP_CALLS)
DECOMP_EXPORT(001943D0, Auto_001943D0, DECOMP_CALLS)
DECOMP_EXPORT(001945F8, Auto_001945F8, DECOMP_CALLS)
DECOMP_EXPORT(00194608, Auto_00194608, DECOMP_CALLS)
DECOMP_EXPORT(001946C4, Auto_001946C4, DECOMP_CALLS)
DECOMP_EXPORT(00194714, Auto_00194714, DECOMP_CALLS)
DECOMP_EXPORT(0019474C, Auto_0019474C, DECOMP_CALLS)
DECOMP_EXPORT(001948CC, Auto_001948CC, DECOMP_CALLS)
