// calls_00010200.cpp -- functions 0x00010200-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {


void Auto_00010298()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x102B0u, &func_008D578C);
    acall<uint64_t>(c_, 0x102B8u, &func_008D579C);
    acall<uint64_t>(c_, 0x102C0u, &func_008D57AC);
    acall<uint64_t>(c_, 0x102C8u, &func_008D57BC);
    acall<uint64_t>(c_, 0x102D0u, &func_000B9904);
    return;
}
}

void Auto_000102E4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x102F8u, &func_00010270);
    acall<uint64_t>(c_, 0x102FCu, &func_008D57CC);
    acall<uint64_t>(c_, 0x10304u, &func_008D57DC);
    acall<uint64_t>(c_, 0x0u, &func_00010298);
    return;
}
}

uint8_t Auto_000108BC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x108CCu, &func_0001089C)));
    return uVar1;
}
}

void Auto_000118FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0x11918u, &func_00025010);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f7e))) * 4u)));
    acall<uint32_t>(c_, 0x11938u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f8e))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x11940u, &func_00025010);
    acall<uint32_t>(c_, 0x1195Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f8d))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x11964u, &func_00025010);
    acall<uint32_t>(c_, 0x11980u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f8c))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    acall<uint64_t>(c_, 0x11988u, &func_00032F64);
    acall<uint64_t>(c_, 0x11990u, &func_0003FD90);
    uVar3 = acall<uint32_t>(c_, 0x11998u, &func_00025010);
    acall<uint64_t>(c_, 0x119A4u, &func_0002501C, (uint64_t)(uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    return;
}
}


uint8_t Auto_00011D88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D73E8Cu))))) == 0))
    {
        acall<uint64_t>(c_, 0x11DBCu, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D74044u)), (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D73E9Cu)) + 0xe0)));
        return ((uint8_t)(0));
    }
    uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x11DE0u, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D73E8Cu)))))))));
    uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
    acall<uint64_t>(c_, 0x11E14u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f78))) * 4u)))), (uint64_t)(uint64_t)((((uint64_t)(((uint32_t)rd32(((uint32_t)((0xFFFF8074u) + (uint32_t)(((int32_t)(ppuVar2))))))))) + 0x108)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFF8078u) + (uint32_t)(((int32_t)(ppuVar2)))))))), (int64_t)(int32_t)(0xdd));
    return ((uint8_t)rd8(((uint32_t)((((int32_t)(uVar3)) + 0x22)))));
}
}

void Auto_00011E34()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D73E8Cu))))) == 0))
    {
        acall<uint64_t>(c_, 0x11E68u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D74044u)), (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D73E9Cu)) + 0x118)));
        return;
    }
    uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x11E84u, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D73E8Cu)))))))));
    uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
    acall<uint64_t>(c_, 0x11EB8u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f78))) * 4u)))), (uint64_t)(uint64_t)((((uint64_t)(((uint32_t)rd32(((uint32_t)((0xFFFF8074u) + (uint32_t)(((int32_t)(ppuVar2))))))))) + 0x140)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFF8078u) + (uint32_t)(((int32_t)(ppuVar2)))))))), (int64_t)(int32_t)(0xbf));
    wr8(((uint32_t)((((int32_t)(uVar3)) + 0x21))), (uint8_t)(((uint8_t)(1))));
    return;
}
}


void Auto_00012464()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001238C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00012478()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x12488u, &func_0001AFA4);
    acall<uint64_t>(c_, 0x12490u, &func_00354F24);
    return;
}
}

void Auto_000124A4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x124B4u, &func_00354F48);
    acall<uint64_t>(c_, 0x124BCu, &func_00354D28);
    acall<uint64_t>(c_, 0x124C4u, &func_0001AE44);
    return;
}
}

void Auto_00012528(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74078u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74074u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x12550u, &func_0038BB20);
    return;
}
}

void Auto_00012564(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74078u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74074u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1258Cu, &func_0038BB20);
    return;
}
}


void Auto_0001281C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint64_t uVar5 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x12840u, &func_0038B978);
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1f6c))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1f60))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1f6d))) * 4u)))))));
    uVar3 = ((uint32_t)rd32(puVar1));
    uVar5 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
    acall<uint64_t>(c_, 0x12884u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((((uVar5 ^ uVar3) - uVar5) - 1) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1f58))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(puVar2) + 0x10)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1f5f))) * 4u)))), (int64_t)(int32_t)(0x56));
    wr32(puVar1, (uint32_t)(((uint32_t)(param_1))));
    acall<uint64_t>(c_, 0x12894u, &func_000125A0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000129A4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000128CC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_00013A14(uint64_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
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
    uint32_t uVar11 = 0;
    uint32_t uVar12 = 0;
    uint32_t puVar13 = 0;
    uint32_t puVar14 = 0;
    uint32_t puVar15 = 0;
    uint32_t puVar16 = 0;
    puVar13 = ((uint32_t)(acall<int32_t>(c_, 0x13A4Cu, &func_00013600, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x18)))));
    puVar14 = ((uint32_t)((puVar13) + (uint32_t)(0xa8)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x1c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x20)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x14)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x18))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x1c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x20))), (uint32_t)(uVar3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x24)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x28)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x2c)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x30)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x34)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x3c)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x38)))));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x40)))));
    uVar10 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(4)))));
    uVar11 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0xc)))));
    uVar12 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x10)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(8)))));
    wr8(param_2, (uint8_t)(((uint8_t)rd8(puVar13))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4))), (uint32_t)(uVar10));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xc))), (uint32_t)(uVar11));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x10))), (uint32_t)(uVar12));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x24))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x28))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x2c))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x30))), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x34))), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_2) + (uint32_t)(8))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x38))), (uint32_t)(uVar8));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x3c))), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x40))), (uint32_t)(uVar9));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x58)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x5c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x60)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x74)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x78)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x7c)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x80)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x54)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x58))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x5c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x60))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x74))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x78))), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x7c))), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x80))), (uint32_t)(uVar7));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x48)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x4c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x50)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(100)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x68)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x6c)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x70)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x84)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x44)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x48))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x4c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x50))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(100))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x68))), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x6c))), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x70))), (uint32_t)(uVar7));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x88)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x8c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x90)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x84))), (uint32_t)(uVar8));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x94)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x98)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0x9c)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0xa0)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((puVar13) + (uint32_t)(0xa4)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x88))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xa4))), (uint32_t)(uVar8));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x8c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x90))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x94))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x98))), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x9c))), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xa0))), (uint32_t)(uVar7));
    puVar15 = ((uint32_t)((param_2) + (uint32_t)(0xa8)));
    do
    {
        puVar16 = ((uint32_t)((puVar15) + (uint32_t)(8)));
        acall<uint32_t>(c_, 0x13BC0u, &func_00020250, (uint64_t)(uint32_t)(puVar15), (uint64_t)(uint32_t)(puVar14));
        puVar14 = ((uint32_t)((puVar14) + (uint32_t)(8)));
        puVar15 = puVar16;
    }
    while ((((uint32_t)((param_2) + (uint32_t)(0xc0))) != puVar16));
    acall<uint64_t>(c_, 0x13BE8u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((param_2) + (uint32_t)(0xc0)))), (uint64_t)(uint32_t)(((uint32_t)((puVar13) + (uint32_t)(0xc0)))), (int64_t)(int32_t)(0x2a0));
    return ((uint64_t)(1));
}
}

int32_t Auto_00013F50(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    puVar2 = ((uint32_t)((param_1 + 0x13184)));
    lVar4 = ((int64_t)(8));
    if (((param_2 & 0xffffff) == 0x28))
    {
        iVar3 = 0;
        if (((((int32_t)rd32(((uint32_t)(rd32(0x00D74100u))))) != 0) && (iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x13FC8u, &func_0034F604, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D74100u))))))))), (iVar3 < 0))))
        {
            iVar3 = 0;
        }
    }
    else
    {
        do
        {
            uVar1 = ((uint32_t)rd32(puVar2));
            puVar2 = ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
            if ((uVar1 == (param_2 & 0xffffff)))
            {
                return iVar3;
            }
            iVar3 = (iVar3 + 1);
            lVar4 = (lVar4 + (-(1)));
        }
        while ((lVar4 != 0));
        iVar3 = (-(1));
    }
    return iVar3;
}
}

uint32_t Auto_00013FF8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D74100u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x14020u, &func_0034F604, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D74100u)))))));
        uVar1 = (uVar1 & (((int32_t)((~(uVar1)))) >> 0x1f));
    }
    return uVar1;
}
}

uint32_t Auto_00014414(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    uint8_t uVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t puVar9 = 0;
    int64_t lVar10 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D74100u)));
    if (((7 < param_3) || (param_2 == ((uint32_t)(0x0)))))
    {
        return ((uint32_t)(0));
    }
    param_1 = ((int32_t)(((param_3 * 0x54) + param_1)));
    wr8(param_2, (uint8_t)(((uint8_t)(((int8_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x12c44)))))))))));
    wr8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(((int8_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12c48)))))))))));
    if ((((int32_t)rd32(puVar5)) != 0))
    {
        uVar6 = ((uint8_t)(acall<uint32_t>(c_, 0x14484u, &func_0034ED78, (int64_t)(int32_t)(((int32_t)rd32(puVar5))), (uint64_t)(uint32_t)(param_3))));
        wr8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)), (uint8_t)(uVar6));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x12c46)))));
    wr8(((uint32_t)((param_2) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x12c54)))))));
    lVar10 = ((int64_t)(5));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x12c4c)))));
    iVar7 = 4;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x12c50)))));
    puVar8 = ((uint32_t)((param_1 + 0x12c68)));
    uVar6 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x12c55)))));
    wr16(((uint32_t)((param_2) + (uint32_t)(2))), (uint16_t)(uVar1));
    wr16(((uint32_t)((param_2) + (uint32_t)(4))), (uint16_t)(((int16_t)(uVar2))));
    wr16(((uint32_t)((param_2) + (uint32_t)(6))), (uint16_t)(((int16_t)(uVar3))));
    wr8(((uint32_t)((param_2) + (uint32_t)(9) * 1u)), (uint8_t)(uVar6));
    do
    {
        iVar4 = (iVar7 * 2);
        uVar2 = ((uint32_t)rd32(puVar8));
        iVar7 = (iVar7 + (-(1)));
        puVar8 = ((uint32_t)((puVar8) + (uint32_t)(((-(1))) * 4u)));
        wr16(((uint32_t)((((uint32_t)((param_2) + (uint32_t)(iVar4)))) + (uint32_t)(10))), (uint16_t)(((int16_t)(uVar2))));
        lVar10 = (lVar10 + (-(1)));
    }
    while ((lVar10 != 0));
    puVar9 = ((uint32_t)((param_2) + (uint32_t)(0x26)));
    puVar8 = ((uint32_t)((param_1 + 0x12c90)));
    lVar10 = ((int64_t)(10));
    do
    {
        uVar2 = ((uint32_t)rd32(puVar8));
        puVar8 = ((uint32_t)((puVar8) + (uint32_t)(((-(1))) * 4u)));
        wr16(puVar9, (uint16_t)(((uint16_t)(((int16_t)(uVar2))))));
        puVar9 = ((uint32_t)((puVar9) + (uint32_t)(((-(1))) * 2u)));
        lVar10 = (lVar10 + (-(1)));
    }
    while ((lVar10 != 0));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12c94)))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_0001455C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int16_t sVar2 = 0;
    int16_t sVar3 = 0;
    int16_t sVar4 = 0;
    int16_t sVar5 = 0;
    int16_t sVar6 = 0;
    int16_t sVar7 = 0;
    int16_t sVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t uVar10 = 0;
    uint32_t piVar11 = 0;
    uint32_t psVar12 = 0;
    int64_t lVar13 = 0;
    if ((param_2 != ((uint32_t)(0x0))))
    {
        if ((((int32_t)(param_3)) < 0))
        {
            param_3 = ((uint32_t)(((int8_t)rd8(param_2))));
        }
        if ((param_3 < 8))
        {
            iVar9 = ((int32_t)rd32(((uint32_t)(rd32(0x00D74100u)))));
            param_1 = ((int32_t)(((param_3 * 0x54) + param_1)));
            wr16(((uint32_t)((param_1 + 0x12c44))), (uint16_t)(((int16_t)(param_3))));
            wr32(((uint32_t)((param_1 + 0x12c48))), (uint32_t)(((int32_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(1) * 1u))))))));
            if ((iVar9 != 0))
            {
                uVar10 = acall<uint32_t>(c_, 0x145DCu, &func_0034ED78, (int64_t)(int32_t)(iVar9), (uint64_t)(uint32_t)(param_3));
                wr32(((uint32_t)((param_1 + 0x12c48))), (uint32_t)(uVar10));
            }
            cVar1 = ((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(8) * 1u))));
            wr16(((uint32_t)((param_1 + 0x12c46))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(2)))))));
            sVar2 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(4)))));
            psVar12 = ((uint32_t)((param_2) + (uint32_t)(0x26)));
            sVar3 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(6)))));
            piVar11 = ((uint32_t)((param_1 + 0x12c90)));
            sVar4 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(0x12)))));
            sVar5 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(0x10)))));
            sVar6 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(0xe)))));
            sVar7 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(0xc)))));
            sVar8 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(10)))));
            wr8(((uint32_t)((param_1 + 0x12c54))), (uint8_t)(cVar1));
            lVar13 = ((int64_t)(10));
            cVar1 = ((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(9) * 1u))));
            wr32(((uint32_t)((param_1 + 0x12c4c))), (uint32_t)(((int32_t)(sVar2))));
            wr32(((uint32_t)((param_1 + 0x12c50))), (uint32_t)(((int32_t)(sVar3))));
            wr8(((uint32_t)((param_1 + 0x12c55))), (uint8_t)(cVar1));
            wr32(((uint32_t)((param_1 + 0x12c68))), (uint32_t)(((int32_t)(sVar4))));
            wr32(((uint32_t)((param_1 + 0x12c64))), (uint32_t)(((int32_t)(sVar5))));
            wr32(((uint32_t)((param_1 + 0x12c60))), (uint32_t)(((int32_t)(sVar6))));
            wr32(((uint32_t)((param_1 + 0x12c5c))), (uint32_t)(((int32_t)(sVar7))));
            wr32(((uint32_t)((param_1 + 0x12c58))), (uint32_t)(((int32_t)(sVar8))));
            do
            {
                sVar2 = ((int16_t)rd16(psVar12));
                psVar12 = ((uint32_t)((psVar12) + (uint32_t)(((-(1))) * 2u)));
                wr32(piVar11, (uint32_t)(((int32_t)(sVar2))));
                piVar11 = ((uint32_t)((piVar11) + (uint32_t)(((-(1))) * 4u)));
                lVar13 = (lVar13 + (-(1)));
            }
            while ((lVar13 != 0));
            wr32(((uint32_t)((param_1 + 0x12c94))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x28)))))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_000146D8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    int64_t lVar7 = 0;
    if ((param_2 != ((uint32_t)(0x0))))
    {
        if ((((int32_t)(param_3)) < 0))
        {
            param_3 = ((uint32_t)(((int16_t)rd16(param_2))));
        }
        if ((param_3 < 8))
        {
            uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((2) * 2u)))));
            iVar6 = ((int32_t)rd32(((uint32_t)(rd32(0x00D74100u)))));
            param_1 = ((int32_t)(((param_3 * 0x54) + param_1)));
            wr16(((uint32_t)((param_1 + 0x12c46))), (uint16_t)(((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u))))));
            wr32(((uint32_t)((param_1 + 0x12c48))), (uint32_t)(uVar5));
            wr16(((uint32_t)((param_1 + 0x12c44))), (uint16_t)(((uint16_t)(((int16_t)(param_3))))));
            if ((iVar6 != 0))
            {
                uVar5 = acall<uint32_t>(c_, 0x1475Cu, &func_0034ED78, (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)(param_3));
                wr32(((uint32_t)((param_1 + 0x12c48))), (uint32_t)(uVar5));
            }
            uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((4) * 2u)))));
            wr32(((uint32_t)((param_1 + 0x12c68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0x12) * 2u)))))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((6) * 2u)))));
            wr32(((uint32_t)((param_1 + 0x12c64))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0x10) * 2u)))))));
            uVar1 = ((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)((8) * 2u)))));
            wr32(((uint32_t)((param_1 + 0x12c60))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0xe) * 2u)))))));
            uVar2 = ((uint8_t)rd8(((uint32_t)((((int32_t)(param_2)) + 0x11)))));
            wr32(((uint32_t)((param_1 + 0x12c5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0xc) * 2u)))))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((10) * 2u)))));
            wr32(((uint32_t)((param_1 + 0x12c4c))), (uint32_t)(uVar5));
            lVar7 = ((int64_t)(10));
            wr32(((uint32_t)((param_1 + 0x12c50))), (uint32_t)(uVar3));
            wr8(((uint32_t)((param_1 + 0x12c54))), (uint8_t)(uVar1));
            wr8(((uint32_t)((param_1 + 0x12c55))), (uint8_t)(uVar2));
            wr32(((uint32_t)((param_1 + 0x12c58))), (uint32_t)(uVar4));
            iVar6 = 0x44;
            do
            {
                wr32(((uint32_t)((((param_1 + 0x12c44) + iVar6) + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)(param_2)) + iVar6) + 8)))))));
                lVar7 = (lVar7 + (-(1)));
                iVar6 = (iVar6 + (-(4)));
            }
            while ((lVar7 != 0));
            wr32(((uint32_t)((param_1 + 0x12c94))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0x28) * 2u)))))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00014834(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uint16_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    int64_t lVar8 = 0;
    if (((7 < param_3) || (param_2 == ((uint32_t)(0x0)))))
    {
        return ((uint32_t)(0));
    }
    iVar7 = ((int32_t)rd32(((uint32_t)(rd32(0x00D74100u)))));
    param_1 = ((int32_t)(((param_3 * 0x54) + param_1)));
    uVar3 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x12c46)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x12c48)))));
    wr16(param_2, (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x12c44)))))));
    wr16(((uint32_t)((param_2) + (uint32_t)(1) * 2u)), (uint16_t)(uVar3));
    wr32(((uint32_t)((param_2) + (uint32_t)((2) * 2u))), (uint32_t)(uVar6));
    if ((iVar7 != 0))
    {
        uVar6 = acall<uint32_t>(c_, 0x148ACu, &func_0034ED78, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(param_3));
        wr32(((uint32_t)((param_2) + (uint32_t)((2) * 2u))), (uint32_t)(uVar6));
    }
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x12c4c)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((0x12) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12c68)))))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x12c50)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((0x10) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12c64)))))));
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x12c54)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((0xe) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12c60)))))));
    uVar2 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x12c55)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((0xc) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12c5c)))))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x12c58)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((4) * 2u))), (uint32_t)(uVar6));
    lVar8 = ((int64_t)(10));
    wr32(((uint32_t)((param_2) + (uint32_t)((6) * 2u))), (uint32_t)(uVar4));
    wr8(((uint32_t)((param_2) + (uint32_t)((8) * 2u))), (uint8_t)(uVar1));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x11))), (uint8_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)((10) * 2u))), (uint32_t)(uVar5));
    iVar7 = 0x44;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_2)) + iVar7) + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((param_1 + 0x12c44) + iVar7) + 8)))))));
        lVar8 = (lVar8 + (-(1)));
        iVar7 = (iVar7 + (-(4)));
    }
    while ((lVar8 != 0));
    wr32(((uint32_t)((param_2) + (uint32_t)((0x28) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12c94)))))));
    return ((uint32_t)(1));
}
}

int32_t Auto_00014A88(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if ((param_2 < 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x14AFCu, &func_00014978, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0))));
        iVar2 = acall<int32_t>(c_, 0x14AC8u, &func_00013600, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
        return ((iVar2 + (iVar1 * 0x54)) + 0xc0);
    }
    iVar1 = acall<int32_t>(c_, 0x14B0Cu, &func_00013600, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
    return ((iVar1 + (param_2 * 0x54)) + 0xc0);
}
}

void Auto_00014B38(uint32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 0))
    {
        param_2 = ((int32_t)(acall<uint32_t>(c_, 0x14BC8u, &func_00014978, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0))));
    }
    iVar1 = acall<int32_t>(c_, 0x14B80u, &func_00013600, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_4));
    acall<uint64_t>(c_, 0x14B9Cu, &func_008D58AC, (int64_t)(int32_t)((((param_2 * 0x54) + 0xc0) + iVar1)), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x54));
    return;
}
}

uint32_t Auto_00014BD0(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 0))
    {
        param_2 = ((int32_t)(acall<uint32_t>(c_, 0x14C50u, &func_00014978, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0))));
    }
    iVar1 = acall<int32_t>(c_, 0x14C10u, &func_00013600, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
    return ((uint32_t)rd32(((uint32_t)(((iVar1 + (param_2 * 4)) + 0x54)))));
}
}

int32_t Auto_00014CE8(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 0))
    {
        param_2 = ((int32_t)(acall<uint32_t>(c_, 0x14D7Cu, &func_00014978, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0))));
    }
    iVar1 = acall<int32_t>(c_, 0x14D28u, &func_00013600, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
    return (((int32_t)rd32(((uint32_t)(((iVar1 + (param_2 * 4)) + 0x14))))) + ((int32_t)rd32(((uint32_t)(((iVar1 + (param_2 * 4)) + 0x34))))));
}
}

uint32_t Auto_00014D84(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 0))
    {
        acall<uint32_t>(c_, 0x14DE0u, &func_00014978, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
        iVar1 = acall<int32_t>(c_, 0x14DB8u, &func_00013600, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x98)))));
    }
    iVar1 = acall<int32_t>(c_, 0x14DECu, &func_00013600, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x98)))));
}
}

int32_t Auto_00014E0C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 0))
    {
        param_2 = ((int32_t)(acall<uint32_t>(c_, 0x14E6Cu, &func_00014978, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0))));
    }
    iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = (((param_2 * 0x54) + param_1) + 0x12c44);
    }
    return iVar1;
}
}

uint32_t Auto_00014E74(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 0))
    {
        param_2 = ((int32_t)(acall<uint32_t>(c_, 0x14ED4u, &func_00014978, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0))));
    }
    iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = (((param_2 * 0x54) + param_1) + 0x12ee4);
    }
    return ((uint32_t)(iVar1));
}
}

uint32_t Auto_00014EDC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(acall<uint8_t>(c_, 0x14F00u, &func_0001E33C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D740FCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12830)))))))));
    uVar1 = ((uint32_t)((((int32_t)((uVar2 ^ 5))) >> 0x1f)));
    return (((((uVar1 ^ uVar2) ^ 5) - uVar1) - 1) >> 0x1f);
}
}

void Auto_00015200(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14e98)))));
    if ((iVar1 == 1))
    {
        uVar2 = acall<uint32_t>(c_, 0x15254u, &func_00015160);
        acall<uint64_t>(c_, 0x1525Cu, &func_00056CA4, (uint64_t)(uint32_t)(uVar2));
        wr32(((uint32_t)((param_1 + 0x14e98))), (uint32_t)(((uint32_t)(2))));
        return;
    }
    if ((iVar1 != 0))
    {
        if ((iVar1 == 2))
        {
            uVar2 = acall<uint32_t>(c_, 0x15284u, &func_00015160, (int64_t)(int32_t)(param_1));
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1528Cu, &func_00056928, (uint64_t)(uint32_t)(uVar2))));
            if ((cVar3 == '\0'))
            {
                return;
            }
        }
        wr32(((uint32_t)((param_1 + 0x14e98))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_00015578()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1558Cu, &func_00056380, (uint64_t)(uint32_t)(rd32(0x00D74140u)));
    return;
}
}

uint32_t Auto_0001569C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x156B4u, &func_00025010);
    uVar2 = acall<uint32_t>(c_, 0x156C8u, &func_0002573C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f32))) * 4u)))), (uint64_t)(uint32_t)(param_2));
    return uVar2;
}
}

uint32_t Auto_000156E4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x156FCu, &func_00025010);
    uVar2 = acall<uint32_t>(c_, 0x15710u, &func_000257DC, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f32))) * 4u)))), (uint64_t)(uint32_t)(param_2));
    return uVar2;
}
}

void Auto_00015D54(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x15D6Cu, &func_000152F4);
    acall<uint64_t>(c_, 0x15D74u, &func_003C6418, (uint64_t)(uint64_t)(param_1));
    return;
}
}

uint8_t Auto_00015D8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    double dVar2 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    acall<uint32_t>(c_, 0x15DB4u, &func_0038B2A0, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74118u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x15DC4u, &func_008D588C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))))));
    dVar2 = ((double)(rdf(((uint32_t)((iVar1 + 0xbc))))));
    acall<uint64_t>(c_, 0x15DD4u, &func_008D589C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return ((uint8_t)((dVar2 != ((double)(rdf(((uint32_t)((iStack_74 + (-(0x7d40)))))))))));
}
}

uint64_t Auto_00015E08(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_3 < 0))
    {
        param_3 = ((int32_t)(((int8_t)rd8(((uint32_t)((param_2 + 0x38)))))));
    }
    iVar2 = ((param_3 * 0x20) + param_1);
    wr8(((uint32_t)((iVar2 + 0x12b63))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b44))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b45))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b46))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b47))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b48))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b49))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b4a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b4b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b4c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b4d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b4e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b4f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b50))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b51))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b52))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b53))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b54))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b55))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b56))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b57))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b58))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b59))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b5a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b5b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b5c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b5d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b5e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b5f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b60))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b61))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((iVar2 + 0x12b62))), (uint8_t)(((uint8_t)(0))));
    acall<uint32_t>(c_, 0x15EE8u, &func_003C37EC, (uint64_t)(uint32_t)(((uint32_t)((iVar2 + 0x12b44)))), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(param_2));
    acall<uint32_t>(c_, 0x15F08u, &func_000133D0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x20)), (int64_t)(int32_t)(param_3));
    acall<uint32_t>(c_, 0x15F18u, &func_0001455C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x38)), (int64_t)(int32_t)(param_3));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x15F28u, &func_00014978, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f4d))) * 4u)))) + (uint32_t)(0x40)))))), (int64_t)(int32_t)(0))));
    if ((param_3 != iVar2))
    {
        wr16(((uint32_t)(((param_1 + (param_3 * 0x54)) + 0x12c46))), (uint16_t)(((uint16_t)(0xffff))));
        acall<uint32_t>(c_, 0x15F5Cu, &func_0001329C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x38)), (int64_t)(int32_t)(param_3));
    }
    return ((uint64_t)(1));
}
}

int32_t Auto_00015F8C(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((3 < ((int32_t)(param_3))))
    {
        param_3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x12834)))))));
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x15FCCu, &func_0001E22C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D740FCu)))))), (uint64_t)(uint32_t)(param_2))));
    uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2820))))))) >> 0x1f)));
    param_3 = (param_3 - (((uVar3 - (uVar3 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x2820))))))) & 0xffffffffu) >> 0x1f));
    param_3 = (param_3 & ((int64_t)((((int32_t)((~(((uint32_t)(param_3)))))) >> 0x1f))));
    if ((2 < ((int32_t)(param_3))))
    {
        param_3 = ((uint64_t)(2));
    }
    return f2i((((float)(((int64_t)((iVar2 * ((int32_t)rd32(((uint32_t)((((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f45))) * 4u)))) + (uint32_t)(((int32_t)(((param_3 & 0xffffffffu) << 2))))))) + (uint32_t)(0x40)))))))))) * bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f30))) * 4u))))));
}
}

uint64_t Auto_000162B8(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iStack_94 = 0x00D7BE28u;
    if ((param_3 < 0))
    {
        param_3 = ((int32_t)(((int8_t)rd8(((uint32_t)((param_2 + 0x38)))))));
    }
    acall<uint64_t>(c_, 0x16328u, &func_008D592C, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(100));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x16334u, &func_00013FF8, (int64_t)(int32_t)(param_1))));
    iVar3 = ((param_3 * 0x20) + 0x10000);
    if ((param_3 == iVar1))
    {
        acall<uint32_t>(c_, 0x1636Cu, &func_003C37EC, (int64_t)(int32_t)(((iVar3 + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_94 + (-(0x7d34))))))) + 0x40)))))) + 0x2b44)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)((param_1 + 0x2c80)));
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x163FCu, &func_0001B3DC, (int64_t)(int32_t)((param_1 + 0x18)), (int64_t)(int32_t)(0))));
        acall<uint64_t>(c_, 0x16420u, &func_008D58AC, (int64_t)(int32_t)((((param_3 * 0x5c) + param_1) + 0x12864)), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0x5c));
        acall<uint32_t>(c_, 0x163ECu, &func_003C37EC, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)((param_1 + 0x2c80)));
        acall<uint32_t>(c_, 0x16384u, &func_00013494, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x20)), (int64_t)(int32_t)(param_3));
        acall<uint32_t>(c_, 0x16398u, &func_00014414, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((param_2 + 0x38)), (int64_t)(int32_t)(param_3));
        wr8(((uint32_t)((param_2 + 0x38))), (uint8_t)(((int8_t)(param_3))));
        wr16(((uint32_t)((param_2 + 0x3c))), (uint16_t)(((int16_t)(param_3))));
        return ((uint64_t)(1));
    }
    acall<uint32_t>(c_, 0x16434u, &func_003C37EC, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(((iVar3 + param_1) + 0x2b44)));
    acall<uint32_t>(c_, 0x1644Cu, &func_00013494, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x20)), (int64_t)(int32_t)(param_3));
    acall<uint32_t>(c_, 0x16460u, &func_00014414, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((param_2 + 0x38)), (int64_t)(int32_t)(param_3));
    return ((uint64_t)(1));
}
}

uint64_t Auto_000164B0(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iStack_94 = 0x00D7BE28u;
    if ((param_3 < 0))
    {
        param_3 = ((int32_t)(((int8_t)rd8(((uint32_t)((param_2 + 0x38)))))));
    }
    acall<uint64_t>(c_, 0x16520u, &func_008D592C, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(100));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1652Cu, &func_00013FF8, (int64_t)(int32_t)(param_1))));
    iVar3 = ((param_3 * 0x20) + 0x10000);
    if ((param_3 == iVar1))
    {
        acall<uint32_t>(c_, 0x16564u, &func_003C37EC, (int64_t)(int32_t)(((iVar3 + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_94 + (-(0x7d34))))))) + 0x40)))))) + 0x2b44)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)((param_1 + 0x2c80)));
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x165F4u, &func_0001B3DC, (int64_t)(int32_t)((param_1 + 0x18)), (int64_t)(int32_t)(0))));
        acall<uint64_t>(c_, 0x16618u, &func_008D58AC, (int64_t)(int32_t)((((param_3 * 0x5c) + param_1) + 0x12864)), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0x5c));
        acall<uint32_t>(c_, 0x165E4u, &func_003C37EC, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)((param_1 + 0x2c80)));
        acall<uint32_t>(c_, 0x1657Cu, &func_00013494, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x20)), (int64_t)(int32_t)(param_3));
        acall<uint32_t>(c_, 0x16590u, &func_000131C8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x38)), (int64_t)(int32_t)(param_3));
        wr8(((uint32_t)((param_2 + 0x38))), (uint8_t)(((int8_t)(param_3))));
        wr16(((uint32_t)((param_2 + 0x3c))), (uint16_t)(((int16_t)(param_3))));
        return ((uint64_t)(1));
    }
    acall<uint32_t>(c_, 0x1662Cu, &func_003C37EC, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(((iVar3 + param_1) + 0x2b44)));
    acall<uint32_t>(c_, 0x16644u, &func_00013494, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x20)), (int64_t)(int32_t)(param_3));
    acall<uint32_t>(c_, 0x16658u, &func_000131C8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x38)), (int64_t)(int32_t)(param_3));
    return ((uint64_t)(1));
}
}

void Auto_00016AE4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000169D0, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00016AF4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000169D0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00016B04(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74130u)));
    acall<uint8_t>(c_, 0x16B3Cu, &func_00099848, (double)(((double)(rdf(0x00D740E8u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74130u)))))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x16B48u, &func_00099228, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14ea4))))) != param_2))
    {
        wr32(((uint32_t)((param_1 + 0x14ea8))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14ea4)))))));
        wr32(((uint32_t)((param_1 + 0x14ea4))), (uint32_t)(param_2));
        if ((5 < param_2))
        {
            wr8(((uint32_t)((param_1 + 0x14ec5))), (uint8_t)(((uint8_t)(1))));
            wr32(((uint32_t)((param_1 + 0x14eb8))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((param_1 + 0x14eb4))), (uint32_t)(((uint32_t)(0))));
            return;
        }
        wr8(((uint32_t)((param_1 + 0x14ec5))), (uint8_t)(((uint8_t)(0))));
    }
    wr32(((uint32_t)((param_1 + 0x14eb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14eb4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

double Auto_00019BD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    double dVar2 = 0;
    acall<uint32_t>(c_, 0x19BFCu, &func_0038B2A0, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74118u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x19C0Cu, &func_008D588C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))))));
    dVar2 = ((double)(rdf(((uint32_t)((iVar1 + 0xbc))))));
    acall<uint64_t>(c_, 0x19C1Cu, &func_008D589C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return dVar2;
}
}

void Auto_00019C3C(uint64_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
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
    uint32_t uVar11 = 0;
    uint32_t uVar12 = 0;
    uint32_t puVar13 = 0;
    uint32_t puVar14 = 0;
    uint32_t puVar15 = 0;
    uint32_t puVar16 = 0;
    puVar13 = ((uint32_t)(acall<int32_t>(c_, 0x19C70u, &func_00013600, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x18)))));
    puVar16 = ((uint32_t)((param_2) + (uint32_t)(0xa8)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x1c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x20)))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x14)))))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x18))), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x1c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x20))), (uint32_t)(uVar3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x24)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x28)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x2c)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x30)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x34)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x38)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x3c)))));
    uVar9 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x40)))));
    uVar10 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4)))));
    uVar11 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc)))));
    uVar12 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x10)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8)))));
    wr8(puVar13, (uint8_t)(((uint8_t)rd8(param_2))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(4))), (uint32_t)(uVar10));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0xc))), (uint32_t)(uVar11));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x10))), (uint32_t)(uVar12));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x24))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x28))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x2c))), (uint32_t)(uVar4));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x30))), (uint32_t)(uVar5));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x34))), (uint32_t)(uVar6));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x38))), (uint32_t)(uVar7));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x3c))), (uint32_t)(uVar8));
    wr32(((uint32_t)((puVar13) + (uint32_t)(8))), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x40))), (uint32_t)(uVar9));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x58)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x5c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x60)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x74)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x78)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x7c)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x80)))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x54)))))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x58))), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x5c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x60))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x74))), (uint32_t)(uVar4));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x78))), (uint32_t)(uVar5));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x7c))), (uint32_t)(uVar6));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x80))), (uint32_t)(uVar7));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x48)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x4c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x50)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(100)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x68)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x6c)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x70)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x84)))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x44)))))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x48))), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x4c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x50))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar13) + (uint32_t)(100))), (uint32_t)(uVar4));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x68))), (uint32_t)(uVar5));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x6c))), (uint32_t)(uVar6));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x70))), (uint32_t)(uVar7));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x88)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x8c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x90)))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x84))), (uint32_t)(uVar8));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x94)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x98)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x9c)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xa0)))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xa4)))));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x88))), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0xa4))), (uint32_t)(uVar8));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x8c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x90))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x94))), (uint32_t)(uVar4));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x98))), (uint32_t)(uVar5));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0x9c))), (uint32_t)(uVar6));
    wr32(((uint32_t)((puVar13) + (uint32_t)(0xa0))), (uint32_t)(uVar7));
    puVar14 = ((uint32_t)((puVar13) + (uint32_t)(0xa8)));
    do
    {
        puVar15 = ((uint32_t)((puVar14) + (uint32_t)(8)));
        acall<uint32_t>(c_, 0x19DE0u, &func_00020250, (uint64_t)(uint32_t)(puVar14), (uint64_t)(uint32_t)(puVar16));
        puVar16 = ((uint32_t)((puVar16) + (uint32_t)(8)));
        puVar14 = puVar15;
    }
    while ((((uint32_t)((puVar13) + (uint32_t)(0xc0))) != puVar15));
    acall<uint64_t>(c_, 0x19E08u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((puVar13) + (uint32_t)(0xc0)))), (uint64_t)(uint32_t)(((uint32_t)((param_2) + (uint32_t)(0xc0)))), (int64_t)(int32_t)(0x2a0));
    return;
}
}

void Auto_0001B18C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001B0B4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0001B374(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(((param_1 + (param_2 * 4)) + 0x2c80)));
    if ((7 < param_2))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == param_3))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(param_3));
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001B42C(int32_t param_1, uint32_t param_2, int8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(((param_1 + param_2) + 0x9620)));
    if ((0x4ff < param_2))
    {
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((iVar1 + 0xc))))) == param_3))
    {
        return;
    }
    wr8(((uint32_t)((iVar1 + 0xc))), (uint8_t)(param_3));
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001B498(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_1 + param_2) + 0x9b20);
    if ((((uint8_t)rd8(((uint32_t)((iVar1 + 0xc))))) == param_3))
    {
        return;
    }
    wr8(((uint32_t)((iVar1 + 0xc))), (uint8_t)(((int8_t)(param_3))));
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001B4C8(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_1 + param_2) + 0x9c20);
    if ((((uint8_t)rd8(((uint32_t)((iVar1 + 0xc))))) == param_3))
    {
        return;
    }
    wr8(((uint32_t)((iVar1 + 0xc))), (uint8_t)(((int8_t)(param_3))));
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001B4F8(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_1 + param_2) + 0x9e20);
    if ((((uint8_t)rd8(((uint32_t)((iVar1 + 0xc))))) == param_3))
    {
        return;
    }
    wr8(((uint32_t)((iVar1 + 0xc))), (uint8_t)(((int8_t)(param_3))));
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001B528(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_1 + param_2) + 0x9f20);
    if ((((uint8_t)rd8(((uint32_t)((iVar1 + 0xc))))) == param_3))
    {
        return;
    }
    wr8(((uint32_t)((iVar1 + 0xc))), (uint8_t)(((int8_t)(param_3))));
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001B588(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_1 + (param_2 * 4)) + 0x8680);
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == param_3))
    {
        return;
    }
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(param_3));
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001B5BC(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((param_1 + (param_2 * 4)) + 0x8680);
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 8)))));
    if (((uVar1 & param_3) == 0))
    {
        wr32(((uint32_t)((iVar2 + 8))), (uint32_t)((uVar1 | param_3)));
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
        return;
    }
    return;
}
}

void Auto_0001B6EC(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_1 + (param_2 * 4)) + 0x1c0);
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) != param_3))
    {
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(param_3));
    return;
}
}

uint8_t Auto_0001B738(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D742CCu)));
    do
    {
        iVar4 = (iVar3 + 1);
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1B78Cu, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint64_t)(param_2))));
        if ((iVar1 == 0))
        {
            return ((uint8_t)rd8(((uint32_t)(((param_1 + iVar3) + 0x1d4)))));
        }
        iVar3 = iVar4;
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)((2) * 4u)));
    }
    while ((iVar4 != 0x40));
    return ((uint8_t)(0xff));
}
}

uint32_t Auto_0001B93C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x9c2c))))) != '\0'))
    {
        uVar2 = ((uint32_t)(1));
        if ((((int32_t)rd32(((uint32_t)(rd32(0x00D742D4u))))) != 0))
        {
            uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x1B988u, &func_00023BDC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D742D4u)))))), (int64_t)(int32_t)(param_2))));
            uVar2 = ((uint32_t)(((-((uVar1 & 0xff))) >> 0x3f)));
        }
    }
    return uVar2;
}
}

void Auto_0001BA94(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((0x7f < param_2))
    {
        return;
    }
    iVar1 = ((param_1 + param_2) + 0x510);
    if ((((int8_t)rd8(((uint32_t)((iVar1 + 8))))) == '\0'))
    {
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
        wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001BADC(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_1 + param_2) + 0x8580);
    if ((((uint8_t)rd8(((uint32_t)((iVar1 + 8))))) != param_3))
    {
        wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(((int8_t)(param_3))));
        if ((param_3 != 0))
        {
            acall<uint64_t>(c_, 0x1BB40u, &func_0001BA94, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
        }
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_0001BB44(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((0x142 < param_2))
    {
        return;
    }
    iVar1 = ((param_1 + param_2) + 0x310);
    if ((((int8_t)rd8(((uint32_t)((iVar1 + 8))))) == '\0'))
    {
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
        wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001BB8C(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_1 + param_2) + 0x8380);
    if ((((uint8_t)rd8(((uint32_t)((iVar1 + 8))))) != param_3))
    {
        wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(((int8_t)(param_3))));
        if ((param_3 != 0))
        {
            acall<uint64_t>(c_, 0x1BBF0u, &func_0001BB44, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
        }
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_0001BBF4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((0xa6 < param_2))
    {
        return;
    }
    iVar1 = ((param_1 + param_2) + 0x210);
    if ((((int8_t)rd8(((uint32_t)((iVar1 + 8))))) == '\0'))
    {
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
        wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001BC3C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    if (((param_2 != ((uint32_t)(0x0))) && (((int16_t)rd16(param_2)) != (-(1)))))
    {
        iVar4 = 0;
        acall<uint64_t>(c_, 0x1BC84u, &func_0001BBF4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((6) * 2u)))))));
        piVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1ed3))) * 4u)));
        do
        {
            acall<uint64_t>(c_, 0x1BCA4u, &func_0001BB44, (int64_t)(int32_t)((((int32_t)rd32(piVar2)) + 0x18)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)(param_2)) + iVar4) + 0x14)))))));
            bVar1 = ((uint8_t)((iVar4 != 0x10)));
            iVar4 = (iVar4 + 4);
        }
        while (bVar1);
    }
    return;
}
}

void Auto_0001BCCC(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t uVar2 = 0;
    uint32_t uVar1 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((param_1 + param_2) + 0x630);
    uVar1 = (param_3 + ((uint32_t)(((uint8_t)rd8(((uint32_t)((iVar3 + 0xc))))))));
    uVar2 = ((uint8_t)(uVar1));
    if ((99 < (uVar1 & 0xff)))
    {
        uVar2 = ((uint8_t)(99));
    }
    wr8(((uint32_t)((iVar3 + 0xc))), (uint8_t)(uVar2));
    if ((param_3 == 0))
    {
        return;
    }
    wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0001BF8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    acall<uint64_t>(c_, 0x1BFB8u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x2800));
    lVar2 = ((int64_t)(1000));
    wr32(param_1, (uint32_t)(((uint32_t)(0x9021601))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5d) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x70) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6f) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x186) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x185) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x187) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x188) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x189) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18c) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar1 = 0;
    do
    {
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x638))), (uint8_t)(((uint8_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 1);
    }
    while ((lVar2 != 0));
    lVar2 = ((int64_t)(0x40));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x213))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x212))), (uint8_t)(((uint8_t)(0))));
    iVar1 = 0;
    do
    {
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x1d0))), (uint8_t)(((uint8_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 1);
    }
    while ((lVar2 != 0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x74) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x73) * 4u)), (uint32_t)(((uint32_t)(0x3f))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x71) * 4u)), (uint32_t)(((uint32_t)(0x3f))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x72) * 4u)), (uint32_t)(((uint32_t)(0x3f))));
    return;
}
}

void Auto_0001C098(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D742E0u)));
    if ((((double)(rdf(((uint32_t)((param_2 + 0x174)))))) != param_1))
    {
        wrf(((uint32_t)((param_2 + 0x174))), (float)(((float)(param_1))));
        if ((((int32_t)rd32(puVar1)) != 0))
        {
            acall<uint32_t>(c_, 0x1C0D4u, &func_00098DE8, (int64_t)(int32_t)(((int32_t)rd32(puVar1))));
        }
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_2) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_0001C0F8(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D742E0u)));
    if ((((double)(rdf(((uint32_t)((param_2 + 0x170)))))) != param_1))
    {
        wrf(((uint32_t)((param_2 + 0x170))), (float)(((float)(param_1))));
        if ((((int32_t)rd32(puVar1)) != 0))
        {
            acall<uint32_t>(c_, 0x1C134u, &func_00098D28, (int64_t)(int32_t)(((int32_t)rd32(puVar1))));
        }
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_2) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_0001C158(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D742E0u)));
    if ((((double)(rdf(((uint32_t)((param_2 + 0x16c)))))) != param_1))
    {
        wrf(((uint32_t)((param_2 + 0x16c))), (float)(((float)(param_1))));
        if ((((int32_t)rd32(puVar1)) != 0))
        {
            acall<uint32_t>(c_, 0x1C194u, &func_00098EE8, (int64_t)(int32_t)(((int32_t)rd32(puVar1))));
        }
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_2) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_0001C1B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint32_t>(c_, 0x1C1D4u, &func_00098530);
    dVar2 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ed1))) * 4u))))));
    acall<uint64_t>(c_, 0x1C1ECu, &func_0001C158, (double)(dVar2), (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x1C1F8u, &func_0001C0F8, (double)(dVar2), (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_0001C098, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ed0))) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0001C218(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1C23Cu, &func_0001BF8C, (int64_t)(int32_t)((param_1 + 4)));
    acall<uint64_t>(c_, 0x1C244u, &func_0001B19C, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x1C24Cu, &func_0001B1F4, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_0001C1B8, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_0001C264(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1C27Cu, &func_0001B19C);
    acall<uint64_t>(c_, 0x1C284u, &func_0001B1F4, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_0001C1B8, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_0001C5E0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1C610u, &func_008D584C, (int64_t)(int32_t)((param_1 + 0x2c68)))));
    if ((iVar1 != 0))
    {
        acall<uint32_t>(c_, 0x1C62Cu, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x2c68)), (int64_t)(int32_t)(0x40), (uint64_t)(uint64_t)(param_2));
        acall<uint64_t>(c_, 0x1C63Cu, &func_0001C29C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
        wr8(((uint32_t)((0x00012804u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_0001CEB4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001CDDC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0001D528()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001D450, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0001D584(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    puVar2 = ((uint32_t)(rd32(0x00D74348u)));
    if ((((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))))) != '\0'))
    {
        iVar5 = 0x15;
        do
        {
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x1D5F4u, &func_008D597C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)((iVar5 * 4))))))), (int64_t)(int32_t)(6))));
            if ((iVar3 == 0))
            {
                cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x16)))));
                wr32(param_1, (uint32_t)(iVar5));
                goto joined_r0x0001d6e8;
            }
            iVar5 = (iVar5 + (-(1)));
        }
        while ((iVar5 != 0));
        cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x16)))));
joined_r0x0001d6e8:;
        if ((cVar1 != '\0'))
        {
            iVar3 = 2;
            iVar5 = ((int32_t)rd32(((uint32_t)((iStack_84 + (-(0x7adc)))))));
            do
            {
                iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x1D63Cu, &func_008D597C, (int64_t)(int32_t)((((int32_t)(param_1)) + 0x16)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar5 + (iVar3 * 4))))))), (int64_t)(int32_t)(3))));
                if ((iVar4 == 0))
                {
                    cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x19)))));
                    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar3));
                    goto joined_r0x0001d6fc;
                }
                iVar3 = (iVar3 + (-(1)));
            }
            while ((iVar3 != 0));
            cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x19)))));
joined_r0x0001d6fc:;
            if ((cVar1 != '\0'))
            {
                iVar5 = ((int32_t)rd32(((uint32_t)((iStack_84 + (-(0x7ad8)))))));
                iVar3 = 5;
                do
                {
                    iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x1D684u, &func_008D597C, (int64_t)(int32_t)((((int32_t)(param_1)) + 0x19)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar5 + (iVar3 * 4))))))), (int64_t)(int32_t)(3))));
                    if ((iVar4 == 0))
                    {
                        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar3));
                        break;
                    }
                    iVar3 = (iVar3 + (-(1)));
                }
                while ((iVar3 != 0));
            }
        }
        acall<uint64_t>(c_, 0x1D6A8u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))));
    }
    return;
}
}

void Auto_0001D70C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x1D734u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0x10), (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_0001D584, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0001D84C(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(param_2));
    if ((0x15 < param_2))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
    }
    acall<uint64_t>(c_, 0x0u, &func_0001D758);
    return;
}
}

void Auto_0001D950()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001D878, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0001D9B0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((int32_t)(param_2))));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x1D9D8u, &func_008D598C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(uVar1));
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x1D9ECu, &func_008D595C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((((int32_t)(uVar2)) >> 1) + ((uint32_t)(((((int32_t)(uVar2)) < 0) && ((uVar2 & 1) != 0)))))));
    return;
}
}

uint32_t Auto_0001DB38(int32_t param_1, int32_t param_2, int32_t param_3, int8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7437Cu)));
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        cVar4 = '\0';
        if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7437Cu))))) != 0))
        {
            ppuVar2 = 0x00D7BE28u;
            cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x1DB98u, &func_00023C1C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7437Cu)))))), (int64_t)(int32_t)(param_3))));
        }
        if ((((param_4 != '\0') || (cVar4 == '\0')) && (iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1DBCCu, &func_0001EA58, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1eaa))) * 4u)))))), (int64_t)(int32_t)(param_2)))), ((iVar3 != 2) || ((cVar4 == '\0') && (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x1DC5Cu, &func_00023C5C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(param_3)))), (cVar4 == '\0')))))))
        {
            if ((param_4 != '\0'))
            {
                param_3 = (param_3 + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))));
            }
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x1DBF4u, &func_008D596C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(param_3))));
            return ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar3 + param_2))))))))) >> 0x3f)));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_0001DDE0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001DD08, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0001DE48(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x1DE64u, &func_008D596C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

void Auto_0001DE7C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32(param_1, (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x1DEACu, &func_008D595C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x1DEC4u, &func_008D596C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return;
}
}

void Auto_0001DFBC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001DEE4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0001E078()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar4 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar6 = 0;
    int64_t lVar5 = 0;
    int32_t iVar7 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D743C0u)));
    lVar5 = ((int64_t)(0));
    uVar6 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D743C0u))))) != 0))
    {
        iVar7 = 0;
        do
        {
            iVar4 = acall<int32_t>(c_, 0x1E0C0u, &func_000138D0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar7), (uint64_t)(uint64_t)(0xffffffffffffffffull));
            if ((iVar4 != 0))
            {
                uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x1E0DCu, &func_0002043C, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar7))));
                lVar5 = ((int64_t)((lVar5 + (((-((uVar3 & 0xff))) & 0xffffffffu) >> 0x1f))));
            }
            uVar6 = ((uint32_t)(lVar5));
            bVar1 = ((uint8_t)((iVar7 != 2)));
            iVar7 = (iVar7 + 1);
        }
        while (bVar1);
    }
    return uVar6;
}
}

int16_t Auto_0001E120()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E130u, &func_0001E00C)));
    uVar1 = ((uint16_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint16_t)rd16(((uint32_t)((iVar2 + 0x22)))));
    }
    return ((int16_t)(uVar1));
}
}

int8_t Auto_0001E158()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E168u, &func_0001E00C)));
    uVar1 = ((uint8_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 10)))));
    }
    return ((int8_t)(uVar1));
}
}

int8_t Auto_0001E190()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E1A0u, &func_0001E00C)));
    uVar1 = ((uint8_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 9)))));
    }
    return ((int8_t)(uVar1));
}
}

double Auto_0001E1C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1E1D8u, &func_0001E00C)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e99))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0x1c))));
    }
    return ((double)(bits_f(puVar1)));
}
}

uint32_t Auto_0001E1F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E208u, &func_0001E00C)));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x18)))));
    }
    return uVar1;
}
}

uint32_t Auto_0001E22C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E23Cu, &func_0001E00C)));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x14)))));
    }
    return uVar1;
}
}

uint64_t Auto_0001E298()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x1E2A8u, &func_0001E00C)));
    uVar1 = ((uint64_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 - (uVar1 ^ uVar2)) & 0xffffffffu) >> 0x1e) & 2);
}
}

uint32_t Auto_0001E2C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x1E2D8u, &func_0001E00C)));
    return ((((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f) ^ 1);
}
}

int8_t Auto_0001E304()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E314u, &func_0001E00C)));
    uVar1 = ((uint8_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 0xd)))));
    }
    return ((int8_t)(uVar1));
}
}

int8_t Auto_0001E33C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E34Cu, &func_0001E00C)));
    uVar1 = ((uint8_t)(2));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 8)))));
    }
    return ((int8_t)(uVar1));
}
}

uint32_t Auto_0001E458()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E468u, &func_0001E00C)));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 0xb))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_0001E494()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E4A4u, &func_0001E00C)));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 0xc))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint8_t Auto_0001E4D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E4E0u, &func_0001E00C)));
    bVar1 = 0;
    if ((iVar2 != 0))
    {
        bVar1 = ((uint8_t)((1 < ((int16_t)rd16(((uint32_t)((iVar2 + 0x10))))))));
    }
    return bVar1;
}
}

void Auto_0001E658(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x1E680u, &func_008D595C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x1E698u, &func_008D596C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar1));
    return;
}
}

void Auto_0001E7FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001E724, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0001E804(uint64_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001E724, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint16_t)(param_2));
    return;
}
}


void Auto_0001EF2C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001EE54, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0001F17C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x1F1A4u, &func_00390CC0, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8)))))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    }
    wr32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1e82))) * 4u))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0001F43C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0001F364, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0001F4A4(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    if ((param_2 < 0))
    {
        return ((uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    }
    uVar1 = ((uint32_t)rd32(param_1));
    if ((0 < ((int32_t)(uVar1))))
    {
        uVar4 = ((uint64_t)(uVar1));
        iVar3 = param_2;
        do
        {
            if ((((int32_t)(uVar1)) <= iVar3))
            {
                iVar3 = ((int32_t)((iVar3 - uVar1)));
            }
            piVar2 = ((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + (iVar3 * 0x50))));
            if ((((int32_t)rd32(piVar2)) == param_2))
            {
                return piVar2;
            }
            uVar4 = (uVar4 - 1);
            iVar3 = (iVar3 + 1);
        }
        while ((uVar4 != 0));
    }
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_0001F50C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = acall<int32_t>(c_, 0x1F5A4u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))));
    }
    if (((param_2 - 8) < 6))
    {
        return ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x2a08)))));
    }
    if (((param_2 == 0xffffffffu) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1F548u, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x20)))));
}
}

uint32_t Auto_0001F5D8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    if ((param_2 < 8))
    {
        iVar2 = acall<int32_t>(c_, 0x1F644u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x24)))));
    }
    if (((param_2 - 8) < 6))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x2a04)))));
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F664u, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        uVar1 = 0xffffffffu;
        if ((iVar2 != 0))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x1c)))));
        }
    }
    return uVar1;
}
}

uint32_t Auto_0001F678(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    if ((param_2 < 8))
    {
        iVar2 = acall<int32_t>(c_, 0x1F70Cu, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x1c)))));
    }
    if (((param_2 - 8) < 6))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x29fc)))));
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F6DCu, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        uVar1 = ((uint32_t)(0));
        if ((iVar2 != 0))
        {
            return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x4c)))));
        }
    }
    return uVar1;
}
}

int32_t Auto_0001F728(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1F740u, &func_0001F678)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F750u, &func_0001F4A4, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)((iVar1 + 0xe)))));
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 0xc);
    }
    return iVar1;
}
}

int32_t Auto_0001F778()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F788u, &func_0001F4A4)));
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 0xc);
    }
    return iVar1;
}
}

uint32_t Auto_0001F8A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x1F8B8u, &func_0001F838);
    uVar2 = acall<uint32_t>(c_, 0x1F8C8u, &func_000570A8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((0xFFFF862Cu) + (uint32_t)(((int32_t)(ppuVar1))))))))), (uint64_t)(uint32_t)(uVar2));
    return uVar2;
}
}

uint32_t Auto_0001F8E0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    if ((0 < ((int32_t)rd32(param_1))))
    {
        iVar2 = 0;
        do
        {
            iVar3 = (iVar2 + 1);
            puVar1 = acall<uint32_t>(c_, 0x1F92Cu, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar2));
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x1F940u, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint32_t)(param_2))));
            if ((iVar2 == 0))
            {
                return ((uint32_t)rd32(puVar1));
            }
            iVar2 = iVar3;
        }
        while ((iVar3 < ((int32_t)rd32(param_1))));
    }
    return 0xffffffffu;
}
}

void Auto_0001F9B0(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x1F9D8u, &func_008D595C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x1F9F0u, &func_008D596C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    return;
}
}

uint32_t Auto_0001FA10(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    if ((param_2 < 8))
    {
        iVar2 = acall<int32_t>(c_, 0x1FAA4u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x20)))));
    }
    if (((param_2 - 8) < 6))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x2a00)))));
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1FA74u, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        uVar1 = ((uint32_t)(1));
        if ((iVar2 != 0))
        {
            return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x18)))));
        }
    }
    return uVar1;
}
}

uint32_t Auto_0001FAC0(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(param_2));
    if (((param_2 & 0xffffffffu) < 8))
    {
        iVar1 = acall<int32_t>(c_, 0x1FB84u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (int64_t)(int32_t)(iVar1));
        return ((uint32_t)rd32(((uint32_t)(((iVar1 + ((int32_t)(((param_3 & 0xffffffffu) << 2)))) + 0x48)))));
    }
    if ((((param_2 - 8) & 0xffffffffu) < 6))
    {
        return ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x00002A28u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))))))) + (uint32_t)(((int32_t)(((((param_2 * 0x17) + param_3) & 0xffffffffu) << 2))))))));
    }
    if ((iVar1 != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1FB04u, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar1))));
        if ((iVar1 != 0))
        {
            return ((uint32_t)rd32(((uint32_t)(((iVar1 + ((int32_t)(((param_3 & 0xffffffffu) << 2)))) + 0x3c)))));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0001FBD4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = acall<int32_t>(c_, 0x1FC6Cu, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x44)))));
    }
    if (((param_2 - 8) < 6))
    {
        return ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x00002A24u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))))))) + (uint32_t)((param_2 * 0x5c))))));
    }
    if (((param_2 == 0xffffffffu) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1FC10u, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x38)))));
}
}

uint32_t Auto_0001FCA0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = acall<int32_t>(c_, 0x1FD38u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x40)))));
    }
    if (((param_2 - 8) < 6))
    {
        return ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x2a20)))));
    }
    if (((param_2 == 0xffffffffu) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1FCDCu, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x34)))));
}
}

uint32_t Auto_0001FD6C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = acall<int32_t>(c_, 0x1FE04u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x3c)))));
    }
    if (((param_2 - 8) < 6))
    {
        return ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x2a1c)))));
    }
    if (((param_2 == 0xffffffffu) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1FDA8u, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))));
}
}

uint32_t Auto_0001FE38(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = acall<int32_t>(c_, 0x1FED0u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x38)))));
    }
    if (((param_2 - 8) < 6))
    {
        return ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x2a18)))));
    }
    if (((param_2 == 0xffffffffu) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1FE74u, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x2c)))));
}
}

uint32_t Auto_0001FF04(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = acall<int32_t>(c_, 0x1FF9Cu, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x34)))));
    }
    if (((param_2 - 8) < 6))
    {
        return ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x2a14)))));
    }
    if (((param_2 == 0xffffffffu) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1FF40u, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))));
}
}

uint32_t Auto_0001FFD0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 < 8))
    {
        iVar1 = acall<int32_t>(c_, 0x20068u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))));
    }
    if (((param_2 - 8) < 6))
    {
        return ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x00002A10u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))))))) + (uint32_t)((param_2 * 0x5c))))));
    }
    if (((param_2 == 0xffffffffu) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2000Cu, &func_0001F4A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x24)))));
}
}

uint32_t Auto_0002009C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 8))
    {
        iVar2 = acall<int32_t>(c_, 0x20104u, &func_000135B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7444Cu)))))), (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x2c)))));
    }
    if (((param_2 - 8) < 6))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7444Cu))))) + (param_2 * 0x5c)) + 0x2a0c)))));
    }
    return uVar1;
}
}

uint32_t Auto_00020120()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x20130u, &func_0001F728);
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x2014Cu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)(iVar2));
        uVar1 = ((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))));
    }
    return uVar1;
}
}

void Auto_00020240()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00020168, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00020280(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00020274, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0002028C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00020274, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_000203AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74470u)));
    uVar2 = acall<uint32_t>(c_, 0x203C8u, &func_0020E0E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74470u)))))));
    uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x203D8u, &func_0020D850, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar2))));
    return uVar3;
}
}

uint8_t Auto_000203F4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74470u)));
    uVar2 = acall<uint32_t>(c_, 0x20410u, &func_0020E0E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74470u)))))));
    uVar3 = acall<uint8_t>(c_, 0x20420u, &func_0020E628, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar2));
    return uVar3;
}
}


uint32_t Auto_00020528()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x20538u, &func_000202B4)));
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x20540u, &func_00024D54, (uint64_t)(uint32_t)(uVar1))));
    return uVar1;
}
}

uint32_t Auto_00020558()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x20568u, &func_00020298)));
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x20570u, &func_00024E44, (uint64_t)(uint32_t)(uVar1))));
    return uVar1;
}
}

void Auto_000208A0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000207C8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_00020970(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar1));
    acall<uint32_t>(c_, 0x209B4u, &func_003C36C4, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0x1f), (uint64_t)(uint32_t)((param_2 + 0x10)), (int64_t)(int32_t)(0x1f));
    wr8(((uint32_t)((param_1 + 0x2f))), (uint8_t)(((uint8_t)(0))));
    return param_1;
}
}

uint32_t Auto_00020B74(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(0));
    if ((param_2 < 0x23))
    {
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_3));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
        if ((((int32_t)(param_2)) < 0x16))
        {
            if ((param_3 == 0))
            {
                wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(3))));
            }
        }
        else
        {
            if ((param_3 != 0))
            {
                wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
            }
        }
        if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))
        {
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
            iVar3 = ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * 8) + ((int32_t)rd32(((uint32_t)(rd32(0x00D744A8u))))));
            wr32(((uint32_t)((iVar3 + 0x2844))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
            wr32(((uint32_t)((iVar3 + 0x2840))), (uint32_t)(uVar2));
        }
        acall<uint32_t>(c_, 0x20C10u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0x1f), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D744A0u) + (((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 4))))))));
        acall<uint32_t>(c_, 0x20C34u, &func_003C3A00, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0x1f), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1e61))) * 4u)))) + (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 4))))))));
        uVar2 = ((uint32_t)(1));
    }
    return uVar2;
}
}

void Auto_00020C74(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D74498u)));
    acall<uint64_t>(c_, 0x20C90u, &func_00390CC0);
    return;
}
}

uint32_t Auto_00020CBC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x20CD8u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)((param_1 + 0x10)));
    return ((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))));
}
}

uint32_t Auto_00020CF0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x20D00u, &func_00020940);
    acall<uint64_t>(c_, 0x20D0Cu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)(uVar1));
    return ((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))));
}
}

uint32_t Auto_00020D24()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x20D34u, &func_00020958);
    acall<uint64_t>(c_, 0x20D40u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)(uVar1));
    return ((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))));
}
}

uint32_t Auto_00020D58(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D744A8u)));
    uVar2 = ((uint32_t)(0));
    if ((param_2 < 8))
    {
        if ((param_2 < 0))
        {
            wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
            return ((uint32_t)(1));
        }
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(0xffffffffu));
        iVar3 = ((param_2 * 8) + ((int32_t)rd32(puVar1)));
        acall<uint32_t>(c_, 0x20DB8u, &func_00020B74, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x2840)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x2844)))))));
        uVar2 = ((uint32_t)(1));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    }
    return uVar2;
}
}

void Auto_00020ED8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00020E00, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00020FF0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21014u, &func_0001FAC0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_0002102C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2104Cu, &func_0001FBD4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_00021064(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21084u, &func_0001FCA0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_0002109C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x210BCu, &func_0001FD6C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_000210D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x210F4u, &func_0001FE38, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_0002110C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2112Cu, &func_0001FF04, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

int32_t Auto_00021144(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21164u, &func_0001FFD0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_0002117C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2119Cu, &func_0002009C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_000211B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x211D4u, &func_0001F50C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_000211EC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2120Cu, &func_0001F7AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_00021224(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21244u, &func_0001F5D8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_0002125C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2127Cu, &func_0001FA10, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_00021294(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x212B4u, &func_00020120, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_000212CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x212ECu, &func_0001F838, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

uint32_t Auto_00021304(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21324u, &func_0001F838, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744C8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    return uVar1;
}
}

int32_t Auto_0002133C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D744CCu)));
    iVar4 = 0;
    iVar5 = 0;
    do
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x21380u, &func_0001D02C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar5) + 0x2c)))))))));
        bVar1 = ((uint8_t)((iVar5 != 0x24)));
        iVar5 = (iVar5 + 4);
        iVar4 = (iVar4 + ((int32_t)rd32(((uint32_t)((iVar3 + 0x24))))));
    }
    while (bVar1);
    return iVar4;
}
}

uint32_t Auto_000213F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != 0x9d))
    {
        iVar3 = 0;
        while (1)
        {
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x21428u, &func_000213C8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar3))));
            bVar1 = ((uint8_t)((iVar3 == 9)));
            iVar3 = (iVar3 + 1);
            if ((iVar2 == 0x3c))
            {
                break;
            }
            if (bVar1)
            {
                return ((uint32_t)(0));
            }
        }
    }
    return ((uint32_t)(1));
}
}

int32_t Auto_000214A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        ppuVar3 = 0x00D7BE28u;
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x214E0u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x84)))));
    }
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1e57))) * 4u)));
    iVar6 = 0;
    do
    {
        while (1)
        {
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x2150Cu, &func_0001D02C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar6) + 0x2c)))))))));
            bVar1 = ((uint8_t)((iVar6 != 0x24)));
            iVar6 = (iVar6 + 4);
            if ((((int32_t)rd32(((uint32_t)((iVar5 + 0x14))))) == 8))
            {
                iVar4 = (iVar4 + ((int32_t)rd32(((uint32_t)((iVar5 + 0x18))))));
            }
            if ((((int32_t)rd32(((uint32_t)((iVar5 + 0x1c))))) == 8))
            {
                break;
            }
            if ((!(bVar1)))
            {
                goto LAB_00021538;
            }
        }
        iVar4 = (iVar4 + ((int32_t)rd32(((uint32_t)((iVar5 + 0x20))))));
    }
    while (bVar1);
LAB_00021538:;
    if ((iVar4 < 0))
    {
        iVar4 = 0;
    }
    else
    {
        if ((0x3e6 < iVar4))
        {
            iVar4 = 999;
        }
    }
    return iVar4;
}
}

uint32_t Auto_00021598(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x215C4u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x80)))));
    }
    return uVar2;
}
}

int32_t Auto_000215E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x21610u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        iVar1 = f2i(rdf(((uint32_t)((iVar1 + 0x7c)))));
    }
    return iVar1;
}
}

int32_t Auto_00021640(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2166Cu, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        iVar1 = f2i(rdf(((uint32_t)((iVar1 + 0x78)))));
    }
    return iVar1;
}
}

uint32_t Auto_0002169C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x216C8u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x74)))));
    }
    return uVar2;
}
}

uint32_t Auto_000216E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x21714u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x70)))));
    }
    return uVar2;
}
}

uint32_t Auto_00021734(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x21760u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x6c)))));
    }
    return uVar2;
}
}

uint32_t Auto_00021780(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x217ACu, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x4c)))));
    }
    return uVar2;
}
}

uint32_t Auto_000217CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x217F8u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))));
    }
    return uVar2;
}
}


uint32_t Auto_00021860(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = acall<uint32_t>(c_, 0x2189Cu, &func_0001D1FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744CCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))))));
    }
    return uVar1;
}
}

uint32_t Auto_000218B8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = acall<uint32_t>(c_, 0x218F4u, &func_0001D1C4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744CCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))))));
    }
    return uVar1;
}
}

uint32_t Auto_00021910(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = acall<uint32_t>(c_, 0x2194Cu, &func_0001D18C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744CCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))))));
    }
    return uVar1;
}
}

uint32_t Auto_00021968(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = acall<uint32_t>(c_, 0x219A4u, &func_0001D154, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744CCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))))));
    }
    return uVar1;
}
}

uint32_t Auto_000219C0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = acall<uint32_t>(c_, 0x21A00u, &func_0001D0F0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744CCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))))), (uint64_t)(uint32_t)(param_3));
    }
    return uVar1;
}
}

uint32_t Auto_00021A18(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = acall<uint32_t>(c_, 0x21A58u, &func_0001D08C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744CCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))))), (uint64_t)(uint32_t)(param_3));
    }
    return uVar1;
}
}

uint32_t Auto_00021A70(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = acall<uint32_t>(c_, 0x21A9Cu, &func_00021A18, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
        uVar1 = acall<uint32_t>(c_, 0x21AA4u, &func_00024798, (uint64_t)(uint32_t)(uVar1));
    }
    return uVar1;
}
}

int32_t Auto_00021D24(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x21D3Cu, &func_00020F98)));
    iVar2 = acall<int32_t>(c_, 0x21D4Cu, &func_00021B48, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(9), (int64_t)(int32_t)(uVar1));
    if ((iVar2 < 100))
    {
        iVar2 = 100;
    }
    else
    {
        if ((200 < iVar2))
        {
            return 200;
        }
    }
    return iVar2;
}
}

void Auto_00021D98(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21DB0u, &func_00021598);
    acall<int32_t>(c_, 0x0u, &func_00021B48, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(7), (int64_t)(int32_t)(uVar1));
    return;
}
}

int32_t Auto_00021DD0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x21DE8u, &func_000215E4)));
    iVar2 = acall<int32_t>(c_, 0x21DF8u, &func_00021B48, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(6), (int64_t)(int32_t)(uVar1));
    if ((iVar2 < 0x1f))
    {
        iVar2 = 0x1e;
    }
    else
    {
        if ((0x95 < iVar2))
        {
            iVar2 = 0x96;
        }
    }
    return iVar2;
}
}

int32_t Auto_00021E30(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x21E48u, &func_00021640)));
    iVar2 = acall<int32_t>(c_, 0x21E58u, &func_00021B48, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(5), (int64_t)(int32_t)(uVar1));
    if ((iVar2 < 0x1f))
    {
        iVar2 = 0x1e;
    }
    else
    {
        if ((0x95 < iVar2))
        {
            iVar2 = 0x96;
        }
    }
    return iVar2;
}
}

int32_t Auto_00021E90(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21EA8u, &func_0002169C);
    iVar2 = acall<int32_t>(c_, 0x21EB8u, &func_00021B48, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(4), (int64_t)(int32_t)(uVar1));
    if ((iVar2 < 0))
    {
        iVar2 = 0;
    }
    else
    {
        if ((0x3e6 < iVar2))
        {
            iVar2 = 999;
        }
    }
    return iVar2;
}
}

int32_t Auto_00021EF0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21F08u, &func_000216E8);
    iVar2 = acall<int32_t>(c_, 0x21F18u, &func_00021B48, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(3), (int64_t)(int32_t)(uVar1));
    if ((iVar2 < 0))
    {
        iVar2 = 0;
    }
    else
    {
        if ((0x3e6 < iVar2))
        {
            iVar2 = 999;
        }
    }
    return iVar2;
}
}

int32_t Auto_00021F50(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = acall<uint32_t>(c_, 0x21F68u, &func_00021734);
    iVar2 = acall<int32_t>(c_, 0x21F78u, &func_00021B48, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(2), (int64_t)(int32_t)(uVar1));
    if ((iVar2 < 0))
    {
        iVar2 = 0;
    }
    else
    {
        if ((0x3e6 < iVar2))
        {
            iVar2 = 999;
        }
    }
    return iVar2;
}
}


uint32_t Auto_00022018(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    if ((param_2 < 10))
    {
        iVar4 = 0;
        do
        {
            uVar2 = acall<uint32_t>(c_, 0x22054u, &func_00021A18, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar4));
            cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x2205Cu, &func_000247C8, (uint64_t)(uint32_t)(uVar2))));
            bVar1 = ((uint8_t)((iVar4 != 1)));
            iVar4 = (iVar4 + 1);
            if ((cVar3 != '\0'))
            {
                return ((uint32_t)(1));
            }
        }
        while (bVar1);
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_000220A4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = acall<uint32_t>(c_, 0x220E0u, &func_0001D340, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744CCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))))));
    }
    return uVar1;
}
}

uint8_t Auto_000220FC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_2 < 10))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x22138u, &func_0001D2FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744CCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x2c)))))))));
    }
    return uVar1;
}
}

void Auto_00022154(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x22180u, &func_00023444, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
    return;
}
}

void Auto_00022194(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x221C0u, &func_00023494, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
    return;
}
}


uint8_t Auto_00022218(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x22244u, &func_00023CA4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))))));
    return uVar1;
}
}

uint8_t Auto_0002225C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x22288u, &func_00023CE4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))))));
    return uVar1;
}
}

uint8_t Auto_000222A0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x222CCu, &func_00023D24, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))))));
    return uVar1;
}
}

uint32_t Auto_000222E4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x22310u, &func_00023A64, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
    return uVar1;
}
}

uint32_t Auto_00022328(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t uVar2 = 0;
    if ((param_2 == 0))
    {
        uVar2 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x10)))));
    }
    else
    {
        uVar2 = ((uint8_t)(0));
        if ((param_2 == 1))
        {
            uVar1 = acall<uint32_t>(c_, 0x22370u, &func_00023A9C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x11)))))));
            return uVar1;
        }
    }
    uVar1 = acall<uint32_t>(c_, 0x223BCu, &func_00023A9C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))), (uint64_t)(uint8_t)(uVar2));
    return uVar1;
}
}

uint32_t Auto_000223D4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x22404u, &func_000232B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))))));
    return ((uint32_t)((iVar1 + 0xc)));
}
}

uint32_t Auto_0002251C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x22548u, &func_00023B3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
    return uVar1;
}
}

int32_t Auto_00022560(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = acall<double>(c_, 0x2258Cu, &func_00023B74, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
    return f2i(dVar1);
}
}

int32_t Auto_000225B4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = acall<double>(c_, 0x225E0u, &func_00023BA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
    return f2i(dVar1);
}
}

uint32_t Auto_00022608(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x22634u, &func_00023DCC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
    return uVar1;
}
}

uint32_t Auto_0002264C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x22678u, &func_00023E68, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))));
    return uVar1;
}
}

uint8_t Auto_00022690(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x226BCu, &func_00023C5C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))))));
    return uVar1;
}
}

uint8_t Auto_00022738(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x22764u, &func_00023338, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D8u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18)))))))));
    return uVar1;
}
}

uint32_t Auto_0002277C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2279Cu, &func_0001EB7C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return uVar1;
}
}

uint32_t Auto_000228F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        uVar1 = acall<uint32_t>(c_, 0x22920u, &func_0001EA58, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    }
    return uVar1;
}
}

uint8_t Auto_00022938(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x22964u, &func_0001E93C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
    }
    return uVar1;
}
}

uint32_t Auto_00022980(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        uVar1 = acall<uint32_t>(c_, 0x229ACu, &func_0001ECB8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    }
    return uVar1;
}
}

uint32_t Auto_000229C4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != (-(1))))
    {
        uVar1 = acall<uint32_t>(c_, 0x229F0u, &func_0001ED50, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D744D0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    }
    return uVar1;
}
}

void Auto_00022C34(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18))), (uint32_t)(param_3));
    acall<uint64_t>(c_, 0x0u, &func_00022A08);
    return;
}
}

void Auto_00022C50(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t uVar1 = 0;
    uint16_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    int64_t lVar8 = 0;
    uVar2 = ((uint16_t)rd16(param_2));
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)((8) * 2u)))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0x12) * 2u)))))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0x10) * 2u)))));
    lVar8 = ((int64_t)(10));
    wr16(((uint32_t)((param_1 + 4))), (uint16_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0xe) * 2u)))));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar3));
    uVar2 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0xc) * 2u)))))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((4) * 2u)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((2) * 2u)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((6) * 2u)))));
    uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)(param_2)) + 0x11)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((10) * 2u)))));
    wr16(((uint32_t)((param_1 + 6))), (uint16_t)(uVar2));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar5));
    wr8(((uint32_t)((param_1 + 0x11))), (uint8_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(uVar6));
    iVar7 = 0x44;
    do
    {
        wr32(((uint32_t)(((param_1 + iVar7) + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)(param_2)) + iVar7) + 8)))))));
        lVar8 = (lVar8 + (-(1)));
        iVar7 = (iVar7 + (-(4)));
    }
    while ((lVar8 != 0));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0x28) * 2u)))))));
    acall<uint64_t>(c_, 0x0u, &func_00022A08);
    return;
}
}

uint64_t Auto_00022D2C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22D44u, &func_00022C50);
    return param_1;
}
}

void Auto_00022E54(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D744E0u)));
    acall<uint64_t>(c_, 0x0u, &func_00022D5C);
    return;
}
}

void Auto_00022E64(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D744E0u)));
    acall<uint64_t>(c_, 0x0u, &func_00022D5C);
    return;
}
}

void Auto_00023110(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D744E0u)));
    acall<uint64_t>(c_, 0x2312Cu, &func_00390CC0);
    return;
}
}

void Auto_00023268()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00023190, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00023338(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2334Cu, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)((((((int64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4))))))) >> 0x1f))) - ((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}
}

uint32_t Auto_0002337C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x23390u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xc4))))))) >> 0x1f)));
        uVar2 = ((uint32_t)((((uVar3 - (uVar3 ^ ((uint32_t)rd32(((uint32_t)((iVar1 + 0xc4))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar2;
}
}

uint32_t Auto_000233C4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x233D8u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8))))))) >> 0x1f)));
        uVar2 = ((uint32_t)((((uVar3 - (uVar3 ^ ((uint32_t)rd32(((uint32_t)((iVar1 + 8))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar2;
}
}

uint32_t Auto_0002340C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23420u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = 0xffffffffu;
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 4)))));
    }
    return uVar1;
}
}

double Auto_00023444(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23458u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = f_bits((float)((((float)(((int64_t)(((int8_t)rd8(((uint32_t)((iVar3 + 0xc3))))))))) / bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e45))) * 4u)))))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_00023494(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x234A8u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = f_bits((float)((((float)(((int64_t)(((int8_t)rd8(((uint32_t)((iVar3 + 0xc2))))))))) / bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e45))) * 4u)))))));
    }
    return ((double)(bits_f(puVar1)));
}
}

uint32_t Auto_000234E4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x234F8u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 0xc1))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint8_t Auto_00023524(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23538u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint8_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 0xbf)))));
    }
    return uVar1;
}
}

uint32_t Auto_000235D4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x235E8u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x5c)))));
    }
    return uVar1;
}
}

int32_t Auto_0002360C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23620u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0xb8)))));
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_00023644(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23658u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 0xbc))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

double Auto_00023684(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23698u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0x98))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_000236B8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x236CCu, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0x94))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_000236EC(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23700u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0xa4))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_00023754(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23768u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0xa0))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_000237BC(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x237D0u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0x9c))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_000237F0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23804u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0xb0))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_00023858(uint32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23874u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        if ((param_3 != 0))
        {
            return ((double)(rdf(((uint32_t)((iVar3 + 0x3c))))));
        }
        puVar1 = rd32(((uint32_t)((iVar3 + 0x38))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_000238B8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x238CCu, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0x4c))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_000238EC(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23900u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0x34))));
    }
    return ((double)(bits_f(puVar1)));
}
}

uint32_t Auto_00023920(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23934u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x68)))));
    }
    return uVar1;
}
}

uint32_t Auto_00023958(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2396Cu, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x70)))));
    }
    return uVar1;
}
}

uint32_t Auto_00023A20()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x23A30u, &func_00023990);
    uVar3 = ((uint32_t)(0));
    if ((uVar2 < 0x12))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1e43))) * 4u)))) + (uint32_t)((uVar2 * 4))))) + (uint32_t)(0x90)))));
    }
    return uVar3;
}
}

uint32_t Auto_00023A64(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23A78u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x54)))));
    }
    return uVar1;
}
}

uint32_t Auto_00023A9C(uint64_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23AB8u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        if ((param_3 == 0))
        {
            return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x8c)))));
        }
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x90)))));
    }
    return uVar1;
}
}

int32_t Auto_00023B04(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23B18u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x44)))));
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_00023B3C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23B50u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x40)))));
    }
    return uVar1;
}
}

double Auto_00023B74(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23B88u, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0x48))));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_00023BA8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x23BBCu, &func_000232B8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1e44))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0x38))));
    }
    return ((double)(bits_f(puVar1)));
}
}

uint32_t Auto_00023BDC(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23BF0u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 0x23))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_00023C1C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23C30u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 0x27))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_00023C5C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x23C70u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28))))))) >> 0x1f)));
        uVar2 = ((uint32_t)((((uVar3 - (uVar3 ^ ((uint32_t)rd32(((uint32_t)((iVar1 + 0x28))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar2;
}
}

uint32_t Auto_00023CA4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23CB8u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 0x26))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_00023CE4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23CF8u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 0x25))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_00023D24(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23D38u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 0x24))))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_00023D64(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x23D78u, &func_000232B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    uVar2 = ((uint32_t)(0));
    if (((iVar1 == 0) || (((((int8_t)rd8(((uint32_t)((iVar1 + 0x24))))) == '\0') && (uVar2 = ((uint32_t)(1)), (((int8_t)rd8(((uint32_t)((iVar1 + 0x25))))) == '\0'))) && (uVar2 = ((uint32_t)(2)), (((int8_t)rd8(((uint32_t)((iVar1 + 0x26))))) == '\0')))))
    {
        uVar2 = 0xffffffffu;
    }
    return uVar2;
}
}

uint32_t Auto_00023E30()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x23E40u, &func_00023DCC);
    uVar2 = acall<uint32_t>(c_, 0x23E50u, &func_000570A8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1e41))) * 4u)))))), (uint64_t)(uint32_t)(uVar2));
    return uVar2;
}
}

uint32_t Auto_00023ECC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x23EDCu, &func_00023E68);
    uVar2 = acall<uint32_t>(c_, 0x23EECu, &func_000570A8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1e41))) * 4u)))))), (uint64_t)(uint32_t)(uVar2));
    return uVar2;
}
}

void Auto_00023F04(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x23F2Cu, &func_008D595C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x23F44u, &func_008D596C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar1));
    return;
}
}

void Auto_000240A8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00023FD0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000240D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x240F8u, &func_008D59CC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    }
    return;
}
}

void Auto_000241E4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0002410C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00024674()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0002459C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0002475C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00024684, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_000249D8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    iVar4 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D745B0u)));
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x24A1Cu, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint64_t)(param_1))));
        bVar1 = ((uint8_t)((iVar4 != 0x14)));
        if ((iVar2 == 0))
        {
            return (iVar4 + 1);
        }
        iVar4 = (iVar4 + 1);
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
    }
    while (bVar1);
    return 0;
}
}

int32_t Auto_00024A74(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    iVar4 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D745ACu)));
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x24AACu, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint64_t)(param_1))));
        bVar1 = ((uint8_t)((iVar4 != 0x10)));
        if ((iVar2 == 0))
        {
            return iVar4;
        }
        iVar4 = (iVar4 + 1);
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
    }
    while (bVar1);
    return (-(1));
}
}

uint32_t Auto_00024B0C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x24B28u, &func_0001F8E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D745C0u)))))), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_00024B74(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D745C4u)));
    iVar5 = 0;
    do
    {
        puVar3 = acall<uint32_t>(c_, 0x24BB0u, &func_0001D02C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar5));
        iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x24BC8u, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)((puVar3) + (uint32_t)((3) * 4u)))), (uint64_t)(uint64_t)(param_1))));
        bVar1 = ((uint8_t)((iVar5 != 0x7f)));
        iVar5 = (iVar5 + 1);
        if ((iVar4 == 0))
        {
            return ((uint32_t)rd32(puVar3));
        }
    }
    while (bVar1);
    return ((uint32_t)(0));
}
}

uint32_t Auto_00024C64(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D745C8u)));
    iVar5 = 0;
    do
    {
        puVar3 = acall<uint32_t>(c_, 0x24CA0u, &func_000232B8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar5));
        iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x24CB8u, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)((puVar3) + (uint32_t)((3) * 4u)))), (uint64_t)(uint64_t)(param_1))));
        bVar1 = ((uint8_t)((iVar5 != 0x142)));
        iVar5 = (iVar5 + 1);
        if ((iVar4 == 0))
        {
            return ((uint32_t)rd32(puVar3));
        }
    }
    while (bVar1);
    return ((uint32_t)(0));
}
}

uint32_t Auto_00024D1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x24D38u, &func_000232B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D745C8u)))))), (uint64_t)(uint32_t)(param_1))));
    return ((uint32_t)((iVar1 + 0x19)));
}
}

int32_t Auto_00024D8C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D745CCu)));
    iVar5 = 0;
    do
    {
        puVar3 = acall<uint32_t>(c_, 0x24DC8u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar5));
        iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x24DE0u, &func_008D584C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)((puVar3) + (uint32_t)((3) * 4u)))))));
        bVar1 = ((uint8_t)((iVar5 != 0xa6)));
        iVar5 = (iVar5 + 1);
        if ((iVar4 == 0))
        {
            return ((int32_t)(((uint32_t)rd32(puVar3))));
        }
    }
    while (bVar1);
    return ((int32_t)(0xffffffffu));
}
}

void Auto_00025000()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00024F28, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000251B8(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x251D8u, &func_000B124C);
    acall<uint32_t>(c_, 0x251ECu, &func_000B12BC, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_3));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return param_1;
}
}

uint32_t Auto_00025214(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x25234u, &func_000B124C);
    acall<uint32_t>(c_, 0x25248u, &func_000B14FC, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_3));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return param_1;
}
}

uint32_t Auto_00025270(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x25288u, &func_000B124C);
    uVar1 = acall<uint32_t>(c_, 0x25298u, &func_000B15F0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_000253FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x2540Cu, &func_000252B4)));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}


int32_t Auto_00025650()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x25660u, &func_00025430);
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x14)))));
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_00025684()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x25694u, &func_00025430);
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x18)))));
    }
    return uVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00010298, Auto_00010298, DECOMP_CALLS)
DECOMP_EXPORT(000102E4, Auto_000102E4, DECOMP_CALLS)
DECOMP_EXPORT(000108BC, Auto_000108BC, DECOMP_CALLS)
DECOMP_EXPORT(000118FC, Auto_000118FC, DECOMP_CALLS)
DECOMP_EXPORT(00011D88, Auto_00011D88, DECOMP_CALLS)
DECOMP_EXPORT(00011E34, Auto_00011E34, DECOMP_CALLS)
DECOMP_EXPORT(00012464, Auto_00012464, DECOMP_CALLS)
DECOMP_EXPORT(00012478, Auto_00012478, DECOMP_CALLS)
DECOMP_EXPORT(000124A4, Auto_000124A4, DECOMP_CALLS)
DECOMP_EXPORT(00012528, Auto_00012528, DECOMP_CALLS)
DECOMP_EXPORT(00012564, Auto_00012564, DECOMP_CALLS)
DECOMP_EXPORT(0001281C, Auto_0001281C, DECOMP_CALLS)
DECOMP_EXPORT(000129A4, Auto_000129A4, DECOMP_CALLS)
DECOMP_EXPORT(00013A14, Auto_00013A14, DECOMP_CALLS)
DECOMP_EXPORT(00013F50, Auto_00013F50, DECOMP_CALLS)
DECOMP_EXPORT(00013FF8, Auto_00013FF8, DECOMP_CALLS)
DECOMP_EXPORT(00014414, Auto_00014414, DECOMP_CALLS)
DECOMP_EXPORT(0001455C, Auto_0001455C, DECOMP_CALLS)
DECOMP_EXPORT(000146D8, Auto_000146D8, DECOMP_CALLS)
DECOMP_EXPORT(00014834, Auto_00014834, DECOMP_CALLS)
DECOMP_EXPORT(00014A88, Auto_00014A88, DECOMP_CALLS)
DECOMP_EXPORT(00014B38, Auto_00014B38, DECOMP_CALLS)
DECOMP_EXPORT(00014BD0, Auto_00014BD0, DECOMP_CALLS)
DECOMP_EXPORT(00014CE8, Auto_00014CE8, DECOMP_CALLS)
DECOMP_EXPORT(00014D84, Auto_00014D84, DECOMP_CALLS)
DECOMP_EXPORT(00014E0C, Auto_00014E0C, DECOMP_CALLS)
DECOMP_EXPORT(00014E74, Auto_00014E74, DECOMP_CALLS)
DECOMP_EXPORT(00014EDC, Auto_00014EDC, DECOMP_CALLS)
DECOMP_EXPORT(00015200, Auto_00015200, DECOMP_CALLS)
DECOMP_EXPORT(00015578, Auto_00015578, DECOMP_CALLS)
DECOMP_EXPORT(0001569C, Auto_0001569C, DECOMP_CALLS)
DECOMP_EXPORT(000156E4, Auto_000156E4, DECOMP_CALLS)
DECOMP_EXPORT(00015D54, Auto_00015D54, DECOMP_CALLS)
DECOMP_EXPORT(00015D8C, Auto_00015D8C, DECOMP_CALLS)
DECOMP_EXPORT(00015E08, Auto_00015E08, DECOMP_CALLS)
DECOMP_EXPORT(00015F8C, Auto_00015F8C, DECOMP_CALLS)
DECOMP_EXPORT(000162B8, Auto_000162B8, DECOMP_CALLS)
DECOMP_EXPORT(000164B0, Auto_000164B0, DECOMP_CALLS)
DECOMP_EXPORT(00016AE4, Auto_00016AE4, DECOMP_CALLS)
DECOMP_EXPORT(00016AF4, Auto_00016AF4, DECOMP_CALLS)
DECOMP_EXPORT(00016B04, Auto_00016B04, DECOMP_CALLS)
DECOMP_EXPORT(00019BD4, Auto_00019BD4, DECOMP_CALLS)
DECOMP_EXPORT(00019C3C, Auto_00019C3C, DECOMP_CALLS)
DECOMP_EXPORT(0001B18C, Auto_0001B18C, DECOMP_CALLS)
DECOMP_EXPORT(0001B374, Auto_0001B374, DECOMP_CALLS)
DECOMP_EXPORT(0001B42C, Auto_0001B42C, DECOMP_CALLS)
DECOMP_EXPORT(0001B498, Auto_0001B498, DECOMP_CALLS)
DECOMP_EXPORT(0001B4C8, Auto_0001B4C8, DECOMP_CALLS)
DECOMP_EXPORT(0001B4F8, Auto_0001B4F8, DECOMP_CALLS)
DECOMP_EXPORT(0001B528, Auto_0001B528, DECOMP_CALLS)
DECOMP_EXPORT(0001B588, Auto_0001B588, DECOMP_CALLS)
DECOMP_EXPORT(0001B5BC, Auto_0001B5BC, DECOMP_CALLS)
DECOMP_EXPORT(0001B6EC, Auto_0001B6EC, DECOMP_CALLS)
DECOMP_EXPORT(0001B738, Auto_0001B738, DECOMP_CALLS)
DECOMP_EXPORT(0001B93C, Auto_0001B93C, DECOMP_CALLS)
DECOMP_EXPORT(0001BA94, Auto_0001BA94, DECOMP_CALLS)
DECOMP_EXPORT(0001BADC, Auto_0001BADC, DECOMP_CALLS)
DECOMP_EXPORT(0001BB44, Auto_0001BB44, DECOMP_CALLS)
DECOMP_EXPORT(0001BB8C, Auto_0001BB8C, DECOMP_CALLS)
DECOMP_EXPORT(0001BBF4, Auto_0001BBF4, DECOMP_CALLS)
DECOMP_EXPORT(0001BC3C, Auto_0001BC3C, DECOMP_CALLS)
DECOMP_EXPORT(0001BCCC, Auto_0001BCCC, DECOMP_CALLS)
DECOMP_EXPORT(0001BF8C, Auto_0001BF8C, DECOMP_CALLS)
DECOMP_EXPORT(0001C098, Auto_0001C098, DECOMP_CALLS)
DECOMP_EXPORT(0001C0F8, Auto_0001C0F8, DECOMP_CALLS)
DECOMP_EXPORT(0001C158, Auto_0001C158, DECOMP_CALLS)
DECOMP_EXPORT(0001C1B8, Auto_0001C1B8, DECOMP_CALLS)
DECOMP_EXPORT(0001C218, Auto_0001C218, DECOMP_CALLS)
DECOMP_EXPORT(0001C264, Auto_0001C264, DECOMP_CALLS)
DECOMP_EXPORT(0001C5E0, Auto_0001C5E0, DECOMP_CALLS)
DECOMP_EXPORT(0001CEB4, Auto_0001CEB4, DECOMP_CALLS)
DECOMP_EXPORT(0001D528, Auto_0001D528, DECOMP_CALLS)
DECOMP_EXPORT(0001D584, Auto_0001D584, DECOMP_CALLS)
DECOMP_EXPORT(0001D70C, Auto_0001D70C, DECOMP_CALLS)
DECOMP_EXPORT(0001D84C, Auto_0001D84C, DECOMP_CALLS)
DECOMP_EXPORT(0001D950, Auto_0001D950, DECOMP_CALLS)
DECOMP_EXPORT(0001D9B0, Auto_0001D9B0, DECOMP_CALLS)
DECOMP_EXPORT(0001DB38, Auto_0001DB38, DECOMP_CALLS)
DECOMP_EXPORT(0001DDE0, Auto_0001DDE0, DECOMP_CALLS)
DECOMP_EXPORT(0001DE48, Auto_0001DE48, DECOMP_CALLS)
DECOMP_EXPORT(0001DE7C, Auto_0001DE7C, DECOMP_CALLS)
DECOMP_EXPORT(0001DFBC, Auto_0001DFBC, DECOMP_CALLS)
DECOMP_EXPORT(0001E078, Auto_0001E078, DECOMP_CALLS)
DECOMP_EXPORT(0001E120, Auto_0001E120, DECOMP_CALLS)
DECOMP_EXPORT(0001E158, Auto_0001E158, DECOMP_CALLS)
DECOMP_EXPORT(0001E190, Auto_0001E190, DECOMP_CALLS)
DECOMP_EXPORT(0001E1C8, Auto_0001E1C8, DECOMP_CALLS)
DECOMP_EXPORT(0001E1F8, Auto_0001E1F8, DECOMP_CALLS)
DECOMP_EXPORT(0001E22C, Auto_0001E22C, DECOMP_CALLS)
DECOMP_EXPORT(0001E298, Auto_0001E298, DECOMP_CALLS)
DECOMP_EXPORT(0001E2C8, Auto_0001E2C8, DECOMP_CALLS)
DECOMP_EXPORT(0001E304, Auto_0001E304, DECOMP_CALLS)
DECOMP_EXPORT(0001E33C, Auto_0001E33C, DECOMP_CALLS)
DECOMP_EXPORT(0001E458, Auto_0001E458, DECOMP_CALLS)
DECOMP_EXPORT(0001E494, Auto_0001E494, DECOMP_CALLS)
DECOMP_EXPORT(0001E4D0, Auto_0001E4D0, DECOMP_CALLS)
DECOMP_EXPORT(0001E658, Auto_0001E658, DECOMP_CALLS)
DECOMP_EXPORT(0001E7FC, Auto_0001E7FC, DECOMP_CALLS)
DECOMP_EXPORT(0001E804, Auto_0001E804, DECOMP_CALLS)
DECOMP_EXPORT(0001EF2C, Auto_0001EF2C, DECOMP_CALLS)
DECOMP_EXPORT(0001F17C, Auto_0001F17C, DECOMP_CALLS)
DECOMP_EXPORT(0001F43C, Auto_0001F43C, DECOMP_CALLS)
DECOMP_EXPORT(0001F4A4, Auto_0001F4A4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0001F50C, Auto_0001F50C, DECOMP_CALLS)
DECOMP_EXPORT(0001F5D8, Auto_0001F5D8, DECOMP_CALLS)
DECOMP_EXPORT(0001F678, Auto_0001F678, DECOMP_CALLS)
DECOMP_EXPORT(0001F728, Auto_0001F728, DECOMP_CALLS)
DECOMP_EXPORT(0001F778, Auto_0001F778, DECOMP_CALLS)
DECOMP_EXPORT(0001F8A8, Auto_0001F8A8, DECOMP_CALLS)
DECOMP_EXPORT(0001F8E0, Auto_0001F8E0, DECOMP_CALLS)
DECOMP_EXPORT(0001F9B0, Auto_0001F9B0, DECOMP_CALLS)
DECOMP_EXPORT(0001FA10, Auto_0001FA10, DECOMP_CALLS)
DECOMP_EXPORT(0001FAC0, Auto_0001FAC0, DECOMP_CALLS)
DECOMP_EXPORT(0001FBD4, Auto_0001FBD4, DECOMP_CALLS)
DECOMP_EXPORT(0001FCA0, Auto_0001FCA0, DECOMP_CALLS)
DECOMP_EXPORT(0001FD6C, Auto_0001FD6C, DECOMP_CALLS)
DECOMP_EXPORT(0001FE38, Auto_0001FE38, DECOMP_CALLS)
DECOMP_EXPORT(0001FF04, Auto_0001FF04, DECOMP_CALLS)
DECOMP_EXPORT(0001FFD0, Auto_0001FFD0, DECOMP_CALLS)
DECOMP_EXPORT(0002009C, Auto_0002009C, DECOMP_CALLS)
DECOMP_EXPORT(00020120, Auto_00020120, DECOMP_CALLS)
DECOMP_EXPORT(00020240, Auto_00020240, DECOMP_CALLS)
DECOMP_EXPORT(00020280, Auto_00020280, DECOMP_CALLS)
DECOMP_EXPORT(0002028C, Auto_0002028C, DECOMP_CALLS)
DECOMP_EXPORT(000203AC, Auto_000203AC, DECOMP_CALLS)
DECOMP_EXPORT(000203F4, Auto_000203F4, DECOMP_CALLS)
DECOMP_EXPORT(00020528, Auto_00020528, DECOMP_CALLS)
DECOMP_EXPORT(00020558, Auto_00020558, DECOMP_CALLS)
DECOMP_EXPORT(000208A0, Auto_000208A0, DECOMP_CALLS)
DECOMP_EXPORT(00020970, Auto_00020970, DECOMP_CALLS)
DECOMP_EXPORT(00020B74, Auto_00020B74, DECOMP_CALLS)
DECOMP_EXPORT(00020C74, Auto_00020C74, DECOMP_CALLS)
DECOMP_EXPORT(00020CBC, Auto_00020CBC, DECOMP_CALLS)
DECOMP_EXPORT(00020CF0, Auto_00020CF0, DECOMP_CALLS)
DECOMP_EXPORT(00020D24, Auto_00020D24, DECOMP_CALLS)
DECOMP_EXPORT(00020D58, Auto_00020D58, DECOMP_CALLS)
DECOMP_EXPORT(00020ED8, Auto_00020ED8, DECOMP_CALLS)
DECOMP_EXPORT(00020FF0, Auto_00020FF0, DECOMP_CALLS)
DECOMP_EXPORT(0002102C, Auto_0002102C, DECOMP_CALLS)
DECOMP_EXPORT(00021064, Auto_00021064, DECOMP_CALLS)
DECOMP_EXPORT(0002109C, Auto_0002109C, DECOMP_CALLS)
DECOMP_EXPORT(000210D4, Auto_000210D4, DECOMP_CALLS)
DECOMP_EXPORT(0002110C, Auto_0002110C, DECOMP_CALLS)
DECOMP_EXPORT(00021144, Auto_00021144, DECOMP_CALLS)
DECOMP_EXPORT(0002117C, Auto_0002117C, DECOMP_CALLS)
DECOMP_EXPORT(000211B4, Auto_000211B4, DECOMP_CALLS)
DECOMP_EXPORT(000211EC, Auto_000211EC, DECOMP_CALLS)
DECOMP_EXPORT(00021224, Auto_00021224, DECOMP_CALLS)
DECOMP_EXPORT(0002125C, Auto_0002125C, DECOMP_CALLS)
DECOMP_EXPORT(00021294, Auto_00021294, DECOMP_CALLS)
DECOMP_EXPORT(000212CC, Auto_000212CC, DECOMP_CALLS)
DECOMP_EXPORT(00021304, Auto_00021304, DECOMP_CALLS)
DECOMP_EXPORT(0002133C, Auto_0002133C, DECOMP_CALLS)
DECOMP_EXPORT(000213F4, Auto_000213F4, DECOMP_CALLS)
DECOMP_EXPORT(000214A0, Auto_000214A0, DECOMP_CALLS)
DECOMP_EXPORT(00021598, Auto_00021598, DECOMP_CALLS)
DECOMP_EXPORT(000215E4, Auto_000215E4, DECOMP_CALLS)
DECOMP_EXPORT(00021640, Auto_00021640, DECOMP_CALLS)
DECOMP_EXPORT(0002169C, Auto_0002169C, DECOMP_CALLS)
DECOMP_EXPORT(000216E8, Auto_000216E8, DECOMP_CALLS)
DECOMP_EXPORT(00021734, Auto_00021734, DECOMP_CALLS)
DECOMP_EXPORT(00021780, Auto_00021780, DECOMP_CALLS)
DECOMP_EXPORT(000217CC, Auto_000217CC, DECOMP_CALLS)
DECOMP_EXPORT(00021860, Auto_00021860, DECOMP_CALLS)
DECOMP_EXPORT(000218B8, Auto_000218B8, DECOMP_CALLS)
DECOMP_EXPORT(00021910, Auto_00021910, DECOMP_CALLS)
DECOMP_EXPORT(00021968, Auto_00021968, DECOMP_CALLS)
DECOMP_EXPORT(000219C0, Auto_000219C0, DECOMP_CALLS)
DECOMP_EXPORT(00021A18, Auto_00021A18, DECOMP_CALLS)
DECOMP_EXPORT(00021A70, Auto_00021A70, DECOMP_CALLS)
DECOMP_EXPORT(00021D24, Auto_00021D24, DECOMP_CALLS)
DECOMP_EXPORT(00021D98, Auto_00021D98, DECOMP_CALLS)
DECOMP_EXPORT(00021DD0, Auto_00021DD0, DECOMP_CALLS)
DECOMP_EXPORT(00021E30, Auto_00021E30, DECOMP_CALLS)
DECOMP_EXPORT(00021E90, Auto_00021E90, DECOMP_CALLS)
DECOMP_EXPORT(00021EF0, Auto_00021EF0, DECOMP_CALLS)
DECOMP_EXPORT(00021F50, Auto_00021F50, DECOMP_CALLS)
DECOMP_EXPORT(00022018, Auto_00022018, DECOMP_CALLS)
DECOMP_EXPORT(000220A4, Auto_000220A4, DECOMP_CALLS)
DECOMP_EXPORT(000220FC, Auto_000220FC, DECOMP_CALLS)
DECOMP_EXPORT(00022154, Auto_00022154, DECOMP_CALLS)
DECOMP_EXPORT(00022194, Auto_00022194, DECOMP_CALLS)
DECOMP_EXPORT(00022218, Auto_00022218, DECOMP_CALLS)
DECOMP_EXPORT(0002225C, Auto_0002225C, DECOMP_CALLS)
DECOMP_EXPORT(000222A0, Auto_000222A0, DECOMP_CALLS)
DECOMP_EXPORT(000222E4, Auto_000222E4, DECOMP_CALLS)
DECOMP_EXPORT(00022328, Auto_00022328, DECOMP_CALLS)
DECOMP_EXPORT(000223D4, Auto_000223D4, DECOMP_CALLS)
DECOMP_EXPORT(0002251C, Auto_0002251C, DECOMP_CALLS)
DECOMP_EXPORT(00022560, Auto_00022560, DECOMP_CALLS)
DECOMP_EXPORT(000225B4, Auto_000225B4, DECOMP_CALLS)
DECOMP_EXPORT(00022608, Auto_00022608, DECOMP_CALLS)
DECOMP_EXPORT(0002264C, Auto_0002264C, DECOMP_CALLS)
DECOMP_EXPORT(00022690, Auto_00022690, DECOMP_CALLS)
DECOMP_EXPORT(00022738, Auto_00022738, DECOMP_CALLS)
DECOMP_EXPORT(0002277C, Auto_0002277C, DECOMP_CALLS)
DECOMP_EXPORT(000228F4, Auto_000228F4, DECOMP_CALLS)
DECOMP_EXPORT(00022938, Auto_00022938, DECOMP_CALLS)
DECOMP_EXPORT(00022980, Auto_00022980, DECOMP_CALLS)
DECOMP_EXPORT(000229C4, Auto_000229C4, DECOMP_CALLS)
DECOMP_EXPORT(00022C34, Auto_00022C34, DECOMP_CALLS)
DECOMP_EXPORT(00022C50, Auto_00022C50, DECOMP_CALLS)
DECOMP_EXPORT(00022D2C, Auto_00022D2C, DECOMP_CALLS)
DECOMP_EXPORT(00022E54, Auto_00022E54, DECOMP_CALLS)
DECOMP_EXPORT(00022E64, Auto_00022E64, DECOMP_CALLS)
DECOMP_EXPORT(00023110, Auto_00023110, DECOMP_CALLS)
DECOMP_EXPORT(00023268, Auto_00023268, DECOMP_CALLS)
DECOMP_EXPORT(00023338, Auto_00023338, DECOMP_CALLS)
DECOMP_EXPORT(0002337C, Auto_0002337C, DECOMP_CALLS)
DECOMP_EXPORT(000233C4, Auto_000233C4, DECOMP_CALLS)
DECOMP_EXPORT(0002340C, Auto_0002340C, DECOMP_CALLS)
DECOMP_EXPORT(00023444, Auto_00023444, DECOMP_CALLS)
DECOMP_EXPORT(00023494, Auto_00023494, DECOMP_CALLS)
DECOMP_EXPORT(000234E4, Auto_000234E4, DECOMP_CALLS)
DECOMP_EXPORT(00023524, Auto_00023524, DECOMP_CALLS)
DECOMP_EXPORT(000235D4, Auto_000235D4, DECOMP_CALLS)
DECOMP_EXPORT(0002360C, Auto_0002360C, DECOMP_CALLS)
DECOMP_EXPORT(00023644, Auto_00023644, DECOMP_CALLS)
DECOMP_EXPORT(00023684, Auto_00023684, DECOMP_CALLS)
DECOMP_EXPORT(000236B8, Auto_000236B8, DECOMP_CALLS)
DECOMP_EXPORT(000236EC, Auto_000236EC, DECOMP_CALLS)
DECOMP_EXPORT(00023754, Auto_00023754, DECOMP_CALLS)
DECOMP_EXPORT(000237BC, Auto_000237BC, DECOMP_CALLS)
DECOMP_EXPORT(000237F0, Auto_000237F0, DECOMP_CALLS)
DECOMP_EXPORT(00023858, Auto_00023858, DECOMP_CALLS)
DECOMP_EXPORT(000238B8, Auto_000238B8, DECOMP_CALLS)
DECOMP_EXPORT(000238EC, Auto_000238EC, DECOMP_CALLS)
DECOMP_EXPORT(00023920, Auto_00023920, DECOMP_CALLS)
DECOMP_EXPORT(00023958, Auto_00023958, DECOMP_CALLS)
DECOMP_EXPORT(00023A20, Auto_00023A20, DECOMP_CALLS)
DECOMP_EXPORT(00023A64, Auto_00023A64, DECOMP_CALLS)
DECOMP_EXPORT(00023A9C, Auto_00023A9C, DECOMP_CALLS)
DECOMP_EXPORT(00023B04, Auto_00023B04, DECOMP_CALLS)
DECOMP_EXPORT(00023B3C, Auto_00023B3C, DECOMP_CALLS)
DECOMP_EXPORT(00023B74, Auto_00023B74, DECOMP_CALLS)
DECOMP_EXPORT(00023BA8, Auto_00023BA8, DECOMP_CALLS)
DECOMP_EXPORT(00023BDC, Auto_00023BDC, DECOMP_CALLS)
DECOMP_EXPORT(00023C1C, Auto_00023C1C, DECOMP_CALLS)
DECOMP_EXPORT(00023C5C, Auto_00023C5C, DECOMP_CALLS)
DECOMP_EXPORT(00023CA4, Auto_00023CA4, DECOMP_CALLS)
DECOMP_EXPORT(00023CE4, Auto_00023CE4, DECOMP_CALLS)
DECOMP_EXPORT(00023D24, Auto_00023D24, DECOMP_CALLS)
DECOMP_EXPORT(00023D64, Auto_00023D64, DECOMP_CALLS)
DECOMP_EXPORT(00023E30, Auto_00023E30, DECOMP_CALLS)
DECOMP_EXPORT(00023ECC, Auto_00023ECC, DECOMP_CALLS)
DECOMP_EXPORT(00023F04, Auto_00023F04, DECOMP_CALLS)
DECOMP_EXPORT(000240A8, Auto_000240A8, DECOMP_CALLS)
DECOMP_EXPORT(000240D4, Auto_000240D4, DECOMP_CALLS)
DECOMP_EXPORT(000241E4, Auto_000241E4, DECOMP_CALLS)
DECOMP_EXPORT(00024674, Auto_00024674, DECOMP_CALLS)
DECOMP_EXPORT(0002475C, Auto_0002475C, DECOMP_CALLS)
DECOMP_EXPORT(000249D8, Auto_000249D8, DECOMP_CALLS)
DECOMP_EXPORT(00024A74, Auto_00024A74, DECOMP_CALLS)
DECOMP_EXPORT(00024B0C, Auto_00024B0C, DECOMP_CALLS)
DECOMP_EXPORT(00024B74, Auto_00024B74, DECOMP_CALLS)
DECOMP_EXPORT(00024C64, Auto_00024C64, DECOMP_CALLS)
DECOMP_EXPORT(00024D1C, Auto_00024D1C, DECOMP_CALLS)
DECOMP_EXPORT(00024D8C, Auto_00024D8C, DECOMP_CALLS)
DECOMP_EXPORT(00025000, Auto_00025000, DECOMP_CALLS)
DECOMP_EXPORT(000251B8, Auto_000251B8, DECOMP_CALLS)
DECOMP_EXPORT(00025214, Auto_00025214, DECOMP_CALLS)
DECOMP_EXPORT(00025270, Auto_00025270, DECOMP_CALLS)
DECOMP_EXPORT(000253FC, Auto_000253FC, DECOMP_CALLS)
DECOMP_EXPORT(00025650, Auto_00025650, DECOMP_CALLS)
DECOMP_EXPORT(00025684, Auto_00025684, DECOMP_CALLS)

// calls_000256B8.cpp -- functions 0x000256B8-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_000256B8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x256C8u, &func_00025430);
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x1c)))));
    }
    return uVar1;
}
}

uint32_t Auto_000256EC(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x25704u, &func_000256B8)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x2571Cu, &func_00097FD0, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3));
    }
    return uVar2;
}
}

int32_t Auto_0002573C(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x25754u, &func_000256B8)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x2576Cu, &func_0009815C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3));
    }
    return ((int32_t)(uVar2));
}
}

uint32_t Auto_0002578C(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x257A4u, &func_000256B8)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x257BCu, &func_00097F4C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar2;
}
}

uint32_t Auto_000257DC(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x257F4u, &func_000256B8)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x2580Cu, &func_000981DC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar2;
}
}


void Auto_00026B48(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    uVar4 = ZEXT48(0x00D7BE28u);
    iVar5 = 0;
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1 + 0x1e))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x26B98u, &func_00026530, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar5));
        bVar1 = ((uint8_t)((iVar5 != 0xff)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
    uVar2 = ((uint32_t)rd32(((uint32_t)((((int32_t)(uVar4)) + (-(0x7838)))))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((((int32_t)(uVar4)) + (-(0x783c)))))));
    wr8(((uint32_t)((param_1 + 0x6835))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x6840))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6838))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x683c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x6830))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6834))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6837))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x6836))), (uint8_t)(((uint8_t)(0))));
    acall<uint8_t>(c_, 0x26BDCu, &func_003CECE0, (int64_t)(int32_t)(0x20000));
    return;
}
}

void Auto_00026C4C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D745E8u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74624u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x26C74u, &func_003C6600);
    return;
}
}

void Auto_00026C88(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D745E8u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74624u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x26CB0u, &func_003C6600);
    return;
}
}

void Auto_00026D50(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x26D70u, &func_008D5A5C, (int64_t)(int32_t)(7));
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x26D78u, &func_008D5A6C)));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x26D88u, &func_008D5A7C)));
    iVar1 = ((int32_t)((((param_1 >> 4) & 3) << 3)));
    acall<uint64_t>(c_, 0x26DCCu, &func_008D5A8C, (int64_t)(int32_t)((((((int32_t)(uVar2)) >> 3) + ((uint32_t)(((((int32_t)(uVar2)) < 0) && ((uVar2 & 7) != 0))))) + (-(0x14)))), (uint64_t)(uint32_t)((((((int32_t)(uVar3)) >> 4) + ((uint32_t)(((((int32_t)(uVar3)) < 0) && ((uVar3 & 0xf) != 0))))) + (-(3)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x77fc)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((0xFFFF8808u) + (uint32_t)(iStack_64))))) + iVar1)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((0xFFFF8808u) + (uint32_t)(iStack_64))))) + iVar1) + 4)))))));
    return;
}
}

void Auto_00026DE8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x26E08u, &func_008D5A5C, (int64_t)(int32_t)(7));
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x26E10u, &func_008D5A6C)));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x26E20u, &func_008D5A7C)));
    iVar1 = ((int32_t)((((param_1 >> 4) & 3) << 3)));
    acall<uint64_t>(c_, 0x26E64u, &func_008D5A8C, (int64_t)(int32_t)((((((int32_t)(uVar2)) >> 3) + ((uint32_t)(((((int32_t)(uVar2)) < 0) && ((uVar2 & 7) != 0))))) + (-(0x14)))), (uint64_t)(uint32_t)((((((int32_t)(uVar3)) >> 4) + ((uint32_t)(((((int32_t)(uVar3)) < 0) && ((uVar3 & 0xf) != 0))))) + (-(3)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x77f4)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((0xFFFF8808u) + (uint32_t)(iStack_64))))) + iVar1)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((0xFFFF8808u) + (uint32_t)(iStack_64))))) + iVar1) + 4)))))));
    return;
}
}

void Auto_00026FE4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00026F0C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00027814(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint8_t bVar3 = 0;
    fVar2 = rdf(0x00D74668u);
    if ((param_2 == ((uint32_t)(0x0))))
    {
        return;
    }
    if ((((int8_t)rd8(param_2)) == '\0'))
    {
        return;
    }
    fVar1 = (rdf(((uint32_t)((param_2) + (uint32_t)(8)))) - rdf(((uint32_t)((param_1 + 0x1c)))));
    bVar3 = ((uint8_t)((!(rdf(0x00D74668u) > fVar1))));
    wrf(((uint32_t)((param_2) + (uint32_t)(8))), (float)(fVar1));
    if (bVar3)
    {
        return;
    }
    wrf(((uint32_t)((param_2) + (uint32_t)(0x1c))), (float)(fVar2));
    wrf(((uint32_t)((param_2) + (uint32_t)(8))), (float)(fVar2));
    wr8(param_2, (uint8_t)('\0'));
    wrf(((uint32_t)((param_2) + (uint32_t)(0x20))), (float)(fVar2));
    return;
}
}

uint8_t Auto_0002785C(uint32_t param_1, int32_t param_2, int32_t param_3, uint16_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint8_t bVar3 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((param_2 == param_3))
    {
        bVar3 = 0;
        if ((param_3 != iVar1))
        {
            wr32(param_1, (uint32_t)(param_2));
            return 0;
        }
    }
    else
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x278A4u, &func_003F600C, (uint64_t)(uint16_t)(param_4))));
        acall<uint32_t>(c_, 0x278B4u, &func_003F6144, (uint64_t)(uint16_t)(param_4));
        if (((uVar2 & 0x8000) == 0))
        {
            bVar3 = 0;
            if (((uVar2 & 0x2000) != 0))
            {
                bVar3 = ((uint8_t)(((iVar1 + 1) <= param_3)));
                if (bVar3)
                {
                    param_3 = (iVar1 + 1);
                }
                wr32(param_1, (uint32_t)(param_3));
            }
        }
        else
        {
            if (((iVar1 + (-(1))) < param_2))
            {
                bVar3 = 0;
                wr32(param_1, (uint32_t)(param_2));
            }
            else
            {
                bVar3 = 1;
                wr32(param_1, (uint32_t)((iVar1 + (-(1)))));
            }
        }
    }
    return bVar3;
}
}

uint32_t Auto_00027990(uint32_t param_1, int32_t param_2, int32_t param_3, uint16_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((param_2 == param_3))
    {
        uVar4 = ((uint32_t)(0));
        if ((param_2 != iVar1))
        {
            wr32(param_1, (uint32_t)(param_2));
            return ((uint32_t)(0));
        }
    }
    else
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x279E8u, &func_003F600C, (uint64_t)(uint16_t)(param_4))));
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x279F8u, &func_003F6144, (uint64_t)(uint16_t)(param_4))));
        if (((uVar2 & 0x8000) == 0))
        {
            uVar4 = ((uint32_t)(0));
            if (((uVar2 & 0x2000) != 0))
            {
                if ((param_3 < (iVar1 + 1)))
                {
                    uVar4 = ((uint32_t)(1));
                    if (((uVar3 & 0x2000) == 0))
                    {
                        uVar4 = ((uint32_t)(0));
                        param_2 = param_3;
                    }
                }
                else
                {
                    uVar4 = ((uint32_t)(1));
                    param_2 = (iVar1 + 1);
                }
                wr32(param_1, (uint32_t)(param_2));
            }
        }
        else
        {
            iVar1 = (iVar1 + (-(1)));
            if ((iVar1 < param_2))
            {
                uVar4 = ((uint32_t)(1));
                iVar1 = param_3;
                if (((uVar3 & 0x8000) == 0))
                {
                    uVar4 = ((uint32_t)(0));
                    iVar1 = param_2;
                }
            }
            else
            {
                uVar4 = ((uint32_t)(1));
            }
            wr32(param_1, (uint32_t)(iVar1));
        }
    }
    return uVar4;
}
}

void Auto_00027CD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74650u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74678u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x27CFCu, &func_003C6600);
    return;
}
}

void Auto_00027D10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74650u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74678u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x27D38u, &func_003C6600);
    return;
}
}

double Auto_00027D80(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(rdf(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D74650u))))) + (((param_1 * 0x16) + param_2) * 4)) + 0x88))))));
}
}


void Auto_00027FF8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x28034u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    piVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1df6))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1dec))) * 4u)))))));
    if ((((int32_t)rd32(piVar2)) == 0))
    {
        puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1de9))) * 4u)));
        wr32(piVar2, (uint32_t)(((int32_t)(param_1))));
        puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1dea))) * 4u)));
        wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(1))));
        wr8(((uint32_t)((((int32_t)(param_1)) + 0x19))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(puVar3))));
        wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(3) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(puVar3))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(3) * 4u))))));
        acall<uint64_t>(c_, 0x280F4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xb0));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x41) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x28130u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x48));
        acall<uint64_t>(c_, 0x28148u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x56) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x240));
        return;
    }
    acall<uint64_t>(c_, 0x28058u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1deb))) * 4u)))));
    return;
}
}

void Auto_00028260()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00028188, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_00028270(uint32_t param_1, int32_t param_2, int32_t param_3, uint16_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint8_t bVar3 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((param_2 == param_3))
    {
        bVar3 = 0;
        if ((param_3 != iVar1))
        {
            wr32(param_1, (uint32_t)(param_2));
            return 0;
        }
    }
    else
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x282B8u, &func_003F600C, (uint64_t)(uint16_t)(param_4))));
        acall<uint32_t>(c_, 0x282C8u, &func_003F6144, (uint64_t)(uint16_t)(param_4));
        if (((uVar2 & 0x1000) == 0))
        {
            bVar3 = 0;
            if (((uVar2 & 0x4000) != 0))
            {
                bVar3 = ((uint8_t)(((iVar1 + 1) <= param_3)));
                if (bVar3)
                {
                    param_3 = (iVar1 + 1);
                }
                wr32(param_1, (uint32_t)(param_3));
            }
        }
        else
        {
            if (((iVar1 + (-(1))) < param_2))
            {
                bVar3 = 0;
                wr32(param_1, (uint32_t)(param_2));
            }
            else
            {
                bVar3 = 1;
                wr32(param_1, (uint32_t)((iVar1 + (-(1)))));
            }
        }
    }
    return bVar3;
}
}

uint32_t Auto_00028C34(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((param_2 == param_3))
    {
        uVar4 = ((uint32_t)(0));
        if ((param_2 != iVar1))
        {
            wr32(param_1, (uint32_t)(param_2));
            return ((uint32_t)(0));
        }
    }
    else
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x28C84u, &func_003F600C, (int64_t)(int32_t)(1))));
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x28C94u, &func_003F6144, (int64_t)(int32_t)(1))));
        if (((uVar2 & 0x1000) == 0))
        {
            uVar4 = ((uint32_t)(0));
            if (((uVar2 & 0x4000) != 0))
            {
                if ((param_3 < (iVar1 + 1)))
                {
                    uVar4 = ((uint32_t)(1));
                    if (((uVar3 & 0x4000) == 0))
                    {
                        uVar4 = ((uint32_t)(0));
                        param_2 = param_3;
                    }
                }
                else
                {
                    uVar4 = ((uint32_t)(1));
                    param_2 = (iVar1 + 1);
                }
                wr32(param_1, (uint32_t)(param_2));
            }
        }
        else
        {
            iVar1 = (iVar1 + (-(1)));
            if ((iVar1 < param_2))
            {
                uVar4 = ((uint32_t)(1));
                iVar1 = param_3;
                if (((uVar3 & 0x1000) == 0))
                {
                    uVar4 = ((uint32_t)(0));
                    iVar1 = param_2;
                }
            }
            else
            {
                uVar4 = ((uint32_t)(1));
            }
            wr32(param_1, (uint32_t)(iVar1));
        }
    }
    return uVar4;
}
}

uint32_t Auto_00028DA0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((param_2 == param_3))
    {
        uVar4 = ((uint32_t)(0));
        if ((param_2 != iVar1))
        {
            wr32(param_1, (uint32_t)(param_2));
            return ((uint32_t)(0));
        }
    }
    else
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x28DF0u, &func_003F600C, (int64_t)(int32_t)(1))));
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x28E00u, &func_003F6144, (int64_t)(int32_t)(1))));
        if (((uVar2 & 0x8000) == 0))
        {
            uVar4 = ((uint32_t)(0));
            if (((uVar2 & 0x2000) != 0))
            {
                if ((param_3 < (iVar1 + 1)))
                {
                    uVar4 = ((uint32_t)(1));
                    if (((uVar3 & 0x2000) == 0))
                    {
                        uVar4 = ((uint32_t)(0));
                        param_2 = param_3;
                    }
                }
                else
                {
                    uVar4 = ((uint32_t)(1));
                    param_2 = (iVar1 + 1);
                }
                wr32(param_1, (uint32_t)(param_2));
            }
        }
        else
        {
            iVar1 = (iVar1 + (-(1)));
            if ((iVar1 < param_2))
            {
                uVar4 = ((uint32_t)(1));
                iVar1 = param_3;
                if (((uVar3 & 0x8000) == 0))
                {
                    uVar4 = ((uint32_t)(0));
                    iVar1 = param_2;
                }
            }
            else
            {
                uVar4 = ((uint32_t)(1));
            }
            wr32(param_1, (uint32_t)(iVar1));
        }
    }
    return uVar4;
}
}

uint32_t Auto_00028F0C(uint32_t param_1, int32_t param_2, int32_t param_3, uint16_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((param_2 == param_3))
    {
        uVar4 = ((uint32_t)(0));
        if ((param_2 != iVar1))
        {
            wr32(param_1, (uint32_t)(param_2));
            return ((uint32_t)(0));
        }
    }
    else
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x28F64u, &func_003F600C, (uint64_t)(uint16_t)(param_4))));
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x28F74u, &func_003F6144, (uint64_t)(uint16_t)(param_4))));
        if (((uVar2 & 0x1000) == 0))
        {
            uVar4 = ((uint32_t)(0));
            if (((uVar2 & 0x4000) != 0))
            {
                if ((param_3 < (iVar1 + 1)))
                {
                    uVar4 = ((uint32_t)(1));
                    if (((uVar3 & 0x4000) == 0))
                    {
                        uVar4 = ((uint32_t)(0));
                        param_2 = param_3;
                    }
                }
                else
                {
                    uVar4 = ((uint32_t)(1));
                    param_2 = (iVar1 + 1);
                }
                wr32(param_1, (uint32_t)(param_2));
            }
        }
        else
        {
            iVar1 = (iVar1 + (-(1)));
            if ((iVar1 < param_2))
            {
                uVar4 = ((uint32_t)(1));
                iVar1 = param_3;
                if (((uVar3 & 0x1000) == 0))
                {
                    uVar4 = ((uint32_t)(0));
                    iVar1 = param_2;
                }
            }
            else
            {
                uVar4 = ((uint32_t)(1));
            }
            wr32(param_1, (uint32_t)(iVar1));
        }
    }
    return uVar4;
}
}

void Auto_0002917C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(rdf(0x00D746C8u) > rdf(((uint32_t)((param_1 + 0x14)))))))
    {
        wr8(((uint32_t)((param_1 + 0x6f))), (uint8_t)(((uint8_t)(0))));
        return;
    }
    if ((((uint8_t)rd8(((uint32_t)((param_1 + 0x6f))))) < 5))
    {
        wr8(((uint32_t)((param_1 + 0x6f))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x6f))))) + 1)))));
        return;
    }
    return;
}
}

void Auto_00029288()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000291B0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000296C8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = acall<uint32_t>(c_, 0x296E0u, &func_0002966C);
    uVar1 = ((uint32_t)((((int32_t)((uVar2 ^ param_2))) >> 0x1f)));
    return (((((uVar1 ^ uVar2) ^ param_2) - uVar1) - 1) >> 0x1f);
}
}

uint32_t Auto_00029710(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))));
    if ((((int32_t)(uVar1)) < 0))
    {
        acall<uint32_t>(c_, 0x297A0u, &func_0038B214, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D746E8u)))))), (int64_t)(int32_t)(0));
        wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        return param_1;
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((((param_2 + (uVar1 * 0x40)) + ((uVar1 & 0xfffffff) * (-(0x10)))) + 0x7c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)(((param_2 + (uVar1 * 4)) + 0x30)))));
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 0x6d))))) != '\0'))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x70)))));
    }
    wr32(param_1, (uint32_t)(uVar3));
    return param_1;
}
}

int32_t Auto_00029AA0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    piVar5 = ((uint32_t)((param_1 + 0x70)));
    iVar3 = 0;
    iVar4 = (param_1 + 0x80);
    while (1)
    {
        iVar2 = ((int32_t)rd32(piVar5));
        piVar5 = ((uint32_t)((piVar5) + (uint32_t)((0xc) * 4u)));
        if (((iVar2 != 0) && (iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x29AF0u, &func_008D597C, (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0x1f)))), (iVar2 == 0))))
        {
            break;
        }
        bVar1 = ((uint8_t)((iVar3 == 0xf)));
        iVar3 = (iVar3 + 1);
        iVar4 = (iVar4 + 0x30);
        if (bVar1)
        {
            return (-(1));
        }
    }
    return iVar3;
}
}

void Auto_00029E4C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00029D74, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0002A4C0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((((param_1 + (param_2 * 0x40)) + ((param_2 & 0xfffffff) * (-(0x10)))) + 0x70)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_0002A31C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    return;
}
}

uint32_t Auto_0002AA80(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x78))))) != (-(1)))))
    {
        acall<uint64_t>(c_, 0x2AAC0u, &func_0002A4C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74748u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x78)))))));
        uVar1 = ((uint32_t)(1));
        wr8(((uint32_t)((param_1 + 0x80))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    }
    return uVar1;
}
}

uint8_t Auto_0002AC58(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_2 != 0))
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x80))))) != '\0'))
        {
            acall<uint32_t>(c_, 0x2AD10u, &func_0002AA80, (int64_t)(int32_t)(param_1));
        }
        acall<uint64_t>(c_, 0x2ACC0u, &func_008D5AEC, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_4));
        wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(param_4));
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x2ACDCu, &func_0002AAF4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3))));
    }
    return uVar1;
}
}

uint8_t Auto_0002AD14(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    if ((param_2 != 0))
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x80))))) != '\0'))
        {
            acall<uint32_t>(c_, 0x2ADD4u, &func_0002AA80, (int64_t)(int32_t)(param_1));
        }
        uVar1 = acall<uint64_t>(c_, 0x2AD70u, &func_008D5AFC, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_4));
        acall<uint64_t>(c_, 0x2AD88u, &func_008D5AEC, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(uVar1));
        wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((int32_t)(uVar1))));
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x2ADA4u, &func_0002AAF4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3))));
    }
    return uVar2;
}
}

void Auto_0002ADD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7475Cu)));
    acall<uint64_t>(c_, 0x2ADFCu, &func_00029088, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1db2))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1db1))) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0002B054()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0002AF7C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0002B064(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7475Cu)));
    acall<uint64_t>(c_, 0x2B088u, &func_00029088, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1db2))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x34) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1db1))) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}



uint64_t Auto_0002C3DC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2C3FCu, &func_008D58AC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc)))))), (int64_t)(int32_t)(0x46c));
    return ((uint64_t)(1));
}
}

void Auto_0002C6DC(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    float fVar2 = 0;
    uint32_t uVar3 = 0;
    uint16_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t pfVar6 = 0;
    uint32_t pfVar7 = 0;
    uint32_t pfVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t pfVar10 = 0;
    int32_t iVar11 = 0;
    int32_t iVar12 = 0;
    int32_t iVar13 = 0;
    uint32_t pfVar14 = 0;
    int32_t iVar15 = 0;
    int64_t lVar16 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x2C704u, &func_008D5BAC, (uint64_t)(uint32_t)((param_2 & 0xffff)))));
    if ((iVar5 != 0))
    {
        iVar9 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_64 + (-(0x76a8))))))) + 0xc)))));
        if ((iVar9 != 0))
        {
            iVar12 = 0;
            lVar16 = ((int64_t)(4));
            iVar15 = ((int32_t)((param_2 * 0x1ec)));
            wr8(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_64 + (-(0x76a8))))))) + 0x18))), (uint8_t)(((uint8_t)(1))));
            iVar11 = ((iVar9 + iVar15) + 0x80);
            pfVar7 = ((uint32_t)((iVar11 + 8)));
            pfVar14 = ((uint32_t)((iVar11 + 0x10)));
            pfVar6 = ((uint32_t)((iVar11 + 0x14)));
            pfVar8 = pfVar7;
            do
            {
                pfVar10 = ((uint32_t)((iVar12 + iVar5)));
                fVar2 = rdf(pfVar7);
                pfVar7 = ((uint32_t)((pfVar7) + (uint32_t)((0xd) * 4u)));
                iVar12 = (iVar12 + 0x34);
                wrf(pfVar10, (float)((fVar2 + fVar2)));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(2) * 4u)), (float)(rdf(pfVar14)));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(3) * 4u)), (float)(rdf(pfVar6)));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(4) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(4) * 4u)))));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(5) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(5) * 4u)))));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(6) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(6) * 4u)))));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(7) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(7) * 4u)))));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(8) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(8) * 4u)))));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(9) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(9) * 4u)))));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(10) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(10) * 4u)))));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(0xb) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(0xb) * 4u)))));
                wrf(((uint32_t)((pfVar10) + (uint32_t)(0xc) * 4u)), (float)(rdf(((uint32_t)((pfVar8) + (uint32_t)(0xc) * 4u)))));
                lVar16 = (lVar16 + (-(1)));
                pfVar14 = ((uint32_t)((pfVar14) + (uint32_t)((0xd) * 4u)));
                pfVar6 = ((uint32_t)((pfVar6) + (uint32_t)((0xd) * 4u)));
                pfVar8 = ((uint32_t)((pfVar8) + (uint32_t)((0xd) * 4u)));
            }
            while ((lVar16 != 0));
            iVar11 = ((iVar9 + iVar15) + 0x150);
            wr32(((uint32_t)((iVar5 + 0xd0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 8)))))));
            wr32(((uint32_t)((iVar5 + 0xd4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0xc)))))));
            wr32(((uint32_t)((iVar5 + 0xd8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0x10)))))));
            wr32(((uint32_t)((iVar5 + 0xdc))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x164)))))));
            iVar12 = ((iVar9 + iVar15) + 0x160);
            wr32(((uint32_t)((iVar5 + 0xe0))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x168)))))));
            wr32(((uint32_t)((iVar5 + 0xe4))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x16c)))))));
            iVar11 = ((iVar9 + iVar15) + 0x170);
            wr32(((uint32_t)((iVar5 + 0xe8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar12 + 0x10)))))));
            wr32(((uint32_t)((iVar5 + 0xec))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar12 + 0x14)))))));
            wr32(((uint32_t)((iVar5 + 0xf0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0x14)))))));
            wr32(((uint32_t)((iVar5 + 0xf4))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x188)))))));
            wr32(((uint32_t)((iVar5 + 0xf8))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x18c)))))));
            wr32(((uint32_t)((iVar5 + 0xfc))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 400)))))));
            wr32(((uint32_t)((iVar5 + 0x14c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 8)))))));
            wr32(((uint32_t)((iVar5 + 0x150))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0xc)))))));
            wr32(((uint32_t)((iVar5 + 0x154))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0x10)))))));
            wr32(((uint32_t)((iVar5 + 0x100))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x194)))))));
            wr32(((uint32_t)((iVar5 + 0x104))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x198)))))));
            wr32(((uint32_t)((iVar5 + 0x108))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x19c)))))));
            iVar11 = ((iVar9 + iVar15) + 0x1a0);
            wr32(((uint32_t)((iVar5 + 0x10c))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x1a0)))))));
            wr32(((uint32_t)((iVar5 + 0x110))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar9 + iVar15) + 0x1a4)))))));
            iVar13 = ((iVar9 + iVar15) + 0x1b0);
            wr32(((uint32_t)((iVar5 + 0x114))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 8)))))));
            iVar12 = ((iVar9 + iVar15) + 0x1c0);
            wr32(((uint32_t)((iVar5 + 0x118))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0xc)))))));
            wr32(((uint32_t)((iVar5 + 0x11c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0x10)))))));
            wr32(((uint32_t)((iVar5 + 0x120))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0x14)))))));
            wr32(((uint32_t)((iVar5 + 0x124))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar13 + 8)))))));
            iVar11 = ((iVar9 + iVar15) + 0x1d0);
            wr32(((uint32_t)((iVar5 + 0x128))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar13 + 0xc)))))));
            iVar9 = ((iVar9 + iVar15) + 0x260);
            wr32(((uint32_t)((iVar5 + 300))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar13 + 0x10)))))));
            wr32(((uint32_t)((iVar5 + 0x130))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar13 + 0x14)))))));
            wr32(((uint32_t)((iVar5 + 0x134))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar12 + 8)))))));
            wr32(((uint32_t)((iVar5 + 0x138))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar12 + 0xc)))))));
            wr32(((uint32_t)((iVar5 + 0x13c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar12 + 0x10)))))));
            wr32(((uint32_t)((iVar5 + 0x140))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar12 + 0x14)))))));
            wr32(((uint32_t)((iVar5 + 0x144))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 8)))))));
            wr32(((uint32_t)((iVar5 + 0x148))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar11 + 0xc)))))));
            uVar4 = ((uint16_t)rd16(((uint32_t)((iVar11 + 0x14)))));
            wr8(((uint32_t)((iVar5 + 0x166))), (uint8_t)(((uint8_t)rd8(((uint32_t)((iVar9 + 8)))))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((iVar11 + 0x10)))));
            wr8(((uint32_t)((iVar5 + 0x167))), (uint8_t)(((uint8_t)rd8(((uint32_t)((iVar9 + 9)))))));
            uVar1 = ((uint8_t)rd8(((uint32_t)((iVar9 + 10)))));
            wr32(((uint32_t)((iVar5 + 0x160))), (uint32_t)(uVar3));
            wr8(((uint32_t)((iVar5 + 0x168))), (uint8_t)(uVar1));
            uVar1 = ((uint8_t)rd8(((uint32_t)((iVar9 + 0xb)))));
            wr16(((uint32_t)((iVar5 + 0x164))), (uint16_t)(uVar4));
            wr8(((uint32_t)((iVar5 + 0x169))), (uint8_t)(uVar1));
        }
    }
    return;
}
}

uint32_t Auto_0002CD24(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74780u)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 4))))) == 0))
    {
        return ((uint32_t)(0));
    }
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2CD7Cu, &func_008D588C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 4)))))))));
    if ((iVar2 == 0))
    {
        return ((uint32_t)(0));
    }
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x2CD90u, &func_003060FC)));
    if ((cVar3 == '\0'))
    {
LAB_0002cdcc:;
        uVar4 = ((uint32_t)(1));
        wr8(((uint32_t)((iVar2 + 0xae))), (uint8_t)(((uint8_t)(1))));
    }
    else
    {
        if ((param_2 == 1))
        {
            uVar4 = ((uint32_t)(1));
            wr8(((uint32_t)((iVar2 + 0xae))), (uint8_t)(((uint8_t)(2))));
            goto LAB_0002cdd8;
        }
        if ((param_2 < 2))
        {
            if ((param_2 == 0))
            {
                goto LAB_0002cdcc;
            }
        }
        else
        {
            if ((param_2 == 2))
            {
                uVar4 = ((uint32_t)(1));
                wr8(((uint32_t)((iVar2 + 0xae))), (uint8_t)(((uint8_t)(3))));
                goto LAB_0002cdd8;
            }
            if ((param_2 == 3))
            {
                uVar4 = ((uint32_t)(1));
                wr8(((uint32_t)((iVar2 + 0xae))), (uint8_t)(((uint8_t)(4))));
                goto LAB_0002cdd8;
            }
        }
        uVar4 = ((uint32_t)(0));
    }
LAB_0002cdd8:;
    acall<uint64_t>(c_, 0x2CDE0u, &func_008D589C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    return uVar4;
}
}

uint8_t Auto_0002CE34()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2CE4Cu, &func_0002966C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D747D8u)))))))));
    bVar1 = 0;
    if ((iVar2 != 0))
    {
        bVar1 = ((uint8_t)((3 < ((uint8_t)rd8(((uint32_t)((iVar2 + 0x6f))))))));
    }
    return bVar1;
}
}

void Auto_0002D004()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t puVar8 = 0;
    int32_t iVar9 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D74780u)));
    iVar9 = ((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0xc)))));
    if ((iVar9 != 0))
    {
        uVar6 = ((uint64_t)(1));
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x968))))) == ((int32_t)rd32(((uint32_t)((iVar9 + 0x1ec)))))))
        {
            uVar4 = (((uint32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x964))))) ^ ((uint32_t)rd32(((uint32_t)((iVar9 + 0x1e8))))));
            uVar6 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            uVar6 = (((uVar6 - (uVar6 ^ uVar4)) & 0xffffffffu) >> 0x1f);
        }
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x96c))))) != ((int32_t)rd32(((uint32_t)((iVar9 + 0x1f0)))))))
        {
            uVar6 = ((uint64_t)(1));
        }
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x970))))) != ((int32_t)rd32(((uint32_t)((iVar9 + 500)))))))
        {
            uVar6 = ((uint64_t)(1));
        }
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x974))))) != ((int32_t)rd32(((uint32_t)((iVar9 + 0x3d4)))))))
        {
            uVar6 = ((uint64_t)(1));
        }
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x978))))) != ((int32_t)rd32(((uint32_t)((iVar9 + 0x3d8)))))))
        {
            uVar6 = ((uint64_t)(1));
        }
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x97c))))) != ((int32_t)rd32(((uint32_t)((iVar9 + 0x3dc)))))))
        {
            uVar6 = ((uint64_t)(1));
        }
        if (((((int32_t)rd32(((uint32_t)((rd32(0x00D74780u) + 0x980))))) == ((int32_t)rd32(((uint32_t)((iVar9 + 0x3e0)))))) && (uVar6 == 0)))
        {
            return;
        }
        iVar9 = 0;
        puVar8 = ((uint32_t)((rd32(0x00D74780u) + 0x964)));
        puVar7 = ((uint32_t)((rd32(0x00D74780u) + 0x200)));
        do
        {
            acall<uint64_t>(c_, 0x2D0ECu, &func_00313080, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar7))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
            acall<uint64_t>(c_, 0x2D100u, &func_00313080, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0x7b) * 4u))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1));
            iVar3 = (iVar9 * 4);
            iVar2 = ((int32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0xc)))));
            bVar1 = ((uint8_t)((iVar9 != 3)));
            iVar9 = (iVar9 + 1);
            wr32(puVar8, (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar2 + iVar3) + 0x1e8)))))));
            wr32(((uint32_t)((puVar8) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar2 + iVar3) + 0x3d4)))))));
            puVar8 = ((uint32_t)((puVar8) + (uint32_t)((1) * 4u)));
            puVar7 = ((uint32_t)((puVar7) + (uint32_t)((1) * 4u)));
        }
        while (bVar1);
    }
    return;
}
}

void Auto_0002D4B8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2D4D8u, &func_008D58AC, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x944));
    wr32(((uint32_t)((param_1 + 1000))), (uint32_t)(((uint32_t)(800))));
    wr32(((uint32_t)((param_1 + 0x1fc))), (uint32_t)(((uint32_t)(800))));
    wr32(((uint32_t)((param_1 + 0x3f4))), (uint32_t)(((uint32_t)(0xe10))));
    wr32(((uint32_t)((param_1 + 0x3ec))), (uint32_t)(((uint32_t)(0x4b0))));
    wr32(((uint32_t)((param_1 + 0x3f0))), (uint32_t)(((uint32_t)(2000))));
    wr32(((uint32_t)((param_1 + 0x200))), (uint32_t)(((uint32_t)(0x4b0))));
    wr32(((uint32_t)((param_1 + 0x204))), (uint32_t)(((uint32_t)(2000))));
    wr32(((uint32_t)((param_1 + 0x208))), (uint32_t)(((uint32_t)(0xe10))));
    return;
}
}

void Auto_0002D520(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t puVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2D558u, &func_008D58AC, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x944));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x76a4)))))));
    puVar5 = ((uint32_t)((param_1 + 0x25c)));
    uVar3 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x769c)))))));
    puVar6 = ((uint32_t)((param_1 + 0x23c)));
    uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x768c)))))));
    iVar8 = 0;
    puVar7 = ((uint32_t)((param_1 + 0x24c)));
    do
    {
        wr32(puVar6, (uint32_t)(uVar3));
        wr32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)), (uint32_t)(uVar4));
        bVar1 = ((uint8_t)((iVar8 != 1)));
        wr32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
        wr32(((uint32_t)((puVar6) + (uint32_t)((-(0x10))) * 4u)), (uint32_t)(((uint32_t)(800))));
        wr32(puVar5, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar6) + (uint32_t)((-(0xf))) * 4u)), (uint32_t)(((uint32_t)(0x4b0))));
        wr8(((uint32_t)((((int32_t)(puVar6)) + 0x3b))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar6) + (uint32_t)((-(0xe))) * 4u)), (uint32_t)(((uint32_t)(2000))));
        wr32(((uint32_t)((puVar7) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar6) + (uint32_t)((-(0xd))) * 4u)), (uint32_t)(((uint32_t)(0xe10))));
        wr8(((uint32_t)((((int32_t)(puVar6)) + 0x3a))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
        puVar6 = ((uint32_t)((puVar6) + (uint32_t)((0x7b) * 4u)));
        wr32(puVar7, (uint32_t)(uVar2));
        wr32(((uint32_t)((puVar7) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar7) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar5 = ((uint32_t)((puVar5) + (uint32_t)((0x7b) * 4u)));
        iVar8 = (iVar8 + 1);
        puVar7 = ((uint32_t)((puVar7) + (uint32_t)((0x7b) * 4u)));
    }
    while (bVar1);
    return;
}
}

void Auto_0002D64C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t puVar9 = 0;
    int32_t iVar10 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2D68Cu, &func_008D58AC, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x944));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x7688)))))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x7684)))))));
    puVar7 = ((uint32_t)((param_1 + 0x25c)));
    puVar8 = ((uint32_t)((param_1 + 0x23c)));
    iVar10 = 0;
    uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x76a4)))))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x769c)))))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x768c)))))));
    wr32(((uint32_t)((param_1 + 0x46c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x7694)))))))));
    wr32(((uint32_t)((param_1 + 0x464))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x468))), (uint32_t)(uVar3));
    puVar9 = ((uint32_t)((param_1 + 0x24c)));
    do
    {
        wr32(puVar8, (uint32_t)(uVar5));
        wr32(((uint32_t)((puVar8) + (uint32_t)(1) * 4u)), (uint32_t)(uVar6));
        bVar1 = ((uint8_t)((iVar10 != 1)));
        wr32(((uint32_t)((puVar8) + (uint32_t)(2) * 4u)), (uint32_t)(uVar5));
        wr32(((uint32_t)((puVar8) + (uint32_t)((-(0x10))) * 4u)), (uint32_t)(((uint32_t)(800))));
        wr32(puVar7, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar8) + (uint32_t)((-(0xf))) * 4u)), (uint32_t)(((uint32_t)(0x4b0))));
        wr8(((uint32_t)((((int32_t)(puVar8)) + 0x3b))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar8) + (uint32_t)((-(0xe))) * 4u)), (uint32_t)(((uint32_t)(2000))));
        wr32(((uint32_t)((puVar9) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar7) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar8) + (uint32_t)((-(0xd))) * 4u)), (uint32_t)(((uint32_t)(0xe10))));
        wr8(((uint32_t)((((int32_t)(puVar8)) + 0x3a))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar8) + (uint32_t)(3) * 4u)), (uint32_t)(uVar5));
        puVar8 = ((uint32_t)((puVar8) + (uint32_t)((0x7b) * 4u)));
        wr32(puVar9, (uint32_t)(uVar4));
        wr32(((uint32_t)((puVar9) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar9) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar7) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar7) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        puVar7 = ((uint32_t)((puVar7) + (uint32_t)((0x7b) * 4u)));
        iVar10 = (iVar10 + 1);
        puVar9 = ((uint32_t)((puVar9) + (uint32_t)((0x7b) * 4u)));
    }
    while (bVar1);
    return;
}
}

void Auto_0002D8E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x2D8F0u, &func_00025010);
    acall<uint64_t>(c_, 0x2D900u, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1d90))) * 4u)))));
    wr32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1daa))) * 4u)))) + (uint32_t)(0x984))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

double Auto_0002D9A0(uint64_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iStack_44 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2D9B4u, &func_008D5BAC, (uint64_t)(uint16_t)(param_2))));
    fVar1 = rdf(((uint32_t)((iStack_44 + (-(0x7680))))));
    if ((iVar2 != 0))
    {
        fVar1 = rdf(((uint32_t)((iVar2 + 0x148))));
    }
    return ((double)(fVar1));
}
}

void Auto_0002D9D8(double param_1, uint64_t param_2, uint64_t param_3, uint16_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x2D9F4u, &func_008D5BAC, (uint64_t)(uint16_t)(param_4))));
    if ((iVar1 != 0))
    {
        wrf(((uint32_t)((iVar1 + 0x148))), (float)(((float)(param_1))));
    }
    return;
}
}

double Auto_0002DA20(uint64_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iStack_44 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2DA34u, &func_008D5BAC, (uint64_t)(uint16_t)(param_2))));
    fVar1 = rdf(((uint32_t)((iStack_44 + (-(0x7680))))));
    if ((iVar2 != 0))
    {
        fVar1 = rdf(((uint32_t)((iVar2 + 0x144))));
    }
    return ((double)(fVar1));
}
}

void Auto_0002DA58(double param_1, uint64_t param_2, uint64_t param_3, uint16_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x2DA74u, &func_008D5BAC, (uint64_t)(uint16_t)(param_4))));
    if ((iVar1 != 0))
    {
        wrf(((uint32_t)((iVar1 + 0x144))), (float)(((float)(param_1))));
    }
    return;
}
}

void Auto_0002DA98(double param_1, double param_2, double param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2DACCu, &func_008D5BAC, (int64_t)(int32_t)(0))));
    if ((iVar2 != 0))
    {
        fVar1 = rdf(((uint32_t)((iStack_64 + (-(0x7680))))));
        if ((param_1 <= ((double)(fVar1))))
        {
            param_1 = ((double)(rdf(((uint32_t)((iStack_64 + (-(0x76a4))))))));
        }
        wrf(((uint32_t)((param_4 + 0x7c))), (float)(((float)(param_1))));
        wrf(((uint32_t)((param_4 + 0x70))), (float)(((float)(param_1))));
        if ((param_2 < ((double)(fVar1))))
        {
            wr32(((uint32_t)((param_4 + 0x74))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x148)))))));
        }
        else
        {
            wrf(((uint32_t)((param_4 + 0x74))), (float)(((float)(param_2))));
        }
        if (((param_3 < ((double)(rdf(((uint32_t)((iStack_64 + (-(0x7680))))))))) && (iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_64 + (-(0x76a8))))))) + 0xc))))), (iVar2 != 0))))
        {
            wr32(((uint32_t)((param_4 + 0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x1dc)))))));
            return;
        }
        wrf(((uint32_t)((param_4 + 0x78))), (float)(((float)(param_3))));
    }
    return;
}
}

void Auto_0002DB7C(double param_1, double param_2, double param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2DBB0u, &func_008D5BAC, (int64_t)(int32_t)(0))));
    if ((iVar2 != 0))
    {
        fVar1 = rdf(((uint32_t)((iStack_64 + (-(0x7680))))));
        if ((param_1 <= ((double)(fVar1))))
        {
            param_1 = ((double)(rdf(((uint32_t)((iStack_64 + (-(0x76a4))))))));
        }
        wrf(((uint32_t)((param_4 + 0x6c))), (float)(((float)(param_1))));
        wrf(((uint32_t)((param_4 + 0x60))), (float)(((float)(param_1))));
        if ((param_2 < ((double)(fVar1))))
        {
            wr32(((uint32_t)((param_4 + 100))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x144)))))));
        }
        else
        {
            wrf(((uint32_t)((param_4 + 100))), (float)(((float)(param_2))));
        }
        if (((param_3 < ((double)(rdf(((uint32_t)((iStack_64 + (-(0x7680))))))))) && (iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_64 + (-(0x76a8))))))) + 0xc))))), (iVar2 != 0))))
        {
            wr32(((uint32_t)((param_4 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x1d8)))))));
            return;
        }
        wrf(((uint32_t)((param_4 + 0x68))), (float)(((float)(param_3))));
    }
    return;
}
}

void Auto_0002DCE0(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2DD04u, &func_008D5BAC, (uint64_t)(uint32_t)((uVar3 & 0xffff)))));
        bVar1 = ((uint8_t)((uVar3 != 1)));
        uVar3 = (uVar3 + 1);
        if ((iVar2 != 0))
        {
            wrf(((uint32_t)((iVar2 + 0x15c))), (float)(((float)(param_1))));
        }
    }
    while (bVar1);
    return;
}
}

void Auto_0002DD38(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2DD5Cu, &func_008D5BAC, (uint64_t)(uint32_t)((uVar3 & 0xffff)))));
        bVar1 = ((uint8_t)((uVar3 != 1)));
        uVar3 = (uVar3 + 1);
        if ((iVar2 != 0))
        {
            wrf(((uint32_t)((iVar2 + 0x158))), (float)(((float)(param_1))));
        }
    }
    while (bVar1);
    return;
}
}

uint64_t Auto_0002DD90(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t uVar5 = 0;
    ppuVar4 = 0x00D7BE28u;
    uVar5 = ((uint32_t)(acall<uint8_t>(c_, 0x2DDA8u, &func_0002CE34)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1daa))) * 4u)));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1da9))) * 4u)));
    iVar3 = ((int32_t)(((uVar5 & 0xff) * 0x1ec)));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)(iVar3)))) + (uint32_t)(0xac)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)(iVar3)))) + (uint32_t)(0xb0)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)(iVar3)))) + (uint32_t)(0xb4)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return ((uint64_t)(1));
}
}

void Auto_0002E1CC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0002E0D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0002E1DC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74780u)));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    iVar2 = ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))));
    if ((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4))))) == 0))
    {
        acall<uint32_t>(c_, 0x2E214u, &func_00029710, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D747D8u)))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        iVar2 = ((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))));
    }
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2E228u, &func_008D588C, (int64_t)(int32_t)(iVar2))));
    wr8(((uint32_t)((iVar2 + 0xae))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x2E23Cu, &func_008D589C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    return;
}
}

void Auto_0002EA34()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((rd32(0x00D74780u) + 0xc))), (uint32_t)(((uint32_t)((rd32(0x00D74780u) + 0x18)))));
    acall<uint64_t>(c_, 0x0u, &func_0002E7E4);
    return;
}
}

uint64_t Auto_0002EA44(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((rd32(0x00D74780u) + 0xc))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x2EA5Cu, &func_0002E7E4);
    return ((uint64_t)(1));
}
}

void Auto_0002EE88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr64(((uint32_t)((param_1 + 0x20))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1 + 0x28))), (uint64_t)(((uint64_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_0002E7E4);
    return;
}
}

void Auto_0002F638(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2F668u, &func_0002F200);
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x80))))) != 0))
    {
        acall<uint64_t>(c_, 0x2F680u, &func_0032D920, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x80)))))), (int64_t)(int32_t)(0));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) != 0))
    {
        acall<uint64_t>(c_, 0x2F69Cu, &func_0032D920, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x84)))))), (int64_t)(int32_t)(0));
    }
    if ((param_2 == 0))
    {
        acall<uint32_t>(c_, 0x2F6F4u, &func_00029710, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1d94))) * 4u)))))));
        acall<uint64_t>(c_, 0x2F700u, &func_0002E254, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1daa))) * 4u)));
        wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x18)))));
        return;
    }
    acall<uint64_t>(c_, 0x2F6C4u, &func_0002D79C, (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1daa))) * 4u)))) + 0x14)), (int64_t)(int32_t)((param_2 + 0x20)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    acall<uint64_t>(c_, 0x0u, &func_0002E7E4, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_0002F808(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 == 0))
    {
        acall<uint64_t>(c_, 0x0u, &func_0002F730, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
        return;
    }
    acall<uint64_t>(c_, 0x2F838u, &func_0002F638, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_0002D004, (uint64_t)(uint32_t)(param_1));
    return;
}
}




void Auto_0002FD10(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 < 0x123))
    {
        if ((param_1 < 0x121))
        {
            if ((param_1 != 0x101))
            {
                goto LAB_0002fd54;
            }
            wr32(((uint32_t)((rd32(0x00D74830u) + 4))), (uint32_t)(((uint32_t)(6))));
        }
    }
    else
    {
        if ((param_1 == 0x503))
        {
            wr32(((uint32_t)((rd32(0x00D74830u) + 4))), (uint32_t)(((uint32_t)(5))));
            return;
        }
        if (((param_1 != 0x504) && (param_1 != 0x502)))
        {
LAB_0002fd54:;
            acall<uint64_t>(c_, 0x2FD5Cu, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D74834u)));
            return;
        }
    }
    return;
}
}

void Auto_0003020C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32((sp_ + 0x38u), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x30234u, &func_008D5C3C, (int64_t)(int32_t)((param_1 + 0x40e)), (uint64_t)(uint32_t)((sp_ + 0x38u)), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00030248(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32((sp_ + 0x38u), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x30270u, &func_008D5C3C, (int64_t)(int32_t)((param_1 + 0xc)), (uint64_t)(uint32_t)((sp_ + 0x38u)), (int64_t)(int32_t)(0xc00), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00030284(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74870u)));
    ppuVar2 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0x200))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x302B0u, &func_00030248, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    acall<uint64_t>(c_, 0x302BCu, &func_0003020C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1d6d))) * 4u)))));
    wr32(((uint32_t)((param_1 + 0x494))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x490))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000302DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D74868u)));
    acall<uint64_t>(c_, 0x0u, &func_00030284);
    return;
}
}

void Auto_000302EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D74868u)));
    acall<uint64_t>(c_, 0x0u, &func_00030284);
    return;
}
}

int32_t Auto_000302FC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar1));
    acall<uint32_t>(c_, 0x3034Cu, &func_003C3634, (int64_t)(int32_t)((param_1 + 0x40e)), (int64_t)(int32_t)(0x82), (int64_t)(int32_t)((param_2 + 0x40e)), (int64_t)(int32_t)(0x80));
    acall<uint32_t>(c_, 0x30370u, &func_003C3634, (int64_t)(int32_t)((param_1 + 0xc)), (int64_t)(int32_t)(0x402), (int64_t)(int32_t)((param_2 + 0xc)), (int64_t)(int32_t)(0x400));
    wr32(((uint32_t)((param_1 + 0x490))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x490)))))));
    wr16(((uint32_t)((param_1 + 0x40c))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x48e))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1 + 0x494))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x494)))))));
    return param_1;
}
}

void Auto_0003055C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00030484, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




void Auto_00030A78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7489Cu)));
    acall<uint64_t>(c_, 0x30A94u, &func_0003166C);
    return;
}
}

void Auto_00030AA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7489Cu)));
    acall<uint64_t>(c_, 0x30AC4u, &func_0003166C);
    return;
}
}

void Auto_00030AD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x30AF0u, &func_00031620);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1d63))) * 4u)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe9))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00030B18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x30B30u, &func_00031620);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1d63))) * 4u)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe9))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00030B68(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D748A0u)));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x30B8Cu, &func_00030B58, (double)(dVar1));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_00030C8C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x30CB0u, &func_00030BB4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((param_1 + 0xe8))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_00030EE4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    piVar2 = rd32(((uint32_t)((param_1 + 0x28))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(piVar2));
    if (((((int32_t)rd32(piVar2)) != (-(1))) && (((float)(((int64_t)(((int32_t)rd32(piVar2)))))) < rdf(((uint32_t)((param_1 + 0x3c)))))))
    {
        do
        {
            piVar2 = ((uint32_t)(acall<int32_t>(c_, 0x30F60u, &func_00030D80, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(piVar2))));
            iVar1 = ((int32_t)rd32(piVar2));
            wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(piVar2));
            if ((iVar1 == (-(1))))
            {
                return;
            }
        }
        while ((((float)(((int64_t)(iVar1)))) < rdf(((uint32_t)((param_1 + 0x3c))))));
    }
    return;
}
}

void Auto_000311DC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 100)))));
    if ((uVar1 < 0x1f))
    {
        wr32(((uint32_t)(((param_1 + (uVar1 * 4)) + 0x68))), (uint32_t)(param_2));
        wr32(((uint32_t)((param_1 + 100))), (uint32_t)((uVar1 + 1)));
        return;
    }
    acall<uint64_t>(c_, 0x31228u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D748ACu)));
    acall<uint64_t>(c_, 0x31238u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1d5e))) * 4u)))), (int64_t)(int32_t)(0x20));
    return;
}
}

void Auto_00031610(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D748C0u)));
    acall<uint64_t>(c_, 0x0u, &func_0003154C);
    return;
}
}

void Auto_00031620(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D748C0u)));
    acall<uint64_t>(c_, 0x0u, &func_0003154C);
    return;
}
}

void Auto_00031630(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D748C0u)));
    acall<uint64_t>(c_, 0x3164Cu, &func_00390CC0);
    return;
}
}

void Auto_000317E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D748D0u)));
    wr32(param_1, (uint32_t)(rd32(0x00D748CCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00031778, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00031810(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 == 0))
    {
        acall<uint64_t>(c_, 0x31838u, &func_008D5C5C, (uint64_t)(uint64_t)(((uint64_t)rd64(((uint32_t)((param_1 + 0x60)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
        return;
    }
    acall<uint64_t>(c_, 0x31860u, &func_008D5C6C, (uint64_t)(uint64_t)(((uint64_t)rd64(((uint32_t)((param_1 + 0x60)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_00031874(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x70))))) != '\0')));
    if (bVar1)
    {
        acall<uint64_t>(c_, 0x318ACu, &func_008D5C6C, (uint64_t)(uint64_t)(((uint64_t)rd64(((uint32_t)((param_1 + 0x60)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    }
    wr8(((uint32_t)((param_1 + 0x80))), (uint8_t)(((uint8_t)(1))));
    return bVar1;
}
}

void Auto_000318D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = acall<uint64_t>(c_, 0x318ECu, &func_008D5C7C);
    wr64(((uint32_t)((param_1 + 0x68))), (uint64_t)(uVar1));
    return;
}
}

void Auto_00031908(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x31920u, &func_00031778);
    acall<uint64_t>(c_, 0x0u, &func_000318D4, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00031AC4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000319EC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00031AD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D748D0u)));
    wr32(param_1, (uint32_t)(rd32(0x00D748CCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00031778, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_00031E9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_54 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D748D0u)));
    acall<uint64_t>(c_, 0x31EC0u, &func_008D5CCC, (uint64_t)(uint64_t)(((uint64_t)rd64(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x755c)))))))));
    return;
}
}

void Auto_00031F9C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x31FBCu, &func_000AB618, (uint64_t)(uint32_t)((param_1 + 0x50)));
    wr8(((uint32_t)((param_1 + 0x60))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint64_t Auto_00031FE0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x31FF0u, &func_00031F9C);
    return ((uint64_t)(1));
}
}

void Auto_00032004(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7490Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D74908u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00031EF0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00032034(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7490Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D74908u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00031EF0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0003213C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00032064, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000328A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int8_t cVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74948u)));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x328CCu, &func_00098434, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74948u)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))))));
    if ((cVar2 != '\0'))
    {
        acall<uint32_t>(c_, 0x328ECu, &func_0009924C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    }
    return;
}
}

uint64_t Auto_00032908()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x32918u, &func_000328A0);
    return ((uint64_t)(1));
}
}

void Auto_00032B78()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00032AA0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00032E34(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_00032E1C);
    return;
}
}

void Auto_00032F64()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x32F74u, &func_00025010);
    acall<uint32_t>(c_, 0x32F90u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1d27))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1d26))) * 4u)))));
    return;
}
}

void Auto_00032FA4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74994u)));
    uVar2 = acall<uint32_t>(c_, 0x32FD0u, &func_00053E3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74994u)))))));
    if ((2 < uVar2))
    {
        uVar5 = ((uint32_t)(2));
        do
        {
            uVar3 = acall<uint32_t>(c_, 0x32FF8u, &func_00053C8C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)((uVar5 + 1)));
            acall<int32_t>(c_, 0x33008u, &func_00051120, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(4)))), (uint64_t)(uint32_t)(uVar3));
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x33018u, &func_00053DAC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar5))));
            uVar5 = ((uVar5 + 1) + iVar4);
        }
        while ((uVar5 < uVar2));
    }
    return;
}
}

int32_t Auto_0003304C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74994u)));
    iVar4 = 0;
    uVar2 = acall<uint32_t>(c_, 0x33078u, &func_00053E3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74994u)))))));
    if ((2 < uVar2))
    {
        uVar5 = ((uint32_t)(2));
        do
        {
            iVar4 = (iVar4 + 1);
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3309Cu, &func_00053DAC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar5))));
            uVar5 = ((iVar3 + uVar5) + 1);
        }
        while ((uVar5 < uVar2));
    }
    return iVar4;
}
}

void Auto_00033658()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    uint64_t uVar8 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74994u)));
    uVar3 = acall<uint32_t>(c_, 0x33688u, &func_00053E3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74994u)))))));
    if ((2 < uVar3))
    {
        uVar7 = ((uint32_t)(2));
        do
        {
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x336B4u, &func_00053C8C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)((uVar7 + 1)))));
            uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x14)))));
            if (((uVar1 < 0x10) || ((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(8))))) & 1) == 0)))
            {
                if ((uVar1 != 0))
                {
                    uVar8 = ((uint64_t)(uVar1));
                    iVar6 = 0;
                    piVar5 = rd32(((uint32_t)((puVar2) + (uint32_t)(0xc))));
                    do
                    {
                        if ((((int32_t)rd32(piVar5)) == iVar4))
                        {
                            goto LAB_00033710;
                        }
                        iVar6 = (iVar6 + 1);
                        uVar8 = (uVar8 - 1);
                        piVar5 = ((uint32_t)((piVar5) + (uint32_t)((1) * 4u)));
                    }
                    while ((uVar8 != 0));
                }
                iVar6 = (-(1));
            }
            else
            {
                iVar6 = ((int32_t)(acall<uint64_t>(c_, 0x33784u, &func_0004879C, (uint64_t)(uint32_t)(rd32(((uint32_t)((puVar2) + (uint32_t)(0xc))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((uVar1 - 1)), (int64_t)(int32_t)(iVar4))));
            }
LAB_00033710:;
            acall<uint64_t>(c_, 0x33724u, &func_000512A0, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)(0x18)))), (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)((uVar7 + 2)));
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x33734u, &func_00053DAC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar7))));
            uVar7 = ((uVar7 + 1) + iVar4);
        }
        while ((uVar7 < uVar3));
    }
    return;
}
}

void Auto_00033C90()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x33CA0u, &func_00033B80);
    uVar2 = acall<uint32_t>(c_, 0x33CA4u, &func_00025010);
    acall<uint64_t>(c_, 0x33CB4u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1d27))) * 4u)))));
    return;
}
}

void Auto_00033CC8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D749B4u)));
    wr32(((uint32_t)(rd32(0x00D749B4u))), (uint32_t)(((uint32_t)(rd32(0x00D74988u)))));
    acall<uint64_t>(c_, 0x33CECu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00034054()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00033D00, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00034064()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00033D00, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00034074()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74A08u)));
    wr32(((uint32_t)(rd32(0x00D74A08u))), (uint32_t)(((uint32_t)(rd32(0x00D74988u)))));
    acall<uint64_t>(c_, 0x34098u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000340E4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74A10u)));
    wr32(((uint32_t)(rd32(0x00D74A10u))), (uint32_t)(((uint32_t)(rd32(0x00D74988u)))));
    acall<uint64_t>(c_, 0x34108u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint64_t Auto_00034B9C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x34BACu, &func_00025010);
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x34BBCu, &func_000256B8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1d27))) * 4u)))))));
    if ((iVar3 != 0))
    {
        acall<uint32_t>(c_, 0x34BD0u, &func_000343B0, (int64_t)(int32_t)(iVar3));
    }
    return ((uint64_t)(1));
}
}

void Auto_00036068(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74A80u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74A14u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00033310, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0003609C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74A80u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74A14u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00033310, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00038C14(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74994u)));
    iVar8 = 0;
    uVar7 = 0xffffffffu;
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x38C70u, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    while ((uVar3 != 0xffffffffu))
    {
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x38C94u, &func_00053D64, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar3))));
        if ((iVar4 == ((int32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xd0)))))))
        {
            iVar9 = ((int32_t)((uVar3 + 1)));
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x38D14u, &func_00053DAC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar3))));
            while ((uVar3 = (uVar3 + 1), (uVar3 < ((uint32_t)((iVar9 + iVar4))))))
            {
                iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x38D5Cu, &func_00053D64, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar3))));
                if ((iVar5 == ((int32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xec)))))))
                {
                    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x6c)))));
                    if ((uVar1 < 8))
                    {
                        uVar6 = acall<uint32_t>(c_, 0x38D88u, &func_00053C8C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar3));
                        wr32(((uint32_t)(((param_1 + (uVar1 * 8)) + 0x70))), (uint32_t)(uVar6));
                        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))) * 8)) + 0x74))), (uint32_t)(uVar7));
                        wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))) + 1)));
                    }
                }
                else
                {
                    if ((iVar5 == ((int32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xe8)))))))
                    {
                        uVar7 = acall<uint32_t>(c_, 0x38DC8u, &func_00053C8C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar3));
                    }
                }
            }
        }
        iVar8 = (iVar8 + 1);
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x38CB4u, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar8))));
    }
    acall<uint64_t>(c_, 0x0u, &func_00038734, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00039EF0(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74994u)));
    iVar5 = 0;
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x39F34u, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar5))));
        while (1)
        {
            if ((iVar2 == (-(1))))
            {
                return;
            }
            iVar5 = (iVar5 + 1);
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x39F58u, &func_00053D64, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(iVar2))));
            if ((iVar3 != ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xd0)))))))
            {
                break;
            }
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x39F74u, &func_00053DAC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(iVar2))));
            uVar4 = ((uint32_t)(((iVar2 + 1) + iVar3)));
            if ((uVar4 <= (iVar2 + 1)))
            {
                break;
            }
            acall<uint64_t>(c_, 0x39F98u, &func_0003988C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((iVar2 + 1)), (uint64_t)(uint32_t)(uVar4));
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x39FA8u, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar5))));
        }
    }
    while (1);
}
}

void Auto_0003B04C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74AB8u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74AB4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_0003AFD8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0003B20C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0003B080, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0003B21C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74AB8u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74AB4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_0003AFD8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0003B5A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74AF8u)));
    wr32(((uint32_t)(rd32(0x00D74AF8u))), (uint32_t)(((uint32_t)(rd32(0x00D74AB0u)))));
    acall<uint64_t>(c_, 0x3B5C4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0003B5D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74AFCu)));
    wr32(((uint32_t)(rd32(0x00D74AFCu))), (uint32_t)(((uint32_t)(rd32(0x00D74AB0u)))));
    acall<uint64_t>(c_, 0x3B5FCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0003B610()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74B00u)));
    wr32(((uint32_t)(rd32(0x00D74B00u))), (uint32_t)(((uint32_t)(rd32(0x00D74AB0u)))));
    acall<uint64_t>(c_, 0x3B634u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0003BB00(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    int32_t iVar9 = 0;
    int32_t iVar10 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D74AC0u)));
    iVar9 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D74AC0u) + 0xb0)))));
    uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3BB5Cu, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    uVar8 = 0xffffffffu;
    while ((uVar4 != 0xffffffffu))
    {
        iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x3BB80u, &func_00053D64, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar4))));
        if ((iVar5 == iVar1))
        {
            iVar10 = ((int32_t)((uVar4 + 1)));
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x3BBFCu, &func_00053DAC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar4))));
            while ((uVar4 = (uVar4 + 1), (uVar4 < ((uint32_t)((iVar10 + iVar5))))))
            {
                iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x3BC44u, &func_00053D64, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar4))));
                if ((iVar6 == ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0xc0)))))))
                {
                    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))));
                    if ((uVar2 < 4))
                    {
                        uVar7 = acall<uint32_t>(c_, 0x3BC70u, &func_00053C8C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar4));
                        wr32(((uint32_t)(((param_1 + (uVar2 * 8)) + 0x6c))), (uint32_t)(uVar7));
                        wr32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x68))))) * 8)) + 0x70))), (uint32_t)(uVar8));
                        wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x68))))) + 1)));
                    }
                }
                else
                {
                    if ((iVar6 == ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0xbc)))))))
                    {
                        uVar8 = acall<uint32_t>(c_, 0x3BCB4u, &func_00053C8C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar4));
                    }
                }
            }
        }
        iVar9 = (iVar9 + 1);
        uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3BB9Cu, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar9))));
    }
    acall<uint64_t>(c_, 0x0u, &func_0003B648, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_0003F93C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D74AC0u) + 0xb0)))));
    iVar5 = 0;
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3F984u, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar5))));
        while (1)
        {
            if ((iVar2 == (-(1))))
            {
                return;
            }
            iVar5 = (iVar5 + 1);
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3F9A8u, &func_00053D64, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(iVar2))));
            if ((iVar3 != iVar1))
            {
                break;
            }
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3F9C0u, &func_00053DAC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(iVar2))));
            uVar4 = ((uint32_t)(((iVar2 + 1) + iVar3)));
            if ((uVar4 <= (iVar2 + 1)))
            {
                break;
            }
            acall<uint64_t>(c_, 0x3F9E4u, &func_0003F22C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((iVar2 + 1)), (uint64_t)(uint32_t)(uVar4));
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3F9F4u, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar5))));
        }
    }
    while (1);
}
}

void Auto_0003FD14()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0003FD08, (double)(((double)(rdf(0x00D74B7Cu)))));
    return;
}
}

void Auto_0003FD90()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x3FDA0u, &func_00025010);
    acall<uint32_t>(c_, 0x3FDBCu, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ca9))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ca8))) * 4u)))));
    return;
}
}

void Auto_0003FDD0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74B8Cu)));
    uVar2 = acall<uint32_t>(c_, 0x3FDFCu, &func_00053E3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74B8Cu)))))));
    if ((2 < uVar2))
    {
        uVar5 = ((uint32_t)(2));
        do
        {
            uVar3 = acall<uint32_t>(c_, 0x3FE24u, &func_00053C8C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)((uVar5 + 1)));
            acall<int32_t>(c_, 0x3FE34u, &func_00051120, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(4)))), (uint64_t)(uint32_t)(uVar3));
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3FE44u, &func_00053DAC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar5))));
            uVar5 = ((uVar5 + 1) + iVar4);
        }
        while ((uVar5 < uVar2));
    }
    return;
}
}

int32_t Auto_0003FE78()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74B8Cu)));
    iVar4 = 0;
    uVar2 = acall<uint32_t>(c_, 0x3FEA4u, &func_00053E3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74B8Cu)))))));
    if ((2 < uVar2))
    {
        uVar5 = ((uint32_t)(2));
        do
        {
            iVar4 = (iVar4 + 1);
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3FEC8u, &func_00053DAC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar5))));
            uVar5 = ((iVar3 + uVar5) + 1);
        }
        while ((uVar5 < uVar2));
    }
    return iVar4;
}
}

uint32_t Auto_0003FF00(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74B90u)));
    puVar1 = ((uint32_t)(rd32(0x00D74B8Cu)));
    uVar5 = ((uint32_t)(0));
    do
    {
        iVar4 = ((int32_t)(((uVar5 * 0x10) + ((uVar5 & 0x3fffffff) * (-(4))))));
        uVar5 = (uVar5 + 1);
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x3FF5Cu, &func_00050D38, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)(iVar4)))) + (uint32_t)(4)))))));
        if ((cVar3 != '\0'))
        {
            return ((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)(iVar4)))) + (uint32_t)(0x18)))));
        }
    }
    while ((uVar5 != 0xad));
    return 0xffffffffu;
}
}

uint32_t Auto_0003FFD0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74B90u)));
    puVar1 = ((uint32_t)(rd32(0x00D74B8Cu)));
    uVar5 = ((uint32_t)(0));
    do
    {
        iVar4 = ((int32_t)(((uVar5 * 0x10) + ((uVar5 & 0x3fffffff) * (-(4))))));
        uVar5 = (uVar5 + 1);
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x4002Cu, &func_00050D38, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)(iVar4)))) + (uint32_t)(4)))))));
        if ((cVar3 != '\0'))
        {
            return ((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)(iVar4)))) + (uint32_t)(0x20)))));
        }
    }
    while ((uVar5 != 0xad));
    return 0xffffffffu;
}
}

void Auto_00040678()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    uint64_t uVar8 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D74B8Cu)));
    uVar3 = acall<uint32_t>(c_, 0x406A8u, &func_00053E3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D74B8Cu)))))));
    if ((2 < uVar3))
    {
        uVar7 = ((uint32_t)(2));
        do
        {
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x406D4u, &func_00053C8C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)((uVar7 + 1)))));
            uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x14)))));
            if (((uVar1 < 0x10) || ((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(8))))) & 1) == 0)))
            {
                if ((uVar1 != 0))
                {
                    uVar8 = ((uint64_t)(uVar1));
                    iVar6 = 0;
                    piVar5 = rd32(((uint32_t)((puVar2) + (uint32_t)(0xc))));
                    do
                    {
                        if ((((int32_t)rd32(piVar5)) == iVar4))
                        {
                            goto LAB_00040730;
                        }
                        iVar6 = (iVar6 + 1);
                        uVar8 = (uVar8 - 1);
                        piVar5 = ((uint32_t)((piVar5) + (uint32_t)((1) * 4u)));
                    }
                    while ((uVar8 != 0));
                }
                iVar6 = (-(1));
            }
            else
            {
                iVar6 = ((int32_t)(acall<uint64_t>(c_, 0x407A4u, &func_0004879C, (uint64_t)(uint32_t)(rd32(((uint32_t)((puVar2) + (uint32_t)(0xc))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((uVar1 - 1)), (int64_t)(int32_t)(iVar4))));
            }
LAB_00040730:;
            acall<uint64_t>(c_, 0x40744u, &func_000512A0, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)(0x834)))), (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)((uVar7 + 2)));
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x40754u, &func_00053DAC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar7))));
            uVar7 = ((uVar7 + 1) + iVar4);
        }
        while ((uVar7 < uVar3));
    }
    return;
}
}

void Auto_000409E4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x409F4u, &func_000408D4);
    uVar2 = acall<uint32_t>(c_, 0x409F8u, &func_00025010);
    acall<uint64_t>(c_, 0x40A08u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ca9))) * 4u)))));
    return;
}
}

void Auto_00041620()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74BACu)));
    wr32(((uint32_t)(rd32(0x00D74BACu))), (uint32_t)(((uint32_t)(rd32(0x00D74B80u)))));
    acall<uint64_t>(c_, 0x41644u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00041658()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74BB0u)));
    wr32(((uint32_t)(rd32(0x00D74BB0u))), (uint32_t)(((uint32_t)(rd32(0x00D74B80u)))));
    acall<uint64_t>(c_, 0x4167Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00042C84()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00041690, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00042C94()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00041690, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00042CA4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74E98u)));
    wr32(((uint32_t)(rd32(0x00D74E98u))), (uint32_t)(((uint32_t)(rd32(0x00D74B80u)))));
    acall<uint64_t>(c_, 0x42CC8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00042CDC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74E9Cu)));
    wr32(((uint32_t)(rd32(0x00D74E9Cu))), (uint32_t)(((uint32_t)(rd32(0x00D74B80u)))));
    acall<uint64_t>(c_, 0x42D00u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint64_t Auto_00043500()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x43510u, &func_00025010);
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x43520u, &func_000256B8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ca9))) * 4u)))))));
    if ((iVar3 != 0))
    {
        acall<uint32_t>(c_, 0x43534u, &func_00042D14, (int64_t)(int32_t)(iVar3));
    }
    return ((uint64_t)(1));
}
}

void Auto_000460B4(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D74B8Cu) + 0x848)))));
    iVar5 = 0;
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x460FCu, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar5))));
        while (1)
        {
            if ((iVar2 == (-(1))))
            {
                return;
            }
            iVar5 = (iVar5 + 1);
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x46120u, &func_00053D64, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(iVar2))));
            if ((iVar3 != iVar1))
            {
                break;
            }
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x46138u, &func_00053DAC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(iVar2))));
            uVar4 = ((uint32_t)(((iVar2 + 1) + iVar3)));
            if ((uVar4 <= (iVar2 + 1)))
            {
                break;
            }
            acall<uint64_t>(c_, 0x4615Cu, &func_00045DB8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((iVar2 + 1)), (uint64_t)(uint32_t)(uVar4));
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x4616Cu, &func_00049684, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar5))));
        }
    }
    while (1);
}
}

void Auto_00046558()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00046480, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00046568(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t piVar2 = 0;
    if ((param_3 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
    {
        piVar2 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + (param_3 * 4))));
        if ((((int32_t)rd32(piVar2)) != param_2))
        {
            uVar1 = ((uint64_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) - param_3)));
            do
            {
                piVar2 = ((uint32_t)((piVar2) + (uint32_t)((1) * 4u)));
                param_3 = (param_3 + 1);
                uVar1 = (uVar1 - 1);
                if ((uVar1 == 0))
                {
                    goto LAB_000465c4;
                }
            }
            while ((((int32_t)rd32(piVar2)) != param_2));
        }
    }
    else
    {
LAB_000465c4:;
        param_3 = 0xffffffffu;
    }
    return param_3;
}
}

void Auto_0004671C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00046644, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_0004672C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t piVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 0xc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x10)))));
    piVar4 = rd32(((uint32_t)((iVar1 + 8))));
    if (((uVar2 < 0x10) || ((((uint32_t)rd32(((uint32_t)((iVar1 + 4))))) & 1) == 0)))
    {
        if ((1 < uVar2))
        {
            uVar3 = ((uint64_t)((uVar2 - 1)));
            do
            {
                piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
                if ((((int32_t)rd32(piVar4)) == param_1))
                {
                    return ((uint64_t)(0));
                }
                uVar3 = (uVar3 - 1);
            }
            while ((uVar3 != 0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x467C0u, &func_0004879C, (uint64_t)(uint32_t)(piVar4), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)((uVar2 - 1)), (int64_t)(int32_t)(param_1));
    }
    return ((uint64_t)(0));
}
}


uint32_t Auto_00048054(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((param_2 != 0))
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x48080u, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
        if ((uVar1 < 0x40))
        {
            acall<uint32_t>(c_, 0x480C0u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0x40), (uint64_t)(uint32_t)(param_2));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_000481BC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000480E4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0004845C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ZEXT48(rd32(0x00D74FA4u));
    acall<uint64_t>(c_, 0x48478u, &func_00048414, (uint64_t)(uint64_t)(uVar1));
    acall<uint64_t>(c_, 0x48480u, &func_00048414, (uint64_t)(uint64_t)((uVar1 + 0x40)));
    acall<uint64_t>(c_, 0x48488u, &func_00048414, (uint64_t)(uint64_t)((uVar1 + 0x80)));
    acall<uint64_t>(c_, 0x48490u, &func_00048414, (uint64_t)(uint64_t)((uVar1 + 0xc0)));
    acall<uint64_t>(c_, 0x48490u, &func_00048414, (uint64_t)(uint64_t)((uVar1 + 0x100)));
    return;
}
}

uint8_t Auto_000484A8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint8_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    puVar1 = ((uint32_t)(rd32(0x00D74FACu)));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    acall<uint32_t>(c_, 0x484D0u, &func_00053518, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    acall<uint32_t>(c_, 0x484E0u, &func_00053528, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1b9e))) * 4u)))));
    uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x484FCu, &func_00053634, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))))));
    return uVar3;
}
}

void Auto_00048518()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ZEXT48(rd32(0x00D74FA4u));
    acall<uint8_t>(c_, 0x48538u, &func_000484A8, (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(1000));
    acall<uint8_t>(c_, 0x48544u, &func_000484A8, (uint64_t)(uint64_t)((uVar1 + 0x40)), (int64_t)(int32_t)(0x1d4c));
    acall<uint8_t>(c_, 0x48550u, &func_000484A8, (uint64_t)(uint64_t)((uVar1 + 0x80)), (int64_t)(int32_t)(0x1d4c));
    acall<uint8_t>(c_, 0x4855Cu, &func_000484A8, (uint64_t)(uint64_t)((uVar1 + 0xc0)), (int64_t)(int32_t)(4000));
    acall<uint8_t>(c_, 0x4855Cu, &func_000484A8, (uint64_t)(uint64_t)((uVar1 + 0x100)), (int64_t)(int32_t)(1000));
    return;
}
}

void Auto_0004877C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00048578, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0004878C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00048578, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_0004879C(int32_t param_1, uint64_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)(((param_2 & 0xffffffffu) << 2))) + param_1))))) <= param_4) && (param_4 <= ((uint32_t)rd32(((uint32_t)((((int32_t)(((param_3 & 0xffffffffu) << 2))) + param_1))))))) && ((param_2 & 0xffffffffu) <= (param_3 & 0xffffffffu))))
    {
        uVar2 = (((param_2 + param_3) & 0xffffffffu) >> 1);
        do
        {
            while (1)
            {
                uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)((uVar2 << 2))) + param_1)))));
                if ((param_4 == uVar1))
                {
                    goto LAB_00048830;
                }
                if ((param_4 < uVar1))
                {
                    break;
                }
                param_2 = (uVar2 + 1);
                uVar2 = (((param_2 + param_3) & 0xffffffffu) >> 1);
                if (((param_3 & 0xffffffffu) < param_2))
                {
                    goto LAB_0004882c;
                }
            }
            param_3 = (uVar2 - 1);
            uVar2 = (((param_2 + param_3) & 0xffffffffu) >> 1);
        }
        while (((param_2 & 0xffffffffu) <= (param_3 & 0xffffffffu)));
    }
LAB_0004882c:;
    uVar2 = 0xffffffffffffffffull;
LAB_00048830:;
    return (uVar2 & 0xffffffffu);
}
}

uint64_t Auto_00048B1C(int32_t param_1, uint64_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((((uint32_t)rd32(((uint32_t)((((int32_t)(((param_2 & 0xffffffffu) << 3))) + param_1))))) <= param_4) && (param_4 <= ((uint32_t)rd32(((uint32_t)((((int32_t)(((param_3 & 0xffffffffu) << 3))) + param_1))))))) && ((param_2 & 0xffffffffu) <= (param_3 & 0xffffffffu))))
    {
        uVar2 = (((param_2 + param_3) & 0xffffffffu) >> 1);
        do
        {
            while (1)
            {
                uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)((uVar2 << 3))) + param_1)))));
                if ((param_4 == uVar1))
                {
                    goto LAB_00048bb0;
                }
                if ((param_4 < uVar1))
                {
                    break;
                }
                param_2 = (uVar2 + 1);
                uVar2 = (((param_2 + param_3) & 0xffffffffu) >> 1);
                if (((param_3 & 0xffffffffu) < param_2))
                {
                    goto LAB_00048bac;
                }
            }
            param_3 = (uVar2 - 1);
            uVar2 = (((param_2 + param_3) & 0xffffffffu) >> 1);
        }
        while (((param_2 & 0xffffffffu) <= (param_3 & 0xffffffffu)));
    }
LAB_00048bac:;
    uVar2 = 0xffffffffffffffffull;
LAB_00048bb0:;
    return (uVar2 & 0xffffffffu);
}
}

void Auto_0004902C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00048F54, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000490AC(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)((((double)(rdf(((uint32_t)((param_2 + 0x18)))))) + param_1)))));
    acall<double>(c_, 0x0u, &func_000490A4);
    return;
}
}

void Auto_000490F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74FF4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74FF0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_000490D0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00049370()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00049298, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00049380(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D74FF4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D74FF0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_000490D0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0004955C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75038u)));
    puVar1 = ((uint32_t)(rd32(0x00D75034u)));
    wr32(param_1, (uint32_t)(rd32(0x00D75030u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00049540, (uint64_t)(uint32_t)(param_1));
    return;
}
}


uint32_t Auto_00049B24(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0x49B58u, &func_00053E3C);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1b7b))) * 4u)));
    uVar5 = ((uint32_t)(0));
    do
    {
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x49B7Cu, &func_00053D64, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(uVar5))));
        if ((iVar4 == ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))
        {
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x49BDCu, &func_00053C8C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((uVar5 + 1)))));
            if ((iVar4 == param_2))
            {
                return uVar5;
            }
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x49BF4u, &func_00053DAC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(uVar5))));
            uVar5 = ((uVar5 + 1) + iVar4);
        }
        else
        {
            uVar5 = (uVar5 + 1);
        }
    }
    while ((uVar5 < uVar3));
    return 0xffffffffu;
}
}

void Auto_00049ED0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00049D2C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00049EE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75038u)));
    puVar1 = ((uint32_t)(rd32(0x00D75034u)));
    wr32(param_1, (uint32_t)(rd32(0x00D75030u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00049540, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_0004A3D8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = acall<uint32_t>(c_, 0x4A3F4u, &func_00047AE0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D75090u)), (int64_t)(int32_t)(0));
    uVar1 = ((uint32_t)((((int32_t)((~(uVar2)))) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ (~(uVar2)))) >> 0x1f);
}
}

void Auto_0004A584()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0004A4AC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0004A9C4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D750DCu)));
    wr32(((uint32_t)(rd32(0x00D750DCu))), (uint32_t)(((uint32_t)(rd32(0x00D75098u)))));
    acall<uint64_t>(c_, 0x4A9E8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0004A9FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D750E0u)));
    wr32(((uint32_t)(rd32(0x00D750E0u))), (uint32_t)(((uint32_t)(rd32(0x00D75098u)))));
    acall<uint64_t>(c_, 0x4AA20u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0004AA34()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D750E4u)));
    wr32(((uint32_t)(rd32(0x00D750E4u))), (uint32_t)(((uint32_t)(rd32(0x00D75098u)))));
    acall<uint64_t>(c_, 0x4AA58u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_0004EB5C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x4EB78u, &func_00049C00)));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x4EB90u, &func_0004A320, (uint64_t)(uint64_t)(param_1));
        acall<uint64_t>(c_, 0x4EB98u, &func_0004E780, (uint64_t)(uint64_t)(param_1));
    }
    return ((uint8_t)(cVar1));
}
}

void Auto_0004F904()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0004F82C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0004F914(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D75150u)));
    acall<uint64_t>(c_, 0x4F930u, &func_00390CC0);
    return;
}
}

void Auto_0004FA2C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0004F954, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000501A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D751B0u)));
    wr32(((uint32_t)(rd32(0x00D751B0u))), (uint32_t)(((uint32_t)(rd32(0x00D75174u)))));
    acall<uint64_t>(c_, 0x501C4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000501D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D751B4u)));
    wr32(((uint32_t)(rd32(0x00D751B4u))), (uint32_t)(((uint32_t)(rd32(0x00D75174u)))));
    acall<uint64_t>(c_, 0x501FCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00050210()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D751B8u)));
    wr32(((uint32_t)(rd32(0x00D751B8u))), (uint32_t)(((uint32_t)(rd32(0x00D75174u)))));
    acall<uint64_t>(c_, 0x50234u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00050C64(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x50C7Cu, &func_00050BD0);
    wr32(param_1, (uint32_t)(uVar1));
    return;
}
}

uint8_t Auto_00050D60()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x50D70u, &func_00050D38)));
    return ((uint8_t)((bVar1 ^ 1)));
}
}

void Auto_00050EAC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x50ED8u, &func_00048944, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + (-(1)))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) | 1)));
    return;
}
}

void Auto_000511B8(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((param_2 == ((uint32_t)(0x0))) || (((int32_t)rd32(param_2)) == 0)) || (param_3 == 0)))
    {
        return;
    }
    iVar1 = 0;
    acall<uint64_t>(c_, 0x51244u, &func_00050EFC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
    do
    {
        acall<uint64_t>(c_, 0x51254u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((int32_t)rd32(param_2))));
        acall<int32_t>(c_, 0x51264u, &func_00051120, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))));
        iVar1 = (iVar1 + 1);
        param_2 = ((uint32_t)((param_2) + (uint32_t)((1) * 4u)));
    }
    while ((param_3 != iVar1));
    return;
}
}

void Auto_000513B0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000512D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000513C0(uint32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((param_2 == ((uint32_t)(0x0))) || (((int32_t)rd32(param_2)) == 0)) || (param_3 == 0)))
    {
        return;
    }
    acall<uint64_t>(c_, 0x5143Cu, &func_00050D88, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    iVar1 = 0;
    acall<uint64_t>(c_, 0x51450u, &func_00050EFC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_3));
    do
    {
        acall<uint64_t>(c_, 0x51460u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((int32_t)rd32(param_2))));
        acall<int32_t>(c_, 0x51470u, &func_00051120, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))));
        iVar1 = (iVar1 + 1);
        param_2 = ((uint32_t)((param_2) + (uint32_t)((1) * 4u)));
    }
    while ((param_3 != iVar1));
    return;
}
}

uint64_t Auto_000515B4(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t piVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    if ((iVar1 != 0))
    {
        if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 1) != 0))
        {
            uVar2 = acall<uint64_t>(c_, 0x0u, &func_0005151C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + (-(1)))), (int64_t)(int32_t)(param_2));
            return uVar2;
        }
        if ((param_3 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))))
        {
            piVar3 = ((uint32_t)((iVar1 + (param_3 * 8))));
            uVar2 = ((uint64_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) - param_3)));
            if ((((int32_t)rd32(piVar3)) == param_2))
            {
                goto LAB_00051634;
            }
            while (1)
            {
                piVar3 = ((uint32_t)((piVar3) + (uint32_t)((2) * 4u)));
                param_3 = (param_3 + 1);
                uVar2 = (uVar2 - 1);
                if ((uVar2 == 0))
                {
                    break;
                }
                if ((((int32_t)rd32(piVar3)) == param_2))
                {
                    return ((uint64_t)(param_3));
                }
            }
        }
    }
    param_3 = 0xffffffffu;
LAB_00051634:;
    return ((uint64_t)(param_3));
}
}

void Auto_00051AA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x51AD4u, &func_000519EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + (-(1)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 1)));
    return;
}
}

void Auto_00051FB0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00051ED8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(000256B8, Auto_000256B8, DECOMP_CALLS)
DECOMP_EXPORT(000256EC, Auto_000256EC, DECOMP_CALLS)
DECOMP_EXPORT(0002573C, Auto_0002573C, DECOMP_CALLS)
DECOMP_EXPORT(0002578C, Auto_0002578C, DECOMP_CALLS)
DECOMP_EXPORT(000257DC, Auto_000257DC, DECOMP_CALLS)
DECOMP_EXPORT(00026B48, Auto_00026B48, DECOMP_CALLS)
DECOMP_EXPORT(00026C4C, Auto_00026C4C, DECOMP_CALLS)
DECOMP_EXPORT(00026C88, Auto_00026C88, DECOMP_CALLS)
DECOMP_EXPORT(00026D50, Auto_00026D50, DECOMP_CALLS)
DECOMP_EXPORT(00026DE8, Auto_00026DE8, DECOMP_CALLS)
DECOMP_EXPORT(00026FE4, Auto_00026FE4, DECOMP_CALLS)
DECOMP_EXPORT(00027814, Auto_00027814, DECOMP_CALLS)
DECOMP_EXPORT(0002785C, Auto_0002785C, DECOMP_CALLS)
DECOMP_EXPORT(00027990, Auto_00027990, DECOMP_CALLS)
DECOMP_EXPORT(00027CD4, Auto_00027CD4, DECOMP_CALLS)
DECOMP_EXPORT(00027D10, Auto_00027D10, DECOMP_CALLS)
DECOMP_EXPORT(00027D80, Auto_00027D80, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00027FF8, Auto_00027FF8, DECOMP_CALLS)
DECOMP_EXPORT(00028260, Auto_00028260, DECOMP_CALLS)
DECOMP_EXPORT(00028270, Auto_00028270, DECOMP_CALLS)
DECOMP_EXPORT(00028C34, Auto_00028C34, DECOMP_CALLS)
DECOMP_EXPORT(00028DA0, Auto_00028DA0, DECOMP_CALLS)
DECOMP_EXPORT(00028F0C, Auto_00028F0C, DECOMP_CALLS)
DECOMP_EXPORT(0002917C, Auto_0002917C, DECOMP_CALLS)
DECOMP_EXPORT(00029288, Auto_00029288, DECOMP_CALLS)
DECOMP_EXPORT(000296C8, Auto_000296C8, DECOMP_CALLS)
DECOMP_EXPORT(00029710, Auto_00029710, DECOMP_CALLS)
DECOMP_EXPORT(00029AA0, Auto_00029AA0, DECOMP_CALLS)
DECOMP_EXPORT(00029E4C, Auto_00029E4C, DECOMP_CALLS)
DECOMP_EXPORT(0002A4C0, Auto_0002A4C0, DECOMP_CALLS)
DECOMP_EXPORT(0002AA80, Auto_0002AA80, DECOMP_CALLS)
DECOMP_EXPORT(0002AC58, Auto_0002AC58, DECOMP_CALLS)
DECOMP_EXPORT(0002AD14, Auto_0002AD14, DECOMP_CALLS)
DECOMP_EXPORT(0002ADD8, Auto_0002ADD8, DECOMP_CALLS)
DECOMP_EXPORT(0002B054, Auto_0002B054, DECOMP_CALLS)
DECOMP_EXPORT(0002B064, Auto_0002B064, DECOMP_CALLS)
DECOMP_EXPORT(0002C3DC, Auto_0002C3DC, DECOMP_CALLS)
DECOMP_EXPORT(0002CD24, Auto_0002CD24, DECOMP_CALLS)
DECOMP_EXPORT(0002CE34, Auto_0002CE34, DECOMP_CALLS)
DECOMP_EXPORT(0002D004, Auto_0002D004, DECOMP_CALLS)
DECOMP_EXPORT(0002D4B8, Auto_0002D4B8, DECOMP_CALLS)
DECOMP_EXPORT(0002D520, Auto_0002D520, DECOMP_CALLS)
DECOMP_EXPORT(0002D64C, Auto_0002D64C, DECOMP_CALLS)
DECOMP_EXPORT(0002D8E0, Auto_0002D8E0, DECOMP_CALLS)
DECOMP_EXPORT(0002D9A0, Auto_0002D9A0, DECOMP_CALLS)
DECOMP_EXPORT(0002D9D8, Auto_0002D9D8, DECOMP_CALLS)
DECOMP_EXPORT(0002DA20, Auto_0002DA20, DECOMP_CALLS)
DECOMP_EXPORT(0002DA58, Auto_0002DA58, DECOMP_CALLS)
DECOMP_EXPORT(0002DA98, Auto_0002DA98, DECOMP_CALLS)
DECOMP_EXPORT(0002DB7C, Auto_0002DB7C, DECOMP_CALLS)
DECOMP_EXPORT(0002DCE0, Auto_0002DCE0, DECOMP_CALLS)
DECOMP_EXPORT(0002DD38, Auto_0002DD38, DECOMP_CALLS)
DECOMP_EXPORT(0002DD90, Auto_0002DD90, DECOMP_CALLS)
DECOMP_EXPORT(0002E1CC, Auto_0002E1CC, DECOMP_CALLS)
DECOMP_EXPORT(0002E1DC, Auto_0002E1DC, DECOMP_CALLS)
DECOMP_EXPORT(0002EA34, Auto_0002EA34, DECOMP_CALLS)
DECOMP_EXPORT(0002EA44, Auto_0002EA44, DECOMP_CALLS)
DECOMP_EXPORT(0002EE88, Auto_0002EE88, DECOMP_CALLS)
DECOMP_EXPORT(0002F638, Auto_0002F638, DECOMP_CALLS)
DECOMP_EXPORT(0002F808, Auto_0002F808, DECOMP_CALLS)
DECOMP_EXPORT(0002FD10, Auto_0002FD10, DECOMP_CALLS)
DECOMP_EXPORT(0003020C, Auto_0003020C, DECOMP_CALLS)
DECOMP_EXPORT(00030248, Auto_00030248, DECOMP_CALLS)
DECOMP_EXPORT(00030284, Auto_00030284, DECOMP_CALLS)
DECOMP_EXPORT(000302DC, Auto_000302DC, DECOMP_CALLS)
DECOMP_EXPORT(000302EC, Auto_000302EC, DECOMP_CALLS)
DECOMP_EXPORT(000302FC, Auto_000302FC, DECOMP_CALLS)
DECOMP_EXPORT(0003055C, Auto_0003055C, DECOMP_CALLS)
DECOMP_EXPORT(00030A78, Auto_00030A78, DECOMP_CALLS)
DECOMP_EXPORT(00030AA8, Auto_00030AA8, DECOMP_CALLS)
DECOMP_EXPORT(00030AD8, Auto_00030AD8, DECOMP_CALLS)
DECOMP_EXPORT(00030B18, Auto_00030B18, DECOMP_CALLS)
DECOMP_EXPORT(00030B68, Auto_00030B68, DECOMP_CALLS)
DECOMP_EXPORT(00030C8C, Auto_00030C8C, DECOMP_CALLS)
DECOMP_EXPORT(00030EE4, Auto_00030EE4, DECOMP_CALLS)
DECOMP_EXPORT(000311DC, Auto_000311DC, DECOMP_CALLS)
DECOMP_EXPORT(00031610, Auto_00031610, DECOMP_CALLS)
DECOMP_EXPORT(00031620, Auto_00031620, DECOMP_CALLS)
DECOMP_EXPORT(00031630, Auto_00031630, DECOMP_CALLS)
DECOMP_EXPORT(000317E4, Auto_000317E4, DECOMP_CALLS)
DECOMP_EXPORT(00031810, Auto_00031810, DECOMP_CALLS)
DECOMP_EXPORT(00031874, Auto_00031874, DECOMP_CALLS)
DECOMP_EXPORT(000318D4, Auto_000318D4, DECOMP_CALLS)
DECOMP_EXPORT(00031908, Auto_00031908, DECOMP_CALLS)
DECOMP_EXPORT(00031AC4, Auto_00031AC4, DECOMP_CALLS)
DECOMP_EXPORT(00031AD4, Auto_00031AD4, DECOMP_CALLS)
DECOMP_EXPORT(00031E9C, Auto_00031E9C, DECOMP_CALLS)
DECOMP_EXPORT(00031F9C, Auto_00031F9C, DECOMP_CALLS)
DECOMP_EXPORT(00031FE0, Auto_00031FE0, DECOMP_CALLS)
DECOMP_EXPORT(00032004, Auto_00032004, DECOMP_CALLS)
DECOMP_EXPORT(00032034, Auto_00032034, DECOMP_CALLS)
DECOMP_EXPORT(0003213C, Auto_0003213C, DECOMP_CALLS)
DECOMP_EXPORT(000328A0, Auto_000328A0, DECOMP_CALLS)
DECOMP_EXPORT(00032908, Auto_00032908, DECOMP_CALLS)
DECOMP_EXPORT(00032B78, Auto_00032B78, DECOMP_CALLS)
DECOMP_EXPORT(00032E34, Auto_00032E34, DECOMP_CALLS)
DECOMP_EXPORT(00032F64, Auto_00032F64, DECOMP_CALLS)
DECOMP_EXPORT(00032FA4, Auto_00032FA4, DECOMP_CALLS)
DECOMP_EXPORT(0003304C, Auto_0003304C, DECOMP_CALLS)
DECOMP_EXPORT(00033658, Auto_00033658, DECOMP_CALLS)
DECOMP_EXPORT(00033C90, Auto_00033C90, DECOMP_CALLS)
DECOMP_EXPORT(00033CC8, Auto_00033CC8, DECOMP_CALLS)
DECOMP_EXPORT(00034054, Auto_00034054, DECOMP_CALLS)
DECOMP_EXPORT(00034064, Auto_00034064, DECOMP_CALLS)
DECOMP_EXPORT(00034074, Auto_00034074, DECOMP_CALLS)
DECOMP_EXPORT(000340E4, Auto_000340E4, DECOMP_CALLS)
DECOMP_EXPORT(00034B9C, Auto_00034B9C, DECOMP_CALLS)
DECOMP_EXPORT(00036068, Auto_00036068, DECOMP_CALLS)
DECOMP_EXPORT(0003609C, Auto_0003609C, DECOMP_CALLS)
DECOMP_EXPORT(00038C14, Auto_00038C14, DECOMP_CALLS)
DECOMP_EXPORT(00039EF0, Auto_00039EF0, DECOMP_CALLS)
DECOMP_EXPORT(0003B04C, Auto_0003B04C, DECOMP_CALLS)
DECOMP_EXPORT(0003B20C, Auto_0003B20C, DECOMP_CALLS)
DECOMP_EXPORT(0003B21C, Auto_0003B21C, DECOMP_CALLS)
DECOMP_EXPORT(0003B5A0, Auto_0003B5A0, DECOMP_CALLS)
DECOMP_EXPORT(0003B5D8, Auto_0003B5D8, DECOMP_CALLS)
DECOMP_EXPORT(0003B610, Auto_0003B610, DECOMP_CALLS)
DECOMP_EXPORT(0003BB00, Auto_0003BB00, DECOMP_CALLS)
DECOMP_EXPORT(0003F93C, Auto_0003F93C, DECOMP_CALLS)
DECOMP_EXPORT(0003FD14, Auto_0003FD14, DECOMP_CALLS)
DECOMP_EXPORT(0003FD90, Auto_0003FD90, DECOMP_CALLS)
DECOMP_EXPORT(0003FDD0, Auto_0003FDD0, DECOMP_CALLS)
DECOMP_EXPORT(0003FE78, Auto_0003FE78, DECOMP_CALLS)
DECOMP_EXPORT(0003FF00, Auto_0003FF00, DECOMP_CALLS)
DECOMP_EXPORT(0003FFD0, Auto_0003FFD0, DECOMP_CALLS)
DECOMP_EXPORT(00040678, Auto_00040678, DECOMP_CALLS)
DECOMP_EXPORT(000409E4, Auto_000409E4, DECOMP_CALLS)
DECOMP_EXPORT(00041620, Auto_00041620, DECOMP_CALLS)
DECOMP_EXPORT(00041658, Auto_00041658, DECOMP_CALLS)
DECOMP_EXPORT(00042C84, Auto_00042C84, DECOMP_CALLS)
DECOMP_EXPORT(00042C94, Auto_00042C94, DECOMP_CALLS)
DECOMP_EXPORT(00042CA4, Auto_00042CA4, DECOMP_CALLS)
DECOMP_EXPORT(00042CDC, Auto_00042CDC, DECOMP_CALLS)
DECOMP_EXPORT(00043500, Auto_00043500, DECOMP_CALLS)
DECOMP_EXPORT(000460B4, Auto_000460B4, DECOMP_CALLS)
DECOMP_EXPORT(00046558, Auto_00046558, DECOMP_CALLS)
DECOMP_EXPORT(00046568, Auto_00046568, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0004671C, Auto_0004671C, DECOMP_CALLS)
DECOMP_EXPORT(0004672C, Auto_0004672C, DECOMP_CALLS)
DECOMP_EXPORT(00048054, Auto_00048054, DECOMP_CALLS)
DECOMP_EXPORT(000481BC, Auto_000481BC, DECOMP_CALLS)
DECOMP_EXPORT(0004845C, Auto_0004845C, DECOMP_CALLS)
DECOMP_EXPORT(000484A8, Auto_000484A8, DECOMP_CALLS)
DECOMP_EXPORT(00048518, Auto_00048518, DECOMP_CALLS)
DECOMP_EXPORT(0004877C, Auto_0004877C, DECOMP_CALLS)
DECOMP_EXPORT(0004878C, Auto_0004878C, DECOMP_CALLS)
DECOMP_EXPORT(0004879C, Auto_0004879C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00048B1C, Auto_00048B1C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0004902C, Auto_0004902C, DECOMP_CALLS)
DECOMP_EXPORT(000490AC, Auto_000490AC, DECOMP_CALLS)
DECOMP_EXPORT(000490F4, Auto_000490F4, DECOMP_CALLS)
DECOMP_EXPORT(00049370, Auto_00049370, DECOMP_CALLS)
DECOMP_EXPORT(00049380, Auto_00049380, DECOMP_CALLS)
DECOMP_EXPORT(0004955C, Auto_0004955C, DECOMP_CALLS)
DECOMP_EXPORT(00049B24, Auto_00049B24, DECOMP_CALLS)
DECOMP_EXPORT(00049ED0, Auto_00049ED0, DECOMP_CALLS)
DECOMP_EXPORT(00049EE0, Auto_00049EE0, DECOMP_CALLS)
DECOMP_EXPORT(0004A3D8, Auto_0004A3D8, DECOMP_CALLS)
DECOMP_EXPORT(0004A584, Auto_0004A584, DECOMP_CALLS)
DECOMP_EXPORT(0004A9C4, Auto_0004A9C4, DECOMP_CALLS)
DECOMP_EXPORT(0004A9FC, Auto_0004A9FC, DECOMP_CALLS)
DECOMP_EXPORT(0004AA34, Auto_0004AA34, DECOMP_CALLS)
DECOMP_EXPORT(0004EB5C, Auto_0004EB5C, DECOMP_CALLS)
DECOMP_EXPORT(0004F904, Auto_0004F904, DECOMP_CALLS)
DECOMP_EXPORT(0004F914, Auto_0004F914, DECOMP_CALLS)
DECOMP_EXPORT(0004FA2C, Auto_0004FA2C, DECOMP_CALLS)
DECOMP_EXPORT(000501A0, Auto_000501A0, DECOMP_CALLS)
DECOMP_EXPORT(000501D8, Auto_000501D8, DECOMP_CALLS)
DECOMP_EXPORT(00050210, Auto_00050210, DECOMP_CALLS)
DECOMP_EXPORT(00050C64, Auto_00050C64, DECOMP_CALLS)
DECOMP_EXPORT(00050D60, Auto_00050D60, DECOMP_CALLS)
DECOMP_EXPORT(00050EAC, Auto_00050EAC, DECOMP_CALLS)
DECOMP_EXPORT(000511B8, Auto_000511B8, DECOMP_CALLS)
DECOMP_EXPORT(000513B0, Auto_000513B0, DECOMP_CALLS)
DECOMP_EXPORT(000513C0, Auto_000513C0, DECOMP_CALLS)
DECOMP_EXPORT(000515B4, Auto_000515B4, DECOMP_CALLS)
DECOMP_EXPORT(00051AA8, Auto_00051AA8, DECOMP_CALLS)
DECOMP_EXPORT(00051FB0, Auto_00051FB0, DECOMP_CALLS)

// calls_000523A8.cpp -- functions 0x000523A8-0xFFFFFFFF that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_00052668(int32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != 0))
        {
            ppuVar1 = 0x00D7BE28u;
            acall<uint64_t>(c_, 0x526BCu, &func_0005261C, (int64_t)(int32_t)(param_1));
        }
        if ((param_4 == 0))
        {
            uVar2 = acall<uint32_t>(c_, 0x5274Cu, &func_003903E8, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(99), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ae5))) * 4u)))));
            wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar2));
        }
        else
        {
            if ((param_4 == 1))
            {
                uVar2 = acall<uint32_t>(c_, 0x52764u, &func_003903E8, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(100), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ae5))) * 4u)))));
                wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar2));
            }
        }
        acall<uint32_t>(c_, 0x52710u, &func_003C3634, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3));
        uVar2 = ((uint32_t)(1));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_3));
    }
    return uVar2;
}
}

void Auto_00052848()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00052770, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00052858()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D752B8u)));
    wr32(((uint32_t)(rd32(0x00D752B8u))), (uint32_t)(((uint32_t)(rd32(0x00D75298u)))));
    acall<uint64_t>(c_, 0x5287Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00052890()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D752BCu)));
    wr32(((uint32_t)(rd32(0x00D752BCu))), (uint32_t)(((uint32_t)(rd32(0x00D75298u)))));
    acall<uint64_t>(c_, 0x528B4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}



void Auto_00053624(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D752F8u)));
    acall<uint64_t>(c_, 0x0u, &func_00053234);
    return;
}
}

void Auto_000537A4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D752F8u)));
    acall<uint64_t>(c_, 0x0u, &func_00053234);
    return;
}
}

void Auto_000537B4(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint16_t uVar2 = 0;
    uVar2 = ((uint16_t)(0));
    iVar1 = ((int32_t)rd32(param_3));
    while ((iVar1 != ((int32_t)rd32(param_2))))
    {
        uVar2 = ((uint16_t)((uVar2 + 1)));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(uVar2) * 4u))));
    }
    wr16(param_1, (uint16_t)(uVar2));
    wr16(((uint32_t)((param_1) + (uint32_t)(1) * 2u)), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((1) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((2) * 2u))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}
}

void Auto_00053F5C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00053E84, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00053F6C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75340u)));
    wr32(((uint32_t)(rd32(0x00D75340u))), (uint32_t)(((uint32_t)(rd32(0x00D75304u)))));
    acall<uint64_t>(c_, 0x53F90u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00053FA4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75344u)));
    wr32(((uint32_t)(rd32(0x00D75344u))), (uint32_t)(((uint32_t)(rd32(0x00D75304u)))));
    acall<uint64_t>(c_, 0x53FC8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00053FDC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75348u)));
    wr32(((uint32_t)(rd32(0x00D75348u))), (uint32_t)(((uint32_t)(rd32(0x00D75304u)))));
    acall<uint64_t>(c_, 0x54000u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00054014()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7534Cu)));
    wr32(((uint32_t)(rd32(0x00D7534Cu))), (uint32_t)(((uint32_t)(rd32(0x00D75304u)))));
    acall<uint64_t>(c_, 0x54038u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0005404C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75350u)));
    wr32(((uint32_t)(rd32(0x00D75350u))), (uint32_t)(((uint32_t)(rd32(0x00D75304u)))));
    acall<uint64_t>(c_, 0x54070u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000557E8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00055710, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00055930()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00055858, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_000559A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((param_1 == 0) || (iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x559CCu, &func_008D584C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D75438u))))), (iVar1 != 0))))
    {
        return 0;
    }
    return ((uint8_t)(((-(1)) < ((int64_t)((-((((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 4))))))) ^ 1))))))));
}
}

void Auto_00055AFC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00055A24, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_00055F78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x55F94u, &func_00055E78, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_00055FB0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint32_t>(c_, 0x55FC0u, &func_00025010);
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x55FCCu, &func_0002503C, (uint64_t)(uint32_t)(uVar1))));
    return uVar2;
}
}

uint64_t Auto_00055FE4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75488u)));
    ppuVar3 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x56000u, &func_0038AF08, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D75488u)))))))));
    uVar2 = ((uint64_t)(0));
    if ((cVar4 == '\0'))
    {
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x56034u, &func_0038AF28, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
        uVar2 = ((uint64_t)(1));
        if ((cVar4 == '\0'))
        {
            acall<uint64_t>(c_, 0x56064u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a67))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a6b))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a6a))) * 4u)))), (int64_t)(int32_t)(0x55));
            return ((uint64_t)(0));
        }
    }
    return uVar2;
}
}

void Auto_00056380(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D75474u)));
    acall<uint64_t>(c_, 0x0u, &func_00055F78);
    return;
}
}

void Auto_00056390(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D75474u)));
    acall<uint64_t>(c_, 0x0u, &func_00055F78);
    return;
}
}

void Auto_00056478()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000563A0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint8_t Auto_000567AC(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x567DCu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint64_t)(param_4));
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x567F4u, &func_000565A4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))))));
    return uVar1;
}
}

void Auto_00056858(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D754C0u)));
    acall<uint64_t>(c_, 0x56874u, &func_00057B58);
    return;
}
}

void Auto_00056888(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D754C0u)));
    acall<uint64_t>(c_, 0x568A4u, &func_00057B58);
    return;
}
}

void Auto_000568B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x568D0u, &func_00059750);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a5a))) * 4u)))))));
    return;
}
}

void Auto_000568F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x56908u, &func_00059750);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a5a))) * 4u)))))));
    return;
}
}

uint32_t Auto_00056928(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = acall<uint32_t>(c_, 0x56944u, &func_00025010);
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x56950u, &func_0002503C, (uint64_t)(uint32_t)(uVar4))));
    uVar4 = ((uint32_t)(0));
    if ((cVar5 != '\0'))
    {
        iVar1 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a59))) * 4u)))));
        if ((iVar1 != 0))
        {
            if ((param_1 == 1))
            {
                uVar4 = acall<uint32_t>(c_, 0x56994u, &func_00025010);
                puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a57))) * 4u)));
                uVar4 = acall<uint32_t>(c_, 0x569A8u, &func_000256B8, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(puVar2));
                acall<uint64_t>(c_, 0x569B8u, &func_0005953C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(uVar4));
                uVar4 = acall<uint32_t>(c_, 0x569C0u, &func_00025010);
                acall<uint64_t>(c_, 0x569D0u, &func_000266E8, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(puVar2));
                return ((uint32_t)(1));
            }
            if ((param_1 == 2))
            {
                uVar4 = acall<uint32_t>(c_, 0x569F8u, &func_00025010);
                puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a56))) * 4u)));
            }
            else
            {
                if ((param_1 != 0))
                {
                    return ((uint32_t)(1));
                }
                uVar4 = acall<uint32_t>(c_, 0x56A24u, &func_00025010);
                puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a58))) * 4u)));
            }
            uVar4 = acall<uint32_t>(c_, 0x56A0Cu, &func_000256B8, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(puVar2));
            acall<uint64_t>(c_, 0x56A1Cu, &func_0005953C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(uVar4));
            uVar4 = acall<uint32_t>(c_, 0x56A5Cu, &func_00025010);
            acall<uint64_t>(c_, 0x56A34u, &func_000266E8, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(puVar2));
            uVar4 = ((uint32_t)(1));
        }
    }
    return uVar4;
}
}

uint32_t Auto_00056A68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t puVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0x56A7Cu, &func_00025010);
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x56A88u, &func_0002503C, (uint64_t)(uint32_t)(uVar3))));
    if ((cVar5 == '\0'))
    {
        return ((uint32_t)(0));
    }
    uVar3 = acall<uint32_t>(c_, 0x56AB8u, &func_00025010);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a55))) * 4u)));
    puVar4 = ((uint32_t)(acall<uint32_t>(c_, 0x56ACCu, &func_000256B8, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(puVar1))));
    if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a59))) * 4u))))) != 0))
    {
        acall<uint64_t>(c_, 0x56AF0u, &func_00056F58, (int64_t)(int32_t)(((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a59))) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar4))));
    }
    uVar3 = acall<uint32_t>(c_, 0x56AF8u, &func_00025010);
    acall<uint64_t>(c_, 0x56B08u, &func_000266E8, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(puVar1));
    return ((uint32_t)(1));
}
}

void Auto_00056C30()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00056B28, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00056C40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00056B28, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00056C50()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x56C60u, &func_00025010);
    acall<uint32_t>(c_, 0x56C7Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a55))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a4d))) * 4u)))));
    uVar2 = acall<uint32_t>(c_, 0x56C84u, &func_00025010);
    acall<uint64_t>(c_, 0x56C90u, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
    return;
}
}

void Auto_00056CA4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_1 == 1))
    {
        uVar2 = acall<uint32_t>(c_, 0x56CCCu, &func_00025010);
        acall<uint32_t>(c_, 0x56D0Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a57))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a4d))) * 4u)))));
        uVar2 = acall<uint32_t>(c_, 0x56CF0u, &func_00025010);
        acall<uint64_t>(c_, 0x56CD8u, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
        return;
    }
    if ((param_1 == 2))
    {
        uVar2 = acall<uint32_t>(c_, 0x56D14u, &func_00025010);
        acall<uint32_t>(c_, 0x56D54u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a56))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a4d))) * 4u)))));
        uVar2 = acall<uint32_t>(c_, 0x56D38u, &func_00025010);
        acall<uint64_t>(c_, 0x56D20u, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
        return;
    }
    if ((param_1 == 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x56D5Cu, &func_00025010);
        acall<uint32_t>(c_, 0x56D9Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a58))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a4d))) * 4u)))));
        uVar2 = acall<uint32_t>(c_, 0x56D80u, &func_00025010);
        acall<uint64_t>(c_, 0x56D68u, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
        return;
    }
    uVar2 = acall<uint32_t>(c_, 0x56DA4u, &func_00025010);
    acall<uint64_t>(c_, 0x56DB0u, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
    return;
}
}

void Auto_00056DC4(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x56DFCu, &func_000515B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    if ((iVar2 == (-(1))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        uVar4 = ((uint32_t)(0));
        if ((uVar1 != 0))
        {
            do
            {
                iVar3 = ((int32_t)((uVar4 * 4)));
                uVar4 = (uVar4 + 1);
                iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))))));
                if ((iVar2 != 0))
                {
                    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x56E88u, &func_000515B4, (int64_t)(int32_t)(iVar2), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
                    if ((iVar2 != (-(1))))
                    {
                        acall<uint64_t>(c_, 0x56E18u, &func_000514CC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))))))), (int64_t)(int32_t)(iVar2));
                        return;
                    }
                    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
                }
            }
            while ((uVar4 < uVar1));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x56EB4u, &func_000514CC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (int64_t)(int32_t)(iVar2));
    }
    return;
}
}

void Auto_00056ED8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 4))))) == '\0'))
    {
        uVar2 = acall<uint32_t>(c_, 0x56EF4u, &func_00025010);
        acall<uint64_t>(c_, 0x56F04u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a4b))) * 4u)))));
    }
    return;
}
}

void Auto_00056F18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x56F28u, &func_00025010);
    acall<uint32_t>(c_, 0x56F44u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a4b))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a4a))) * 4u)))));
    return;
}
}

void Auto_00056F58(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x56F8Cu, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8)))))));
    }
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x56FA0u, &func_00391564, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0x82), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a49))) * 4u)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar2));
    return;
}
}

void Auto_00057098()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00056FC0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00057230()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x57240u, &func_000570A8)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x57254u, &func_003FDEE8, (int64_t)(int32_t)(iVar1))));
    }
    return uVar2;
}
}

uint32_t Auto_00057270(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x5728Cu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    uVar1 = acall<uint32_t>(c_, 0x5729Cu, &func_000570A8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return uVar1;
}
}

void Auto_000572B4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    piVar1 = ((uint32_t)((param_1 + 0x20)));
    iVar2 = ((int32_t)rd32(piVar1));
    if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x1c))))) != 0))
    {
        uVar4 = acall<uint32_t>(c_, 0x572F8u, &func_000570A8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
        acall<uint64_t>(c_, 0x57324u, &func_003C33C4, (uint64_t)(uint32_t)((((((((int32_t)(uVar4)) >> 0x1f) ^ uVar4) - (((int32_t)(uVar4)) >> 0x1f)) - 1) >> 0x1f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a41))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a40))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1a49))) * 4u)))), (int64_t)(int32_t)(0x10b));
        iVar2 = ((int32_t)rd32(piVar1));
    }
    acall<int32_t>(c_, 0x5733Cu, &func_00051D1C, (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    acall<uint64_t>(c_, 0x57348u, &func_00051AA8, (int64_t)(int32_t)(((int32_t)rd32(piVar1))));
    return;
}
}

void Auto_00057368(uint32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_3 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x573A0u, &func_00056DC4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_000572B4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3));
    return;
}
}

void Auto_00058508()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75530u)));
    wr32(((uint32_t)(rd32(0x00D75530u))), (uint32_t)(((uint32_t)(rd32(0x00D754F8u)))));
    acall<uint64_t>(c_, 0x5852Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00058540()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75534u)));
    wr32(((uint32_t)(rd32(0x00D75534u))), (uint32_t)(((uint32_t)(rd32(0x00D754F8u)))));
    acall<uint64_t>(c_, 0x58564u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00058578()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75538u)));
    wr32(((uint32_t)(rd32(0x00D75538u))), (uint32_t)(((uint32_t)(rd32(0x00D754F8u)))));
    acall<uint64_t>(c_, 0x5859Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000594BC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_2 == 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x5951Cu, &func_00025010);
        param_2 = ((int32_t)(acall<uint32_t>(c_, 0x5952Cu, &func_000256B8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1a4b))) * 4u)))))));
        wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(0))));
    }
    else
    {
        wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
    }
    acall<uint64_t>(c_, 0x0u, &func_00058AAC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(param_2));
    return;
}
}

void Auto_0005A058(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x34))), (uint8_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_00059F30);
    return;
}
}

void Auto_0005A064(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x30))), (float)(((float)((param_1 * ((double)(rdf(0x00D755A4u))))))));
    acall<uint64_t>(c_, 0x0u, &func_00059F30);
    return;
}
}

void Auto_0005A078(double param_1, double param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)((param_3 + 0x28))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_3 + 0x2c))), (float)(((float)(param_2))));
    acall<uint64_t>(c_, 0x0u, &func_00059F30);
    return;
}
}

void Auto_0005A134()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5A148u, &func_00056380, (uint64_t)(uint32_t)(rd32(0x00D755ACu)));
    return;
}
}

void Auto_0005A34C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0005A274, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0005B1D0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5B1F8u, &func_0005A15C, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    acall<uint64_t>(c_, 0x5B210u, &func_00059D80, (double)(((double)(rdf(((uint32_t)((param_1 + 0x30))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x34))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x38))))))), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x5B224u, &func_0005A078, (double)(((double)(rdf(((uint32_t)((param_1 + 0x20))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x24))))))), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x5B234u, &func_00059C90, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
    acall<uint64_t>(c_, 0x5B244u, &func_0005A064, (double)(((double)(rdf(((uint32_t)((param_1 + 0x3c))))))), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x5B254u, &func_0005A058, (int64_t)(int32_t)(param_2), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x40)))))));
    wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_0005B278(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x5B290u, &func_0005B188);
    acall<uint64_t>(c_, 0x5B29Cu, &func_00057518, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0005B2B4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x5B2D4u, &func_0005B188);
    acall<uint64_t>(c_, 0x5B2E4u, &func_00058AAC, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

uint32_t Auto_0005B300(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x5B318u, &func_0005B188);
    uVar1 = acall<uint32_t>(c_, 0x5B324u, &func_000573E4, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_0005B340(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x5B358u, &func_0005B188);
    uVar1 = acall<uint32_t>(c_, 0x5B364u, &func_000570A8, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return uVar1;
}
}

void Auto_0005B458()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0005B380, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0005B618()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75644u)));
    wr32(((uint32_t)(rd32(0x00D75644u))), (uint32_t)(((uint32_t)(rd32(0x00D7561Cu)))));
    acall<uint64_t>(c_, 0x5B63Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0005B650()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75648u)));
    wr32(((uint32_t)(rd32(0x00D75648u))), (uint32_t)(((uint32_t)(rd32(0x00D7561Cu)))));
    acall<uint64_t>(c_, 0x5B674u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0005B688()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7564Cu)));
    wr32(((uint32_t)(rd32(0x00D7564Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7561Cu)))));
    acall<uint64_t>(c_, 0x5B6ACu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0005B6C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75650u)));
    wr32(((uint32_t)(rd32(0x00D75650u))), (uint32_t)(((uint32_t)(rd32(0x00D7561Cu)))));
    acall<uint64_t>(c_, 0x5B6E4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0005E0EC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_74 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x5E120u, &func_008D5D8C, (double)(((double)(rdf(((uint32_t)((param_1 + 0x130))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x134))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x138))))))), (uint64_t)(uint32_t)((param_1 + 0x30)));
    acall<uint32_t>(c_, 0x5E138u, &func_0038B2A0, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_74 + (-(0x675c))))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x120)))))));
    acall<uint64_t>(c_, 0x5E148u, &func_008D5D9C, (uint64_t)(uint32_t)((param_1 + 0x30)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return;
}
}

void Auto_0005E380()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5E394u, &func_00056380, (uint64_t)(uint32_t)(rd32(0x00D756D8u)));
    return;
}
}

void Auto_0005E46C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x5E47Cu, &func_0005E3A8);
    wr32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x19d3))) * 4u)))) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_0005E71C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D756DCu)));
    uVar2 = ((uint32_t)(1));
    if ((((uint32_t)rd32(((uint32_t)((rd32(0x00D756DCu) + 0xc))))) < 2))
    {
        uVar2 = acall<uint32_t>(c_, 0x5E75Cu, &func_00025010);
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x5E768u, &func_0002503C, (uint64_t)(uint32_t)(uVar2))));
        uVar2 = ((uint32_t)(0));
        if ((cVar3 != '\0'))
        {
            wr32(((uint32_t)((puVar1) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(2))));
            acall<uint64_t>(c_, 0x5E788u, &func_0005E498);
            uVar2 = ((uint32_t)(1));
        }
    }
    return uVar2;
}
}

void Auto_0005E790(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
    acall<uint64_t>(c_, 0x5E7B4u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    acall<uint64_t>(c_, 0x5E7C8u, &func_000572B4, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0005ED44()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0005EC64, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0005ED54()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D756DCu)));
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D756DCu) + 0xc))))) == 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x5ED7Cu, &func_00025010);
        uVar4 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x19d0))) * 4u)))));
        acall<uint32_t>(c_, 0x5EDA4u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x19cf))) * 4u)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar4));
        uVar3 = acall<uint32_t>(c_, 0x5EDACu, &func_00025010);
        acall<uint32_t>(c_, 0x5EDCCu, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x19c7))) * 4u)))))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar4));
        uVar4 = acall<uint32_t>(c_, 0x5EDD4u, &func_00025010);
        acall<uint64_t>(c_, 0x5EDE0u, &func_0002501C, (uint64_t)(uint32_t)(uVar4));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(1))));
    }
    return;
}
}

void Auto_0005EF24(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) == 0))
    {
        acall<uint64_t>(c_, 0x5EF5Cu, &func_0005EE04, (int64_t)(int32_t)(param_2));
        wrf(((uint32_t)((param_2 + 0x140))), (float)(((float)(param_1))));
        wr32(((uint32_t)((param_2 + 0x18))), (uint32_t)(((uint32_t)(1))));
        wr8(((uint32_t)((param_2 + 0x158))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_2 + 0x148))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}




void Auto_0005F548(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    double dVar5 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x5F590u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x19b2))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x5F5C0u, &func_008D5D6C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)))), (int64_t)(int32_t)(0x80));
    fVar1 = rdf(((uint32_t)((iStack_84 + (-(0x6758))))));
    dVar5 = ((double)(fVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x66b8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    acall<uint64_t>(c_, 0x5F5F4u, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    puVar3 = rd32(((uint32_t)((iStack_84 + (-(0x66b4))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x49) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    uVar2 = ((uint32_t)rd32(puVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    acall<uint64_t>(c_, 0x5F628u, &func_0005F26C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0005F694(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    double dVar5 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x5F6DCu, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x19b2))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x5F70Cu, &func_008D5D6C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)))), (int64_t)(int32_t)(0x80));
    fVar1 = rdf(((uint32_t)((iStack_84 + (-(0x6758))))));
    dVar5 = ((double)(fVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x66b8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)f2ll(fVar1))));
    acall<uint64_t>(c_, 0x5F740u, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    puVar3 = rd32(((uint32_t)((iStack_84 + (-(0x66b4))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x49) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    uVar2 = ((uint32_t)rd32(puVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b) * 4u)), (uint32_t)(((uint32_t)f2ll(((float)(dVar5))))));
    acall<uint64_t>(c_, 0x5F774u, &func_0005F26C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_0005F920(int32_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == 0))
    {
        iVar1 = acall<int32_t>(c_, 0x5F970u, &func_003077A8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_3));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(iVar1));
        if ((iVar1 != 0))
        {
            wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint64_t Auto_0005FA14(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x5FA3Cu, &func_00047AE0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D75784u)), (int64_t)(int32_t)(0))));
    if ((iVar1 != (-(1))))
    {
        acall<uint64_t>(c_, 0x5FA54u, &func_000467C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(iVar1));
    }
    return ((uint64_t)(1));
}
}

void Auto_0005FB48()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0005FA70, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_0005FB58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5FB70u, &func_00046960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

void Auto_0005FBF4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D757A4u)));
    wr32(((uint32_t)(rd32(0x00D757A4u))), (uint32_t)(((uint32_t)(rd32(0x00D75780u)))));
    acall<uint64_t>(c_, 0x5FC18u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0005FC2C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D757A8u)));
    wr32(((uint32_t)(rd32(0x00D757A8u))), (uint32_t)(((uint32_t)(rd32(0x00D75780u)))));
    acall<uint64_t>(c_, 0x5FC50u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0005FC64()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D757ACu)));
    wr32(((uint32_t)(rd32(0x00D757ACu))), (uint32_t)(((uint32_t)(rd32(0x00D75780u)))));
    acall<uint64_t>(c_, 0x5FC88u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0005FC9C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D757B0u)));
    wr32(((uint32_t)(rd32(0x00D757B0u))), (uint32_t)(((uint32_t)(rd32(0x00D75780u)))));
    acall<uint64_t>(c_, 0x5FCC0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_00061C58()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x61C70u, &func_000A13B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7582Cu)))))));
    return uVar1;
}
}

uint32_t Auto_00061C88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D7582Cu))))) == 0) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x61CC0u, &func_00061C58))), (5 < ((uint32_t)rd32(((uint32_t)((iVar1 + 0x18)))))))))
    {
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

void Auto_00061CE8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7582Cu))))) != 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x61D08u, &func_00061C58)));
        wr32(((uint32_t)((iVar1 + 0x18))), (uint32_t)(((uint32_t)(6))));
    }
    return;
}
}

uint8_t Auto_00061D20(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    uint64_t uVar7 = 0;
    int8_t cVar8 = 0;
    uint64_t uVar9 = 0;
    uint64_t local_88 = 0x00D7BE28u;
    puVar6 = ((uint32_t)(rd32(0x00D75838u)));
    puVar5 = ((uint32_t)(rd32(0x00D75834u)));
    puVar4 = ((uint32_t)(rd32(0x00D75830u)));
    uVar7 = ZEXT48(0x00D7BE28u);
    piVar1 = ((uint32_t)((param_1 + 0x20)));
    iVar3 = ((int32_t)rd32(piVar1));
    if ((((int32_t)rd32(((uint32_t)((iVar3 + 0x1c))))) != 0))
    {
        uVar9 = ((uint64_t)(0));
        do
        {
            if ((((uint8_t)rd8(puVar5)) == '\0'))
            {
                uVar2 = ((uint32_t)rd32(((uint32_t)((((int32_t)(uVar7)) + (-(0x65ec)))))));
                wr32(puVar6, (uint32_t)(puVar4));
                wr8(puVar5, (uint8_t)(((uint8_t)(1))));
                acall<uint64_t>(c_, 0x61DE0u, &func_008D594C, (uint64_t)(uint32_t)(uVar2));
                uVar7 = local_88;
                cVar8 = ((int8_t)(acall<uint8_t>(c_, 0x61DA0u, &func_0009B7C0, (uint64_t)(uint32_t)(puVar6), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)(((uVar9 & 0xffffffffu) << 3))) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x14)))))) + 4)))))))));
            }
            else
            {
                cVar8 = ((int8_t)(acall<uint8_t>(c_, 0x61E0Cu, &func_0009B7C0, (uint64_t)(uint32_t)(puVar6), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)(((uVar9 & 0xffffffffu) << 3))) + ((int32_t)rd32(((uint32_t)((iVar3 + 0x14)))))) + 4)))))))));
            }
            if ((cVar8 == '\0'))
            {
                return ((uint8_t)(0));
            }
            uVar9 = (uVar9 + 1);
            iVar3 = ((int32_t)rd32(piVar1));
        }
        while (((uVar9 & 0xffffffffu) < ((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x1c)))))))));
    }
    return ((uint8_t)(1));
}
}

uint32_t Auto_00061E80(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x61EA0u, &func_000515B4, (int64_t)(int32_t)(iVar1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != (-(1))))
    {
        uVar3 = acall<uint32_t>(c_, 0x61EC8u, &func_000A13B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((iVar2 * 8) + ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))))) + 4)))))));
    }
    return uVar3;
}
}

void Auto_00061FC0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00061EE8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00061FD0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x62000u, &func_000515B4, (int64_t)(int32_t)(iVar1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    if ((iVar2 != (-(1))))
    {
        acall<uint64_t>(c_, 0x62028u, &func_000A1320, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((iVar2 * 8) + ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))))) + 4)))))));
        acall<uint64_t>(c_, 0x62038u, &func_000514CC, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(iVar2));
    }
    return;
}
}

int32_t Auto_00062058(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x620A4u, &func_000515B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
    if ((iVar4 != (-(1))))
    {
        return 0;
    }
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x197f))) * 4u)));
    if (((((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb0))))) & 2) == 0))
    {
        acall<uint64_t>(c_, 0x621B0u, &func_000873BC);
    }
    else
    {
        acall<uint64_t>(c_, 0x620FCu, &func_00087394);
    }
    iVar4 = acall<int32_t>(c_, 0x62114u, &func_00391674, (int64_t)(int32_t)(0x30), (int64_t)(int32_t)(0xef), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1972))) * 4u)))));
    acall<uint64_t>(c_, 0x62124u, &func_0008839C, (int64_t)(int32_t)(iVar4));
    if (((((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb0))))) & 1) == 0))
    {
        wr32(((uint32_t)((iVar4 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar4 + 0x1c))))) & 0xfffffffeu)));
    }
    else
    {
        wr32(((uint32_t)((iVar4 + 0x1c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar4 + 0x1c))))) | 1)));
    }
    wr32(((uint32_t)((iVar4 + 0x20))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x62154u, &func_00065D54, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x2c)))))), (uint64_t)(uint32_t)(param_3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    uVar5 = acall<uint32_t>(c_, 0x62164u, &func_000A1404, (int64_t)(int32_t)(iVar4));
    acall<int32_t>(c_, 0x62178u, &func_00051D1C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar5));
    return iVar4;
}
}


void Auto_000629A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75880u)));
    wr32(((uint32_t)(rd32(0x00D75880u))), (uint32_t)(((uint32_t)(rd32(0x00D75844u)))));
    acall<uint64_t>(c_, 0x629C4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000629D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75890u)));
    wr32(((uint32_t)(rd32(0x00D75890u))), (uint32_t)(((uint32_t)(rd32(0x00D75844u)))));
    acall<uint64_t>(c_, 0x629FCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_00063B3C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63B4Cu, &func_00061C30);
    return uVar1;
}
}

void Auto_00063B64()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63B74u, &func_00061CE8);
    return;
}
}

uint32_t Auto_00063C18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x63C28u, &func_00061C58)));
    uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar2 ^ ((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))))) - uVar2) - 1) & 0xffffffffu) >> 0x1f)))));
}
}

void Auto_00063CBC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D758D0u)));
    pcVar2 = ((uint32_t)((rd32(0x00D758D0u) + 0x10)));
    if ((((int8_t)rd8(pcVar2)) == '\0'))
    {
        acall<uint64_t>(c_, 0x63CF4u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D758D8u)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        wr8(pcVar2, (uint8_t)('\x01'));
    }
    acall<uint64_t>(c_, 0x63D10u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18)))))));
    return;
}
}

void Auto_00063D28()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D758D0u)));
    pcVar2 = ((uint32_t)((rd32(0x00D758D0u) + 0x20)));
    if ((((int8_t)rd8(pcVar2)) == '\0'))
    {
        acall<uint64_t>(c_, 0x63D60u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D758DCu)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        wr8(pcVar2, (uint8_t)('\x01'));
    }
    acall<uint64_t>(c_, 0x63D7Cu, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))))));
    return;
}
}

void Auto_00063D94(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 == 1))
    {
        if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D758E0u))))) + 0x2824))))) == 0))
        {
            acall<uint64_t>(c_, 0x63DBCu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x4u)), (uint64_t)(uint32_t)(rd32(0x00D758E4u)));
            acall<uint64_t>(c_, 0x63DC8u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x4u)))));
            return;
        }
        acall<uint64_t>(c_, 0x63DF8u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x8u)), (uint64_t)(uint32_t)(rd32(0x00D758E8u)));
        acall<uint64_t>(c_, 0x63E04u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x8u)))));
        return;
    }
    if ((param_1 == 2))
    {
        acall<uint64_t>(c_, 0x63E20u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0xCu)), (uint64_t)(uint32_t)(rd32(0x00D758ECu)));
        acall<uint64_t>(c_, 0x63E2Cu, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0xCu)))));
        return;
    }
    acall<uint64_t>(c_, 0x63E48u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)(rd32(0x00D758F0u)));
    acall<uint64_t>(c_, 0x63E54u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x10u)))));
    return;
}
}

void Auto_00063E74()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D758D0u)));
    pcVar2 = ((uint32_t)((rd32(0x00D758D0u) + 0x30)));
    if ((((int8_t)rd8(pcVar2)) == '\0'))
    {
        acall<uint64_t>(c_, 0x63EACu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D758F4u)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        wr8(pcVar2, (uint8_t)('\x01'));
    }
    acall<uint64_t>(c_, 0x63EC8u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x38)))))));
    return;
}
}

void Auto_00063EE0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D758D0u)));
    pcVar2 = ((uint32_t)((rd32(0x00D758D0u) + 0x40)));
    if ((((int8_t)rd8(pcVar2)) == '\0'))
    {
        acall<uint64_t>(c_, 0x63F18u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D758F4u)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        wr8(pcVar2, (uint8_t)('\x01'));
    }
    acall<uint64_t>(c_, 0x63F34u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x48)))))));
    return;
}
}

void Auto_00063F4C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D758D0u)));
    pcVar2 = ((uint32_t)((rd32(0x00D758D0u) + 0x50)));
    if ((((int8_t)rd8(pcVar2)) == '\0'))
    {
        acall<uint64_t>(c_, 0x63F84u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D758F8u)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        wr8(pcVar2, (uint8_t)('\x01'));
    }
    acall<uint64_t>(c_, 0x63FA0u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x58)))))));
    return;
}
}

void Auto_00063FB8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D758D0u)));
    pcVar2 = ((uint32_t)((rd32(0x00D758D0u) + 0x60)));
    if ((((int8_t)rd8(pcVar2)) == '\0'))
    {
        acall<uint64_t>(c_, 0x63FF0u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D758FCu)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        wr8(pcVar2, (uint8_t)('\x01'));
    }
    acall<uint64_t>(c_, 0x6400Cu, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x68)))))));
    return;
}
}

void Auto_00064024()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D758D0u)));
    pcVar2 = ((uint32_t)((rd32(0x00D758D0u) + 0x70)));
    if ((((int8_t)rd8(pcVar2)) == '\0'))
    {
        acall<uint64_t>(c_, 0x6405Cu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D75900u)));
        wr32(((uint32_t)((puVar1) + (uint32_t)(0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        wr8(pcVar2, (uint8_t)('\x01'));
    }
    acall<uint64_t>(c_, 0x64078u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x78)))))));
    return;
}
}

void Auto_00064090(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 == 0))
    {
        acall<uint64_t>(c_, 0x640B0u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)(rd32(0x00D75908u)));
        acall<uint64_t>(c_, 0x640BCu, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x10u)))));
        return;
    }
    acall<uint64_t>(c_, 0x640D8u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0xCu)), (uint64_t)(uint32_t)(rd32(0x00D75904u)));
    acall<uint64_t>(c_, 0x640E4u, &func_00063B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0xCu)) + (uint32_t)(0) * 4u))))));
    return;
}
}

void Auto_000640FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t pcVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D758D0u)));
    ppuVar4 = 0x00D7BE28u;
    pcVar3 = ((uint32_t)((rd32(0x00D758D0u) + 0x80)));
    if ((((int8_t)rd8(pcVar3)) == '\0'))
    {
        ppuVar4 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x64134u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D7590Cu)));
        wr32(((uint32_t)((puVar2) + (uint32_t)(0x88))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
        wr8(pcVar3, (uint8_t)('\x01'));
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x88)))));
    wr32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1959))) * 4u))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1959))) * 4u))))) | 2)));
    acall<uint64_t>(c_, 0x64160u, &func_00063B88, (uint64_t)(uint32_t)(uVar1));
    iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x64164u, &func_00061C58)));
    wr32(((uint32_t)((iVar5 + 0x34))), (uint32_t)(((uint32_t)(2))));
    return;
}
}

void Auto_00064260()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00064188, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_00064578(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint8_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    puVar1 = ((uint32_t)(rd32(0x00D75938u)));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    acall<uint32_t>(c_, 0x645A0u, &func_00053518, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    acall<uint32_t>(c_, 0x645B0u, &func_00053528, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x193b))) * 4u)))));
    uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x645CCu, &func_00053634, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))))));
    return uVar3;
}
}

uint8_t Auto_000645E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x64604u, &func_00053384, (uint64_t)(uint32_t)(param_1));
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x2c)))));
}
}

uint32_t Auto_00064620()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x64630u, &func_000532F4)));
    return uVar1;
}
}

uint32_t Auto_000648AC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iStack_54 = 0x00D7BE28u;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x648C8u, &func_008D5EBC, (uint64_t)(uint32_t)(rd32(0x00D7594Cu)), (uint64_t)(uint64_t)(param_1))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x648E4u, &func_008D5ECC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x64d8)))))))));
    }
    return ((uint32_t)(iVar1));
}
}

void Auto_00064A94()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00064900, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00064AA4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00064900, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00065000()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00064F28, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00065270()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D759A4u)));
    wr32(((uint32_t)(rd32(0x00D759A4u))), (uint32_t)(((uint32_t)(rd32(0x00D75978u)))));
    acall<uint64_t>(c_, 0x65294u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000652A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D759A8u)));
    wr32(((uint32_t)(rd32(0x00D759A8u))), (uint32_t)(((uint32_t)(rd32(0x00D75978u)))));
    acall<uint64_t>(c_, 0x652CCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000652E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D759ACu)));
    wr32(((uint32_t)(rd32(0x00D759ACu))), (uint32_t)(((uint32_t)(rd32(0x00D75978u)))));
    acall<uint64_t>(c_, 0x65304u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00067C28(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t ppuVar8 = 0;
    int8_t cVar14 = 0;
    uint32_t uVar10 = 0;
    int32_t iVar11 = 0;
    uint64_t uVar9 = 0;
    uint32_t uVar12 = 0;
    int32_t iVar13 = 0;
    int32_t iVar15 = 0;
    uint32_t uVar16 = 0;
    uint32_t piVar17 = 0;
    uint32_t uVar18 = 0;
    int64_t lVar19 = 0;
    puVar6 = ((uint32_t)(rd32(0x00D75A20u)));
    ppuVar8 = 0x00D7BE28u;
    cVar14 = ((int8_t)(acall<uint8_t>(c_, 0x67C70u, &func_0034F5B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D75A20u)))))))));
    if ((cVar14 != '\0'))
    {
        puVar2 = rd32(((uint32_t)((ppuVar8) + (uint32_t)((-(0x1901))) * 4u)));
        uVar16 = ((uint32_t)(1));
        uVar18 = ((uint32_t)(1));
        uVar3 = ((uint32_t)rd32(puVar2));
        uVar10 = acall<uint32_t>(c_, 0x67CDCu, &func_0034F604, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar6))));
        iVar11 = acall<int32_t>(c_, 0x67CECu, &func_00014E74, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar10));
        puVar4 = rd32(((uint32_t)((ppuVar8) + (uint32_t)((-(0x1900))) * 4u)));
        wr32(((uint32_t)(((sp_ - 0x80u)) + (uint32_t)(0) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((iVar11 + 4)))))));
        piVar17 = ((uint32_t)(((sp_ - 0x80u)) + (uint32_t)((1) * 4u)));
LAB_00067d20:;
        do
        {
            uVar9 = ((uint64_t)(acall<uint32_t>(c_, 0x67D2Cu, &func_00067C10, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar18))));
            uVar12 = acall<uint32_t>(c_, 0x67D38u, &func_0034F654, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar6))));
            if ((uVar18 < uVar12))
            {
                iVar11 = ((int32_t)(acall<uint32_t>(c_, 0x67D50u, &func_0034EDDC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar6))), (int64_t)(int32_t)(((int32_t)(uVar9))))));
                if ((1 < iVar11))
                {
                    uVar16 = (uVar16 + 1);
                    iVar11 = acall<int32_t>(c_, 0x67D80u, &func_00014E0C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)((((int32_t)(((uVar9 & 0xffffffffu) << 5))) - ((int32_t)(((uVar9 & 0xffffffffu) << 2)))))))))));
                    bVar1 = ((uint8_t)((uVar18 == 7)));
                    uVar18 = (uVar18 + 1);
                    wr32(piVar17, (uint32_t)(((int32_t)rd32(((uint32_t)((iVar11 + 4)))))));
                    piVar17 = ((uint32_t)((piVar17) + (uint32_t)((1) * 4u)));
                    if (bVar1)
                    {
                        break;
                    }
                    goto LAB_00067d20;
                }
            }
            bVar1 = ((uint8_t)((uVar18 != 7)));
            uVar18 = (uVar18 + 1);
            wr32(piVar17, (uint32_t)(0xf));
            piVar17 = ((uint32_t)((piVar17) + (uint32_t)((1) * 4u)));
        }
        while (bVar1);
        iVar11 = ((int32_t)(acall<uint64_t>(c_, 0x67DB0u, &func_00012E6C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))))));
        if (((iVar11 == 2) && (1 < uVar16)))
        {
            iVar15 = 0;
            iVar11 = 0;
            lVar19 = ((int64_t)(8));
            iVar7 = 0;
            iVar13 = 0;
LAB_00067e70:;
            do
            {
                iVar5 = ((int32_t)rd32(((uint32_t)((((int32_t)((sp_ - 0x80u))) + iVar13)))));
                if ((iVar5 < 0xe))
                {
                    if ((iVar5 == 0))
                    {
                        iVar15 = (iVar15 + 1);
                        iVar13 = (iVar13 + 4);
                        lVar19 = (lVar19 + (-(1)));
                        if ((lVar19 == 0))
                        {
                            break;
                        }
                        goto LAB_00067e70;
                    }
                    if ((iVar5 == 1))
                    {
                        iVar11 = (iVar11 + 1);
                    }
                    else
                    {
                        iVar7 = (iVar7 + 1);
                    }
                }
                iVar13 = (iVar13 + 4);
                lVar19 = (lVar19 + (-(1)));
            }
            while ((lVar19 != 0));
            if ((((iVar15 + iVar7) == 0) || ((iVar11 + iVar7) == 0)))
            {
                iVar11 = 8;
                lVar19 = ((int64_t)(9));
                do
                {
                    iVar7 = ((iVar11 * 4) + 0x30);
                    if (((((int32_t)rd32(((uint32_t)(((sp_ - 0x80u)) + (uint32_t)(iVar11) * 4u)))) < 0xe) && (iVar15 = ((int32_t)rd32(((uint32_t)((param_1 + iVar7))))), (((int32_t)rd32(((uint32_t)(((sp_ - 0x80u)) + (uint32_t)(iVar11) * 4u)))) != iVar15))))
                    {
                        wr32(((uint32_t)(((sp_ - 0x80u)) + (uint32_t)(iVar11) * 4u)), (uint32_t)(iVar15));
                        uVar9 = ((uint64_t)(acall<uint32_t>(c_, 0x67DE4u, &func_00067C10, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar11))));
                        iVar11 = acall<int32_t>(c_, 0x67F2Cu, &func_00014E0C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)((((int32_t)(((uVar9 & 0xffffffffu) << 5))) - ((int32_t)(((uVar9 & 0xffffffffu) << 2)))))))))));
                        wr32(((uint32_t)((iVar11 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + iVar7)))))));
                        break;
                    }
                    iVar11 = (iVar11 + (-(1)));
                    lVar19 = (lVar19 + (-(1)));
                }
                while ((lVar19 != 0));
            }
        }
        iVar11 = 0;
        iVar7 = 0;
        do
        {
            uVar9 = ((uint64_t)(acall<uint32_t>(c_, 0x67F08u, &func_00067C10, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar11))));
            iVar13 = (iVar7 + param_1);
            piVar17 = ((uint32_t)((((int32_t)((sp_ - 0x80u))) + iVar7)));
            iVar7 = (iVar7 + 4);
            iVar15 = ((int32_t)rd32(piVar17));
            if ((iVar15 < 0xe))
            {
                uVar10 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)((((int32_t)(((uVar9 & 0xffffffffu) << 5))) - ((int32_t)(((uVar9 & 0xffffffffu) << 2)))))))));
                uVar3 = ((uint32_t)rd32(puVar2));
                wr32(((uint32_t)((iVar13 + 0x30))), (uint32_t)(iVar15));
                iVar13 = acall<int32_t>(c_, 0x67E28u, &func_00014E74, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar10));
                wr32(((uint32_t)((iVar13 + 4))), (uint32_t)(iVar15));
            }
            bVar1 = ((uint8_t)((iVar11 != 7)));
            iVar11 = (iVar11 + 1);
        }
        while (bVar1);
    }
    return;
}
}

void Auto_00068020()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00067F48, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000680EC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint32_t piVar6 = 0;
    uint32_t uVar7 = 0;
    int32_t iVar8 = 0;
    int64_t lVar9 = 0;
    uint32_t ppuStack_54 = 0x00D7BE28u;
    ppuVar5 = 0x00D7BE28u;
    piVar6 = ((uint32_t)((param_1 + 0x10)));
    iVar8 = 0;
    lVar9 = ((int64_t)(8));
    do
    {
        wr32(piVar6, (uint32_t)(iVar8));
        iVar8 = (iVar8 + 1);
        piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
        lVar9 = (lVar9 + (-(1)));
    }
    while ((lVar9 != 0));
    uVar7 = acall<uint32_t>(c_, 0x68128u, &func_0034F604, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D75A20u)))))));
    pcVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x18f6))) * 4u)));
    if ((((int8_t)rd8(pcVar1)) == '\0'))
    {
        puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x18f7))) * 4u)));
        puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1903))) * 4u)));
        puVar4 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x18f5))) * 4u)));
        wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar2, (uint32_t)(((uint32_t)(puVar3))));
        wr8(pcVar1, (uint8_t)('\x01'));
        acall<uint64_t>(c_, 0x68164u, &func_008D594C, (uint64_t)(uint32_t)(puVar4));
        ppuVar5 = ppuStack_54;
    }
    acall<uint32_t>(c_, 0x6817Cu, &func_00068EA4, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x18f7))) * 4u)))), (int64_t)(int32_t)(0x8225e57), (uint64_t)(uint32_t)(uVar7));
    return;
}
}

uint32_t Auto_00068C6C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x68C98u, &func_000515B4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        uVar2 = ((uint32_t)((((int32_t)((~(uVar1)))) >> 0x1f)));
        uVar2 = (((((uVar2 ^ (~(uVar1))) - uVar2) - 1) >> 0x1f) ^ 1);
    }
    return uVar2;
}
}

void Auto_00068E0C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00068CEC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_00068E1C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 != 0))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x68E68u, &func_000515B4, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar1 != (-(1))))
        {
            return ((int32_t)(((uint32_t)rd32(((uint32_t)((((iVar1 * 8) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x14)))))) + 4)))))));
        }
    }
    return 0;
}
}

uint32_t Auto_00068EA4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 != 0))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x68EFCu, &func_000515B4, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar1 != (-(1))))
        {
            wr32(((uint32_t)((((iVar1 * 8) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x14)))))) + 4))), (uint32_t)(param_3));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_00069118()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t ppuStack_54 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x69130u, &func_00068F50);
    pcVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18df))) * 4u)));
    if ((((int8_t)rd8(pcVar1)) == '\0'))
    {
        puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18de))) * 4u)));
        wr32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18e0))) * 4u))), (uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18ea))) * 4u)))));
        wr8(pcVar1, (uint8_t)('\x01'));
        acall<uint64_t>(c_, 0x69188u, &func_008D594C, (uint64_t)(uint32_t)(puVar2));
        ppuVar4 = ppuStack_54;
    }
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18e0))) * 4u)));
    acall<uint32_t>(c_, 0x6915Cu, &func_0009BD40, (uint64_t)(uint32_t)(puVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18dc))) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18dd))) * 4u)))))));
    if ((((int8_t)rd8(pcVar1)) == '\0'))
    {
        puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18de))) * 4u)));
        wr32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18e0))) * 4u))), (uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x18ea))) * 4u)))));
        wr8(pcVar1, (uint8_t)('\x01'));
        acall<uint64_t>(c_, 0x691CCu, &func_008D594C, (uint64_t)(uint32_t)(puVar3));
    }
    acall<uint64_t>(c_, 0x69194u, &func_0009B868, (uint64_t)(uint32_t)(puVar2));
    return;
}
}

void Auto_000691D4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75ABCu)));
    wr32(((uint32_t)(rd32(0x00D75ABCu))), (uint32_t)(((uint32_t)(rd32(0x00D75A84u)))));
    acall<uint64_t>(c_, 0x691F8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0006920C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75AC0u)));
    wr32(((uint32_t)(rd32(0x00D75AC0u))), (uint32_t)(((uint32_t)(rd32(0x00D75A84u)))));
    acall<uint64_t>(c_, 0x69230u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00069244()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75AC4u)));
    wr32(((uint32_t)(rd32(0x00D75AC4u))), (uint32_t)(((uint32_t)(rd32(0x00D75A84u)))));
    acall<uint64_t>(c_, 0x69268u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}


void Auto_0006A26C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x6A29Cu, &func_008D5F2C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(0xffffffffffffffffull), (int64_t)(int32_t)(0))));
    if ((iVar3 == 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x630c)))))));
        acall<uint64_t>(c_, 0x6A2B8u, &func_008D5F3C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(0xfffffffffffffffeull));
        acall<uint64_t>(c_, 0x6A2CCu, &func_003C33BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x6308)))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar2));
        return;
    }
    acall<uint64_t>(c_, 0x6A2F4u, &func_008D5F3C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(0xfffffffffffffffeull));
    acall<uint64_t>(c_, 0x6A308u, &func_003C33BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x6308)))))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar3));
    return;
}
}

void Auto_0006A41C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6A434u, &func_008D5F7C, (uint64_t)(uint32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_0006A4C0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x6A4ECu, &func_008D5F9C, (uint64_t)(uint32_t)((param_1 + 0x10)), (uint64_t)(uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(3))));
    return;
}
}

void Auto_0006A738()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0006A660, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0006AFB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    puVar2 = ((uint32_t)(rd32(0x00D75B98u)));
    puVar1 = ((uint32_t)(rd32(0x00D75B80u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x6B004u, &func_008D5FEC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x628c)))))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0006B054(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D75B98u)));
    acall<uint64_t>(c_, 0x6B084u, &func_0006A41C, (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x18a3))) * 4u)))))));
    acall<uint64_t>(c_, 0x6B098u, &func_008D5FFC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x62a8)))))))));
    return;
}
}

void Auto_0006B2D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    puVar2 = ((uint32_t)(rd32(0x00D75B98u)));
    puVar1 = ((uint32_t)(rd32(0x00D75B80u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x6B320u, &func_008D5FEC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x628c)))))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0006B370(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D75B98u)));
    acall<uint64_t>(c_, 0x6B3A0u, &func_0006A41C, (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x18a3))) * 4u)))))));
    acall<uint64_t>(c_, 0x6B3B4u, &func_008D5FFC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + (-(0x62a8)))))))));
    return;
}
}

void Auto_0006BB4C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0006BA74, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0006C2D0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0006C1F8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0006CD2C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75C24u)));
    wr32(((uint32_t)(rd32(0x00D75C24u))), (uint32_t)(((uint32_t)(rd32(0x00D75BE0u)))));
    acall<uint64_t>(c_, 0x6CD50u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0006CD64()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75C34u)));
    wr32(((uint32_t)(rd32(0x00D75C34u))), (uint32_t)(((uint32_t)(rd32(0x00D75BE0u)))));
    acall<uint64_t>(c_, 0x6CD88u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint64_t Auto_0006D244()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6D264u, &func_000BBB2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D75C78u)))))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0));
    return ((uint64_t)(0));
}
}

uint64_t Auto_0006D27C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6D294u, &func_00014044, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D75C70u)))))));
    return ((uint64_t)(0));
}
}

uint64_t Auto_0006D2AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6D2C4u, &func_0034E910)));
    acall<uint64_t>(c_, 0x6D2D4u, &func_008D609C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(uVar1));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0006DB88(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iStack_44 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x6DB9Cu, &func_008D606C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    uVar2 = ((uint32_t)((((int32_t)((uVar1 ^ 1))) >> 0x1f)));
    uVar2 = ((((uVar2 ^ uVar1) ^ 1) - uVar2) - 1);
    if (((uVar2 >> 0x1f) != ((uint32_t)(((uint8_t)rd8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((iStack_44 + (-(0x61b8)))))))) + 0x14ec5)))))))))
    {
        wr8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((iStack_44 + (-(0x61b8)))))))) + 0x14ec5))), (uint8_t)(((uint8_t)((uVar2 >> 0x1f)))));
    }
    return ((uint64_t)(0));
}
}


uint64_t Auto_0006E02C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) != 0))
    {
        cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x6E058u, &func_00012D94, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u)))))))));
        if ((cVar1 != '\0'))
        {
            acall<uint64_t>(c_, 0x6E090u, &func_008D608C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
            acall<uint64_t>(c_, 0x6E0A0u, &func_008D608C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(2));
            return ((uint64_t)(0));
        }
    }
    return ((uint64_t)(0));
}
}

uint64_t Auto_0006E338(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6E35Cu, &func_008D60AC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + 0x13328)))))));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0006E3E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6E408u, &func_0001B1F4, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + 0x18)));
    return ((uint64_t)(0));
}
}

uint64_t Auto_0006E420()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6E440u, &func_0001B19C, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + 0x18)));
    return ((uint64_t)(0));
}
}

uint64_t Auto_0006E458()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6E478u, &func_0001C264, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) + 0x18)));
    return ((uint64_t)(0));
}
}

uint8_t Auto_0006FD70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D75D10u)))));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x6FDA0u, &func_0038AF74, (int64_t)(int32_t)(iVar1))));
        acall<uint64_t>(c_, 0x6FDBCu, &func_008D609C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(((uVar2 & 0x20) != 0)));
    }
    return ((uint8_t)((iVar1 != 0)));
}
}

uint8_t Auto_000708BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x708D4u, &func_000A8710)));
    if ((cVar4 != '\0'))
    {
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x708F8u, &func_00070818, (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1859))) * 4u)))) + (uint32_t)(0xac)))))))));
        uVar1 = ((uint32_t)((((int32_t)((uVar3 ^ 8))) >> 0x1f)));
        acall<uint64_t>(c_, 0x7091Cu, &func_008D609C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)((((((uVar1 ^ uVar3) ^ 8) - uVar1) - 1) >> 0x1f)));
    }
    return ((uint8_t)((cVar4 != '\0')));
}
}

uint8_t Auto_00073540(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x73558u, &func_000B8F9C)));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x73578u, &func_008D60AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)(1));
    }
    return ((uint8_t)((cVar1 != '\0')));
}
}

uint32_t Auto_0007364C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar3 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x73664u, &func_000A8710)));
    if ((cVar3 == '\0'))
    {
        return ((uint32_t)(0));
    }
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x736A0u, &func_00070818, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1859))) * 4u)))) + (uint32_t)(0x4b4)))))))));
    if ((iVar2 == 3))
    {
LAB_000736fc:;
        uVar4 = ((uint32_t)(1));
        goto LAB_000736c0;
    }
    if ((iVar2 < 4))
    {
        if ((iVar2 == 2))
        {
            goto LAB_000736f4;
        }
    }
    else
    {
        if ((iVar2 == 5))
        {
LAB_000736f4:;
            uVar4 = ((uint32_t)(0));
            goto LAB_000736c0;
        }
        if ((iVar2 == 6))
        {
            goto LAB_000736fc;
        }
    }
    uVar4 = ((uint32_t)(2));
LAB_000736c0:;
    acall<uint64_t>(c_, 0x736CCu, &func_008D60AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(uVar4));
    return ((uint32_t)(1));
}
}

void Auto_00076050()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00075D60, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00076060()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00075D60, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_000768FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t pcVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t puVar7 = 0;
    int32_t iVar9 = 0;
    uint32_t uVar10 = 0;
    uint64_t uVar8 = 0;
    int32_t iVar11 = 0;
    uint32_t uVar12 = 0;
    uint32_t uVar13 = 0;
    uint32_t uVar14 = 0;
    uint64_t uVar15 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    puVar7 = ((uint32_t)(rd32(0x00D75C70u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D75C70u))))) != 0))
    {
        uVar13 = ((uint32_t)(0));
        iVar9 = ((int32_t)(acall<uint64_t>(c_, 0x76944u, &func_008D602C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1))));
        if ((iVar9 == 0))
        {
            pcVar2 = rd32(((uint32_t)((iStack_74 + (-(0x5ff4))))));
            cVar1 = ((int8_t)rd8(pcVar2));
        }
        else
        {
            uVar13 = ((uint32_t)(acall<uint64_t>(c_, 0x76AB8u, &func_008D5F2C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
            pcVar2 = rd32(((uint32_t)((iStack_74 + (-(0x5ff4))))));
            cVar1 = ((int8_t)rd8(pcVar2));
        }
        if ((cVar1 == '\0'))
        {
            puVar3 = rd32(((uint32_t)((0xFFFFA008u) + (uint32_t)(iStack_74))));
            uVar12 = ((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x6158)))))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x5ff0)))))));
            wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(puVar3, (uint32_t)(uVar12));
            wr8(pcVar2, (uint8_t)('\x01'));
            acall<uint64_t>(c_, 0x76AF4u, &func_008D594C, (uint64_t)(uint32_t)(uVar4));
        }
        uVar12 = ((uint32_t)rd32(((uint32_t)((0xFFFFA008u) + (uint32_t)(iStack_74)))));
        iVar9 = iStack_74;
        uVar10 = acall<uint32_t>(c_, 0x7697Cu, &func_00068E1C, (uint64_t)(uint32_t)(uVar12), (int64_t)(int32_t)(0x7d046bf3));
        uVar14 = ((uint32_t)((((int32_t)((uVar10 ^ 1))) >> 0x1f)));
        iVar6 = (-((((int32_t)(((((uVar14 ^ uVar10) ^ 1) - uVar14) + (-(1))))) >> 0x1f)));
        if ((((int8_t)rd8(pcVar2)) == '\0'))
        {
            puVar3 = rd32(((uint32_t)((0xFFFFA008u) + (uint32_t)(iVar9))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((iVar9 + (-(0x6158)))))));
            uVar5 = ((uint32_t)rd32(((uint32_t)((iVar9 + (-(0x5ff0)))))));
            wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(puVar3, (uint32_t)(uVar4));
            wr8(pcVar2, (uint8_t)('\x01'));
            acall<uint64_t>(c_, 0x76B1Cu, &func_008D594C, (uint64_t)(uint32_t)(uVar5));
            iVar9 = iStack_74;
            uVar8 = ((uint64_t)(acall<uint32_t>(c_, 0x769B8u, &func_00068E1C, (uint64_t)(uint32_t)(uVar12), (uint64_t)(uint32_t)(0xa83158c3u))));
            iVar11 = ((int32_t)(uVar8));
            uVar15 = ((uint64_t)((((int32_t)((uVar8 ^ 2))) >> 0x1f)));
            uVar14 = ((uint32_t)(((((((uVar15 ^ uVar8) ^ 2) - uVar15) - 1) & 0xffffffffu) >> 0x1e)));
        }
        else
        {
            uVar8 = ((uint64_t)(acall<uint32_t>(c_, 0x76A1Cu, &func_00068E1C, (uint64_t)(uint32_t)(uVar12), (uint64_t)(uint32_t)(0xa83158c3u))));
            iVar11 = ((int32_t)(uVar8));
            uVar15 = ((uint64_t)((((int32_t)((uVar8 ^ 2))) >> 0x1f)));
            uVar14 = ((uint32_t)(((((((uVar15 ^ uVar8) ^ 2) - uVar15) - 1) & 0xffffffffu) >> 0x1e)));
        }
        uVar14 = (uVar14 & 2);
        if ((iVar11 == 1))
        {
            uVar14 = ((uint32_t)(1));
        }
        acall<uint64_t>(c_, 0x769F4u, &func_0001C664, (int64_t)(int32_t)((((int32_t)rd32(puVar7)) + 0x18)), (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)(uVar14));
        iVar11 = ((int32_t)rd32(puVar7));
        if ((((int8_t)rd8(pcVar2)) == '\0'))
        {
            puVar3 = rd32(((uint32_t)((0xFFFFA008u) + (uint32_t)(iVar9))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((iVar9 + (-(0x6158)))))));
            uVar5 = ((uint32_t)rd32(((uint32_t)((iVar9 + (-(0x5ff0)))))));
            wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(puVar3, (uint32_t)(uVar4));
            wr8(pcVar2, (uint8_t)('\x01'));
            acall<uint64_t>(c_, 0x76B84u, &func_008D594C, (uint64_t)(uint32_t)(uVar5));
            uVar12 = acall<uint32_t>(c_, 0x76B30u, &func_00068E1C, (uint64_t)(uint32_t)(uVar12), (int64_t)(int32_t)(0x40e4b7f3));
            wr32(((uint32_t)((iVar11 + 0x9640))), (uint32_t)(uVar12));
            iVar9 = iStack_74;
        }
        else
        {
            uVar12 = acall<uint32_t>(c_, 0x76B98u, &func_00068E1C, (uint64_t)(uint32_t)(uVar12), (int64_t)(int32_t)(0x40e4b7f3));
            wr32(((uint32_t)((iVar11 + 0x9640))), (uint32_t)(uVar12));
        }
        if ((iVar6 == 1))
        {
            acall<uint64_t>(c_, 0x76B5Cu, &func_0001C5E0, (int64_t)(int32_t)((((int32_t)rd32(puVar7)) + 0x18)), (uint64_t)(uint32_t)(uVar13));
        }
        uVar13 = ((uint32_t)rd32(((uint32_t)((iVar9 + (-(0x5fe0)))))));
        uVar8 = ((uint64_t)(0));
        do
        {
            uVar15 = (uVar8 + 1);
            iVar9 = acall<int32_t>(c_, 0x76A58u, &func_0001B3DC, (int64_t)(int32_t)((((int32_t)rd32(puVar7)) + 0x18)), (int64_t)(int32_t)(((int32_t)(uVar8))));
            acall<uint64_t>(c_, 0x76A70u, &func_003C33BC, (uint64_t)(uint32_t)(uVar13), (uint64_t)(uint64_t)((uVar8 & 0xffffffffu)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar9 + 0x18)))))));
            uVar8 = uVar15;
        }
        while ((uVar15 != 6));
    }
    return ((uint64_t)(0));
}
}

void Auto_00079638()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x79648u, &func_00095BA8);
    acall<uint64_t>(c_, 0x79650u, &func_0008EA9C);
    acall<uint64_t>(c_, 0x79658u, &func_00089F3C);
    acall<uint64_t>(c_, 0x79660u, &func_0005F9A4);
    acall<uint64_t>(c_, 0x79668u, &func_000A20C8);
    return;
}
}

void Auto_0007967C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7968Cu, &func_00095BA8);
    acall<uint64_t>(c_, 0x79694u, &func_0008EA9C);
    acall<uint64_t>(c_, 0x7969Cu, &func_00089F3C);
    acall<uint64_t>(c_, 0x796A4u, &func_0005F9A4);
    acall<uint64_t>(c_, 0x796ACu, &func_000A20C8);
    return;
}
}

void Auto_00079798()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000796C0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00079F84()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00079EAC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_0007B9F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x7BA08u, &func_000A1CB4)));
    acall<uint64_t>(c_, 0x7BA18u, &func_008D609C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(uVar1));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0007BA34()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7BA44u, &func_000A1DEC);
    return ((uint64_t)(0));
}
}

uint64_t Auto_0007BA5C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7BA6Cu, &func_000A20C8);
    return ((uint64_t)(0));
}
}

uint8_t Auto_0007BB04()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x7BB14u, &func_000A1EA8)));
    return uVar1;
}
}

uint64_t Auto_0007BB2C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x7BB48u, &func_008D603C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    if ((iVar3 == 1))
    {
        uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x7BBA4u, &func_008D606C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
        piVar1 = rd32(((uint32_t)((iStack_64 + (-(0x5f44))))));
        uVar2 = ((uint32_t)((((int32_t)((uVar4 ^ 1))) >> 0x1f)));
        wr8(((uint32_t)((((int32_t)rd32(piVar1)) + 0x14ec2))), (uint8_t)(((uint8_t)((((((uVar2 ^ uVar4) ^ 1) - uVar2) + (-(1))) >> 0x1f)))));
        acall<uint64_t>(c_, 0x7BB74u, &func_000A1FD0);
        wr8(((uint32_t)((((int32_t)rd32(piVar1)) + 0x14ec2))), (uint8_t)(((uint8_t)(0))));
        return ((uint64_t)(0));
    }
    piVar1 = rd32(((uint32_t)((iStack_64 + (-(0x5f44))))));
    wr8(((uint32_t)((((int32_t)rd32(piVar1)) + 0x14ec2))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x7BBD4u, &func_000A1FD0);
    wr8(((uint32_t)((((int32_t)rd32(piVar1)) + 0x14ec2))), (uint8_t)(((uint8_t)(0))));
    return ((uint64_t)(0));
}
}

void Auto_0007BCD8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0007BC00, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0007BDB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x7BDE8u, &func_0034E09C, (int64_t)(int32_t)(iVar1));
        acall<uint64_t>(c_, 0x7BDF8u, &func_008D609C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(uVar2));
    }
    return ((uint8_t)((iVar1 != 0)));
}
}

uint64_t Auto_0007BE18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75F08u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))) != 0))
    {
        acall<uint64_t>(c_, 0x7BE44u, &func_0034F0BC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u)))))), (int64_t)(int32_t)(1));
        acall<uint64_t>(c_, 0x7BE54u, &func_0034F05C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(4));
    }
    return ((uint64_t)(0));
}
}

uint64_t Auto_0007BE70()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75F08u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))) != 0))
    {
        acall<uint64_t>(c_, 0x7BE9Cu, &func_0034F0BC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u)))))), (int64_t)(int32_t)(1));
        acall<uint64_t>(c_, 0x7BEACu, &func_0034F05C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(2));
    }
    return ((uint64_t)(0));
}
}

uint64_t Auto_0007BFE8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7BFFCu, &func_008D60DC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D75F0Cu)));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0007C0E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x7C110u, &func_0034FB4C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u)))))), (int64_t)(int32_t)(0))));
    }
    acall<uint64_t>(c_, 0x7C124u, &func_008D609C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(uVar1));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0007C140(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar5 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar7 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75F08u)));
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u)))));
    if ((iVar1 != 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x7C180u, &func_0034F604, (int64_t)(int32_t)(iVar1));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x7C190u, &func_0034F398, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(uVar3))));
        cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x7C1A4u, &func_0034F284, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))))));
        if (((cVar5 != '\0') && (cVar6 != '\0')))
        {
            uVar7 = ((uint32_t)(0));
            do
            {
                uVar4 = acall<uint32_t>(c_, 0x7C224u, &func_0034F654, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
                if ((uVar4 <= uVar7))
                {
                    acall<uint64_t>(c_, 0x7C1CCu, &func_008D609C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
                    return ((uint64_t)(1));
                }
                cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x7C20Cu, &func_0034F398, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar7))));
                uVar7 = (uVar7 + 1);
            }
            while ((cVar5 != '\0'));
        }
    }
    acall<uint64_t>(c_, 0x7C248u, &func_008D609C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0007C274(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iStack_44 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x7C28Cu, &func_008D5F2C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    acall<uint32_t>(c_, 0x7C2A0u, &func_003C37EC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_44 + (-(0x5f1c)))))))), (int64_t)(int32_t)(0x31), (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(0));
}
}

uint64_t Auto_0007C2B8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7C2D8u, &func_008D60AC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))) + 0x24)))))));
    return ((uint64_t)(1));
}
}

void Auto_0007C738()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75F28u)));
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D75F28u))))) != 0))
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x7C760u, &func_00012E6C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D75F28u)))))))));
        if ((iVar3 != 1))
        {
            acall<uint64_t>(c_, 0x7C778u, &func_00012E7C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(0));
            acall<uint64_t>(c_, 0x7C788u, &func_00012E9C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(5));
            acall<uint64_t>(c_, 0x7C798u, &func_00012ED0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(0));
            acall<uint64_t>(c_, 0x7C7A8u, &func_00012EB8, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x17be))) * 4u))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
        }
    }
    return;
}
}

uint32_t Auto_0007C7C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75F08u)));
    uVar3 = ZEXT48(0x00D7BE28u);
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))) != 0))
    {
        uVar6 = ((uint32_t)(0));
        while (1)
        {
            uVar4 = acall<uint32_t>(c_, 0x7C81Cu, &func_0034F654, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
            if ((uVar4 <= uVar6))
            {
                break;
            }
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x7C800u, &func_0034EDDC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar6))));
            if ((iVar5 == 1))
            {
                return ((uint32_t)(0));
            }
            uVar6 = (uVar6 + 1);
            if ((iVar5 == 4))
            {
                return ((uint32_t)(0));
            }
        }
        puVar1 = rd32(((uint32_t)((((int32_t)(uVar3)) + (-(0x5f00))))));
        iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x7C83Cu, &func_00012E6C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
        if (((iVar5 != 2) && (iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x7C850u, &func_00012E6C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1)))))), (iVar5 != 3))))
        {
            return ((uint32_t)(1));
        }
        uVar6 = acall<uint32_t>(c_, 0x7C868u, &func_0034F654, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
        if ((1 < uVar6))
        {
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint64_t Auto_0007C8A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int8_t cVar4 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint8_t uVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75F08u)));
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))) != 0) && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x7C8D4u, &func_0034F118, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))))))), (cVar4 != '\0'))))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7C920u, &func_0034F604, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x7C930u, &func_0034F6A4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
        if ((iVar2 == iVar3))
        {
            uVar5 = ((uint8_t)(acall<uint32_t>(c_, 0x7C940u, &func_0007C7C0)));
            goto LAB_0007c8e8;
        }
    }
    uVar5 = ((uint8_t)(0));
LAB_0007c8e8:;
    acall<uint64_t>(c_, 0x7C8F4u, &func_008D609C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(uVar5));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0007C948(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iStack_54 = 0x00D7BE28u;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x7C964u, &func_008D603C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    if ((iVar1 == 1))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x7C9A8u, &func_008D606C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
        if ((iVar1 == 0))
        {
            acall<uint64_t>(c_, 0x7C9E8u, &func_0034F168, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_54 + (-(0x5f20))))))))));
            acall<uint64_t>(c_, 0x7C988u, &func_008D609C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
            return ((uint64_t)(1));
        }
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x7C9B8u, &func_0007C7C0)));
        if ((cVar2 != '\0'))
        {
            acall<uint64_t>(c_, 0x7C9D0u, &func_0034F234, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_54 + (-(0x5f20))))))))));
            uVar3 = ((uint32_t)(1));
            goto LAB_0007c97c;
        }
    }
    uVar3 = ((uint32_t)(0));
LAB_0007c97c:;
    acall<uint64_t>(c_, 0x7C9FCu, &func_008D609C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(uVar3));
    return ((uint64_t)(1));
}
}

void Auto_0007E5A4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0007E4CC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0007F5E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D75F08u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))) == 0))
    {
        acall<uint64_t>(c_, 0x7F670u, &func_008D609C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)(0));
        uVar3 = ((uint32_t)(1));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D75F08u))))) + 0x1c)))));
        if ((iVar1 == 5))
        {
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
            wr32(((uint32_t)(rd32(0x00D75F38u))), (uint32_t)(((uint32_t)(0))));
            acall<uint64_t>(c_, 0x7F6B4u, &func_008D609C, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(1));
            acall<uint64_t>(c_, 0x7F67Cu, &func_0007EDA0, (uint64_t)(uint32_t)(uVar3));
            return ((uint32_t)(1));
        }
        if ((iVar1 == 6))
        {
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
            wr32(((uint32_t)(rd32(0x00D75F38u))), (uint32_t)(((uint32_t)(0))));
            acall<uint64_t>(c_, 0x7F6F8u, &func_008D609C, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(1));
            acall<uint64_t>(c_, 0x7F6C0u, &func_0007EDA0, (uint64_t)(uint32_t)(uVar3));
            acall<uint64_t>(c_, 0x7F6C8u, &func_0034DBA0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
            return ((uint32_t)(1));
        }
        uVar3 = ((uint32_t)(0));
        if ((iVar1 == 1))
        {
            acall<uint64_t>(c_, 0x7F724u, &func_008D609C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)(0));
            return ((uint32_t)(1));
        }
    }
    return uVar3;
}
}

void Auto_0007F730()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75FF4u)));
    wr32(((uint32_t)(rd32(0x00D75FF4u))), (uint32_t)(((uint32_t)(rd32(0x00D75F14u)))));
    acall<uint64_t>(c_, 0x7F754u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0007F768()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D75FE4u)));
    wr32(((uint32_t)(rd32(0x00D75FE4u))), (uint32_t)(((uint32_t)(rd32(0x00D75F14u)))));
    acall<uint64_t>(c_, 0x7F78Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00080DD0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00080CF8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_00080F44(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x80F64u, &func_008D603C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    uVar3 = ((uint32_t)(0));
    if ((iVar1 == 1))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x81040u, &func_008D606C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
        uVar3 = ((uint32_t)((((int32_t)((uVar2 ^ 1))) >> 0x1f)));
        uVar3 = (((((uVar3 ^ uVar2) ^ 1) - uVar3) - 1) >> 0x1f);
    }
    uVar2 = acall<uint32_t>(c_, 0x80F80u, &func_0003FD64, (int64_t)(int32_t)(1));
    if ((uVar3 != (uVar2 & 0xff)))
    {
        acall<uint64_t>(c_, 0x80F9Cu, &func_0003FD1C, (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(uVar3));
    }
    uVar2 = acall<uint32_t>(c_, 0x80FA8u, &func_0003FD64, (int64_t)(int32_t)(2));
    if ((uVar3 != (uVar2 & 0xff)))
    {
        acall<uint64_t>(c_, 0x80FC4u, &func_0003FD1C, (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(uVar3));
    }
    uVar2 = acall<uint32_t>(c_, 0x80FD0u, &func_0003FD64, (int64_t)(int32_t)(0));
    if ((uVar3 != (uVar2 & 0xff)))
    {
        acall<uint64_t>(c_, 0x80FECu, &func_0003FD1C, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar3));
    }
    uVar2 = acall<uint32_t>(c_, 0x80FF8u, &func_0003FD64, (int64_t)(int32_t)(3));
    if ((uVar3 != (uVar2 & 0xff)))
    {
        acall<uint64_t>(c_, 0x81014u, &func_0003FD1C, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(uVar3));
    }
    return ((uint64_t)(0));
}
}

uint64_t Auto_00081060(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x81080u, &func_008D603C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    uVar3 = ((uint32_t)(0));
    if ((iVar1 == 1))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x810E4u, &func_008D606C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
        uVar3 = ((uint32_t)((((int32_t)((uVar2 ^ 1))) >> 0x1f)));
        uVar3 = (((((uVar3 ^ uVar2) ^ 1) - uVar3) - 1) >> 0x1f);
    }
    uVar2 = acall<uint32_t>(c_, 0x810A0u, &func_0003FD64, (int64_t)(int32_t)(4));
    if ((uVar3 != (uVar2 & 0xff)))
    {
        acall<uint64_t>(c_, 0x810C0u, &func_0003FD1C, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(uVar3));
    }
    return ((uint64_t)(0));
}
}

uint64_t Auto_00081240(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x1A0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iStack_174 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x8126Cu, &func_008D5F2C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    acall<uint32_t>(c_, 0x81280u, &func_003C37EC, (uint64_t)(uint32_t)((sp_ - 0x130u)), (int64_t)(int32_t)(0x100), (uint64_t)(uint32_t)(uVar1));
    acall<uint32_t>(c_, 0x81298u, &func_003C38C4, (uint64_t)(uint32_t)((sp_ - 0x130u)), (int64_t)(int32_t)(0x100), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_174 + (-(0x5db8)))))))), (int64_t)(int32_t)(4));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x812ACu, &func_00099AEC, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_174 + (-(24000))))))))), (uint64_t)(uint32_t)((sp_ - 0x130u)))));
    acall<uint64_t>(c_, 0x812C8u, &func_008D5F5C, (double)(((double)(((int64_t)(iVar2))))), (uint64_t)(uint64_t)(param_1));
    return ((uint64_t)(1));
}
}


void Auto_000816CC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000815F4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00081A40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00081968, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00081A4C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00081968);
    return;
}
}


uint64_t Auto_00081B54(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x81B6Cu, &func_008D600C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    uVar2 = acall<uint32_t>(c_, 0x81B78u, &func_00061C58);
    acall<uint64_t>(c_, 0x81B88u, &func_00061FD0, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(0));
}
}






void Auto_00082354()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0008227C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00052668, Auto_00052668, DECOMP_CALLS)
DECOMP_EXPORT(00052848, Auto_00052848, DECOMP_CALLS)
DECOMP_EXPORT(00052858, Auto_00052858, DECOMP_CALLS)
DECOMP_EXPORT(00052890, Auto_00052890, DECOMP_CALLS)
DECOMP_EXPORT(00053624, Auto_00053624, DECOMP_CALLS)
DECOMP_EXPORT(000537A4, Auto_000537A4, DECOMP_CALLS)
DECOMP_EXPORT(000537B4, Auto_000537B4, DECOMP_CALLS)
DECOMP_EXPORT(00053F5C, Auto_00053F5C, DECOMP_CALLS)
DECOMP_EXPORT(00053F6C, Auto_00053F6C, DECOMP_CALLS)
DECOMP_EXPORT(00053FA4, Auto_00053FA4, DECOMP_CALLS)
DECOMP_EXPORT(00053FDC, Auto_00053FDC, DECOMP_CALLS)
DECOMP_EXPORT(00054014, Auto_00054014, DECOMP_CALLS)
DECOMP_EXPORT(0005404C, Auto_0005404C, DECOMP_CALLS)
DECOMP_EXPORT(000557E8, Auto_000557E8, DECOMP_CALLS)
DECOMP_EXPORT(00055930, Auto_00055930, DECOMP_CALLS)
DECOMP_EXPORT(000559A4, Auto_000559A4, DECOMP_CALLS)
DECOMP_EXPORT(00055AFC, Auto_00055AFC, DECOMP_CALLS)
DECOMP_EXPORT(00055F78, Auto_00055F78, DECOMP_CALLS)
DECOMP_EXPORT(00055FB0, Auto_00055FB0, DECOMP_CALLS)
DECOMP_EXPORT(00055FE4, Auto_00055FE4, DECOMP_CALLS)
DECOMP_EXPORT(00056380, Auto_00056380, DECOMP_CALLS)
DECOMP_EXPORT(00056390, Auto_00056390, DECOMP_CALLS)
DECOMP_EXPORT(00056478, Auto_00056478, DECOMP_CALLS)
DECOMP_EXPORT(000567AC, Auto_000567AC, DECOMP_CALLS)
DECOMP_EXPORT(00056858, Auto_00056858, DECOMP_CALLS)
DECOMP_EXPORT(00056888, Auto_00056888, DECOMP_CALLS)
DECOMP_EXPORT(000568B8, Auto_000568B8, DECOMP_CALLS)
DECOMP_EXPORT(000568F0, Auto_000568F0, DECOMP_CALLS)
DECOMP_EXPORT(00056928, Auto_00056928, DECOMP_CALLS)
DECOMP_EXPORT(00056A68, Auto_00056A68, DECOMP_CALLS)
DECOMP_EXPORT(00056C30, Auto_00056C30, DECOMP_CALLS)
DECOMP_EXPORT(00056C40, Auto_00056C40, DECOMP_CALLS)
DECOMP_EXPORT(00056C50, Auto_00056C50, DECOMP_CALLS)
DECOMP_EXPORT(00056CA4, Auto_00056CA4, DECOMP_CALLS)
DECOMP_EXPORT(00056DC4, Auto_00056DC4, DECOMP_CALLS)
DECOMP_EXPORT(00056ED8, Auto_00056ED8, DECOMP_CALLS)
DECOMP_EXPORT(00056F18, Auto_00056F18, DECOMP_CALLS)
DECOMP_EXPORT(00056F58, Auto_00056F58, DECOMP_CALLS)
DECOMP_EXPORT(00057098, Auto_00057098, DECOMP_CALLS)
DECOMP_EXPORT(00057230, Auto_00057230, DECOMP_CALLS)
DECOMP_EXPORT(00057270, Auto_00057270, DECOMP_CALLS)
DECOMP_EXPORT(000572B4, Auto_000572B4, DECOMP_CALLS)
DECOMP_EXPORT(00057368, Auto_00057368, DECOMP_CALLS)
DECOMP_EXPORT(00058508, Auto_00058508, DECOMP_CALLS)
DECOMP_EXPORT(00058540, Auto_00058540, DECOMP_CALLS)
DECOMP_EXPORT(00058578, Auto_00058578, DECOMP_CALLS)
DECOMP_EXPORT(000594BC, Auto_000594BC, DECOMP_CALLS)
DECOMP_EXPORT(0005A058, Auto_0005A058, DECOMP_CALLS)
DECOMP_EXPORT(0005A064, Auto_0005A064, DECOMP_CALLS)
DECOMP_EXPORT(0005A078, Auto_0005A078, DECOMP_CALLS)
DECOMP_EXPORT(0005A134, Auto_0005A134, DECOMP_CALLS)
DECOMP_EXPORT(0005A34C, Auto_0005A34C, DECOMP_CALLS)
DECOMP_EXPORT(0005B1D0, Auto_0005B1D0, DECOMP_CALLS)
DECOMP_EXPORT(0005B278, Auto_0005B278, DECOMP_CALLS)
DECOMP_EXPORT(0005B2B4, Auto_0005B2B4, DECOMP_CALLS)
DECOMP_EXPORT(0005B300, Auto_0005B300, DECOMP_CALLS)
DECOMP_EXPORT(0005B340, Auto_0005B340, DECOMP_CALLS)
DECOMP_EXPORT(0005B458, Auto_0005B458, DECOMP_CALLS)
DECOMP_EXPORT(0005B618, Auto_0005B618, DECOMP_CALLS)
DECOMP_EXPORT(0005B650, Auto_0005B650, DECOMP_CALLS)
DECOMP_EXPORT(0005B688, Auto_0005B688, DECOMP_CALLS)
DECOMP_EXPORT(0005B6C0, Auto_0005B6C0, DECOMP_CALLS)
DECOMP_EXPORT(0005E0EC, Auto_0005E0EC, DECOMP_CALLS)
DECOMP_EXPORT(0005E380, Auto_0005E380, DECOMP_CALLS)
DECOMP_EXPORT(0005E46C, Auto_0005E46C, DECOMP_CALLS)
DECOMP_EXPORT(0005E71C, Auto_0005E71C, DECOMP_CALLS)
DECOMP_EXPORT(0005E790, Auto_0005E790, DECOMP_CALLS)
DECOMP_EXPORT(0005ED44, Auto_0005ED44, DECOMP_CALLS)
DECOMP_EXPORT(0005ED54, Auto_0005ED54, DECOMP_CALLS)
DECOMP_EXPORT(0005EF24, Auto_0005EF24, DECOMP_CALLS)
DECOMP_EXPORT(0005F548, Auto_0005F548, DECOMP_CALLS)
DECOMP_EXPORT(0005F694, Auto_0005F694, DECOMP_CALLS)
DECOMP_EXPORT(0005F920, Auto_0005F920, DECOMP_CALLS)
DECOMP_EXPORT(0005FA14, Auto_0005FA14, DECOMP_CALLS)
DECOMP_EXPORT(0005FB48, Auto_0005FB48, DECOMP_CALLS)
DECOMP_EXPORT(0005FB58, Auto_0005FB58, DECOMP_CALLS)
DECOMP_EXPORT(0005FBF4, Auto_0005FBF4, DECOMP_CALLS)
DECOMP_EXPORT(0005FC2C, Auto_0005FC2C, DECOMP_CALLS)
DECOMP_EXPORT(0005FC64, Auto_0005FC64, DECOMP_CALLS)
DECOMP_EXPORT(0005FC9C, Auto_0005FC9C, DECOMP_CALLS)
DECOMP_EXPORT(00061C58, Auto_00061C58, DECOMP_CALLS)
DECOMP_EXPORT(00061C88, Auto_00061C88, DECOMP_CALLS)
DECOMP_EXPORT(00061CE8, Auto_00061CE8, DECOMP_CALLS)
DECOMP_EXPORT(00061D20, Auto_00061D20, DECOMP_CALLS)
DECOMP_EXPORT(00061E80, Auto_00061E80, DECOMP_CALLS)
DECOMP_EXPORT(00061FC0, Auto_00061FC0, DECOMP_CALLS)
DECOMP_EXPORT(00061FD0, Auto_00061FD0, DECOMP_CALLS)
DECOMP_EXPORT(00062058, Auto_00062058, DECOMP_CALLS)
DECOMP_EXPORT(000629A0, Auto_000629A0, DECOMP_CALLS)
DECOMP_EXPORT(000629D8, Auto_000629D8, DECOMP_CALLS)
DECOMP_EXPORT(00063B3C, Auto_00063B3C, DECOMP_CALLS)
DECOMP_EXPORT(00063B64, Auto_00063B64, DECOMP_CALLS)
DECOMP_EXPORT(00063C18, Auto_00063C18, DECOMP_CALLS)
DECOMP_EXPORT(00063CBC, Auto_00063CBC, DECOMP_CALLS)
DECOMP_EXPORT(00063D28, Auto_00063D28, DECOMP_CALLS)
DECOMP_EXPORT(00063D94, Auto_00063D94, DECOMP_CALLS)
DECOMP_EXPORT(00063E74, Auto_00063E74, DECOMP_CALLS)
DECOMP_EXPORT(00063EE0, Auto_00063EE0, DECOMP_CALLS)
DECOMP_EXPORT(00063F4C, Auto_00063F4C, DECOMP_CALLS)
DECOMP_EXPORT(00063FB8, Auto_00063FB8, DECOMP_CALLS)
DECOMP_EXPORT(00064024, Auto_00064024, DECOMP_CALLS)
DECOMP_EXPORT(00064090, Auto_00064090, DECOMP_CALLS)
DECOMP_EXPORT(000640FC, Auto_000640FC, DECOMP_CALLS)
DECOMP_EXPORT(00064260, Auto_00064260, DECOMP_CALLS)
DECOMP_EXPORT(00064578, Auto_00064578, DECOMP_CALLS)
DECOMP_EXPORT(000645E8, Auto_000645E8, DECOMP_CALLS)
DECOMP_EXPORT(00064620, Auto_00064620, DECOMP_CALLS)
DECOMP_EXPORT(000648AC, Auto_000648AC, DECOMP_CALLS)
DECOMP_EXPORT(00064A94, Auto_00064A94, DECOMP_CALLS)
DECOMP_EXPORT(00064AA4, Auto_00064AA4, DECOMP_CALLS)
DECOMP_EXPORT(00065000, Auto_00065000, DECOMP_CALLS)
DECOMP_EXPORT(00065270, Auto_00065270, DECOMP_CALLS)
DECOMP_EXPORT(000652A8, Auto_000652A8, DECOMP_CALLS)
DECOMP_EXPORT(000652E0, Auto_000652E0, DECOMP_CALLS)
DECOMP_EXPORT(00067C28, Auto_00067C28, DECOMP_CALLS)
DECOMP_EXPORT(00068020, Auto_00068020, DECOMP_CALLS)
DECOMP_EXPORT(000680EC, Auto_000680EC, DECOMP_CALLS)
DECOMP_EXPORT(00068C6C, Auto_00068C6C, DECOMP_CALLS)
DECOMP_EXPORT(00068E0C, Auto_00068E0C, DECOMP_CALLS)
DECOMP_EXPORT(00068E1C, Auto_00068E1C, DECOMP_CALLS)
DECOMP_EXPORT(00068EA4, Auto_00068EA4, DECOMP_CALLS)
DECOMP_EXPORT(00069118, Auto_00069118, DECOMP_CALLS)
DECOMP_EXPORT(000691D4, Auto_000691D4, DECOMP_CALLS)
DECOMP_EXPORT(0006920C, Auto_0006920C, DECOMP_CALLS)
DECOMP_EXPORT(00069244, Auto_00069244, DECOMP_CALLS)
DECOMP_EXPORT(0006A26C, Auto_0006A26C, DECOMP_CALLS)
DECOMP_EXPORT(0006A41C, Auto_0006A41C, DECOMP_CALLS)
DECOMP_EXPORT(0006A4C0, Auto_0006A4C0, DECOMP_CALLS)
DECOMP_EXPORT(0006A738, Auto_0006A738, DECOMP_CALLS)
DECOMP_EXPORT(0006AFB8, Auto_0006AFB8, DECOMP_CALLS)
DECOMP_EXPORT(0006B054, Auto_0006B054, DECOMP_CALLS)
DECOMP_EXPORT(0006B2D4, Auto_0006B2D4, DECOMP_CALLS)
DECOMP_EXPORT(0006B370, Auto_0006B370, DECOMP_CALLS)
DECOMP_EXPORT(0006BB4C, Auto_0006BB4C, DECOMP_CALLS)
DECOMP_EXPORT(0006C2D0, Auto_0006C2D0, DECOMP_CALLS)
DECOMP_EXPORT(0006CD2C, Auto_0006CD2C, DECOMP_CALLS)
DECOMP_EXPORT(0006CD64, Auto_0006CD64, DECOMP_CALLS)
DECOMP_EXPORT(0006D244, Auto_0006D244, DECOMP_CALLS)
DECOMP_EXPORT(0006D27C, Auto_0006D27C, DECOMP_CALLS)
DECOMP_EXPORT(0006D2AC, Auto_0006D2AC, DECOMP_CALLS)
DECOMP_EXPORT(0006DB88, Auto_0006DB88, DECOMP_CALLS)
DECOMP_EXPORT(0006E02C, Auto_0006E02C, DECOMP_CALLS)
DECOMP_EXPORT(0006E338, Auto_0006E338, DECOMP_CALLS)
DECOMP_EXPORT(0006E3E8, Auto_0006E3E8, DECOMP_CALLS)
DECOMP_EXPORT(0006E420, Auto_0006E420, DECOMP_CALLS)
DECOMP_EXPORT(0006E458, Auto_0006E458, DECOMP_CALLS)
DECOMP_EXPORT(0006FD70, Auto_0006FD70, DECOMP_CALLS)
DECOMP_EXPORT(000708BC, Auto_000708BC, DECOMP_CALLS)
DECOMP_EXPORT(00073540, Auto_00073540, DECOMP_CALLS)
DECOMP_EXPORT(0007364C, Auto_0007364C, DECOMP_CALLS)
DECOMP_EXPORT(00076050, Auto_00076050, DECOMP_CALLS)
DECOMP_EXPORT(00076060, Auto_00076060, DECOMP_CALLS)
DECOMP_EXPORT(000768FC, Auto_000768FC, DECOMP_CALLS)
DECOMP_EXPORT(00079638, Auto_00079638, DECOMP_CALLS)
DECOMP_EXPORT(0007967C, Auto_0007967C, DECOMP_CALLS)
DECOMP_EXPORT(00079798, Auto_00079798, DECOMP_CALLS)
DECOMP_EXPORT(00079F84, Auto_00079F84, DECOMP_CALLS)
DECOMP_EXPORT(0007B9F0, Auto_0007B9F0, DECOMP_CALLS)
DECOMP_EXPORT(0007BA34, Auto_0007BA34, DECOMP_CALLS)
DECOMP_EXPORT(0007BA5C, Auto_0007BA5C, DECOMP_CALLS)
DECOMP_EXPORT(0007BB04, Auto_0007BB04, DECOMP_CALLS)
DECOMP_EXPORT(0007BB2C, Auto_0007BB2C, DECOMP_CALLS)
DECOMP_EXPORT(0007BCD8, Auto_0007BCD8, DECOMP_CALLS)
DECOMP_EXPORT(0007BDB8, Auto_0007BDB8, DECOMP_CALLS)
DECOMP_EXPORT(0007BE18, Auto_0007BE18, DECOMP_CALLS)
DECOMP_EXPORT(0007BE70, Auto_0007BE70, DECOMP_CALLS)
DECOMP_EXPORT(0007BFE8, Auto_0007BFE8, DECOMP_CALLS)
DECOMP_EXPORT(0007C0E0, Auto_0007C0E0, DECOMP_CALLS)
DECOMP_EXPORT(0007C140, Auto_0007C140, DECOMP_CALLS)
DECOMP_EXPORT(0007C274, Auto_0007C274, DECOMP_CALLS)
DECOMP_EXPORT(0007C2B8, Auto_0007C2B8, DECOMP_CALLS)
DECOMP_EXPORT(0007C738, Auto_0007C738, DECOMP_CALLS)
DECOMP_EXPORT(0007C7C0, Auto_0007C7C0, DECOMP_CALLS)
DECOMP_EXPORT(0007C8A0, Auto_0007C8A0, DECOMP_CALLS)
DECOMP_EXPORT(0007C948, Auto_0007C948, DECOMP_CALLS)
DECOMP_EXPORT(0007E5A4, Auto_0007E5A4, DECOMP_CALLS)
DECOMP_EXPORT(0007F5E8, Auto_0007F5E8, DECOMP_CALLS)
DECOMP_EXPORT(0007F730, Auto_0007F730, DECOMP_CALLS)
DECOMP_EXPORT(0007F768, Auto_0007F768, DECOMP_CALLS)
DECOMP_EXPORT(00080DD0, Auto_00080DD0, DECOMP_CALLS)
DECOMP_EXPORT(00080F44, Auto_00080F44, DECOMP_CALLS)
DECOMP_EXPORT(00081060, Auto_00081060, DECOMP_CALLS)
DECOMP_EXPORT(00081240, Auto_00081240, DECOMP_CALLS)
DECOMP_EXPORT(000816CC, Auto_000816CC, DECOMP_CALLS)
DECOMP_EXPORT(00081A40, Auto_00081A40, DECOMP_CALLS)
DECOMP_EXPORT(00081A4C, Auto_00081A4C, DECOMP_CALLS)
DECOMP_EXPORT(00081B54, Auto_00081B54, DECOMP_CALLS)
DECOMP_EXPORT(00082354, Auto_00082354, DECOMP_CALLS)

// calls_0008255C.cpp -- functions 0x0008255C-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint64_t Auto_0008255C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x82578u, &func_0006A214)));
    uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x34))))))) >> 0x1f)));
    acall<uint64_t>(c_, 0x825ACu, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar3 - (uVar3 ^ ((uint32_t)rd32(((uint32_t)((iVar2 + 0x34))))))) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1750))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x174f))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x174e))) * 4u)))), (int64_t)(int32_t)(0x77));
    acall<uint64_t>(c_, 0x825CCu, &func_008D5F5C, (double)(((double)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x34))))) + 0x20)))))))), (uint64_t)(uint64_t)(param_1));
    return ((uint64_t)(1));
}
}

void Auto_0008272C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00082654, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_000829C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x829D8u, &func_0008273C)));
    acall<uint64_t>(c_, 0x829E0u, &func_00089664, (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(0));
}
}

uint64_t Auto_000829F8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x82A18u, &func_008D603C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    if ((iVar1 == 2))
    {
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x82A48u, &func_0008273C, (uint64_t)(uint64_t)(param_1))));
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x82A58u, &func_008D5F1C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
        acall<uint64_t>(c_, 0x82A68u, &func_000895EC, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(uVar3));
        return ((uint64_t)(0));
    }
    return ((uint64_t)(0));
}
}

void Auto_00082DC8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76160u)));
    wr32(((uint32_t)(rd32(0x00D76160u))), (uint32_t)(((uint32_t)(rd32(0x00D76114u)))));
    acall<uint64_t>(c_, 0x82DECu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00082E00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76150u)));
    wr32(((uint32_t)(rd32(0x00D76150u))), (uint32_t)(((uint32_t)(rd32(0x00D76114u)))));
    acall<uint64_t>(c_, 0x82E24u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint64_t Auto_00085080(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x8509Cu, &func_008D602C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    if ((iVar2 == 0))
    {
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + (-(0x5c90))))))));
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x850E4u, &func_008D5F2C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + (-(0x5c90))))))));
        if ((iVar2 != 0))
        {
            acall<uint64_t>(c_, 0x85104u, &func_0009136C, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(iVar2));
            return ((uint64_t)(0));
        }
    }
    acall<uint64_t>(c_, 0x850C4u, &func_000912D0, (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(0));
}
}

uint8_t Auto_00085120()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x85130u, &func_00091800);
    return uVar1;
}
}

uint64_t Auto_000851CC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t uVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x851ECu, &func_008D5F2C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x85200u, &func_000914A8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + (-(0x5c90))))))))), (uint64_t)(uint32_t)(uVar1))));
    acall<uint64_t>(c_, 0x85210u, &func_008D609C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint8_t)(uVar2));
    return ((uint64_t)(1));
}
}

uint8_t Auto_00085294(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int8_t cVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D761A0u)));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x852C0u, &func_0008EEA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76198u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D761A0u)))))))));
    if ((cVar2 != '\0'))
    {
        acall<uint64_t>(c_, 0x852E4u, &func_008D60AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
    }
    return ((uint8_t)((cVar2 != '\0')));
}
}

uint64_t Auto_00085308(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iStack_44 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x8531Cu, &func_008D611C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    acall<uint64_t>(c_, 0x85330u, &func_00090234, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_44 + (-(0x5c90))))))))), (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(0));
}
}

uint64_t Auto_00085348(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iStack_44 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x8535Cu, &func_008D611C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    acall<uint64_t>(c_, 0x85370u, &func_000903F8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_44 + (-(0x5c90))))))))), (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(0));
}
}

uint64_t Auto_00085388(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x853A4u, &func_008D607C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    if ((iVar2 == 0))
    {
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + (-(0x5c90))))))));
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x853E8u, &func_008D611C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + (-(0x5c90))))))));
        if ((iVar2 != (-(1))))
        {
            acall<uint8_t>(c_, 0x85408u, &func_0008ECA8, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(iVar2));
            return ((uint64_t)(0));
        }
    }
    acall<uint64_t>(c_, 0x853C8u, &func_0008EE68, (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(0));
}
}

uint64_t Auto_00085424(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x85444u, &func_008D5F2C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x85458u, &func_0009328C, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + (-(0x5c90))))))))), (uint64_t)(uint32_t)(uVar1))));
    acall<uint64_t>(c_, 0x85468u, &func_008D60AC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(1));
}
}

uint64_t Auto_00085484(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    int32_t iStack_54 = 0x00D7BE28u;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x854A0u, &func_008D602C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x854C0u, &func_008D5F2C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    }
    uVar3 = acall<uint8_t>(c_, 0x854D8u, &func_0009110C, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_54 + (-(0x5c90))))))))), (uint64_t)(uint32_t)(uVar2));
    acall<uint64_t>(c_, 0x854E8u, &func_008D609C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint8_t)(uVar3));
    return ((uint64_t)(1));
}
}

void Auto_00085664()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0008558C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00085BDC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00085B04, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00086A00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76220u)));
    wr32(((uint32_t)(rd32(0x00D76220u))), (uint32_t)(((uint32_t)(rd32(0x00D761C8u)))));
    acall<uint64_t>(c_, 0x86A24u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00086A38()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76230u)));
    wr32(((uint32_t)(rd32(0x00D76230u))), (uint32_t)(((uint32_t)(rd32(0x00D761C8u)))));
    acall<uint64_t>(c_, 0x86A5Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0008701C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x87030u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D76278u)));
    return;
}
}





void Auto_00087394()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x873A8u, &func_00064524, (int64_t)(int32_t)(1));
    return;
}
}

void Auto_000873BC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x873D0u, &func_00064524, (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_000874B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7627Cu)));
    uVar3 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7627Cu))))) != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x874E4u, &func_00087050, (uint64_t)(uint32_t)(param_1))));
        uVar3 = 0xffffffffu;
        if ((iVar2 != (-(1))))
        {
            uVar3 = acall<uint32_t>(c_, 0x87500u, &func_00053C8C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)((iVar2 + 1)));
        }
    }
    return uVar3;
}
}


void Auto_00087DAC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D762ACu)));
    wr32(((uint32_t)(rd32(0x00D762ACu))), (uint32_t)(((uint32_t)(rd32(0x00D76284u)))));
    acall<uint64_t>(c_, 0x87DD0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00087DE4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D762B0u)));
    wr32(((uint32_t)(rd32(0x00D762B0u))), (uint32_t)(((uint32_t)(rd32(0x00D76284u)))));
    acall<uint64_t>(c_, 0x87E08u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00087E1C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D762B4u)));
    wr32(((uint32_t)(rd32(0x00D762B4u))), (uint32_t)(((uint32_t)(rd32(0x00D76284u)))));
    acall<uint64_t>(c_, 0x87E40u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00087E54()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D762B8u)));
    wr32(((uint32_t)(rd32(0x00D762B8u))), (uint32_t)(((uint32_t)(rd32(0x00D76284u)))));
    acall<uint64_t>(c_, 0x87E78u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00087E8C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D762BCu)));
    wr32(((uint32_t)(rd32(0x00D762BCu))), (uint32_t)(((uint32_t)(rd32(0x00D76284u)))));
    acall<uint64_t>(c_, 0x87EB0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00088134()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00087EC4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00088144()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00087EC4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000895A0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = acall<uint32_t>(c_, 0x895B8u, &func_00046568, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    uVar1 = ((uint32_t)((((int32_t)((~(uVar2)))) >> 0x1f)));
    return (((((uVar1 ^ (~(uVar2))) - uVar1) - 1) >> 0x1f) ^ 1);
}
}

void Auto_000895EC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint8_t>(c_, 0x89600u, &func_0004690C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    return;
}
}

void Auto_00089614(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x89628u, &func_00046CEC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    return;
}
}

void Auto_0008963C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x89650u, &func_00046CEC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return;
}
}

void Auto_00089664(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8967Cu, &func_00046960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0008A420()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D763B8u)));
    wr32(((uint32_t)(rd32(0x00D763B8u))), (uint32_t)(((uint32_t)(rd32(0x00D76368u)))));
    acall<uint64_t>(c_, 0x8A444u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0008A458()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D763BCu)));
    wr32(((uint32_t)(rd32(0x00D763BCu))), (uint32_t)(((uint32_t)(rd32(0x00D76368u)))));
    acall<uint64_t>(c_, 0x8A47Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0008A490()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D763C0u)));
    wr32(((uint32_t)(rd32(0x00D763C0u))), (uint32_t)(((uint32_t)(rd32(0x00D76368u)))));
    acall<uint64_t>(c_, 0x8A4B4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0008A4C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D763C4u)));
    wr32(((uint32_t)(rd32(0x00D763C4u))), (uint32_t)(((uint32_t)(rd32(0x00D76368u)))));
    acall<uint64_t>(c_, 0x8A4ECu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0008A6AC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0008A500, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0008A6BC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0008A500, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0008EB04(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x8EB24u, &func_00023338, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76450u)))))))));
    if ((cVar1 == '\0'))
    {
        return ((uint32_t)(0));
    }
    return param_2;
}
}

int32_t Auto_0008EB6C(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = 0x9b;
    if ((param_2 != 0x9d))
    {
        iVar1 = param_2;
    }
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x8EBA0u, &func_0001E93C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76454u)))))), (int64_t)(int32_t)(iVar1))));
    if ((cVar2 == '\0'))
    {
        iVar1 = (-(1));
    }
    return iVar1;
}
}

void Auto_0008EC80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8EC94u, &func_0030E2D0, (uint64_t)(uint32_t)(rd32(0x00D76460u)));
    return;
}
}

uint8_t Auto_0008ECA8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x8ECD0u, &func_00047AE0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D76458u)), (int64_t)(int32_t)(0))));
    if ((iVar1 != (-(1))))
    {
        acall<uint64_t>(c_, 0x8ECECu, &func_000467C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(iVar1));
    }
    return ((uint8_t)((iVar1 != (-(1)))));
}
}

void Auto_0008EE58()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0008ED80, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_0008EE68(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8EE80u, &func_00046960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

void Auto_00090EDC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D764E0u)));
    wr32(((uint32_t)(rd32(0x00D764E0u))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x90F00u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00090F14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D764E4u)));
    wr32(((uint32_t)(rd32(0x00D764E4u))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x90F38u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00090F4C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D764E8u)));
    wr32(((uint32_t)(rd32(0x00D764E8u))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x90F70u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00090F84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D764ECu)));
    wr32(((uint32_t)(rd32(0x00D764ECu))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x90FA8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00090FBC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D764F0u)));
    wr32(((uint32_t)(rd32(0x00D764F0u))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x90FE0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00090FF4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D764F4u)));
    wr32(((uint32_t)(rd32(0x00D764F4u))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x91018u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0009102C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D764F8u)));
    wr32(((uint32_t)(rd32(0x00D764F8u))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x91050u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00091064()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D764FCu)));
    wr32(((uint32_t)(rd32(0x00D764FCu))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x91088u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0009109C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76500u)));
    wr32(((uint32_t)(rd32(0x00D76500u))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x910C0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000910D4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76504u)));
    wr32(((uint32_t)(rd32(0x00D76504u))), (uint32_t)(((uint32_t)(rd32(0x00D76468u)))));
    acall<uint64_t>(c_, 0x910F8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint64_t Auto_0009136C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t ppuStack_74 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    uVar5 = acall<uint32_t>(c_, 0x913A0u, &func_00024D8C, (uint64_t)(uint64_t)(param_2));
    iVar6 = acall<int32_t>(c_, 0x913B0u, &func_0008EB6C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar5));
    if ((iVar6 != (-(1))))
    {
        pcVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1673))) * 4u)));
        if ((((int8_t)rd8(pcVar1)) == '\0'))
        {
            puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1672))) * 4u)));
            acall<uint64_t>(c_, 0x91464u, &func_0030D8AC, (uint64_t)(uint32_t)(puVar2));
            puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1671))) * 4u)));
            wr8(pcVar1, (uint8_t)('\x01'));
            acall<uint64_t>(c_, 0x91478u, &func_008D594C, (uint64_t)(uint32_t)(puVar3));
            ppuVar4 = ppuStack_74;
        }
        else
        {
            puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1672))) * 4u)));
        }
        acall<uint64_t>(c_, 0x913E0u, &func_0030DB5C, (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(1), (int64_t)(int32_t)(iVar6));
    }
    uVar5 = acall<uint32_t>(c_, 0x913ECu, &func_00024C64, (uint64_t)(uint64_t)(param_2));
    iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x913FCu, &func_0008EB04, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar5))));
    if ((iVar6 != 0))
    {
        pcVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1673))) * 4u)));
        if ((((int8_t)rd8(pcVar1)) == '\0'))
        {
            puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1672))) * 4u)));
            acall<uint64_t>(c_, 0x9148Cu, &func_0030D8AC, (uint64_t)(uint32_t)(puVar2));
            puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1671))) * 4u)));
            wr8(pcVar1, (uint8_t)('\x01'));
            acall<uint64_t>(c_, 0x914A0u, &func_008D594C, (uint64_t)(uint32_t)(puVar3));
        }
        else
        {
            puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1672))) * 4u)));
        }
        acall<uint64_t>(c_, 0x9142Cu, &func_0030DB5C, (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(2), (int64_t)(int32_t)(iVar6));
    }
    return ((uint64_t)(1));
}
}

uint32_t Auto_000914A8(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    ppuVar4 = 0x00D7BE28u;
    uVar5 = acall<uint32_t>(c_, 0x914D8u, &func_00024D8C, (uint64_t)(uint64_t)(param_2));
    iVar6 = acall<int32_t>(c_, 0x914E8u, &func_0008EB6C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar5));
    if ((iVar6 == (-(1))))
    {
        uVar5 = acall<uint32_t>(c_, 0x91578u, &func_00024C64, (uint64_t)(uint64_t)(param_2));
        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x91588u, &func_0008EB04, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar5))));
        uVar5 = ((uint32_t)(0));
        if ((iVar6 != 0))
        {
            pcVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1673))) * 4u)));
            if ((((int8_t)rd8(pcVar1)) == '\0'))
            {
                puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1672))) * 4u)));
                acall<uint64_t>(c_, 0x91554u, &func_0030D8AC, (uint64_t)(uint32_t)(puVar2));
                puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1671))) * 4u)));
                wr8(pcVar1, (uint8_t)('\x01'));
                acall<uint64_t>(c_, 0x91568u, &func_008D594C, (uint64_t)(uint32_t)(puVar3));
            }
            else
            {
                puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1672))) * 4u)));
            }
            acall<uint64_t>(c_, 0x9151Cu, &func_0030E224, (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(2), (int64_t)(int32_t)(iVar6), (int64_t)(int32_t)(0));
            uVar5 = ((uint32_t)(1));
        }
    }
    else
    {
        pcVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1673))) * 4u)));
        if ((((int8_t)rd8(pcVar1)) == '\0'))
        {
            puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1672))) * 4u)));
            acall<uint64_t>(c_, 0x915D8u, &func_0030D8AC, (uint64_t)(uint32_t)(puVar2));
            puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1671))) * 4u)));
            wr8(pcVar1, (uint8_t)('\x01'));
            acall<uint64_t>(c_, 0x915ECu, &func_008D594C, (uint64_t)(uint32_t)(puVar3));
        }
        else
        {
            puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1672))) * 4u)));
        }
        acall<uint64_t>(c_, 0x915C0u, &func_0030E224, (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(1), (int64_t)(int32_t)(iVar6), (int64_t)(int32_t)(0x3801));
        uVar5 = ((uint32_t)(1));
    }
    return uVar5;
}
}

uint32_t Auto_00095B34()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76444u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76444u))))) == 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x95B74u, &func_00095A8C);
        wr32(puVar1, (uint32_t)(uVar2));
        return ((((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)) - 1) >> 0x1f) ^ 1);
    }
    return ((uint32_t)(0));
}
}

uint64_t Auto_00095C50(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x95C78u, &func_00047AE0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D765E0u)), (int64_t)(int32_t)(0))));
    if ((iVar1 != (-(1))))
    {
        acall<uint64_t>(c_, 0x95C90u, &func_000467C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(iVar1));
    }
    return ((uint64_t)(1));
}
}

void Auto_00095D84()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00095CAC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_00095D94(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x95DACu, &func_00046960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}


void Auto_00096AD0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76618u)));
    wr32(((uint32_t)(rd32(0x00D76618u))), (uint32_t)(((uint32_t)(rd32(0x00D765DCu)))));
    acall<uint64_t>(c_, 0x96AF4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00096B08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7661Cu)));
    wr32(((uint32_t)(rd32(0x00D7661Cu))), (uint32_t)(((uint32_t)(rd32(0x00D765DCu)))));
    acall<uint64_t>(c_, 0x96B2Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00096B40()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76620u)));
    wr32(((uint32_t)(rd32(0x00D76620u))), (uint32_t)(((uint32_t)(rd32(0x00D765DCu)))));
    acall<uint64_t>(c_, 0x96B64u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00096B78()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76624u)));
    wr32(((uint32_t)(rd32(0x00D76624u))), (uint32_t)(((uint32_t)(rd32(0x00D765DCu)))));
    acall<uint64_t>(c_, 0x96B9Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00096BB0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76628u)));
    wr32(((uint32_t)(rd32(0x00D76628u))), (uint32_t)(((uint32_t)(rd32(0x00D765DCu)))));
    acall<uint64_t>(c_, 0x96BD4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_00096F8C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D765D0u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D765D0u))))) == 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x96FCCu, &func_00096EE4);
        wr32(puVar1, (uint32_t)(uVar2));
        return ((((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)) - 1) >> 0x1f) ^ 1);
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00097E64(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x97E7Cu, &func_00097E20)));
    uVar1 = ((uint32_t)(0));
    if ((cVar2 != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
    }
    return uVar1;
}
}

int32_t Auto_00097EE8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    int32_t iVar1 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x97F08u, &func_00097E20)));
    if (((cVar2 == '\0') || (iVar1 = acall<int32_t>(c_, 0x97F40u, &func_00097EA8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2)), (iVar1 == 0))))
    {
        iVar1 = 0;
    }
    return iVar1;
}
}

int32_t Auto_00097F4C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar3 = 0;
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x97F6Cu, &func_00097E20)));
    if ((cVar3 != '\0'))
    {
        iVar1 = acall<int32_t>(c_, 0x97FA4u, &func_00097EA8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2));
        iVar2 = acall<int32_t>(c_, 0x97FB0u, &func_00097ED0, (uint64_t)(uint64_t)(param_1));
        if ((iVar1 != 0))
        {
            if ((iVar2 == 0))
            {
                return 0;
            }
            return ((int32_t)((iVar2 + (((uint32_t)rd32(((uint32_t)((iVar1 + 0x40))))) & 0xfffffffcu))));
        }
    }
    return 0;
}
}

uint32_t Auto_00097FD0(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    int32_t iVar1 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x97FF0u, &func_00097E20)));
    if (((cVar2 == '\0') || (iVar1 = acall<int32_t>(c_, 0x98028u, &func_00097EA8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2)), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x44)))));
}
}

int32_t Auto_00098050(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x120u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 < 1))
    {
        iVar2 = 0;
        iVar4 = 0;
LAB_000980ec:;
        if ((iVar1 != iVar4))
        {
            return iVar2;
        }
    }
    else
    {
        iVar4 = 0;
        iVar2 = ((int32_t)((param_1 + (((uint32_t)rd32(((uint32_t)((param_1 + 8))))) & 0xfffffffcu))));
        do
        {
            acall<uint64_t>(c_, 0x980C4u, &func_00097DB8, (uint64_t)(uint32_t)((sp_ - 0xB0u)), (int64_t)(int32_t)(iVar2));
            acall<uint64_t>(c_, 0x980D0u, &func_00097DB8, (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)(param_2));
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x980DCu, &func_008D584C, (uint64_t)(uint32_t)((sp_ - 0xB0u)), (uint64_t)(uint32_t)((sp_ - 0x70u)))));
            if ((iVar3 == 0))
            {
                goto LAB_000980ec;
            }
            iVar4 = (iVar4 + 1);
            iVar2 = (iVar2 + 0x50);
        }
        while ((iVar1 != iVar4));
    }
    return 0;
}
}

uint32_t Auto_0009815C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    int32_t iVar1 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x9817Cu, &func_00097E20)));
    if (((cVar2 == '\0') || (iVar1 = acall<int32_t>(c_, 0x981B4u, &func_00098050, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2)), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x44)))));
}
}


uint64_t Auto_000983E8(int64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int64_t lVar1 = 0;
    uint64_t uVar2 = 0;
    lVar1 = ((int64_t)(((((((uint64_t)(param_2)) & 0xff0000) >> 0x10) * 0x30) + 0xb0)));
    if (((param_2 == 0xffffffffu) || (uVar2 = ((uint64_t)((param_1 + lVar1))), (((uint32_t)rd32(((uint32_t)(((((int32_t)(param_1)) + ((int32_t)(lVar1))) + 4))))) != param_2))))
    {
        uVar2 = ((uint64_t)(0));
    }
    return (uVar2 & 0xffffffffu);
}
}

uint32_t Auto_00098434()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    puVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x98444u, &func_000983E8)));
    uVar1 = ((uint32_t)(0));
    if ((puVar2 != ((uint32_t)(0x0))))
    {
        uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(puVar2)))) >> 0x1f)));
        uVar1 = ((uint32_t)((((uVar3 - (uVar3 ^ ((uint32_t)rd32(puVar2)))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}
}

void Auto_000985D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + 0x3130)))))))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint32_t>(c_, 0x985F8u, &func_003AA55C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x3130)))))));
        wr32(((uint32_t)((param_1 + 0x3130))), (uint32_t)(0xffffffffu));
    }
    uVar2 = acall<uint32_t>(c_, 0x98608u, &func_00025010);
    acall<uint64_t>(c_, 0x98618u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x15d8))) * 4u)))));
    return;
}
}

void Auto_00098630()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    puVar2 = ((uint32_t)((rd32(0x00D766CCu) + 0x10)));
    puVar3 = ((uint32_t)(rd32(0x00D766CCu)));
    do
    {
        uVar1 = acall<uint32_t>(c_, 0x98650u, &func_00025010);
        puVar4 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
        acall<uint64_t>(c_, 0x98668u, &func_000266E8, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))));
        puVar3 = puVar4;
    }
    while ((puVar4 != puVar2));
    return;
}
}

void Auto_00098750()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x98760u, &func_00025010);
    acall<uint32_t>(c_, 0x9877Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x15d8))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x15d4))) * 4u)))));
    return;
}
}

void Auto_00098790()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0x987A4u, &func_00025010);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15d2))) * 4u)));
    acall<uint32_t>(c_, 0x987C4u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15d3))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x987CCu, &func_00025010);
    acall<uint32_t>(c_, 0x987E8u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15d1))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x987F0u, &func_00025010);
    acall<uint32_t>(c_, 0x9880Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15d0))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15cf))) * 4u)))));
    uVar3 = acall<uint32_t>(c_, 0x98814u, &func_00025010);
    acall<uint32_t>(c_, 0x98830u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15ce))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15cd))) * 4u)))));
    uVar3 = acall<uint32_t>(c_, 0x98838u, &func_00025010);
    acall<uint32_t>(c_, 0x98854u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15cc))) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15cb))) * 4u)))));
    return;
}
}

void Auto_0009886C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76700u)));
    puVar3 = ((uint32_t)((rd32(0x00D766CCu) + 0x10)));
    puVar4 = ((uint32_t)(rd32(0x00D766CCu)));
    do
    {
        uVar2 = acall<uint32_t>(c_, 0x98894u, &func_00025010);
        puVar5 = ((uint32_t)((puVar4) + (uint32_t)((1) * 4u)));
        acall<uint32_t>(c_, 0x988B8u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar4))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
        puVar4 = puVar5;
    }
    while ((puVar5 != puVar3));
    return;
}
}

void Auto_000989E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D766C4u)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D766C4u) + 4))))) != 0))
    {
        acall<uint64_t>(c_, 0x98A1Cu, &func_00398E10, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_00098CE0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x98CF0u, &func_003AB0A8);
    return;
}
}

void Auto_00098D04()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x98D14u, &func_003AB150);
    return;
}
}

uint32_t Auto_00098D28(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    if ((param_1 < ((double)(rdf(0x00D76720u)))))
    {
        dVar3 = ((double)(rdf(0x00D76708u)));
    }
    else
    {
        if ((!(param_1 > ((double)(rdf(0x00D766B8u))))))
        {
            dVar2 = ((double)(rdf(0x00D76718u)));
            dVar3 = ((double)((((float)((param_1 - ((double)(rdf(0x00D76710u)))))) * rdf(0x00D76714u))));
            if ((param_1 < dVar2))
            {
                dVar3 = ((double)(((float)(((((double)(((float)((((double)(((float)((dVar2 - param_1))))) / dVar2))))) * ((double)(rdf(0x00D7671Cu)))) + dVar3)))));
            }
        }
        else
        {
            dVar3 = ((double)(rdf(0x00D7670Cu)));
        }
    }
    acall<uint32_t>(c_, 0x98D60u, &func_003B4160, (double)(dVar3), (int64_t)(int32_t)(1));
    acall<uint32_t>(c_, 0x98D70u, &func_003B4160, (double)(dVar3), (int64_t)(int32_t)(2));
    uVar1 = acall<uint32_t>(c_, 0x98D80u, &func_003B4160, (double)(dVar3), (int64_t)(int32_t)(5));
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

uint32_t Auto_00098DE8(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    if ((param_1 < ((double)(rdf(0x00D76720u)))))
    {
        uVar1 = acall<uint32_t>(c_, 0x98E1Cu, &func_003B4160, (double)(((double)(rdf(0x00D76708u)))), (int64_t)(int32_t)(3));
        return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
    }
    if ((!(param_1 > ((double)(rdf(0x00D766B8u))))))
    {
        dVar2 = ((double)(rdf(0x00D76718u)));
        dVar3 = ((double)((((float)((param_1 - ((double)(rdf(0x00D76710u)))))) * rdf(0x00D76714u))));
        if ((param_1 < dVar2))
        {
            uVar1 = acall<uint32_t>(c_, 0x98E80u, &func_003B4160, (double)(((double)(((float)(((((double)(((float)((((double)(((float)((dVar2 - param_1))))) / dVar2))))) * ((double)(rdf(0x00D7671Cu)))) + dVar3)))))), (int64_t)(int32_t)(3));
            return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
        }
    }
    else
    {
        dVar3 = ((double)(rdf(0x00D7670Cu)));
    }
    uVar1 = acall<uint32_t>(c_, 0x98EBCu, &func_003B4160, (double)(dVar3), (int64_t)(int32_t)(3));
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

uint32_t Auto_00098EE8(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    if ((param_1 < ((double)(rdf(0x00D76720u)))))
    {
        uVar1 = acall<uint32_t>(c_, 0x98F1Cu, &func_003B4160, (double)(((double)(rdf(0x00D76708u)))), (int64_t)(int32_t)(4));
        return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
    }
    if ((!(param_1 > ((double)(rdf(0x00D766B8u))))))
    {
        dVar2 = ((double)(rdf(0x00D76718u)));
        dVar3 = ((double)((((float)((param_1 - ((double)(rdf(0x00D76710u)))))) * rdf(0x00D76714u))));
        if ((param_1 < dVar2))
        {
            uVar1 = acall<uint32_t>(c_, 0x98F80u, &func_003B4160, (double)(((double)(((float)(((((double)(((float)((((double)(((float)((dVar2 - param_1))))) / dVar2))))) * ((double)(rdf(0x00D7671Cu)))) + dVar3)))))), (int64_t)(int32_t)(4));
            return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
        }
    }
    else
    {
        dVar3 = ((double)(rdf(0x00D7670Cu)));
    }
    uVar1 = acall<uint32_t>(c_, 0x98FBCu, &func_003B4160, (double)(dVar3), (int64_t)(int32_t)(4));
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

void Auto_00098FE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x99000u, &func_008D614C)));
    if ((iVar1 == 0))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x3134))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_000989E8, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00099040(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x99060u, &func_00098B54, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D766C0u)) + 8)));
    wr8(((uint32_t)((param_1 + 0x3134))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x0u, &func_00098FE8, (int64_t)(int32_t)(param_1));
    return;
}
}

int32_t Auto_00099198()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x991A8u, &func_003A9EA8);
    return ((int32_t)(uVar1));
}
}

void Auto_000991C0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x991D4u, &func_003A9ED8, (uint64_t)(uint64_t)(param_2));
    return;
}
}

uint32_t Auto_000991E8(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x99200u, &func_003A8D8C, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

void Auto_00099228()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x99238u, &func_003AAA0C);
    return;
}
}

uint32_t Auto_0009924C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    puVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x99260u, &func_000983E8)));
    uVar1 = ((uint32_t)(0));
    if ((puVar3 != ((uint32_t)(0x0))))
    {
        iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x99278u, &func_003A9620, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))))))));
        uVar1 = ((uint32_t)(1));
        if ((iVar4 != 0))
        {
            acall<uint64_t>(c_, 0x992ACu, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15c1))) * 4u)))), (int64_t)(int32_t)(iVar4));
            acall<uint64_t>(c_, 0x992BCu, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15c0))) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))));
            acall<uint64_t>(c_, 0x992D0u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15bf))) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))))));
            acall<uint64_t>(c_, 0x992E0u, &func_003C33BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFFA908u) + (uint32_t)(((int32_t)(ppuVar2)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))))));
            acall<uint64_t>(c_, 0x992F4u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15bd))) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(3) * 4u))))));
            return ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

uint32_t Auto_000999F4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x99A08u, &func_003B7DFC, (int64_t)(int32_t)(1));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

uint32_t Auto_00099A30()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x99A44u, &func_003B7DFC, (int64_t)(int32_t)(0));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

int32_t Auto_00099A6C(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x99A94u, &func_003B87B4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(((-(1)) < (param_2 + (-(1))))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_00099AAC(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x99AD4u, &func_003B87B4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(((-(1)) < (param_2 + (-(1))))));
    return ((int32_t)(uVar1));
}
}

void Auto_0009A044(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    int32_t iVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x9A06Cu, &func_003B7D9C, (int64_t)(int32_t)(0))));
    iVar4 = ((int32_t)(uVar3));
    if ((iVar4 < 3))
    {
        if ((iVar4 < 1))
        {
            if ((iVar4 == 0))
            {
                if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) & 1) != 0))
                {
                    acall<uint32_t>(c_, 0x9A1A4u, &func_00099EC8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x1c)), (int64_t)(int32_t)(0));
                    goto LAB_0009a11c;
                }
                goto LAB_0009a0c0;
            }
        }
        else
        {
            dVar6 = ((double)(rdf(((uint32_t)((param_1 + 0xa4))))));
            dVar5 = acall<double>(c_, 0x9A094u, &func_0038AE74, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15ba))) * 4u)))))));
            wrf(((uint32_t)((param_1 + 0xa4))), (float)(((float)((dVar6 + dVar5)))));
        }
LAB_0009a0a0:;
        if (((5 < (uVar3 & 0xffffffffu)) || (((1 << (uVar3 & 0x7f)) & 0x39) == 0)))
        {
            fVar1 = rdf(((uint32_t)((param_1 + 0xa4))));
            goto LAB_0009a138;
        }
    }
    else
    {
        if ((iVar4 != 3))
        {
            goto LAB_0009a0a0;
        }
        if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) & 2) != 0))
        {
            acall<uint8_t>(c_, 0x9A11Cu, &func_00099848, (double)(((double)(rdf(((uint32_t)((param_1 + 0x9c))))))), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
LAB_0009a11c:;
            wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15c2))) * 4u)))));
            wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) & 0xfffffffcu)));
        }
    }
LAB_0009a0c0:;
    fVar1 = rdf(((uint32_t)((param_1 + 0xa4))));
    if ((bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15c2))) * 4u)))) < fVar1))
    {
        wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15c2))) * 4u)))));
        return;
    }
LAB_0009a138:;
    if ((!(fVar1 > bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x15b9))) * 4u)))))))
    {
        return;
    }
    acall<uint32_t>(c_, 0x9A14Cu, &func_003B88A4, (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}


void Auto_0009A490(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x9A4B0u, &func_0039037C, (int64_t)(int32_t)(param_1));
    }
    return;
}
}

void Auto_0009AA78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar5 = 0;
    uint64_t uVar4 = 0;
    uint32_t puVar6 = 0;
    int64_t lVar7 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x9AAACu, &func_00098C54, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x9AABCu, &func_00098C54, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x9AAD4u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x1c)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    acall<uint64_t>(c_, 0x9AAF0u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x5c)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    puVar6 = ((uint32_t)((param_1 + 0xb0)));
    uVar5 = ((uint32_t)(0));
    lVar7 = ((int64_t)(0x100));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    do
    {
        wr32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)), (uint32_t)(((uVar5 & 0xff) << 0x10)));
        wr32(puVar6, (uint32_t)(((uint32_t)(0))));
        uVar5 = (uVar5 + 1);
        puVar6 = ((uint32_t)((puVar6) + (uint32_t)((0xc) * 4u)));
        lVar7 = (lVar7 + (-(1)));
    }
    while ((lVar7 != 0));
    piVar1 = rd32(((uint32_t)((iStack_74 + (-(0x5764))))));
    wr32(((uint32_t)((param_1 + 0x3118))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x311c))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x3120))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3134))), (uint8_t)(((uint8_t)(0))));
    if ((((int32_t)rd32(piVar1)) == 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x9AC0Cu, &func_0038F7C4)));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x9AC30u, &func_003903E8, (int64_t)(int32_t)(0x180000), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x133), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x5724)))))))))));
        wr32(piVar1, (uint32_t)(iVar3));
    }
    piVar1 = rd32(((uint32_t)((iStack_74 + (-(0x56a0))))));
    wr32(((uint32_t)((param_1 + 0x3130))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x3124))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x3128))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x312c))), (uint32_t)(0xffffffffu));
    uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x28)))))));
    if ((uVar4 < 0x16))
    {
        uVar4 = ((uint64_t)((1 << (uVar4 & 0x7f))));
        if (((uVar4 & 0x230088) != 0))
        {
            wr32(((uint32_t)((param_1 + 0x3138))), (uint32_t)(((uint32_t)(3))));
            goto LAB_0009abb8;
        }
        if (((uVar4 & 0x40) != 0))
        {
            wr32(((uint32_t)((param_1 + 0x3138))), (uint32_t)(((uint32_t)(1))));
            goto LAB_0009abb8;
        }
    }
    wr32(((uint32_t)((param_1 + 0x3138))), (uint32_t)(((uint32_t)(0))));
LAB_0009abb8:;
    wr32(((uint32_t)((param_1 + 0x313c))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x3154))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3140))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3144))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3148))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x314c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3150))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_0009AC3C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x9AC54u, &func_0038F7C4)));
    uVar2 = acall<uint32_t>(c_, 0x9AC78u, &func_003903E8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x54), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x15c9))) * 4u)))));
    return uVar2;
}
}

void Auto_0009AC94(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x9ACB4u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7678Cu)));
    acall<uint64_t>(c_, 0x9ACC0u, &func_0009A348, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x9ACC8u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x15a6))) * 4u)))));
    acall<uint32_t>(c_, 0x9ACD0u, &func_003B8B24);
    acall<uint64_t>(c_, 0x9ACDCu, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x15a5))) * 4u)))));
    acall<uint32_t>(c_, 0x9ACE4u, &func_003A23D0);
    acall<uint64_t>(c_, 0x9ACF0u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x15a4))) * 4u)))));
    acall<uint32_t>(c_, 0x9ACF8u, &func_003A9FD0);
    acall<uint64_t>(c_, 0x9AD04u, &func_003C6418, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0009AD6C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D766C4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7679Cu)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x9AD94u, &func_003C6600);
    return;
}
}

void Auto_0009ADA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D766C4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7679Cu)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x9ADD0u, &func_003C6600);
    return;
}
}

void Auto_0009B158()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0009B080, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0009B28C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0009B1B4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint32_t Auto_0009B2CC(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x9B2E4u, &func_000981DC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return uVar1;
}
}

void Auto_0009B2FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B30Cu, &func_00025010)));
    if ((iVar1 != 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B31Cu, &func_00025010)));
        wr8(((uint32_t)((iVar1 + 0x6836))), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

int32_t Auto_0009B338(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B358u, &func_00025010)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B36Cu, &func_00025010);
        uVar2 = acall<uint32_t>(c_, 0x9B380u, &func_000256EC, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3));
    }
    return ((int32_t)(uVar2));
}
}

uint32_t Auto_0009B3A0(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B3C0u, &func_00025010)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B3D4u, &func_00025010);
        uVar2 = acall<uint32_t>(c_, 0x9B3E8u, &func_0002573C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return uVar2;
}
}

uint32_t Auto_0009B408(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B428u, &func_00025010)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B43Cu, &func_00025010);
        uVar2 = acall<uint32_t>(c_, 0x9B450u, &func_0002578C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3));
    }
    return uVar2;
}
}

uint32_t Auto_0009B470(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B490u, &func_00025010)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B4A4u, &func_00025010);
        uVar2 = acall<uint32_t>(c_, 0x9B4B8u, &func_000257DC, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return uVar2;
}
}

void Auto_0009B4D8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B4F0u, &func_00025010)));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B500u, &func_00025010);
        acall<uint64_t>(c_, 0x9B510u, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2));
    }
    return;
}
}

void Auto_0009B528(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B540u, &func_00025010)));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B550u, &func_00025010);
        acall<uint64_t>(c_, 0x9B560u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2));
    }
    return;
}
}

uint32_t Auto_0009B578(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B590u, &func_00025010)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B5A4u, &func_00025010);
        uVar2 = acall<uint32_t>(c_, 0x9B5B4u, &func_00025684, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2));
    }
    return uVar2;
}
}

uint32_t Auto_0009B5D0(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B5E8u, &func_00025010)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B5FCu, &func_00025010);
        uVar2 = acall<uint32_t>(c_, 0x9B60Cu, &func_000256B8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2));
    }
    return uVar2;
}
}

uint8_t Auto_0009B628(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B640u, &func_00025010)));
    uVar3 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B654u, &func_00025010);
        uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x9B664u, &func_000253FC, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar3;
}
}

uint32_t Auto_0009B684(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B6A4u, &func_00025010)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B6B8u, &func_00025010);
        uVar2 = acall<uint32_t>(c_, 0x9B6D4u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(param_3));
    }
    return uVar2;
}
}

uint32_t Auto_0009B6F4(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B714u, &func_00025010)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B728u, &func_00025010);
        uVar2 = acall<uint32_t>(c_, 0x9B744u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(param_3));
    }
    return uVar2;
}
}

uint8_t Auto_0009B764(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B77Cu, &func_00025010)));
    uVar3 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B790u, &func_00025010);
        uVar3 = acall<uint8_t>(c_, 0x9B7A0u, &func_00025870, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2));
    }
    return uVar3;
}
}

uint8_t Auto_0009B7C0(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B7D8u, &func_00025010)));
    uVar3 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B7ECu, &func_00025010);
        uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x9B7FCu, &func_0002582C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar3;
}
}

uint8_t Auto_0009B81C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B82Cu, &func_00025010)));
    uVar3 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B840u, &func_00025010);
        uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x9B84Cu, &func_0002503C, (uint64_t)(uint32_t)(uVar2))));
    }
    return uVar3;
}
}

void Auto_0009B868()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B878u, &func_00025010)));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x9B888u, &func_00025010);
        acall<uint64_t>(c_, 0x9B894u, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
    }
    return;
}
}

uint32_t Auto_0009B8A8(uint32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B8ECu, &func_0009B470, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    if ((iVar1 == 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    uVar2 = acall<uint32_t>(c_, 0x9B90Cu, &func_0009B3A0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    acall<uint64_t>(c_, 0x9B91Cu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint64_t)(param_4));
    acall<uint32_t>(c_, 0x9B938u, &func_000528C8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0));
    return param_1;
}
}

uint32_t Auto_0009B9A0(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9B9D8u, &func_0009B5D0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    if ((iVar1 == 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    uVar2 = acall<uint32_t>(c_, 0x9B9F4u, &func_0009B578, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    acall<uint64_t>(c_, 0x9BA04u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint64_t)(param_3));
    acall<uint32_t>(c_, 0x9BA20u, &func_000528C8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(1));
    return param_1;
}
}

uint32_t Auto_0009BA80(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9BAB8u, &func_0009B5D0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    if ((iVar1 == 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    uVar2 = acall<uint32_t>(c_, 0x9BAD4u, &func_0009B578, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    acall<uint64_t>(c_, 0x9BAE4u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint64_t)(param_3));
    acall<uint32_t>(c_, 0x9BB00u, &func_000528C8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0));
    return param_1;
}
}

uint32_t Auto_0009BB60(uint32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x9BBA4u, &func_0009B2CC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    if ((iVar1 == 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    uVar2 = acall<uint32_t>(c_, 0x9BBC4u, &func_0009B29C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    acall<uint64_t>(c_, 0x9BBD4u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint64_t)(param_4));
    acall<uint32_t>(c_, 0x9BBF0u, &func_000528C8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0));
    return param_1;
}
}

void Auto_0009BD30()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0009BC58, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

double Auto_0009C0F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(rdf(0x00D76824u)));
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D76828u)))));
    if ((iVar1 == 0))
    {
        dVar2 = acall<double>(c_, 0x9C148u, &func_0038AE74, (double)(dVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7682Cu)))))));
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x24))))) != 9))
        {
            dVar2 = ((double)(rdf(((uint32_t)((iVar1 + 0x44))))));
        }
    }
    return dVar2;
}
}

void Auto_0009C150()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x9C168u, &func_0038AE74, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7682Cu)))))));
    return;
}
}

void Auto_0009C254()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0009C17C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0009CA50()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0009C978, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0009FB00(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x9FB18u, &func_000515B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

uint32_t Auto_0009FB30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x9FB4Cu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    uVar1 = acall<uint32_t>(c_, 0x9FB5Cu, &func_0009FB00, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return uVar1;
}
}

void Auto_0009FC4C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0009FB74, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0009FC8C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D768D0u)));
    wr32(((uint32_t)(rd32(0x00D768D0u))), (uint32_t)(((uint32_t)(rd32(0x00D768ACu)))));
    acall<uint64_t>(c_, 0x9FCB0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0009FCC4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D768D4u)));
    wr32(((uint32_t)(rd32(0x00D768D4u))), (uint32_t)(((uint32_t)(rd32(0x00D768ACu)))));
    acall<uint64_t>(c_, 0x9FCE8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint64_t Auto_000A0C84(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xA0CB8u, &func_008D5DFC, (int64_t)(int32_t)(0x10), (uint64_t)(uint64_t)(param_3))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xA0CCCu, &func_008D588C)));
    acall<uint32_t>(c_, 0xA0CE4u, &func_003C3634, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint64_t)(param_3));
    acall<uint64_t>(c_, 0xA0CF0u, &func_008D628C, (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0x10)))));
    return ((uint64_t)(1));
}
}

void Auto_000A0DF0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A0D18, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000A0E7C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        acall<uint64_t>(c_, 0xA0EB0u, &func_008D5DCC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76938u)))))), (int64_t)(int32_t)((param_1 + 0x10)));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

uint64_t Auto_000A0ED0(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xA0F04u, &func_008D5DFC, (int64_t)(int32_t)(0x10), (uint64_t)(uint64_t)(param_3))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xA0F18u, &func_008D588C)));
    acall<uint32_t>(c_, 0xA0F30u, &func_003C3634, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint64_t)(param_3));
    acall<uint64_t>(c_, 0xA0F3Cu, &func_008D5E0C, (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0x14)))));
    return ((uint64_t)(1));
}
}

void Auto_000A107C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A0FA4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000A1320()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA1330u, &func_003C7D6C);
    return;
}
}

void Auto_000A1344()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA1354u, &func_003C7DBC);
    return;
}
}

void Auto_000A1368()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA1378u, &func_003C7E0C);
    return;
}
}

uint8_t Auto_000A138C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0xA139Cu, &func_003C6848)));
    return uVar1;
}
}

uint32_t Auto_000A13B4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0xA13C4u, &func_003C7504)));
    return uVar1;
}
}

uint32_t Auto_000A13DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0xA13ECu, &func_003C7E5C);
    return uVar1;
}
}




void Auto_000A2560()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7696Cu)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D7696Cu) + 4))))) != 0))
    {
        acall<uint64_t>(c_, 0xA2584u, &func_000A20C8);
        acall<uint64_t>(c_, 0xA2588u, &func_008D62EC);
        acall<uint64_t>(c_, 0xA2594u, &func_003C7D6C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
        wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_000A27C8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A26F0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000A2C34(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_1 == 1) && (param_2 == 0xffff)))
    {
        acall<uint64_t>(c_, 0xA2C74u, &func_000A5C2C, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D769DCu)) + 0x30)));
        return;
    }
    return;
}
}

void Auto_000A2C88()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A2C34, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000A2E9C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xA2EACu, &func_000A29F4)));
    if ((iVar2 == 1))
    {
        return rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14fe))) * 4u)));
    }
    if ((iVar2 == 2))
    {
        return rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14fd))) * 4u)));
    }
    if ((iVar2 == 0))
    {
        return rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14fc))) * 4u)));
    }
    acall<uint64_t>(c_, 0xA2EE0u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x150a))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1509))) * 4u)))) + 0x28)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1508))) * 4u)))), (int64_t)(int32_t)(0x2f5));
    return ((uint32_t)(0x0));
}
}

void Auto_000A34C0(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(1))));
    puVar2 = ((uint32_t)(rd32(0x00D769DCu)));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    puVar4 = ((uint32_t)((rd32(0x00D769DCu) + 0x30)));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_3, (uint32_t)(((uint32_t)(puVar4))));
    if ((iVar1 != 0))
    {
        iVar6 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        iVar5 = 0;
        do
        {
            iVar5 = (iVar5 + 1);
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0xA3534u, &func_008D584C, (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)(puVar4))));
            iVar6 = (iVar6 + 0x30);
            if ((iVar3 == 0))
            {
                wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
                wr32(param_1, (uint32_t)(((uint32_t)(0))));
                return;
            }
        }
        while ((iVar1 != iVar5));
    }
    wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(0xfffffffcu));
    wr32(param_1, (uint32_t)(0xfffffffcu));
    return;
}
}

void Auto_000A35AC(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D769DCu)));
    puVar4 = ((uint32_t)((rd32(0x00D769DCu) + 0x30)));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D769DCu) + 0x5d0)))))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_3, (uint32_t)(((uint32_t)(puVar4))));
    if ((iVar1 != 0))
    {
        iVar6 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        iVar5 = 0;
        do
        {
            iVar5 = (iVar5 + 1);
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0xA3620u, &func_008D584C, (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)(puVar4))));
            iVar6 = (iVar6 + 0x30);
            if ((iVar3 == 0))
            {
                wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
                wr32(param_1, (uint32_t)(((uint32_t)(0))));
                return;
            }
        }
        while ((iVar1 != iVar5));
    }
    wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(0xfffffffcu));
    wr32(param_1, (uint32_t)(0xfffffffcu));
    return;
}
}

void Auto_000A3698(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t puVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D769DCu)));
    puVar7 = ((uint32_t)((rd32(0x00D769DCu) + 0x30)));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D769DCu) + 0x5d0)))))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    wr32(param_3, (uint32_t)(((uint32_t)(puVar7))));
    if ((iVar1 != 0))
    {
        iVar9 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
        iVar8 = 0;
        do
        {
            iVar8 = (iVar8 + 1);
            iVar6 = ((int32_t)(acall<uint64_t>(c_, 0xA370Cu, &func_008D584C, (int64_t)(int32_t)(iVar9), (uint64_t)(uint32_t)(puVar7))));
            iVar9 = (iVar9 + 0x30);
            if ((iVar6 == 0))
            {
                wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
                wr32(((uint32_t)((puVar5) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
                wr32(param_1, (uint32_t)(((uint32_t)(0))));
                return;
            }
        }
        while ((iVar1 != iVar8));
    }
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x554)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x57c)))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((puVar5) + (uint32_t)(0x758)))))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x550)))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0x75c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0x764))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0x758))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar5) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0x760))), (uint32_t)(uVar4));
    return;
}
}

void Auto_000A4134()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D76A54u)))));
    wr32(((uint32_t)(rd32(0x00D769DCu))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xA415Cu, &func_0038B330, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000A5110(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint8_t uVar7 = 0;
    uint32_t uVar6 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar5 = 0x00D7BE28u;
    uVar7 = ((uint8_t)(acall<uint32_t>(c_, 0xA5134u, &func_000A29D0)));
    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1509))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1508))) * 4u)));
    acall<uint64_t>(c_, 0xA515Cu, &func_003C33C4, (uint64_t)(uint8_t)(uVar7), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x14e1))) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x150)))), (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(0x23f));
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1513))) * 4u)));
    uVar4 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x14f5))) * 4u)))));
    wr32(puVar3, (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0xA517Cu, &func_0038B330, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xA5190u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((puVar3) + (uint32_t)((0xc) * 4u)))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x6c4));
    uVar6 = ((uint32_t)(acall<uint64_t>(c_, 0xA51B4u, &func_0099E2A4, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5370)))))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3e9), (int64_t)(int32_t)(0x4000), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x536c)))))))))));
    acall<uint64_t>(c_, 0xA51E4u, &func_003C33C4, (uint64_t)(uint32_t)((((((((int32_t)(uVar6)) >> 0x1f) ^ uVar6) - (((int32_t)(uVar6)) >> 0x1f)) - 1) >> 0x1f)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5374)))))))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x150)))), (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(0x25f));
    return;
}
}

void Auto_000A52D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint8_t uVar6 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar7 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    uVar6 = ((uint8_t)(acall<uint32_t>(c_, 0xA52FCu, &func_000A29D0)));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1508))) * 4u)));
    puVar7 = ((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1509))) * 4u)))) + (uint32_t)(0x170)));
    acall<uint64_t>(c_, 0xA5328u, &func_003C33C4, (uint64_t)(uint8_t)(uVar6), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14e1))) * 4u)))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x1c6));
    acall<uint64_t>(c_, 0xA534Cu, &func_003C33C4, (uint64_t)(uint64_t)(((-(((uint64_t)(((uint8_t)rd8(param_1)))))) >> 0x3f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14d8))) * 4u)))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x1c8));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1513))) * 4u)));
    uVar3 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14f5))) * 4u)))));
    wr32(puVar2, (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0xA536Cu, &func_0038B330, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xA5380u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)((0xc) * 4u)))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x6c4));
    uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0xA53A4u, &func_0099E2A4, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x535c)))))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3e9), (int64_t)(int32_t)(0x4000), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5358)))))))))));
    acall<uint64_t>(c_, 0xA53D4u, &func_003C33C4, (uint64_t)(uint32_t)((((((((int32_t)(uVar5)) >> 0x1f) ^ uVar5) - (((int32_t)(uVar5)) >> 0x1f)) - 1) >> 0x1f)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5374)))))))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x1e9));
    return;
}
}

void Auto_000A53F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint8_t uVar6 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar7 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    uVar6 = ((uint8_t)(acall<uint32_t>(c_, 0xA541Cu, &func_000A29D0)));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1508))) * 4u)));
    puVar7 = ((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1509))) * 4u)))) + (uint32_t)(0x180)));
    acall<uint64_t>(c_, 0xA5448u, &func_003C33C4, (uint64_t)(uint8_t)(uVar6), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14e1))) * 4u)))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x185));
    acall<uint64_t>(c_, 0xA546Cu, &func_003C33C4, (uint64_t)(uint64_t)(((-(((uint64_t)(((uint8_t)rd8(param_1)))))) >> 0x3f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14d8))) * 4u)))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x187));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1513))) * 4u)));
    uVar3 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14f5))) * 4u)))));
    wr32(puVar2, (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0xA548Cu, &func_0038B330, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xA54A0u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)((0xc) * 4u)))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x6c4));
    uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0xA54C4u, &func_0099E2A4, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5354)))))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3e9), (int64_t)(int32_t)(0x4000), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5350)))))))))));
    acall<uint64_t>(c_, 0xA54F4u, &func_003C33C4, (uint64_t)(uint32_t)((((((((int32_t)(uVar5)) >> 0x1f) ^ uVar5) - (((int32_t)(uVar5)) >> 0x1f)) - 1) >> 0x1f)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5374)))))))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x1a8));
    return;
}
}

void Auto_000A5518(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint8_t uVar6 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar7 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    uVar6 = ((uint8_t)(acall<uint32_t>(c_, 0xA553Cu, &func_000A29D0)));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1508))) * 4u)));
    puVar7 = ((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1509))) * 4u)))) + (uint32_t)(400)));
    acall<uint64_t>(c_, 0xA5568u, &func_003C33C4, (uint64_t)(uint8_t)(uVar6), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14e1))) * 4u)))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x144));
    acall<uint64_t>(c_, 0xA558Cu, &func_003C33C4, (uint64_t)(uint64_t)(((-(((uint64_t)(((uint8_t)rd8(param_1)))))) >> 0x3f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14d8))) * 4u)))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x146));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1513))) * 4u)));
    uVar3 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14f5))) * 4u)))));
    wr32(puVar2, (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0xA55ACu, &func_0038B330, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xA55C0u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)((0xc) * 4u)))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x6c4));
    uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0xA55E4u, &func_0099E2A4, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x534c)))))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3e9), (int64_t)(int32_t)(0x4000), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5348)))))))))));
    acall<uint64_t>(c_, 0xA5614u, &func_003C33C4, (uint64_t)(uint32_t)((((((((int32_t)(uVar5)) >> 0x1f) ^ uVar5) - (((int32_t)(uVar5)) >> 0x1f)) - 1) >> 0x1f)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5374)))))))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x167));
    return;
}
}

void Auto_000A5638(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint8_t uVar6 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar7 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    uVar6 = ((uint8_t)(acall<uint32_t>(c_, 0xA565Cu, &func_000A29D0)));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1508))) * 4u)));
    puVar7 = ((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1509))) * 4u)))) + (uint32_t)(0x1a0)));
    acall<uint64_t>(c_, 0xA5688u, &func_003C33C4, (uint64_t)(uint8_t)(uVar6), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14e1))) * 4u)))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x103));
    acall<uint64_t>(c_, 0xA56ACu, &func_003C33C4, (uint64_t)(uint64_t)(((-(((uint64_t)(((uint8_t)rd8(param_1)))))) >> 0x3f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14d8))) * 4u)))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x105));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1513))) * 4u)));
    uVar3 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14f5))) * 4u)))));
    wr32(puVar2, (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0xA56CCu, &func_0038B330, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xA56E0u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)((0xc) * 4u)))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x6c4));
    uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0xA5704u, &func_0099E2A4, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5344)))))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3e9), (int64_t)(int32_t)(0x4000), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5340)))))))))));
    acall<uint64_t>(c_, 0xA5734u, &func_003C33C4, (uint64_t)(uint32_t)((((((((int32_t)(uVar5)) >> 0x1f) ^ uVar5) - (((int32_t)(uVar5)) >> 0x1f)) - 1) >> 0x1f)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5374)))))))), (uint64_t)(uint32_t)(puVar7), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x126));
    return;
}
}

void Auto_000A5758(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint8_t uVar7 = 0;
    uint32_t uVar6 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar5 = 0x00D7BE28u;
    uVar7 = ((uint8_t)(acall<uint32_t>(c_, 0xA577Cu, &func_000A29D0)));
    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1509))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1508))) * 4u)));
    acall<uint64_t>(c_, 0xA57A4u, &func_003C33C4, (uint64_t)(uint8_t)(uVar7), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x14e1))) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x1b0)))), (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(0xc5));
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1513))) * 4u)));
    uVar4 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x14f5))) * 4u)))));
    wr32(puVar3, (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0xA57C4u, &func_0038B330, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xA57D8u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((puVar3) + (uint32_t)((0xc) * 4u)))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x6c4));
    uVar6 = ((uint32_t)(acall<uint64_t>(c_, 0xA57FCu, &func_0099E2A4, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x533c)))))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3e9), (int64_t)(int32_t)(0x4000), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5338)))))))))));
    acall<uint64_t>(c_, 0xA582Cu, &func_003C33C4, (uint64_t)(uint32_t)((((((((int32_t)(uVar6)) >> 0x1f) ^ uVar6) - (((int32_t)(uVar6)) >> 0x1f)) - 1) >> 0x1f)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5374)))))))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x1b0)))), (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(0xe5));
    return;
}
}

void Auto_000A5850(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint8_t uVar7 = 0;
    uint32_t uVar6 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    ppuVar5 = 0x00D7BE28u;
    uVar7 = ((uint8_t)(acall<uint32_t>(c_, 0xA5874u, &func_000A29D0)));
    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1509))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1508))) * 4u)));
    acall<uint64_t>(c_, 0xA589Cu, &func_003C33C4, (uint64_t)(uint8_t)(uVar7), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x14e1))) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x1c0)))), (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(0x87));
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1513))) * 4u)));
    uVar4 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x14f5))) * 4u)))));
    wr32(puVar3, (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0xA58BCu, &func_0038B330, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0xA58D0u, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((puVar3) + (uint32_t)((0xc) * 4u)))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x6c4));
    uVar6 = ((uint32_t)(acall<uint64_t>(c_, 0xA58F4u, &func_0099E2A4, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5334)))))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3e9), (int64_t)(int32_t)(0x4000), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5330)))))))))));
    acall<uint64_t>(c_, 0xA5924u, &func_003C33C4, (uint64_t)(uint32_t)((((((((int32_t)(uVar6)) >> 0x1f) ^ uVar6) - (((int32_t)(uVar6)) >> 0x1f)) - 1) >> 0x1f)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(0x5374)))))))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x1c0)))), (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(0xa7));
    return;
}
}

void Auto_000A5948(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76A3Cu)));
    acall<uint64_t>(c_, 0xA5964u, &func_00390CC0);
    return;
}
}

void Auto_000A5990(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(4) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(5) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(6) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(7) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(9) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(10) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xb) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xc) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xd) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xe) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xf) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x10) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x11) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x12) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x13) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x14) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x15) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x16) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x17) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x18) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x19) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x1e) * 1u)), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0xA5A44u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x20)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xA5A60u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xa0)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xA5A7Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x120)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x532c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x520))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x524))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x528))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x530))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x534))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x538))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x540))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x544))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x548))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x54c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x550))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x554) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x555) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x556) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x557) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x558) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x559) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x55a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x55b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x55c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x55d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x55e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x55f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x560) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x561) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x562) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x563) * 1u)), (uint8_t)(((uint8_t)(0))));
    acall<uint32_t>(c_, 0xA5B08u, &func_003C37EC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x554)))), (int64_t)(int32_t)(0x10), (uint64_t)(uint32_t)(uVar1));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x56b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x564) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x565) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x566) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x567) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x568) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x569) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x56a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x574))), (uint32_t)(((uint32_t)(10))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x578))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x570))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x57c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x57d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x57e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x57f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x580) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x581) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x582) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x583) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x584) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x585) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x586) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x587) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x588) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x589) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x58a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x58b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x58c) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x58d) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x58e) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x58f) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x590) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x591) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x59b) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x592) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x593) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x594) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x595) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x596) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x597) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x598) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x599) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x59a) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a4))), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a0))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x5a8) * 1u)), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0xA5BF0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x5a9)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x6c0) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x6a9) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x6ac) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6b0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6b4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6b8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6bc))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000A5C68(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((param_2 < 0xcdfe5c4))
    {
        wr32(param_3, (uint32_t)((param_2 / 0x34bc0)));
        uVar1 = ((((uint64_t)(param_2)) / 0x3c) / 0x3c);
        uVar2 = ((((uint64_t)(param_2)) / 0xe10) / 0x3c);
        wr32(param_4, (uint32_t)((((int32_t)((((uint64_t)(param_2)) / 0xe10))) - (((int32_t)((uVar2 << 6))) - ((int32_t)((uVar2 << 2)))))));
        wr32(param_5, (uint32_t)((((int32_t)((((uint64_t)(param_2)) / 0x3c))) - (((int32_t)((uVar1 << 6))) - ((int32_t)((uVar1 << 2)))))));
        return;
    }
    wr32(param_3, (uint32_t)(((uint32_t)(999))));
    wr32(param_4, (uint32_t)(0x3b));
    wr32(param_5, (uint32_t)(0x3b));
    return;
}
}

uint8_t Auto_000A5D08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xA5D18u, &func_000A29D0)));
    return uVar1;
}
}

uint8_t Auto_000A5D30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0xA5D48u, &func_000A29D0)));
    if ((cVar1 != '\0'))
    {
        wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(10))));
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(10))));
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(10))));
    }
    return ((uint8_t)((cVar1 != '\0')));
}
}

void Auto_000A5D88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x760u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA5DB4u, &func_000A5C2C, (uint64_t)(uint32_t)((sp_ - 0x6F0u)));
    acall<uint32_t>(c_, 0xA5DC8u, &func_003C37EC, (uint64_t)(uint32_t)((sp_ - 0x6F0u)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)((param_1 + 0x81)));
    acall<uint64_t>(c_, 0xA5DD4u, &func_000A5110, (uint64_t)(uint32_t)((sp_ - 0x6F0u)));
    return;
}
}

uint32_t Auto_000A5F2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar3 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0xA5F44u, &func_000A29D0)));
    uVar4 = ((uint32_t)(1));
    if ((cVar3 != '\0'))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xA5F74u, &func_000A29F4)));
        uVar4 = ((uint32_t)(0));
        if ((iVar2 == 1))
        {
            wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(3))));
            return ((uint32_t)(0));
        }
        if ((iVar2 != 2))
        {
            if ((iVar2 == 0))
            {
                wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(2))));
                return ((uint32_t)(0));
            }
            acall<uint64_t>(c_, 0xA5FB0u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c3))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x18)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x1478));
            return ((uint32_t)(0));
        }
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(4))));
    }
    return uVar4;
}
}

uint32_t Auto_000A601C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar3 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0xA6034u, &func_000A29D0)));
    uVar4 = ((uint32_t)(1));
    if ((cVar3 != '\0'))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xA6064u, &func_000A29F4)));
        uVar4 = ((uint32_t)(0));
        if ((iVar2 == 1))
        {
            wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(3))));
            return ((uint32_t)(0));
        }
        if ((iVar2 != 2))
        {
            if ((iVar2 == 0))
            {
                wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(2))));
                return ((uint32_t)(0));
            }
            acall<uint64_t>(c_, 0xA60A0u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c3))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x38)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(3000));
            return ((uint32_t)(0));
        }
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(4))));
    }
    return uVar4;
}
}

uint8_t Auto_000A610C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xA611Cu, &func_000A601C)));
    return uVar1;
}
}


uint8_t Auto_000A6258()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xA6268u, &func_000AF888)));
    return uVar1;
}
}

uint8_t Auto_000A6280()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xA6290u, &func_000AF888)));
    return uVar1;
}
}

uint8_t Auto_000A62A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xA62B8u, &func_000AF888)));
    return uVar1;
}
}

uint8_t Auto_000A62D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xA62E0u, &func_000AF888)));
    return uVar1;
}
}

uint8_t Auto_000A62F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xA6308u, &func_000AF888)));
    return uVar1;
}
}

void Auto_000A6320()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA6350u, &func_000AF910, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D76B20u)));
    return;
}
}

void Auto_000A6364()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA6394u, &func_000AF910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D76B24u)));
    return;
}
}

void Auto_000A63A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA63D8u, &func_000AF910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0x100), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D76B28u)));
    return;
}
}

void Auto_000A63EC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA641Cu, &func_000AF910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D76B2Cu)));
    return;
}
}

void Auto_000A6430(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA6460u, &func_000AF910, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_2));
    return;
}
}

uint32_t Auto_000A6474()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = acall<uint32_t>(c_, 0xA6484u, &func_000AF818);
    uVar1 = ((uint32_t)((((int32_t)((uVar2 ^ 1))) >> 0x1f)));
    return (((((uVar1 ^ uVar2) ^ 1) - uVar1) - 1) >> 0x1f);
}
}

uint32_t Auto_000A64B4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = acall<uint32_t>(c_, 0xA64C4u, &func_000AF818);
    uVar1 = ((uint32_t)((((int32_t)((uVar2 ^ 1))) >> 0x1f)));
    return (((((uVar1 ^ uVar2) ^ 1) - uVar1) - 1) >> 0x1f);
}
}

void Auto_000A653C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xA6560u, &func_000A64F4);
    uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0xA6564u, &func_0038F7C4)));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14c8))) * 4u)));
    uVar6 = acall<uint32_t>(c_, 0xA658Cu, &func_003903E8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar5), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x10df), (uint64_t)(uint32_t)(puVar1));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14c9))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x14be))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(uVar6));
    acall<uint64_t>(c_, 0xA65C4u, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar6)) >> 0x1f) - ((((int32_t)(uVar6)) >> 0x1f) ^ uVar6)) >> 0x1f)), (uint64_t)(uint32_t)(puVar3), (uint64_t)(uint64_t)((ZEXT48(puVar2) + 0x78)), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x10e0));
    return;
}
}

uint32_t Auto_000A67C4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0xA67D8u, &func_00025010);
    uVar3 = acall<uint32_t>(c_, 0xA67E8u, &func_00025684, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b6))) * 4u)))));
    acall<uint64_t>(c_, 0xA681Cu, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar3)) >> 0x1f) - ((((int32_t)(uVar3)) >> 0x1f) ^ uVar3)) >> 0x1f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b9))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c9))) * 4u)))) + 0xe0)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0xf95));
    return uVar3;
}
}

uint32_t Auto_000A6A18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0xA6A2Cu, &func_00025010);
    uVar3 = acall<uint32_t>(c_, 0xA6A3Cu, &func_000256B8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b6))) * 4u)))));
    acall<uint64_t>(c_, 0xA6A70u, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar3)) >> 0x1f) - ((((int32_t)(uVar3)) >> 0x1f) ^ uVar3)) >> 0x1f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x150)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0xf7d));
    return uVar3;
}
}

void Auto_000A6A8C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0xA6A9Cu, &func_00025010);
    acall<uint64_t>(c_, 0xA6AACu, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b4))) * 4u)))));
    return;
}
}

uint8_t Auto_000A6AC0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = acall<uint32_t>(c_, 0xA6AD0u, &func_00025010);
    acall<uint64_t>(c_, 0xA6AE0u, &func_00025180, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0));
    uVar1 = acall<uint32_t>(c_, 0xA6AE8u, &func_00025010);
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0xA6AF4u, &func_0002503C, (uint64_t)(uint32_t)(uVar1))));
    return uVar2;
}
}

uint8_t Auto_000A6B0C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0xA6B20u, &func_00012DD8, (int64_t)(int32_t)(2))));
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0xA6B2Cu, &func_00012BC8, (uint64_t)(uint32_t)(uVar1))));
    return uVar2;
}
}

void Auto_000A6B44(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0xA6B60u, &func_00012DD8, (int64_t)(int32_t)(2))));
    acall<uint64_t>(c_, 0xA6B74u, &func_00012A50, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b3))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b2))) * 4u))))))), (uint64_t)(uint32_t)(uVar2));
    wr8(((uint32_t)((param_1 + 0x56))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_000A6B94(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0xA6BB0u, &func_00012DD8, (int64_t)(int32_t)(2))));
    acall<uint64_t>(c_, 0xA6BC4u, &func_00012B0C, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b1))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b2))) * 4u))))))), (uint64_t)(uint32_t)(uVar2));
    wr8(((uint32_t)((param_1 + 0x56))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_000A7048(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A6DB4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000A73C8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A6DB4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_000A7CB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A7AFC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D76BE0u)), (int64_t)(int32_t)((param_1 + 0x2c)));
    return;
}
}

void Auto_000A7CC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A7AFC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D76BE4u)), (int64_t)(int32_t)((param_1 + 0x28)));
    return;
}
}

void Auto_000A7DF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xA7E08u, &func_000A5208);
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_000A8258(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76BF4u)));
    acall<uint64_t>(c_, 0xA8278u, &func_000A6BE4);
    acall<uint64_t>(c_, 0xA8280u, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000A8298(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76BF4u)));
    acall<uint64_t>(c_, 0xA82B8u, &func_000A6BE4);
    acall<uint64_t>(c_, 0xA82C0u, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint8_t Auto_000A8400()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    uint8_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar4 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xA842Cu, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4)))))))));
        uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
        acall<uint64_t>(c_, 0xA8460u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x260)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x3f5));
        uVar4 = ((uint8_t)rd8(((uint32_t)((((int32_t)(uVar3)) + 0x55)))));
    }
    return uVar4;
}
}

uint32_t Auto_000A8480()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0xA84ACu, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4)))))))));
        iVar3 = ((int32_t)((uVar2 + 0x34)));
        acall<uint64_t>(c_, 0xA84E4u, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar2)) >> 0x1f) - ((((int32_t)(uVar2)) >> 0x1f) ^ uVar2)) >> 0x1f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x278)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x3d3));
    }
    return ((uint32_t)(iVar3));
}
}

uint32_t Auto_000A8500()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar4 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xA852Cu, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4)))))))));
        uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
        acall<uint64_t>(c_, 0xA8560u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x290)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x345));
        uVar4 = ((uint32_t)rd32(((uint32_t)((((int32_t)(uVar3)) + 0x2c)))));
    }
    return uVar4;
}
}

uint32_t Auto_000A8580()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xA8590u, &func_000A8500)));
    return ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x148a))) * 4u)))) + (uint32_t)((iVar2 * 4))))));
}
}

uint32_t Auto_000A85B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar4 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xA85DCu, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4)))))))));
        uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
        acall<uint64_t>(c_, 0xA8610u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x2b0)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x326));
        uVar4 = ((uint32_t)rd32(((uint32_t)((((int32_t)(uVar3)) + 0x28)))));
    }
    return uVar4;
}
}

uint32_t Auto_000A8630()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xA8640u, &func_000A85B0)));
    return ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x148a))) * 4u)))) + (uint32_t)((iVar2 * 4))))));
}
}

uint32_t Auto_000A8660()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar4 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xA868Cu, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4)))))))));
        uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
        acall<uint64_t>(c_, 0xA86C0u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x2c8)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x307));
        uVar4 = ((uint32_t)rd32(((uint32_t)((((int32_t)(uVar3)) + 0x24)))));
    }
    return uVar4;
}
}

uint32_t Auto_000A86E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xA86F0u, &func_000A8660)));
    return ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x148a))) * 4u)))) + (uint32_t)((iVar2 * 4))))));
}
}

uint32_t Auto_000A8710()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint64_t uVar4 = 0;
    uint32_t uVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar5 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA873Cu, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4)))))))));
        uVar1 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
        acall<uint64_t>(c_, 0xA8770u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x2e0)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x2e6));
        uVar2 = (((uint32_t)rd32(((uint32_t)((((int32_t)(uVar4)) + 0x18))))) ^ 1);
        uVar5 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
        uVar5 = ((((uVar5 ^ uVar2) - uVar5) - 1) >> 0x1f);
    }
    return uVar5;
}
}

void Auto_000A87A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar4 = ((int8_t)(acall<uint32_t>(c_, 0xA87E0u, &func_000A8710)));
        if ((cVar4 != '\0'))
        {
            uVar3 = ((uint32_t)(acall<uint32_t>(c_, 0xA87F4u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            acall<uint64_t>(c_, 0xA882Cu, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar3)) >> 0x1f) - ((((int32_t)(uVar3)) >> 0x1f) ^ uVar3)) >> 0x1f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x2f0)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x3b0));
            acall<uint32_t>(c_, 0xA8840u, &func_003C37EC, (uint64_t)(uint32_t)((uVar3 + 0x34)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1499))) * 4u)))));
            return;
        }
    }
    return;
}
}

void Auto_000A8858()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA8890u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA88A4u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA88D8u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x310)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x2c0));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(0xb))));
            return;
        }
    }
    return;
}
}

void Auto_000A88F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA8930u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA8944u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA8978u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x330)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x296));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(10))));
            return;
        }
    }
    return;
}
}

void Auto_000A8998()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA89D0u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA89E4u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA8A18u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x350)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x26c));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(9))));
            return;
        }
    }
    return;
}
}

void Auto_000A8A38()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA8A70u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA8A84u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA8AB8u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x370)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x242));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(8))));
            return;
        }
    }
    return;
}
}

void Auto_000A8B78()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA8BB0u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA8BC4u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA8BF8u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x3b0)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x1f0));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(6))));
            return;
        }
    }
    return;
}
}

void Auto_000A8C18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA8C50u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA8C64u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA8C98u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x3d8)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x1c6));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(5))));
            return;
        }
    }
    return;
}
}

void Auto_000A8CB8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA8CF0u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA8D04u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA8D38u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x3f8)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x19c));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(4))));
            return;
        }
    }
    return;
}
}

void Auto_000A8D58()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA8D90u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA8DA4u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA8DD8u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x418)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x172));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(3))));
            return;
        }
    }
    return;
}
}

void Auto_000A8DF8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76BE8u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76BE8u) + 4))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xA8E30u, &func_000A8710)));
        if ((cVar5 != '\0'))
        {
            uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xA8E44u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))))));
            uVar2 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            acall<uint64_t>(c_, 0xA8E78u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar2 - (uVar2 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x148b))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x430)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0x148));
            wr32(((uint32_t)((((int32_t)(uVar4)) + 0x20))), (uint32_t)(((uint32_t)(2))));
            return;
        }
    }
    return;
}
}

void Auto_000A9178()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A90A0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000A9188()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = acall<uint32_t>(c_, 0xA91A0u, &func_00025010);
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14b4))) * 4u)));
    acall<uint32_t>(c_, 0xA91C0u, &func_0002589C, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14b6))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14bd))) * 4u))))) + 0x2824)))));
    if ((iVar2 == 1))
    {
        puVar5 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14bc))) * 4u)));
    }
    else
    {
        if ((iVar2 == 2))
        {
            puVar5 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14bb))) * 4u)));
        }
        else
        {
            if ((iVar2 == 0))
            {
                puVar5 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14ba))) * 4u)));
            }
            else
            {
                puVar5 = ((uint32_t)(0x0));
                acall<uint64_t>(c_, 0xA9208u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c3))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x458)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0xf28));
            }
        }
    }
    uVar4 = acall<uint32_t>(c_, 0xA9210u, &func_00025010);
    acall<uint32_t>(c_, 0xA922Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(puVar5), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    uVar4 = acall<uint32_t>(c_, 0xA9234u, &func_00025010);
    acall<uint64_t>(c_, 0xA9240u, &func_0002501C, (uint64_t)(uint32_t)(uVar4));
    uVar4 = acall<uint32_t>(c_, 0xA9248u, &func_00025010);
    acall<uint64_t>(c_, 0xA9258u, &func_00025180, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000A9A34(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A928C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_000A9A3C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000A928C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000A9A44()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0xA9A5Cu, &func_00025010);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14b4))) * 4u)));
    acall<uint32_t>(c_, 0xA9A7Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14b6))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14bd))) * 4u))))) + 0x2824))))) == 0))
    {
        puVar4 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14b8))) * 4u)));
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14bd))) * 4u))))) + 0x2824))))) == 1))
        {
            puVar4 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14b7))) * 4u)));
        }
        else
        {
            puVar4 = ((uint32_t)(0x0));
            acall<uint64_t>(c_, 0xA9ABCu, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c3))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c9))) * 4u)))) + 0x4a0)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x14c8))) * 4u)))), (int64_t)(int32_t)(0xef2));
        }
    }
    uVar3 = acall<uint32_t>(c_, 0xA9ACCu, &func_00025010);
    acall<uint32_t>(c_, 0xA9AE8u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(puVar4), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0xA9AF0u, &func_00025010);
    acall<uint64_t>(c_, 0xA9AFCu, &func_0002501C, (uint64_t)(uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0xA9B04u, &func_00025010);
    acall<uint64_t>(c_, 0xA9B14u, &func_00025180, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0008255C, Auto_0008255C, DECOMP_CALLS)
DECOMP_EXPORT(0008272C, Auto_0008272C, DECOMP_CALLS)
DECOMP_EXPORT(000829C8, Auto_000829C8, DECOMP_CALLS)
DECOMP_EXPORT(000829F8, Auto_000829F8, DECOMP_CALLS)
DECOMP_EXPORT(00082DC8, Auto_00082DC8, DECOMP_CALLS)
DECOMP_EXPORT(00082E00, Auto_00082E00, DECOMP_CALLS)
DECOMP_EXPORT(00085080, Auto_00085080, DECOMP_CALLS)
DECOMP_EXPORT(00085120, Auto_00085120, DECOMP_CALLS)
DECOMP_EXPORT(000851CC, Auto_000851CC, DECOMP_CALLS)
DECOMP_EXPORT(00085294, Auto_00085294, DECOMP_CALLS)
DECOMP_EXPORT(00085308, Auto_00085308, DECOMP_CALLS)
DECOMP_EXPORT(00085348, Auto_00085348, DECOMP_CALLS)
DECOMP_EXPORT(00085388, Auto_00085388, DECOMP_CALLS)
DECOMP_EXPORT(00085424, Auto_00085424, DECOMP_CALLS)
DECOMP_EXPORT(00085484, Auto_00085484, DECOMP_CALLS)
DECOMP_EXPORT(00085664, Auto_00085664, DECOMP_CALLS)
DECOMP_EXPORT(00085BDC, Auto_00085BDC, DECOMP_CALLS)
DECOMP_EXPORT(00086A00, Auto_00086A00, DECOMP_CALLS)
DECOMP_EXPORT(00086A38, Auto_00086A38, DECOMP_CALLS)
DECOMP_EXPORT(0008701C, Auto_0008701C, DECOMP_CALLS)
DECOMP_EXPORT(00087394, Auto_00087394, DECOMP_CALLS)
DECOMP_EXPORT(000873BC, Auto_000873BC, DECOMP_CALLS)
DECOMP_EXPORT(000874B8, Auto_000874B8, DECOMP_CALLS)
DECOMP_EXPORT(00087DAC, Auto_00087DAC, DECOMP_CALLS)
DECOMP_EXPORT(00087DE4, Auto_00087DE4, DECOMP_CALLS)
DECOMP_EXPORT(00087E1C, Auto_00087E1C, DECOMP_CALLS)
DECOMP_EXPORT(00087E54, Auto_00087E54, DECOMP_CALLS)
DECOMP_EXPORT(00087E8C, Auto_00087E8C, DECOMP_CALLS)
DECOMP_EXPORT(00088134, Auto_00088134, DECOMP_CALLS)
DECOMP_EXPORT(00088144, Auto_00088144, DECOMP_CALLS)
DECOMP_EXPORT(000895A0, Auto_000895A0, DECOMP_CALLS)
DECOMP_EXPORT(000895EC, Auto_000895EC, DECOMP_CALLS)
DECOMP_EXPORT(00089614, Auto_00089614, DECOMP_CALLS)
DECOMP_EXPORT(0008963C, Auto_0008963C, DECOMP_CALLS)
DECOMP_EXPORT(00089664, Auto_00089664, DECOMP_CALLS)
DECOMP_EXPORT(0008A420, Auto_0008A420, DECOMP_CALLS)
DECOMP_EXPORT(0008A458, Auto_0008A458, DECOMP_CALLS)
DECOMP_EXPORT(0008A490, Auto_0008A490, DECOMP_CALLS)
DECOMP_EXPORT(0008A4C8, Auto_0008A4C8, DECOMP_CALLS)
DECOMP_EXPORT(0008A6AC, Auto_0008A6AC, DECOMP_CALLS)
DECOMP_EXPORT(0008A6BC, Auto_0008A6BC, DECOMP_CALLS)
DECOMP_EXPORT(0008EB04, Auto_0008EB04, DECOMP_CALLS)
DECOMP_EXPORT(0008EB6C, Auto_0008EB6C, DECOMP_CALLS)
DECOMP_EXPORT(0008EC80, Auto_0008EC80, DECOMP_CALLS)
DECOMP_EXPORT(0008ECA8, Auto_0008ECA8, DECOMP_CALLS)
DECOMP_EXPORT(0008EE58, Auto_0008EE58, DECOMP_CALLS)
DECOMP_EXPORT(0008EE68, Auto_0008EE68, DECOMP_CALLS)
DECOMP_EXPORT(00090EDC, Auto_00090EDC, DECOMP_CALLS)
DECOMP_EXPORT(00090F14, Auto_00090F14, DECOMP_CALLS)
DECOMP_EXPORT(00090F4C, Auto_00090F4C, DECOMP_CALLS)
DECOMP_EXPORT(00090F84, Auto_00090F84, DECOMP_CALLS)
DECOMP_EXPORT(00090FBC, Auto_00090FBC, DECOMP_CALLS)
DECOMP_EXPORT(00090FF4, Auto_00090FF4, DECOMP_CALLS)
DECOMP_EXPORT(0009102C, Auto_0009102C, DECOMP_CALLS)
DECOMP_EXPORT(00091064, Auto_00091064, DECOMP_CALLS)
DECOMP_EXPORT(0009109C, Auto_0009109C, DECOMP_CALLS)
DECOMP_EXPORT(000910D4, Auto_000910D4, DECOMP_CALLS)
DECOMP_EXPORT(0009136C, Auto_0009136C, DECOMP_CALLS)
DECOMP_EXPORT(000914A8, Auto_000914A8, DECOMP_CALLS)
DECOMP_EXPORT(00095B34, Auto_00095B34, DECOMP_CALLS)
DECOMP_EXPORT(00095C50, Auto_00095C50, DECOMP_CALLS)
DECOMP_EXPORT(00095D84, Auto_00095D84, DECOMP_CALLS)
DECOMP_EXPORT(00095D94, Auto_00095D94, DECOMP_CALLS)
DECOMP_EXPORT(00096AD0, Auto_00096AD0, DECOMP_CALLS)
DECOMP_EXPORT(00096B08, Auto_00096B08, DECOMP_CALLS)
DECOMP_EXPORT(00096B40, Auto_00096B40, DECOMP_CALLS)
DECOMP_EXPORT(00096B78, Auto_00096B78, DECOMP_CALLS)
DECOMP_EXPORT(00096BB0, Auto_00096BB0, DECOMP_CALLS)
DECOMP_EXPORT(00096F8C, Auto_00096F8C, DECOMP_CALLS)
DECOMP_EXPORT(00097E64, Auto_00097E64, DECOMP_CALLS)
DECOMP_EXPORT(00097EE8, Auto_00097EE8, DECOMP_CALLS)
DECOMP_EXPORT(00097F4C, Auto_00097F4C, DECOMP_CALLS)
DECOMP_EXPORT(00097FD0, Auto_00097FD0, DECOMP_CALLS)
DECOMP_EXPORT(00098050, Auto_00098050, DECOMP_CALLS)
DECOMP_EXPORT(0009815C, Auto_0009815C, DECOMP_CALLS)
DECOMP_EXPORT(000983E8, Auto_000983E8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00098434, Auto_00098434, DECOMP_CALLS)
DECOMP_EXPORT(000985D0, Auto_000985D0, DECOMP_CALLS)
DECOMP_EXPORT(00098630, Auto_00098630, DECOMP_CALLS)
DECOMP_EXPORT(00098750, Auto_00098750, DECOMP_CALLS)
DECOMP_EXPORT(00098790, Auto_00098790, DECOMP_CALLS)
DECOMP_EXPORT(0009886C, Auto_0009886C, DECOMP_CALLS)
DECOMP_EXPORT(000989E8, Auto_000989E8, DECOMP_CALLS)
DECOMP_EXPORT(00098CE0, Auto_00098CE0, DECOMP_CALLS)
DECOMP_EXPORT(00098D04, Auto_00098D04, DECOMP_CALLS)
DECOMP_EXPORT(00098D28, Auto_00098D28, DECOMP_CALLS)
DECOMP_EXPORT(00098DE8, Auto_00098DE8, DECOMP_CALLS)
DECOMP_EXPORT(00098EE8, Auto_00098EE8, DECOMP_CALLS)
DECOMP_EXPORT(00098FE8, Auto_00098FE8, DECOMP_CALLS)
DECOMP_EXPORT(00099040, Auto_00099040, DECOMP_CALLS)
DECOMP_EXPORT(00099198, Auto_00099198, DECOMP_CALLS)
DECOMP_EXPORT(000991C0, Auto_000991C0, DECOMP_CALLS)
DECOMP_EXPORT(000991E8, Auto_000991E8, DECOMP_CALLS)
DECOMP_EXPORT(00099228, Auto_00099228, DECOMP_CALLS)
DECOMP_EXPORT(0009924C, Auto_0009924C, DECOMP_CALLS)
DECOMP_EXPORT(000999F4, Auto_000999F4, DECOMP_CALLS)
DECOMP_EXPORT(00099A30, Auto_00099A30, DECOMP_CALLS)
DECOMP_EXPORT(00099A6C, Auto_00099A6C, DECOMP_CALLS)
DECOMP_EXPORT(00099AAC, Auto_00099AAC, DECOMP_CALLS)
DECOMP_EXPORT(0009A044, Auto_0009A044, DECOMP_CALLS)
DECOMP_EXPORT(0009A490, Auto_0009A490, DECOMP_CALLS)
DECOMP_EXPORT(0009AA78, Auto_0009AA78, DECOMP_CALLS)
DECOMP_EXPORT(0009AC3C, Auto_0009AC3C, DECOMP_CALLS)
DECOMP_EXPORT(0009AC94, Auto_0009AC94, DECOMP_CALLS)
DECOMP_EXPORT(0009AD6C, Auto_0009AD6C, DECOMP_CALLS)
DECOMP_EXPORT(0009ADA8, Auto_0009ADA8, DECOMP_CALLS)
DECOMP_EXPORT(0009B158, Auto_0009B158, DECOMP_CALLS)
DECOMP_EXPORT(0009B28C, Auto_0009B28C, DECOMP_CALLS)
DECOMP_EXPORT(0009B2CC, Auto_0009B2CC, DECOMP_CALLS)
DECOMP_EXPORT(0009B2FC, Auto_0009B2FC, DECOMP_CALLS)
DECOMP_EXPORT(0009B338, Auto_0009B338, DECOMP_CALLS)
DECOMP_EXPORT(0009B3A0, Auto_0009B3A0, DECOMP_CALLS)
DECOMP_EXPORT(0009B408, Auto_0009B408, DECOMP_CALLS)
DECOMP_EXPORT(0009B470, Auto_0009B470, DECOMP_CALLS)
DECOMP_EXPORT(0009B4D8, Auto_0009B4D8, DECOMP_CALLS)
DECOMP_EXPORT(0009B528, Auto_0009B528, DECOMP_CALLS)
DECOMP_EXPORT(0009B578, Auto_0009B578, DECOMP_CALLS)
DECOMP_EXPORT(0009B5D0, Auto_0009B5D0, DECOMP_CALLS)
DECOMP_EXPORT(0009B628, Auto_0009B628, DECOMP_CALLS)
DECOMP_EXPORT(0009B684, Auto_0009B684, DECOMP_CALLS)
DECOMP_EXPORT(0009B6F4, Auto_0009B6F4, DECOMP_CALLS)
DECOMP_EXPORT(0009B764, Auto_0009B764, DECOMP_CALLS)
DECOMP_EXPORT(0009B7C0, Auto_0009B7C0, DECOMP_CALLS)
DECOMP_EXPORT(0009B81C, Auto_0009B81C, DECOMP_CALLS)
DECOMP_EXPORT(0009B868, Auto_0009B868, DECOMP_CALLS)
DECOMP_EXPORT(0009B8A8, Auto_0009B8A8, DECOMP_CALLS)
DECOMP_EXPORT(0009B9A0, Auto_0009B9A0, DECOMP_CALLS)
DECOMP_EXPORT(0009BA80, Auto_0009BA80, DECOMP_CALLS)
DECOMP_EXPORT(0009BB60, Auto_0009BB60, DECOMP_CALLS)
DECOMP_EXPORT(0009BD30, Auto_0009BD30, DECOMP_CALLS)
DECOMP_EXPORT(0009C0F8, Auto_0009C0F8, DECOMP_CALLS)
DECOMP_EXPORT(0009C150, Auto_0009C150, DECOMP_CALLS)
DECOMP_EXPORT(0009C254, Auto_0009C254, DECOMP_CALLS)
DECOMP_EXPORT(0009CA50, Auto_0009CA50, DECOMP_CALLS)
DECOMP_EXPORT(0009FB00, Auto_0009FB00, DECOMP_CALLS)
DECOMP_EXPORT(0009FB30, Auto_0009FB30, DECOMP_CALLS)
DECOMP_EXPORT(0009FC4C, Auto_0009FC4C, DECOMP_CALLS)
DECOMP_EXPORT(0009FC8C, Auto_0009FC8C, DECOMP_CALLS)
DECOMP_EXPORT(0009FCC4, Auto_0009FCC4, DECOMP_CALLS)
DECOMP_EXPORT(000A0C84, Auto_000A0C84, DECOMP_CALLS)
DECOMP_EXPORT(000A0DF0, Auto_000A0DF0, DECOMP_CALLS)
DECOMP_EXPORT(000A0E7C, Auto_000A0E7C, DECOMP_CALLS)
DECOMP_EXPORT(000A0ED0, Auto_000A0ED0, DECOMP_CALLS)
DECOMP_EXPORT(000A107C, Auto_000A107C, DECOMP_CALLS)
DECOMP_EXPORT(000A1320, Auto_000A1320, DECOMP_CALLS)
DECOMP_EXPORT(000A1344, Auto_000A1344, DECOMP_CALLS)
DECOMP_EXPORT(000A1368, Auto_000A1368, DECOMP_CALLS)
DECOMP_EXPORT(000A138C, Auto_000A138C, DECOMP_CALLS)
DECOMP_EXPORT(000A13B4, Auto_000A13B4, DECOMP_CALLS)
DECOMP_EXPORT(000A13DC, Auto_000A13DC, DECOMP_CALLS)
DECOMP_EXPORT(000A2560, Auto_000A2560, DECOMP_CALLS)
DECOMP_EXPORT(000A27C8, Auto_000A27C8, DECOMP_CALLS)
DECOMP_EXPORT(000A2C34, Auto_000A2C34, DECOMP_CALLS)
DECOMP_EXPORT(000A2C88, Auto_000A2C88, DECOMP_CALLS)
DECOMP_EXPORT(000A2E9C, Auto_000A2E9C, DECOMP_CALLS)
DECOMP_EXPORT(000A34C0, Auto_000A34C0, DECOMP_CALLS)
DECOMP_EXPORT(000A35AC, Auto_000A35AC, DECOMP_CALLS)
DECOMP_EXPORT(000A3698, Auto_000A3698, DECOMP_CALLS)
DECOMP_EXPORT(000A4134, Auto_000A4134, DECOMP_CALLS)
DECOMP_EXPORT(000A5110, Auto_000A5110, DECOMP_CALLS)
DECOMP_EXPORT(000A52D8, Auto_000A52D8, DECOMP_CALLS)
DECOMP_EXPORT(000A53F8, Auto_000A53F8, DECOMP_CALLS)
DECOMP_EXPORT(000A5518, Auto_000A5518, DECOMP_CALLS)
DECOMP_EXPORT(000A5638, Auto_000A5638, DECOMP_CALLS)
DECOMP_EXPORT(000A5758, Auto_000A5758, DECOMP_CALLS)
DECOMP_EXPORT(000A5850, Auto_000A5850, DECOMP_CALLS)
DECOMP_EXPORT(000A5948, Auto_000A5948, DECOMP_CALLS)
DECOMP_EXPORT(000A5990, Auto_000A5990, DECOMP_CALLS)
DECOMP_EXPORT(000A5C68, Auto_000A5C68, DECOMP_CALLS)
DECOMP_EXPORT(000A5D08, Auto_000A5D08, DECOMP_CALLS)
DECOMP_EXPORT(000A5D30, Auto_000A5D30, DECOMP_CALLS)
DECOMP_EXPORT(000A5D88, Auto_000A5D88, DECOMP_CALLS)
DECOMP_EXPORT(000A5F2C, Auto_000A5F2C, DECOMP_CALLS)
DECOMP_EXPORT(000A601C, Auto_000A601C, DECOMP_CALLS)
DECOMP_EXPORT(000A610C, Auto_000A610C, DECOMP_CALLS)
DECOMP_EXPORT(000A6258, Auto_000A6258, DECOMP_CALLS)
DECOMP_EXPORT(000A6280, Auto_000A6280, DECOMP_CALLS)
DECOMP_EXPORT(000A62A8, Auto_000A62A8, DECOMP_CALLS)
DECOMP_EXPORT(000A62D0, Auto_000A62D0, DECOMP_CALLS)
DECOMP_EXPORT(000A62F8, Auto_000A62F8, DECOMP_CALLS)
DECOMP_EXPORT(000A6320, Auto_000A6320, DECOMP_CALLS)
DECOMP_EXPORT(000A6364, Auto_000A6364, DECOMP_CALLS)
DECOMP_EXPORT(000A63A8, Auto_000A63A8, DECOMP_CALLS)
DECOMP_EXPORT(000A63EC, Auto_000A63EC, DECOMP_CALLS)
DECOMP_EXPORT(000A6430, Auto_000A6430, DECOMP_CALLS)
DECOMP_EXPORT(000A6474, Auto_000A6474, DECOMP_CALLS)
DECOMP_EXPORT(000A64B4, Auto_000A64B4, DECOMP_CALLS)
DECOMP_EXPORT(000A653C, Auto_000A653C, DECOMP_CALLS)
DECOMP_EXPORT(000A67C4, Auto_000A67C4, DECOMP_CALLS)
DECOMP_EXPORT(000A6A18, Auto_000A6A18, DECOMP_CALLS)
DECOMP_EXPORT(000A6A8C, Auto_000A6A8C, DECOMP_CALLS)
DECOMP_EXPORT(000A6AC0, Auto_000A6AC0, DECOMP_CALLS)
DECOMP_EXPORT(000A6B0C, Auto_000A6B0C, DECOMP_CALLS)
DECOMP_EXPORT(000A6B44, Auto_000A6B44, DECOMP_CALLS)
DECOMP_EXPORT(000A6B94, Auto_000A6B94, DECOMP_CALLS)
DECOMP_EXPORT(000A7048, Auto_000A7048, DECOMP_CALLS)
DECOMP_EXPORT(000A73C8, Auto_000A73C8, DECOMP_CALLS)
DECOMP_EXPORT(000A7CB0, Auto_000A7CB0, DECOMP_CALLS)
DECOMP_EXPORT(000A7CC4, Auto_000A7CC4, DECOMP_CALLS)
DECOMP_EXPORT(000A7DF0, Auto_000A7DF0, DECOMP_CALLS)
DECOMP_EXPORT(000A8258, Auto_000A8258, DECOMP_CALLS)
DECOMP_EXPORT(000A8298, Auto_000A8298, DECOMP_CALLS)
DECOMP_EXPORT(000A8400, Auto_000A8400, DECOMP_CALLS)
DECOMP_EXPORT(000A8480, Auto_000A8480, DECOMP_CALLS)
DECOMP_EXPORT(000A8500, Auto_000A8500, DECOMP_CALLS)
DECOMP_EXPORT(000A8580, Auto_000A8580, DECOMP_CALLS)
DECOMP_EXPORT(000A85B0, Auto_000A85B0, DECOMP_CALLS)
DECOMP_EXPORT(000A8630, Auto_000A8630, DECOMP_CALLS)
DECOMP_EXPORT(000A8660, Auto_000A8660, DECOMP_CALLS)
DECOMP_EXPORT(000A86E0, Auto_000A86E0, DECOMP_CALLS)
DECOMP_EXPORT(000A8710, Auto_000A8710, DECOMP_CALLS)
DECOMP_EXPORT(000A87A8, Auto_000A87A8, DECOMP_CALLS)
DECOMP_EXPORT(000A8858, Auto_000A8858, DECOMP_CALLS)
DECOMP_EXPORT(000A88F8, Auto_000A88F8, DECOMP_CALLS)
DECOMP_EXPORT(000A8998, Auto_000A8998, DECOMP_CALLS)
DECOMP_EXPORT(000A8A38, Auto_000A8A38, DECOMP_CALLS)
DECOMP_EXPORT(000A8B78, Auto_000A8B78, DECOMP_CALLS)
DECOMP_EXPORT(000A8C18, Auto_000A8C18, DECOMP_CALLS)
DECOMP_EXPORT(000A8CB8, Auto_000A8CB8, DECOMP_CALLS)
DECOMP_EXPORT(000A8D58, Auto_000A8D58, DECOMP_CALLS)
DECOMP_EXPORT(000A8DF8, Auto_000A8DF8, DECOMP_CALLS)
DECOMP_EXPORT(000A9178, Auto_000A9178, DECOMP_CALLS)
DECOMP_EXPORT(000A9188, Auto_000A9188, DECOMP_CALLS)
DECOMP_EXPORT(000A9A34, Auto_000A9A34, DECOMP_CALLS)
DECOMP_EXPORT(000A9A3C, Auto_000A9A3C, DECOMP_CALLS)
DECOMP_EXPORT(000A9A44, Auto_000A9A44, DECOMP_CALLS)

// calls_000AA1C0.cpp -- functions 0x000AA1C0-0x81CE45DB that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_000AA1CC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0xAA1DCu, &func_00025010);
    acall<uint32_t>(c_, 0xAA1F8u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b6))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14b4))) * 4u)))));
    uVar2 = acall<uint32_t>(c_, 0xAA200u, &func_00025010);
    acall<uint64_t>(c_, 0xAA20Cu, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
    uVar2 = acall<uint32_t>(c_, 0xAA214u, &func_00025010);
    acall<uint64_t>(c_, 0xAA224u, &func_00025180, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_000AB340(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xAB35Cu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return;
}
}

void Auto_000AB454()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000AB37C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000AB464(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0xAB490u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x10)))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_000AB4C8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0xAB4F4u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((iVar1 + 0x10))), (uint32_t)(param_2));
    return ((uint32_t)(1));
}
}

uint32_t Auto_000AB528(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) != 0))
    {
        iVar1 = acall<int32_t>(c_, 0xAB550u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
        uVar3 = ((uint32_t)(0));
        if ((iVar1 != 0))
        {
            uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xc))))))) >> 0x1f)));
            uVar3 = (((uint32_t)(((uVar2 - (uVar2 ^ ((uint32_t)rd32(((uint32_t)((iVar1 + 0xc))))))) >> 0x1f))) & 1);
        }
    }
    return uVar3;
}
}

uint32_t Auto_000AB588(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uint64_t uVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) != 0))
    {
        iVar1 = acall<int32_t>(c_, 0xAB5B4u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
        if ((iVar1 != 0))
        {
            iVar1 = acall<int32_t>(c_, 0xAB5CCu, &func_000AD240, (int64_t)(int32_t)(iVar1));
            uVar2 = ((uint8_t)(0));
            if ((iVar1 != 0))
            {
                uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x6c))))))) >> 0x1f)));
                uVar2 = ((uint8_t)((((uVar3 - (uVar3 ^ ((uint32_t)rd32(((uint32_t)((iVar1 + 0x6c))))))) & 0xffffffffu) >> 0x1f)));
            }
            wr8(param_2, (uint8_t)(uVar2));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_000AB618(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) != 0))
    {
        iVar1 = acall<int32_t>(c_, 0xAB63Cu, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
        if ((iVar1 != 0))
        {
            acall<uint64_t>(c_, 0xAB654u, &func_000AD234, (uint64_t)(uint32_t)(iVar1));
        }
    }
    return;
}
}

void Auto_000AB740()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000AB668, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_000AB804(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    iVar5 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D76CA4u) + 8)))));
    if ((iVar1 != 0))
    {
        iVar3 = (((int32_t)rd32(((uint32_t)((rd32(0x00D76CA4u) + 0xc))))) * 0x100);
        iVar2 = (iVar3 >> 9);
        iVar6 = ((iVar3 >> 8) - iVar2);
        iVar8 = (iVar1 + (iVar2 * 0x100));
        iVar5 = iVar1;
        iVar4 = (iVar3 >> 8);
        while ((iVar7 = iVar2, (0 < iVar4)))
        {
            if ((((uint32_t)rd32(((uint32_t)((iVar8 + 0x20))))) < param_1))
            {
                iVar5 = (iVar8 + 0x100);
                iVar7 = (iVar6 + (-(1)));
            }
            iVar2 = (iVar7 >> 1);
            iVar6 = (iVar7 - iVar2);
            iVar8 = (iVar5 + (iVar2 * 0x100));
            iVar4 = iVar7;
        }
        if (((iVar5 == (iVar1 + iVar3)) || (((uint32_t)rd32(((uint32_t)((iVar5 + 0x20))))) != param_1)))
        {
            iVar5 = 0;
        }
    }
    return iVar5;
}
}

uint64_t Auto_000AB8A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D76CA4u)));
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xAB8C8u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D76CA4u) + 0x10)))))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x14))))) != 0))
    {
        acall<uint64_t>(c_, 0xAB8ECu, &func_000AE6D4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x14)))))));
        acall<uint64_t>(c_, 0xAB8F8u, &func_000AE5D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x14)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x14)))));
        if ((iVar1 != 0))
        {
            acall<uint64_t>(c_, 0xAB914u, &func_000AE1E0, (int64_t)(int32_t)(iVar1));
            acall<uint64_t>(c_, 0xAB920u, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
        }
        wr32(((uint32_t)((puVar2) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)(0))));
    }
    uVar4 = acall<uint32_t>(c_, 0xAB92Cu, &func_00025010);
    acall<uint64_t>(c_, 0xAB93Cu, &func_000266E8, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1460))) * 4u)))));
    wr32(puVar2, (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(1));
}
}

uint32_t Auto_000ABCC4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t piVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    int64_t lVar9 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar4 = acall<int32_t>(c_, 0xABCFCu, &func_000AB804, (uint64_t)(uint32_t)(((uint32_t)rd32(param_2))));
    if ((iVar4 == 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
    }
    else
    {
        puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1461))) * 4u)));
        uVar8 = ((uint32_t)(0));
        lVar9 = ((int64_t)(0x20));
        iVar2 = ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))));
        piVar6 = ((uint32_t)((iVar2 + 0x4c)));
        do
        {
            if ((((int32_t)rd32(piVar6)) == 0))
            {
                break;
            }
            uVar8 = (uVar8 + 1);
            lVar9 = (lVar9 + (-(1)));
            piVar6 = ((uint32_t)((piVar6) + (uint32_t)((0x1c) * 4u)));
        }
        while ((lVar9 != 0));
        if ((uVar8 < 0x20))
        {
            uVar5 = ((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x30))))) + 1)));
            wr32(((uint32_t)((iVar2 + 0x30))), (uint32_t)(uVar5));
            uVar7 = (uVar5 * 0x10000);
            if (((uVar5 & 0xffff) == 0))
            {
                uVar7 = ((uint32_t)(0x10000));
                wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4))))) + 0x30))), (uint32_t)(((uint32_t)(1))));
            }
            acall<uint64_t>(c_, 0xABDA0u, &func_000AD538, (uint64_t)(uint32_t)(((((uVar8 * 0x80) + ((uVar8 & 0xfffffff) * (-(0x10)))) + 0x40) + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4))))))), (uint64_t)(uint32_t)((uVar8 | uVar7)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)((param_2) + (uint32_t)((4) * 4u)))), (int64_t)(int32_t)(iVar4));
            wr32(param_1, (uint32_t)((uVar8 | uVar7)));
        }
        else
        {
            wr32(param_1, (uint32_t)(((uint32_t)(0))));
        }
    }
    return param_1;
}
}

void Auto_000ABED0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000ABDF8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000AD2B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D76D00u)));
    piVar4 = ((uint32_t)((param_1 + 0x1c)));
    iVar3 = 0;
    do
    {
        if ((((int32_t)rd32(piVar4)) != 0))
        {
            acall<uint64_t>(c_, 0xAD304u, &func_000AE2C0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(((int32_t)rd32(piVar4))));
            wr32(piVar4, (uint32_t)(0));
            wr8(((uint32_t)(((param_1 + iVar3) + 0x2c))), (uint8_t)(((uint8_t)(1))));
        }
        bVar1 = ((uint8_t)((iVar3 != 3)));
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    return;
}
}


void Auto_000AD800()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000AD728, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000AE0E8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t pbVar7 = 0;
    int64_t lVar8 = 0;
    acall<uint64_t>(c_, 0xAE110u, &func_008D59CC, (uint64_t)(uint64_t)((param_2 & 0xffffffffu)), (int64_t)(int32_t)(0));
    pbVar7 = ((uint32_t)((param_1 + 0x2c)));
    lVar8 = ((int64_t)(4));
    uVar3 = ((uint64_t)(1));
    iVar5 = 0;
    uVar4 = ((uint64_t)(1));
    do
    {
        iVar1 = (param_1 + iVar5);
        iVar5 = (iVar5 + 4);
        uVar2 = (param_2 ^ ((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c))))));
        uVar6 = ((uint64_t)((((int32_t)(uVar2)) >> 0x1f)));
        uVar2 = (((((uVar6 ^ uVar2) - uVar6) - 1) & 0xffffffffu) >> 0x1f);
        if ((((int32_t)(uVar2)) != 0))
        {
            wr8(pbVar7, (uint8_t)(((uint8_t)(1))));
        }
        if ((((int32_t)(uVar4)) != 0))
        {
            uVar4 = ((-(((uint64_t)(((uint8_t)rd8(pbVar7)))))) >> 0x3f);
        }
        pbVar7 = ((uint32_t)((pbVar7) + (uint32_t)(1)));
        if ((uVar3 != 0))
        {
            uVar3 = (uVar2 ^ 1);
        }
        lVar8 = (lVar8 + (-(1)));
    }
    while ((lVar8 != 0));
    if (((((int32_t)(uVar4)) == 0) || (uVar3 != 0)))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_000ADC4C, (int64_t)(int32_t)(param_1));
    return;
}
}

uint64_t Auto_000AE1E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uVar2 = ((uint64_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))) != 0))
    {
        uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x34)))));
        do
        {
            uVar2 = (uVar2 + (((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 4))))))))) & 0xffffffffu) >> 0x1f));
            uVar3 = (uVar3 - 1);
            iVar1 = (iVar1 + 8);
        }
        while ((uVar3 != 0));
    }
    return (uVar2 & 0xffffffffu);
}
}

uint32_t Auto_000AE22C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t puVar7 = 0;
    puVar5 = rd32(((uint32_t)((param_1 + 0x3c))));
    iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 0x38))))) * 8);
    iVar1 = (iVar2 >> 3);
    puVar3 = ((uint32_t)((puVar5) + (uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x38))))) * 2)) * 4u)));
    iVar2 = (iVar2 >> 4);
    iVar4 = (iVar1 - iVar2);
    puVar7 = ((uint32_t)((puVar5) + (uint32_t)(((iVar2 * 2)) * 4u)));
    while ((iVar6 = iVar2, (0 < iVar1)))
    {
        if ((((uint32_t)rd32(puVar7)) < param_2))
        {
            puVar5 = ((uint32_t)((puVar7) + (uint32_t)((2) * 4u)));
            iVar6 = (iVar4 + (-(1)));
        }
        iVar2 = (iVar6 >> 1);
        iVar4 = (iVar6 - iVar2);
        puVar7 = ((uint32_t)((puVar5) + (uint32_t)(((iVar2 * 2)) * 4u)));
        iVar1 = iVar6;
    }
    if (((puVar5 == puVar3) || (((uint32_t)rd32(puVar5)) != param_2)))
    {
        return 0xffffffffu;
    }
    return ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))));
}
}

uint32_t Auto_000AE484(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuStack_54 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) != 0))
    {
        wr32(((uint32_t)((param_2 + 8))), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
        ppuVar1 = 0x00D7BE28u;
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
        {
            uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0xAE4F4u, &func_008D5E6C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D38u)))))), (int64_t)(int32_t)((param_1 + 0x24)))));
            wr32(((uint32_t)((param_2 + 0x1c))), (uint32_t)(uVar2));
            ppuVar1 = ppuStack_54;
        }
        uVar2 = ((uint32_t)(1));
        wr32(((uint32_t)((param_2 + 0x20))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x143b))) * 4u)))))));
    }
    return uVar2;
}
}

void Auto_000AE500()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xAE514u, &func_008D637C, (uint64_t)(uint32_t)(rd32(0x00D76D40u)));
    return;
}
}

void Auto_000AEA94()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000AE9BC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000AF3F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0xAF41Cu, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D84u)))))))));
    iVar3 = ((int32_t)(uVar2));
    acall<uint64_t>(c_, 0xAF44Cu, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((((int64_t)((iVar3 >> 0x1f))) - (((int64_t)((iVar3 >> 0x1f))) ^ uVar2)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1427))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x353));
    wr8(((uint32_t)((iVar3 + 0x21))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((iVar3 + 0x58))), (uint32_t)(param_1));
    return;
}
}

void Auto_000AF534(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0xAF558u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D84u)))))))));
    acall<uint64_t>(c_, 0xAF58Cu, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar2)) >> 0x1f) - ((((int32_t)(uVar2)) >> 0x1f) ^ uVar2)) >> 0x1f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1427))) * 4u)))) + 0x28)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x1a6));
    acall<uint32_t>(c_, 0x0u, &func_000AF308, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(uVar2));
    return;
}
}

void Auto_000AF5B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0xAF5CCu, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D84u)))))))));
    acall<uint64_t>(c_, 0xAF600u, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar2)) >> 0x1f) - ((((int32_t)(uVar2)) >> 0x1f) ^ uVar2)) >> 0x1f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1427))) * 4u)))) + 0x30)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x185));
    acall<uint32_t>(c_, 0xAF60Cu, &func_000AF330, (uint64_t)(uint32_t)(uVar2));
    wr8(((uint32_t)((uVar2 + 0x21))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_000AF628(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0xAF64Cu, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D84u)))))))));
    iVar3 = ((int32_t)(uVar2));
    acall<uint64_t>(c_, 0xAF680u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((((int64_t)((iVar3 >> 0x1f))) - (((int64_t)((iVar3 >> 0x1f))) ^ uVar2)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1427))) * 4u)))) + 0x38)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x165));
    wr8(((uint32_t)((iVar3 + 0x55))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((iVar3 + 0x50))), (uint32_t)(param_1));
    return;
}
}

void Auto_000AF6A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0xAF6CCu, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D84u)))))))));
    iVar3 = ((int32_t)(uVar2));
    acall<uint64_t>(c_, 0xAF700u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((((int64_t)((iVar3 >> 0x1f))) - (((int64_t)((iVar3 >> 0x1f))) ^ uVar2)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1427))) * 4u)))) + 0x58)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x14c));
    wr8(((uint32_t)((iVar3 + 0x54))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((iVar3 + 0x44))), (uint32_t)(param_1));
    return;
}
}

void Auto_000AF728(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xAF74Cu, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D84u)))))))));
    uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
    acall<uint64_t>(c_, 0xAF780u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1427))) * 4u)))) + 0x78)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x134));
    wr32(((uint32_t)((((int32_t)(uVar3)) + 0x38))), (uint32_t)(param_1));
    return;
}
}

void Auto_000AF7A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xAF7C4u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D84u)))))))));
    uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
    acall<uint64_t>(c_, 0xAF7F8u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1427))) * 4u)))) + 0x90)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x11c));
    wr32(((uint32_t)((((int32_t)(uVar3)) + 0x34))), (uint32_t)(param_1));
    return;
}
}

int32_t Auto_000AF818()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xAF834u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76D84u)))))))));
    uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
    acall<uint64_t>(c_, 0xAF868u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1427))) * 4u)))) + 0xa8)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x102));
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar3)) + 0x58)))))));
}
}

void Auto_000AFA54(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar5 = 0;
    uint64_t uVar3 = 0;
    int32_t iVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D76D84u)));
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76D84u))))) != 0))
    {
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0xAFA98u, &func_000AF888)));
        if ((cVar5 != '\0'))
        {
            uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xAFAACu, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
            iVar4 = ((int32_t)(uVar3));
            acall<uint64_t>(c_, 0xAFAE0u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((((int64_t)((iVar4 >> 0x1f))) - (((int64_t)((iVar4 >> 0x1f))) ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1428))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1427))) * 4u)))) + 0xe0)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1426))) * 4u)))), (int64_t)(int32_t)(0x9a));
            wr32(((uint32_t)((iVar4 + 0x24))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar4 + 0x28))), (uint32_t)(param_1));
            wr8(((uint32_t)((iVar4 + 0x20))), (uint8_t)(((uint8_t)(1))));
            return;
        }
    }
    return;
}
}

void Auto_000AFE24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76DA0u)));
    acall<uint64_t>(c_, 0xAFE44u, &func_000AF294);
    acall<uint64_t>(c_, 0xAFE4Cu, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000AFE64(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76DA0u)));
    acall<uint64_t>(c_, 0xAFE84u, &func_000AF294);
    acall<uint64_t>(c_, 0xAFE8Cu, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000B025C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D76DC0u)));
    iVar4 = 0;
    do
    {
        piVar3 = ((uint32_t)((iVar4 + param_1)));
        if ((((int32_t)rd32(piVar3)) != 0))
        {
            acall<uint64_t>(c_, 0xB02A8u, &func_008D623C, (uint64_t)(uint32_t)(((int32_t)rd32(piVar3))));
            acall<uint64_t>(c_, 0xB02BCu, &func_008D5DAC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(((int32_t)rd32(piVar3))), (int64_t)(int32_t)(0));
            wr32(piVar3, (uint32_t)(0));
        }
        bVar1 = ((uint8_t)((iVar4 != 4)));
        iVar4 = (iVar4 + 4);
    }
    while (bVar1);
    return;
}
}

void Auto_000B02F4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0xB0304u, &func_00025010);
    acall<uint64_t>(c_, 0xB0314u, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1419))) * 4u)))));
    uVar2 = acall<uint32_t>(c_, 0xB031Cu, &func_00025010);
    acall<uint64_t>(c_, 0xB032Cu, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1418))) * 4u)))));
    return;
}
}

void Auto_000B0340(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB0358u, &func_000B025C);
    acall<uint64_t>(c_, 0x0u, &func_000B02F4, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_000B0370(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB0388u, &func_000B025C);
    acall<uint64_t>(c_, 0x0u, &func_000B02F4, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_000B03A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0xB03B4u, &func_00025010);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1419))) * 4u)));
    acall<uint32_t>(c_, 0xB03D4u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1417))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0xB03DCu, &func_00025010);
    acall<uint32_t>(c_, 0xB03F8u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1416))) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0xB0400u, &func_00025010);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1418))) * 4u)));
    acall<uint32_t>(c_, 0xB0420u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1415))) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0xB0428u, &func_00025010);
    acall<uint32_t>(c_, 0xB0444u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1414))) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(puVar1));
    return;
}
}

void Auto_000B055C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000B045C, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000B056C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000B045C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000B12BC(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int16_t sVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    sVar1 = ((int16_t)rd16(((uint32_t)((param_2 + 8)))));
    while (1)
    {
        if ((sVar1 == (-(1))))
        {
            wr32(param_1, (uint32_t)(((uint32_t)(0))));
            return param_1;
        }
        iVar3 = ((param_2 + (sVar1 * 0x40)) + ((((int32_t)(sVar1)) & 0x1fffffff) * (-(8))));
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0xB1334u, &func_008D584C, (int64_t)(int32_t)((iVar3 + 0x18)), (uint64_t)(uint32_t)(param_3))));
        if ((iVar2 == 0))
        {
            break;
        }
        sVar1 = ((int16_t)rd16(((uint32_t)((iVar3 + 0x10)))));
    }
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x40)))))));
    return param_1;
}
}

int32_t Auto_000B139C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int16_t sVar2 = 0;
    uint32_t psVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t psVar6 = 0;
    psVar6 = ((uint32_t)((param_1 + 0xc)));
    iVar5 = 0;
    while (1)
    {
        sVar2 = ((int16_t)rd16(psVar6));
        psVar3 = ((uint32_t)((psVar6) + (uint32_t)((6) * 2u)));
        psVar6 = ((uint32_t)((psVar6) + (uint32_t)((0x1c) * 2u)));
        if (((0 < sVar2) && (iVar4 = ((int32_t)(acall<uint64_t>(c_, 0xB13F4u, &func_008D584C, (uint64_t)(uint32_t)(psVar3), (uint64_t)(uint32_t)(param_2)))), (iVar4 == 0))))
        {
            break;
        }
        bVar1 = ((uint8_t)((iVar5 == 0x7f)));
        iVar5 = (iVar5 + 1);
        if (bVar1)
        {
            return (-(1));
        }
    }
    return iVar5;
}
}

uint32_t Auto_000B1444(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t psVar4 = 0;
    iVar3 = 0;
    psVar4 = ((uint32_t)((param_1 + 0xc)));
    while (1)
    {
        if (((0 < ((int16_t)rd16(psVar4))) && (iVar2 = ((int32_t)(acall<uint64_t>(c_, 0xB14A4u, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)((psVar4) + (uint32_t)((6) * 2u)))), (uint64_t)(uint32_t)(param_2)))), (iVar2 == 0))))
        {
            break;
        }
        bVar1 = ((uint8_t)((iVar3 == 0x7f)));
        iVar3 = (iVar3 + 1);
        psVar4 = ((uint32_t)((psVar4) + (uint32_t)((0x1c) * 2u)));
        if (bVar1)
        {
            return ((uint32_t)(0x0));
        }
    }
    return psVar4;
}
}

uint32_t Auto_000B14FC(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int16_t sVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t ppuStack_64 = 0x00D7BE28u;
    sVar1 = ((int16_t)rd16(((uint32_t)((param_2 + 4)))));
    ppuVar2 = 0x00D7BE28u;
    while (1)
    {
        if ((sVar1 == (-(1))))
        {
            acall<uint64_t>(c_, 0xB15C0u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1403))) * 4u)))), (uint64_t)(uint32_t)(param_3));
            wr32(param_1, (uint32_t)(((uint32_t)(0))));
            return param_1;
        }
        iVar4 = ((param_2 + (sVar1 * 0x40)) + ((((int32_t)(sVar1)) & 0x1fffffff) * (-(8))));
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0xB1574u, &func_008D584C, (int64_t)(int32_t)((iVar4 + 0x18)), (uint64_t)(uint32_t)(param_3))));
        if ((iVar3 == 0))
        {
            break;
        }
        sVar1 = ((int16_t)rd16(((uint32_t)((iVar4 + 0x10)))));
        ppuVar2 = ppuStack_64;
    }
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x3c)))))));
    return param_1;
}
}

uint32_t Auto_000B15F0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int16_t sVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t ppuStack_64 = 0x00D7BE28u;
    sVar1 = ((int16_t)rd16(param_1));
    ppuVar3 = 0x00D7BE28u;
    while (1)
    {
        if ((sVar1 == (-(1))))
        {
            acall<uint64_t>(c_, 0xB16A4u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1402))) * 4u)))), (uint64_t)(uint32_t)(param_2));
            return ((uint32_t)(0));
        }
        uVar5 = ((uint32_t)(sVar1));
        uVar2 = (uVar5 & 0x1fffffff);
        iVar4 = ((int32_t)(acall<uint64_t>(c_, 0xB1660u, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((uVar2 * (-(4)))) * 2u)))) + (uint32_t)(((uVar5 * 0x20)) * 2u)))) + (uint32_t)((0xc) * 2u)))), (uint64_t)(uint32_t)(param_2))));
        if ((iVar4 == 0))
        {
            break;
        }
        sVar1 = ((int16_t)rd16(((uint32_t)((param_1) + (uint32_t)((((uVar2 * (-(4))) + (uVar5 * 0x20)) + 8)) * 2u))));
        ppuVar3 = ppuStack_64;
    }
    return ((uint32_t)rd32(((uint32_t)((((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((uVar2 * (-(4)))) * 2u)))) + (uint32_t)(((uVar5 * 0x20)) * 2u)))) + (uint32_t)((0x1c) * 2u)))));
}
}

int32_t Auto_000B16CC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iStack_54 = 0x00D7BE28u;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0xB16ECu, &func_008D59BC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D76E24u)))));
    iVar3 = 1;
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0xB1708u, &func_008D59BC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x5000)))))))))));
        iVar3 = 2;
        if ((iVar1 == 0))
        {
            uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0xB173Cu, &func_008D59BC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x4ffc)))))))))));
            return ((int32_t)((((((int32_t)(((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)) + (-(1))))) >> 0x1f) & 0xfffffffdu) + 3)));
        }
    }
    return iVar3;
}
}

void Auto_000B1D00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int64_t lVar2 = 0;
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((6) * 2u)));
    wr16(((uint32_t)((param_1) + (uint32_t)(5) * 2u)), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(1) * 2u)), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(3) * 2u)), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(4) * 2u)), (uint16_t)(((uint16_t)(0xffff))));
    wr16(param_1, (uint16_t)(((uint16_t)(0xffff))));
    wr16(((uint32_t)((param_1) + (uint32_t)(2) * 2u)), (uint16_t)(((uint16_t)(0xffff))));
    acall<uint64_t>(c_, 0xB1D48u, &func_008D592C, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1c00));
    lVar2 = ((int64_t)(0x80));
    do
    {
        wr16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u)), (uint16_t)(((uint16_t)(0xffff))));
        wr16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u)), (uint16_t)(((uint16_t)(0xffff))));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((0x1c) * 2u)));
        lVar2 = (lVar2 + (-(1)));
    }
    while ((lVar2 != 0));
    return;
}
}

void Auto_000B1D7C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(rd32(0x00D76E18u))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_000B1D00);
    return;
}
}

void Auto_000B1FAC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(rd32(0x00D76E18u))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_000B1D00);
    return;
}
}

void Auto_000B2168()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000B2090, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000B2228(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76E70u)));
    acall<uint64_t>(c_, 0xB2248u, &func_000B2178);
    acall<uint64_t>(c_, 0xB2250u, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000B2268(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76E70u)));
    acall<uint64_t>(c_, 0xB2288u, &func_000B2178);
    acall<uint64_t>(c_, 0xB2290u, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint8_t Auto_000B2340()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76E74u))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xB2364u, &func_000B39E8)));
    }
    return uVar1;
}
}

uint8_t Auto_000B2380()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76E74u))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xB23A4u, &func_000B3A80)));
    }
    return uVar1;
}
}

void Auto_000B2448()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76E74u))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0xB246Cu, &func_000B23C0)));
        acall<uint64_t>(c_, 0xB2474u, &func_000B3D30);
        acall<uint64_t>(c_, 0xB2480u, &func_000B3BD4, (uint64_t)(uint32_t)(uVar1));
        acall<uint64_t>(c_, 0xB2488u, &func_000B3F90);
    }
    return;
}
}

void Auto_000B24A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D76E74u))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0xB24C4u, &func_000B23C0)));
        acall<uint64_t>(c_, 0xB24CCu, &func_000B3D30);
        acall<uint64_t>(c_, 0xB24D8u, &func_000B3BD4, (uint64_t)(uint32_t)(uVar1));
        acall<uint64_t>(c_, 0xB24E0u, &func_000B3B18);
    }
    return;
}
}




uint32_t Auto_000B39E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint64_t uVar4 = 0;
    uint32_t uVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar5 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76E90u) + 0x1c))))) != 0))
    {
        uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xB3A14u, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76E90u) + 0x1c)))))))));
        uVar1 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
        acall<uint64_t>(c_, 0xB3A48u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13c7))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13e4))) * 4u)))) + 0x98)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13e3))) * 4u)))), (int64_t)(int32_t)(0x187));
        uVar2 = (((uint32_t)rd32(((uint32_t)((((int32_t)(uVar4)) + 0x18))))) ^ 1);
        uVar5 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
        uVar5 = ((((uVar5 ^ uVar2) - uVar5) - 1) >> 0x1f);
    }
    return uVar5;
}
}

uint32_t Auto_000B3A80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint64_t uVar4 = 0;
    uint32_t uVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar5 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76E90u) + 0x1c))))) != 0))
    {
        uVar4 = ((uint64_t)(acall<uint32_t>(c_, 0xB3AACu, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76E90u) + 0x1c)))))))));
        uVar1 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
        acall<uint64_t>(c_, 0xB3AE0u, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar4)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13c7))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13e4))) * 4u)))) + 0xa8)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13e3))) * 4u)))), (int64_t)(int32_t)(0x136));
        uVar2 = (((uint32_t)rd32(((uint32_t)((((int32_t)(uVar4)) + 0x18))))) ^ 1);
        uVar5 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
        uVar5 = ((((uVar5 ^ uVar2) - uVar5) - 1) >> 0x1f);
    }
    return uVar5;
}
}

void Auto_000B3D30()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D76E90u) + 0x1c))))) != 0))
    {
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xB3D58u, &func_003C7504, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D76E90u) + 0x1c)))))))));
        uVar1 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
        acall<uint64_t>(c_, 0xB3D8Cu, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((uVar1 - (uVar1 ^ uVar3)) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x13c7))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x13e4))) * 4u)))) + 0xd8)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x13e3))) * 4u)))), (int64_t)(int32_t)(0xab));
        wr32(((uint32_t)((((int32_t)(uVar3)) + 0x28))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}


void Auto_000B4974(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1b0))))) == 2))
    {
        acall<uint64_t>(c_, 0xB49B8u, &func_000AF534, (double)(((double)(rdf(0x00D76F3Cu)))));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x22))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x22))));
    return;
}
}

void Auto_000B49D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB49F4u, &func_000AF534, (double)(((double)(rdf(0x00D76F3Cu)))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x19))));
    return;
}
}

uint8_t Auto_000B5160()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0xB5170u, &func_003CEABC);
    return uVar1;
}
}

uint8_t Auto_000B51C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    uint8_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0xB51E8u, &func_003D0A84, (int64_t)(int32_t)((param_1 + 0x130)))));
    if ((cVar2 != '\0'))
    {
        uVar3 = acall<uint8_t>(c_, 0xB5204u, &func_003CEF10, (int64_t)(int32_t)((param_1 + 0x130)));
        acall<uint64_t>(c_, 0xB5224u, &func_003C33C4, (uint64_t)(uint8_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13b4))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13c1))) * 4u)))) + 0x100)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13c0))) * 4u)))), (int64_t)(int32_t)(0x101a));
    }
    return ((uint8_t)((cVar2 != '\0')));
}
}

void Auto_000B5244(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint8_t>(c_, 0xB525Cu, &func_000B51C8);
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x10))));
    return;
}
}

void Auto_000B5278(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0xB5294u, &func_00012DD8, (int64_t)(int32_t)(2))));
    acall<uint64_t>(c_, 0xB52A8u, &func_00012B0C, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13b3))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13b2))) * 4u))))))), (uint64_t)(uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(2))));
    return;
}
}

void Auto_000B54C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB54FCu, &func_000AF910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0x100), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D76F1Cu)) + 0xc)));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0xb))));
    return;
}
}

void Auto_000B551C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB5558u, &func_000AF910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0x100), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)((0x0000140Cu) + (uint32_t)(((int32_t)(rd32(0x00D76F1Cu))))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(9))));
    return;
}
}

void Auto_000B5578(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB55B4u, &func_000AF910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0x100), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)((0x00001A0Cu) + (uint32_t)(((int32_t)(rd32(0x00D76F1Cu))))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(7))));
    return;
}
}

void Auto_000B55D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB5610u, &func_000AF910, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D76F1Cu)) + 0xa0c)));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(5))));
    return;
}
}

void Auto_000B5848(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xB5884u, &func_000AF910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D76F1Cu)) + 0x20c)));
    dVar2 = acall<double>(c_, 0xB5894u, &func_0038AEC0, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13bd))) * 4u)))))));
    wrf(((uint32_t)((param_1 + 0x5dc))), (float)(((float)(dVar2))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0xe))));
    return;
}
}

void Auto_000B5984(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB59A8u, &func_0038B330, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D76F34u)))))), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0xd))));
    return;
}
}

void Auto_000B5EFC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0xB5F18u, &func_00012DD8, (int64_t)(int32_t)(2))));
    acall<uint64_t>(c_, 0xB5F2Cu, &func_00012A50, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13ae))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13b2))) * 4u))))))), (uint64_t)(uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x28))));
    return;
}
}

uint8_t Auto_000B5F4C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xB5F68u, &func_003D010C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1d0)))))))));
    if ((iVar2 == 0))
    {
        acall<uint8_t>(c_, 0xB5F80u, &func_003D04E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1d0)))))));
        wr32(((uint32_t)((param_1 + 0x1d0))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13ad))) * 4u)))))));
    }
    return ((uint8_t)((iVar2 == 0)));
}
}

uint8_t Auto_000B6000(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xB601Cu, &func_003D010C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b8)))))))));
    if ((iVar2 == 0))
    {
        acall<uint8_t>(c_, 0xB6034u, &func_003D04E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1b8)))))));
        wr32(((uint32_t)((param_1 + 0x1b8))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13ad))) * 4u)))))));
    }
    return ((uint8_t)((iVar2 == 0)));
}
}

uint64_t Auto_000B60A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar5 = 0;
    uint64_t uVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar5 = ((int32_t)(acall<uint32_t>(c_, 0xB60BCu, &func_003D010C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1d0)))))))));
    uVar4 = ((uint64_t)(1));
    if ((iVar5 == 0))
    {
        acall<uint8_t>(c_, 0xB60D4u, &func_003D04E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1d0)))))));
        uVar4 = ((uint64_t)(4));
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x1cc))))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13c3))) * 4u)))) + (uint32_t)(8)))));
        wr32(((uint32_t)((param_1 + 0x1d0))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13ad))) * 4u)))))));
        if (((uVar2 <= uVar1) && (uVar4 = ((uint64_t)(5)), (uVar1 <= uVar2))))
        {
            uVar4 = ((uint64_t)(2));
        }
    }
    return uVar4;
}
}

void Auto_000B627C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB6294u, &func_000B6128);
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x1e))));
    return;
}
}

void Auto_000B63CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB63E4u, &func_000B62B0);
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x15))));
    return;
}
}

void Auto_000B6400()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D76F1Cu)));
    iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D76F1Cu)))));
    while ((iVar2 != 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x808)))));
        acall<uint64_t>(c_, 0xB6434u, &func_00390CC0, (uint64_t)(uint32_t)(iVar2));
        iVar2 = iVar1;
    }
    wr32(puVar3, (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000B6A88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xB6AA0u, &func_000B67DC);
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x14))));
    return;
}
}

void Auto_000B75C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint8_t uVar8 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    ppuVar5 = 0x00D7BE28u;
    uVar8 = acall<uint8_t>(c_, 0xB75F4u, &func_003CF2EC, (int64_t)(int32_t)(0x200000), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x13c1))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x13c0))) * 4u)));
    acall<uint64_t>(c_, 0xB7620u, &func_003C33C4, (uint64_t)(uint8_t)(uVar8), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x13b4))) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x250)))), (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(0x901));
    uVar6 = ((uint32_t)(acall<int32_t>(c_, 0xB762Cu, &func_000B4238, (int64_t)(int32_t)(param_1))));
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1393))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x1c4))), (uint32_t)(uVar6));
    acall<uint64_t>(c_, 0xB765Cu, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar6)) >> 0x1f) - ((((int32_t)(uVar6)) >> 0x1f) ^ uVar6)) >> 0x1f)), (uint64_t)(uint32_t)(puVar3), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x250)))), (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(0x906));
    puVar4 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x13c3))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x1c8))), (uint32_t)(((uint32_t)(0))));
    uVar7 = ((uint32_t)rd32(puVar4));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x1b))));
    wr32(((uint32_t)((param_1 + 0x1c0))), (uint32_t)(uVar7));
    uVar7 = acall<uint32_t>(c_, 0xB7680u, &func_003CECB8);
    wr32(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1395))) * 4u))), (uint32_t)(uVar7));
    acall<uint8_t>(c_, 0xB7698u, &func_003CECE0, (uint64_t)(uint32_t)(0xffffffffu));
    return;
}
}





void Auto_000B8B90()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000B8A88, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000B8BA4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xB8BDCu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8BF8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x81) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8C10u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x101) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8C28u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x181) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8C40u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x201) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8C58u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x281) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8C70u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x301) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8C88u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x381) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8CA0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x401) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8CB8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x481) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8CD0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x501) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8CE8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x581) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8D00u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x601) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint64_t>(c_, 0xB8D18u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x681) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1c8d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x721) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1c85))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1c86))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1c87))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x722) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1c89))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1c8a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1c8b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x723) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0xB8D5Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x701) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8D74u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x1c8e)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
    acall<uint64_t>(c_, 0xB8D8Cu, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x208e)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
    acall<uint64_t>(c_, 0xB8DA4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x924) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8DBCu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x944) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8DD4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x964) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8DECu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x984) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8E04u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9a4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8E1Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9c4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8E34u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9e4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8E4Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa04) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8E64u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa24) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8E7Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa44) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8E94u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa64) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8EACu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa84) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8EC4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xaa4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8EDCu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xac4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8EF4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xae4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0xB8F0Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb04) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2c95))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb24) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2c91))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2c92))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2c93))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb25) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0xB8F40u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x2c96)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
    acall<uint64_t>(c_, 0xB8F54u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x3096)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd26) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000B92F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7700Cu)));
    acall<uint64_t>(c_, 0xB930Cu, &func_00390CC0);
    return;
}
}

void Auto_000B9338(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t puVar9 = 0;
    uint32_t puVar10 = 0;
    uint32_t puVar11 = 0;
    uint32_t puVar12 = 0;
    uint32_t puVar13 = 0;
    uint32_t puVar14 = 0;
    uint32_t puVar15 = 0;
    uint32_t puVar16 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xB938Cu, &func_00015160, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77038u)))))))));
    if ((iVar2 == 0))
    {
        puVar4 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x136e))) * 4u)));
        puVar3 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x137b))) * 4u)));
        puVar14 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x137a))) * 4u)));
        puVar16 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1379))) * 4u)));
        puVar15 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1378))) * 4u)));
        puVar13 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1377))) * 4u)));
        puVar12 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1376))) * 4u)));
        puVar11 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1375))) * 4u)));
        puVar10 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1374))) * 4u)));
        puVar9 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1373))) * 4u)));
        puVar8 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1372))) * 4u)));
        puVar7 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1371))) * 4u)));
        puVar6 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1370))) * 4u)));
        puVar5 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x136f))) * 4u)));
    }
    else
    {
        if (((iVar2 < 0) || (2 < iVar2)))
        {
            puVar14 = ((uint32_t)(0x0));
            acall<uint64_t>(c_, 0xB93C4u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1383))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1382))) * 4u)))) + 0x28)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1381))) * 4u)))), (int64_t)(int32_t)(0xdf));
            puVar16 = ((uint32_t)(0x0));
            puVar3 = ((uint32_t)(0x0));
            puVar15 = ((uint32_t)(0x0));
            puVar13 = ((uint32_t)(0x0));
            puVar12 = ((uint32_t)(0x0));
            puVar11 = ((uint32_t)(0x0));
            puVar10 = ((uint32_t)(0x0));
            puVar9 = ((uint32_t)(0x0));
            puVar8 = ((uint32_t)(0x0));
            puVar7 = ((uint32_t)(0x0));
            puVar4 = ((uint32_t)(0x0));
            puVar6 = ((uint32_t)(0x0));
            puVar5 = ((uint32_t)(0x0));
        }
        else
        {
            puVar16 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x136b))) * 4u)));
            puVar15 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x136a))) * 4u)));
            puVar4 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1362))) * 4u)));
            puVar3 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x136d))) * 4u)));
            puVar14 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x136c))) * 4u)));
            puVar13 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1369))) * 4u)));
            puVar12 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1368))) * 4u)));
            puVar11 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1367))) * 4u)));
            puVar10 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1366))) * 4u)));
            puVar9 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1365))) * 4u)));
            puVar8 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1364))) * 4u)));
            puVar7 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1363))) * 4u)));
            puVar6 = puVar16;
            puVar5 = puVar15;
        }
    }
    acall<uint32_t>(c_, 0xB944Cu, &func_003C37EC, (int64_t)(int32_t)((param_1 + 4)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar3));
    acall<uint32_t>(c_, 0xB9464u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x204)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar14));
    acall<uint32_t>(c_, 0xB947Cu, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x404)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar16));
    acall<uint32_t>(c_, 0xB9494u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x604)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar15));
    acall<uint32_t>(c_, 0xB94ACu, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x804)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar13));
    acall<uint32_t>(c_, 0xB94C4u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0xa04)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar12));
    acall<uint32_t>(c_, 0xB94DCu, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0xc04)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar11));
    acall<uint32_t>(c_, 0xB94F4u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0xe04)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar10));
    acall<uint32_t>(c_, 0xB950Cu, &func_003C37EC, (uint64_t)(uint32_t)(((uint32_t)((0x00001004u) + (uint32_t)(param_1)))), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar9));
    acall<uint32_t>(c_, 0xB9524u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x1204)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar8));
    acall<uint32_t>(c_, 0xB953Cu, &func_003C37EC, (uint64_t)(uint32_t)(((uint32_t)((0x00001404u) + (uint32_t)(param_1)))), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar7));
    acall<uint32_t>(c_, 0xB9554u, &func_003C37EC, (uint64_t)(uint32_t)(((uint32_t)((0x00001604u) + (uint32_t)(param_1)))), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar6));
    acall<uint32_t>(c_, 0xB956Cu, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x1804)), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar5));
    acall<uint32_t>(c_, 0xB9584u, &func_003C37EC, (uint64_t)(uint32_t)(((uint32_t)((0x00001A04u) + (uint32_t)(param_1)))), (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(puVar4));
    return;
}
}

void Auto_000B97CC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000B96F4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000B9908()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xB9918u, &func_008D645C)));
    return uVar1;
}
}

uint32_t Auto_000B9964(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xB998Cu, &func_008D647C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D770DCu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return uVar1;
}
}

uint32_t Auto_000B9A14(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xB9A34u, &func_008D64AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D770DCu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

int32_t Auto_000B9B74()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar4 = 0;
    iVar5 = ((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))));
    if ((iVar5 != 0))
    {
        iVar4 = (iVar5 + 0x18);
    }
    iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x618)))));
    if ((((int8_t)rd8(((uint32_t)((iVar5 + 0x14ec6))))) != '\0'))
    {
        pcVar2 = ((uint32_t)(acall<int32_t>(c_, 0xB9BE8u, &func_00013600, (int64_t)(int32_t)(iVar5), (uint64_t)(uint64_t)(0xffffffffffffffffull))));
        if ((((int8_t)rd8(pcVar2)) != '\0'))
        {
            iVar5 = ((int32_t)rd32(puVar1));
            if (((-(1)) < ((int32_t)rd32(((uint32_t)((iVar5 + 0x13334)))))))
            {
                iVar3 = 0;
                do
                {
                    iVar6 = (iVar3 + 1);
                    iVar3 = acall<int32_t>(c_, 0xB9C24u, &func_00013600, (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(iVar3));
                    iVar5 = ((int32_t)rd32(puVar1));
                    iVar4 = (iVar4 + ((int32_t)rd32(((uint32_t)((iVar3 + 0xa0))))));
                    iVar3 = iVar6;
                }
                while ((iVar6 < (((int32_t)rd32(((uint32_t)((iVar5 + 0x13334))))) + 1)));
                return iVar4;
            }
        }
    }
    return iVar4;
}
}

uint8_t Auto_000B9C68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xB9C78u, &func_000B9B74)));
    return ((uint8_t)((999999 < uVar1)));
}
}

int32_t Auto_000B9CA4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t pcVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar4 = 0;
    iVar5 = ((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))));
    if ((iVar5 != 0))
    {
        iVar4 = (iVar5 + 0x18);
    }
    iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x61c)))));
    if ((((int8_t)rd8(((uint32_t)((iVar5 + 0x14ec6))))) != '\0'))
    {
        pcVar2 = ((uint32_t)(acall<int32_t>(c_, 0xB9D18u, &func_00013600, (int64_t)(int32_t)(iVar5), (uint64_t)(uint64_t)(0xffffffffffffffffull))));
        if ((((int8_t)rd8(pcVar2)) != '\0'))
        {
            iVar5 = ((int32_t)rd32(puVar1));
            if (((-(1)) < ((int32_t)rd32(((uint32_t)((iVar5 + 0x13334)))))))
            {
                iVar3 = 0;
                do
                {
                    iVar6 = (iVar3 + 1);
                    iVar3 = acall<int32_t>(c_, 0xB9D54u, &func_00013600, (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(iVar3));
                    iVar5 = ((int32_t)rd32(puVar1));
                    iVar4 = (iVar4 + ((int32_t)rd32(((uint32_t)((iVar3 + 0xa4))))));
                    iVar3 = iVar6;
                }
                while ((iVar6 < (((int32_t)rd32(((uint32_t)((iVar5 + 0x13334))))) + 1)));
                return iVar4;
            }
        }
    }
    return iVar4;
}
}

uint8_t Auto_000B9D98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xB9DA8u, &func_000B9CA4)));
    return ((uint8_t)((499 < uVar1)));
}
}

uint8_t Auto_000B9EDC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xB9EECu, &func_000B9DCC)));
    return ((uint8_t)((0x31 < uVar1)));
}
}

uint32_t Auto_000B9F10()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xB9F20u, &func_000B9DCC)));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

int32_t Auto_000B9F44()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint32_t pcVar6 = 0;
    int32_t iVar7 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D770E4u)));
    ppuVar5 = 0x00D7BE28u;
    iVar3 = 0;
    iVar7 = ((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))));
    if ((iVar7 != 0))
    {
        iVar3 = (iVar7 + 0x18);
    }
    iVar3 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x624)))));
    if ((((int8_t)rd8(((uint32_t)((iVar7 + 0x14ec6))))) != '\0'))
    {
        pcVar6 = ((uint32_t)(acall<int32_t>(c_, 0xB9FB4u, &func_00013600, (int64_t)(int32_t)(iVar7), (uint64_t)(uint64_t)(0xffffffffffffffffull))));
        if ((((int8_t)rd8(pcVar6)) != '\0'))
        {
            iVar7 = ((int32_t)(acall<uint32_t>(c_, 0xB9FDCu, &func_0001E00C, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1350))) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((pcVar6) + (uint32_t)(4)))))))));
            if (((((int8_t)rd8(((uint32_t)((iVar7 + 10))))) == '\x01') || (((int8_t)rd8(((uint32_t)((iVar7 + 8))))) == '\x02')))
            {
                uVar4 = (((uint32_t)rd32(((uint32_t)((((int32_t)rd32(puVar2)) + 0x2820))))) ^ 1);
                uVar1 = ((uint32_t)((((int32_t)(uVar4)) >> 0x1f)));
                return (iVar3 - (((int32_t)((((uVar1 ^ uVar4) - uVar1) + (-(1))))) >> 0x1f));
            }
        }
    }
    return iVar3;
}
}

uint8_t Auto_000BA03C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBA04Cu, &func_000B9F44)));
    return ((uint8_t)((499 < uVar1)));
}
}

uint8_t Auto_000BA070()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBA080u, &func_000B9F44)));
    return ((uint8_t)((99 < uVar1)));
}
}

uint8_t Auto_000BA1C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xBA1D0u, &func_000BA0A4)));
    return ((uint8_t)((0x31 < uVar1)));
}
}

uint32_t Auto_000BA1F4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xBA204u, &func_000BA0A4)));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

uint8_t Auto_000BA300()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBA310u, &func_000BA228)));
    return ((uint8_t)((499 < uVar1)));
}
}

uint8_t Auto_000BA334()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBA344u, &func_000BA228)));
    return ((uint8_t)((199 < uVar1)));
}
}

uint8_t Auto_000BA368()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBA378u, &func_000BA228)));
    return ((uint8_t)((0x31 < uVar1)));
}
}

uint32_t Auto_000BA39C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770ECu)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xBA3C4u, &func_0001E864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D770ECu)))))), (uint64_t)(uint32_t)(param_1))));
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar4 = acall<uint32_t>(c_, 0xBA3E0u, &func_0001E97C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(param_1));
        uVar3 = ((uint32_t)((((int32_t)((uVar4 ^ 1))) >> 0x1f)));
        uVar3 = (((((uVar3 ^ uVar4) ^ 1) - uVar3) - 1) >> 0x1f);
    }
    return uVar3;
}
}

uint32_t Auto_000BA418(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770F0u)));
    uVar2 = ((uint32_t)(0));
    if ((param_1 != 0))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0xBA44Cu, &func_000232B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D770F0u)))))), (int64_t)(int32_t)(param_1))));
        uVar2 = ((uint32_t)(0));
        if ((iVar3 != 0))
        {
            uVar4 = acall<uint32_t>(c_, 0xBA468u, &func_0002340C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(param_1));
            uVar2 = ((uint32_t)((((int32_t)((uVar4 ^ 1))) >> 0x1f)));
            uVar2 = (((((uVar2 ^ uVar4) ^ 1) - uVar2) - 1) >> 0x1f);
        }
    }
    return uVar2;
}
}

uint32_t Auto_000BA4A0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0xBA4B8u, &func_000BA418)));
    uVar1 = ((uint32_t)(0));
    if ((cVar4 != '\0'))
    {
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xBA4D8u, &func_00023CE4, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x134e))) * 4u)))))), (uint64_t)(uint64_t)(param_1))));
        uVar1 = ((uint32_t)(((-((uVar3 & 0xff))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_000BA500(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0xBA518u, &func_000BA418)));
    uVar1 = ((uint32_t)(0));
    if ((cVar4 != '\0'))
    {
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xBA538u, &func_00023D24, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x134e))) * 4u)))))), (uint64_t)(uint64_t)(param_1))));
        uVar1 = ((uint32_t)(((-((uVar3 & 0xff))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_000BA560(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0xBA578u, &func_000BA418)));
    uVar1 = ((uint32_t)(0));
    if ((cVar4 != '\0'))
    {
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0xBA598u, &func_00023CA4, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x134e))) * 4u)))))), (uint64_t)(uint64_t)(param_1))));
        uVar1 = ((uint32_t)(((-((uVar3 & 0xff))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_000BA5C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770F4u)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xBA5E8u, &func_0001D02C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D770F4u)))))), (uint64_t)(uint32_t)(param_1))));
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar4 = acall<uint32_t>(c_, 0xBA604u, &func_0001D2C4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(param_1));
        uVar3 = ((uint32_t)((((int32_t)((uVar4 ^ 1))) >> 0x1f)));
        uVar3 = (((((uVar3 ^ uVar4) ^ 1) - uVar3) - 1) >> 0x1f);
    }
    return uVar3;
}
}

uint8_t Auto_000BA6BC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D770F8u))))) == 0) || (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D770F8u))))) + 0x24))))) != 0xf)))
    {
        return ((uint8_t)(0));
    }
    uVar1 = acall<uint8_t>(c_, 0xBA714u, &func_000BA63C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u))))) + 0x12830)))))));
    return uVar1;
}
}

uint32_t Auto_000BA72C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0xBA748u, &func_000BA63C, (uint64_t)(uint32_t)(param_1))));
    uVar1 = ((uint32_t)(0));
    if ((cVar4 != '\0'))
    {
        uVar3 = ((uint64_t)(acall<uint8_t>(c_, 0xBA768u, &func_0001E4D0, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1350))) * 4u)))))), (uint64_t)(uint32_t)(param_1))));
        uVar1 = ((uint32_t)((((uVar3 & 0xff) - 1) >> 0x3f)));
    }
    return uVar1;
}
}

int32_t Auto_000BA790()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar3 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770E4u)));
    uVar2 = ZEXT48(0x00D7BE28u);
    ppuVar3 = 0x00D7BE28u;
    iVar7 = ((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))));
    iVar8 = 0;
    if ((((int8_t)rd8(((uint32_t)((iVar7 + 0x13330))))) == '\0'))
    {
        if ((0 < ((int32_t)rd32(((uint32_t)((iVar7 + 0x13334)))))))
        {
            iVar5 = 0;
            do
            {
                iVar9 = (iVar5 + 1);
                iVar4 = acall<int32_t>(c_, 0xBA7F4u, &func_00013600, (int64_t)(int32_t)(iVar7), (int64_t)(int32_t)(iVar5));
                iVar5 = ((int32_t)(acall<uint32_t>(c_, 0xBA808u, &func_00013678, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(iVar5))));
                ppuVar3 = ((uint32_t)(uVar2));
                iVar7 = ((int32_t)rd32(puVar1));
                if (((-(1)) < iVar5))
                {
                    iVar8 = (iVar8 + ((int32_t)rd32(((uint32_t)(((iVar4 + (iVar5 * 4)) + 0x14))))));
                }
                iVar5 = iVar9;
            }
            while ((iVar9 < ((int32_t)rd32(((uint32_t)((iVar7 + 0x13334)))))));
        }
        iVar5 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x134b))) * 4u)))));
        if ((iVar5 != 0))
        {
            uVar6 = acall<uint32_t>(c_, 0xBA860u, &func_00014978, (int64_t)(int32_t)(iVar7), (int64_t)(int32_t)(0));
            iVar7 = 0;
            if ((uVar6 < 8))
            {
                iVar7 = ((int32_t)rd32(((uint32_t)(((iVar5 + (uVar6 * 4)) + 0xe4)))));
            }
            iVar8 = (iVar8 + iVar7);
        }
    }
    return iVar8;
}
}

int32_t Auto_000BA8B8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D770E4u)));
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D770F8u))))) != 0) && (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D770F8u))))) + 0x24))))) == 7)))
    {
        iVar4 = ((int32_t)(acall<uint8_t>(c_, 0xBA948u, &func_00013984, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))))))));
        bVar1 = 1;
        if ((iVar4 == 2))
        {
            goto LAB_000ba8f0;
        }
    }
    bVar1 = 0;
LAB_000ba8f0:;
    iVar4 = 0;
    if ((((int32_t)rd32(puVar2)) != 0))
    {
        iVar4 = (((int32_t)rd32(puVar2)) + 0x18);
    }
    iVar3 = 0;
    iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x630)))));
    if (bVar1)
    {
        iVar3 = acall<int32_t>(c_, 0xBA920u, &func_000BA790);
    }
    return (iVar3 + iVar4);
}
}

uint8_t Auto_000BA95C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBA96Cu, &func_000BA8B8)));
    return ((uint8_t)((99 < uVar1)));
}
}

uint8_t Auto_000BA990()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBA9A0u, &func_000BA8B8)));
    return ((uint8_t)((0x31 < uVar1)));
}
}

int32_t Auto_000BA9C4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D770E4u)));
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D770F8u))))) != 0) && (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D770F8u))))) + 0x24))))) == 7)))
    {
        iVar4 = ((int32_t)(acall<uint8_t>(c_, 0xBAA54u, &func_00013984, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))))))));
        bVar1 = 1;
        if ((iVar4 == 3))
        {
            goto LAB_000ba9fc;
        }
    }
    bVar1 = 0;
LAB_000ba9fc:;
    iVar4 = 0;
    if ((((int32_t)rd32(puVar2)) != 0))
    {
        iVar4 = (((int32_t)rd32(puVar2)) + 0x18);
    }
    iVar3 = 0;
    iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x638)))));
    if (bVar1)
    {
        iVar3 = acall<int32_t>(c_, 0xBAA2Cu, &func_000BA790);
    }
    return (iVar3 + iVar4);
}
}

uint8_t Auto_000BAA68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBAA78u, &func_000BA9C4)));
    return ((uint8_t)((99 < uVar1)));
}
}

uint8_t Auto_000BAA9C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBAAACu, &func_000BA9C4)));
    return ((uint8_t)((0x31 < uVar1)));
}
}

int32_t Auto_000BAAD0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = acall<int32_t>(c_, 0xBAAE0u, &func_000BA790);
    iVar1 = 0;
    if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1351))) * 4u))))) != 0))
    {
        iVar1 = (((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1351))) * 4u))))) + 0x18);
    }
    return (iVar3 + ((int32_t)rd32(((uint32_t)((iVar1 + 0x620))))));
}
}

uint8_t Auto_000BAB1C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBAB2Cu, &func_000BAAD0)));
    return ((uint8_t)((4999 < uVar1)));
}
}

uint8_t Auto_000BAB50()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xBAB60u, &func_000BAAD0)));
    return ((uint8_t)((999 < uVar1)));
}
}

uint8_t Auto_000BAB84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar5 = 0;
    while (1)
    {
        iVar4 = 0;
        if ((((int32_t)rd32(puVar3)) != 0))
        {
            iVar4 = (((int32_t)rd32(puVar3)) + 0x18);
        }
        iVar4 = acall<int32_t>(c_, 0xBABC0u, &func_0001B3DC, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
        bVar2 = ((uint8_t)((iVar5 == 5)));
        iVar5 = (iVar5 + 1);
        bVar1 = ((uint8_t)((0x62 < ((int32_t)rd32(((uint32_t)((iVar4 + 0x44))))))));
        if (bVar2)
        {
            break;
        }
        if (bVar1)
        {
            return 1;
        }
    }
    return bVar1;
}
}

uint8_t Auto_000BAC2C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar5 = 0;
    while (1)
    {
        iVar4 = 0;
        if ((((int32_t)rd32(puVar3)) != 0))
        {
            iVar4 = (((int32_t)rd32(puVar3)) + 0x18);
        }
        iVar4 = acall<int32_t>(c_, 0xBAC68u, &func_0001B3DC, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
        bVar2 = ((uint8_t)((iVar5 == 5)));
        iVar5 = (iVar5 + 1);
        bVar1 = ((uint8_t)((0x62 < ((int32_t)rd32(((uint32_t)((iVar4 + 0x40))))))));
        if (bVar2)
        {
            break;
        }
        if (bVar1)
        {
            return 1;
        }
    }
    return bVar1;
}
}

uint8_t Auto_000BACD4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar5 = 0;
    while (1)
    {
        iVar4 = 0;
        if ((((int32_t)rd32(puVar3)) != 0))
        {
            iVar4 = (((int32_t)rd32(puVar3)) + 0x18);
        }
        iVar4 = acall<int32_t>(c_, 0xBAD10u, &func_0001B3DC, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
        bVar2 = ((uint8_t)((iVar5 == 5)));
        iVar5 = (iVar5 + 1);
        bVar1 = ((uint8_t)((0x62 < ((int32_t)rd32(((uint32_t)((iVar4 + 0x3c))))))));
        if (bVar2)
        {
            break;
        }
        if (bVar1)
        {
            return 1;
        }
    }
    return bVar1;
}
}

uint8_t Auto_000BAD7C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar5 = 0;
    while (1)
    {
        iVar4 = 0;
        if ((((int32_t)rd32(puVar3)) != 0))
        {
            iVar4 = (((int32_t)rd32(puVar3)) + 0x18);
        }
        iVar4 = acall<int32_t>(c_, 0xBADB8u, &func_0001B3DC, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
        bVar2 = ((uint8_t)((iVar5 == 5)));
        iVar5 = (iVar5 + 1);
        bVar1 = ((uint8_t)((0x62 < ((int32_t)rd32(((uint32_t)((iVar4 + 0x38))))))));
        if (bVar2)
        {
            break;
        }
        if (bVar1)
        {
            return 1;
        }
    }
    return bVar1;
}
}

uint8_t Auto_000BAE24()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar5 = 0;
    while (1)
    {
        iVar4 = 0;
        if ((((int32_t)rd32(puVar3)) != 0))
        {
            iVar4 = (((int32_t)rd32(puVar3)) + 0x18);
        }
        iVar4 = acall<int32_t>(c_, 0xBAE60u, &func_0001B3DC, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
        bVar2 = ((uint8_t)((iVar5 == 5)));
        iVar5 = (iVar5 + 1);
        bVar1 = ((uint8_t)((199 < ((int32_t)rd32(((uint32_t)((iVar4 + 0x28))))))));
        if (bVar2)
        {
            break;
        }
        if (bVar1)
        {
            return 1;
        }
    }
    return bVar1;
}
}

uint8_t Auto_000BAECC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar5 = 0;
    while (1)
    {
        iVar4 = 0;
        if ((((int32_t)rd32(puVar3)) != 0))
        {
            iVar4 = (((int32_t)rd32(puVar3)) + 0x18);
        }
        iVar4 = acall<int32_t>(c_, 0xBAF08u, &func_0001B3DC, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
        bVar2 = ((uint8_t)((iVar5 == 5)));
        iVar5 = (iVar5 + 1);
        bVar1 = ((uint8_t)((99 < ((int32_t)rd32(((uint32_t)((iVar4 + 0x28))))))));
        if (bVar2)
        {
            break;
        }
        if (bVar1)
        {
            return 1;
        }
    }
    return bVar1;
}
}

uint8_t Auto_000BAF74()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar5 = 0;
    while (1)
    {
        iVar4 = 0;
        if ((((int32_t)rd32(puVar3)) != 0))
        {
            iVar4 = (((int32_t)rd32(puVar3)) + 0x18);
        }
        iVar4 = acall<int32_t>(c_, 0xBAFB0u, &func_0001B3DC, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
        bVar2 = ((uint8_t)((iVar5 == 5)));
        iVar5 = (iVar5 + 1);
        bVar1 = ((uint8_t)((0x31 < ((int32_t)rd32(((uint32_t)((iVar4 + 0x28))))))));
        if (bVar2)
        {
            break;
        }
        if (bVar1)
        {
            return 1;
        }
    }
    return bVar1;
}
}

uint8_t Auto_000BB01C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u))))) != 0))
    {
        iVar1 = (((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u))))) + 0x18);
    }
    uVar2 = acall<uint8_t>(c_, 0xBB04Cu, &func_0001BA6C, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0x40));
    return uVar2;
}
}

uint8_t Auto_000BB064()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u))))) != 0))
    {
        iVar1 = (((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u))))) + 0x18);
    }
    uVar2 = acall<uint8_t>(c_, 0xBB094u, &func_0001BA6C, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0x69));
    return uVar2;
}
}

uint8_t Auto_000BB494()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint8_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))));
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 0x14ec6))))) == '\0'))
    {
        iVar5 = 0;
        if ((iVar2 != 0))
        {
            iVar5 = (iVar2 + 0x18);
        }
        return ((uint8_t)rd8(((uint32_t)((iVar5 + 0x214)))));
    }
    uVar4 = ((uint8_t)(0));
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((iVar2 + 0x13334)))))))
    {
        uVar4 = ((uint8_t)(0));
        iVar5 = 0;
        do
        {
            iVar6 = (iVar5 + 1);
            iVar2 = acall<int32_t>(c_, 0xBB4F0u, &func_00013600, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar5));
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0xBB4FCu, &func_000B9B34, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))))));
            iVar2 = ((int32_t)rd32(puVar1));
            if ((cVar3 != '\0'))
            {
                uVar4 = ((uint8_t)(1));
            }
            iVar5 = iVar6;
        }
        while ((iVar6 < (((int32_t)rd32(((uint32_t)((iVar2 + 0x13334))))) + 1)));
    }
    return uVar4;
}
}

int32_t Auto_000BB580()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int8_t cVar4 = 0;
    uint32_t pcVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar5 = 0;
    do
    {
        cVar4 = ((int8_t)(acall<uint32_t>(c_, 0xBB5B4u, &func_000BA72C, (int64_t)(int32_t)(iVar5))));
        if ((cVar4 == '\0'))
        {
LAB_000bb6b8:;
            iVar3 = 1;
        }
        else
        {
            iVar3 = ((int32_t)rd32(puVar1));
            iVar6 = 0;
            if ((iVar3 != 0))
            {
                iVar6 = (iVar3 + 0x18);
            }
            if ((((int8_t)rd8(((uint32_t)(((iVar6 + iVar5) + 0x63c))))) != '\0'))
            {
                goto LAB_000bb6b8;
            }
            if ((((((int8_t)rd8(((uint32_t)((iVar3 + 0x14ec6))))) != '\0') && (pcVar2 = ((uint32_t)(acall<int32_t>(c_, 0xBB654u, &func_00013600, (int64_t)(int32_t)(iVar3), (uint64_t)(uint64_t)(0xffffffffffffffffull)))), (((int8_t)rd8(pcVar2)) != '\0'))) && (iVar3 = ((int32_t)rd32(puVar1)), ((-(1)) < ((int32_t)rd32(((uint32_t)((iVar3 + 0x13334)))))))))
            {
                iVar6 = 0;
                do
                {
                    iVar7 = (iVar6 + 1);
                    iVar3 = acall<int32_t>(c_, 0xBB6A8u, &func_00013600, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(iVar6));
                    if ((((int32_t)rd32(((uint32_t)((iVar3 + 4))))) == iVar5))
                    {
                        goto LAB_000bb6b8;
                    }
                    iVar3 = ((int32_t)rd32(puVar1));
                    iVar6 = iVar7;
                }
                while ((iVar7 < (((int32_t)rd32(((uint32_t)((iVar3 + 0x13334))))) + 1)));
            }
            iVar3 = 0;
        }
        if (((iVar5 == 999) || (iVar5 = (iVar5 + 1), (iVar3 == 0))))
        {
            return iVar3;
        }
    }
    while (1);
}
}

uint8_t Auto_000BB6C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint8_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))));
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 0x14ec6))))) == '\0'))
    {
        iVar5 = 0;
        if ((iVar2 != 0))
        {
            iVar5 = (iVar2 + 0x18);
        }
        return ((uint8_t)rd8(((uint32_t)((iVar5 + 0x217)))));
    }
    uVar4 = ((uint8_t)(0));
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((iVar2 + 0x13334)))))))
    {
        uVar4 = ((uint8_t)(0));
        iVar5 = 0;
        do
        {
            iVar6 = (iVar5 + 1);
            iVar2 = acall<int32_t>(c_, 0xBB724u, &func_00013600, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar5));
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0xBB730u, &func_000B9B54, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))))));
            iVar2 = ((int32_t)rd32(puVar1));
            if (((cVar3 != '\0') && (1 < ((int32_t)rd32(((uint32_t)((iVar2 + 0x12834))))))))
            {
                uVar4 = ((uint8_t)(1));
            }
            iVar5 = iVar6;
        }
        while ((iVar6 < (((int32_t)rd32(((uint32_t)((iVar2 + 0x13334))))) + 1)));
    }
    return uVar4;
}
}

uint8_t Auto_000BB7C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint8_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))));
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 0x14ec6))))) == '\0'))
    {
        iVar5 = 0;
        if ((iVar2 != 0))
        {
            iVar5 = (iVar2 + 0x18);
        }
        return ((uint8_t)rd8(((uint32_t)((iVar5 + 0x215)))));
    }
    uVar4 = ((uint8_t)(0));
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((iVar2 + 0x13334)))))))
    {
        uVar4 = ((uint8_t)(0));
        iVar5 = 0;
        do
        {
            iVar6 = (iVar5 + 1);
            iVar2 = acall<int32_t>(c_, 0xBB81Cu, &func_00013600, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar5));
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0xBB828u, &func_000B9B54, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))))));
            iVar2 = ((int32_t)rd32(puVar1));
            if ((cVar3 != '\0'))
            {
                uVar4 = ((uint8_t)(1));
            }
            iVar5 = iVar6;
        }
        while ((iVar6 < (((int32_t)rd32(((uint32_t)((iVar2 + 0x13334))))) + 1)));
    }
    return uVar4;
}
}

uint8_t Auto_000BB8AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint8_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D770E4u)));
    iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D770E4u)))));
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 0x14ec6))))) == '\0'))
    {
        iVar5 = 0;
        if ((iVar2 != 0))
        {
            iVar5 = (iVar2 + 0x18);
        }
        return ((uint8_t)rd8(((uint32_t)((iVar5 + 0x216)))));
    }
    uVar4 = ((uint8_t)(0));
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((iVar2 + 0x13334)))))))
    {
        uVar4 = ((uint8_t)(0));
        iVar5 = 0;
        do
        {
            iVar6 = (iVar5 + 1);
            iVar2 = acall<int32_t>(c_, 0xBB908u, &func_00013600, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar5));
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0xBB914u, &func_000B9B34, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))))));
            iVar2 = ((int32_t)rd32(puVar1));
            if (((cVar3 != '\0') && (1 < ((int32_t)rd32(((uint32_t)((iVar2 + 0x12834))))))))
            {
                uVar4 = ((uint8_t)(1));
            }
            iVar5 = iVar6;
        }
        while ((iVar6 < (((int32_t)rd32(((uint32_t)((iVar2 + 0x13334))))) + 1)));
    }
    return uVar4;
}
}

void Auto_000BBA7C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000BB9A4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000BBB2C(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t piVar4 = 0;
    int64_t lVar5 = 0;
    piVar4 = ((uint32_t)((param_1 + 0x30)));
    lVar5 = ((int64_t)(8));
    piVar3 = piVar4;
    iVar2 = 0;
    do
    {
        iVar1 = ((int32_t)rd32(piVar3));
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((2) * 4u)));
        if ((iVar1 == param_2))
        {
            param_1 = ((param_1 + (iVar2 * 8)) + 0x30);
            if ((((int8_t)rd8(((uint32_t)((param_1 + 4))))) == '\0'))
            {
                wr8(((uint32_t)((param_1 + 4))), (uint8_t)(param_3));
                return;
            }
            wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
            return;
        }
        lVar5 = (lVar5 + (-(1)));
        iVar2 = (iVar2 + 1);
    }
    while ((lVar5 != 0));
    lVar5 = ((int64_t)(8));
    iVar2 = 0;
    do
    {
        iVar1 = ((int32_t)rd32(piVar4));
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((2) * 4u)));
        if ((iVar1 == (-(1))))
        {
            iVar2 = ((iVar2 * 8) + 0x30);
            wr32(((uint32_t)((param_1 + iVar2))), (uint32_t)(param_2));
            wr8(((uint32_t)(((param_1 + iVar2) + 4))), (uint8_t)(param_3));
            return;
        }
        lVar5 = (lVar5 + (-(1)));
        iVar2 = (iVar2 + 1);
    }
    while ((lVar5 != 0));
    return;
}
}

void Auto_000BC678(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7713Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D77170u)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xBC6A0u, &func_003C6600);
    return;
}
}

void Auto_000BC6B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7713Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D77170u)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0xBC6DCu, &func_003C6600);
    return;
}
}

void Auto_000BCAB4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000BC9DC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000BCC50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xBCC88u, &func_000AF910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D771C4u)));
    dVar2 = acall<double>(c_, 0xBCC98u, &func_0038AEC0, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1322))) * 4u)))))));
    wrf(((uint32_t)((param_1 + 0x30))), (float)(((float)(dVar2))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000BCF14(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xBCF30u, &func_000AFFC0);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x131c))) * 4u)));
    uVar4 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))))) >> 0x1f)));
    acall<uint64_t>(c_, 0xBCF6Cu, &func_003C33C4, (int64_t)(int32_t)(((int32_t)((((((uVar4 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))) - uVar4) - 1) & 0xffffffffu) >> 0x1f)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1314))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x131d))) * 4u)))) + 0x28)), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x170));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0xBCF74u, &func_0038F7C4)));
    uVar3 = acall<uint32_t>(c_, 0xBCF98u, &func_003903E8, (int64_t)(int32_t)(0x200), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x172), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar3));
    return;
}
}




void Auto_000BD608(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xe0))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0xBD628u, &func_000C42DC);
        return;
    }
    acall<uint64_t>(c_, 0xBD644u, &func_000C42DC);
    return;
}
}

void Auto_000BD658(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xe0))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0xBD678u, &func_000C42DC);
        return;
    }
    acall<uint64_t>(c_, 0xBD694u, &func_000C42DC);
    return;
}
}

uint8_t Auto_000BD6A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    wr32(((uint32_t)((param_1 + 0x178))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    uVar1 = acall<uint8_t>(c_, 0xBD6C4u, &func_000C2BAC);
    return uVar1;
}
}

void Auto_000BD734()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xBD744u, &func_000C4984);
    return;
}
}

uint8_t Auto_000BD758(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint8_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0xBD770u, &func_000C26F8)));
    wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x130e))) * 4u)))));
    wr32(((uint32_t)((param_2 + 0x20))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x20))))) | 0x200)));
    return uVar2;
}
}

uint64_t Auto_000BD848(int32_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    fVar1 = rdf(param_4);
    fVar2 = rdf(((uint32_t)((param_1 + 0x44))));
    wrf(param_2, (float)((fVar2 * fVar1)));
    fVar3 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)((fVar2 * fVar3)));
    fVar4 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)((fVar2 * fVar4)));
    fVar5 = ((fVar2 * fVar1) + rdf(((uint32_t)((param_1 + 0x60)))));
    wrf(param_2, (float)(fVar5));
    fVar3 = ((fVar2 * fVar3) + rdf(((uint32_t)((param_1 + 100)))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(fVar3));
    fVar1 = rdf(((uint32_t)((param_1 + 0x68))));
    wrf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (float)(fVar5));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((fVar2 * fVar4) + fVar1)));
    wrf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (float)(fVar3));
    wrf(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (float)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
    return ((uint64_t)(1));
}
}

void Auto_000BDAD4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000BD9FC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_000BF78C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D77264u))))) != 0))
    {
        cVar1 = ((int8_t)(acall<uint32_t>(c_, 0xBF7B4u, &func_00204080, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D77264u)))))))));
        uVar2 = ((uint8_t)(1));
        if ((cVar1 != '\0'))
        {
            uVar2 = acall<uint8_t>(c_, 0xBF7E0u, &func_000CAB94);
            return uVar2;
        }
    }
    return uVar2;
}
}

void Auto_000BFB94(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xBFBBCu, &func_000DA798, (double)(((double)(rdf(0x00D77290u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7728Cu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000BFBDC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xBFC00u, &func_000DA7E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7728Cu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000BFC20(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xBFC44u, &func_000DA8D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7728Cu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000BFC64(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0xBFC94u, &func_000DAAAC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7728Cu)))))), (int64_t)(int32_t)((param_1 + 0x18)), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) & 7)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar1));
    return;
}
}

void Auto_000BFF30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0xBFF60u, &func_000DC958, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7728Cu)))))), (int64_t)(int32_t)((param_1 + 0x18)), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) & 7)))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
    return;
}
}

uint32_t Auto_000C0490(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0xC04B4u, &func_000BF78C)));
    if ((cVar2 == '\0'))
    {
        cVar2 = ((int8_t)(acall<uint64_t>(c_, 0xC04F0u, &func_000BF6A8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        if ((cVar2 == '\0'))
        {
            return ((uint32_t)(0));
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) + 0xac)))));
        if ((iVar1 == 7))
        {
            acall<uint64_t>(c_, 0xC0530u, &func_000C0248, (int64_t)(int32_t)(param_1));
            return ((uint32_t)(1));
        }
        if ((iVar1 == 8))
        {
            acall<uint64_t>(c_, 0xC0524u, &func_000BFF7C, (int64_t)(int32_t)(param_1));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(1));
}
}


void Auto_000C1C78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D772C0u)));
    acall<uint64_t>(c_, 0xC1C98u, &func_000BFC20);
    acall<uint64_t>(c_, 0xC1CA0u, &func_000BFBDC, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xC1CA8u, &func_000BFB94, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000C1CC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D772C0u)));
    acall<uint64_t>(c_, 0xC1CE4u, &func_000BFC20);
    acall<uint64_t>(c_, 0xC1CECu, &func_000BFBDC, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0xC1CF4u, &func_000BFB94, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_000C29D4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000C28FC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000C63F4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000C631C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000C64F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xC6520u, &func_000DA438, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77368u)))))), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000C65D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xC65E8u, &func_000C64F8);
    return;
}
}

void Auto_000C6600()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xC6610u, &func_000C64F8);
    return;
}
}

void Auto_000C6700()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000C6628, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000C70FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000C7024, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000C7190(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xC71A8u, &func_000C7144);
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x129c))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)(((uint32_t)(2))));
    dVar4 = acall<double>(c_, 0xC71C0u, &func_00327854, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x129b))) * 4u)));
    wr8(((uint32_t)((param_1 + 0x34c))), (uint8_t)(((uint8_t)((dVar4 == ((double)(bits_f(puVar1))))))));
    wr8(((uint32_t)((param_1 + 0x34d))), (uint8_t)(((uint8_t)((dVar4 != ((double)(bits_f(puVar1))))))));
    return;
}
}

void Auto_000C71F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint8_t bVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xC7210u, &func_000C7144);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x129a))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)(((uint32_t)(2))));
    bVar3 = acall<uint8_t>(c_, 0xC7228u, &func_002D1F8C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))))));
    wr8(((uint32_t)((param_1 + 0x34c))), (uint8_t)(bVar3));
    wr8(((uint32_t)((param_1 + 0x34d))), (uint8_t)(((uint8_t)((bVar3 ^ 1)))));
    return;
}
}

void Auto_000C724C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D773C4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd3) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x34e))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x34d))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xC72A4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x300));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(199) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(200) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xca) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xce) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcf) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000C7300(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint8_t bVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    uint64_t uVar5 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0xC7328u, &func_000C7144);
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x350)))));
    if (((((uint32_t)rd32(param_2)) & 1) == 0))
    {
        puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1298))) * 4u)));
        acall<int32_t>(c_, 0xC7350u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))))));
        uVar5 = ((uint64_t)(acall<int32_t>(c_, 0xC7364u, &func_0019D2AC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar1))));
        iVar7 = ((int32_t)(uVar5));
        bVar3 = ((uint8_t)((((((int64_t)((iVar7 >> 0x1f))) - (((int64_t)((iVar7 >> 0x1f))) ^ uVar5)) & 0xffffffffu) >> 0x1f)));
    }
    else
    {
        puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1298))) * 4u)));
        uVar6 = ((uint32_t)(acall<int32_t>(c_, 0xC73CCu, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))))))));
        iVar7 = acall<int32_t>(c_, 0xC73DCu, &func_0019D2AC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar1));
        bVar3 = ((uint8_t)((((((int32_t)(uVar6)) >> 0x1f) - ((((int32_t)(uVar6)) >> 0x1f) ^ uVar6)) >> 0x1f)));
    }
    if (((iVar7 == 0) || (((int8_t)rd8(((uint32_t)((iVar7 + 0x140))))) == '\0')))
    {
        wr8(((uint32_t)((param_1 + 0x34c))), (uint8_t)(((uint8_t)((bVar3 ^ 1)))));
        wr8(((uint32_t)((param_1 + 0x34d))), (uint8_t)(bVar3));
        wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)(((uint32_t)(1))));
        return;
    }
    wr8(((uint32_t)((param_1 + 0x34d))), (uint8_t)(bVar3));
    wr8(((uint32_t)((param_1 + 0x34c))), (uint8_t)(((uint8_t)((bVar3 ^ 1)))));
    wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)(((uint32_t)(2))));
    return;
}
}

void Auto_000C7434(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D773C4u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd3) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x34e))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x34d))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0xC748Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x300));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(199) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(200) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xca) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xce) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcf) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_000C75C0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000C74E8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_000C75D0(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t uVar7 = 0;
    int8_t cVar10 = 0;
    uint32_t uVar8 = 0;
    uint32_t uVar9 = 0;
    int32_t iVar11 = 0;
    uint32_t puVar12 = 0;
    uint32_t puVar14 = 0;
    uint64_t uVar13 = 0;
    uint32_t puVar15 = 0;
    ppuVar5 = 0x00D7BE28u;
    puVar14 = ((uint32_t)(((((int32_t)(((((((((((param_2 & 0x1ffffff) * 0x80) + ((param_2 & 0x7ffffff) * (-(0x20)))) + ((param_4 & 0xfffffff) * 0x10)) + ((param_4 & 0x3fffffff) * (-(4)))) + ((param_3 & 0x7ffffff) * 0x20)) + ((param_3 & 0x1fffffff) * (-(8)))) + ((param_5 & 0xffffffffu) >> 1)) & 0xffffffffu) << 2))) + param_1) + 4)));
    if ((((uint32_t)rd32(puVar14)) == 0))
    {
        ppuVar5 = 0x00D7BE28u;
        uVar8 = ((uint32_t)(acall<uint64_t>(c_, 0xC7720u, &func_0038F7C4)));
        uVar9 = acall<uint32_t>(c_, 0xC7744u, &func_003903E8, (int64_t)(int32_t)(0x80), (uint64_t)(uint32_t)(uVar8), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xe3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1290))) * 4u)))));
        puVar15 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x128f))) * 4u)));
        puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x128e))) * 4u)));
        iVar11 = 0;
        puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1293))) * 4u)));
        wr32(puVar14, (uint32_t)(uVar9));
        do
        {
            bVar1 = ((uint8_t)((iVar11 != 0x30)));
            puVar12 = ((uint32_t)((iVar11 + ((uint32_t)rd32(puVar14)))));
            iVar11 = (iVar11 + 0x30);
            if ((puVar12 != ((uint32_t)(0x0))))
            {
                wr32(puVar12, (uint32_t)(((uint32_t)rd32(puVar15))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar15) + (uint32_t)(1) * 4u))))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar15) + (uint32_t)(2) * 4u))))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar15) + (uint32_t)(3) * 4u))))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar15))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar15) + (uint32_t)(1) * 4u))))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar15) + (uint32_t)(2) * 4u))))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar15) + (uint32_t)(3) * 4u))))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
                wr32(((uint32_t)((puVar12) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
            }
        }
        while (bVar1);
    }
    uVar6 = ((uint64_t)(0));
    uVar13 = ((((param_5 & 1) * 0x40) + ((param_5 & 1) * (-(0x10)))) + ((uint64_t)(((uint32_t)rd32(puVar14)))));
    puVar15 = ((uint32_t)(uVar13));
    if ((puVar15 != ((uint32_t)(0x0))))
    {
        uVar8 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))));
        uVar4 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x129a))) * 4u)))));
        uVar7 = acall<uint32_t>(c_, 0xC7684u, &func_000C98F8, (uint64_t)(uint64_t)((param_3 & 0xffffffffu)), (uint64_t)(uint64_t)((param_5 & 0xffffffffu)));
        cVar10 = ((int8_t)(acall<uint8_t>(c_, 0xC769Cu, &func_002D2210, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(uVar8), (uint64_t)(uint32_t)(uVar7), (uint64_t)(uint32_t)((sp_ - 0x60u)))));
        if ((cVar10 == '\0'))
        {
            puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1293))) * 4u)));
            wr32(puVar15, (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        }
        else
        {
            puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x1293))) * 4u)));
            wr32(puVar15, (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x28u)))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x40u)))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x3Cu)))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x38u)))));
            wr32(((uint32_t)((puVar15) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        }
        uVar6 = (uVar13 & 0xffffffffu);
        wr8(((uint32_t)((param_1 + 0x34e))), (uint8_t)(((uint8_t)(1))));
    }
    return uVar6;
}
}

uint64_t Auto_000C881C(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t uVar6 = 0;
    int8_t cVar9 = 0;
    uint32_t uVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t puVar10 = 0;
    uint32_t puVar11 = 0;
    uint32_t puVar13 = 0;
    uint64_t uVar12 = 0;
    uint32_t puVar14 = 0;
    ppuVar4 = 0x00D7BE28u;
    puVar13 = ((uint32_t)(((((int32_t)(((((((((((param_2 & 0x1ffffff) * 0x80) + ((param_2 & 0x7ffffff) * (-(0x20)))) + ((param_4 & 0xfffffff) * 0x10)) + ((param_4 & 0x3fffffff) * (-(4)))) + ((param_3 & 0x7ffffff) * 0x20)) + ((param_3 & 0x1fffffff) * (-(8)))) + ((param_5 & 0xffffffffu) >> 1)) & 0xffffffffu) << 2))) + param_1) + 4)));
    if ((((uint32_t)rd32(puVar13)) == 0))
    {
        ppuVar4 = 0x00D7BE28u;
        uVar7 = ((uint32_t)(acall<uint64_t>(c_, 0xC896Cu, &func_0038F7C4)));
        puVar8 = ((uint32_t)(acall<uint32_t>(c_, 0xC8990u, &func_003903E8, (int64_t)(int32_t)(0x80), (uint64_t)(uint32_t)(uVar7), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xe3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1290))) * 4u)))))));
        puVar14 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x128f))) * 4u)));
        puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x128e))) * 4u)));
        puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1293))) * 4u)));
        wr32(puVar13, (uint32_t)(((uint32_t)(puVar8))));
        puVar10 = puVar8;
        do
        {
            puVar11 = ((uint32_t)((puVar10) + (uint32_t)((0xc) * 4u)));
            if ((puVar10 != ((uint32_t)(0x0))))
            {
                wr32(puVar10, (uint32_t)(((uint32_t)rd32(puVar14))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar14) + (uint32_t)(1) * 4u))))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar14) + (uint32_t)(2) * 4u))))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar14) + (uint32_t)(3) * 4u))))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar14))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar14) + (uint32_t)(1) * 4u))))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar14) + (uint32_t)(2) * 4u))))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar14) + (uint32_t)(3) * 4u))))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
                wr32(((uint32_t)((puVar10) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
            }
            puVar10 = puVar11;
        }
        while ((((uint32_t)((puVar8) + (uint32_t)((0x18) * 4u))) != puVar11));
    }
    uVar5 = ((uint64_t)(0));
    uVar12 = ((((param_5 & 1) * 0x40) + ((param_5 & 1) * (-(0x10)))) + ((uint64_t)(((uint32_t)rd32(puVar13)))));
    puVar14 = ((uint32_t)(uVar12));
    if ((puVar14 != ((uint32_t)(0x0))))
    {
        uVar7 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x344)))));
        uVar3 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x129c))) * 4u)))));
        uVar6 = acall<uint32_t>(c_, 0xC88D0u, &func_000C98F8, (uint64_t)(uint64_t)((param_3 & 0xffffffffu)), (uint64_t)(uint64_t)((param_5 & 0xffffffffu)));
        cVar9 = ((int8_t)(acall<uint8_t>(c_, 0xC88E8u, &func_003274E0, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar7), (uint64_t)(uint32_t)(uVar6), (uint64_t)(uint32_t)((sp_ - 0x60u)))));
        if ((cVar9 == '\0'))
        {
            puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1293))) * 4u)));
            wr32(puVar14, (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        }
        else
        {
            puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1293))) * 4u)));
            wr32(puVar14, (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x28u)))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x40u)))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x3Cu)))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x38u)))));
            wr32(((uint32_t)((puVar14) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        }
        uVar5 = (uVar12 & 0xffffffffu);
        wr8(((uint32_t)((param_1 + 0x34e))), (uint8_t)(((uint8_t)(1))));
    }
    return uVar5;
}
}

void Auto_000C945C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000C9384, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_000C9894(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7740Cu)));
    acall<uint64_t>(c_, 0xC98B0u, &func_00390CC0);
    return;
}
}

uint8_t Auto_000C9928(double param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if (((((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D77474u))))) + 0x28))))))) < 0x16) && (((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D77474u))))) + 0x28))))))) & 0x7f)) & 0x230008) != 0)))
    {
        return ((uint8_t)(2));
    }
    return ((uint8_t)((!(param_1 > ((double)(rdf(0x00D77478u)))))));
}
}

void Auto_000CA55C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000CA484, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_000CA660(uint64_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    if (((((uint32_t)((param_1 >> 0x18))) & 0xff) == 1))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xCA6ACu, &func_000CA56C, (uint64_t)(uint64_t)((param_1 & 0xffffffffu)), (uint64_t)(uint8_t)(param_3))));
        if (((iVar2 != 0) && (acall<uint64_t>(c_, 0xCA6D4u, &func_001AAD70, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)((sp_ - 0x1Cu)), (uint64_t)(uint32_t)((sp_ - 0x18u))), (((int32_t)rd32((sp_ - 0x20u))) == 3))))
        {
            uVar1 = ((uint64_t)(acall<uint8_t>(c_, 0xCA6F0u, &func_001AF978, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(0))));
            return ((uint32_t)(((-((uVar1 & 0xff))) >> 0x3f)));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_000CAB0C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((uint32_t)((param_1 >> 0x18))) & 0xff) == 6))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0xCAB4Cu, &func_002D4920, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D774E4u)))))), (uint64_t)(uint64_t)((param_1 & 0xffffffffu)))));
        return uVar1;
    }
    return ((uint8_t)(0));
}
}

void Auto_000CAB68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0xCAB80u, &func_001003EC, (uint64_t)(uint32_t)(rd32(0x00D774E8u)), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_000CACE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0xCACF8u, &func_000CAB94)));
    if ((cVar2 != '\0'))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1250))) * 4u)))))));
    }
    return ((uint8_t)((cVar2 != '\0')));
}
}

uint8_t Auto_000CAD30(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0xCAD50u, &func_000CAB94)));
    if ((cVar2 != '\0'))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(((uint32_t)((((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1250))) * 4u)))) + (uint32_t)((param_2 * 0x40))))) + (uint32_t)(0x10)))))));
    }
    else
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
    }
    return ((uint8_t)((cVar2 != '\0')));
}
}

void Auto_000CAF74()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000CAE78, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_000CB544()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0xCB554u, &func_000CB530);
    iVar2 = 0;
    if ((((int8_t)rd8(((uint32_t)((iVar1 + 0xa75))))) != '\0'))
    {
        iVar2 = iVar1;
    }
    return iVar2;
}
}

int32_t Auto_000CB5B8(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint32_t>(c_, 0xCB5E4u, &func_000CB57C, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77514u)))))), (uint64_t)(uint64_t)(param_2));
    iVar1 = 1;
    if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) + 4))))) & 0x1000) == 0))
    {
        iVar1 = (((int32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) + (param_3 * 8)) + 0x60))))) * ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) + 0xb0))))));
    }
    return iVar1;
}
}

int32_t Auto_000CB62C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0xCB63Cu, &func_000CB3E4);
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 4)))))));
}
}

double Auto_000CB654(uint64_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0xCB670u, &func_000CB4E0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    uVar2 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))))));
    if ((2 < uVar2))
    {
        uVar2 = (uVar2 - 3);
    }
    return ((double)(rdf(((uint32_t)((iVar1 + (uVar2 * 4)))))));
}
}

int32_t Auto_000CB80C(uint64_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0xCB828u, &func_000CB3E4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xc)))));
    if ((iVar1 != 0))
    {
        for (; (iVar1 != iVar2); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x184))))))
        {
            if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x50))))) == param_2))
            {
                return iVar1;
            }
            if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x10))))) == iVar1))
            {
                return 0;
            }
        }
    }
    return 0;
}
}

uint32_t Auto_000CB890()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0xCB8A0u, &func_000CB80C)));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

int32_t Auto_000CB990(uint64_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0xCB9ACu, &func_000CB4B4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xc)))));
    if ((iVar1 != 0))
    {
        for (; (iVar1 != iVar2); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x104))))))
        {
            if ((((int32_t)rd32(((uint32_t)((iVar1 + 0xe8))))) == param_2))
            {
                return iVar1;
            }
            if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x10))))) == iVar1))
            {
                return 0;
            }
        }
    }
    return 0;
}
}

uint32_t Auto_000CBAD4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0xCBAECu, &func_000DD92C, (int64_t)(int32_t)((param_1 + 0x5768)));
    return uVar1;
}
}

uint32_t Auto_000CBB34(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xCBB4Cu, &func_000DD5B4, (int64_t)(int32_t)((param_1 + 0x5768)))));
    return uVar1;
}
}

uint32_t Auto_000CBB64(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0xCBB7Cu, &func_000DD670, (int64_t)(int32_t)((param_1 + 0x5768)))));
    return uVar1;
}
}

void Auto_000CC040(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D77558u)));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x3c))))) == '\0'))
    {
        if (((((int32_t)rd32(((uint32_t)(rd32(0x00D77558u))))) != 0) && (((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D77558u))))) + 0x15))))) != '\0')))
        {
            acall<uint64_t>(c_, 0xCC0A4u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7755Cu)));
            iVar1 = ((int32_t)rd32(puVar2));
            wr8(((uint32_t)((param_1 + 0x3c))), (uint8_t)(((uint8_t)(1))));
            wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 4)))))));
            return;
        }
    }
    return;
}
}

uint32_t Auto_000CC104()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0xCC11Cu, &func_000D8F58, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D77558u)))))));
    return uVar1;
}
}

uint32_t Auto_000CC134(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0xCC150u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    uVar1 = acall<uint32_t>(c_, 0xCC160u, &func_000CC104, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return uVar1;
}
}

uint64_t Auto_000CD014(uint64_t param_1, uint32_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0xCD034u, &func_000CB80C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    uVar2 = ((uint64_t)(0));
    if ((iVar1 == 0))
    {
        uVar2 = ((uint64_t)(3));
        wr32(param_2, (uint32_t)(((uint32_t)(0))));
    }
    else
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xdc)))))));
    }
    return uVar2;
}
}

uint32_t Auto_000CD158(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t piVar5 = 0;
    int32_t iVar6 = 0;
    uint64_t uVar7 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((rd32(0x00D77518u) + (param_4 * 4))))));
    if ((param_5 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0x5760)))));
        uVar4 = (((uint32_t)rd32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0x5750))))) ^ 1);
        uVar3 = ((uint32_t)((((int32_t)(uVar4)) >> 0x1f)));
        uVar3 = ((uVar3 - (uVar3 ^ uVar4)) >> 0x1f);
    }
    else
    {
        iVar6 = ((iVar2 * 4) + 0x5750);
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + iVar6)))));
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar6) + 8)))));
    }
    if ((uVar1 != 0))
    {
        uVar7 = ((uint64_t)(uVar1));
        piVar5 = ((uint32_t)(((((uVar3 * 0x1200) + (iVar2 * 0x2400)) + param_1) + 0xf50)));
        do
        {
            if ((((int32_t)rd32(piVar5)) == param_2))
            {
                do
                {
                    if ((((int32_t)rd32(((uint32_t)((piVar5) + (uint32_t)(1) * 4u)))) == param_3))
                    {
                        return piVar5;
                    }
                    piVar5 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar5) + (uint32_t)(0x11) * 4u))))));
                }
                while ((piVar5 != ((uint32_t)(0x0))));
                return ((uint32_t)(0x0));
            }
            uVar7 = (uVar7 - 1);
            piVar5 = ((uint32_t)((piVar5) + (uint32_t)((0x24) * 4u)));
        }
        while ((uVar7 != 0));
    }
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_000CD23C(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uint64_t uVar7 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((rd32(0x00D77518u) + (param_3 * 4))))));
    if ((param_4 == 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0x5760)))));
        uVar3 = (((uint32_t)rd32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0x5750))))) ^ 1);
        uVar6 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
        uVar6 = ((uVar6 - (uVar6 ^ uVar3)) >> 0x1f);
    }
    else
    {
        iVar5 = ((iVar2 * 4) + 0x5750);
        uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + iVar5)))));
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar5) + 8)))));
    }
    if ((uVar1 != 0))
    {
        uVar7 = ((uint64_t)(uVar1));
        piVar4 = ((uint32_t)(((((uVar6 * 0x1200) + (iVar2 * 0x2400)) + param_1) + 0xf50)));
        do
        {
            if ((((int32_t)rd32(piVar4)) == param_2))
            {
                return piVar4;
            }
            uVar7 = (uVar7 - 1);
            piVar4 = ((uint32_t)((piVar4) + (uint32_t)((0x24) * 4u)));
        }
        while ((uVar7 != 0));
    }
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_000CD300(uint64_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0xCD31Cu, &func_000CB4B4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xc)))));
    if ((iVar1 != 0))
    {
        for (; (iVar1 != iVar2); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x104))))))
        {
            if ((((int32_t)rd32(((uint32_t)((iVar1 + 0xe8))))) == param_2))
            {
                return ((uint32_t)(1));
            }
            if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x10))))) == iVar1))
            {
                return ((uint32_t)(0));
            }
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_000CD75C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = acall<int32_t>(c_, 0xCD788u, &func_000CB3E4);
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar3 + 0xc)))));
    if ((iVar1 != 0))
    {
        while ((iVar1 != iVar3))
        {
            if ((((int32_t)rd32(((uint32_t)((iVar3 + 0x10))))) == iVar1))
            {
                acall<uint64_t>(c_, 0xCD7B0u, &func_000CB79C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint64_t)(param_2));
                return;
            }
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x184)))));
            acall<uint64_t>(c_, 0xCD7B0u, &func_000CB79C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint64_t)(param_2));
            iVar1 = iVar2;
        }
    }
    return;
}
}

int32_t Auto_000CDA88(uint64_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0xCDAC0u, &func_000CBA10, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    if ((iVar2 == 3))
    {
        iVar3 = acall<int32_t>(c_, 0xCDB34u, &func_000CB3E4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar3 + 0xc)))));
        if ((iVar1 != 0))
        {
            for (; (iVar1 != iVar3); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x184))))))
            {
                if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x54))))) == param_2))
                {
                    return 0;
                }
                if ((((int32_t)rd32(((uint32_t)((iVar3 + 0x10))))) == iVar1))
                {
                    return 3;
                }
            }
        }
    }
    else
    {
        if (((iVar2 != 4) && (iVar2 != 0)))
        {
            return 3;
        }
    }
    return iVar2;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(000AA1CC, Auto_000AA1CC, DECOMP_CALLS)
DECOMP_EXPORT(000AB340, Auto_000AB340, DECOMP_CALLS)
DECOMP_EXPORT(000AB454, Auto_000AB454, DECOMP_CALLS)
DECOMP_EXPORT(000AB464, Auto_000AB464, DECOMP_CALLS)
DECOMP_EXPORT(000AB4C8, Auto_000AB4C8, DECOMP_CALLS)
DECOMP_EXPORT(000AB528, Auto_000AB528, DECOMP_CALLS)
DECOMP_EXPORT(000AB588, Auto_000AB588, DECOMP_CALLS)
DECOMP_EXPORT(000AB618, Auto_000AB618, DECOMP_CALLS)
DECOMP_EXPORT(000AB740, Auto_000AB740, DECOMP_CALLS)
DECOMP_EXPORT(000AB804, Auto_000AB804, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(000AB8A0, Auto_000AB8A0, DECOMP_CALLS)
DECOMP_EXPORT(000ABCC4, Auto_000ABCC4, DECOMP_CALLS)
DECOMP_EXPORT(000ABED0, Auto_000ABED0, DECOMP_CALLS)
DECOMP_EXPORT(000AD2B0, Auto_000AD2B0, DECOMP_CALLS)
DECOMP_EXPORT(000AD800, Auto_000AD800, DECOMP_CALLS)
DECOMP_EXPORT(000AE0E8, Auto_000AE0E8, DECOMP_CALLS)
DECOMP_EXPORT(000AE1E4, Auto_000AE1E4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(000AE22C, Auto_000AE22C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(000AE484, Auto_000AE484, DECOMP_CALLS)
DECOMP_EXPORT(000AE500, Auto_000AE500, DECOMP_CALLS)
DECOMP_EXPORT(000AEA94, Auto_000AEA94, DECOMP_CALLS)
DECOMP_EXPORT(000AF3F8, Auto_000AF3F8, DECOMP_CALLS)
DECOMP_EXPORT(000AF534, Auto_000AF534, DECOMP_CALLS)
DECOMP_EXPORT(000AF5B0, Auto_000AF5B0, DECOMP_CALLS)
DECOMP_EXPORT(000AF628, Auto_000AF628, DECOMP_CALLS)
DECOMP_EXPORT(000AF6A8, Auto_000AF6A8, DECOMP_CALLS)
DECOMP_EXPORT(000AF728, Auto_000AF728, DECOMP_CALLS)
DECOMP_EXPORT(000AF7A0, Auto_000AF7A0, DECOMP_CALLS)
DECOMP_EXPORT(000AF818, Auto_000AF818, DECOMP_CALLS)
DECOMP_EXPORT(000AFA54, Auto_000AFA54, DECOMP_CALLS)
DECOMP_EXPORT(000AFE24, Auto_000AFE24, DECOMP_CALLS)
DECOMP_EXPORT(000AFE64, Auto_000AFE64, DECOMP_CALLS)
DECOMP_EXPORT(000B025C, Auto_000B025C, DECOMP_CALLS)
DECOMP_EXPORT(000B02F4, Auto_000B02F4, DECOMP_CALLS)
DECOMP_EXPORT(000B0340, Auto_000B0340, DECOMP_CALLS)
DECOMP_EXPORT(000B0370, Auto_000B0370, DECOMP_CALLS)
DECOMP_EXPORT(000B03A0, Auto_000B03A0, DECOMP_CALLS)
DECOMP_EXPORT(000B055C, Auto_000B055C, DECOMP_CALLS)
DECOMP_EXPORT(000B056C, Auto_000B056C, DECOMP_CALLS)
DECOMP_EXPORT(000B12BC, Auto_000B12BC, DECOMP_CALLS)
DECOMP_EXPORT(000B139C, Auto_000B139C, DECOMP_CALLS)
DECOMP_EXPORT(000B1444, Auto_000B1444, DECOMP_CALLS)
DECOMP_EXPORT(000B14FC, Auto_000B14FC, DECOMP_CALLS)
DECOMP_EXPORT(000B15F0, Auto_000B15F0, DECOMP_CALLS)
DECOMP_EXPORT(000B16CC, Auto_000B16CC, DECOMP_CALLS)
DECOMP_EXPORT(000B1D00, Auto_000B1D00, DECOMP_CALLS)
DECOMP_EXPORT(000B1D7C, Auto_000B1D7C, DECOMP_CALLS)
DECOMP_EXPORT(000B1FAC, Auto_000B1FAC, DECOMP_CALLS)
DECOMP_EXPORT(000B2168, Auto_000B2168, DECOMP_CALLS)
DECOMP_EXPORT(000B2228, Auto_000B2228, DECOMP_CALLS)
DECOMP_EXPORT(000B2268, Auto_000B2268, DECOMP_CALLS)
DECOMP_EXPORT(000B2340, Auto_000B2340, DECOMP_CALLS)
DECOMP_EXPORT(000B2380, Auto_000B2380, DECOMP_CALLS)
DECOMP_EXPORT(000B2448, Auto_000B2448, DECOMP_CALLS)
DECOMP_EXPORT(000B24A0, Auto_000B24A0, DECOMP_CALLS)
DECOMP_EXPORT(000B39E8, Auto_000B39E8, DECOMP_CALLS)
DECOMP_EXPORT(000B3A80, Auto_000B3A80, DECOMP_CALLS)
DECOMP_EXPORT(000B3D30, Auto_000B3D30, DECOMP_CALLS)
DECOMP_EXPORT(000B4974, Auto_000B4974, DECOMP_CALLS)
DECOMP_EXPORT(000B49D8, Auto_000B49D8, DECOMP_CALLS)
DECOMP_EXPORT(000B5160, Auto_000B5160, DECOMP_CALLS)
DECOMP_EXPORT(000B51C8, Auto_000B51C8, DECOMP_CALLS)
DECOMP_EXPORT(000B5244, Auto_000B5244, DECOMP_CALLS)
DECOMP_EXPORT(000B5278, Auto_000B5278, DECOMP_CALLS)
DECOMP_EXPORT(000B54C0, Auto_000B54C0, DECOMP_CALLS)
DECOMP_EXPORT(000B551C, Auto_000B551C, DECOMP_CALLS)
DECOMP_EXPORT(000B5578, Auto_000B5578, DECOMP_CALLS)
DECOMP_EXPORT(000B55D4, Auto_000B55D4, DECOMP_CALLS)
DECOMP_EXPORT(000B5848, Auto_000B5848, DECOMP_CALLS)
DECOMP_EXPORT(000B5984, Auto_000B5984, DECOMP_CALLS)
DECOMP_EXPORT(000B5EFC, Auto_000B5EFC, DECOMP_CALLS)
DECOMP_EXPORT(000B5F4C, Auto_000B5F4C, DECOMP_CALLS)
DECOMP_EXPORT(000B6000, Auto_000B6000, DECOMP_CALLS)
DECOMP_EXPORT(000B60A0, Auto_000B60A0, DECOMP_CALLS)
DECOMP_EXPORT(000B627C, Auto_000B627C, DECOMP_CALLS)
DECOMP_EXPORT(000B63CC, Auto_000B63CC, DECOMP_CALLS)
DECOMP_EXPORT(000B6400, Auto_000B6400, DECOMP_CALLS)
DECOMP_EXPORT(000B6A88, Auto_000B6A88, DECOMP_CALLS)
DECOMP_EXPORT(000B75C8, Auto_000B75C8, DECOMP_CALLS)
DECOMP_EXPORT(000B8B90, Auto_000B8B90, DECOMP_CALLS)
DECOMP_EXPORT(000B8BA4, Auto_000B8BA4, DECOMP_CALLS)
DECOMP_EXPORT(000B92F0, Auto_000B92F0, DECOMP_CALLS)
DECOMP_EXPORT(000B9338, Auto_000B9338, DECOMP_CALLS)
DECOMP_EXPORT(000B97CC, Auto_000B97CC, DECOMP_CALLS)
DECOMP_EXPORT(000B9908, Auto_000B9908, DECOMP_CALLS)
DECOMP_EXPORT(000B9964, Auto_000B9964, DECOMP_CALLS)
DECOMP_EXPORT(000B9A14, Auto_000B9A14, DECOMP_CALLS)
DECOMP_EXPORT(000B9B74, Auto_000B9B74, DECOMP_CALLS)
DECOMP_EXPORT(000B9C68, Auto_000B9C68, DECOMP_CALLS)
DECOMP_EXPORT(000B9CA4, Auto_000B9CA4, DECOMP_CALLS)
DECOMP_EXPORT(000B9D98, Auto_000B9D98, DECOMP_CALLS)
DECOMP_EXPORT(000B9EDC, Auto_000B9EDC, DECOMP_CALLS)
DECOMP_EXPORT(000B9F10, Auto_000B9F10, DECOMP_CALLS)
DECOMP_EXPORT(000B9F44, Auto_000B9F44, DECOMP_CALLS)
DECOMP_EXPORT(000BA03C, Auto_000BA03C, DECOMP_CALLS)
DECOMP_EXPORT(000BA070, Auto_000BA070, DECOMP_CALLS)
DECOMP_EXPORT(000BA1C0, Auto_000BA1C0, DECOMP_CALLS)
DECOMP_EXPORT(000BA1F4, Auto_000BA1F4, DECOMP_CALLS)
DECOMP_EXPORT(000BA300, Auto_000BA300, DECOMP_CALLS)
DECOMP_EXPORT(000BA334, Auto_000BA334, DECOMP_CALLS)
DECOMP_EXPORT(000BA368, Auto_000BA368, DECOMP_CALLS)
DECOMP_EXPORT(000BA39C, Auto_000BA39C, DECOMP_CALLS)
DECOMP_EXPORT(000BA418, Auto_000BA418, DECOMP_CALLS)
DECOMP_EXPORT(000BA4A0, Auto_000BA4A0, DECOMP_CALLS)
DECOMP_EXPORT(000BA500, Auto_000BA500, DECOMP_CALLS)
DECOMP_EXPORT(000BA560, Auto_000BA560, DECOMP_CALLS)
DECOMP_EXPORT(000BA5C0, Auto_000BA5C0, DECOMP_CALLS)
DECOMP_EXPORT(000BA6BC, Auto_000BA6BC, DECOMP_CALLS)
DECOMP_EXPORT(000BA72C, Auto_000BA72C, DECOMP_CALLS)
DECOMP_EXPORT(000BA790, Auto_000BA790, DECOMP_CALLS)
DECOMP_EXPORT(000BA8B8, Auto_000BA8B8, DECOMP_CALLS)
DECOMP_EXPORT(000BA95C, Auto_000BA95C, DECOMP_CALLS)
DECOMP_EXPORT(000BA990, Auto_000BA990, DECOMP_CALLS)
DECOMP_EXPORT(000BA9C4, Auto_000BA9C4, DECOMP_CALLS)
DECOMP_EXPORT(000BAA68, Auto_000BAA68, DECOMP_CALLS)
DECOMP_EXPORT(000BAA9C, Auto_000BAA9C, DECOMP_CALLS)
DECOMP_EXPORT(000BAAD0, Auto_000BAAD0, DECOMP_CALLS)
DECOMP_EXPORT(000BAB1C, Auto_000BAB1C, DECOMP_CALLS)
DECOMP_EXPORT(000BAB50, Auto_000BAB50, DECOMP_CALLS)
DECOMP_EXPORT(000BAB84, Auto_000BAB84, DECOMP_CALLS)
DECOMP_EXPORT(000BAC2C, Auto_000BAC2C, DECOMP_CALLS)
DECOMP_EXPORT(000BACD4, Auto_000BACD4, DECOMP_CALLS)
DECOMP_EXPORT(000BAD7C, Auto_000BAD7C, DECOMP_CALLS)
DECOMP_EXPORT(000BAE24, Auto_000BAE24, DECOMP_CALLS)
DECOMP_EXPORT(000BAECC, Auto_000BAECC, DECOMP_CALLS)
DECOMP_EXPORT(000BAF74, Auto_000BAF74, DECOMP_CALLS)
DECOMP_EXPORT(000BB01C, Auto_000BB01C, DECOMP_CALLS)
DECOMP_EXPORT(000BB064, Auto_000BB064, DECOMP_CALLS)
DECOMP_EXPORT(000BB494, Auto_000BB494, DECOMP_CALLS)
DECOMP_EXPORT(000BB580, Auto_000BB580, DECOMP_CALLS)
DECOMP_EXPORT(000BB6C8, Auto_000BB6C8, DECOMP_CALLS)
DECOMP_EXPORT(000BB7C0, Auto_000BB7C0, DECOMP_CALLS)
DECOMP_EXPORT(000BB8AC, Auto_000BB8AC, DECOMP_CALLS)
DECOMP_EXPORT(000BBA7C, Auto_000BBA7C, DECOMP_CALLS)
DECOMP_EXPORT(000BBB2C, Auto_000BBB2C, DECOMP_CALLS)
DECOMP_EXPORT(000BC678, Auto_000BC678, DECOMP_CALLS)
DECOMP_EXPORT(000BC6B4, Auto_000BC6B4, DECOMP_CALLS)
DECOMP_EXPORT(000BCAB4, Auto_000BCAB4, DECOMP_CALLS)
DECOMP_EXPORT(000BCC50, Auto_000BCC50, DECOMP_CALLS)
DECOMP_EXPORT(000BCF14, Auto_000BCF14, DECOMP_CALLS)
DECOMP_EXPORT(000BD608, Auto_000BD608, DECOMP_CALLS)
DECOMP_EXPORT(000BD658, Auto_000BD658, DECOMP_CALLS)
DECOMP_EXPORT(000BD6A8, Auto_000BD6A8, DECOMP_CALLS)
DECOMP_EXPORT(000BD734, Auto_000BD734, DECOMP_CALLS)
DECOMP_EXPORT(000BD758, Auto_000BD758, DECOMP_CALLS)
DECOMP_EXPORT(000BD848, Auto_000BD848, DECOMP_CALLS)
DECOMP_EXPORT(000BDAD4, Auto_000BDAD4, DECOMP_CALLS)
DECOMP_EXPORT(000BF78C, Auto_000BF78C, DECOMP_CALLS)
DECOMP_EXPORT(000BFB94, Auto_000BFB94, DECOMP_CALLS)
DECOMP_EXPORT(000BFBDC, Auto_000BFBDC, DECOMP_CALLS)
DECOMP_EXPORT(000BFC20, Auto_000BFC20, DECOMP_CALLS)
DECOMP_EXPORT(000BFC64, Auto_000BFC64, DECOMP_CALLS)
DECOMP_EXPORT(000BFF30, Auto_000BFF30, DECOMP_CALLS)
DECOMP_EXPORT(000C0490, Auto_000C0490, DECOMP_CALLS)
DECOMP_EXPORT(000C1C78, Auto_000C1C78, DECOMP_CALLS)
DECOMP_EXPORT(000C1CC4, Auto_000C1CC4, DECOMP_CALLS)
DECOMP_EXPORT(000C29D4, Auto_000C29D4, DECOMP_CALLS)
DECOMP_EXPORT(000C63F4, Auto_000C63F4, DECOMP_CALLS)
DECOMP_EXPORT(000C64F8, Auto_000C64F8, DECOMP_CALLS)
DECOMP_EXPORT(000C65D8, Auto_000C65D8, DECOMP_CALLS)
DECOMP_EXPORT(000C6600, Auto_000C6600, DECOMP_CALLS)
DECOMP_EXPORT(000C6700, Auto_000C6700, DECOMP_CALLS)
DECOMP_EXPORT(000C70FC, Auto_000C70FC, DECOMP_CALLS)
DECOMP_EXPORT(000C7190, Auto_000C7190, DECOMP_CALLS)
DECOMP_EXPORT(000C71F8, Auto_000C71F8, DECOMP_CALLS)
DECOMP_EXPORT(000C724C, Auto_000C724C, DECOMP_CALLS)
DECOMP_EXPORT(000C7300, Auto_000C7300, DECOMP_CALLS)
DECOMP_EXPORT(000C7434, Auto_000C7434, DECOMP_CALLS)
DECOMP_EXPORT(000C75C0, Auto_000C75C0, DECOMP_CALLS)
DECOMP_EXPORT(000C75D0, Auto_000C75D0, DECOMP_CALLS)
DECOMP_EXPORT(000C881C, Auto_000C881C, DECOMP_CALLS)
DECOMP_EXPORT(000C945C, Auto_000C945C, DECOMP_CALLS)
DECOMP_EXPORT(000C9894, Auto_000C9894, DECOMP_CALLS)
DECOMP_EXPORT(000C9928, Auto_000C9928, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(000CA55C, Auto_000CA55C, DECOMP_CALLS)
DECOMP_EXPORT(000CA660, Auto_000CA660, DECOMP_CALLS)
DECOMP_EXPORT(000CAB0C, Auto_000CAB0C, DECOMP_CALLS)
DECOMP_EXPORT(000CAB68, Auto_000CAB68, DECOMP_CALLS)
DECOMP_EXPORT(000CACE0, Auto_000CACE0, DECOMP_CALLS)
DECOMP_EXPORT(000CAD30, Auto_000CAD30, DECOMP_CALLS)
DECOMP_EXPORT(000CAF74, Auto_000CAF74, DECOMP_CALLS)
DECOMP_EXPORT(000CB544, Auto_000CB544, DECOMP_CALLS)
DECOMP_EXPORT(000CB5B8, Auto_000CB5B8, DECOMP_CALLS)
DECOMP_EXPORT(000CB62C, Auto_000CB62C, DECOMP_CALLS)
DECOMP_EXPORT(000CB654, Auto_000CB654, DECOMP_CALLS)
DECOMP_EXPORT(000CB80C, Auto_000CB80C, DECOMP_CALLS)
DECOMP_EXPORT(000CB890, Auto_000CB890, DECOMP_CALLS)
DECOMP_EXPORT(000CB990, Auto_000CB990, DECOMP_CALLS)
DECOMP_EXPORT(000CBAD4, Auto_000CBAD4, DECOMP_CALLS)
DECOMP_EXPORT(000CBB34, Auto_000CBB34, DECOMP_CALLS)
DECOMP_EXPORT(000CBB64, Auto_000CBB64, DECOMP_CALLS)
DECOMP_EXPORT(000CC040, Auto_000CC040, DECOMP_CALLS)
DECOMP_EXPORT(000CC104, Auto_000CC104, DECOMP_CALLS)
DECOMP_EXPORT(000CC134, Auto_000CC134, DECOMP_CALLS)
DECOMP_EXPORT(000CD014, Auto_000CD014, DECOMP_CALLS)
DECOMP_EXPORT(000CD158, Auto_000CD158, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(000CD23C, Auto_000CD23C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(000CD300, Auto_000CD300, DECOMP_CALLS)
DECOMP_EXPORT(000CD75C, Auto_000CD75C, DECOMP_CALLS)
DECOMP_EXPORT(000CDA88, Auto_000CDA88, DECOMP_CALLS)
