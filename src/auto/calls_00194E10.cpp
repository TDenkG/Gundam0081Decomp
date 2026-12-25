// calls_00194E10.cpp -- functions 0x00194E10-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00194E10()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00194D38, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00194E84(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x194EA8u, &func_00194E20, (int64_t)(int32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x78d))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x78e))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(puVar2));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(puVar1));
    return;
}
}

void Auto_00194F00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79FF8u)));
    acall<uint64_t>(c_, 0x194F1Cu, &func_00390CC0);
    return;
}
}

void Auto_0019647C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001963A4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001964D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A040u)));
    acall<uint64_t>(c_, 0x1964F0u, &func_00194F3C);
    return;
}
}

void Auto_00196504(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A040u)));
    acall<uint64_t>(c_, 0x196520u, &func_00194F3C);
    return;
}
}

void Auto_00196534(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x196550u, &func_001954E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x77a))) * 4u)))))));
    return;
}
}

void Auto_00196570(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x19658Cu, &func_001954E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x77a))) * 4u)))))));
    return;
}
}

void Auto_00196684()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001965AC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_00196694(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    uint64_t uVar2 = 0;
    uint8_t bVar3 = 0;
    uVar2 = ((uint64_t)(1));
    fVar1 = (rdf(((uint32_t)((param_1 + 0xe8)))) + rdf(0x00D7A060u));
    bVar3 = ((uint8_t)((fVar1 != rdf(0x00D7A064u))));
    wrf(((uint32_t)((param_1 + 0xe8))), (float)(fVar1));
    if ((bVar3 && (uVar2 = ((uint64_t)(0)), (rdf(0x00D7A068u) < fVar1))))
    {
        wr32(((uint32_t)((param_1 + 0xe8))), (uint32_t)(((uint32_t)(0))));
        uVar2 = ((uint64_t)(0));
    }
    return uVar2;
}
}

uint32_t Auto_001966D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7A06Cu))))) == 0))
    {
        return ((uint32_t)(0));
    }
    dVar4 = acall<double>(c_, 0x196704u, &func_0033FB14, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7A06Cu)))))));
    iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 0xec))))) * 8);
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x76e))) * 4u)))) + (uint32_t)(iVar2)))));
    if ((iVar1 != 0))
    {
        if ((!(dVar4 > ((double)(rdf(((uint32_t)((((uint32_t)((rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x76e))) * 4u)))) + (uint32_t)(iVar2)))) + (uint32_t)(4)))))))))
        {
            return ((uint32_t)(0));
        }
        wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xec))))) + 1)));
    }
    return ((uint32_t)(iVar1));
}
}

void Auto_001967B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A074u)));
    acall<uint64_t>(c_, 0x1967D0u, &func_00194F3C);
    return;
}
}

void Auto_001967E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A074u)));
    acall<uint64_t>(c_, 0x196800u, &func_00194F3C);
    return;
}
}

void Auto_00196814(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x196830u, &func_001954E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x76d))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00196860(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x19687Cu, &func_001954E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x76d))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00196AE4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00196A0C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00196B38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A094u)));
    acall<uint64_t>(c_, 0x196B54u, &func_00194F3C);
    return;
}
}

void Auto_00196B68(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A094u)));
    acall<uint64_t>(c_, 0x196B84u, &func_00194F3C);
    return;
}
}

void Auto_00196B98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x196BB4u, &func_001954E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x765))) * 4u)))))));
    return;
}
}

void Auto_00196BD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x196BF0u, &func_001954E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x765))) * 4u)))))));
    return;
}
}

void Auto_00196CE8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00196C10, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_001972E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x197308u, &func_00027D4C, (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0xea)))))), (int64_t)(int32_t)(0x40))));
    acall<uint64_t>(c_, 0x197318u, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 0xec)), (uint64_t)(uint8_t)(uVar1));
    return;
}
}




void Auto_00197974(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1979B0u, &func_001954E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x754))) * 4u)))))));
    acall<uint64_t>(c_, 0x1979CCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3b) * 4u)))), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1ba))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x6e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1b9))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x6d) * 4u))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x1979F8u, &func_0012B2A4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3b) * 4u)))), (int64_t)(int32_t)(8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x70) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x75) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x71) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x72) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x73) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x74) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00197B4C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00197A74, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00197B5C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x197B98u, &func_001954E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x754))) * 4u)))))));
    acall<uint64_t>(c_, 0x197BB4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3b) * 4u)))), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1ba))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x6e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x1b9))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x6d) * 4u))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x197BE0u, &func_0012B2A4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3b) * 4u)))), (int64_t)(int32_t)(8));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x70) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x75) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x71) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x72) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x73) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x74) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0019875C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x19877Cu, &func_001972E4);
    acall<uint64_t>(c_, 0x198788u, &func_00197034, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x198794u, &func_00197F28, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x1987A0u, &func_00196CF8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_001973A4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001987C0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    param_1 = (param_1 + 4);
    iVar3 = acall<int32_t>(c_, 0x1987E8u, &func_0010C4F4, (int64_t)(int32_t)(param_1));
    if ((iVar3 < 0))
    {
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x73c))) * 4u)))));
        uVar4 = ((uint32_t)(acall<int32_t>(c_, 0x198838u, &func_0010C4F4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(0xffffffffffffffffull))));
        acall<double>(c_, 0x19880Cu, &func_0010C5D0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar4));
        return;
    }
    acall<double>(c_, 0x198850u, &func_0010C5D0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(0xffffffffffffffffull));
    return;
}
}




void Auto_00198D78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A150u)));
    acall<uint64_t>(c_, 0x198D9Cu, &func_0010C460, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00198DB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A150u)));
    acall<uint64_t>(c_, 0x198DD4u, &func_0010C460, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00198F08()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00198DE8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00199010(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7A17Cu)));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)));
    do
    {
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0x20) * 4u)));
        acall<uint64_t>(c_, 0x199048u, &func_00198F78, (uint64_t)(uint32_t)(puVar1));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x40c) * 4u))) != puVar2));
    acall<uint64_t>(c_, 0x0u, &func_00198F18, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00199070(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7A17Cu)));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)));
    do
    {
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0x20) * 4u)));
        acall<uint64_t>(c_, 0x1990A8u, &func_00198F78, (uint64_t)(uint32_t)(puVar1));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x40c) * 4u))) != puVar2));
    acall<uint64_t>(c_, 0x0u, &func_00198F18, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_001991FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A16Cu)));
    acall<uint64_t>(c_, 0x199218u, &func_00390CC0);
    return;
}
}

uint32_t Auto_0019952C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    int64_t lVar5 = 0;
    iVar3 = 0;
    lVar5 = ((int64_t)(0x20));
    iVar1 = (param_1 + 0x30);
    puVar4 = ((uint32_t)((param_1 + 4)));
    do
    {
        iVar2 = (param_1 + iVar3);
        iVar3 = (iVar3 + 1);
        if ((((int8_t)rd8(((uint32_t)((iVar2 + 4))))) == '\0'))
        {
            wr8(puVar4, (uint8_t)(((uint8_t)(1))));
            acall<int32_t>(c_, 0x199594u, &func_001990D0, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2));
            acall<uint64_t>(c_, 0x19959Cu, &func_00199238, (int64_t)(int32_t)(param_1));
            return ((uint32_t)(1));
        }
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)(1)));
        iVar1 = (iVar1 + 0x80);
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return ((uint32_t)(0));
}
}

void Auto_00199B20()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00199A48, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00199C08()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00199B30, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00199FDC(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x199FF4u, &func_00199DB4)));
    wrf(((uint32_t)((iVar1 + 0x30))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0019A00C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00199FDC, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A018(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x19A030u, &func_00199DB4)));
    wrf(((uint32_t)((iVar1 + 0x34))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0019A048(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A018, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A054(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x19A06Cu, &func_00199DB4)));
    wrf(((uint32_t)((iVar1 + 0x38))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0019A084(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A054, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A148(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x19A160u, &func_00199DB4)));
    wrf(((uint32_t)((iVar1 + 0x54))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0019A178(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A148, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A184(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x19A19Cu, &func_00199DB4)));
    wrf(((uint32_t)((iVar1 + 100))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0019A1B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A184, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A1C0(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x19A1D8u, &func_00199DB4)));
    wrf(((uint32_t)((iVar1 + 0x60))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0019A1F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A1C0, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A328(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A2DC, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A390(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A334, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A39C(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x19A3B4u, &func_00199DB4)));
    acall<uint64_t>(c_, 0x19A3C0u, &func_001A3E44, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0019A3D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A39C, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A3E4(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x19A3FCu, &func_00199DB4)));
    acall<uint64_t>(c_, 0x19A408u, &func_001A3E3C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0019A420(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A3E4, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A42C(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x19A444u, &func_00199DB4)));
    acall<uint64_t>(c_, 0x19A450u, &func_001A3E34, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0019A4BC(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x19A4D8u, &func_00199DB4)));
    acall<uint64_t>(c_, 0x19A4E8u, &func_001A3E24, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3));
    iVar3 = acall<int32_t>(c_, 0x19A500u, &func_001D0C30, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x710))) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))));
    if ((iVar3 != 0))
    {
        wr32(((uint32_t)((iVar2 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x5c)))))));
        wr32(((uint32_t)((iVar2 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x60)))))));
        wr32(((uint32_t)((iVar2 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 100)))))));
    }
    return;
}
}

void Auto_0019A540(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x19A564u, &func_0019A4BC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    acall<uint64_t>(c_, 0x19A578u, &func_0019A4BC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    acall<uint64_t>(c_, 0x19A58Cu, &func_0019A4BC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    acall<uint64_t>(c_, 0x19A5A0u, &func_0019A4BC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
    acall<uint64_t>(c_, 0x19A5A0u, &func_0019A4BC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
    return;
}
}

void Auto_0019A5C4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019A540, (int64_t)(int32_t)((param_1 + 0x44)));
    return;
}
}

void Auto_0019A73C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A1F4u)));
    acall<uint64_t>(c_, 0x19A76Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7f) * 4u)))));
    acall<uint64_t>(c_, 0x19A77Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u)))));
    acall<uint64_t>(c_, 0x19A78Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4b) * 4u)))));
    acall<uint64_t>(c_, 0x19A79Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x31) * 4u)))));
    acall<uint64_t>(c_, 0x19A7ACu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u)))));
    return;
}
}

void Auto_0019B0E8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019AFFC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0019B348(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A1F4u)));
    acall<uint64_t>(c_, 0x19B378u, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7f) * 4u)))));
    acall<uint64_t>(c_, 0x19B388u, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u)))));
    acall<uint64_t>(c_, 0x19B398u, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4b) * 4u)))));
    acall<uint64_t>(c_, 0x19B3A8u, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x31) * 4u)))));
    acall<uint64_t>(c_, 0x19B3B8u, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u)))));
    return;
}
}

void Auto_0019B43C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A1F4u)));
    acall<uint64_t>(c_, 0x19B46Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7f) * 4u)))));
    acall<uint64_t>(c_, 0x19B47Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u)))));
    acall<uint64_t>(c_, 0x19B48Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4b) * 4u)))));
    acall<uint64_t>(c_, 0x19B49Cu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x31) * 4u)))));
    acall<uint64_t>(c_, 0x19B4ACu, &func_001A3F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u)))));
    acall<uint64_t>(c_, 0x19B4B8u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0019B5E8(double param_1, double param_2, double param_3, double param_4, double param_5, int32_t param_6, int32_t param_7, int32_t param_8)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = (((param_7 * 4) + param_8) * 4);
    wrf(((uint32_t)(((param_6 + iVar1) + 0x298))), (float)(((float)(param_1))));
    wrf(((uint32_t)(((param_6 + iVar1) + 0x318))), (float)(((float)(param_5))));
    wrf(((uint32_t)(((param_6 + iVar1) + 0x2b8))), (float)(((float)(param_2))));
    wrf(((uint32_t)(((param_6 + iVar1) + 0x2d8))), (float)(((float)(param_3))));
    wrf(((uint32_t)(((param_6 + iVar1) + 0x2f8))), (float)(((float)(param_4))));
    return;
}
}

void Auto_0019B6CC(double param_1, double param_2, double param_3, double param_4, double param_5, double param_6, double param_7, int32_t param_8, int32_t param_9, int32_t param_10)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = (((param_9 * 2) + param_10) * 4);
    wrf(((uint32_t)(((param_8 + iVar1) + 0x338))), (float)(((float)(param_1))));
    wrf(((uint32_t)(((param_8 + iVar1) + 0x398))), (float)(((float)(param_7))));
    wrf(((uint32_t)(((param_8 + iVar1) + 0x348))), (float)(((float)(param_2))));
    wrf(((uint32_t)(((param_8 + iVar1) + 0x358))), (float)(((float)(param_3))));
    wrf(((uint32_t)(((param_8 + iVar1) + 0x368))), (float)(((float)(param_4))));
    wrf(((uint32_t)(((param_8 + iVar1) + 0x378))), (float)(((float)(param_5))));
    wrf(((uint32_t)(((param_8 + iVar1) + 0x388))), (float)(((float)(param_6))));
    return;
}
}

void Auto_0019B810(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iStack_c4 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb40))))) != 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x19B87Cu, &func_008D683C, (uint64_t)(uint32_t)((sp_ - 0x80u)));
    puVar1 = rd32(((uint32_t)((iStack_c4 + (-(0x1bec))))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_c4 + (-(0x1be8)))))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x19B894u, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar4))));
    if ((iVar2 != 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x19B8ACu, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar4));
        uVar4 = acall<uint32_t>(c_, 0x19B8C0u, &func_0001569C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar4));
        acall<uint64_t>(c_, 0x19B8D4u, &func_008D684C, (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar4));
        uVar4 = ((uint32_t)(acall<int32_t>(c_, 0x19B8ECu, &func_00391674, (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(0x206), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_c4 + (-(0x1be4)))))))))));
        acall<uint64_t>(c_, 0x19B900u, &func_00198D78, (uint64_t)(uint32_t)(uVar4));
        wr32(((uint32_t)((param_1 + 0xb40))), (uint32_t)(uVar4));
        acall<uint64_t>(c_, 0x19B91Cu, &func_0019886C, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)((sp_ - 0x80u)));
    }
    acall<uint64_t>(c_, 0x19B928u, &func_008D685C, (uint64_t)(uint32_t)((sp_ - 0x80u)));
    return;
}
}

uint32_t Auto_0019B98C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x19B9ACu, &func_00024E44, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))));
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x19B9C0u, &func_008D597C, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(3))));
    return (((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)) - 1) >> 0x1f);
}
}

void Auto_0019BA7C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((param_2 != ((uint32_t)(0x0))) && (((int8_t)rd8(param_2)) != '\0')))
    {
        iVar2 = (((param_3 * 0x20) + param_1) + 0x18);
        acall<uint32_t>(c_, 0x19BAECu, &func_003C37EC, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(param_2));
        if ((param_3 < 0xd))
        {
            if ((0 < param_3))
            {
                acall<uint32_t>(c_, 0x19BB10u, &func_003C3A00, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6f6))) * 4u)))));
                return;
            }
            if ((param_3 == 0))
            {
                acall<uint32_t>(c_, 0x19BB4Cu, &func_003C3A00, (int64_t)(int32_t)((param_1 + 0x18)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6f6))) * 4u)))));
            }
        }
        else
        {
            if ((param_3 == 0xd))
            {
                acall<uint32_t>(c_, 0x19BB70u, &func_003C3A00, (int64_t)(int32_t)((param_1 + 0x1b8)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6f5))) * 4u)))));
            }
        }
    }
    return;
}
}

void Auto_0019BB78(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((int32_t)(param_2))));
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x19BB98u, &func_00024E44, (uint64_t)(uint64_t)(param_2))));
    acall<uint64_t>(c_, 0x19BBA8u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return;
}
}

void Auto_0019BDCC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    int64_t lVar7 = 0;
    ppuVar4 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7A258u)));
    acall<uint64_t>(c_, 0x19BDFCu, &func_001DFF78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xec) * 4u)))));
    lVar7 = ((int64_t)(0xe));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    iVar5 = 0;
    do
    {
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x18))), (uint8_t)(((uint8_t)(0))));
        lVar7 = (lVar7 + (-(1)));
        iVar5 = (iVar5 + 0x20);
    }
    while ((lVar7 != 0));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x6f3))) * 4u)));
    lVar7 = ((int64_t)(0x10));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x76) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7e) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar5 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x200))), (uint32_t)(puVar2));
        lVar7 = (lVar7 + (-(1)));
        iVar5 = (iVar5 + 4);
    }
    while ((lVar7 != 0));
    lVar7 = ((int64_t)(7));
    iVar5 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x248))), (uint32_t)(((uint32_t)(0))));
        lVar7 = (lVar7 + (-(1)));
        iVar5 = (iVar5 + 4);
    }
    while ((lVar7 != 0));
    iVar5 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x90) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x91) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa3) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        lVar7 = ((int64_t)(4));
        puVar6 = ((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((iVar5 * 4)) * 4u)))) + (uint32_t)((0xa6) * 4u)));
        do
        {
            wr32(((uint32_t)((puVar6) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(puVar6, (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
            lVar7 = (lVar7 + (-(1)));
            puVar6 = ((uint32_t)((puVar6) + (uint32_t)((1) * 4u)));
        }
        while ((lVar7 != 0));
        bVar1 = ((uint8_t)((iVar5 != 1)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
    iVar5 = 0;
    do
    {
        bVar1 = ((uint8_t)((iVar5 != 8)));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x39c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x338))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x348))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x358))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x368))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x378))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x388))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x398))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x33c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x34c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x35c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x36c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x37c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x38c))), (uint32_t)(((uint32_t)(0))));
        iVar5 = (iVar5 + 8);
    }
    while (bVar1);
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x6f1))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x6f2))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d2) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa5) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    return;
}
}

void Auto_0019BFA0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    int64_t lVar7 = 0;
    ppuVar4 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7A258u)));
    acall<uint64_t>(c_, 0x19BFD0u, &func_001DFF78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xec) * 4u)))));
    lVar7 = ((int64_t)(0xe));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    iVar5 = 0;
    do
    {
        wr8(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x18))), (uint8_t)(((uint8_t)(0))));
        lVar7 = (lVar7 + (-(1)));
        iVar5 = (iVar5 + 0x20);
    }
    while ((lVar7 != 0));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x6f3))) * 4u)));
    lVar7 = ((int64_t)(0x10));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x76) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7e) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar5 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x200))), (uint32_t)(puVar2));
        lVar7 = (lVar7 + (-(1)));
        iVar5 = (iVar5 + 4);
    }
    while ((lVar7 != 0));
    lVar7 = ((int64_t)(7));
    iVar5 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x248))), (uint32_t)(((uint32_t)(0))));
        lVar7 = (lVar7 + (-(1)));
        iVar5 = (iVar5 + 4);
    }
    while ((lVar7 != 0));
    iVar5 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x90) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x91) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa3) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        lVar7 = ((int64_t)(4));
        puVar6 = ((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((iVar5 * 4)) * 4u)))) + (uint32_t)((0xa6) * 4u)));
        do
        {
            wr32(((uint32_t)((puVar6) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(puVar6, (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
            lVar7 = (lVar7 + (-(1)));
            puVar6 = ((uint32_t)((puVar6) + (uint32_t)((1) * 4u)));
        }
        while ((lVar7 != 0));
        bVar1 = ((uint8_t)((iVar5 != 1)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
    iVar5 = 0;
    do
    {
        bVar1 = ((uint8_t)((iVar5 != 8)));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x39c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x338))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x348))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x358))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x368))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x378))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x388))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x398))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x33c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x34c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x35c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x36c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x37c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar5) + 0x38c))), (uint32_t)(((uint32_t)(0))));
        iVar5 = (iVar5 + 8);
    }
    while (bVar1);
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x6f1))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x6f2))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d2) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa5) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    return;
}
}

void Auto_0019C24C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0019C174, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_0019C584(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D7A288u) + 0x674)))));
    iVar3 = iVar1;
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x1b30))))) == param_2) || (iVar3 = (iVar1 + 0x86f0), iVar2 = 0, (((int32_t)rd32(((uint32_t)((iVar1 + 0xa220))))) == param_2))))
    {
        iVar2 = iVar3;
    }
    return iVar2;
}
}

uint32_t Auto_0019C628(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7A2A4u))))) != 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x19C65Cu, &func_00340238, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7A2A4u)))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_2))));
        uVar1 = ((uint32_t)((((int32_t)((uVar2 ^ 1))) >> 0x1f)));
        uVar1 = (((((uVar1 ^ uVar2) ^ 1) - uVar1) - 1) >> 0x1f);
    }
    return uVar1;
}
}

void Auto_0019C68C(uint64_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_3 == 0))
    {
        acall<uint64_t>(c_, 0x19C6B8u, &func_00103B00, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((rd32(0x00D7A288u) + 0x17c0)));
        return;
    }
    acall<uint64_t>(c_, 0x19C6E0u, &func_00103B00, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((rd32(0x00D7A288u) + 0x1780)));
    return;
}
}

void Auto_0019C6F4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x19C710u, &func_00103B00, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D7A288u)) + 0x1800)));
    return;
}
}

void Auto_0019C724(uint64_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_3 == 0))
    {
        acall<uint64_t>(c_, 0x19C750u, &func_00103B00, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((rd32(0x00D7A288u) + 0x1880)));
        return;
    }
    acall<uint64_t>(c_, 0x19C778u, &func_00103B00, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((rd32(0x00D7A288u) + 0x1840)));
    return;
}
}

void Auto_0019CC0C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x19CC24u, &func_00198F18, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D7A288u)) + 0x680)));
    return;
}
}

uint8_t Auto_0019CC38()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x19CC50u, &func_0019952C, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D7A288u)) + 0x680)))));
    return uVar1;
}
}

double Auto_0019CC68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19CC80u, &func_001C8908, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A2C4u)))))));
    return ((double)(rdf(((uint32_t)((iVar1 + 0x240))))));
}
}

void Auto_0019CC98(uint64_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x19CCD0u, &func_00132B4C, (int64_t)(int32_t)(((param_2 * 0x86f0) + ((int32_t)rd32(((uint32_t)((rd32(0x00D7A288u) + 0x674))))))), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_0019CCE4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t piVar3 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar5 = 0;
    int64_t lVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7A288u)));
    lVar6 = ((int64_t)(0x18));
    uVar5 = ((uint64_t)(0));
    piVar3 = ((uint32_t)((param_1 + 0x18)));
    while (((((int32_t)rd32(piVar3)) != param_2) || (iVar1 = ((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(0x18) * 4u)))), (iVar1 == 0))))
    {
        uVar5 = (uVar5 + 1);
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
        lVar6 = (lVar6 + (-(1)));
        if ((lVar6 == 0))
        {
            return;
        }
    }
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x19CD54u, &func_0013CD6C, (int64_t)(int32_t)(iVar1))));
    if ((cVar4 == '\0'))
    {
        acall<uint64_t>(c_, 0x19CDD0u, &func_0013F930, (int64_t)(int32_t)(iVar1));
    }
    else
    {
        acall<uint64_t>(c_, 0x19CD6Cu, &func_0013F9E0, (int64_t)(int32_t)(iVar1));
    }
    iVar1 = ((int32_t)(((uVar5 & 0xffffffffu) << 2)));
    wr32(((uint32_t)(((param_1 + iVar1) + 0x78))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)(((param_1 + iVar1) + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((puVar2) + (uint32_t)((((int32_t)(((uVar5 & 0xffffffffu) << 6))) + 0x71)) * 1u)), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_0019CDD8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    do
    {
        while ((iVar2 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x18))))), (iVar2 == 0)))
        {
            bVar1 = ((uint8_t)((iVar3 == 0x5c)));
            iVar3 = (iVar3 + 4);
            if (bVar1)
            {
                return;
            }
        }
        acall<uint64_t>(c_, 0x19CE24u, &func_0019CCE4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2));
        bVar1 = ((uint8_t)((iVar3 != 0x5c)));
        iVar3 = (iVar3 + 4);
    }
    while (bVar1);
    return;
}
}

uint32_t Auto_0019CF68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x19CF78u, &func_0019CF0C);
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 0xb230);
    }
    return ((uint32_t)(iVar1));
}
}

void Auto_0019CFA0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x19CFB0u, &func_0019CF0C)));
    acall<uint64_t>(c_, 0x19CFB8u, &func_0013C9A0, (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_0019CFCC(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint8_t param_4, uint8_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x19CFF4u, &func_0019CF0C)));
    acall<uint64_t>(c_, 0x19D008u, &func_0013CB84, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint8_t)(param_4), (uint64_t)(uint8_t)(param_5));
    return;
}
}

void Auto_0019D028(uint64_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D040u, &func_0019CF0C);
    wr8(((uint32_t)((iVar1 + 0x4f8))), (uint8_t)(param_3));
    return;
}
}

void Auto_0019D058(uint64_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D070u, &func_0019CF0C);
    wr8(((uint32_t)((iVar1 + 0x4f7))), (uint8_t)(param_3));
    return;
}
}

void Auto_0019D088(uint64_t param_1, uint64_t param_2, uint8_t param_3, uint8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x19D0A8u, &func_0019CF0C)));
    acall<uint64_t>(c_, 0x19D0B8u, &func_0013CA40, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint8_t)(param_3), (uint64_t)(uint8_t)(param_4));
    return;
}
}


void Auto_0019D11C(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D134u, &func_0019CF0C);
    acall<double>(c_, 0x19D144u, &func_001AA6B4, (uint64_t)(uint32_t)((iVar1 + 0xa70)), (uint64_t)(uint32_t)(param_3));
    return;
}
}

double Auto_0019D200()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = acall<int32_t>(c_, 0x19D210u, &func_0019CF0C);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x6e5))) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0xb224))));
    }
    return ((double)(bits_f(puVar1)));
}
}

uint32_t Auto_0019D238()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x19D248u, &func_0019CF0C);
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 0x9c70);
    }
    return ((uint32_t)(iVar1));
}
}

uint32_t Auto_0019D270()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x19D280u, &func_0019CF0C);
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x9c60)))));
    }
    return uVar1;
}
}

int32_t Auto_0019D2AC(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D2C8u, &func_0019CF0C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(param_2));
    if (((iVar1 == 0) || (((int32_t)rd32(((uint32_t)((iVar1 + 0x3f4))))) != param_2)))
    {
        return 0;
    }
    return (iVar1 + 0x1c50);
}
}


uint8_t Auto_0019D3AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D3BCu, &func_0019D348);
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x19D3D4u, &func_001ABDE8, (int64_t)(int32_t)(iVar1))));
    }
    return uVar2;
}
}

uint8_t Auto_0019D3F0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D400u, &func_0019D348);
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x19D418u, &func_001ABDAC, (int64_t)(int32_t)(iVar1));
    }
    return uVar2;
}
}

uint8_t Auto_0019D434()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D444u, &func_0019D348);
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x19D45Cu, &func_001B1870, (int64_t)(int32_t)(iVar1))));
    }
    return uVar2;
}
}

uint8_t Auto_0019D478()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D488u, &func_0019D348);
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x19D4A0u, &func_001B187C, (int64_t)(int32_t)(iVar1))));
    }
    return uVar2;
}
}

uint8_t Auto_0019D4BC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D4CCu, &func_0019D348);
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x19D4E8u, &func_001B1888, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0))));
    }
    return uVar2;
}
}

uint8_t Auto_0019D504()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x19D514u, &func_0019D348);
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x19D530u, &func_001AC000, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    }
    return uVar2;
}
}


int32_t Auto_0019D57C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    iVar5 = 0;
    iVar6 = 0;
    do
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x19D5B4u, &func_0019D54C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar6))));
        if ((iVar3 != 0))
        {
            cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x19D5CCu, &func_001ABE9C, (int64_t)(int32_t)(iVar3))));
            if ((cVar4 == '\0'))
            {
                cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x19D61Cu, &func_001ABEC0, (int64_t)(int32_t)(iVar3))));
                if ((cVar4 != '\0'))
                {
                    uVar2 = (((uint32_t)rd32(((uint32_t)((iVar3 + 4))))) & 0xffffff);
                    if ((0x31 < uVar2))
                    {
                        goto LAB_0019d5dc;
                    }
                    if (((uVar2 < 5) || (9 < uVar2)))
                    {
                        if (((0xe < uVar2) && (uVar2 < 0x14)))
                        {
                            iVar5 = (iVar5 + 1);
                        }
                    }
                    else
                    {
                        iVar5 = (iVar5 + 1);
                    }
                }
            }
            else
            {
LAB_0019d5dc:;
                iVar5 = (iVar5 + 1);
            }
        }
        bVar1 = ((uint8_t)((iVar6 == 0x17)));
        iVar6 = (iVar6 + 1);
        if (bVar1)
        {
            return iVar5;
        }
    }
    while (1);
}
}

int32_t Auto_0019D684(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x19D6B4u, &func_0019D54C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar5))));
        if ((iVar2 != 0))
        {
            uVar3 = acall<uint32_t>(c_, 0x19D6C8u, &func_001ABEC0, (int64_t)(int32_t)(iVar2));
            iVar4 = ((int32_t)((iVar4 + (uVar3 & 0xff))));
        }
        bVar1 = ((uint8_t)((iVar5 != 0x17)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
    return iVar4;
}
}

int32_t Auto_0019D700(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x19D730u, &func_0019D54C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar5))));
        if ((iVar2 != 0))
        {
            uVar3 = acall<uint32_t>(c_, 0x19D744u, &func_001ABE70, (int64_t)(int32_t)(iVar2));
            iVar4 = ((int32_t)((iVar4 + (uVar3 & 0xff))));
        }
        bVar1 = ((uint8_t)((iVar5 != 0x17)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
    return iVar4;
}
}

uint32_t Auto_0019D77C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x19D78Cu, &func_0019D348)));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

void Auto_0019DAF4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x19DB14u, &func_00204108, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A2C8u)))))))));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x19DB2Cu, &func_001DFAAC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xe4)))))));
    }
    acall<uint64_t>(c_, 0x19DB40u, &func_001DFAA4, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xe4))))) + 0x1630)));
    return;
}
}


void Auto_0019EA98(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19EAB0u, &func_0019CF0C);
    acall<double>(c_, 0x19EAC0u, &func_001AA7C0, (int64_t)(int32_t)((iVar1 + 0xa70)), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0019EAD8(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19EAF0u, &func_0019CF0C);
    acall<double>(c_, 0x19EB00u, &func_001AA734, (uint64_t)(uint32_t)((iVar1 + 0xa70)), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0019EB18(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19EB30u, &func_0019CF0C);
    acall<double>(c_, 0x19EB40u, &func_001AA6F8, (uint64_t)(uint32_t)((iVar1 + 0xa70)), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0019EB98(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x19EBB0u, &func_0019CF0C);
    acall<double>(c_, 0x19EBC0u, &func_001AA6C8, (uint64_t)(uint32_t)((iVar1 + 0xa70)), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0019EC44(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t ppuVar5 = 0;
    uint32_t uVar6 = 0;
    int8_t cVar9 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D7A2C8u)));
    puVar2 = ((uint32_t)(rd32(0x00D7A288u)));
    ppuVar5 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7A2C8u))))) == 0))
    {
        cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x19EC7Cu, &func_00204354, (int64_t)(int32_t)(0))));
    }
    else
    {
        uVar6 = acall<uint32_t>(c_, 0x19ECA0u, &func_00204354, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7A2C8u)))))));
        puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x6e8))) * 4u)));
        uVar3 = ((uint32_t)rd32(puVar4));
        wr32(((uint32_t)((puVar2) + (uint32_t)(0x16c4))), (uint32_t)(((uVar6 & 0xff) | ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x16c4))))))));
        cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x19ED34u, &func_00204354, (uint64_t)(uint32_t)(uVar3))));
    }
    if ((((cVar9 != '\0') && (iVar8 = ((int32_t)(acall<uint32_t>(c_, 0x19ED48u, &func_00305E08))), (iVar8 != 0))) && (cVar9 = ((int8_t)(acall<uint8_t>(c_, 0x19ED58u, &func_00305D70))), (cVar9 != '\0'))))
    {
        wr32(((uint32_t)((puVar2) + (uint32_t)(0x16c4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x16c4))))) | 2)));
    }
    iVar8 = 0;
    acall<uint64_t>(c_, 0x19ECCCu, &func_0012B2C8, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)(0x16b0)))), (int64_t)(int32_t)(0));
    do
    {
        iVar7 = acall<int32_t>(c_, 0x19ECE4u, &func_0019CF0C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar8) + 0x18)))))));
        if ((iVar7 != 0))
        {
            acall<uint64_t>(c_, 0x19ECF8u, &func_0013DF00, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)(0x680)))));
        }
        bVar1 = ((uint8_t)((iVar8 != 0x5c)));
        iVar8 = (iVar8 + 4);
    }
    while (bVar1);
    return;
}
}

void Auto_001A2018()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001A1D84, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001A2028()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001A1D84, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001A276C(uint32_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x1A27A4u, &func_002042A4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A2C8u)))))))));
    uVar1 = (((uint32_t)((param_3 >> 0x18))) & 0xff);
    if ((cVar2 != '\0'))
    {
        if ((uVar1 == 6))
        {
            acall<uint64_t>(c_, 0x0u, &func_001A23D0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint64_t)((param_3 & 0xffffffffu)), (uint64_t)(uint32_t)(param_4));
            return;
        }
        if ((uVar1 == 7))
        {
            acall<uint64_t>(c_, 0x0u, &func_001A2038, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint64_t)((param_3 & 0xffffffffu)), (uint64_t)(uint32_t)(param_4));
            return;
        }
    }
    return;
}
}

void Auto_001A3164(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iStack_54 = 0x00D7BE28u;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1A318Cu, &func_008D584C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D7A370u)))));
    if ((iVar1 != 0))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1A31BCu, &func_008D584C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x1ab4)))))))))));
        if ((iVar1 == 0))
        {
            wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0))));
            return;
        }
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1A31F0u, &func_008D584C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x1ab0)))))))))));
        if ((iVar1 == 0))
        {
            wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(1))));
        }
        else
        {
            iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1A3214u, &func_008D584C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x1aac)))))))))));
            if ((iVar1 == 0))
            {
                wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(2))));
            }
            else
            {
                iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1A3238u, &func_008D584C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x1aa8)))))))))));
                if ((iVar1 == 0))
                {
                    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(3))));
                }
                else
                {
                    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1A325Cu, &func_008D584C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + (-(0x1aa4)))))))))));
                    if ((iVar1 == 0))
                    {
                        wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(4))));
                    }
                }
            }
        }
    }
    return;
}
}


void Auto_001A3364(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_2 != ((uint32_t)(0x0))))
    {
        if ((((int8_t)rd8(param_2)) != '\0'))
        {
            acall<uint32_t>(c_, 0x1A33C8u, &func_003C37EC, (int64_t)(int32_t)(((param_1 + (param_3 * 0x20)) + 4)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(param_2));
            if ((param_3 == 0))
            {
                acall<uint32_t>(c_, 0x1A33FCu, &func_003C3A00, (int64_t)(int32_t)((param_1 + 4)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a6))) * 4u)))));
                return;
            }
            if ((param_3 == 1))
            {
                acall<uint32_t>(c_, 0x1A340Cu, &func_003C3A00, (int64_t)(int32_t)((param_1 + 0x24)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a5))) * 4u)))));
            }
        }
    }
    return;
}
}

int32_t Auto_001A3428(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))));
    if (((-(1)) < param_2))
    {
        uVar1 = acall<uint32_t>(c_, 0x1A345Cu, &func_0001DA14, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A398u)))))), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))))), (int64_t)(int32_t)(1));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_001A3474(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x4c)))));
    if (((-(1)) < param_2))
    {
        uVar1 = acall<uint32_t>(c_, 0x1A34A8u, &func_0001DA14, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A398u)))))), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))))), (int64_t)(int32_t)(0));
    }
    return ((int32_t)(uVar1));
}
}

void Auto_001A34C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A39Cu)));
    acall<uint64_t>(c_, 0x1A34DCu, &func_00390CC0);
    return;
}
}

void Auto_001A3668(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iStack_94 = 0x00D7BE28u;
    if ((param_2 != 0))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x1A36A0u, &func_008D584C, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D7A370u)))));
        if ((iVar1 != 0))
        {
            wr8((sp_ - 0x40u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Fu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Eu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Du), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Cu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Bu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Au), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x39u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x38u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x37u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x36u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x35u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x34u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x33u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x32u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x31u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x30u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Fu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Eu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Du), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Cu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Bu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Au), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x29u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x28u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x27u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x26u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x25u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x24u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x23u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x22u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x21u), (uint8_t)(((uint8_t)(0))));
            acall<uint32_t>(c_, 0x1A3768u, &func_003C37EC, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(param_2));
            acall<uint64_t>(c_, 0x1A3778u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x48u)), (uint64_t)(uint32_t)((sp_ - 0x40u)));
            wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x48u)) + (uint32_t)(0) * 4u))))));
            wr8((sp_ - 0x40u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Fu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Eu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Du), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Cu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Bu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Au), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x39u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x38u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x37u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x36u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x35u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x34u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x33u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x32u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x31u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x30u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Fu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Eu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Du), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Cu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Bu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Au), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x29u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x28u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x27u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x26u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x25u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x24u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x23u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x22u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x21u), (uint8_t)(((uint8_t)(0))));
            acall<uint32_t>(c_, 0x1A3814u, &func_003C37EC, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(param_2));
            acall<uint32_t>(c_, 0x1A3828u, &func_003C3A00, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_94 + (-(0x1a7c)))))))));
            acall<uint64_t>(c_, 0x1A3838u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x4Cu)), (uint64_t)(uint32_t)((sp_ - 0x40u)));
            wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x4Cu)))));
            wr8((sp_ - 0x40u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Fu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Eu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Du), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Cu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Bu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x3Au), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x39u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x38u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x37u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x36u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x35u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x34u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x33u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x32u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x31u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x30u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Fu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Eu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Du), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Cu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Bu), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x2Au), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x29u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x28u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x27u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x26u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x25u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x24u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x23u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x22u), (uint8_t)(((uint8_t)(0))));
            wr8((sp_ - 0x21u), (uint8_t)(((uint8_t)(0))));
            acall<uint32_t>(c_, 0x1A38D4u, &func_003C37EC, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(param_2));
            acall<uint32_t>(c_, 0x1A38E8u, &func_003C3A00, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_94 + (-(0x1a78)))))))));
            acall<uint64_t>(c_, 0x1A38F8u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x50u)), (uint64_t)(uint32_t)((sp_ - 0x40u)));
            wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32((sp_ - 0x50u)))));
            return;
        }
    }
    return;
}
}

void Auto_001A39FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001A3924, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint32_t Auto_001A3E68(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D7A418u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x1A3EB0u, &func_001D0C30, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7A418u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))), (iVar1 == 0))))
    {
        return 0xffffffffu;
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x8c)))));
}
}

uint8_t Auto_001A3EC8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7A418u))))) != 0))
    {
        iVar1 = acall<int32_t>(c_, 0x1A3EF8u, &func_001D0C30, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7A418u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        if ((iVar1 != 0))
        {
            return ((uint8_t)rd8(((uint32_t)((iVar1 + 0x74)))));
        }
    }
    return ((uint8_t)(0));
}
}

void Auto_001A3F38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A3ECu)));
    acall<uint64_t>(c_, 0x1A3F54u, &func_00390CC0);
    return;
}
}

void Auto_001A4058()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001A3F80, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001A41A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A41BCu, &func_001A5A68, (uint64_t)(uint32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A429C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A42B4u, &func_0010CE48, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_001A483C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4854u, &func_0010D004, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_001A4A50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4A68u, &func_0010E088, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_001A4A7C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4A94u, &func_001A5B64, (uint64_t)(uint32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4AA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4AC0u, &func_001A5AC8, (uint64_t)(uint32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4AD4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4AECu, &func_001A5ABC, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4B00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4B18u, &func_001A5AA0, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4B2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4B44u, &func_001A5A84, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4B58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4B70u, &func_001A5A7C, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4B84(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4B9Cu, &func_001A5BF8, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4BB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4BC8u, &func_001A5EB4, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4BDC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4BF4u, &func_001A5C70, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4C08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4C20u, &func_001A5F50, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4C34(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4C4Cu, &func_001A5CE8, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4C60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4C78u, &func_001A5FEC, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4C8C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4CA4u, &func_001A5D44, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4CB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4CD0u, &func_001A5DFC, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4CE4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4CFCu, &func_001A5DA0, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4D10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4D28u, &func_001A5E58, (int64_t)(int32_t)((param_1 + 0x8d0)));
    return;
}
}

void Auto_001A4D3C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A4D5Cu, &func_001A421C, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x1A4D64u, &func_0010E2B8, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}



void Auto_001A547C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7A43Cu)));
    acall<uint64_t>(c_, 0x1A54BCu, &func_0010E86C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x1A54C8u, &func_001A78E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x234) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x679))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x67a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22e) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x234) * 4u)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xa6c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x230) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x8c1))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa68) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6b) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa69) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6f) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa6d) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_001A5624()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001A554C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001A5A84(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)((0x00001A40u) + (uint32_t)((param_1 + (param_2 * 0x150))) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_001A5AA0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)(((param_1 + (param_2 * 0x150)) + 0x1a41))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_001A5B64(double param_1, double param_2, int32_t param_3, int64_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_3 + 0x1f0d))), (uint8_t)(((int8_t)(param_4))));
    if ((param_4 != 0))
    {
        acall<uint64_t>(c_, 0x1A5BB4u, &func_00103B00, (uint64_t)(uint32_t)((param_3 + 0x1f10)), (uint64_t)(uint32_t)(param_5));
        acall<uint64_t>(c_, 0x1A5BC8u, &func_00103B00, (uint64_t)(uint32_t)((param_3 + 0x1f50)), (uint64_t)(uint32_t)(param_6));
        wrf(((uint32_t)((param_3 + 0x20c0))), (float)(((float)(param_2))));
        wrf(((uint32_t)((param_3 + 0x20b0))), (float)(((float)(param_1))));
    }
    return;
}
}

void Auto_001A6134()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001A605C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001A8824(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A883Cu, &func_001A9360, (int64_t)(int32_t)((param_1 + 0x8c0)));
    return;
}
}

void Auto_001A88E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8908u, &func_0010CE84, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001A891C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A893Cu, &func_0010CFC0, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001A8950(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8970u, &func_0010CFC0, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001A8984(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A89A0u, &func_0010CF84, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_001A89B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A89D0u, &func_0010CF84, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001A89E4(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8A04u, &func_0010D004, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001A8A18(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8A38u, &func_0010D004, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001A8A4C(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8A70u, &func_0010D048, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4));
    return;
}
}

void Auto_001A8A84(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8AA8u, &func_0010D048, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4));
    return;
}
}

void Auto_001A8ABC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8AD4u, &func_0010E088, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_001A8AE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8B00u, &func_001A9358, (int64_t)(int32_t)((param_1 + 0x8c0)));
    return;
}
}

void Auto_001A8B14(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8B2Cu, &func_001A9350, (int64_t)(int32_t)((param_1 + 0x8c0)));
    return;
}
}

void Auto_001A8B40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8B58u, &func_001A9348, (int64_t)(int32_t)((param_1 + 0x8c0)));
    return;
}
}

void Auto_001A8B6C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8B84u, &func_001A9340, (int64_t)(int32_t)((param_1 + 0x8c0)));
    return;
}
}

void Auto_001A8B98(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8BB0u, &func_001A93BC, (int64_t)(int32_t)((param_1 + 0x8c0)));
    return;
}
}

void Auto_001A8BC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8BDCu, &func_001A9368, (int64_t)(int32_t)((param_1 + 0x8c0)));
    return;
}
}

void Auto_001A8DA0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1A8DC0u, &func_001A8850, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x1A8DC8u, &func_0010E2B8, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_001A8DE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A4FCu)));
    acall<uint64_t>(c_, 0x1A8E0Cu, &func_001A8DA0, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x1A8E18u, &func_001A9F24, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x230) * 4u)))));
    acall<uint64_t>(c_, 0x1A8E28u, &func_0010E4A8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x1A8E34u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}



void Auto_001A9314()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001A923C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001A9368(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D7A520u)))));
    wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(param_2));
    iVar2 = acall<int32_t>(c_, 0x1A9390u, &func_001D0C30, (uint64_t)(uint32_t)(uVar1));
    if ((iVar2 != 0))
    {
        wr8(((uint32_t)((param_1 + 0x113))), (uint8_t)(((uint8_t)((((uint8_t)((((uint32_t)rd32(((uint32_t)((iVar2 + 0x54))))) >> 0xb))) & 1)))));
    }
    return;
}
}

void Auto_001A94BC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001A93E4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001AA374(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A574u)));
    acall<uint64_t>(c_, 0x1AA390u, &func_00390CC0);
    return;
}
}

void Auto_001AA3D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A578u)));
    acall<uint64_t>(c_, 0x1AA3F0u, &func_00390CC0);
    return;
}
}



void Auto_001AAD70(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1AADB0u, &func_001AE52C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x80u)));
    acall<uint64_t>(c_, 0x1AADCCu, &func_001AAC54, (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
    return;
}
}


void Auto_001AB3D8(int32_t param_1, uint32_t param_2, int32_t param_3, int8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t piVar8 = 0;
    uint32_t uVar9 = 0;
    uint32_t puVar10 = 0;
    int64_t lVar11 = 0;
    double dVar12 = 0;
    double dVar13 = 0;
    ppuVar5 = 0x00D7BE28u;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
    if ((iVar3 == 0))
    {
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
    }
    else
    {
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
    }
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)((((uint32_t)(((uint8_t)rd8(((uint32_t)((param_3 + 0xdc7))))))) << 0x18)));
    if ((iVar3 == 0))
    {
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
    }
    else
    {
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
    }
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    if ((iVar3 == 0))
    {
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x40)))));
    }
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1AB47Cu, &func_001AC000, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
    if ((cVar6 == '\0'))
    {
        dVar13 = ((double)(bits_f(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x61d))) * 4u))))));
        dVar12 = ((double)(bits_f(rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x61c))) * 4u))))));
        piVar8 = ((uint32_t)((param_3 + 200)));
        lVar11 = ((int64_t)(0x10));
        puVar10 = ((uint32_t)((param_3 + 200)));
        do
        {
            iVar3 = ((int32_t)rd32(piVar8));
            piVar8 = ((uint32_t)((piVar8) + (uint32_t)((0x33) * 4u)));
            if ((iVar3 != 0))
            {
                wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xe00)))))));
                wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xe04)))))));
                wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xe08)))))));
                wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xe0c)))))));
                wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xe10)))))));
                wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xe14)))))));
                wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xe18)))))));
                acall<uint64_t>(c_, 0x1AB5BCu, &func_000FEDDC, (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0x10)))), (uint64_t)(uint32_t)((sp_ - 0x60u)));
                if ((param_4 == '\0'))
                {
                    uVar9 = ((uint32_t)(1));
                    uVar7 = ((uint32_t)(4));
                }
                else
                {
                    uVar9 = ((uint32_t)(2));
                    uVar7 = ((uint32_t)(8));
                }
                if (((((uint32_t)rd32(puVar10)) & uVar7) == 0))
                {
                    if (((uVar9 & ((uint32_t)rd32(puVar10))) != 0))
                    {
                        uVar9 = ((((((uint32_t)(((uint8_t)rd8(((uint32_t)((param_3 + 0xdc7))))))) << 0x18) | (((uint32_t)(((uint8_t)rd8(((uint32_t)((param_3 + 0xdfb))))))) << 0xc)) | (((uint32_t)(((uint8_t)rd8(((uint32_t)((param_3 + 0xe1f))))))) << 8)) | (f2i((((double)(((float)((((double)(rdf((sp_ - 0x5Cu)))) * dVar13))))) / dVar12)) & 0xff));
                        wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar9));
                        uVar7 = ((((((uint8_t)rd8(((uint32_t)((param_3 + 0xe27))))) & 3) << 0x15) | (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_3 + 0xe22))))))) << 0x17)) | (f2i((((double)(((float)((((double)(rdf((sp_ - 0x60u)))) * dVar13))))) / dVar12)) & 0xff));
                        wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar7));
                        wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xdec)))))));
                        uVar4 = ((uint32_t)rd32(((uint32_t)((param_3 + 0xdec)))));
                        wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar9));
                        wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(uVar4));
                        wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar7));
                    }
                }
                else
                {
                    puVar1 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x61d))) * 4u)));
                    puVar2 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0x61c))) * 4u)));
                    uVar7 = (((((((uint32_t)(((uint8_t)rd8(((uint32_t)((param_3 + 0xdfb))))))) << 0xc) | (((uint32_t)(((uint8_t)rd8(((uint32_t)((param_3 + 0xe1f))))))) << 8)) | (((uint32_t)(((uint8_t)rd8(((uint32_t)((param_3 + 0xdc7))))))) << 0x18)) | (((uint32_t)(((uint8_t)rd8(((uint32_t)((param_3 + 0xdf7))))))) << 0x10)) | (f2i(((rdf((sp_ - 0x5Cu)) * bits_f(puVar1)) / bits_f(puVar2))) & 0xff));
                    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar7));
                    uVar9 = ((((((((uint8_t)rd8(((uint32_t)((param_3 + 0xe2b))))) & 0xf) << 0x11) | ((((uint8_t)rd8(((uint32_t)((param_3 + 0xe2f))))) & 1) << 0x10)) | (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_3 + 0xe22))))))) << 0x17)) | ((((uint8_t)rd8(((uint32_t)((param_3 + 0xe27))))) & 3) << 0x15)) | (f2i(((rdf((sp_ - 0x60u)) * bits_f(puVar1)) / bits_f(puVar2))) & 0xff));
                    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar9));
                    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0xdf0)))))));
                    uVar4 = ((uint32_t)rd32(((uint32_t)((param_3 + 0xdf0)))));
                    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar7));
                    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(uVar4));
                    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar9));
                }
                break;
            }
            puVar10 = ((uint32_t)((puVar10) + (uint32_t)((0x33) * 4u)));
            lVar11 = (lVar11 + (-(1)));
        }
        while ((lVar11 != 0));
    }
    cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1AB498u, &func_001AC000, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
    if ((cVar6 == '\0'))
    {
        wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))))));
    return;
}
}


void Auto_001AB978()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001AB8A0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_001AB9A8(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 == 1))
    {
        return ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x00001600u) + (uint32_t)(param_1)))) + (uint32_t)(((int32_t)(((param_3 & 0xffffffffu) << 2))))))));
    }
    if ((param_2 < 2))
    {
        if ((param_2 == 0))
        {
            return ((uint32_t)rd32(((uint32_t)(((param_1 + ((int32_t)(((param_3 & 0xffffffffu) << 2)))) + 0x15ec)))));
        }
    }
    else
    {
        if ((param_2 == 2))
        {
            return ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x00001614u) + (uint32_t)(param_1)))) + (uint32_t)(((int32_t)(((param_3 & 0xffffffffu) << 2))))))));
        }
        if ((param_2 == 3))
        {
            return ((uint32_t)rd32(((uint32_t)((((uint32_t)((0x00001628u) + (uint32_t)(param_1)))) + (uint32_t)(((int32_t)(((param_3 & 0xffffffffu) << 2))))))));
        }
    }
    return 0xffffffffu;
}
}

uint32_t Auto_001ABDF4(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((param_1 + 0x1690)));
    if ((param_3 == 0))
    {
        puVar1 = ((uint32_t)((0x00001640u) + (uint32_t)(param_1)));
    }
    if ((param_2 == 0))
    {
        return ((((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x2c))))) >> 8) & 0xf);
    }
    return (((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x30))))) >> 8);
}
}

uint8_t Auto_001AC000(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC018u, &func_001ABFB4, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC02C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC044u, &func_001ABFB4, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC058(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC070u, &func_001ABFB4, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x800), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC084(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC09Cu, &func_001ABFB4, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x400), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC0B0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x1AC0D0u, &func_001AC084)));
    if ((cVar1 == '\0'))
    {
        uVar2 = acall<uint8_t>(c_, 0x1AC108u, &func_001AC058, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
        return uVar2;
    }
    return ((uint8_t)(1));
}
}

uint8_t Auto_001AC1C0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC1D8u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x4000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC1EC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC204u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x2000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC218(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC230u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC244(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC25Cu, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x800), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC270(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC288u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x20000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC29C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC2B4u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x10000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC2C8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC2E4u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x8000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AC2F8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AC314u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x9800), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

void Auto_001AC328(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar3 = ((double)(rdf(0x00D7A5D4u)));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x1AC35Cu, &func_001AC2F8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0))));
    if ((cVar2 != '\0'))
    {
        dVar3 = ((double)(rdf(((uint32_t)((param_2 + 0x16f0))))));
    }
    wrf(((uint32_t)((param_2 + 0x16f0))), (float)(((float)(dVar3))));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x1AC37Cu, &func_001AC2F8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(1))));
    if ((cVar2 != '\0'))
    {
        dVar3 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x615))) * 4u))))));
    }
    wrf(((uint32_t)((param_2 + 0x16f0))), (float)(((float)(dVar3))));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x1AC39Cu, &func_001AC2F8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0))));
    if ((cVar2 == '\0'))
    {
        wrf(((uint32_t)((param_2 + 0x16f0))), (float)(((float)((dVar3 + dVar3)))));
        return;
    }
    wrf(((uint32_t)((param_2 + 0x16f0))), (float)(((float)((dVar3 + param_1)))));
    return;
}
}

void Auto_001AC82C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x1AC844u, &func_001ABF9C)));
    if ((cVar1 == '\0'))
    {
        acall<uint32_t>(c_, 0x0u, &func_001AC3FC, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
        return;
    }
    acall<uint32_t>(c_, 0x0u, &func_001AC3FC, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_001AC888()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x1AC898u, &func_001AC82C)));
    uVar1 = 0xffffffffu;
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x1a0)))));
    }
    return uVar1;
}
}

uint8_t Auto_001ACBCC(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint64_t)(2));
    if ((param_2 != 1))
    {
        if ((param_2 < 2))
        {
            uVar1 = ((uint64_t)(1));
            if ((param_2 == 0))
            {
                goto LAB_001acc08;
            }
        }
        else
        {
            uVar1 = ((uint64_t)(4));
            if (((param_2 == 2) || (uVar1 = ((uint64_t)(8)), (param_2 == 3))))
            {
                goto LAB_001acc08;
            }
        }
        uVar1 = ((uint64_t)(0));
    }
LAB_001acc08:;
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACC18u, &func_001AC174, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(0))));
    return uVar2;
}
}

uint8_t Auto_001ACCF4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACD0Cu, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x80), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001ACD20(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACD38u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x40), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001ACD4C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACD64u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001ACD78(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACD90u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001ACDA4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACDBCu, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(4), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001ACDD0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACDE8u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(8), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001ACDFC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACE14u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x200), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001ACF64(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ACF7Cu, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x40000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

double Auto_001ACF90(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar2 = acall<double>(c_, 0x1ACFA4u, &func_001ABC28, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    return ((double)(((float)((((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x615))) * 4u)))))) - dVar2)))));
}
}

uint8_t Auto_001AD0AC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint8_t uVar2 = 0;
    int8_t cVar3 = 0;
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD0D0u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x20000000), (int64_t)(int32_t)(0))));
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1AD0E4u, &func_001AC174, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0))));
    uVar1 = ((uint8_t)(1));
    if ((cVar3 == '\0'))
    {
        uVar1 = uVar2;
    }
    return uVar1;
}
}

uint8_t Auto_001AD114(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD12Cu, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD140(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD158u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD16C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD184u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD198(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD1C4u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((((param_3 + (-(1))) >> 0x1f) & 0xfffff800u) + 0x40000810)), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD1D8(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD200u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((((param_3 + (-(1))) >> 0x1f) & 0xffffffc0u) + 0x60)), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

void Auto_001AD214(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    fVar1 = ((float)((((double)(rdf(((uint32_t)((0x000016ECu) + (uint32_t)(param_2)))))) - param_1)));
    if ((((float)((((double)(rdf(((uint32_t)((0x000016ECu) + (uint32_t)(param_2)))))) - param_1))) < rdf(0x00D7A5D4u)))
    {
        fVar1 = rdf(0x00D7A5D4u);
    }
    wrf(((uint32_t)((0x000016ECu) + (uint32_t)(param_2))), (float)(fVar1));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1AD24Cu, &func_001AD1D8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0))));
    if ((cVar3 != '\0'))
    {
        wr32(((uint32_t)((0x000016ECu) + (uint32_t)(param_2))), (uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x60b))) * 4u)))));
    }
    return;
}
}

uint8_t Auto_001AD27C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD294u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x100), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD2A8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD2C0u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(8), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD2D4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD2ECu, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x80), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD32C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD344u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x400), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD358(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD370u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x800), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD384(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD39Cu, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x10000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD3B0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD3C8u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x7000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_001AD3DC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1AD3F8u, &func_001AD060, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x8000), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint32_t Auto_001AD5A0(int32_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14cc))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x1AD5CCu, &func_00163D64, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14cc)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_3));
    }
    return uVar1;
}
}

void Auto_001AD5E8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x22), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD5F4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x21), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD600(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x20), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD60C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1f), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD618(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1e), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD624(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1d), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD630(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1c), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD63C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1b), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD648(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1a), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD654(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x19), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD660(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x18), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD66C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x17), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD678(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x16), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD684(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x15), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD690(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x14), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD69C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x13), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD6A8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x12), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD6B4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x11), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD6C0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x10), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD6CC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0xf), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD6D8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0xe), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD6E4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0xd), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD6F0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0xc), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD6FC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0xb), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD708(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(10), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD714(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(9), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD720(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(8), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD72C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(7), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD738(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(6), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD744(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(5), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD750(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(4), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD75C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(3), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD768(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD774(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001AD5A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_001AD780(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D7A600u)));
    wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(rdf(0x00D7A600u)));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(0.0))));
    wrf(param_2, (float)(((float)(0.0))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(0.0))));
    acall<uint64_t>(c_, 0x1AD7C0u, &func_001ABB98, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x1AD7CCu, &func_001ABF30, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x50u)));
    wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(((float)(dVar1))));
    wrf(param_2, (float)((rdf((sp_ - 0x50u)) - rdf((sp_ - 0x40u)))));
    wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)((rdf((sp_ - 0x4Cu)) - rdf((sp_ - 0x3Cu)))));
    wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)((rdf((sp_ - 0x48u)) - rdf((sp_ - 0x38u)))));
    acall<uint64_t>(c_, 0x1AD810u, &func_000FF414, (double)(dVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_2));
    return;
}
}

uint8_t Auto_001ADA2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14c8))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x1ADA50u, &func_0018E0AC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14c8)))))));
    }
    return uVar1;
}
}

uint8_t Auto_001ADA6C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14c8))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ADA98u, &func_0018F294, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14c8)))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(1))));
    }
    return uVar1;
}
}

uint8_t Auto_001ADAB4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x104))))) != '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0x140))))) != '\0')))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14c8))))) != 0))
        {
            uVar1 = acall<uint8_t>(c_, 0x1ADB10u, &func_001906CC, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14c8)))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
        }
    }
    return uVar1;
}
}

uint32_t Auto_001ADB2C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14c8))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x1ADB58u, &func_0018E5EC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14c8)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar1;
}
}

uint32_t Auto_001ADB74(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x114))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x1ADB9Cu, &func_001607BC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x114)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint8_t Auto_001ADD10(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar3 = acall<double>(c_, 0x1ADD30u, &func_001ADC0C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1ADD3Cu, &func_001ADBB8, (uint64_t)(uint64_t)(param_1))));
    if (((iVar2 != 0) && (((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x608))) * 4u)))))) <= dVar3)))
    {
        return ((uint8_t)((dVar3 < ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x607))) * 4u)))))))));
    }
    return 0;
}
}

uint32_t Auto_001ADDB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
    uVar2 = acall<uint32_t>(c_, 0x1ADDD8u, &func_00014978, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A618u)))))), (int64_t)(int32_t)(0));
    uVar2 = ((uVar1 & 0xffffff) ^ uVar2);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}
}

uint32_t Auto_001ADE0C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1ADE34u, &func_001ABE70, (int64_t)(int32_t)(param_2))));
    uVar5 = ((uint32_t)(0));
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_2 + 0xc))))) ^ uVar1);
    if ((cVar3 == '\0'))
    {
        uVar4 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar5 = ((uint32_t)((((((uVar4 ^ uVar1) - uVar4) - 1) & 0xffffffffu) >> 0x1f)));
    }
    uVar2 = acall<uint32_t>(c_, 0x1ADE68u, &func_001ADDB0, (int64_t)(int32_t)(param_2));
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1ADE84u, &func_001ABEE4, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((cVar3 == '\0'))
    {
        uVar1 = ((((int32_t)(((uVar2 & 0xff) - 1))) >> 0x1f) & uVar5);
    }
    return uVar1;
}
}

uint8_t Auto_001ADEB8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    uint8_t bVar3 = 0;
    bVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1ADEE0u, &func_001ADE0C)));
    bVar3 = ((uint8_t)(0));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x1ADEF4u, &func_001ABEE4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    if ((cVar2 == '\0'))
    {
        bVar3 = ((uint8_t)((bVar1 ^ 1)));
    }
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x1ADF10u, &func_001AC000, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    bVar1 = ((uint8_t)(0));
    if ((cVar2 == '\0'))
    {
        bVar1 = bVar3;
    }
    return bVar1;
}
}

int32_t Auto_001ADF48(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x15c8)))));
    iVar4 = 1;
    uVar2 = ((uint32_t)((((int32_t)((uVar1 ^ 2))) >> 0x1f)));
    if (((uVar1 != 1) && (iVar4 = (2 - (((int32_t)((uVar2 - ((uVar2 ^ uVar1) ^ 2)))) >> 0x1f)), (uVar1 == 0))))
    {
        iVar4 = 0;
    }
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x1ADF94u, &func_00012E6C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A618u)))))))));
    if ((1 < iVar3))
    {
        iVar4 = 0;
    }
    return iVar4;
}
}




uint8_t Auto_001AE49C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0x8d))
    {
        fVar1 = rdf(0x00D7A5F8u);
    }
    else
    {
        fVar1 = rdf(0x00D7A5F0u);
    }
    dVar3 = ((double)(fVar1));
    dVar2 = acall<double>(c_, 0x1AE4CCu, &func_001AE39C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
    return ((uint8_t)((dVar2 < dVar3)));
}
}

void Auto_001AE86C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1AE888u, &func_001AE52C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    acall<uint64_t>(c_, 0x1AE894u, &func_000FEDDC, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_001AE970(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = param_2;
    if ((param_3 == 0))
    {
        iVar1 = (param_1 + 0x20);
    }
    acall<uint64_t>(c_, 0x1AE9BCu, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x60)), (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x1AE9CCu, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x20)), (int64_t)(int32_t)(param_2));
    return;
}
}

void Auto_001AE9E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1AEA00u, &func_001AA41C, (uint64_t)(uint32_t)((param_1 + 0x680)));
    return;
}
}

void Auto_001AEA14(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1AEA44u, &func_001B68A8, (int64_t)(int32_t)((param_1 + 0x144)), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(((((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x41))))))))) & 0xffffffffu) >> 0x18) & 0x80)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_001AEC90(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x1AECB8u, &func_001D0C30, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A644u)))))));
    if ((iVar1 != 0))
    {
        if ((param_3 == 0))
        {
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1AED2Cu, &func_001A3474, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
        }
        else
        {
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1AECE0u, &func_001A3428, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
        }
        if ((iVar1 == 8))
        {
            return ((uint32_t)(0x1b));
        }
        if ((iVar1 == 9))
        {
            return ((uint32_t)(0x1f));
        }
    }
    return 0xffffffffu;
}
}

uint32_t Auto_001AED34(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x1AED5Cu, &func_001D0C30, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A644u)))))));
    if ((iVar1 != 0))
    {
        if ((param_3 == 0))
        {
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1AEDCCu, &func_001A3474, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
        }
        else
        {
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1AED80u, &func_001A3428, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
        }
        if ((iVar1 == 2))
        {
            return ((uint32_t)(7));
        }
        if ((iVar1 < 3))
        {
            if ((iVar1 == 1))
            {
                return ((uint32_t)(3));
            }
        }
        else
        {
            if ((iVar1 == 3))
            {
                return ((uint32_t)(0xb));
            }
            if ((iVar1 == 8))
            {
                return ((uint32_t)(0x1c));
            }
        }
    }
    return 0xffffffffu;
}
}

uint32_t Auto_001AEF10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = acall<int32_t>(c_, 0x1AEF30u, &func_001C8908, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A654u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((iVar3 + 0x14))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}
}



uint32_t Auto_001AF40C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x1AF424u, &func_001AF3AC)));
    uVar1 = acall<uint32_t>(c_, 0x1AF430u, &func_00199D64, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_001AF57C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1AF590u, &func_001AF40C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(4))));
    return (((uint32_t)(((iVar1 >> 0x1f) - iVar1))) >> 0x1f);
}
}

uint32_t Auto_001AF5B0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1AF5C4u, &func_001AF40C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0))));
    return (((uint32_t)(((iVar1 >> 0x1f) - iVar1))) >> 0x1f);
}
}

uint8_t Auto_001AF5E4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x1AF5FCu, &func_001ACFBC);
    if ((iVar1 < 1))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x1AF62Cu, &func_001AF57C, (uint64_t)(uint64_t)(param_1))));
        return uVar2;
    }
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x1AF60Cu, &func_001AF5B0, (uint64_t)(uint64_t)(param_1))));
    return uVar2;
}
}

uint32_t Auto_001AF644(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1AF658u, &func_001AF40C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0))));
    return (((uint32_t)(((iVar1 >> 0x1f) - iVar1))) >> 0x1f);
}
}

uint32_t Auto_001AF678(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1AF68Cu, &func_001AF40C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0))));
    uVar1 = ((uint32_t)(1));
    if ((((iVar2 == 1) || (iVar2 == 2)) || (uVar1 = ((uint32_t)(0)), (iVar2 != 3))))
    {
        return uVar1;
    }
    return ((uint32_t)(1));
}
}

uint64_t Auto_001AF6C8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar8 = 0;
    uint32_t uVar9 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint64_t uVar6 = 0;
    uint64_t uVar7 = 0;
    uint64_t uVar10 = 0;
    uVar8 = ((uint32_t)(acall<int32_t>(c_, 0x1AF6F0u, &func_001AF3AC)));
    uVar9 = ((uint32_t)(acall<uint64_t>(c_, 0x1AF6FCu, &func_00199C80, (uint64_t)(uint32_t)(uVar8), (int64_t)(int32_t)(0))));
    uVar8 = ((uint32_t)(acall<int32_t>(c_, 0x1AF70Cu, &func_001AF3AC, (uint64_t)(uint64_t)(param_1))));
    uVar4 = acall<uint64_t>(c_, 0x1AF718u, &func_00199C80, (uint64_t)(uint32_t)(uVar8), (int64_t)(int32_t)(1));
    uVar1 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
    uVar8 = ((uint32_t)(acall<int32_t>(c_, 0x1AF730u, &func_001AF3AC, (uint64_t)(uint64_t)(param_1))));
    uVar5 = acall<uint64_t>(c_, 0x1AF740u, &func_00199C80, (uint64_t)(uint32_t)(uVar8), (int64_t)(int32_t)(2));
    uVar2 = ((uint64_t)((((int32_t)(uVar5)) >> 0x1f)));
    uVar8 = ((uint32_t)(acall<int32_t>(c_, 0x1AF758u, &func_001AF3AC, (uint64_t)(uint64_t)(param_1))));
    uVar6 = acall<uint64_t>(c_, 0x1AF768u, &func_00199C80, (uint64_t)(uint32_t)(uVar8), (int64_t)(int32_t)(3));
    uVar3 = ((uint64_t)((((int32_t)(uVar6)) >> 0x1f)));
    uVar8 = ((uint32_t)(acall<int32_t>(c_, 0x1AF784u, &func_001AF3AC, (uint64_t)(uint64_t)(param_1))));
    uVar7 = acall<uint64_t>(c_, 0x1AF794u, &func_00199C80, (uint64_t)(uint32_t)(uVar8), (int64_t)(int32_t)(4));
    uVar10 = ((uint64_t)((((int32_t)(uVar7)) >> 0x1f)));
    return ((((((((uVar3 - (uVar3 ^ uVar6)) & 0xffffffffu) >> 0x1c) & 8) | ((((uVar2 - (uVar2 ^ uVar5)) & 0xffffffffu) >> 0x1d) & 4)) | ((((uVar1 - (uVar1 ^ uVar4)) & 0xffffffffu) >> 0x1e) & 2)) | ((((uVar10 - (uVar10 ^ uVar7)) & 0xffffffffu) >> 0x1a) & 0x20)) | ((uint64_t)((((((int32_t)(uVar9)) >> 0x1f) - ((((int32_t)(uVar9)) >> 0x1f) ^ uVar9)) >> 0x1f))));
}
}




uint32_t Auto_001AFE08(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x1AFE20u, &func_001AF3AC)));
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x1AFE2Cu, &func_00199C80, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(param_2))));
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x1AFE40u, &func_001D0C30, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x5f9))) * 4u)))))), (uint64_t)(uint32_t)(uVar2))));
    return uVar2;
}
}

uint32_t Auto_001AFE5C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x1AFE74u, &func_001AF3AC);
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x1AFE84u, &func_00199F60, (int64_t)(int32_t)((iVar1 + 0x44)), (int64_t)(int32_t)(param_2))));
    return uVar2;
}
}

double Auto_001AFEA0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    double dVar8 = 0;
    double dVar9 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x1AFEE0u, &func_001AC058, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0))));
    if ((cVar4 == '\0'))
    {
        dVar8 = ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x5e7))) * 4u))))));
        iVar3 = acall<int32_t>(c_, 0x1AFEF8u, &func_001AF3AC, (int64_t)(int32_t)(param_1));
        dVar9 = ((double)(rdf(((uint32_t)((iVar3 + 0x34c))))));
        dVar5 = acall<double>(c_, 0x1AFF10u, &func_001AA6B4, (uint64_t)(uint32_t)((param_1 + 0x680)), (int64_t)(int32_t)(0));
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1444)))));
    }
    else
    {
        dVar8 = ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x5e8))) * 4u))))));
        iVar3 = acall<int32_t>(c_, 0x1AFFF0u, &func_001AF3AC, (int64_t)(int32_t)(param_1));
        dVar9 = ((double)(rdf(((uint32_t)((iVar3 + 0x34c))))));
        dVar5 = acall<double>(c_, 0x1AFF44u, &func_001AA6B4, (uint64_t)(uint32_t)((param_1 + 0x680)), (int64_t)(int32_t)(0));
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1444)))));
    }
    param_1 = (param_1 + 0x680);
    if ((iVar3 == 1))
    {
        dVar5 = ((double)(((float)((dVar5 * ((double)(rdf(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x602))) * 4u)))))))))));
    }
    else
    {
        if ((iVar3 < 2))
        {
            if ((iVar3 == 0))
            {
                dVar5 = ((double)(((float)((dVar5 * ((double)(rdf(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x603))) * 4u)))))))))));
            }
        }
        else
        {
            if ((iVar3 == 2))
            {
                dVar5 = ((double)(((float)((dVar5 * ((double)(rdf(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x601))) * 4u)))))))))));
            }
            else
            {
                if ((iVar3 == 3))
                {
                    dVar5 = ((double)(((float)((dVar5 * ((double)(rdf(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x600))) * 4u)))))))))));
                }
            }
        }
    }
    dVar6 = acall<double>(c_, 0x1B0008u, &func_001AA6B4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    dVar7 = ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x5fd))) * 4u))))));
    dVar8 = ((double)((((float)((((double)(((float)((dVar8 * dVar9))))) * dVar6))) / bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x60b))) * 4u)))))));
    if ((ABS(dVar8) <= dVar7))
    {
        dVar8 = ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x60a))) * 4u))))));
    }
    dVar9 = acall<double>(c_, 0x1AFF7Cu, &func_001AA6C8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    dVar6 = acall<double>(c_, 0x1AFF90u, &func_001AA6C8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x615))) * 4u)));
    if ((!(dVar7 >= ABS(((double)(((float)((dVar5 - dVar6)))))))))
    {
        puVar1 = f_bits((float)(((float)((((double)(((float)((dVar5 - dVar9))))) / dVar8)))));
    }
    return ((double)(bits_f(puVar1)));
}
}

uint8_t Auto_001B0394(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x15d4))))) == 0))
    {
        iVar1 = acall<int32_t>(c_, 0x1B03D4u, &func_001AF3AC);
        return ((uint8_t)rd8(((uint32_t)((iVar1 + 0x58)))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x15d4))))) == 1))
    {
        iVar1 = acall<int32_t>(c_, 0x1B03F4u, &func_001AF3AC, (int64_t)(int32_t)(param_1));
        return ((uint8_t)rd8(((uint32_t)((iVar1 + 0x59)))));
    }
    return ((uint8_t)(0));
}
}

void Auto_001B0608(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    double dVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x104))))) == '\0'))
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x1B0718u, &func_001ABE9C)));
        uVar2 = (((-((uVar2 & 0xff))) & 0xffffffffu) >> 0x1f);
    }
    else
    {
        ppuVar1 = 0x00D7BE28u;
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x1B0640u, &func_001ABE70)));
        uVar2 = ((-((uVar2 & 0xff))) >> 0x3f);
    }
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1B0654u, &func_001AEF68, (int64_t)(int32_t)(param_2))));
    if ((((((uint32_t)rd32(((uint32_t)((iVar3 + 0x1fc))))) & 0x40) != 0) && (uVar2 != 0)))
    {
        dVar5 = ((double)(((float)((((double)(rdf(((uint32_t)((param_2 + 0x17b4)))))) - param_1)))));
        if ((dVar5 < ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x615))) * 4u))))))))
        {
            dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x615))) * 4u))))));
        }
        wrf(((uint32_t)((param_2 + 0x17b4))), (float)(((float)(dVar5))));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x1B0698u, &func_001AD1D8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        if ((cVar4 != '\0'))
        {
            dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x5e4))) * 4u))))));
        }
        wrf(((uint32_t)((param_2 + 0x17b4))), (float)(((float)(dVar5))));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x1B06BCu, &func_001AD198, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        if ((cVar4 != '\0'))
        {
            dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x5e4))) * 4u))))));
        }
        wrf(((uint32_t)((param_2 + 0x17b4))), (float)(((float)(dVar5))));
        cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x1B06E0u, &func_001AC174, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0xf), (int64_t)(int32_t)(0))));
        if ((cVar4 != '\0'))
        {
            dVar5 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x5e4))) * 4u))))));
        }
        wrf(((uint32_t)((param_2 + 0x17b4))), (float)(((float)(dVar5))));
    }
    return;
}
}

uint32_t Auto_001B09B8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1B09D0u, &func_001AEF68)));
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1B09E4u, &func_001AEF68, (uint64_t)(uint64_t)(param_1))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x1f8)))));
    }
    return uVar1;
}
}


void Auto_001B0E84(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 0x14c0))), (uint32_t)(param_2));
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x1B0EACu, &func_00024E44, (uint64_t)(uint32_t)(uVar1))));
    acall<uint32_t>(c_, 0x1B0EC0u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0xe4)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_001B0ED8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    acall<uint64_t>(c_, 0x1B0EFCu, &func_001AADF0, (uint64_t)(uint32_t)((param_1 + 0x680)));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1444)))));
    if ((iVar1 == 1))
    {
        uVar2 = ((uint32_t)(1));
        goto LAB_001b0f28;
    }
    if ((iVar1 < 2))
    {
        if ((iVar1 == 0))
        {
            return;
        }
    }
    else
    {
        uVar2 = ((uint32_t)(2));
        if ((iVar1 == 2))
        {
            goto LAB_001b0f28;
        }
        if ((iVar1 == 3))
        {
            uVar2 = ((uint32_t)(3));
            goto LAB_001b0f28;
        }
    }
    uVar2 = ((uint32_t)(4));
LAB_001b0f28:;
    wr32(((uint32_t)((param_1 + 0x15c8))), (uint32_t)(uVar2));
    return;
}
}

void Auto_001B146C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1B14A0u, &func_001AEFC8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x50u)));
    acall<uint64_t>(c_, 0x1B14ACu, &func_001ABB98, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x1B14BCu, &func_000FEEB4, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001B15A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1B15CCu, &func_00103B30, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x1B15E4u, &func_00103B30, (uint64_t)(uint32_t)((param_1 + 0x40)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x609))) * 4u)));
    iVar4 = 0;
    lVar5 = ((int64_t)(0x10));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar2 = (param_1 + iVar4);
        iVar4 = (iVar4 + 4);
        wr32(((uint32_t)((iVar2 + 200))), (uint32_t)(puVar1));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x60a))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x108))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x110))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x128))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x174))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x134))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x138))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x154))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x15c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x164))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x168))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x169))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16a))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x170))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x158))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x16c))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x140))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x180))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x184))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x188))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_001B1708(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1B1734u, &func_00103B30, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x1B174Cu, &func_00103B30, (uint64_t)(uint32_t)((param_1 + 0x40)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x609))) * 4u)));
    iVar4 = 0;
    lVar5 = ((int64_t)(0x10));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar2 = (param_1 + iVar4);
        iVar4 = (iVar4 + 4);
        wr32(((uint32_t)((iVar2 + 200))), (uint32_t)(puVar1));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x60a))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x108))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x110))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x128))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x174))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x134))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x138))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x154))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x15c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x164))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x168))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x169))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16a))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x170))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x158))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x16c))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x140))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x180))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x184))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x188))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00194E10, Auto_00194E10, DECOMP_CALLS)
DECOMP_EXPORT(00194E84, Auto_00194E84, DECOMP_CALLS)
DECOMP_EXPORT(00194F00, Auto_00194F00, DECOMP_CALLS)
DECOMP_EXPORT(0019647C, Auto_0019647C, DECOMP_CALLS)
DECOMP_EXPORT(001964D4, Auto_001964D4, DECOMP_CALLS)
DECOMP_EXPORT(00196504, Auto_00196504, DECOMP_CALLS)
DECOMP_EXPORT(00196534, Auto_00196534, DECOMP_CALLS)
DECOMP_EXPORT(00196570, Auto_00196570, DECOMP_CALLS)
DECOMP_EXPORT(00196684, Auto_00196684, DECOMP_CALLS)
DECOMP_EXPORT(00196694, Auto_00196694, DECOMP_CALLS)
DECOMP_EXPORT(001966D8, Auto_001966D8, DECOMP_CALLS)
DECOMP_EXPORT(001967B4, Auto_001967B4, DECOMP_CALLS)
DECOMP_EXPORT(001967E4, Auto_001967E4, DECOMP_CALLS)
DECOMP_EXPORT(00196814, Auto_00196814, DECOMP_CALLS)
DECOMP_EXPORT(00196860, Auto_00196860, DECOMP_CALLS)
DECOMP_EXPORT(00196AE4, Auto_00196AE4, DECOMP_CALLS)
DECOMP_EXPORT(00196B38, Auto_00196B38, DECOMP_CALLS)
DECOMP_EXPORT(00196B68, Auto_00196B68, DECOMP_CALLS)
DECOMP_EXPORT(00196B98, Auto_00196B98, DECOMP_CALLS)
DECOMP_EXPORT(00196BD4, Auto_00196BD4, DECOMP_CALLS)
DECOMP_EXPORT(00196CE8, Auto_00196CE8, DECOMP_CALLS)
DECOMP_EXPORT(001972E4, Auto_001972E4, DECOMP_CALLS)
DECOMP_EXPORT(00197974, Auto_00197974, DECOMP_CALLS)
DECOMP_EXPORT(00197B4C, Auto_00197B4C, DECOMP_CALLS)
DECOMP_EXPORT(00197B5C, Auto_00197B5C, DECOMP_CALLS)
DECOMP_EXPORT(0019875C, Auto_0019875C, DECOMP_CALLS)
DECOMP_EXPORT(001987C0, Auto_001987C0, DECOMP_CALLS)
DECOMP_EXPORT(00198D78, Auto_00198D78, DECOMP_CALLS)
DECOMP_EXPORT(00198DB0, Auto_00198DB0, DECOMP_CALLS)
DECOMP_EXPORT(00198F08, Auto_00198F08, DECOMP_CALLS)
DECOMP_EXPORT(00199010, Auto_00199010, DECOMP_CALLS)
DECOMP_EXPORT(00199070, Auto_00199070, DECOMP_CALLS)
DECOMP_EXPORT(001991FC, Auto_001991FC, DECOMP_CALLS)
DECOMP_EXPORT(0019952C, Auto_0019952C, DECOMP_CALLS)
DECOMP_EXPORT(00199B20, Auto_00199B20, DECOMP_CALLS)
DECOMP_EXPORT(00199C08, Auto_00199C08, DECOMP_CALLS)
DECOMP_EXPORT(00199FDC, Auto_00199FDC, DECOMP_CALLS)
DECOMP_EXPORT(0019A00C, Auto_0019A00C, DECOMP_CALLS)
DECOMP_EXPORT(0019A018, Auto_0019A018, DECOMP_CALLS)
DECOMP_EXPORT(0019A048, Auto_0019A048, DECOMP_CALLS)
DECOMP_EXPORT(0019A054, Auto_0019A054, DECOMP_CALLS)
DECOMP_EXPORT(0019A084, Auto_0019A084, DECOMP_CALLS)
DECOMP_EXPORT(0019A148, Auto_0019A148, DECOMP_CALLS)
DECOMP_EXPORT(0019A178, Auto_0019A178, DECOMP_CALLS)
DECOMP_EXPORT(0019A184, Auto_0019A184, DECOMP_CALLS)
DECOMP_EXPORT(0019A1B4, Auto_0019A1B4, DECOMP_CALLS)
DECOMP_EXPORT(0019A1C0, Auto_0019A1C0, DECOMP_CALLS)
DECOMP_EXPORT(0019A1F0, Auto_0019A1F0, DECOMP_CALLS)
DECOMP_EXPORT(0019A328, Auto_0019A328, DECOMP_CALLS)
DECOMP_EXPORT(0019A390, Auto_0019A390, DECOMP_CALLS)
DECOMP_EXPORT(0019A39C, Auto_0019A39C, DECOMP_CALLS)
DECOMP_EXPORT(0019A3D8, Auto_0019A3D8, DECOMP_CALLS)
DECOMP_EXPORT(0019A3E4, Auto_0019A3E4, DECOMP_CALLS)
DECOMP_EXPORT(0019A420, Auto_0019A420, DECOMP_CALLS)
DECOMP_EXPORT(0019A42C, Auto_0019A42C, DECOMP_CALLS)
DECOMP_EXPORT(0019A4BC, Auto_0019A4BC, DECOMP_CALLS)
DECOMP_EXPORT(0019A540, Auto_0019A540, DECOMP_CALLS)
DECOMP_EXPORT(0019A5C4, Auto_0019A5C4, DECOMP_CALLS)
DECOMP_EXPORT(0019A73C, Auto_0019A73C, DECOMP_CALLS)
DECOMP_EXPORT(0019B0E8, Auto_0019B0E8, DECOMP_CALLS)
DECOMP_EXPORT(0019B348, Auto_0019B348, DECOMP_CALLS)
DECOMP_EXPORT(0019B43C, Auto_0019B43C, DECOMP_CALLS)
DECOMP_EXPORT(0019B5E8, Auto_0019B5E8, DECOMP_CALLS)
DECOMP_EXPORT(0019B6CC, Auto_0019B6CC, DECOMP_CALLS)
DECOMP_EXPORT(0019B810, Auto_0019B810, DECOMP_CALLS)
DECOMP_EXPORT(0019B98C, Auto_0019B98C, DECOMP_CALLS)
DECOMP_EXPORT(0019BA7C, Auto_0019BA7C, DECOMP_CALLS)
DECOMP_EXPORT(0019BB78, Auto_0019BB78, DECOMP_CALLS)
DECOMP_EXPORT(0019BDCC, Auto_0019BDCC, DECOMP_CALLS)
DECOMP_EXPORT(0019BFA0, Auto_0019BFA0, DECOMP_CALLS)
DECOMP_EXPORT(0019C24C, Auto_0019C24C, DECOMP_CALLS)
DECOMP_EXPORT(0019C584, Auto_0019C584, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0019C628, Auto_0019C628, DECOMP_CALLS)
DECOMP_EXPORT(0019C68C, Auto_0019C68C, DECOMP_CALLS)
DECOMP_EXPORT(0019C6F4, Auto_0019C6F4, DECOMP_CALLS)
DECOMP_EXPORT(0019C724, Auto_0019C724, DECOMP_CALLS)
DECOMP_EXPORT(0019CC0C, Auto_0019CC0C, DECOMP_CALLS)
DECOMP_EXPORT(0019CC38, Auto_0019CC38, DECOMP_CALLS)
DECOMP_EXPORT(0019CC68, Auto_0019CC68, DECOMP_CALLS)
DECOMP_EXPORT(0019CC98, Auto_0019CC98, DECOMP_CALLS)
DECOMP_EXPORT(0019CCE4, Auto_0019CCE4, DECOMP_CALLS)
DECOMP_EXPORT(0019CDD8, Auto_0019CDD8, DECOMP_CALLS)
DECOMP_EXPORT(0019CF68, Auto_0019CF68, DECOMP_CALLS)
DECOMP_EXPORT(0019CFA0, Auto_0019CFA0, DECOMP_CALLS)
DECOMP_EXPORT(0019CFCC, Auto_0019CFCC, DECOMP_CALLS)
DECOMP_EXPORT(0019D028, Auto_0019D028, DECOMP_CALLS)
DECOMP_EXPORT(0019D058, Auto_0019D058, DECOMP_CALLS)
DECOMP_EXPORT(0019D088, Auto_0019D088, DECOMP_CALLS)
DECOMP_EXPORT(0019D11C, Auto_0019D11C, DECOMP_CALLS)
DECOMP_EXPORT(0019D200, Auto_0019D200, DECOMP_CALLS)
DECOMP_EXPORT(0019D238, Auto_0019D238, DECOMP_CALLS)
DECOMP_EXPORT(0019D270, Auto_0019D270, DECOMP_CALLS)
DECOMP_EXPORT(0019D2AC, Auto_0019D2AC, DECOMP_CALLS)
DECOMP_EXPORT(0019D3AC, Auto_0019D3AC, DECOMP_CALLS)
DECOMP_EXPORT(0019D3F0, Auto_0019D3F0, DECOMP_CALLS)
DECOMP_EXPORT(0019D434, Auto_0019D434, DECOMP_CALLS)
DECOMP_EXPORT(0019D478, Auto_0019D478, DECOMP_CALLS)
DECOMP_EXPORT(0019D4BC, Auto_0019D4BC, DECOMP_CALLS)
DECOMP_EXPORT(0019D504, Auto_0019D504, DECOMP_CALLS)
DECOMP_EXPORT(0019D57C, Auto_0019D57C, DECOMP_CALLS)
DECOMP_EXPORT(0019D684, Auto_0019D684, DECOMP_CALLS)
DECOMP_EXPORT(0019D700, Auto_0019D700, DECOMP_CALLS)
DECOMP_EXPORT(0019D77C, Auto_0019D77C, DECOMP_CALLS)
DECOMP_EXPORT(0019DAF4, Auto_0019DAF4, DECOMP_CALLS)
DECOMP_EXPORT(0019EA98, Auto_0019EA98, DECOMP_CALLS)
DECOMP_EXPORT(0019EAD8, Auto_0019EAD8, DECOMP_CALLS)
DECOMP_EXPORT(0019EB18, Auto_0019EB18, DECOMP_CALLS)
DECOMP_EXPORT(0019EB98, Auto_0019EB98, DECOMP_CALLS)
DECOMP_EXPORT(0019EC44, Auto_0019EC44, DECOMP_CALLS)
DECOMP_EXPORT(001A2018, Auto_001A2018, DECOMP_CALLS)
DECOMP_EXPORT(001A2028, Auto_001A2028, DECOMP_CALLS)
DECOMP_EXPORT(001A276C, Auto_001A276C, DECOMP_CALLS)
DECOMP_EXPORT(001A3164, Auto_001A3164, DECOMP_CALLS)
DECOMP_EXPORT(001A3364, Auto_001A3364, DECOMP_CALLS)
DECOMP_EXPORT(001A3428, Auto_001A3428, DECOMP_CALLS)
DECOMP_EXPORT(001A3474, Auto_001A3474, DECOMP_CALLS)
DECOMP_EXPORT(001A34C0, Auto_001A34C0, DECOMP_CALLS)
DECOMP_EXPORT(001A3668, Auto_001A3668, DECOMP_CALLS)
DECOMP_EXPORT(001A39FC, Auto_001A39FC, DECOMP_CALLS)
DECOMP_EXPORT(001A3E68, Auto_001A3E68, DECOMP_CALLS)
DECOMP_EXPORT(001A3EC8, Auto_001A3EC8, DECOMP_CALLS)
DECOMP_EXPORT(001A3F38, Auto_001A3F38, DECOMP_CALLS)
DECOMP_EXPORT(001A4058, Auto_001A4058, DECOMP_CALLS)
DECOMP_EXPORT(001A41A4, Auto_001A41A4, DECOMP_CALLS)
DECOMP_EXPORT(001A429C, Auto_001A429C, DECOMP_CALLS)
DECOMP_EXPORT(001A483C, Auto_001A483C, DECOMP_CALLS)
DECOMP_EXPORT(001A4A50, Auto_001A4A50, DECOMP_CALLS)
DECOMP_EXPORT(001A4A7C, Auto_001A4A7C, DECOMP_CALLS)
DECOMP_EXPORT(001A4AA8, Auto_001A4AA8, DECOMP_CALLS)
DECOMP_EXPORT(001A4AD4, Auto_001A4AD4, DECOMP_CALLS)
DECOMP_EXPORT(001A4B00, Auto_001A4B00, DECOMP_CALLS)
DECOMP_EXPORT(001A4B2C, Auto_001A4B2C, DECOMP_CALLS)
DECOMP_EXPORT(001A4B58, Auto_001A4B58, DECOMP_CALLS)
DECOMP_EXPORT(001A4B84, Auto_001A4B84, DECOMP_CALLS)
DECOMP_EXPORT(001A4BB0, Auto_001A4BB0, DECOMP_CALLS)
DECOMP_EXPORT(001A4BDC, Auto_001A4BDC, DECOMP_CALLS)
DECOMP_EXPORT(001A4C08, Auto_001A4C08, DECOMP_CALLS)
DECOMP_EXPORT(001A4C34, Auto_001A4C34, DECOMP_CALLS)
DECOMP_EXPORT(001A4C60, Auto_001A4C60, DECOMP_CALLS)
DECOMP_EXPORT(001A4C8C, Auto_001A4C8C, DECOMP_CALLS)
DECOMP_EXPORT(001A4CB8, Auto_001A4CB8, DECOMP_CALLS)
DECOMP_EXPORT(001A4CE4, Auto_001A4CE4, DECOMP_CALLS)
DECOMP_EXPORT(001A4D10, Auto_001A4D10, DECOMP_CALLS)
DECOMP_EXPORT(001A4D3C, Auto_001A4D3C, DECOMP_CALLS)
DECOMP_EXPORT(001A547C, Auto_001A547C, DECOMP_CALLS)
DECOMP_EXPORT(001A5624, Auto_001A5624, DECOMP_CALLS)
DECOMP_EXPORT(001A5A84, Auto_001A5A84, DECOMP_CALLS)
DECOMP_EXPORT(001A5AA0, Auto_001A5AA0, DECOMP_CALLS)
DECOMP_EXPORT(001A5B64, Auto_001A5B64, DECOMP_CALLS)
DECOMP_EXPORT(001A6134, Auto_001A6134, DECOMP_CALLS)
DECOMP_EXPORT(001A8824, Auto_001A8824, DECOMP_CALLS)
DECOMP_EXPORT(001A88E8, Auto_001A88E8, DECOMP_CALLS)
DECOMP_EXPORT(001A891C, Auto_001A891C, DECOMP_CALLS)
DECOMP_EXPORT(001A8950, Auto_001A8950, DECOMP_CALLS)
DECOMP_EXPORT(001A8984, Auto_001A8984, DECOMP_CALLS)
DECOMP_EXPORT(001A89B4, Auto_001A89B4, DECOMP_CALLS)
DECOMP_EXPORT(001A89E4, Auto_001A89E4, DECOMP_CALLS)
DECOMP_EXPORT(001A8A18, Auto_001A8A18, DECOMP_CALLS)
DECOMP_EXPORT(001A8A4C, Auto_001A8A4C, DECOMP_CALLS)
DECOMP_EXPORT(001A8A84, Auto_001A8A84, DECOMP_CALLS)
DECOMP_EXPORT(001A8ABC, Auto_001A8ABC, DECOMP_CALLS)
DECOMP_EXPORT(001A8AE8, Auto_001A8AE8, DECOMP_CALLS)
DECOMP_EXPORT(001A8B14, Auto_001A8B14, DECOMP_CALLS)
DECOMP_EXPORT(001A8B40, Auto_001A8B40, DECOMP_CALLS)
DECOMP_EXPORT(001A8B6C, Auto_001A8B6C, DECOMP_CALLS)
DECOMP_EXPORT(001A8B98, Auto_001A8B98, DECOMP_CALLS)
DECOMP_EXPORT(001A8BC4, Auto_001A8BC4, DECOMP_CALLS)
DECOMP_EXPORT(001A8DA0, Auto_001A8DA0, DECOMP_CALLS)
DECOMP_EXPORT(001A8DE0, Auto_001A8DE0, DECOMP_CALLS)
DECOMP_EXPORT(001A9314, Auto_001A9314, DECOMP_CALLS)
DECOMP_EXPORT(001A9368, Auto_001A9368, DECOMP_CALLS)
DECOMP_EXPORT(001A94BC, Auto_001A94BC, DECOMP_CALLS)
DECOMP_EXPORT(001AA374, Auto_001AA374, DECOMP_CALLS)
DECOMP_EXPORT(001AA3D4, Auto_001AA3D4, DECOMP_CALLS)
DECOMP_EXPORT(001AAD70, Auto_001AAD70, DECOMP_CALLS)
DECOMP_EXPORT(001AB3D8, Auto_001AB3D8, DECOMP_CALLS)
DECOMP_EXPORT(001AB978, Auto_001AB978, DECOMP_CALLS)
DECOMP_EXPORT(001AB9A8, Auto_001AB9A8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(001ABDF4, Auto_001ABDF4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(001AC000, Auto_001AC000, DECOMP_CALLS)
DECOMP_EXPORT(001AC02C, Auto_001AC02C, DECOMP_CALLS)
DECOMP_EXPORT(001AC058, Auto_001AC058, DECOMP_CALLS)
DECOMP_EXPORT(001AC084, Auto_001AC084, DECOMP_CALLS)
DECOMP_EXPORT(001AC0B0, Auto_001AC0B0, DECOMP_CALLS)
DECOMP_EXPORT(001AC1C0, Auto_001AC1C0, DECOMP_CALLS)
DECOMP_EXPORT(001AC1EC, Auto_001AC1EC, DECOMP_CALLS)
DECOMP_EXPORT(001AC218, Auto_001AC218, DECOMP_CALLS)
DECOMP_EXPORT(001AC244, Auto_001AC244, DECOMP_CALLS)
DECOMP_EXPORT(001AC270, Auto_001AC270, DECOMP_CALLS)
DECOMP_EXPORT(001AC29C, Auto_001AC29C, DECOMP_CALLS)
DECOMP_EXPORT(001AC2C8, Auto_001AC2C8, DECOMP_CALLS)
DECOMP_EXPORT(001AC2F8, Auto_001AC2F8, DECOMP_CALLS)
DECOMP_EXPORT(001AC328, Auto_001AC328, DECOMP_CALLS)
DECOMP_EXPORT(001AC82C, Auto_001AC82C, DECOMP_CALLS)
DECOMP_EXPORT(001AC888, Auto_001AC888, DECOMP_CALLS)
DECOMP_EXPORT(001ACBCC, Auto_001ACBCC, DECOMP_CALLS)
DECOMP_EXPORT(001ACCF4, Auto_001ACCF4, DECOMP_CALLS)
DECOMP_EXPORT(001ACD20, Auto_001ACD20, DECOMP_CALLS)
DECOMP_EXPORT(001ACD4C, Auto_001ACD4C, DECOMP_CALLS)
DECOMP_EXPORT(001ACD78, Auto_001ACD78, DECOMP_CALLS)
DECOMP_EXPORT(001ACDA4, Auto_001ACDA4, DECOMP_CALLS)
DECOMP_EXPORT(001ACDD0, Auto_001ACDD0, DECOMP_CALLS)
DECOMP_EXPORT(001ACDFC, Auto_001ACDFC, DECOMP_CALLS)
DECOMP_EXPORT(001ACF64, Auto_001ACF64, DECOMP_CALLS)
DECOMP_EXPORT(001ACF90, Auto_001ACF90, DECOMP_CALLS)
DECOMP_EXPORT(001AD0AC, Auto_001AD0AC, DECOMP_CALLS)
DECOMP_EXPORT(001AD114, Auto_001AD114, DECOMP_CALLS)
DECOMP_EXPORT(001AD140, Auto_001AD140, DECOMP_CALLS)
DECOMP_EXPORT(001AD16C, Auto_001AD16C, DECOMP_CALLS)
DECOMP_EXPORT(001AD198, Auto_001AD198, DECOMP_CALLS)
DECOMP_EXPORT(001AD1D8, Auto_001AD1D8, DECOMP_CALLS)
DECOMP_EXPORT(001AD214, Auto_001AD214, DECOMP_CALLS)
DECOMP_EXPORT(001AD27C, Auto_001AD27C, DECOMP_CALLS)
DECOMP_EXPORT(001AD2A8, Auto_001AD2A8, DECOMP_CALLS)
DECOMP_EXPORT(001AD2D4, Auto_001AD2D4, DECOMP_CALLS)
DECOMP_EXPORT(001AD32C, Auto_001AD32C, DECOMP_CALLS)
DECOMP_EXPORT(001AD358, Auto_001AD358, DECOMP_CALLS)
DECOMP_EXPORT(001AD384, Auto_001AD384, DECOMP_CALLS)
DECOMP_EXPORT(001AD3B0, Auto_001AD3B0, DECOMP_CALLS)
DECOMP_EXPORT(001AD3DC, Auto_001AD3DC, DECOMP_CALLS)
DECOMP_EXPORT(001AD5A0, Auto_001AD5A0, DECOMP_CALLS)
DECOMP_EXPORT(001AD5E8, Auto_001AD5E8, DECOMP_CALLS)
DECOMP_EXPORT(001AD5F4, Auto_001AD5F4, DECOMP_CALLS)
DECOMP_EXPORT(001AD600, Auto_001AD600, DECOMP_CALLS)
DECOMP_EXPORT(001AD60C, Auto_001AD60C, DECOMP_CALLS)
DECOMP_EXPORT(001AD618, Auto_001AD618, DECOMP_CALLS)
DECOMP_EXPORT(001AD624, Auto_001AD624, DECOMP_CALLS)
DECOMP_EXPORT(001AD630, Auto_001AD630, DECOMP_CALLS)
DECOMP_EXPORT(001AD63C, Auto_001AD63C, DECOMP_CALLS)
DECOMP_EXPORT(001AD648, Auto_001AD648, DECOMP_CALLS)
DECOMP_EXPORT(001AD654, Auto_001AD654, DECOMP_CALLS)
DECOMP_EXPORT(001AD660, Auto_001AD660, DECOMP_CALLS)
DECOMP_EXPORT(001AD66C, Auto_001AD66C, DECOMP_CALLS)
DECOMP_EXPORT(001AD678, Auto_001AD678, DECOMP_CALLS)
DECOMP_EXPORT(001AD684, Auto_001AD684, DECOMP_CALLS)
DECOMP_EXPORT(001AD690, Auto_001AD690, DECOMP_CALLS)
DECOMP_EXPORT(001AD69C, Auto_001AD69C, DECOMP_CALLS)
DECOMP_EXPORT(001AD6A8, Auto_001AD6A8, DECOMP_CALLS)
DECOMP_EXPORT(001AD6B4, Auto_001AD6B4, DECOMP_CALLS)
DECOMP_EXPORT(001AD6C0, Auto_001AD6C0, DECOMP_CALLS)
DECOMP_EXPORT(001AD6CC, Auto_001AD6CC, DECOMP_CALLS)
DECOMP_EXPORT(001AD6D8, Auto_001AD6D8, DECOMP_CALLS)
DECOMP_EXPORT(001AD6E4, Auto_001AD6E4, DECOMP_CALLS)
DECOMP_EXPORT(001AD6F0, Auto_001AD6F0, DECOMP_CALLS)
DECOMP_EXPORT(001AD6FC, Auto_001AD6FC, DECOMP_CALLS)
DECOMP_EXPORT(001AD708, Auto_001AD708, DECOMP_CALLS)
DECOMP_EXPORT(001AD714, Auto_001AD714, DECOMP_CALLS)
DECOMP_EXPORT(001AD720, Auto_001AD720, DECOMP_CALLS)
DECOMP_EXPORT(001AD72C, Auto_001AD72C, DECOMP_CALLS)
DECOMP_EXPORT(001AD738, Auto_001AD738, DECOMP_CALLS)
DECOMP_EXPORT(001AD744, Auto_001AD744, DECOMP_CALLS)
DECOMP_EXPORT(001AD750, Auto_001AD750, DECOMP_CALLS)
DECOMP_EXPORT(001AD75C, Auto_001AD75C, DECOMP_CALLS)
DECOMP_EXPORT(001AD768, Auto_001AD768, DECOMP_CALLS)
DECOMP_EXPORT(001AD774, Auto_001AD774, DECOMP_CALLS)
DECOMP_EXPORT(001AD780, Auto_001AD780, DECOMP_CALLS)
DECOMP_EXPORT(001ADA2C, Auto_001ADA2C, DECOMP_CALLS)
DECOMP_EXPORT(001ADA6C, Auto_001ADA6C, DECOMP_CALLS)
DECOMP_EXPORT(001ADAB4, Auto_001ADAB4, DECOMP_CALLS)
DECOMP_EXPORT(001ADB2C, Auto_001ADB2C, DECOMP_CALLS)
DECOMP_EXPORT(001ADB74, Auto_001ADB74, DECOMP_CALLS)
DECOMP_EXPORT(001ADD10, Auto_001ADD10, DECOMP_CALLS)
DECOMP_EXPORT(001ADDB0, Auto_001ADDB0, DECOMP_CALLS)
DECOMP_EXPORT(001ADE0C, Auto_001ADE0C, DECOMP_CALLS)
DECOMP_EXPORT(001ADEB8, Auto_001ADEB8, DECOMP_CALLS)
DECOMP_EXPORT(001ADF48, Auto_001ADF48, DECOMP_CALLS)
DECOMP_EXPORT(001AE49C, Auto_001AE49C, DECOMP_CALLS)
DECOMP_EXPORT(001AE86C, Auto_001AE86C, DECOMP_CALLS)
DECOMP_EXPORT(001AE970, Auto_001AE970, DECOMP_CALLS)
DECOMP_EXPORT(001AE9E8, Auto_001AE9E8, DECOMP_CALLS)
DECOMP_EXPORT(001AEA14, Auto_001AEA14, DECOMP_CALLS)
DECOMP_EXPORT(001AEC90, Auto_001AEC90, DECOMP_CALLS)
DECOMP_EXPORT(001AED34, Auto_001AED34, DECOMP_CALLS)
DECOMP_EXPORT(001AEF10, Auto_001AEF10, DECOMP_CALLS)
DECOMP_EXPORT(001AF40C, Auto_001AF40C, DECOMP_CALLS)
DECOMP_EXPORT(001AF57C, Auto_001AF57C, DECOMP_CALLS)
DECOMP_EXPORT(001AF5B0, Auto_001AF5B0, DECOMP_CALLS)
DECOMP_EXPORT(001AF5E4, Auto_001AF5E4, DECOMP_CALLS)
DECOMP_EXPORT(001AF644, Auto_001AF644, DECOMP_CALLS)
DECOMP_EXPORT(001AF678, Auto_001AF678, DECOMP_CALLS)
DECOMP_EXPORT(001AF6C8, Auto_001AF6C8, DECOMP_CALLS)
DECOMP_EXPORT(001AFE08, Auto_001AFE08, DECOMP_CALLS)
DECOMP_EXPORT(001AFE5C, Auto_001AFE5C, DECOMP_CALLS)
DECOMP_EXPORT(001AFEA0, Auto_001AFEA0, DECOMP_CALLS)
DECOMP_EXPORT(001B0394, Auto_001B0394, DECOMP_CALLS)
DECOMP_EXPORT(001B0608, Auto_001B0608, DECOMP_CALLS)
DECOMP_EXPORT(001B09B8, Auto_001B09B8, DECOMP_CALLS)
DECOMP_EXPORT(001B0E84, Auto_001B0E84, DECOMP_CALLS)
DECOMP_EXPORT(001B0ED8, Auto_001B0ED8, DECOMP_CALLS)
DECOMP_EXPORT(001B146C, Auto_001B146C, DECOMP_CALLS)
DECOMP_EXPORT(001B15A0, Auto_001B15A0, DECOMP_CALLS)
DECOMP_EXPORT(001B1708, Auto_001B1708, DECOMP_CALLS)

// calls_001B18AC.cpp -- functions 0x001B18AC-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint8_t Auto_001B1928(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7A664u))))) + 0x28))))))) < 0x16) && (((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7A664u))))) + 0x28))))))) & 0x7f)) & 0x230008) != 0)))
    {
        return ((uint8_t)(2));
    }
    iVar1 = acall<int32_t>(c_, 0x1B1984u, &func_001ACFBC, (uint64_t)(uint32_t)(param_1));
    return ((uint8_t)((1 < iVar1)));
}
}

double Auto_001B19BC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if (((((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7A664u))))) + 0x28))))))) < 0x16) && (((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7A664u))))) + 0x28))))))) & 0x7f)) & 0x230008) != 0)))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1B1A1Cu, &func_001AF40C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1))));
        if ((iVar3 == 2))
        {
            puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x5ed))) * 4u)));
            goto LAB_001b1a74;
        }
        if ((iVar3 == 3))
        {
            goto LAB_001b1aa8;
        }
        if ((iVar3 != 0))
        {
            goto LAB_001b1a88;
        }
    }
    else
    {
        ppuVar2 = 0x00D7BE28u;
        iVar3 = acall<int32_t>(c_, 0x1B1A08u, &func_001ACFBC, (uint64_t)(uint32_t)(param_1));
        if ((iVar3 < 1))
        {
            acall<uint32_t>(c_, 0x1B1A58u, &func_001AF40C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(4));
            return ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x60a))) * 4u))))));
        }
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1B1ACCu, &func_001AF40C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0))));
        if ((iVar3 != 1))
        {
            if ((iVar3 != 3))
            {
                if ((iVar3 == 0))
                {
                    return ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x5df))) * 4u))))));
                }
LAB_001b1a88:;
                return ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x60a))) * 4u))))));
            }
LAB_001b1aa8:;
            return ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x5e9))) * 4u))))));
        }
    }
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x5e0))) * 4u)));
LAB_001b1a74:;
    return ((double)(bits_f(puVar1)));
}
}

double Auto_001B1AE4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7A664u))))) + 0x28))))))) < 0x16) && (((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7A664u))))) + 0x28))))))) & 0x7f)) & 0x230008) != 0)))
    {
        acall<uint32_t>(c_, 0x1B1B4Cu, &func_001AF40C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
    }
    else
    {
        ppuVar1 = 0x00D7BE28u;
        iVar2 = acall<int32_t>(c_, 0x1B1B38u, &func_001ACFBC, (uint64_t)(uint32_t)(param_1));
        if ((iVar2 < 1))
        {
            acall<uint32_t>(c_, 0x1B1B8Cu, &func_001AF40C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(4));
            return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x60a))) * 4u))))));
        }
        uVar3 = acall<uint32_t>(c_, 0x1B1B9Cu, &func_001AF40C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
        if ((uVar3 < 3))
        {
            return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x5eb))) * 4u))))));
        }
    }
    return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x60a))) * 4u))))));
}
}

uint32_t Auto_001B1BB4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((param_1 + 0x1690)));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x104))))) == '\0'))
    {
        puVar1 = ((uint32_t)((0x00001640u) + (uint32_t)(param_1)));
    }
    if ((param_2 == 0))
    {
        return ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x3c)))));
    }
    return ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x40)))));
}
}

uint32_t Auto_001B1BE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x114))))) != 0))
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x1B1C2Cu, &func_00161B14, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x114)))))))));
        if (((((int32_t)(uVar2)) != 0) && ((((uint32_t)((uVar2 >> 0x18))) & 0xff) == 1)))
        {
            if ((((int8_t)rd8(((uint32_t)((param_1 + 0x104))))) == '\0'))
            {
                uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x1B1C78u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x5f4))) * 4u)))))), (uint64_t)(uint64_t)((uVar2 & 0xffffffffu)))));
                return uVar3;
            }
            uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x1B1C60u, &func_0019D2AC, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x5f4))) * 4u)))))), (uint64_t)(uint64_t)((uVar2 & 0xffffffffu)))));
            return uVar3;
        }
    }
    return ((uint32_t)(0));
}
}

double Auto_001B1EC8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1B1EECu, &func_001AFE5C)));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1B1EFCu, &func_001AFE08, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    if ((((iVar3 != 0) && ((((uint32_t)rd32(((uint32_t)((iVar3 + 0x54))))) & 1) != 0)) && (((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x615))) * 4u)))))) < ((double)(rdf(((uint32_t)((iVar2 + 0x30)))))))))
    {
        return ((double)(rdf(((uint32_t)((iVar2 + 0x30))))));
    }
    return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x615))) * 4u))))));
}
}

uint8_t Auto_001B2184(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    acall<uint64_t>(c_, 0x1B21ACu, &func_00103B30, (uint64_t)(uint64_t)(param_2));
    bVar1 = ((uint8_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0x3b8))))) & 0x400) != 0)));
    if (bVar1)
    {
        acall<uint64_t>(c_, 0x1B21D4u, &func_001AE52C, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2));
    }
    return bVar1;
}
}

uint8_t Auto_001B2230(int32_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14cc))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1B225Cu, &func_00163C54, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14cc)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_3))));
    }
    return uVar1;
}
}

uint32_t Auto_001B2278(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x1B22A0u, &func_001C88A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7A654u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    if (((iVar1 == 0) || (((int32_t)rd32(((uint32_t)((iVar1 + 8))))) < 2)))
    {
        return ((uint32_t)(0));
    }
    acall<uint64_t>(c_, 0x1B22E4u, &func_001CE278, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2));
    return ((uint32_t)(1));
}
}

void Auto_001B2408()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001B2330, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001B26E4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_3, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x15e4))))) < 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_001B2510, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x15e4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_001B5924(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E0u)));
    acall<uint64_t>(c_, 0x1B5988u, &func_001B6678, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    acall<uint64_t>(c_, 0x1B599Cu, &func_001AB19C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a0) * 4u)))));
    acall<uint64_t>(c_, 0x1B59B0u, &func_00194784, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53c) * 4u)))));
    acall<uint64_t>(c_, 0x1B59C0u, &func_001AB0FC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x590) * 4u)))));
    acall<uint64_t>(c_, 0x1B59D0u, &func_001AB0FC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5a4) * 4u)))));
    acall<uint64_t>(c_, 0x1B59ECu, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5ca) * 4u)))));
    acall<uint64_t>(c_, 0x1B5A04u, &func_00198F78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5f8) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1B5A38u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    acall<uint64_t>(c_, 0x1B5A48u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x18) * 4u)))));
    acall<uint64_t>(c_, 0x1B5A58u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x28) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x60a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4b) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    lVar5 = ((int64_t)(5));
    iVar4 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x577) * 4u)), (uint32_t)(((uint32_t)(8))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x579) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x105))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x106))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x107))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x42) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x10a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x10b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x109))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x530) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x531) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x532) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x45) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x533) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x536) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x534) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x535) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x537) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x539) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x538) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x575) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x578) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x576) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x49) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x50) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x141))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58f) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar3 = (iVar4 + ((int32_t)(param_1)));
        iVar4 = (iVar4 + 4);
        wr32(((uint32_t)((0x00001628u) + (uint32_t)(iVar3))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((iVar3 + 0x15ec))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((0x00001600u) + (uint32_t)(iVar3))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((0x00001614u) + (uint32_t)(iVar3))), (uint32_t)(0xffffffffu));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5be) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5bd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57a) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x39) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe5))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe6))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe7))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xea))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xeb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3b) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xed))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xee))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xef))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf2))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf3))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf5))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf6))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf7))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfa))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfe))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x103))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xff))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x101))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x102))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5bf) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5ed) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5bb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5ba) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5bc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x17d1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5f4) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_001B5CF8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E0u)));
    acall<uint64_t>(c_, 0x1B5D2Cu, &func_0019922C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5f8) * 4u)))));
    acall<uint64_t>(c_, 0x1B5D3Cu, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5ca) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x605))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x590) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x1B5D58u, &func_00194714, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53c) * 4u)))));
    acall<uint64_t>(c_, 0x1B5D68u, &func_001AAB64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a0) * 4u)))));
    acall<uint64_t>(c_, 0x1B5D78u, &func_001B64E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    acall<uint64_t>(c_, 0x1B5D84u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001B5E18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E0u)));
    acall<uint64_t>(c_, 0x1B5E4Cu, &func_0019922C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5f8) * 4u)))));
    acall<uint64_t>(c_, 0x1B5E5Cu, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5ca) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x605))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x590) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x1B5E78u, &func_00194714, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53c) * 4u)))));
    acall<uint64_t>(c_, 0x1B5E88u, &func_001AAB64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a0) * 4u)))));
    acall<uint64_t>(c_, 0x1B5E98u, &func_001B64E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    return;
}
}

void Auto_001B5F2C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E0u)));
    acall<uint64_t>(c_, 0x1B5F60u, &func_0019922C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5f8) * 4u)))));
    acall<uint64_t>(c_, 0x1B5F70u, &func_00109A3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5ca) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x605))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x590) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x1B5F8Cu, &func_00194714, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53c) * 4u)))));
    acall<uint64_t>(c_, 0x1B5F9Cu, &func_001AAB64, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a0) * 4u)))));
    acall<uint64_t>(c_, 0x1B5FACu, &func_001B64E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    return;
}
}

void Auto_001B6040(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E0u)));
    acall<uint64_t>(c_, 0x1B60A4u, &func_001B6678, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    acall<uint64_t>(c_, 0x1B60B8u, &func_001AB19C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a0) * 4u)))));
    acall<uint64_t>(c_, 0x1B60CCu, &func_00194784, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53c) * 4u)))));
    acall<uint64_t>(c_, 0x1B60DCu, &func_001AB0FC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x590) * 4u)))));
    acall<uint64_t>(c_, 0x1B60ECu, &func_001AB0FC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5a4) * 4u)))));
    acall<uint64_t>(c_, 0x1B6108u, &func_00109B74, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5ca) * 4u)))));
    acall<uint64_t>(c_, 0x1B6120u, &func_00198F78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5f8) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x1B6154u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    acall<uint64_t>(c_, 0x1B6164u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x18) * 4u)))));
    acall<uint64_t>(c_, 0x1B6174u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x28) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x60a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4b) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    lVar5 = ((int64_t)(5));
    iVar4 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x577) * 4u)), (uint32_t)(((uint32_t)(8))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x579) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x41) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x105))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x106))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x107))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x42) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x10a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x10b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x109))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x530) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x531) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x532) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x45) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x533) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x536) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x534) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x535) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x537) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x539) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x538) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x575) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x578) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x576) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x49) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x50) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x141))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58f) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar3 = (((int32_t)(param_1)) + iVar4);
        iVar4 = (iVar4 + 4);
        wr32(((uint32_t)((0x00001628u) + (uint32_t)(iVar3))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((iVar3 + 0x15ec))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((0x00001600u) + (uint32_t)(iVar3))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((0x00001614u) + (uint32_t)(iVar3))), (uint32_t)(0xffffffffu));
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5be) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5bd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57a) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x39) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe5))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe6))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe7))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xea))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xeb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3b) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xed))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xee))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xef))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf2))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf3))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf5))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf6))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf7))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xf9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfa))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xfe))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x103))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xff))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x101))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x102))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5bf) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5ed) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5bb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5ba) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5bc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f0) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x17d1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5f4) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_001B6414(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E4u)));
    acall<uint64_t>(c_, 0x1B6440u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9a) * 4u)))));
    acall<uint64_t>(c_, 0x1B6450u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x67) * 4u)))));
    acall<uint64_t>(c_, 0x1B6460u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x1B6470u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x1B647Cu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001B64E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E4u)));
    acall<uint64_t>(c_, 0x1B6514u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9a) * 4u)))));
    acall<uint64_t>(c_, 0x1B6524u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x67) * 4u)))));
    acall<uint64_t>(c_, 0x1B6534u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x1B6544u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_001B65B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E4u)));
    acall<uint64_t>(c_, 0x1B65DCu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9a) * 4u)))));
    acall<uint64_t>(c_, 0x1B65ECu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x67) * 4u)))));
    acall<uint64_t>(c_, 0x1B65FCu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x1B660Cu, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_001B6678(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E4u)));
    acall<uint64_t>(c_, 0x1B66B4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1B66CCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1B66E4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x67) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1B66F8u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9a) * 4u)))), (int64_t)(int32_t)(0));
    lVar2 = ((int64_t)(0x20));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x4b4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x334))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x3b4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x434))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}
}

void Auto_001B6790(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D7A6E4u)));
    acall<uint64_t>(c_, 0x1B67CCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1B67E4u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1B67FCu, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x67) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x1B6810u, &func_0012B284, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9a) * 4u)))), (int64_t)(int32_t)(0));
    lVar2 = ((int64_t)(0x20));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x4b4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x334))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x3b4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x434))), (uint32_t)(((uint32_t)(0))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    return;
}
}

void Auto_001B68A8(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    uint32_t piVar6 = 0;
    uint32_t piVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    uint64_t uVar10 = 0;
    uint32_t uVar11 = 0;
    uint32_t piVar12 = 0;
    int64_t lVar13 = 0;
    acall<uint64_t>(c_, 0x1B68F4u, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 4)));
    acall<uint64_t>(c_, 0x1B690Cu, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 0xd0)), (uint64_t)(uint32_t)(param_3));
    uVar11 = ((uint32_t)(0));
    acall<uint64_t>(c_, 0x1B6920u, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 0x19c)), (uint64_t)(uint32_t)(param_4));
    acall<uint64_t>(c_, 0x1B6934u, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 0x268)), (uint64_t)(uint32_t)(param_5));
    piVar5 = ((uint32_t)((param_1 + 0x334)));
    lVar13 = ((int64_t)(0x20));
    piVar6 = ((uint32_t)((param_1 + 0x4b4)));
    piVar7 = ((uint32_t)((param_1 + 0x434)));
    piVar12 = ((uint32_t)((param_1 + 0x3b4)));
    do
    {
        uVar1 = ((uint32_t)((1 << (uVar11 & 0x3f))));
        uVar11 = (uVar11 + 1);
        iVar9 = 0;
        iVar8 = 0;
        iVar4 = 0;
        if (((uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 8)))))) != 0))
        {
            iVar9 = ((int32_t)rd32(piVar5));
        }
        wr32(piVar5, (uint32_t)(iVar9));
        iVar3 = 0;
        uVar2 = (uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 8))))));
        uVar10 = ((uint64_t)((((int32_t)(uVar2)) >> 0x1f)));
        wr32(piVar5, (uint32_t)(((int32_t)((iVar9 + (((uint32_t)(((uVar10 - (uVar10 ^ uVar2)) >> 0x1f))) & 1))))));
        piVar5 = ((uint32_t)((piVar5) + (uint32_t)((1) * 4u)));
        if (((uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 0xd4)))))) != 0))
        {
            iVar8 = ((int32_t)rd32(piVar12));
        }
        wr32(piVar12, (uint32_t)(iVar8));
        uVar2 = (uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))));
        uVar10 = ((uint64_t)((((int32_t)(uVar2)) >> 0x1f)));
        wr32(piVar12, (uint32_t)(((int32_t)((iVar8 + (((uint32_t)(((uVar10 - (uVar10 ^ uVar2)) >> 0x1f))) & 1))))));
        piVar12 = ((uint32_t)((piVar12) + (uint32_t)((1) * 4u)));
        if (((uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x1a0)))))) != 0))
        {
            iVar4 = ((int32_t)rd32(piVar7));
        }
        wr32(piVar7, (uint32_t)(iVar4));
        uVar2 = (uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x1a0))))));
        uVar10 = ((uint64_t)((((int32_t)(uVar2)) >> 0x1f)));
        wr32(piVar7, (uint32_t)(((int32_t)((iVar4 + (((uint32_t)(((uVar10 - (uVar10 ^ uVar2)) >> 0x1f))) & 1))))));
        piVar7 = ((uint32_t)((piVar7) + (uint32_t)((1) * 4u)));
        if (((uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x26c)))))) != 0))
        {
            iVar3 = ((int32_t)rd32(piVar6));
        }
        wr32(piVar6, (uint32_t)(iVar3));
        uVar1 = (uVar1 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x26c))))));
        uVar10 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        wr32(piVar6, (uint32_t)(((int32_t)((iVar3 + (((uint32_t)(((uVar10 - (uVar10 ^ uVar1)) >> 0x1f))) & 1))))));
        piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
        lVar13 = (lVar13 + (-(1)));
    }
    while ((lVar13 != 0));
    return;
}
}

void Auto_001B6B64()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001B6A8C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001B6BA4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7A70Cu)));
    puVar1 = ((uint32_t)(rd32(0x00D7A708u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7A704u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_001B6B78, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_001B6C54(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(2));
    while (1)
    {
        uVar2 = acall<uint32_t>(c_, 0x1B6C98u, &func_00053E3C, (uint64_t)(uint64_t)(param_1));
        if ((uVar2 <= uVar3))
        {
            return ((uint32_t)(0));
        }
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1B6C80u, &func_00053C8C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((uVar3 + 1)))));
        if ((iVar1 == param_2))
        {
            break;
        }
        uVar3 = (uVar3 + 8);
    }
    return uVar3;
}
}

void Auto_001B6CD4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    do
    {
        iVar2 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x18)))));
        if ((iVar2 != 0))
        {
            acall<uint64_t>(c_, 0x1B6D0Cu, &func_0039037C, (int64_t)(int32_t)(iVar2));
        }
        bVar1 = ((uint8_t)((iVar3 != 0xb34)));
        iVar3 = (iVar3 + 0xc);
    }
    while (bVar1);
    return;
}
}

void Auto_001B887C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001B6D34, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001B888C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7A70Cu)));
    puVar1 = ((uint32_t)(rd32(0x00D7A708u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7A704u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_001B6B78, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001B93E4(double param_1, double param_2, int32_t param_3, int32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_3 + (param_4 * 4)) + 0x390);
    wrf(((uint32_t)((iVar1 + 0xc))), (float)(((float)(param_2))));
    wr32(((uint32_t)(((param_3 + (param_4 * 4)) + 0x38c))), (uint32_t)(param_5));
    wrf(((uint32_t)((iVar1 + 4))), (float)(((float)(param_1))));
    return;
}
}

void Auto_001B9410(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x3a4))), (uint32_t)(param_3));
    return;
}
}

uint32_t Auto_001B9490(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar2 = 0;
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1B94B8u, &func_001B9428, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint64_t)(acall<uint8_t>(c_, 0x1B94D8u, &func_001B9428, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_2))));
        uVar1 = ((uint32_t)(((-((uVar2 & 0xff))) >> 0x3f)));
    }
    return uVar1;
}
}

void Auto_001BA360(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t ppuVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    int32_t iVar10 = 0;
    int32_t iVar11 = 0;
    ppuVar7 = 0x00D7BE28u;
    iVar8 = acall<int32_t>(c_, 0x1BA39Cu, &func_008F7978, (int64_t)(int32_t)((param_1 + 0x544)), (int64_t)(int32_t)(0));
    iVar9 = acall<int32_t>(c_, 0x1BA3B4u, &func_008F7978, (int64_t)(int32_t)((param_1 + 0x544)), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_2 + 0x68))), (uint32_t)(CONCAT22(((uint16_t)rd16(((uint32_t)((iVar8 + 2))))), ((uint16_t)rd16(((uint32_t)((iVar9 + 2))))))));
    iVar10 = acall<int32_t>(c_, 0x1BA3E0u, &func_008F7978, (int64_t)(int32_t)((param_1 + 0x5a8)), (int64_t)(int32_t)(0));
    iVar11 = acall<int32_t>(c_, 0x1BA3F4u, &func_008F7978, (int64_t)(int32_t)((param_1 + 0x5a8)), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0x4ba))) * 4u)));
    fVar2 = rdf(((uint32_t)((iVar9 + 4))));
    fVar3 = rdf(((uint32_t)((iVar11 + 4))));
    fVar4 = rdf(((uint32_t)((iVar8 + 4))));
    fVar5 = rdf(((uint32_t)((iVar10 + 4))));
    puVar6 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(0x4b9))) * 4u)));
    wr32(((uint32_t)((param_2 + 0x6c))), (uint32_t)(CONCAT22(((uint16_t)rd16(((uint32_t)((iVar10 + 2))))), ((uint16_t)rd16(((uint32_t)((iVar11 + 2))))))));
    wr32(((uint32_t)((param_2 + 0x70))), (uint32_t)(((uint32_t)(((f2i(((fVar4 / bits_f(puVar1)) * bits_f(puVar6))) << 0x10) | (f2i(((fVar2 / bits_f(puVar1)) * bits_f(puVar6))) & 0xffff))))));
    wr32(((uint32_t)((param_2 + 0x74))), (uint32_t)(((uint32_t)(((f2i(((fVar5 / bits_f(puVar1)) * bits_f(puVar6))) << 0x10) | (f2i(((fVar3 / bits_f(puVar1)) * bits_f(puVar6))) & 0xffff))))));
    return;
}
}

uint32_t Auto_001BA4BC(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    if (((-(1)) < param_2))
    {
        iVar1 = acall<int32_t>(c_, 0x1BA4FCu, &func_001C88A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7AB48u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
        if ((1 < ((int32_t)rd32(((uint32_t)((iVar1 + 8)))))))
        {
            if ((param_3 == 0))
            {
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x350)))));
            }
            else
            {
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x354)))));
            }
            if (((-(1)) < iVar3))
            {
                piVar2 = ((uint32_t)(acall<int32_t>(c_, 0x1BA52Cu, &func_001CD6A4, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar3))));
                if (((((int32_t)rd32(piVar2)) != 0) && (iVar1 = acall<int32_t>(c_, 0x1BA578u, &func_001B6BE0, (int64_t)(int32_t)(((int32_t)rd32(piVar2))), (int64_t)(int32_t)(param_2)), (iVar1 != 0))))
                {
                    return ((uint32_t)rd32(((uint32_t)((iVar1 + 8)))));
                }
            }
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_001BA5A8(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    if (((-(1)) < param_2))
    {
        iVar2 = acall<int32_t>(c_, 0x1BA5F0u, &func_001C88A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7AB48u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
        if ((1 < ((int32_t)rd32(((uint32_t)((iVar2 + 8)))))))
        {
            if ((param_3 == 0))
            {
                iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x350)))));
            }
            else
            {
                iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x354)))));
            }
            if ((((-(1)) < param_4) || (param_4 = iVar1, ((-(1)) < iVar1))))
            {
                piVar3 = ((uint32_t)(acall<int32_t>(c_, 0x1BA624u, &func_001CD6A4, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(param_4))));
                if (((((int32_t)rd32(piVar3)) != 0) && (iVar2 = acall<int32_t>(c_, 0x1BA644u, &func_001B6BE0, (int64_t)(int32_t)(((int32_t)rd32(piVar3))), (int64_t)(int32_t)(param_2)), (iVar2 != 0))))
                {
                    return ((uint32_t)(((int32_t)((((~(((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 8))))))))) & 0xffffffffu) >> 0x1f)))));
                }
            }
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_001BAA04(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    int8_t cVar6 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar7 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D7AB58u)));
    iVar7 = (param_1 + 0x20);
    uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D7AB58u) + 0x3c4)))));
    wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)(((((((uint32_t)rd32(((uint32_t)((param_1 + 0xb78))))) >> 8) & 1) << 8) | ((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))))));
    cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1BAA5Cu, &func_001C0C58, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0))));
    if ((cVar6 != '\0'))
    {
        wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))) | 0x100)));
    }
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0xb78))))) & 0x100) != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x368))))) != ((int32_t)rd32(((uint32_t)((param_1 + 0x378))))))))
    {
        wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))) & 0xfffffeffu)));
    }
    cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1BAAB8u, &func_001C0C58, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x3c8)))))), (int64_t)(int32_t)(0))));
    if ((cVar6 == '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x3cc)))));
        wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)(((((((uint32_t)rd32(((uint32_t)((param_1 + 0xb78))))) >> 9) & 1) << 9) | ((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))))));
        cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1BAAFCu, &func_001C0C58, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0))));
    }
    else
    {
        uVar3 = (((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))) >> 9);
        uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))) & 0xff);
        wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)(((uVar3 << 9) | uVar2)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x3cc)))));
        wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)((((((((uint32_t)rd32(((uint32_t)((param_1 + 0xb78))))) >> 9) & 1) << 9) | (uVar3 << 9)) | uVar2)));
        cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1BAB58u, &func_001C0C58, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0))));
    }
    if ((cVar6 == '\0'))
    {
        cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1BAB78u, &func_001C0C58, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x3d0)))))), (int64_t)(int32_t)(0))));
        if ((cVar6 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))) & 0xfffffdffu)));
        }
    }
    else
    {
        wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))) | 0x200)));
    }
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0xb78))))) & 0x200) != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x368))))) != ((int32_t)rd32(((uint32_t)((param_1 + 0x378))))))))
    {
        wr32(((uint32_t)((param_1 + 0xb88))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb88))))) & 0xfffffdffu)));
    }
    uVar5 = ((uint64_t)(acall<uint8_t>(c_, 0x1BABE8u, &func_001C0C58, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x3d4)))))), (int64_t)(int32_t)(0))));
    uVar5 = ((((-((uVar5 & 0xff))) & 0xffffffffu) >> 0x19) & 0x40);
    cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1BAC08u, &func_001C0C58, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x3d8)))))), (int64_t)(int32_t)(0))));
    if ((cVar6 != '\0'))
    {
        uVar5 = (uVar5 | 0x80);
    }
    acall<uint64_t>(c_, 0x1BAB9Cu, &func_0012B2C8, (uint64_t)(uint32_t)((param_1 + 0xb74)), (uint64_t)(uint64_t)(uVar5));
    return;
}
}

uint8_t Auto_001BAC2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x1BAC44u, &func_001C0C84, (int64_t)(int32_t)((param_1 + 0x20)));
    return uVar1;
}
}

void Auto_001BB120(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x1BB14Cu, &func_001C04FC, (int64_t)(int32_t)((param_1 + 0x20)), (uint64_t)(uint32_t)((((((int32_t)(param_2)) >> 0x1f) - ((((int32_t)(param_2)) >> 0x1f) ^ param_2)) >> 0x1f)));
    return;
}
}

void Auto_001BB160(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    int32_t iVar10 = 0;
    uint32_t uVar11 = 0;
    int8_t cVar12 = 0;
    int8_t cVar13 = 0;
    float fVar14 = 0;
    double dVar15 = 0;
    ppuVar6 = 0x00D7BE28u;
    uVar11 = ((uint32_t)(0));
    cVar12 = '\0';
    if ((((int8_t)rd8(((uint32_t)((param_1 + 4))))) != '\0'))
    {
        ppuVar6 = 0x00D7BE28u;
        uVar11 = acall<uint32_t>(c_, 0x1BB418u, &func_001C04AC, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(0));
        cVar12 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wr32(((uint32_t)((param_2 + 0x44))), (uint32_t)(uVar11));
    fVar14 = ((float)(0.0));
    cVar13 = '\0';
    if ((cVar12 != '\0'))
    {
        dVar15 = acall<double>(c_, 0x1BB3F4u, &func_001C04FC, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(0));
        fVar14 = ((float)(dVar15));
        cVar13 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wrf(((uint32_t)((param_2 + 0x54))), (float)(fVar14));
    uVar11 = ((uint32_t)(0));
    cVar12 = '\0';
    if ((cVar13 != '\0'))
    {
        uVar11 = acall<uint32_t>(c_, 0x1BB3D8u, &func_001C0524, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(0));
        cVar12 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wr32(((uint32_t)((param_2 + 0x4c))), (uint32_t)(uVar11));
    fVar14 = ((float)(0.0));
    cVar13 = '\0';
    if ((cVar12 != '\0'))
    {
        dVar15 = acall<double>(c_, 0x1BB3B4u, &func_001C0578, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(0));
        fVar14 = ((float)(dVar15));
        cVar13 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wrf(((uint32_t)((param_2 + 0x5c))), (float)(fVar14));
    fVar14 = ((float)(0.0));
    cVar12 = '\0';
    if ((cVar13 != '\0'))
    {
        dVar15 = acall<double>(c_, 0x1BB260u, &func_001C05FC, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(0));
        fVar14 = ((float)(dVar15));
        cVar12 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wrf(((uint32_t)((param_2 + 100))), (float)(fVar14));
    uVar11 = ((uint32_t)(0));
    cVar13 = '\0';
    if ((cVar12 != '\0'))
    {
        uVar11 = acall<uint32_t>(c_, 0x1BB4BCu, &func_001C04AC, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(1));
        cVar13 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wr32(((uint32_t)((param_2 + 0x48))), (uint32_t)(uVar11));
    fVar14 = ((float)(0.0));
    cVar12 = '\0';
    if ((cVar13 != '\0'))
    {
        dVar15 = acall<double>(c_, 0x1BB498u, &func_001C04FC, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(1));
        fVar14 = ((float)(dVar15));
        cVar12 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wrf(((uint32_t)((param_2 + 0x58))), (float)(fVar14));
    uVar11 = ((uint32_t)(0));
    cVar13 = '\0';
    if ((cVar12 != '\0'))
    {
        uVar11 = acall<uint32_t>(c_, 0x1BB47Cu, &func_001C0524, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(1));
        cVar13 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wr32(((uint32_t)((param_2 + 0x50))), (uint32_t)(uVar11));
    fVar14 = ((float)(0.0));
    cVar12 = '\0';
    if ((cVar13 != '\0'))
    {
        dVar15 = acall<double>(c_, 0x1BB458u, &func_001C0578, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(1));
        fVar14 = ((float)(dVar15));
        cVar12 = ((int8_t)rd8(((uint32_t)((param_1 + 4)))));
    }
    wrf(((uint32_t)((param_2 + 0x60))), (float)(fVar14));
    fVar14 = ((float)(0.0));
    if ((cVar12 != '\0'))
    {
        dVar15 = acall<double>(c_, 0x1BB434u, &func_001C05FC, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(1));
        fVar14 = ((float)(dVar15));
    }
    wrf(((uint32_t)((param_2 + 0x68))), (float)(fVar14));
    iVar7 = acall<int32_t>(c_, 0x1BB284u, &func_008F7978, (int64_t)(int32_t)((param_1 + 0x544)), (int64_t)(int32_t)(0));
    iVar8 = acall<int32_t>(c_, 0x1BB29Cu, &func_008F7978, (int64_t)(int32_t)((param_1 + 0x544)), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_2 + 0x94))), (uint32_t)(CONCAT22(((uint16_t)rd16(((uint32_t)((iVar7 + 2))))), ((uint16_t)rd16(((uint32_t)((iVar8 + 2))))))));
    iVar9 = acall<int32_t>(c_, 0x1BB2C8u, &func_008F7978, (int64_t)(int32_t)((param_1 + 0x5a8)), (int64_t)(int32_t)(0));
    iVar10 = acall<int32_t>(c_, 0x1BB2DCu, &func_008F7978, (int64_t)(int32_t)((param_1 + 0x5a8)), (int64_t)(int32_t)(1));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x4ba))) * 4u)));
    fVar14 = rdf(((uint32_t)((iVar8 + 4))));
    fVar2 = rdf(((uint32_t)((iVar10 + 4))));
    fVar3 = rdf(((uint32_t)((iVar7 + 4))));
    fVar4 = rdf(((uint32_t)((iVar9 + 4))));
    puVar5 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x4b9))) * 4u)));
    wr32(((uint32_t)((param_2 + 0x98))), (uint32_t)(CONCAT22(((uint16_t)rd16(((uint32_t)((iVar9 + 2))))), ((uint16_t)rd16(((uint32_t)((iVar10 + 2))))))));
    wr32(((uint32_t)((param_2 + 0x9c))), (uint32_t)(((uint32_t)(((f2i(((fVar3 / bits_f(puVar1)) * bits_f(puVar5))) << 0x10) | (f2i(((fVar14 / bits_f(puVar1)) * bits_f(puVar5))) & 0xffff))))));
    wr32(((uint32_t)((param_2 + 0xa0))), (uint32_t)(((uint32_t)(((f2i(((fVar4 / bits_f(puVar1)) * bits_f(puVar5))) << 0x10) | (f2i(((fVar2 / bits_f(puVar1)) * bits_f(puVar5))) & 0xffff))))));
    return;
}
}

uint8_t Auto_001BB4C8(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x364))))) == param_3))
    {
        uVar1 = acall<uint8_t>(c_, 0x1BB518u, &func_001C0CE0, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(param_2));
        return uVar1;
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_001BB534(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x1BB550u, &func_001C0B00, (int64_t)(int32_t)((param_1 + 0x20)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return uVar1;
}
}

uint32_t Auto_001BB568(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((param_2 == 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x358))))) == 0))
        {
            return 0xffffffffu;
        }
    }
    else
    {
        if (((param_2 == 1) && (((int32_t)rd32(((uint32_t)((param_1 + 0x35c))))) == 0)))
        {
            return 0xffffffffu;
        }
    }
    uVar1 = acall<uint32_t>(c_, 0x1BB59Cu, &func_001C0A9C, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return uVar1;
}
}

void Auto_001BB5DC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001BB568, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x364)))))));
    return;
}
}


uint8_t Auto_001BD4A8(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t uVar8 = 0;
    int8_t cVar9 = 0;
    uint8_t uVar10 = 0;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1BD4F4u, &func_001B9564, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x1BD508u, &func_001BB568, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3))));
    uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0x1BD518u, &func_001BB5DC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    iVar7 = ((param_1 + (param_2 * 4)) + 0x380);
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x3a4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xcc)) + 0x3b0)))));
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((iVar7 + 0xc)))))))
    {
        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x1BD588u, &func_001BB568, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3))));
        iVar7 = ((int32_t)(acall<uint32_t>(c_, 0x1BD5A0u, &func_001BB568, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar7 + 0xc)))))))));
        if ((iVar6 < iVar7))
        {
            return ((uint8_t)(0));
        }
    }
    if ((iVar3 != param_3))
    {
        uVar8 = acall<uint32_t>(c_, 0x1BD5C0u, &func_001B9564, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
        cVar9 = ((int8_t)(acall<uint32_t>(c_, 0x1BD5D0u, &func_001B9500, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(uVar8))));
        if ((((cVar9 != '\0') && (iVar4 < ((int32_t)(((uVar5 & (((int32_t)(((uVar1 & 8) - 1))) >> 0x1f)) & (((int32_t)(((uVar2 & 8) - 1))) >> 0x1f)))))) && (cVar9 = ((int8_t)(acall<uint8_t>(c_, 0x1BD630u, &func_001BB534, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3)))), (cVar9 == '\0'))))
        {
            uVar10 = acall<uint8_t>(c_, 0x1BD64Cu, &func_001B9428, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(1));
            return uVar10;
        }
    }
    return ((uint8_t)(1));
}
}

void Auto_001C031C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001BE744, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

double Auto_001C0578(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 2))
    {
        return ((double)(rdf(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0x50))))));
    }
    return ((double)(rdf(0x00D7AF70u)));
}
}

double Auto_001C05FC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 2))
    {
        return ((double)(rdf(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0x1c))))));
    }
    return ((double)(rdf(0x00D7AF70u)));
}
}

void Auto_001C06A0(int32_t param_1, uint64_t param_2, uint8_t param_3, uint8_t param_4, uint8_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x223))), (uint8_t)(param_3));
    wr8(((uint32_t)((param_1 + 0x220))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x224))), (uint8_t)(param_4));
    wr8(((uint32_t)((param_1 + 0x225))), (uint8_t)(param_5));
    acall<uint64_t>(c_, 0x0u, &func_001C067C);
    return;
}
}

void Auto_001C06C8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    wr8(((uint32_t)((param_1 + 0x242))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x250))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x254))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 600))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}
}

void Auto_001C06EC(int32_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x243))), (uint8_t)(param_3));
    wr8(((uint32_t)((param_1 + 0x240))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x0u, &func_001C06C8);
    return;
}
}

void Auto_001C070C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    wr8(((uint32_t)((param_1 + 0x262))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x270))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x274))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x278))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}
}

void Auto_001C0730(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x260))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x0u, &func_001C070C);
    return;
}
}

void Auto_001C074C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    wr8(((uint32_t)((param_1 + 0x282))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x290))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x294))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x298))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}
}

void Auto_001C0770(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x280))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x0u, &func_001C074C);
    return;
}
}

void Auto_001C0780(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint8_t>(c_, 0x1C07B0u, &func_001C75C4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1dc)))))), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x1e8)))))));
    return;
}
}

void Auto_001C0A14(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(((param_1 + param_2) + 0x1e0)));
    if ((param_2 < 2))
    {
        wr8(((uint32_t)((iVar1 + 3))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x1e8))), (uint32_t)(param_3));
        wr8(((uint32_t)((iVar1 + 1))), (uint8_t)(((uint8_t)(0))));
        acall<uint64_t>(c_, 0x1C0A88u, &func_00030F90, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0xec)) + 4)), (uint64_t)(uint32_t)(param_3));
        return;
    }
    return;
}
}

uint32_t Auto_001C0A9C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((param_2 < 2))
    {
        uVar1 = acall<uint32_t>(c_, 0x1C0AE8u, &func_000311AC, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0xec)) + 4)), (uint64_t)(uint32_t)(param_3));
        return uVar1;
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_001C0B00(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((param_2 < 2))
    {
        uVar1 = acall<uint32_t>(c_, 0x1C0B54u, &func_001C0A9C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
        return ((uint8_t)((((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0xec)) + 0x3c))))) <= uVar1)));
    }
    return 0;
}
}

void Auto_001C0B98(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 < 2))
    {
        acall<uint64_t>(c_, 0x1C0BDCu, &func_00030C8C, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0xec)) + 4)), (uint64_t)(uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_001C0BF0(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1C0C20u, &func_00030C8C, (int64_t)(int32_t)((param_1 + 4)));
    acall<uint64_t>(c_, 0x1C0C30u, &func_00030C8C, (int64_t)(int32_t)((param_1 + 0xf0)), (uint64_t)(uint32_t)(param_3));
    wr8(((uint32_t)((param_1 + 0x1e0))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

uint8_t Auto_001C0C58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x1C0C6Cu, &func_001C3C80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1dc)))))));
    return uVar1;
}
}

uint8_t Auto_001C0C84(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x1C0C98u, &func_001C4044, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1dc)))))));
    return uVar1;
}
}

uint8_t Auto_001C0CB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1C0CC8u, &func_001C6FAC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1dc)))))), (int64_t)(int32_t)(6))));
    return uVar1;
}
}

void Auto_001C0EBC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001C0DE4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_001C0ECC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1C0EE4u, &func_001C6FAC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1dc)))))), (int64_t)(int32_t)(5))));
    return uVar1;
}
}

void Auto_001C18FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7AF98u)));
    wr32(((uint32_t)(rd32(0x00D7AF98u))), (uint32_t)(((uint32_t)(rd32(0x00D7AF74u)))));
    acall<uint64_t>(c_, 0x1C1920u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C1934()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7AF9Cu)));
    wr32(((uint32_t)(rd32(0x00D7AF9Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7AF74u)))));
    acall<uint64_t>(c_, 0x1C1958u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C196C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7AFA0u)));
    wr32(((uint32_t)(rd32(0x00D7AFA0u))), (uint32_t)(((uint32_t)(rd32(0x00D7AF74u)))));
    acall<uint64_t>(c_, 0x1C1990u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C2534(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 2;
    do
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))));
        if ((iVar2 != 0))
        {
            acall<uint64_t>(c_, 0x1C256Cu, &func_00390C74, (uint64_t)(uint32_t)(iVar2));
        }
        bVar1 = ((uint8_t)((iVar3 != 6)));
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(0));
        wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    return;
}
}

void Auto_001C25A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int64_t lVar4 = 0;
    lVar4 = ((int64_t)(0));
    do
    {
        uVar3 = ((uint32_t)(lVar4));
        lVar4 = (lVar4 + 1);
        iVar2 = ((int32_t)((((uVar3 * 0x10) + ((uVar3 & 0x3fffffff) * (-(4)))) + param_1)));
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x1c)))));
        if ((iVar1 != 0))
        {
            acall<uint64_t>(c_, 0x1C25FCu, &func_00390C74, (uint64_t)(uint32_t)(iVar1));
        }
        wr32(((uint32_t)((iVar2 + 0x24))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0x1c))), (uint32_t)(0));
        wr32(((uint32_t)((iVar2 + 0x20))), (uint32_t)(((uint32_t)(0))));
    }
    while ((lVar4 != 2));
    acall<uint64_t>(c_, 0x0u, &func_001C2534, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_001C29F0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001C2784, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_001C3B98(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1C3BD0u, &func_001C3AD0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7));
    acall<uint64_t>(c_, 0x1C3BE4u, &func_001C3B34, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
    return ((uint64_t)(1));
}
}

uint8_t Auto_001C3C44(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x1C3C6Cu, &func_001C3B98, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8))));
    return uVar1;
}
}

uint8_t Auto_001C4044(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x1C4064u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(rd32(0x00D7B088u)));
    uVar1 = acall<uint8_t>(c_, 0x1C4078u, &func_001C3C80, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(1));
    return uVar1;
}
}

void Auto_001C4288()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B08Cu)));
    wr32(((uint32_t)(rd32(0x00D7B08Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7AFECu)))));
    acall<uint64_t>(c_, 0x1C42ACu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C42C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B090u)));
    wr32(((uint32_t)(rd32(0x00D7B090u))), (uint32_t)(((uint32_t)(rd32(0x00D7AFECu)))));
    acall<uint64_t>(c_, 0x1C42E4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C42F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B094u)));
    wr32(((uint32_t)(rd32(0x00D7B094u))), (uint32_t)(((uint32_t)(rd32(0x00D7AFECu)))));
    acall<uint64_t>(c_, 0x1C431Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C4330()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B098u)));
    wr32(((uint32_t)(rd32(0x00D7B098u))), (uint32_t)(((uint32_t)(rd32(0x00D7AFECu)))));
    acall<uint64_t>(c_, 0x1C4354u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C4368()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B09Cu)));
    wr32(((uint32_t)(rd32(0x00D7B09Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7AFECu)))));
    acall<uint64_t>(c_, 0x1C438Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C43A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B0A0u)));
    wr32(((uint32_t)(rd32(0x00D7B0A0u))), (uint32_t)(((uint32_t)(rd32(0x00D7AFECu)))));
    acall<uint64_t>(c_, 0x1C43C4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001C43D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B0A4u)));
    wr32(((uint32_t)(rd32(0x00D7B0A4u))), (uint32_t)(((uint32_t)(rd32(0x00D7AFECu)))));
    acall<uint64_t>(c_, 0x1C43FCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_001C8934()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar2 = acall<int32_t>(c_, 0x1C8944u, &func_001C8908);
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((iVar2 + 0x14))))) ^ 1);
        uVar3 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar3 = ((((uVar3 ^ uVar1) - uVar3) - 1) >> 0x1f);
    }
    return uVar3;
}
}

void Auto_001C8AF4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = 0;
    iVar3 = (param_1 + 0x20);
    do
    {
        acall<uint64_t>(c_, 0x1C8B1Cu, &func_001D00E8, (uint64_t)(uint32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar2 != 0xf)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0x960);
    }
    while (bVar1);
    return;
}
}

void Auto_001C8B44(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(((param_2 * 0xb50) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((uVar3 + 4))))) ^ 0xffffffffu);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    acall<uint64_t>(c_, 0x1C8B8Cu, &func_0019B810, (uint64_t)(uint32_t)((uVar3 & (((int32_t)((-(((uVar1 ^ uVar2) - uVar1))))) >> 0x1f))));
    return;
}
}


void Auto_001CA6B8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B2ACu)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1CA6DCu, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7B2B0u)))))), (uint64_t)(uint32_t)(rd32(0x00D7B2ACu)))));
    if ((iVar2 == 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x1CA700u, &func_00025010);
        acall<uint32_t>(c_, 0x1CA71Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
        uVar3 = acall<uint32_t>(c_, 0x1CA724u, &func_00025010);
        acall<uint64_t>(c_, 0x1CA730u, &func_0002501C, (uint64_t)(uint32_t)(uVar3));
        return;
    }
    return;
}
}

void Auto_001CA748(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x1CA764u, &func_001C8980, (int64_t)(int32_t)(param_1));
    if (((-(1)) < iVar1))
    {
        acall<uint64_t>(c_, 0x1CA780u, &func_001D05D0, (int64_t)(int32_t)(((param_1 + (iVar1 * 0x960)) + 0x20)));
    }
    return;
}
}

void Auto_001CA798(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x1CA7B4u, &func_001C8980, (int64_t)(int32_t)(param_1));
    if (((-(1)) < iVar1))
    {
        acall<uint64_t>(c_, 0x1CA7D0u, &func_001D0688, (int64_t)(int32_t)(((param_1 + (iVar1 * 0x960)) + 0x20)));
    }
    return;
}
}

uint8_t Auto_001CA7E8(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    iVar1 = acall<int32_t>(c_, 0x1CA818u, &func_001C88A8);
    uVar2 = 0xffffffffu;
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x1CA834u, &func_001CD510, (int64_t)(int32_t)(iVar1), (uint64_t)(uint8_t)(param_4));
        uVar2 = (~(uVar2));
    }
    uVar3 = ((uint8_t)(1));
    if (((param_3 & uVar2) != 0))
    {
        uVar3 = acall<uint8_t>(c_, 0x1CA860u, &func_001C89C8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((param_3 & uVar2)), (uint64_t)(uint8_t)(param_4));
    }
    return uVar3;
}
}

void Auto_001CB008()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001CAF30, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_001CCEE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x200u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar5 = 0;
    uint8_t uVar7 = 0;
    int32_t iStack_1d4 = 0x00D7BE28u;
    puVar2 = ((uint32_t)(rd32(0x00D7B2B0u)));
    puVar1 = ((uint32_t)(rd32(0x00D7B2ACu)));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1CCF30u, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7B2B0u)))))), (uint64_t)(uint32_t)(rd32(0x00D7B2ACu)))));
    uVar4 = acall<uint32_t>(c_, 0x1CCF3Cu, &func_00025010);
    cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x1CCF4Cu, &func_0002582C, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(puVar1))));
    if (((cVar6 != '\0') || (uVar7 = ((uint8_t)(0)), (iVar3 != 0))))
    {
        acall<uint64_t>(c_, 0x1CCF78u, &func_008D683C, (uint64_t)(uint32_t)((sp_ - 0x190u)));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1CCF88u, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(puVar1))));
        if ((iVar3 == 0))
        {
            uVar4 = acall<uint32_t>(c_, 0x1CD19Cu, &func_00025010);
            uVar4 = acall<uint32_t>(c_, 0x1CD1ACu, &func_000256B8, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(puVar1));
            uVar5 = acall<uint32_t>(c_, 0x1CD1B8u, &func_00025010);
            uVar5 = acall<uint32_t>(c_, 0x1CD1C8u, &func_00025684, (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(puVar1));
            acall<uint64_t>(c_, 0x1CCFC8u, &func_008D684C, (uint64_t)(uint32_t)((sp_ - 0x190u)), (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(uVar5));
            uVar4 = acall<uint32_t>(c_, 0x1CD1E4u, &func_00025010);
            acall<uint64_t>(c_, 0x1CD1F4u, &func_000266E8, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(puVar1));
        }
        else
        {
            uVar4 = acall<uint32_t>(c_, 0x1CCFA0u, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(puVar1));
            uVar5 = acall<uint32_t>(c_, 0x1CCFB4u, &func_0001569C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(puVar1));
            acall<uint64_t>(c_, 0x1CD044u, &func_008D684C, (uint64_t)(uint32_t)((sp_ - 0x190u)), (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(uVar5));
        }
        acall<uint64_t>(c_, 0x1CCFDCu, &func_001C8EC4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x190u)));
        acall<uint64_t>(c_, 0x1CCFECu, &func_008D683C, (uint64_t)(uint32_t)((sp_ - 0x140u)));
        uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_1d4 + (-(0xa40)))))));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1CD004u, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4))));
        if ((iVar3 != 0))
        {
            uVar5 = acall<uint32_t>(c_, 0x1CD01Cu, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4));
            uVar4 = acall<uint32_t>(c_, 0x1CD030u, &func_0001569C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4));
            acall<uint64_t>(c_, 0x1CD0ACu, &func_008D684C, (uint64_t)(uint32_t)((sp_ - 0x140u)), (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(uVar4));
        }
        acall<uint64_t>(c_, 0x1CD058u, &func_008D683C, (uint64_t)(uint32_t)((sp_ - 0xF0u)));
        uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_1d4 + (-(0xa3c)))))));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1CD06Cu, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4))));
        if ((iVar3 != 0))
        {
            uVar5 = acall<uint32_t>(c_, 0x1CD084u, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4));
            uVar4 = acall<uint32_t>(c_, 0x1CD098u, &func_0001569C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4));
            acall<uint64_t>(c_, 0x1CD124u, &func_008D684C, (uint64_t)(uint32_t)((sp_ - 0xF0u)), (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(uVar4));
        }
        acall<uint64_t>(c_, 0x1CD0C0u, &func_001CB52C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x140u)), (uint64_t)(uint32_t)((sp_ - 0xF0u)));
        acall<uint64_t>(c_, 0x1CD0D0u, &func_008D683C, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
        uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_1d4 + (-(0xa38)))))));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1CD0E4u, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4))));
        if ((iVar3 != 0))
        {
            uVar5 = acall<uint32_t>(c_, 0x1CD0FCu, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4));
            uVar4 = acall<uint32_t>(c_, 0x1CD110u, &func_0001569C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar4));
            acall<uint64_t>(c_, 0x1CD1DCu, &func_008D684C, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(uVar4));
        }
        acall<uint64_t>(c_, 0x1CD130u, &func_008D685C, (uint64_t)(uint32_t)((sp_ - 0xA0u)));
        acall<uint64_t>(c_, 0x1CD13Cu, &func_008D685C, (uint64_t)(uint32_t)((sp_ - 0xF0u)));
        acall<uint64_t>(c_, 0x1CD148u, &func_008D685C, (uint64_t)(uint32_t)((sp_ - 0x140u)));
        acall<uint64_t>(c_, 0x1CD154u, &func_008D685C, (uint64_t)(uint32_t)((sp_ - 0x190u)));
        uVar7 = ((uint8_t)(1));
    }
    return uVar7;
}
}

void Auto_001CD41C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1CD434u, &func_001CD254);
    acall<uint64_t>(c_, 0x0u, &func_001C8AF4, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_001CD6D0(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x338))))) != 0))
    {
        acall<uint64_t>(c_, 0x1CD6F8u, &func_00390CC0, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 0x338)))))));
        wr32(((uint32_t)((param_2 + 0x33c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_2 + 0x338))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_001CD71C(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    do
    {
        iVar2 = (param_2 + iVar3);
        if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x30))))) != 0))
        {
            acall<uint64_t>(c_, 0x1CD760u, &func_00390CC0, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((iVar2 + 0x30)))))));
            wr32(((uint32_t)((iVar2 + 0x30))), (uint32_t)(((uint32_t)(0))));
        }
        bVar1 = ((uint8_t)((iVar3 != 0x2c)));
        wr32(((uint32_t)((iVar2 + 0x60))), (uint32_t)(((uint32_t)(0))));
        iVar3 = (iVar3 + 4);
    }
    while (bVar1);
    return;
}
}

uint32_t Auto_001CD798(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x1CD7B8u, &func_00025010);
    uVar1 = acall<uint32_t>(c_, 0x1CD7CCu, &func_0002573C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return uVar1;
}
}

uint32_t Auto_001CD7EC(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x1CD80Cu, &func_00025010);
    uVar1 = acall<uint32_t>(c_, 0x1CD820u, &func_000257DC, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return uVar1;
}
}

void Auto_001CD840(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar4 = (param_2 * 4);
    iVar1 = ((param_1 + iVar4) + 0x10);
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) != 0) && ((param_3 == 0) || (((int8_t)rd8(((uint32_t)(((param_1 + param_2) + 0x27c))))) != '\0'))))
    {
        uVar2 = acall<uint32_t>(c_, 0x1CD8B0u, &func_00025010);
        iVar3 = ((param_2 * 0x20) + 0xb0);
        acall<uint64_t>(c_, 0x1CD8D4u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(((param_1 + iVar3) + 0xc)));
        wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)(((param_1 + iVar3) + 0xc))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar4) + 0x4c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar4) + 0x84))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_001CDBD4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint64_t>(c_, 0x1CDC08u, &func_001CD840, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint64_t)(param_2));
        bVar1 = ((uint8_t)((iVar2 != 0xd)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return;
}
}

uint64_t Auto_001CDC30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t piVar8 = 0;
    uVar5 = ((uint64_t)(1));
    iVar7 = (param_1 + 0xbc);
    piVar8 = ((uint32_t)((param_1 + 0x14)));
    iVar6 = 0;
    do
    {
        if ((((int32_t)rd32(piVar8)) == 2))
        {
            uVar2 = acall<uint32_t>(c_, 0x1CDC94u, &func_00025010);
            cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x1CDCA4u, &func_0002582C, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(iVar7))));
            if ((cVar4 == '\0'))
            {
                uVar5 = ((uint64_t)(0));
            }
            else
            {
                wr32(piVar8, (uint32_t)(3));
                uVar2 = acall<uint32_t>(c_, 0x1CDD00u, &func_00025010);
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1CDD10u, &func_000256B8, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(iVar7))));
                wr32(((uint32_t)((piVar8) + (uint32_t)(0xe) * 4u)), (uint32_t)(iVar3));
                uVar2 = acall<uint32_t>(c_, 0x1CDD1Cu, &func_00025010);
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1CDD2Cu, &func_00025684, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(iVar7))));
                wr32(((uint32_t)((piVar8) + (uint32_t)(0x1c) * 4u)), (uint32_t)(iVar3));
            }
        }
        iVar7 = (iVar7 + 0x20);
        piVar8 = ((uint32_t)((piVar8) + (uint32_t)((1) * 4u)));
        bVar1 = ((uint8_t)((iVar6 != 0xd)));
        iVar6 = (iVar6 + 1);
    }
    while (bVar1);
    return uVar5;
}
}

void Auto_001CDD38(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t bVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t piVar6 = 0;
    bVar3 = 0;
    iVar4 = (param_1 + 0xbc);
    piVar6 = ((uint32_t)((param_1 + 0x14)));
    iVar5 = 0;
    do
    {
        if ((((int32_t)rd32(piVar6)) == 1))
        {
            wr32(piVar6, (uint32_t)(2));
            if ((iVar5 == 0xd))
            {
                uVar2 = acall<uint32_t>(c_, 0x1CDDA8u, &func_00025010);
                acall<uint32_t>(c_, 0x1CDDC4u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)((param_1 + 0x25c)), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (int64_t)(int32_t)((param_1 + 0x25c)));
                goto LAB_001cddf4;
            }
            uVar2 = acall<uint32_t>(c_, 0x1CDDD4u, &func_00025010);
            acall<uint32_t>(c_, 0x1CDDF0u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(iVar4));
            bVar3 = 1;
        }
        bVar1 = ((uint8_t)((iVar5 != 0xd)));
        iVar4 = (iVar4 + 0x20);
        piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
    if (bVar3)
    {
LAB_001cddf4:;
        uVar2 = acall<uint32_t>(c_, 0x1CDDF8u, &func_00025010);
        acall<uint64_t>(c_, 0x1CDE04u, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
    }
    return;
}
}

void Auto_001CE5D0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001CE4F8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_001D00E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
    {
        acall<uint64_t>(c_, 0x1D0134u, &func_001CDD38);
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(1))));
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 1))
    {
        return;
    }
    cVar3 = ((int8_t)(acall<uint64_t>(c_, 0x1D015Cu, &func_001CDC30, (int64_t)(int32_t)(param_1))));
    if ((cVar3 != '\0'))
    {
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x28a))) * 4u)));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(2))));
        acall<uint64_t>(c_, 0x1D01A0u, &func_001C8B44, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    acall<uint64_t>(c_, 0x0u, &func_001CFAB4, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_001D01A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B470u)));
    wr32(((uint32_t)(rd32(0x00D7B470u))), (uint32_t)(((uint32_t)(rd32(0x00D7B3F4u)))));
    acall<uint64_t>(c_, 0x1D01CCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001D01E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B460u)));
    wr32(((uint32_t)(rd32(0x00D7B460u))), (uint32_t)(((uint32_t)(rd32(0x00D7B3F4u)))));
    acall<uint64_t>(c_, 0x1D0204u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}


void Auto_001D0688(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = (param_1 + 0x2e0);
    iVar2 = (param_1 + 0x620);
    acall<uint64_t>(c_, 0x1D06C4u, &func_001CD928, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x1D06D0u, &func_001CD928, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x1D06DCu, &func_001D04B8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x1D06E8u, &func_001D04B8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2));
    acall<uint64_t>(c_, 0x1D06F4u, &func_001CD71C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x1D0700u, &func_001CD71C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2));
    acall<uint64_t>(c_, 0x1D070Cu, &func_001CD6D0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x1D0718u, &func_001CD6D0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2));
    acall<uint64_t>(c_, 0x1D0724u, &func_001CDBD4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x0u, &func_001CD44C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001D0A00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B444u)));
    acall<uint64_t>(c_, 0x1D0A2Cu, &func_001D0688, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x1D0A38u, &func_001CE6C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x188) * 4u)))));
    acall<uint64_t>(c_, 0x1D0A44u, &func_001CE6C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb8) * 4u)))));
    acall<uint64_t>(c_, 0x1D0A4Cu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_001D0B20(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B444u)));
    acall<uint64_t>(c_, 0x1D0B4Cu, &func_001D0688, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x1D0B58u, &func_001CE6C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x188) * 4u)))));
    acall<uint64_t>(c_, 0x1D0B58u, &func_001CE6C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb8) * 4u)))));
    return;
}
}

uint32_t Auto_001D0C4C(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x1D0C64u, &func_001D0C30);
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        param_3 = (param_3 & ((uint32_t)rd32(((uint32_t)((iVar2 + 0x54))))));
        uVar1 = ((uint32_t)((((int32_t)(param_3)) >> 0x1f)));
        uVar1 = ((uVar1 - (uVar1 ^ param_3)) >> 0x1f);
    }
    return uVar1;
}
}

uint32_t Auto_001D0CA0(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x1D0CBCu, &func_001D0C30);
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)(((iVar1 + (param_3 * 4)) + 0x68)))));
    }
    return uVar2;
}
}

uint8_t Auto_001D0D5C(int32_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t piVar2 = 0;
    uint8_t uVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1D0D8Cu, &func_001D0BA8, (int64_t)(int32_t)(param_1))));
    if ((cVar3 != '\0'))
    {
        iVar5 = (param_1 + 0x20);
        piVar2 = ((uint32_t)((param_1 + 0x28)));
        lVar6 = ((int64_t)(0x20));
        do
        {
            iVar1 = ((int32_t)rd32(piVar2));
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((0x2b) * 4u)));
            if ((iVar1 == (-(1))))
            {
                uVar4 = ((uint8_t)(acall<uint64_t>(c_, 0x1D0E10u, &func_001D5228, (int64_t)(int32_t)(iVar5), (uint64_t)(uint32_t)((((param_2 * 0x100) + ((param_2 & 0x3ffffff) * (-(0x40)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))))), (int64_t)(int32_t)(param_2), (uint64_t)(uint8_t)(param_3))));
                return uVar4;
            }
            iVar5 = (iVar5 + 0xac);
            lVar6 = (lVar6 + (-(1)));
        }
        while ((lVar6 != 0));
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_001D0E3C(uint32_t param_1, int32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    if ((param_2 != 0))
    {
        iVar1 = acall<int32_t>(c_, 0x1D0EA0u, &func_001D0CF4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint8_t)(param_3));
        uVar2 = ((uint8_t)(1));
        if ((iVar1 < 0))
        {
            uVar2 = acall<uint8_t>(c_, 0x1D0EBCu, &func_001D0D5C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint8_t)(param_3));
        }
    }
    return uVar2;
}
}


void Auto_001D2D58()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1D2D68u, &func_001D0BA8)));
    if ((cVar3 == '\0'))
    {
        uVar2 = acall<uint32_t>(c_, 0x1D2D78u, &func_00025010);
        acall<uint64_t>(c_, 0x1D2D88u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x20d))) * 4u)))));
    }
    return;
}
}


void Auto_001D2F6C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B5F4u)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1D2F90u, &func_000156E4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7B5F8u)))))), (uint64_t)(uint32_t)(rd32(0x00D7B5F4u)))));
    if ((iVar2 == 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x1D2FB4u, &func_00025010);
        acall<uint32_t>(c_, 0x1D2FD0u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(puVar1));
        uVar3 = acall<uint32_t>(c_, 0x1D2FD8u, &func_00025010);
        acall<uint64_t>(c_, 0x1D2FE4u, &func_0002501C, (uint64_t)(uint32_t)(uVar3));
        return;
    }
    return;
}
}


void Auto_001D3204(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x1D3224u, &func_001D0CF4, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
    if (((-(1)) < iVar1))
    {
        acall<uint64_t>(c_, 0x1D3240u, &func_001D4D00, (int64_t)(int32_t)(((param_1 + (iVar1 * 0xac)) + 0x20)));
    }
    return;
}
}

void Auto_001D3258(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x1D3278u, &func_001D0CF4, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    if (((-(1)) < iVar1))
    {
        acall<uint64_t>(c_, 0x1D3294u, &func_001D4DA0, (int64_t)(int32_t)(((param_1 + (iVar1 * 0xac)) + 0x20)));
    }
    return;
}
}

void Auto_001D3F0C(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, int32_t param_7, int32_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7B60Cu)));
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D7B60Cu)))));
    wr32(param_3, (uint32_t)(0));
    wr32(param_5, (uint32_t)(0));
    wr32(param_4, (uint32_t)(((uint32_t)(0))));
    wr32(param_6, (uint32_t)(((uint32_t)(0))));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x1D3F84u, &func_0001EB28, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(3))));
    wr32(param_3, (uint32_t)(iVar4));
    if (((((iVar4 != 0) && (iVar4 = acall<int32_t>(c_, 0x1D4028u, &func_001D0C30, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar4)), (iVar4 != 0))) && (((int8_t)rd8(((uint32_t)((iVar4 + 0x48))))) != '\0')) && ((((uint32_t)rd32(((uint32_t)((iVar4 + 0x54))))) & 0x200000) != 0)))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar4 + 0x78)))));
        wr32(param_4, (uint32_t)(uVar3));
        if ((param_8 != 0))
        {
            uVar3 = (uVar3 & (((int32_t)(((((uint32_t)rd32(((uint32_t)((iVar4 + 0x54))))) & 0x80) - 1))) >> 0x1f));
        }
        wr32(param_4, (uint32_t)(uVar3));
        if ((param_7 == 0))
        {
            wr32(param_4, (uint32_t)(uVar3));
        }
        else
        {
            wr32(param_4, (uint32_t)((uVar3 & (((int32_t)(((((uint32_t)rd32(((uint32_t)((iVar4 + 0x54))))) & 0x100) - 1))) >> 0x1f))));
        }
    }
    iVar4 = 0;
    if ((((uint32_t)rd32(param_4)) != 0))
    {
        iVar4 = ((int32_t)rd32(param_3));
    }
    uVar1 = ((uint32_t)rd32(puVar2));
    wr32(param_3, (uint32_t)(iVar4));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x1D3FBCu, &func_0001EB28, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(4))));
    wr32(param_5, (uint32_t)(iVar4));
    if ((((iVar4 != 0) && (iVar4 = acall<int32_t>(c_, 0x1D407Cu, &func_001D0C30, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar4)), (iVar4 != 0))) && ((((int8_t)rd8(((uint32_t)((iVar4 + 0x48))))) != '\0') && ((((uint32_t)rd32(((uint32_t)((iVar4 + 0x54))))) & 0x200000) != 0))))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar4 + 0x78)))));
        wr32(param_6, (uint32_t)(uVar3));
        if ((param_8 != 0))
        {
            uVar3 = (uVar3 & (((int32_t)(((((uint32_t)rd32(((uint32_t)((iVar4 + 0x54))))) & 0x80) - 1))) >> 0x1f));
        }
        wr32(param_6, (uint32_t)(uVar3));
        if ((param_7 == 0))
        {
            wr32(param_6, (uint32_t)(uVar3));
        }
        else
        {
            wr32(param_6, (uint32_t)((uVar3 & (((int32_t)(((((uint32_t)rd32(((uint32_t)((iVar4 + 0x54))))) & 0x100) - 1))) >> 0x1f))));
        }
    }
    iVar4 = 0;
    if ((((uint32_t)rd32(param_6)) != 0))
    {
        iVar4 = ((int32_t)rd32(param_5));
    }
    wr32(param_5, (uint32_t)(iVar4));
    return;
}
}

void Auto_001D4364()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001D428C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001D450C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B624u)));
    acall<uint64_t>(c_, 0x1D4544u, &func_001D44D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b) * 4u)))));
    acall<uint64_t>(c_, 0x1D454Cu, &func_001D44D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x23) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_001D4374, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001D4568(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B624u)));
    acall<uint64_t>(c_, 0x1D45A0u, &func_001D44D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b) * 4u)))));
    acall<uint64_t>(c_, 0x1D45A8u, &func_001D44D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x23) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_001D4374, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_001D4610(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x1D4630u, &func_00025010);
    uVar1 = acall<uint32_t>(c_, 0x1D4644u, &func_0002573C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return uVar1;
}
}

uint32_t Auto_001D4664(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x1D4684u, &func_00025010);
    uVar1 = acall<uint32_t>(c_, 0x1D4698u, &func_000257DC, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return uVar1;
}
}

void Auto_001D46B8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(param_2)) != 0))
    {
        acall<uint64_t>(c_, 0x1D46E0u, &func_00390CC0, (uint64_t)(uint32_t)(((int32_t)rd32(param_2))));
        wr32(param_2, (uint32_t)(0));
    }
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_001D4708(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar1 = (param_2 * 4);
    iVar2 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar1) + 0xc)))));
    if (((iVar2 != 0) && ((param_3 == 0) || (((int8_t)rd8(((uint32_t)(((param_1 + param_2) + 100))))) != '\0'))))
    {
        iVar5 = (param_2 << 5);
        if ((1 < iVar2))
        {
            iVar5 = (param_2 * 0x20);
            iVar4 = ((iVar5 + param_1) + 0x24);
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1D4778u, &func_00132150, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7B628u)))))), (int64_t)(int32_t)(iVar4))));
            if ((iVar2 == 0))
            {
                uVar3 = acall<uint32_t>(c_, 0x1D47F8u, &func_00025010);
                acall<uint64_t>(c_, 0x1D4808u, &func_000266E8, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(iVar4));
            }
        }
        iVar2 = ((param_1 + iVar1) + 0x10);
        wr32(((uint32_t)((iVar2 + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)(((param_1 + iVar5) + 0x24))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar1) + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 4))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_001D4CA4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint64_t>(c_, 0x1D4CD8u, &func_001D4708, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint64_t)(param_2));
        bVar1 = ((uint8_t)((iVar2 != 1)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return;
}
}

void Auto_001D4D00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    acall<uint64_t>(c_, 0x1D4D34u, &func_001D4810, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((param_1 + 0x8c)));
    acall<uint64_t>(c_, 0x1D4D44u, &func_001D46B8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x8c)));
    acall<uint64_t>(c_, 0x1D4D50u, &func_001D4CA4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x1D4D58u, &func_001D45CC, (int64_t)(int32_t)((param_1 + 0x6c)))));
    if ((cVar1 == '\0'))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_001D4374, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001D4DA0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1D4DDCu, &func_001D4810, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((param_1 + 0x6c)));
    acall<uint64_t>(c_, 0x1D4DE8u, &func_001D4810, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((param_1 + 0x8c)));
    acall<uint64_t>(c_, 0x1D4DF4u, &func_001D46B8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x6c)));
    acall<uint64_t>(c_, 0x1D4E00u, &func_001D46B8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x8c)));
    acall<uint64_t>(c_, 0x1D4E0Cu, &func_001D4CA4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x0u, &func_001D4374, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001D4E74(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B624u)));
    acall<uint64_t>(c_, 0x1D4E90u, &func_001D4DA0);
    return;
}
}

void Auto_001D4EA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B624u)));
    acall<uint64_t>(c_, 0x1D4EC4u, &func_001D4DA0);
    return;
}
}

uint64_t Auto_001D4EDC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    uVar5 = ((uint64_t)(1));
    iVar6 = 0;
    iVar7 = 0;
    iVar8 = (param_1 + 0x24);
    do
    {
        iVar2 = (param_1 + iVar7);
        if ((((int32_t)rd32(((uint32_t)((iVar2 + 0xc))))) == 2))
        {
            uVar3 = acall<uint32_t>(c_, 0x1D4F84u, &func_00025010);
            cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x1D4F94u, &func_0002582C, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(iVar8))));
            if ((cVar4 == '\0'))
            {
                uVar5 = ((uint64_t)(0));
            }
            else
            {
                wr32(((uint32_t)((iVar2 + 0xc))), (uint32_t)(((uint32_t)(3))));
                uVar3 = acall<uint32_t>(c_, 0x1D4FB4u, &func_00025010);
                uVar3 = acall<uint32_t>(c_, 0x1D4FC4u, &func_000256B8, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(iVar8));
                wr32(((uint32_t)((iVar2 + 0x14))), (uint32_t)(uVar3));
                uVar3 = acall<uint32_t>(c_, 0x1D4FD0u, &func_00025010);
                uVar3 = acall<uint32_t>(c_, 0x1D4FE0u, &func_00025684, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(iVar8));
                wr32(((uint32_t)((iVar2 + 0x1c))), (uint32_t)(uVar3));
            }
        }
        bVar1 = ((uint8_t)((iVar6 != 1)));
        iVar8 = (iVar8 + 0x20);
        iVar7 = (iVar7 + 4);
        iVar6 = (iVar6 + 1);
    }
    while (bVar1);
    return uVar5;
}
}

void Auto_001D4FEC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7B628u)));
    bVar2 = 0;
    iVar7 = 0;
    iVar6 = 0;
    iVar8 = (param_1 + 0x24);
    do
    {
        iVar5 = (iVar6 + param_1);
        iVar6 = (iVar6 + 4);
        if ((((int32_t)rd32(((uint32_t)((iVar5 + 0xc))))) == 1))
        {
            uVar4 = ((uint32_t)rd32(puVar3));
            wr32(((uint32_t)((iVar5 + 0xc))), (uint32_t)(((uint32_t)(2))));
            iVar5 = acall<int32_t>(c_, 0x1D5128u, &func_00132290, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(iVar8));
            if ((iVar5 == 1))
            {
                bVar2 = 1;
                if ((iVar7 == 1))
                {
                    uVar4 = acall<uint32_t>(c_, 0x1D50B4u, &func_00025010);
                    acall<uint32_t>(c_, 0x1D50D0u, &func_0002589C, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)((param_1 + 0x44)), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (int64_t)(int32_t)((param_1 + 0x44)));
                    goto LAB_001d50d4;
                }
                uVar4 = acall<uint32_t>(c_, 0x1D50D8u, &func_00025010);
                acall<uint32_t>(c_, 0x1D5160u, &func_0002589C, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(iVar8), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(iVar8));
            }
        }
        bVar1 = ((uint8_t)((iVar7 != 1)));
        iVar7 = (iVar7 + 1);
        iVar8 = (iVar8 + 0x20);
    }
    while (bVar1);
    if ((!(bVar2)))
    {
        return;
    }
LAB_001d50d4:;
    uVar4 = acall<uint32_t>(c_, 0x1D5144u, &func_00025010);
    acall<uint64_t>(c_, 0x1D50E4u, &func_0002501C, (uint64_t)(uint32_t)(uVar4));
    return;
}
}

void Auto_001D5488()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001D53B0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001D54C4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B658u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x19) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_001D549C);
    return;
}
}

void Auto_001D54DC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar4 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint64_t>(c_, 0x1D5510u, &func_008D64FC, (int64_t)(int32_t)((param_2 + 0xc)))));
    uVar3 = ((uint32_t)(0));
    if ((cVar4 != '\0'))
    {
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x1D55BCu, &func_008D665C, (int64_t)(int32_t)((param_2 + 0xc)))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 100))))) == '\0'))
    {
        iVar2 = acall<int32_t>(c_, 0x1D55ACu, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + (-(0x7cc))))))))), (uint64_t)(uint32_t)(uVar3));
    }
    else
    {
        iVar2 = acall<int32_t>(c_, 0x1D5540u, &func_0019D2AC, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + (-(0x7cc))))))))), (uint64_t)(uint32_t)(uVar3));
    }
    if ((iVar2 != 0))
    {
        iVar5 = 0;
        lVar6 = ((int64_t)(0x18));
        iVar2 = param_1;
        do
        {
            iVar1 = (iVar5 * 4);
            iVar5 = (iVar5 + 1);
            if ((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) == 0))
            {
                wr32(((uint32_t)(((param_1 + iVar1) + 4))), (uint32_t)(uVar3));
                return;
            }
            lVar6 = (lVar6 + (-(1)));
            iVar2 = (iVar2 + 4);
        }
        while ((lVar6 != 0));
    }
    return;
}
}

void Auto_001D5604(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B658u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x19) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_001D549C);
    return;
}
}

void Auto_001D56F4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001D561C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001D5710(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B660u)));
    acall<uint64_t>(c_, 0x1D572Cu, &func_00390CC0);
    return;
}
}

int32_t Auto_001D57A0(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((param_3 == 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x1D57C4u, &func_00261024, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x914)))))), (uint64_t)(uint32_t)(param_2));
        return ((int32_t)(uVar1));
    }
    uVar1 = acall<uint32_t>(c_, 0x1D57ECu, &func_00261024, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x918)))))), (uint64_t)(uint32_t)(param_2));
    return ((int32_t)(uVar1));
}
}

void Auto_001D5804(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_001D57A0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_5));
    return;
}
}

void Auto_001D5810(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_3 == 0))
    {
        acall<double>(c_, 0x1D5834u, &func_00260FF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x914)))))), (uint64_t)(uint32_t)(param_2));
        return;
    }
    acall<double>(c_, 0x1D5858u, &func_00260FF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x918)))))), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_001D5B64(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001D586C, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)((param_1 + 0x3f0)), (int64_t)(int32_t)((param_1 + 0x470)));
    return;
}
}

void Auto_001D5B7C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1D5BA0u, &func_001AEF68, (uint64_t)(uint64_t)(param_2))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x264)))))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1D5BB4u, &func_001AEF68, (uint64_t)(uint64_t)(param_2))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x268)))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar1));
    return;
}
}

void Auto_001D6BE4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 == 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x91c))))) != 0))
        {
            acall<uint64_t>(c_, 0x1D6C54u, &func_00262C78, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7B6B8u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x91c)))))), (int64_t)(int32_t)(0));
            wr32(((uint32_t)((param_1 + 0x91c))), (uint32_t)(((uint32_t)(0))));
            return;
        }
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x920))))) != 0))
        {
            acall<uint64_t>(c_, 0x1D6C80u, &func_00262C78, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7B6B8u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x920)))))), (int64_t)(int32_t)(1));
            wr32(((uint32_t)((param_1 + 0x920))), (uint32_t)(((uint32_t)(0))));
            return;
        }
    }
    return;
}
}

double Auto_001D7758(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    if ((param_2 == 0))
    {
        acall<uint64_t>(c_, 0x1D7798u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x34u)));
        cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x1D77ACu, &func_008D657C, (int64_t)(int32_t)((param_1 + 0x310)), (uint64_t)(uint32_t)((sp_ - 0x34u)))));
        if ((cVar1 != '\0'))
        {
            return ((double)(rdf(((uint32_t)((param_1 + 0x2a4))))));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x1D77F0u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x40u)));
        cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x1D7804u, &func_008D657C, (int64_t)(int32_t)((param_1 + 0x310)), (uint64_t)(uint32_t)((sp_ - 0x40u)))));
        if ((cVar1 != '\0'))
        {
            return ((double)(rdf(((uint32_t)((param_1 + 0x2b4))))));
        }
    }
    return (-(((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_84 + (-(0x784))))))) + 0x28))))))));
}
}

double Auto_001D785C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1D788Cu, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x1D789Cu, &func_008D657C, (int64_t)(int32_t)((param_1 + 0xe0)), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    if ((cVar1 == '\0'))
    {
        return (-(((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_74 + (-(0x784))))))) + 0x28))))))));
    }
    return ((double)(rdf(((uint32_t)((param_1 + 0x84))))));
}
}

void Auto_001D78F4(int32_t param_1, uint32_t param_2, uint8_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_4 + 0x104))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x1D7924u, &func_00261644, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x914)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_3), (int64_t)(int32_t)(1));
        return;
    }
    acall<uint64_t>(c_, 0x1D7950u, &func_00261644, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x918)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_3), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_001D7964(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1D7998u, &func_001AE52C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    acall<uint64_t>(c_, 0x1D79BCu, &func_001D586C, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_1 + 0x1c0)), (int64_t)(int32_t)((param_1 + 0x240)));
    return;
}
}

uint64_t Auto_001D79D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint64_t>(c_, 0x1D7A04u, &func_008D64FC, (int64_t)(int32_t)((param_1 + 0x30)))));
    if ((cVar4 != '\0'))
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x1D7A3Cu, &func_008D665C, (int64_t)(int32_t)((param_1 + 0x30)))));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) != iVar3))
        {
            wr8(((uint32_t)((param_1 + 0x78))), (uint8_t)(((uint8_t)(1))));
            if ((rdf(((uint32_t)((param_1 + 0x54)))) < rdf(((uint32_t)((param_1 + 0x14))))))
            {
                uVar1 = ((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x79c)))))));
                wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
                wrf(((uint32_t)((param_1 + 0x54))), (float)(rdf(((uint32_t)((param_1 + 0x14))))));
                wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
                wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(uVar1));
                uVar2 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x3c)))));
                iVar3 = ((int32_t)rd32(rd32(((uint32_t)((iStack_74 + (-(0x770))))))));
            }
            else
            {
                uVar2 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x3c)))));
                iVar3 = ((int32_t)rd32(rd32(((uint32_t)((iStack_74 + (-(0x770))))))));
            }
            if ((uVar2 < 0x20))
            {
                wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar3 + (((uint32_t)(uVar2)) * 4)) + 0x2b8)))))));
            }
            else
            {
                wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
            }
            return ((uint64_t)(1));
        }
    }
    return ((uint64_t)(1));
}
}


void Auto_001D8E0C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001D8D34, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001DA9FC(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    double dVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((((uint32_t)rd32(((uint32_t)((param_2 + 0xe0))))) & 8) == 0) || (ppuVar2 = 0x00D7BE28u, cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1DAAB4u, &func_001ABB6C, (int64_t)(int32_t)(param_2)))), (cVar3 == '\0'))))
    {
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1bb))) * 4u)));
    }
    else
    {
        puVar1 = f_bits((float)((rdf(((uint32_t)((param_1 + 0x10)))) + rdf(((uint32_t)((param_1 + 0x10)))))));
    }
    dVar4 = ((double)(bits_f(puVar1)));
    acall<uint64_t>(c_, 0x1DAA6Cu, &func_001DA62C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)((param_1 + 800)), (int64_t)(int32_t)((param_1 + 0x3e0)));
    acall<uint64_t>(c_, 0x0u, &func_001DA224, (double)(dVar4), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)((param_1 + 0x250)), (int64_t)(int32_t)((param_1 + 0x310)));
    return;
}
}

void Auto_001DAAD0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    double dVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1DAB08u, &func_001AE52C, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    if ((((((uint32_t)rd32(((uint32_t)((param_2 + 0xe0))))) & 8) == 0) || (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1DAB9Cu, &func_001ABB6C, (int64_t)(int32_t)(param_2)))), (cVar3 == '\0'))))
    {
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1bb))) * 4u)));
    }
    else
    {
        puVar1 = f_bits((float)((rdf(((uint32_t)((param_1 + 0x10)))) + rdf(((uint32_t)((param_1 + 0x10)))))));
    }
    dVar4 = ((double)(bits_f(puVar1)));
    acall<uint64_t>(c_, 0x1DAB50u, &func_001DA62C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_1 + 0xf0)), (int64_t)(int32_t)((param_1 + 0x1b0)));
    acall<uint64_t>(c_, 0x1DAB74u, &func_001DA224, (double)(dVar4), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)((param_1 + 0xe0)));
    return;
}
}


void Auto_001DDF80()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001DDEA8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001DFAA4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001DFA14, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001DFAAC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001DFA14, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_001DFF68()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001DFE90, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_001E0084(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint8_t uVar3 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x1E00ACu, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0x100000), (int64_t)(int32_t)(1))));
    iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x74)))));
    if (((iVar2 == 0) || (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1E00DCu, &func_0010D964, (int64_t)(int32_t)((iVar2 + 0x10)), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x18e))) * 4u)))), (int64_t)(int32_t)(0)))), ((-(1)) < iVar2))))
    {
        return uVar3;
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_001E010C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x1E0128u, &func_001AEF68, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))))));
    if (((iVar1 == 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) != 1)))
    {
        return 0;
    }
    return ((uint8_t)((rdf(((uint32_t)((iVar1 + 0x290)))) <= rdf(((uint32_t)((param_1 + 0xdc)))))));
}
}

void Auto_001E05C4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B7F4u)));
    acall<uint64_t>(c_, 0x1E05F0u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x1E05FCu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_001E0614(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B7F4u)));
    acall<uint64_t>(c_, 0x1E0638u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_001E064C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B7F4u)));
    acall<uint64_t>(c_, 0x1E0670u, &func_0012B488, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}



uint8_t Auto_001E0828(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) == 2) && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x1E0874u, &func_001AC174, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))), (int64_t)(int32_t)(0x40000), (int64_t)(int32_t)(0)))), (cVar2 == '\0'))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0xc))))) + 0x74)))));
        if (((iVar1 != 0) && (iVar1 != (-(0x10)))))
        {
            return ((uint8_t)(((-(1)) < ((int64_t)((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 0x121))))))))))))));
        }
    }
    return 0;
}
}

void Auto_001E0B14()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001E0A3C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001E0B40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x90))))) != 0))
    {
        acall<uint64_t>(c_, 0x1E0B60u, &func_001A8850, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x90)))))));
    }
    return;
}
}

void Auto_001E0BB8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = 0;
    iVar3 = (param_1 + 0x30);
    do
    {
        acall<uint64_t>(c_, 0x1E0BECu, &func_001E0B74, (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint64_t)(param_2));
        bVar1 = ((uint8_t)((iVar2 != 9)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0xa0);
    }
    while (bVar1);
    return;
}
}

void Auto_001E0E14()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001E0D3C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001E0F34(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = 0;
    iVar3 = (param_1 + 0x30);
    do
    {
        acall<uint64_t>(c_, 0x1E0F5Cu, &func_001E0E24, (int64_t)(int32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar2 != 9)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0xa0);
    }
    while (bVar1);
    return;
}
}

void Auto_001E129C(uint32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B81Cu)));
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7B84Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x71))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x72))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x73))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1d) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x75))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x76))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x77))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x1E1324u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x17b))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x27) * 4u))), (uint8_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_001E203C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B874u)));
    wr32(((uint32_t)(rd32(0x00D7B874u))), (uint32_t)(((uint32_t)(rd32(0x00D7B828u)))));
    acall<uint64_t>(c_, 0x1E2060u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001E2074()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B878u)));
    wr32(((uint32_t)(rd32(0x00D7B878u))), (uint32_t)(((uint32_t)(rd32(0x00D7B828u)))));
    acall<uint64_t>(c_, 0x1E2098u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001E20AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B87Cu)));
    wr32(((uint32_t)(rd32(0x00D7B87Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7B828u)))));
    acall<uint64_t>(c_, 0x1E20D0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001E20E4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B880u)));
    wr32(((uint32_t)(rd32(0x00D7B880u))), (uint32_t)(((uint32_t)(rd32(0x00D7B828u)))));
    acall<uint64_t>(c_, 0x1E2108u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001E211C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B884u)));
    wr32(((uint32_t)(rd32(0x00D7B884u))), (uint32_t)(((uint32_t)(rd32(0x00D7B828u)))));
    acall<uint64_t>(c_, 0x1E2140u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001E2154()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B888u)));
    wr32(((uint32_t)(rd32(0x00D7B888u))), (uint32_t)(((uint32_t)(rd32(0x00D7B828u)))));
    acall<uint64_t>(c_, 0x1E2178u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001E218C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B88Cu)));
    wr32(((uint32_t)(rd32(0x00D7B88Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7B828u)))));
    acall<uint64_t>(c_, 0x1E21B0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_001E2660(uint32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7B81Cu)));
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7B84Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x71))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x72))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x73))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1d) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x75))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x76))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x77))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x1E26E8u, &func_00103B30, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x17b))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x27) * 4u))), (uint8_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_001E4158(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t puVar7 = 0;
    int32_t iVar8 = 0;
    int64_t lVar9 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1E418Cu, &func_001E0F34, (int64_t)(int32_t)(param_1));
    iVar8 = 0;
    lVar9 = ((int64_t)(10));
    do
    {
        iVar6 = (param_2 + iVar8);
        iVar3 = (param_1 + iVar8);
        iVar8 = (iVar8 + 4);
        wr32(((uint32_t)((iVar3 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar6 + 4)))))));
        lVar9 = (lVar9 + (-(1)));
    }
    while ((lVar9 != 0));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x142))) * 4u)));
    puVar7 = ((uint32_t)((param_1 + 0xcc)));
    iVar6 = 0;
    iVar8 = (param_1 + 0x30);
    do
    {
        while (1)
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
            {
                break;
            }
            bVar1 = ((uint8_t)((iVar6 == 9)));
            iVar8 = (iVar8 + 0xa0);
            puVar7 = ((uint32_t)((puVar7) + (uint32_t)(0xa0)));
            iVar6 = (iVar6 + 1);
            param_1 = (param_1 + 4);
            if (bVar1)
            {
                return;
            }
        }
        uVar5 = ((uint32_t)(acall<int32_t>(c_, 0x1E4208u, &func_001D0C30, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8)))))))));
        acall<uint32_t>(c_, 0x1E421Cu, &func_001E3F58, (int64_t)(int32_t)(iVar8), (uint64_t)(uint32_t)(uVar5));
        bVar1 = ((uint8_t)((iVar6 != 9)));
        wr8(puVar7, (uint8_t)(((uint8_t)(1))));
        iVar6 = (iVar6 + 1);
        puVar7 = ((uint32_t)((puVar7) + (uint32_t)(0xa0)));
        param_1 = (param_1 + 4);
        iVar8 = (iVar8 + 0xa0);
    }
    while (bVar1);
    return;
}
}

void Auto_001E4338(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x1b4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1b8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1bc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1d0))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1 + 0x1d4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1d8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1dc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x134))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x138))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x140))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    return;
}
}

void Auto_001E44C8(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
    wr32(param_6, (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
    wr32(param_7, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4c)))))));
    wr32(param_5, (uint32_t)(uVar1));
    return;
}
}

uint8_t Auto_001E4598(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x1E45B8u, &func_001E4470, (int64_t)(int32_t)((param_1 + 0xb0)))));
    uVar1 = ((uint8_t)(1));
    if ((cVar2 == '\0'))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0xe0)))));
    }
    return uVar1;
}
}

void Auto_001E45E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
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
    return;
}
}

void Auto_001E4634(int32_t param_1, int32_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001E44C8, (uint64_t)(uint32_t)(((param_1 + (param_2 * 0x100)) + 0x10)), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8));
    return;
}
}

void Auto_001E4660(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001E4258, (int64_t)(int32_t)((param_1 + 0x530)));
    return;
}
}

uint8_t Auto_001E4684(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if (((((int8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x52a))))) == '\0') && (((int32_t)rd32(param_1)) != 0)))
    {
        uVar1 = acall<uint8_t>(c_, 0x1E46B8u, &func_001ACF38, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (int64_t)(int32_t)(0));
    }
    return uVar1;
}
}

void Auto_001E4778(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x1E47A0u, &func_001E4684, (int64_t)(int32_t)(param_1))));
    if ((cVar1 == '\0'))
    {
        acall<uint64_t>(c_, 0x0u, &func_001E4578, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x510)))))), (uint64_t)(uint32_t)(param_2));
        return;
    }
    acall<uint64_t>(c_, 0x1E47BCu, &func_001F3700, (uint64_t)(uint32_t)((param_1 + 0xb40)), (uint64_t)(uint32_t)(param_2));
    return;
}
}


void Auto_001E4890(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E48A8u, &func_001EF008, (uint64_t)(uint32_t)((param_1 + 0xd50)));
    return;
}
}

void Auto_001E48BC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001E4890, (double)(((double)(rdf(0x00D7B944u)))), (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(300));
    return;
}
}

void Auto_001E48CC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    fVar1 = rdf(0x00D7B930u);
    if ((rd32(((uint32_t)((param_1 + 0x510)))) != ((uint32_t)(0x0))))
    {
        fVar1 = rdf(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x510)))))) + 0x500))));
    }
    acall<uint64_t>(c_, 0x1E4904u, &func_001F377C, (double)(((double)(fVar1))), (int64_t)(int32_t)((param_1 + 0xb40)), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_001E4918(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x529))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x520))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x524))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x1E4948u, &func_001F3268, (int64_t)(int32_t)((param_1 + 0xb40)));
    return;
}
}

void Auto_001E4C00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E4C1Cu, &func_001EF98C, (double)(((double)(rdf(0x00D7B930u)))), (uint64_t)(uint32_t)((param_1 + 0x4dc)));
    return;
}
}

void Auto_001E4C30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E4C4Cu, &func_001EF98C, (double)(((double)(rdf(0x00D7B930u)))), (uint64_t)(uint32_t)((param_1 + 0x4d0)));
    return;
}
}

void Auto_001E4CDC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E4CFCu, &func_001EF98C, (double)(((double)(rdf(param_1)))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_001E4D10(double param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wrf(param_2, (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x1E4D30u, &func_001EF98C, (uint64_t)(uint32_t)(((uint32_t)((param_2) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_001E4D44(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E4D5Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 4)));
    return;
}
}

void Auto_001E4D70(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E4D94u, &func_001E4D44, (int64_t)(int32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x1E4DA0u, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x8c)));
    acall<uint64_t>(c_, 0x1E4DB0u, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x1E4DC0u, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x5c)));
    return;
}
}

void Auto_001E4E2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E4E50u, &func_001E4D44, (int64_t)(int32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x1E4E5Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x8c)));
    acall<uint64_t>(c_, 0x1E4E6Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x1E4E7Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x5c)));
    return;
}
}

void Auto_001E4EE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E4F00u, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 4)));
    return;
}
}



void Auto_001E5454(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x1E546Cu, &func_001EF8AC, (int64_t)(int32_t)((param_1 + 0x4f4)));
    return;
}
}

void Auto_001E5480(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E5498u, &func_001EF814, (uint64_t)(uint32_t)((param_1 + 0x4f4)));
    return;
}
}

void Auto_001E54AC(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_3 < 1))
    {
        acall<uint64_t>(c_, 0x1E54F0u, &func_001EF814, (uint64_t)(uint32_t)((param_1 + 0x4f4)), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(param_3));
        return;
    }
    acall<uint64_t>(c_, 0x1E54D8u, &func_001EF86C, (int64_t)(int32_t)((param_1 + 0x4f4)));
    return;
}
}

void Auto_001E56C4(int32_t param_1, int32_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001E5504, (int64_t)(int32_t)(((param_1 + (param_2 * 0x100)) + 0x10)), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8));
    return;
}
}

void Auto_001E60BC(double param_1, int32_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1E60ECu, &func_001EFCAC, (int64_t)(int32_t)((param_2 + 0x520)), (uint64_t)(uint64_t)(param_4));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x13e))) * 4u)));
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x521))))) == '\0'))
    {
        fVar1 = ((float)((((double)(rdf(((uint32_t)((param_2 + 0x58c)))))) - param_1)));
        wrf(((uint32_t)((param_2 + 0x58c))), (float)(fVar1));
        if ((fVar1 <= bits_f(puVar2)))
        {
            wr32(((uint32_t)((param_2 + 0x58c))), (uint32_t)(puVar2));
            return;
        }
    }
    else
    {
        puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x129))) * 4u)));
        wr32(((uint32_t)((param_2 + 0x590))), (uint32_t)(puVar2));
        wr32(((uint32_t)((param_2 + 0x58c))), (uint32_t)(puVar2));
    }
    return;
}
}

void Auto_001E6160(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E6178u, &func_001EE174, (int64_t)(int32_t)((param_1 + 0x20c)));
    return;
}
}

void Auto_001E618C(uint32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(param_1)) == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_001E6160, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint8_t)(param_2));
    return;
}
}

uint8_t Auto_001E61A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x1E61BCu, &func_001F18C4, (int64_t)(int32_t)((param_1 + 0x594)));
    return uVar1;
}
}

uint32_t Auto_001E61D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1E61FCu, &func_001E4470, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c) * 4u)))))));
    if (((((cVar3 == '\0') && (((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)((0x38) * 4u))))) == '\0')) && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1E623Cu, &func_001E44A8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2c) * 4u))))))), (cVar3 == '\0'))) && (iVar1 = ((int32_t)rd32(param_1)), ((!((rdf(((uint32_t)((iVar1 + 0x58c)))) / rdf(((uint32_t)((iVar1 + 0x590))))) > bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x13e))) * 4u)))))) && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1E626Cu, &func_001E61A4, (int64_t)(int32_t)(iVar1)))), (cVar3 == '\0'))))))
    {
        uVar4 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x600))))))) >> 0x1f)));
        return ((uint32_t)(((int32_t)((((uVar4 - (uVar4 ^ ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x600))))))) & 0xffffffffu) >> 0x1f)))));
    }
    return ((uint32_t)(1));
}
}

void Auto_001E666C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E6684u, &func_001F1C7C, (int64_t)(int32_t)((param_1 + 0x594)));
    return;
}
}

void Auto_001E6698(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E66C0u, &func_001E666C, (int64_t)(int32_t)((param_1 + 0x530)));
    acall<uint64_t>(c_, 0x1E66C8u, &func_001EF3EC, (int64_t)(int32_t)((param_1 + 0xd50)));
    wr32(((uint32_t)((param_1 + 0x1660))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_001E66EC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1E6704u, &func_001F1870, (int64_t)(int32_t)((param_1 + 0x594)))));
    return uVar1;
}
}

void Auto_001E6840(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_001E66EC, (double)(((double)(rdf(0x00D7B998u)))), (double)(((double)(rdf(0x00D7B99Cu)))), (int64_t)(int32_t)((param_1 + 0x530)));
    return;
}
}

void Auto_001E6854(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E6874u, &func_001F267C, (int64_t)(int32_t)((param_1 + 0x594)), (int64_t)(int32_t)((param_1 + 0x170)));
    return;
}
}

void Auto_001E6C4C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E6C64u, &func_001F239C, (int64_t)(int32_t)((param_1 + 0x594)));
    return;
}
}

uint8_t Auto_001E6C78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1E6C90u, &func_001EE070, (int64_t)(int32_t)((param_1 + 0x20c)))));
    return uVar1;
}
}


void Auto_001E6CF8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E6D1Cu, &func_001F1D14, (int64_t)(int32_t)((param_1 + 0x594)));
    acall<uint64_t>(c_, 0x1E6D2Cu, &func_001EFAA8, (int64_t)(int32_t)((param_1 + 0x520)));
    acall<uint64_t>(c_, 0x1E6D3Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x4f4)));
    acall<uint64_t>(c_, 0x1E6D4Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x4e8)));
    acall<uint64_t>(c_, 0x1E6D5Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x4dc)));
    acall<uint64_t>(c_, 0x1E6D6Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x4d0)));
    acall<uint64_t>(c_, 0x1E6D7Cu, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x450)));
    acall<uint64_t>(c_, 0x1E6D8Cu, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x3d0)));
    acall<uint64_t>(c_, 0x1E6D9Cu, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x350)));
    acall<uint64_t>(c_, 0x1E6DACu, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x2c0)));
    acall<uint64_t>(c_, 0x1E6DBCu, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x230)));
    acall<uint64_t>(c_, 0x1E6DCCu, &func_001EED28, (int64_t)(int32_t)((param_1 + 0x20c)));
    acall<uint64_t>(c_, 0x1E6DDCu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x104)));
    acall<uint64_t>(c_, 0x1E6DECu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0xe4)));
    acall<uint64_t>(c_, 0x1E6DFCu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0xc4)));
    acall<uint64_t>(c_, 0x1E6E0Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0xa4)));
    acall<uint64_t>(c_, 0x1E6E1Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x84)));
    acall<uint64_t>(c_, 0x1E6E2Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 100)));
    acall<uint64_t>(c_, 0x1E6E3Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x44)));
    acall<uint64_t>(c_, 0x1E6E4Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x24)));
    acall<uint64_t>(c_, 0x1E6E5Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 4)));
    return;
}
}

void Auto_001E7250(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1E7274u, &func_001F1D14, (int64_t)(int32_t)((param_1 + 0x594)));
    acall<uint64_t>(c_, 0x1E7284u, &func_001EFAA8, (int64_t)(int32_t)((param_1 + 0x520)));
    acall<uint64_t>(c_, 0x1E7294u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x4f4)));
    acall<uint64_t>(c_, 0x1E72A4u, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x4e8)));
    acall<uint64_t>(c_, 0x1E72B4u, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x4dc)));
    acall<uint64_t>(c_, 0x1E72C4u, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x4d0)));
    acall<uint64_t>(c_, 0x1E72D4u, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x450)));
    acall<uint64_t>(c_, 0x1E72E4u, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x3d0)));
    acall<uint64_t>(c_, 0x1E72F4u, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x350)));
    acall<uint64_t>(c_, 0x1E7304u, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x2c0)));
    acall<uint64_t>(c_, 0x1E7314u, &func_001EECF8, (int64_t)(int32_t)((param_1 + 0x230)));
    acall<uint64_t>(c_, 0x1E7324u, &func_001EED28, (int64_t)(int32_t)((param_1 + 0x20c)));
    acall<uint64_t>(c_, 0x1E7334u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x104)));
    acall<uint64_t>(c_, 0x1E7344u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0xe4)));
    acall<uint64_t>(c_, 0x1E7354u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0xc4)));
    acall<uint64_t>(c_, 0x1E7364u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0xa4)));
    acall<uint64_t>(c_, 0x1E7374u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x84)));
    acall<uint64_t>(c_, 0x1E7384u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 100)));
    acall<uint64_t>(c_, 0x1E7394u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x44)));
    acall<uint64_t>(c_, 0x1E73A4u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x24)));
    acall<uint64_t>(c_, 0x1E73B4u, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 4)));
    return;
}
}

double Auto_001E7884(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    double dVar2 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x1E78A4u, &func_001E4684, (int64_t)(int32_t)(param_1))));
    if ((cVar1 == '\0'))
    {
        return ((double)(rdf(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x510)))))) + 0x500))))));
    }
    dVar2 = acall<double>(c_, 0x1E78E0u, &func_001F2714, (int64_t)(int32_t)((param_1 + 0xb40)));
    return dVar2;
}
}

void Auto_001E79D4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001E78FC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001E8F34(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    uVar2 = ZEXT48(0x00D7BE28u);
    puVar5 = ((uint32_t)((param_1) + (uint32_t)((4) * 4u)));
    iVar4 = 3;
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x1E8F80u, &func_001E4F90, (uint64_t)(uint32_t)(puVar5));
        iVar3 = ((int32_t)(uVar2));
        bVar1 = ((uint8_t)((iVar4 != (-(1)))));
        puVar5 = ((uint32_t)((puVar5) + (uint32_t)((0x40) * 4u)));
        iVar4 = (iVar4 + (-(1)));
    }
    while (bVar1);
    wr32(((uint32_t)((param_1) + (uint32_t)(0x145) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x146) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x147) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x148) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x149) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x14a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x529))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x52a))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x1E8FC8u, &func_001E8970, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14c) * 4u)))));
    acall<uint64_t>(c_, 0x1E8FD8u, &func_001F3C08, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d0) * 4u)))));
    acall<uint64_t>(c_, 0x1E8FE8u, &func_001E45E4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34c) * 4u)))));
    acall<uint64_t>(c_, 0x1E8FF4u, &func_001EF534, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x354) * 4u)))));
    puVar5 = rd32(((uint32_t)((iVar3 + (-(0x4f0))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x598) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x599) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59c) * 4u)), (uint32_t)(((uint32_t)rd32(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59d) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59e) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5aa) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5a0) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x144) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x145) * 4u)))) * 0x40)) * 4u)))) + (uint32_t)((4) * 4u)))))));
    return;
}
}

void Auto_001E9104(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    uVar2 = ZEXT48(0x00D7BE28u);
    puVar5 = ((uint32_t)((param_1) + (uint32_t)((4) * 4u)));
    iVar4 = 3;
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x1E9150u, &func_001E4F90, (uint64_t)(uint32_t)(puVar5));
        iVar3 = ((int32_t)(uVar2));
        bVar1 = ((uint8_t)((iVar4 != (-(1)))));
        puVar5 = ((uint32_t)((puVar5) + (uint32_t)((0x40) * 4u)));
        iVar4 = (iVar4 + (-(1)));
    }
    while (bVar1);
    wr32(((uint32_t)((param_1) + (uint32_t)(0x145) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x146) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x147) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x148) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x149) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x14a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x529))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x52a))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x1E9198u, &func_001E8970, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14c) * 4u)))));
    acall<uint64_t>(c_, 0x1E91A8u, &func_001F3C08, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d0) * 4u)))));
    acall<uint64_t>(c_, 0x1E91B8u, &func_001E45E4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34c) * 4u)))));
    acall<uint64_t>(c_, 0x1E91C4u, &func_001EF534, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x354) * 4u)))));
    puVar5 = rd32(((uint32_t)((iVar3 + (-(0x4f0))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x598) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x599) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59c) * 4u)), (uint32_t)(((uint32_t)rd32(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59d) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59e) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5aa) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5a0) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x144) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x145) * 4u)))) * 0x40)) * 4u)))) + (uint32_t)((4) * 4u)))))));
    return;
}
}

void Auto_001EC620(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7BA54u)))));
    wr32(((uint32_t)((param_1 + 0x510))), (uint32_t)((((param_2 * 0x100) + 0x10) + param_1)));
    wr32(((uint32_t)((param_1 + 0x514))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x518))), (uint32_t)(param_2));
    if ((iVar1 != 0))
    {
        wr32(((uint32_t)((iVar1 + 0x1d8))), (uint32_t)(param_2));
    }
    acall<uint64_t>(c_, 0x1EC67Cu, &func_001E4534, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x510)))))), (uint64_t)(uint32_t)(param_4));
    acall<uint64_t>(c_, 0x0u, &func_001EC558, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x510)))))), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_001ECE10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7B9F4u))))) != 0))
    {
        iVar1 = acall<int32_t>(c_, 0x1ECE48u, &func_0019D2AC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7B9F4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x524)))))));
        if ((iVar1 != 0))
        {
            acall<uint64_t>(c_, 0x1ECE6Cu, &func_001EC848, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x514)))))));
        }
    }
    acall<uint64_t>(c_, 0x0u, &func_001E6698, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_001ECE88(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t pfVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    uint32_t uVar9 = 0;
    uVar1 = ZEXT48(0x00D7BE28u);
    uVar9 = 0xffffffffu;
    iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7B9F4u))))) != 0))
    {
        iVar2 = acall<int32_t>(c_, 0x1ECED0u, &func_0019D2AC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7B9F4u)))))), (uint64_t)(uint32_t)(param_2));
        if ((iVar2 != 0))
        {
            uVar9 = ((uint32_t)rd32(((uint32_t)((iVar2 + 8)))));
        }
    }
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1ECEF8u, &func_001F1668, (uint64_t)(uint32_t)(uVar9))));
    acall<uint64_t>(c_, 0x1ECF14u, &func_001E4660, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar9));
    iVar7 = 0;
    do
    {
        iVar6 = (iVar7 * 4);
        puVar5 = ((uint32_t)((iVar6 + ((int32_t)rd32(((uint32_t)((iVar3 + 0x18))))))));
        pfVar4 = ((uint32_t)((iVar6 + ((int32_t)rd32(((uint32_t)((iVar3 + 0x10))))))));
        iVar8 = (iVar7 + 1);
        acall<uint64_t>(c_, 0x1ECF8Cu, &func_001E5764, (double)(((double)(rdf(pfVar4)))), (double)(((double)(rdf(((uint32_t)((iVar6 + ((int32_t)rd32(((uint32_t)((iVar3 + 0xc)))))))))))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar7), (int64_t)(int32_t)(((iVar7 * 0x10) + ((int32_t)rd32(((uint32_t)((iVar3 + 4))))))), (int64_t)(int32_t)(((iVar7 * 0x10) + ((int32_t)rd32(((uint32_t)((iVar3 + 8))))))), (uint64_t)(uint32_t)(pfVar4), (uint64_t)(uint32_t)(puVar5), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar6 + ((int32_t)rd32(((uint32_t)((iVar3 + 0x14))))))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar5))));
        iVar7 = iVar8;
    }
    while ((iVar8 != 5));
    uVar9 = ((uint32_t)(3));
    iVar7 = ((int32_t)rd32(rd32(((uint32_t)((((int32_t)(uVar1)) + (-(0x3d4))))))));
    if ((iVar7 != 0))
    {
        uVar9 = ((uint32_t)rd32(((uint32_t)((iVar7 + 0x1d8)))));
    }
    acall<uint64_t>(c_, 0x0u, &func_001EC848, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(uVar9));
    return;
}
}

uint32_t Auto_001EE070(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1EE098u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x1EE0A8u, &func_008D657C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    uVar3 = ((uint32_t)(0));
    if ((cVar1 != '\0'))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_74 + (-(0x388)))))))))) >> 0x1f)));
        uVar3 = ((uint32_t)((((uVar2 - (uVar2 ^ ((uint32_t)rd32(rd32(((uint32_t)((iStack_74 + (-(0x388)))))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar3;
}
}

void Auto_001EE174(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x1EE19Cu, &func_001EE070)));
    if (((cVar1 != '\0') && (((uint8_t)rd8(((uint32_t)((param_1 + 0x14))))) != param_2)))
    {
        wr8(((uint32_t)((param_1 + 0x14))), (uint8_t)(param_2));
        acall<uint64_t>(c_, 0x1EE1D0u, &func_008D68DC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(2), (int64_t)(int32_t)((param_2 ^ 1)));
    }
    return;
}
}

void Auto_001EE1F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_84 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1EE224u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x1EE234u, &func_008D652C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(900)))))))));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x14))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_001EE268(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1EE290u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    acall<uint64_t>(c_, 0x1EE2A4u, &func_008D652C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x38c)))))))));
    acall<uint64_t>(c_, 0x1EE2BCu, &func_008D656C, (uint64_t)(uint32_t)((param_1 + 0x40)));
    puVar1 = rd32(((uint32_t)((iStack_74 + (-(0x37c))))));
    wr8(((uint32_t)((param_1 + 0x50))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x380)))))))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))))));
    return;
}
}

void Auto_001EE414(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x1EE434u, &func_001EE070)));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x1EE44Cu, &func_008D653C, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint64_t)(param_1));
        wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x378)))))))));
        wr32(param_2, (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x28u)))));
    }
    return;
}
}

uint8_t Auto_001EE634(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x1EE658u, &func_008D64FC, (int64_t)(int32_t)((param_1 + 0x30)))));
    if ((cVar2 != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x378)))))));
        wr8(((uint32_t)((param_1 + 0x40))), (uint8_t)(((uint8_t)(1))));
        wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
        wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
        wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
        wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
        wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
        wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
        wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(uVar1));
    }
    return ((uint8_t)((cVar2 == '\0')));
}
}

void Auto_001EE7E4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001EE70C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001EEBBC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_84 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1EEBECu, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x1EEBFCu, &func_008D652C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + (-(900)))))))));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x14))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_001EEC30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x1EEC58u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    acall<uint64_t>(c_, 0x1EEC6Cu, &func_008D652C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x38c)))))))));
    acall<uint64_t>(c_, 0x1EEC84u, &func_008D656C, (uint64_t)(uint32_t)((param_1 + 0x40)));
    puVar1 = rd32(((uint32_t)((iStack_74 + (-(0x37c))))));
    wr8(((uint32_t)((param_1 + 0x50))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x380)))))))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))))));
    return;
}
}

void Auto_001EEDEC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((uint32_t)rd32(param_2)) < 8))
    {
        acall<uint64_t>(c_, 0x1EEE34u, &func_001EED58, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((uint32_t)rd32(param_2)) * 0x18)) + 8)))))));
    }
    wr32(param_2, (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_001EF358(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint64_t local_68 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    iVar2 = 0;
    acall<uint64_t>(c_, 0x1EF39Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xc0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x33) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x32) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)));
    do
    {
        acall<uint64_t>(c_, 0x1EF3BCu, &func_001EF814, (double)(((double)(rdf(((uint32_t)((((int32_t)(local_68)) + (-(0x350))))))))), (uint64_t)(uint32_t)(puVar3));
        bVar1 = ((uint8_t)((iVar2 != 1)));
        iVar2 = (iVar2 + 1);
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((8) * 4u)));
    }
    while (bVar1);
    return;
}
}

void Auto_001EF3EC(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    if (((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))) || (0 < ((int32_t)rd32(((uint32_t)((param_1 + 200))))))))
    {
        iVar3 = 0;
        iVar4 = param_1;
        do
        {
            uVar2 = acall<uint32_t>(c_, 0x1EF420u, &func_0002EFA8);
            acall<uint64_t>(c_, 0x1EF43Cu, &func_0002DA58, (double)(((double)(rdf(((uint32_t)((iVar4 + 0x10))))))), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar3));
            bVar1 = ((uint8_t)((iVar3 != 1)));
            iVar3 = (iVar3 + 1);
            iVar4 = (iVar4 + 4);
        }
        while (bVar1);
    }
    acall<uint64_t>(c_, 0x0u, &func_001EF358, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_001EF534(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = (param_1 + 0xd0);
    iVar2 = 0;
    do
    {
        acall<uint64_t>(c_, 0x1EF570u, &func_001EF834, (uint64_t)(uint32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar2 != (-(1)))));
        iVar3 = (iVar3 + 0x20);
        iVar2 = (iVar2 + (-(1)));
    }
    while (bVar1);
    acall<uint64_t>(c_, 0x1EF590u, &func_001EF358, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_001EF62C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = (param_1 + 0xd0);
    iVar2 = 0;
    do
    {
        acall<uint64_t>(c_, 0x1EF668u, &func_001EF834, (uint64_t)(uint32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar2 != (-(1)))));
        iVar3 = (iVar3 + 0x20);
        iVar2 = (iVar2 + (-(1)));
    }
    while (bVar1);
    acall<uint64_t>(c_, 0x1EF688u, &func_001EF358, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_001EF7FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001EF724, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001EF834(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D7BAF8u)));
    wrf(((uint32_t)((param_1 + 0x18))), (float)(rdf(0x00D7BAF8u)));
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_001EF814, (double)(dVar1));
    return;
}
}

void Auto_001EF850(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D7BAF8u)));
    wrf(((uint32_t)((param_1 + 0x18))), (float)(rdf(0x00D7BAF8u)));
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_001EF814, (double)(dVar1));
    return;
}
}

void Auto_001EF9A0(double param_1, double param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D7BAF8u)));
    wrf(param_3, (float)(((float)(param_1))));
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    if ((!(dVar1 > param_2)))
    {
        return;
    }
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(((float)((-(param_2))))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(001B1928, Auto_001B1928, DECOMP_CALLS)
DECOMP_EXPORT(001B19BC, Auto_001B19BC, DECOMP_CALLS)
DECOMP_EXPORT(001B1AE4, Auto_001B1AE4, DECOMP_CALLS)
DECOMP_EXPORT(001B1BB4, Auto_001B1BB4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(001B1BE8, Auto_001B1BE8, DECOMP_CALLS)
DECOMP_EXPORT(001B1EC8, Auto_001B1EC8, DECOMP_CALLS)
DECOMP_EXPORT(001B2184, Auto_001B2184, DECOMP_CALLS)
DECOMP_EXPORT(001B2230, Auto_001B2230, DECOMP_CALLS)
DECOMP_EXPORT(001B2278, Auto_001B2278, DECOMP_CALLS)
DECOMP_EXPORT(001B2408, Auto_001B2408, DECOMP_CALLS)
DECOMP_EXPORT(001B26E4, Auto_001B26E4, DECOMP_CALLS)
DECOMP_EXPORT(001B5924, Auto_001B5924, DECOMP_CALLS)
DECOMP_EXPORT(001B5CF8, Auto_001B5CF8, DECOMP_CALLS)
DECOMP_EXPORT(001B5E18, Auto_001B5E18, DECOMP_CALLS)
DECOMP_EXPORT(001B5F2C, Auto_001B5F2C, DECOMP_CALLS)
DECOMP_EXPORT(001B6040, Auto_001B6040, DECOMP_CALLS)
DECOMP_EXPORT(001B6414, Auto_001B6414, DECOMP_CALLS)
DECOMP_EXPORT(001B64E8, Auto_001B64E8, DECOMP_CALLS)
DECOMP_EXPORT(001B65B0, Auto_001B65B0, DECOMP_CALLS)
DECOMP_EXPORT(001B6678, Auto_001B6678, DECOMP_CALLS)
DECOMP_EXPORT(001B6790, Auto_001B6790, DECOMP_CALLS)
DECOMP_EXPORT(001B68A8, Auto_001B68A8, DECOMP_CALLS)
DECOMP_EXPORT(001B6B64, Auto_001B6B64, DECOMP_CALLS)
DECOMP_EXPORT(001B6BA4, Auto_001B6BA4, DECOMP_CALLS)
DECOMP_EXPORT(001B6C54, Auto_001B6C54, DECOMP_CALLS)
DECOMP_EXPORT(001B6CD4, Auto_001B6CD4, DECOMP_CALLS)
DECOMP_EXPORT(001B887C, Auto_001B887C, DECOMP_CALLS)
DECOMP_EXPORT(001B888C, Auto_001B888C, DECOMP_CALLS)
DECOMP_EXPORT(001B93E4, Auto_001B93E4, DECOMP_CALLS)
DECOMP_EXPORT(001B9410, Auto_001B9410, DECOMP_CALLS)
DECOMP_EXPORT(001B9490, Auto_001B9490, DECOMP_CALLS)
DECOMP_EXPORT(001BA360, Auto_001BA360, DECOMP_CALLS)
DECOMP_EXPORT(001BA4BC, Auto_001BA4BC, DECOMP_CALLS)
DECOMP_EXPORT(001BA5A8, Auto_001BA5A8, DECOMP_CALLS)
DECOMP_EXPORT(001BAA04, Auto_001BAA04, DECOMP_CALLS)
DECOMP_EXPORT(001BAC2C, Auto_001BAC2C, DECOMP_CALLS)
DECOMP_EXPORT(001BB120, Auto_001BB120, DECOMP_CALLS)
DECOMP_EXPORT(001BB160, Auto_001BB160, DECOMP_CALLS)
DECOMP_EXPORT(001BB4C8, Auto_001BB4C8, DECOMP_CALLS)
DECOMP_EXPORT(001BB534, Auto_001BB534, DECOMP_CALLS)
DECOMP_EXPORT(001BB568, Auto_001BB568, DECOMP_CALLS)
DECOMP_EXPORT(001BB5DC, Auto_001BB5DC, DECOMP_CALLS)
DECOMP_EXPORT(001BD4A8, Auto_001BD4A8, DECOMP_CALLS)
DECOMP_EXPORT(001C031C, Auto_001C031C, DECOMP_CALLS)
DECOMP_EXPORT(001C0578, Auto_001C0578, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(001C05FC, Auto_001C05FC, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(001C06A0, Auto_001C06A0, DECOMP_CALLS)
DECOMP_EXPORT(001C06C8, Auto_001C06C8, DECOMP_CALLS)
DECOMP_EXPORT(001C06EC, Auto_001C06EC, DECOMP_CALLS)
DECOMP_EXPORT(001C070C, Auto_001C070C, DECOMP_CALLS)
DECOMP_EXPORT(001C0730, Auto_001C0730, DECOMP_CALLS)
DECOMP_EXPORT(001C074C, Auto_001C074C, DECOMP_CALLS)
DECOMP_EXPORT(001C0770, Auto_001C0770, DECOMP_CALLS)
DECOMP_EXPORT(001C0780, Auto_001C0780, DECOMP_CALLS)
DECOMP_EXPORT(001C0A14, Auto_001C0A14, DECOMP_CALLS)
DECOMP_EXPORT(001C0A9C, Auto_001C0A9C, DECOMP_CALLS)
DECOMP_EXPORT(001C0B00, Auto_001C0B00, DECOMP_CALLS)
DECOMP_EXPORT(001C0B98, Auto_001C0B98, DECOMP_CALLS)
DECOMP_EXPORT(001C0BF0, Auto_001C0BF0, DECOMP_CALLS)
DECOMP_EXPORT(001C0C58, Auto_001C0C58, DECOMP_CALLS)
DECOMP_EXPORT(001C0C84, Auto_001C0C84, DECOMP_CALLS)
DECOMP_EXPORT(001C0CB0, Auto_001C0CB0, DECOMP_CALLS)
DECOMP_EXPORT(001C0EBC, Auto_001C0EBC, DECOMP_CALLS)
DECOMP_EXPORT(001C0ECC, Auto_001C0ECC, DECOMP_CALLS)
DECOMP_EXPORT(001C18FC, Auto_001C18FC, DECOMP_CALLS)
DECOMP_EXPORT(001C1934, Auto_001C1934, DECOMP_CALLS)
DECOMP_EXPORT(001C196C, Auto_001C196C, DECOMP_CALLS)
DECOMP_EXPORT(001C2534, Auto_001C2534, DECOMP_CALLS)
DECOMP_EXPORT(001C25A4, Auto_001C25A4, DECOMP_CALLS)
DECOMP_EXPORT(001C29F0, Auto_001C29F0, DECOMP_CALLS)
DECOMP_EXPORT(001C3B98, Auto_001C3B98, DECOMP_CALLS)
DECOMP_EXPORT(001C3C44, Auto_001C3C44, DECOMP_CALLS)
DECOMP_EXPORT(001C4044, Auto_001C4044, DECOMP_CALLS)
DECOMP_EXPORT(001C4288, Auto_001C4288, DECOMP_CALLS)
DECOMP_EXPORT(001C42C0, Auto_001C42C0, DECOMP_CALLS)
DECOMP_EXPORT(001C42F8, Auto_001C42F8, DECOMP_CALLS)
DECOMP_EXPORT(001C4330, Auto_001C4330, DECOMP_CALLS)
DECOMP_EXPORT(001C4368, Auto_001C4368, DECOMP_CALLS)
DECOMP_EXPORT(001C43A0, Auto_001C43A0, DECOMP_CALLS)
DECOMP_EXPORT(001C43D8, Auto_001C43D8, DECOMP_CALLS)
DECOMP_EXPORT(001C8934, Auto_001C8934, DECOMP_CALLS)
DECOMP_EXPORT(001C8AF4, Auto_001C8AF4, DECOMP_CALLS)
DECOMP_EXPORT(001C8B44, Auto_001C8B44, DECOMP_CALLS)
DECOMP_EXPORT(001CA6B8, Auto_001CA6B8, DECOMP_CALLS)
DECOMP_EXPORT(001CA748, Auto_001CA748, DECOMP_CALLS)
DECOMP_EXPORT(001CA798, Auto_001CA798, DECOMP_CALLS)
DECOMP_EXPORT(001CA7E8, Auto_001CA7E8, DECOMP_CALLS)
DECOMP_EXPORT(001CB008, Auto_001CB008, DECOMP_CALLS)
DECOMP_EXPORT(001CCEE0, Auto_001CCEE0, DECOMP_CALLS)
DECOMP_EXPORT(001CD41C, Auto_001CD41C, DECOMP_CALLS)
DECOMP_EXPORT(001CD6D0, Auto_001CD6D0, DECOMP_CALLS)
DECOMP_EXPORT(001CD71C, Auto_001CD71C, DECOMP_CALLS)
DECOMP_EXPORT(001CD798, Auto_001CD798, DECOMP_CALLS)
DECOMP_EXPORT(001CD7EC, Auto_001CD7EC, DECOMP_CALLS)
DECOMP_EXPORT(001CD840, Auto_001CD840, DECOMP_CALLS)
DECOMP_EXPORT(001CDBD4, Auto_001CDBD4, DECOMP_CALLS)
DECOMP_EXPORT(001CDC30, Auto_001CDC30, DECOMP_CALLS)
DECOMP_EXPORT(001CDD38, Auto_001CDD38, DECOMP_CALLS)
DECOMP_EXPORT(001CE5D0, Auto_001CE5D0, DECOMP_CALLS)
DECOMP_EXPORT(001D00E8, Auto_001D00E8, DECOMP_CALLS)
DECOMP_EXPORT(001D01A8, Auto_001D01A8, DECOMP_CALLS)
DECOMP_EXPORT(001D01E0, Auto_001D01E0, DECOMP_CALLS)
DECOMP_EXPORT(001D0688, Auto_001D0688, DECOMP_CALLS)
DECOMP_EXPORT(001D0A00, Auto_001D0A00, DECOMP_CALLS)
DECOMP_EXPORT(001D0B20, Auto_001D0B20, DECOMP_CALLS)
DECOMP_EXPORT(001D0C4C, Auto_001D0C4C, DECOMP_CALLS)
DECOMP_EXPORT(001D0CA0, Auto_001D0CA0, DECOMP_CALLS)
DECOMP_EXPORT(001D0D5C, Auto_001D0D5C, DECOMP_CALLS)
DECOMP_EXPORT(001D0E3C, Auto_001D0E3C, DECOMP_CALLS)
DECOMP_EXPORT(001D2D58, Auto_001D2D58, DECOMP_CALLS)
DECOMP_EXPORT(001D2F6C, Auto_001D2F6C, DECOMP_CALLS)
DECOMP_EXPORT(001D3204, Auto_001D3204, DECOMP_CALLS)
DECOMP_EXPORT(001D3258, Auto_001D3258, DECOMP_CALLS)
DECOMP_EXPORT(001D3F0C, Auto_001D3F0C, DECOMP_CALLS)
DECOMP_EXPORT(001D4364, Auto_001D4364, DECOMP_CALLS)
DECOMP_EXPORT(001D450C, Auto_001D450C, DECOMP_CALLS)
DECOMP_EXPORT(001D4568, Auto_001D4568, DECOMP_CALLS)
DECOMP_EXPORT(001D4610, Auto_001D4610, DECOMP_CALLS)
DECOMP_EXPORT(001D4664, Auto_001D4664, DECOMP_CALLS)
DECOMP_EXPORT(001D46B8, Auto_001D46B8, DECOMP_CALLS)
DECOMP_EXPORT(001D4708, Auto_001D4708, DECOMP_CALLS)
DECOMP_EXPORT(001D4CA4, Auto_001D4CA4, DECOMP_CALLS)
DECOMP_EXPORT(001D4D00, Auto_001D4D00, DECOMP_CALLS)
DECOMP_EXPORT(001D4DA0, Auto_001D4DA0, DECOMP_CALLS)
DECOMP_EXPORT(001D4E74, Auto_001D4E74, DECOMP_CALLS)
DECOMP_EXPORT(001D4EA8, Auto_001D4EA8, DECOMP_CALLS)
DECOMP_EXPORT(001D4EDC, Auto_001D4EDC, DECOMP_CALLS)
DECOMP_EXPORT(001D4FEC, Auto_001D4FEC, DECOMP_CALLS)
DECOMP_EXPORT(001D5488, Auto_001D5488, DECOMP_CALLS)
DECOMP_EXPORT(001D54C4, Auto_001D54C4, DECOMP_CALLS)
DECOMP_EXPORT(001D54DC, Auto_001D54DC, DECOMP_CALLS)
DECOMP_EXPORT(001D5604, Auto_001D5604, DECOMP_CALLS)
DECOMP_EXPORT(001D56F4, Auto_001D56F4, DECOMP_CALLS)
DECOMP_EXPORT(001D5710, Auto_001D5710, DECOMP_CALLS)
DECOMP_EXPORT(001D57A0, Auto_001D57A0, DECOMP_CALLS)
DECOMP_EXPORT(001D5804, Auto_001D5804, DECOMP_CALLS)
DECOMP_EXPORT(001D5810, Auto_001D5810, DECOMP_CALLS)
DECOMP_EXPORT(001D5B64, Auto_001D5B64, DECOMP_CALLS)
DECOMP_EXPORT(001D5B7C, Auto_001D5B7C, DECOMP_CALLS)
DECOMP_EXPORT(001D6BE4, Auto_001D6BE4, DECOMP_CALLS)
DECOMP_EXPORT(001D7758, Auto_001D7758, DECOMP_CALLS)
DECOMP_EXPORT(001D785C, Auto_001D785C, DECOMP_CALLS)
DECOMP_EXPORT(001D78F4, Auto_001D78F4, DECOMP_CALLS)
DECOMP_EXPORT(001D7964, Auto_001D7964, DECOMP_CALLS)
DECOMP_EXPORT(001D79D8, Auto_001D79D8, DECOMP_CALLS)
DECOMP_EXPORT(001D8E0C, Auto_001D8E0C, DECOMP_CALLS)
DECOMP_EXPORT(001DA9FC, Auto_001DA9FC, DECOMP_CALLS)
DECOMP_EXPORT(001DAAD0, Auto_001DAAD0, DECOMP_CALLS)
DECOMP_EXPORT(001DDF80, Auto_001DDF80, DECOMP_CALLS)
DECOMP_EXPORT(001DFAA4, Auto_001DFAA4, DECOMP_CALLS)
DECOMP_EXPORT(001DFAAC, Auto_001DFAAC, DECOMP_CALLS)
DECOMP_EXPORT(001DFF68, Auto_001DFF68, DECOMP_CALLS)
DECOMP_EXPORT(001E0084, Auto_001E0084, DECOMP_CALLS)
DECOMP_EXPORT(001E010C, Auto_001E010C, DECOMP_CALLS)
DECOMP_EXPORT(001E05C4, Auto_001E05C4, DECOMP_CALLS)
DECOMP_EXPORT(001E0614, Auto_001E0614, DECOMP_CALLS)
DECOMP_EXPORT(001E064C, Auto_001E064C, DECOMP_CALLS)
DECOMP_EXPORT(001E0828, Auto_001E0828, DECOMP_CALLS)
DECOMP_EXPORT(001E0B14, Auto_001E0B14, DECOMP_CALLS)
DECOMP_EXPORT(001E0B40, Auto_001E0B40, DECOMP_CALLS)
DECOMP_EXPORT(001E0BB8, Auto_001E0BB8, DECOMP_CALLS)
DECOMP_EXPORT(001E0E14, Auto_001E0E14, DECOMP_CALLS)
DECOMP_EXPORT(001E0F34, Auto_001E0F34, DECOMP_CALLS)
DECOMP_EXPORT(001E129C, Auto_001E129C, DECOMP_CALLS)
DECOMP_EXPORT(001E203C, Auto_001E203C, DECOMP_CALLS)
DECOMP_EXPORT(001E2074, Auto_001E2074, DECOMP_CALLS)
DECOMP_EXPORT(001E20AC, Auto_001E20AC, DECOMP_CALLS)
DECOMP_EXPORT(001E20E4, Auto_001E20E4, DECOMP_CALLS)
DECOMP_EXPORT(001E211C, Auto_001E211C, DECOMP_CALLS)
DECOMP_EXPORT(001E2154, Auto_001E2154, DECOMP_CALLS)
DECOMP_EXPORT(001E218C, Auto_001E218C, DECOMP_CALLS)
DECOMP_EXPORT(001E2660, Auto_001E2660, DECOMP_CALLS)
DECOMP_EXPORT(001E4158, Auto_001E4158, DECOMP_CALLS)
DECOMP_EXPORT(001E4338, Auto_001E4338, DECOMP_CALLS)
DECOMP_EXPORT(001E44C8, Auto_001E44C8, DECOMP_CALLS)
DECOMP_EXPORT(001E4598, Auto_001E4598, DECOMP_CALLS)
DECOMP_EXPORT(001E45E4, Auto_001E45E4, DECOMP_CALLS)
DECOMP_EXPORT(001E4634, Auto_001E4634, DECOMP_CALLS)
DECOMP_EXPORT(001E4660, Auto_001E4660, DECOMP_CALLS)
DECOMP_EXPORT(001E4684, Auto_001E4684, DECOMP_CALLS)
DECOMP_EXPORT(001E4778, Auto_001E4778, DECOMP_CALLS)
DECOMP_EXPORT(001E4890, Auto_001E4890, DECOMP_CALLS)
DECOMP_EXPORT(001E48BC, Auto_001E48BC, DECOMP_CALLS)
DECOMP_EXPORT(001E48CC, Auto_001E48CC, DECOMP_CALLS)
DECOMP_EXPORT(001E4918, Auto_001E4918, DECOMP_CALLS)
DECOMP_EXPORT(001E4C00, Auto_001E4C00, DECOMP_CALLS)
DECOMP_EXPORT(001E4C30, Auto_001E4C30, DECOMP_CALLS)
DECOMP_EXPORT(001E4CDC, Auto_001E4CDC, DECOMP_CALLS)
DECOMP_EXPORT(001E4D10, Auto_001E4D10, DECOMP_CALLS)
DECOMP_EXPORT(001E4D44, Auto_001E4D44, DECOMP_CALLS)
DECOMP_EXPORT(001E4D70, Auto_001E4D70, DECOMP_CALLS)
DECOMP_EXPORT(001E4E2C, Auto_001E4E2C, DECOMP_CALLS)
DECOMP_EXPORT(001E4EE8, Auto_001E4EE8, DECOMP_CALLS)
DECOMP_EXPORT(001E5454, Auto_001E5454, DECOMP_CALLS)
DECOMP_EXPORT(001E5480, Auto_001E5480, DECOMP_CALLS)
DECOMP_EXPORT(001E54AC, Auto_001E54AC, DECOMP_CALLS)
DECOMP_EXPORT(001E56C4, Auto_001E56C4, DECOMP_CALLS)
DECOMP_EXPORT(001E60BC, Auto_001E60BC, DECOMP_CALLS)
DECOMP_EXPORT(001E6160, Auto_001E6160, DECOMP_CALLS)
DECOMP_EXPORT(001E618C, Auto_001E618C, DECOMP_CALLS)
DECOMP_EXPORT(001E61A4, Auto_001E61A4, DECOMP_CALLS)
DECOMP_EXPORT(001E61D4, Auto_001E61D4, DECOMP_CALLS)
DECOMP_EXPORT(001E666C, Auto_001E666C, DECOMP_CALLS)
DECOMP_EXPORT(001E6698, Auto_001E6698, DECOMP_CALLS)
DECOMP_EXPORT(001E66EC, Auto_001E66EC, DECOMP_CALLS)
DECOMP_EXPORT(001E6840, Auto_001E6840, DECOMP_CALLS)
DECOMP_EXPORT(001E6854, Auto_001E6854, DECOMP_CALLS)
DECOMP_EXPORT(001E6C4C, Auto_001E6C4C, DECOMP_CALLS)
DECOMP_EXPORT(001E6C78, Auto_001E6C78, DECOMP_CALLS)
DECOMP_EXPORT(001E6CF8, Auto_001E6CF8, DECOMP_CALLS)
DECOMP_EXPORT(001E7250, Auto_001E7250, DECOMP_CALLS)
DECOMP_EXPORT(001E7884, Auto_001E7884, DECOMP_CALLS)
DECOMP_EXPORT(001E79D4, Auto_001E79D4, DECOMP_CALLS)
DECOMP_EXPORT(001E8F34, Auto_001E8F34, DECOMP_CALLS)
DECOMP_EXPORT(001E9104, Auto_001E9104, DECOMP_CALLS)
DECOMP_EXPORT(001EC620, Auto_001EC620, DECOMP_CALLS)
DECOMP_EXPORT(001ECE10, Auto_001ECE10, DECOMP_CALLS)
DECOMP_EXPORT(001ECE88, Auto_001ECE88, DECOMP_CALLS)
DECOMP_EXPORT(001EE070, Auto_001EE070, DECOMP_CALLS)
DECOMP_EXPORT(001EE174, Auto_001EE174, DECOMP_CALLS)
DECOMP_EXPORT(001EE1F4, Auto_001EE1F4, DECOMP_CALLS)
DECOMP_EXPORT(001EE268, Auto_001EE268, DECOMP_CALLS)
DECOMP_EXPORT(001EE414, Auto_001EE414, DECOMP_CALLS)
DECOMP_EXPORT(001EE634, Auto_001EE634, DECOMP_CALLS)
DECOMP_EXPORT(001EE7E4, Auto_001EE7E4, DECOMP_CALLS)
DECOMP_EXPORT(001EEBBC, Auto_001EEBBC, DECOMP_CALLS)
DECOMP_EXPORT(001EEC30, Auto_001EEC30, DECOMP_CALLS)
DECOMP_EXPORT(001EEDEC, Auto_001EEDEC, DECOMP_CALLS)
DECOMP_EXPORT(001EF358, Auto_001EF358, DECOMP_CALLS)
DECOMP_EXPORT(001EF3EC, Auto_001EF3EC, DECOMP_CALLS)
DECOMP_EXPORT(001EF534, Auto_001EF534, DECOMP_CALLS)
DECOMP_EXPORT(001EF62C, Auto_001EF62C, DECOMP_CALLS)
DECOMP_EXPORT(001EF7FC, Auto_001EF7FC, DECOMP_CALLS)
DECOMP_EXPORT(001EF834, Auto_001EF834, DECOMP_CALLS)
DECOMP_EXPORT(001EF850, Auto_001EF850, DECOMP_CALLS)
DECOMP_EXPORT(001EF9A0, Auto_001EF9A0, DECOMP_CALLS)

// calls_001EFA74.cpp -- functions 0x001EFA74-0xFFFFFFFF that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_001EFB3C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    int8_t cVar7 = 0;
    ppuVar4 = 0x00D7BE28u;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x114)))));
    iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1EFB6Cu, &func_00161B14, (uint64_t)(uint32_t)(uVar1))));
    if ((iVar5 != 0))
    {
        uVar6 = acall<uint32_t>(c_, 0x1EFBB0u, &func_001B3A74, (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(0xffffffffffffffffull));
        cVar7 = ((int8_t)(acall<uint8_t>(c_, 0x1EFBC8u, &func_00161E9C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar6), (int64_t)(int32_t)(1))));
        if ((cVar7 != '\0'))
        {
            piVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(199))) * 4u)));
            iVar3 = ((int32_t)rd32(piVar2));
            if (((iVar3 == 0) || (cVar7 = ((int8_t)(acall<uint32_t>(c_, 0x1EFBF8u, &func_003270A4, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(iVar5)))), (cVar7 == '\0'))))
            {
                return ((uint32_t)(1));
            }
            acall<uint8_t>(c_, 0x1EFC44u, &func_003276E4, (int64_t)(int32_t)(((int32_t)rd32(piVar2))), (int64_t)(int32_t)(iVar5), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_001EFC70(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x1EFC98u, &func_001ABB98, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_1));
    }
    return;
}
}

double Auto_001EFE90()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BB10u))))) != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint32_t>(c_, 0x1EFEC0u, &func_00029710, (uint64_t)(uint32_t)((sp_ - 0x20u)), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7BB10u)))))));
        if ((((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u)))) != 0))
        {
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x1EFEFCu, &func_008D588C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))))));
            dVar3 = ((double)(rdf(((uint32_t)((iVar2 + 0x40))))));
            acall<uint64_t>(c_, 0x1EFF0Cu, &func_008D589C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
            return dVar3;
        }
    }
    return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcb))) * 4u))))));
}
}

double Auto_001EFF2C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BB10u))))) != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint32_t>(c_, 0x1EFF5Cu, &func_00029710, (uint64_t)(uint32_t)((sp_ - 0x20u)), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7BB10u)))))));
        if ((((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u)))) != 0))
        {
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x1EFF98u, &func_008D588C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))))));
            dVar3 = ((double)(rdf(((uint32_t)((iVar2 + 0x44))))));
            acall<uint64_t>(c_, 0x1EFFA8u, &func_008D589C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
            return dVar3;
        }
    }
    return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xc5))) * 4u))))));
}
}

uint32_t Auto_001F0118(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar4 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x1F0134u, &func_001ABE70)));
    uVar4 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
    uVar2 = ((uint32_t)(0));
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint32_t)((((uVar4 - (uVar4 ^ uVar1)) & 0xffffffffu) >> 0x1f)));
    }
    return uVar2;
}
}

void Auto_001F043C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int8_t cVar8 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint64_t uVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7BB1Cu)));
    ppuVar4 = 0x00D7BE28u;
    if ((((int8_t)rd8(param_1)) != '\0'))
    {
        wr8(param_1, (uint8_t)('\0'));
        iVar1 = ((int32_t)rd32(puVar3));
        if ((iVar1 != 0))
        {
            if (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8))))) == (-(1))) || (ppuVar4 = 0x00D7BE28u, cVar8 = ((int8_t)(acall<uint32_t>(c_, 0x1F049Cu, &func_00098434, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8))))))))), (cVar8 == '\0'))))
            {
                puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xc0))) * 4u)));
                acall<uint64_t>(c_, 0x1F04D0u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x3Cu)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4))))) * 4))))))));
                uVar6 = acall<uint32_t>(c_, 0x1F04DCu, &func_0003FF00, (uint64_t)(uint32_t)((sp_ - 0x3Cu)));
                acall<uint64_t>(c_, 0x1F0504u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4))))) * 4))))))));
                uVar7 = acall<uint32_t>(c_, 0x1F0510u, &func_0003FFD0, (uint64_t)(uint32_t)((sp_ - 0x40u)));
                uVar5 = ((uint64_t)(acall<uint32_t>(c_, 0x1F0530u, &func_00099564, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(uVar6), (uint64_t)(uint32_t)(uVar7), (int64_t)(int32_t)(1))));
                puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xbf))) * 4u)));
                wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(((int32_t)(uVar5))));
                acall<uint64_t>(c_, 0x1F0550u, &func_003C33BC, (uint64_t)(uint32_t)(puVar3), (uint64_t)(uint32_t)(uVar7), (uint64_t)(uint32_t)(uVar6), (uint64_t)(uint64_t)(uVar5));
            }
        }
    }
    return;
}
}

uint32_t Auto_001F0580(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x1F0594u, &func_00161B14, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x114)))))));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

uint8_t Auto_001F05BC(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x114)))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F05E0u, &func_00161B14, (int64_t)(int32_t)(iVar1))));
    if ((iVar2 != 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x470)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x474)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x478)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x47c)))))));
    }
    return ((uint8_t)((iVar2 != 0)));
}
}

uint8_t Auto_001F0638(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x114)))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F065Cu, &func_00161B14, (int64_t)(int32_t)(iVar1))));
    if ((iVar2 != 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x460)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x464)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x468)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x46c)))))));
    }
    return ((uint8_t)((iVar2 != 0)));
}
}

void Auto_001F078C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001F06B4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001F0A2C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1F0A48u, &func_001F08C4, (uint64_t)(uint32_t)((sp_ - 0x60u)));
    wr32(param_1, (uint32_t)(((uint32_t)rd32((sp_ - 0x40u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x34u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x3Cu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x38u)))));
    return;
}
}

void Auto_001F1860()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001F16D0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001F1C7C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    fVar1 = rdf(0x00D7BBD4u);
    dVar2 = ((double)(rdf(0x00D7BBD4u)));
    wrf(((uint32_t)((param_1 + 4))), (float)(rdf(0x00D7BBD4u)));
    wrf(((uint32_t)((param_1 + 8))), (float)(fVar1));
    acall<uint64_t>(c_, 0x1F1CB8u, &func_001EF98C, (double)(dVar2), (uint64_t)(uint32_t)((param_1 + 0x28)));
    acall<uint64_t>(c_, 0x1F1CCCu, &func_001EF98C, (double)(dVar2), (uint64_t)(uint32_t)((param_1 + 0x34)));
    acall<uint64_t>(c_, 0x1F1CDCu, &func_001EF98C, (double)(dVar2), (uint64_t)(uint32_t)((param_1 + 0x40)));
    wrf(((uint32_t)((param_1 + 100))), (float)(((float)(dVar2))));
    wr8(((uint32_t)((param_1 + 0x68))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x4e))), (uint8_t)(((uint8_t)(0))));
    return;
}
}


void Auto_001F1EEC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((10) * 4u)));
    iVar2 = 1;
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x1F1F40u, &func_001EF970, (uint64_t)(uint32_t)(puVar3));
        bVar1 = ((uint8_t)((iVar2 != (-(1)))));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((3) * 4u)));
        iVar2 = (iVar2 + (-(1)));
    }
    while (bVar1);
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x13) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x4d))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x4e))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_001F2100()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001F2028, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001F2A24(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1F2A48u, &func_001F0170, (int64_t)(int32_t)((param_1 + 0x1cc)));
    acall<uint64_t>(c_, 0x1F2A54u, &func_001F0170, (int64_t)(int32_t)((param_1 + 0x1c0)));
    return;
}
}

void Auto_001F3268(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x1F329Cu, &func_001EFA78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x70) * 4u)))));
    acall<uint64_t>(c_, 0x1F32A8u, &func_001EFA78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x73) * 4u)))));
    return;
}
}

void Auto_001F32C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1F32E0u, &func_001F2A24, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x1F32ECu, &func_001EFA74, (int64_t)(int32_t)((param_1 + 0x1cc)));
    acall<uint64_t>(c_, 0x1F32FCu, &func_001EFA74, (int64_t)(int32_t)((param_1 + 0x1c0)));
    acall<uint64_t>(c_, 0x1F330Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x1a0)));
    acall<uint64_t>(c_, 0x1F331Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x180)));
    acall<uint64_t>(c_, 0x1F332Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x160)));
    acall<uint64_t>(c_, 0x1F333Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x140)));
    acall<uint64_t>(c_, 0x1F334Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x120)));
    acall<uint64_t>(c_, 0x1F335Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x100)));
    acall<uint64_t>(c_, 0x1F336Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x7c)));
    acall<uint64_t>(c_, 0x1F337Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x1F338Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x44)));
    acall<uint64_t>(c_, 0x1F339Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x38)));
    return;
}
}

void Auto_001F34E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1F3500u, &func_001F2A24, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x1F350Cu, &func_001EFA74, (int64_t)(int32_t)((param_1 + 0x1cc)));
    acall<uint64_t>(c_, 0x1F351Cu, &func_001EFA74, (int64_t)(int32_t)((param_1 + 0x1c0)));
    acall<uint64_t>(c_, 0x1F352Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x1a0)));
    acall<uint64_t>(c_, 0x1F353Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x180)));
    acall<uint64_t>(c_, 0x1F354Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x160)));
    acall<uint64_t>(c_, 0x1F355Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x140)));
    acall<uint64_t>(c_, 0x1F356Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x120)));
    acall<uint64_t>(c_, 0x1F357Cu, &func_001EF810, (uint64_t)(uint32_t)((param_1 + 0x100)));
    acall<uint64_t>(c_, 0x1F358Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x7c)));
    acall<uint64_t>(c_, 0x1F359Cu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x1F35ACu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x44)));
    acall<uint64_t>(c_, 0x1F35BCu, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0x38)));
    return;
}
}

void Auto_001F3BF8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001F3B20, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_001F5288()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1F52A0u, &func_001E6698, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BCD0u)))))));
    return;
}
}

void Auto_001F52B4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1F52CCu, &func_001E48BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BCD0u)))))));
    return;
}
}

void Auto_001F52E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1F52F8u, &func_001E6840, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BCD0u)))))));
    return;
}
}

void Auto_001F543C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BCD0u))))) == 0))
    {
        return;
    }
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7BCD0u))))) + 0x518))), (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BCD4u)))))));
    acall<uint64_t>(c_, 0x0u, &func_001F5344);
    return;
}
}

void Auto_001F5B28()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BCD0u))))) == 0))
    {
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7BCD0u))))) + 0x518)))));
    if ((iVar1 == ((int32_t)rd32(((uint32_t)(rd32(0x00D7BCD4u)))))))
    {
        return;
    }
    wr32(((uint32_t)(rd32(0x00D7BCD4u))), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x0u, &func_001F5344);
    return;
}
}

void Auto_001F5C30()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001F5B58, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_001F6594(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint64_t uVar4 = 0;
    if ((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))))) < 1))
    {
LAB_001f65ec:;
        iVar2 = (-(1));
    }
    else
    {
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
        iVar2 = 0;
        piVar3 = ((uint32_t)(((uint32_t)rd32(rd32(((uint32_t)(rd32(0x00D7BE08u))))))));
        iVar1 = ((int32_t)rd32(piVar3));
        while ((iVar1 != param_2))
        {
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((0x16) * 4u)));
            iVar2 = (iVar2 + 1);
            uVar4 = (uVar4 - 1);
            if ((uVar4 == 0))
            {
                goto LAB_001f65ec;
            }
            iVar1 = ((int32_t)rd32(piVar3));
        }
    }
    return iVar2;
}
}

int32_t Auto_001F65F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x1F6610u, &func_001F6594);
    iVar1 = 0;
    if (((-(1)) < iVar2))
    {
        iVar1 = ((iVar2 * 0x20) + ((int32_t)rd32(((uint32_t)((param_1 + 0x38))))));
    }
    return iVar1;
}
}

uint32_t Auto_001F6640(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar3 = 0;
    int64_t lVar2 = 0;
    uint64_t uVar4 = 0;
    lVar2 = ((int64_t)(0));
    uVar3 = ((uint32_t)(0));
    if ((0 < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))))))
    {
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x38)))));
        do
        {
            lVar2 = ((int64_t)((lVar2 + (((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 2))))))))) & 0xffffffffu) >> 0x1f))));
            uVar3 = ((uint32_t)(lVar2));
            uVar4 = (uVar4 - 1);
            iVar1 = (iVar1 + 0x20);
        }
        while ((uVar4 != 0));
    }
    return uVar3;
}
}

uint8_t Auto_001F6818(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x10c)))))))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1F6838u, &func_000A1EA8)));
    }
    return uVar1;
}
}

uint8_t Auto_001F7000()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x1F7018u, &func_00204080, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE04u)))))))));
    return uVar1;
}
}

uint64_t Auto_001F74F0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x1F7508u, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(9))) * 4u))))) != 0))
    {
        wr8(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(9))) * 4u))))) + 0x52))), (uint8_t)(((uint8_t)((((((int32_t)(uVar2)) >> 0x1f) - ((((int32_t)(uVar2)) >> 0x1f) ^ uVar2)) >> 0x1f)))));
    }
    return ((uint64_t)(1));
}
}

uint64_t Auto_001F7548(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    do
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F7588u, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar3))));
        if (((-(1)) < iVar2))
        {
            iVar2 = acall<int32_t>(c_, 0x1F75A4u, &func_001F6594, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2));
            if (((-(1)) < iVar2))
            {
                wr8(((uint32_t)(((iVar2 * 0x20) + ((int32_t)rd32(((uint32_t)((param_1 + 0x38)))))))), (uint8_t)(((uint8_t)(1))));
            }
        }
        bVar1 = ((uint8_t)((iVar3 != 4)));
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    return ((uint64_t)(1));
}
}

uint64_t Auto_001F75F4(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    do
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F7634u, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar3))));
        if (((-(1)) < iVar2))
        {
            iVar2 = acall<int32_t>(c_, 0x1F7650u, &func_001F6594, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2));
            if (((-(1)) < iVar2))
            {
                wr8(((uint32_t)(((iVar2 * 0x20) + ((int32_t)rd32(((uint32_t)((param_1 + 0x38)))))))), (uint8_t)(((uint8_t)(0))));
            }
        }
        bVar1 = ((uint8_t)((iVar3 != 4)));
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    return ((uint64_t)(1));
}
}

uint64_t Auto_001F76A0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7BE58u)))));
    uVar2 = acall<uint32_t>(c_, 0x1F76C8u, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((iVar1 + 0x12848))), (uint32_t)(uVar2));
    return ((uint64_t)(1));
}
}

uint32_t Auto_001F76E8(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0x1F770Cu, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) == 0))
    {
        acall<uint64_t>(c_, 0x1F7750u, &func_00204568, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(9))) * 4u)))))));
        wr32(((uint32_t)((param_3 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) + 1)));
        return ((uint32_t)(0));
    }
    if ((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) == 1))
    {
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(9))) * 4u)))));
        wr32(((uint32_t)((param_3 + 0x14))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_3 + 0x14))))) + 1)));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x1F77A0u, &func_00204534, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar3))));
        uVar1 = ((uint32_t)(1));
        if ((cVar4 != '\0'))
        {
            if ((((int32_t)rd32(((uint32_t)((param_3 + 0x14))))) < 0x96))
            {
                uVar1 = ((uint32_t)(0));
            }
            else
            {
                uVar1 = ((uint32_t)(1));
            }
        }
    }
    return uVar1;
}
}

uint64_t Auto_001F7A20(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7BE60u)));
    iVar5 = 0;
    do
    {
        uVar2 = ((uint32_t)rd32(puVar3));
        uVar4 = acall<uint32_t>(c_, 0x1F7A60u, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar5));
        acall<uint64_t>(c_, 0x1F7A74u, &func_0020A4E0, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(iVar5), (uint64_t)(uint32_t)(uVar4));
        bVar1 = ((uint8_t)((iVar5 != 2)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
    return ((uint64_t)(1));
}
}

uint32_t Auto_001F7AAC(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7BE64u)));
    uVar3 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BE64u))))) != 0))
    {
        iVar5 = 1;
        uVar3 = acall<uint32_t>(c_, 0x1F7AF0u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0));
        do
        {
            uVar4 = acall<uint32_t>(c_, 0x1F7B04u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar5));
            if (((-(1)) < ((int32_t)(uVar4))))
            {
                acall<uint64_t>(c_, 0x1F7B28u, &func_002DAA74, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uVar4 & 0xffffff) | 0x7000000)), (uint64_t)(uint32_t)(uVar3));
            }
            bVar1 = ((uint8_t)((iVar5 != 4)));
            iVar5 = (iVar5 + 1);
        }
        while (bVar1);
        uVar3 = ((uint32_t)(1));
    }
    return uVar3;
}
}

uint32_t Auto_001F7B60(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7BE60u)));
    uVar5 = ((uint32_t)(1));
    iVar6 = 0;
    do
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1F7B98u, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar6))));
        if (((-(1)) < iVar3))
        {
            uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x1F7BB4u, &func_0020A488, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(1))));
            uVar5 = ((((int32_t)((-((uVar4 & 0xff))))) >> 0x1f) & uVar5);
        }
        bVar1 = ((uint8_t)((iVar6 != 4)));
        iVar6 = (iVar6 + 1);
    }
    while (bVar1);
    return uVar5;
}
}

uint32_t Auto_001F7BF8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7BE60u)));
    uVar5 = ((uint32_t)(1));
    iVar6 = 0;
    do
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1F7C30u, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar6))));
        if (((-(1)) < iVar3))
        {
            uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x1F7C4Cu, &func_0020A488, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(0))));
            uVar5 = ((((int32_t)((-((uVar4 & 0xff))))) >> 0x1f) & uVar5);
        }
        bVar1 = ((uint8_t)((iVar6 != 4)));
        iVar6 = (iVar6 + 1);
    }
    while (bVar1);
    return uVar5;
}
}

uint64_t Auto_001F7C90(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    float fVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int8_t cVar8 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7BE04u)));
    ppuVar4 = 0x00D7BE28u;
    cVar8 = ((int8_t)(acall<uint8_t>(c_, 0x1F7CBCu, &func_00204108, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE04u)))))))));
    if ((cVar8 != '\0'))
    {
        iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1F7CF8u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar5 < 0))
        {
            wr32(((uint32_t)((param_1 + 0x1ac))), (uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0xb))) * 4u)))));
            return ((uint64_t)(1));
        }
        iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1F7D10u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(4))));
        puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x10) * 4u)));
        if ((iVar5 != 1))
        {
            fVar2 = rdf(((uint32_t)((((int32_t)rd32(puVar3)) + 0x38))));
            wrf(((uint32_t)((param_1 + 0x1ac))), (float)(fVar2));
            if ((fVar2 < bits_f(puVar1)))
            {
                wr32(((uint32_t)((param_1 + 0x1ac))), (uint32_t)(puVar1));
            }
            uVar6 = acall<uint32_t>(c_, 0x1F7D40u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0));
            wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)(uVar6));
            return ((uint64_t)(1));
        }
        if ((0.0 <= rdf(((uint32_t)((param_1 + 0x1ac))))))
        {
            iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1b0)))));
            iVar7 = ((int32_t)(acall<uint32_t>(c_, 0x1F7DB4u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
            wr32(((uint32_t)((param_1 + 0x1b0))), (uint32_t)((iVar5 + iVar7)));
        }
    }
    return ((uint64_t)(1));
}
}

uint8_t Auto_001F8268(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE60u)))));
    uVar2 = acall<uint32_t>(c_, 0x1F8294u, &func_002141D8, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    cVar3 = ((int8_t)(acall<uint64_t>(c_, 0x1F82A4u, &func_0020A470, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar2))));
    if (((cVar3 != '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0x2d))))) == '\0')))
    {
        wr8(((uint32_t)((param_1 + 0x2d))), (uint8_t)(((uint8_t)(1))));
    }
    return ((uint8_t)(cVar3));
}
}

uint8_t Auto_001F82E4(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 4;
    lVar4 = ((int64_t)(0));
    do
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F831Cu, &func_0021417C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar3))));
        if ((((-(1)) < iVar2) && (iVar2 = acall<int32_t>(c_, 0x1F8338u, &func_001F65F8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar2)), (iVar2 != 0))))
        {
            lVar4 = ((int64_t)((lVar4 + (((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar2 + 3))))))))) & 0xffffffffu) >> 0x1f))));
        }
        bVar1 = ((uint8_t)((iVar3 != 0)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1F8368u, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1))));
    return ((uint8_t)((iVar3 <= ((int32_t)(lVar4)))));
}
}

uint8_t Auto_001F83A0(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar1 = 0;
    double dVar4 = 0;
    uVar2 = acall<uint32_t>(c_, 0x1F83CCu, &func_0021417C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    iVar3 = acall<int32_t>(c_, 0x1F83DCu, &func_001F65F8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar2));
    if (((iVar3 == 0) || (((int8_t)rd8(((uint32_t)((iVar3 + 2))))) == '\0')))
    {
        return 0;
    }
    dVar4 = ((double)(rdf(((uint32_t)((iVar3 + 0xc))))));
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x1F8428u, &func_0021417C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1))));
    return ((uint8_t)((((double)(((int64_t)((((int32_t)(((uVar1 & 0xffffffffu) << 6))) - ((int32_t)(((uVar1 & 0xffffffffu) << 2)))))))) <= dVar4)));
}
}

uint32_t Auto_001F8724(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1F874Cu, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    if ((iVar2 == 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x1F8764u, &func_0021417C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
        iVar2 = acall<int32_t>(c_, 0x1F8774u, &func_001F65F8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar3));
        if ((iVar2 == 0))
        {
            return ((uint32_t)(0));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar2 + 2))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
    }
    iVar2 = acall<int32_t>(c_, 0x1F8798u, &func_0019D2AC, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x14) * 4u)))))), (int64_t)(int32_t)(0x1000000));
    if ((iVar2 == 0))
    {
        return ((uint32_t)(0));
    }
    uVar3 = acall<uint32_t>(c_, 0x1F87B4u, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
    uVar4 = acall<uint32_t>(c_, 0x1F87C8u, &func_001AD5A0, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(1));
    return (((((int32_t)(uVar4)) >> 0x1f) - ((((int32_t)(uVar4)) >> 0x1f) ^ uVar4)) >> 0x1f);
}
}

uint8_t Auto_001F8818(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar5 = 0;
    double dVar6 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1F8844u, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    if ((iVar3 == 0))
    {
        dVar6 = acall<double>(c_, 0x1F8888u, &func_00204474, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(9))) * 4u)))))));
        uVar5 = ((uint64_t)(0));
LAB_001f8898:;
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x1F889Cu, &func_0021417C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(uVar5))));
        return ((uint8_t)((((double)(((int64_t)((((int32_t)(((uVar2 & 0xffffffffu) << 6))) - ((int32_t)(((uVar2 & 0xffffffffu) << 2)))))))) <= dVar6)));
    }
    if ((iVar3 == 1))
    {
        uVar4 = acall<uint32_t>(c_, 0x1F8904u, &func_0021417C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
        iVar3 = acall<int32_t>(c_, 0x1F8914u, &func_001F65F8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar4));
        if (((iVar3 != 0) && (((int8_t)rd8(((uint32_t)((iVar3 + 2))))) != '\0')))
        {
            dVar6 = ((double)(rdf(((uint32_t)((iVar3 + 0xc))))));
            uVar5 = ((uint64_t)(1));
            goto LAB_001f8898;
        }
    }
    return 0;
}
}

uint8_t Auto_001F893C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar2 = 0;
    uint8_t bVar4 = 0;
    double dVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1F8960u, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    bVar4 = 0;
    if ((iVar3 == 0))
    {
        dVar5 = acall<double>(c_, 0x1F897Cu, &func_00204474, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(9))) * 4u)))))));
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x1F8990u, &func_0021417C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
        bVar4 = ((uint8_t)((((double)(((int64_t)((((int32_t)(((uVar2 & 0xffffffffu) << 6))) - ((int32_t)(((uVar2 & 0xffffffffu) << 2)))))))) <= dVar5)));
    }
    return bVar4;
}
}

uint32_t Auto_001F89E8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar6 = 0;
    int32_t iVar5 = 0;
    uint64_t uVar4 = 0;
    double dVar7 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BE04u)));
    ppuVar3 = 0x00D7BE28u;
    cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1F8A10u, &func_002042A4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE04u)))))))));
    uVar2 = ((uint32_t)(0));
    if ((cVar6 != '\0'))
    {
        iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1F8A50u, &func_0021414C, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar5 == 1))
        {
            uVar4 = ((uint64_t)(acall<uint8_t>(c_, 0x1F8A64u, &func_002044F4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
            return ((uint32_t)((((uVar4 & 0xff) - 1) >> 0x3f)));
        }
        cVar6 = ((int8_t)(acall<uint8_t>(c_, 0x1F8AD8u, &func_002044F4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
        uVar2 = ((uint32_t)(0));
        if ((cVar6 != '\0'))
        {
            dVar7 = acall<double>(c_, 0x1F8A80u, &func_00205E08, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1F8A94u, &func_0021417C, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
            uVar2 = ((uint32_t)((dVar7 <= ((double)((((float)(((int64_t)(iVar5)))) * bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(7) * 4u))))))))));
        }
    }
    return uVar2;
}
}

uint8_t Auto_001F8B08(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar5 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar6 = 0;
    int64_t lVar7 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7BE58u)));
    puVar2 = ((uint32_t)(rd32(0x00D7BE00u)));
    iVar6 = 0;
    lVar7 = ((int64_t)(0));
    do
    {
        iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1F8B48u, &func_0021417C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar6))));
        if (((-(1)) < iVar5))
        {
            if ((iVar5 == 0))
            {
                iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1F8BF0u, &func_00014978, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (int64_t)(int32_t)(0))));
            }
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1F8B68u, &func_0020E0E0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar5))));
            if (((-(1)) < iVar5))
            {
                uVar4 = ((uint64_t)(acall<uint8_t>(c_, 0x1F8B80u, &func_0020D8E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar5))));
                lVar7 = ((int64_t)((lVar7 + (((-((uVar4 & 0xff))) & 0xffffffffu) >> 0x1f))));
            }
        }
        bVar1 = ((uint8_t)((iVar6 != 4)));
        iVar6 = (iVar6 + 1);
    }
    while (bVar1);
    iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x1F8BACu, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1))));
    return ((uint8_t)((iVar6 <= ((int32_t)(lVar7)))));
}
}

void Auto_001F8ED8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BE00u)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) == 0))
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2e))))) != '\0'))
        {
            wr8(((uint32_t)((param_1 + 0x2e))), (uint8_t)(((uint8_t)(0))));
            acall<uint64_t>(c_, 0x1F8F14u, &func_0020F0D8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE00u)))))), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x2e)))))));
            return;
        }
    }
    else
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x2e))))) == '\0'))
        {
            wr8(((uint32_t)((param_1 + 0x2e))), (uint8_t)(((uint8_t)(1))));
            acall<uint64_t>(c_, 0x1F8F48u, &func_0020F0D8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x2e)))))));
        }
    }
    return;
}
}

void Auto_001F9138(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x34))))) != 0))
    {
        wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x38))))) != 0))
    {
        acall<uint64_t>(c_, 0x1F9174u, &func_0039037C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
        wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_001F932C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BE84u)));
    acall<uint64_t>(c_, 0x1F9348u, &func_003C6600);
    return;
}
}

void Auto_001F935C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BE84u)));
    acall<uint64_t>(c_, 0x1F9378u, &func_003C6600);
    return;
}
}

uint32_t Auto_001F9570(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint64_t uVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    int8_t cVar10 = 0;
    uint32_t uVar7 = 0;
    int32_t iVar8 = 0;
    uint32_t uVar9 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7BE5Cu)));
    uVar4 = ZEXT48(0x00D7BE28u);
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BE5Cu))))) != 0))
    {
        uVar5 = acall<uint32_t>(c_, 0x1F95C0u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(1));
        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x1F95D4u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar6 == 1))
        {
            iVar6 = 2;
            uVar7 = ((uint32_t)(1));
            do
            {
                iVar8 = ((int32_t)(acall<uint32_t>(c_, 0x1F963Cu, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar6))));
                if (((-(1)) < iVar8))
                {
                    uVar9 = ((uint32_t)(acall<uint8_t>(c_, 0x1F9658u, &func_0021DCC0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(uVar5), (int64_t)(int32_t)(iVar8))));
                    uVar7 = ((((int32_t)((-((uVar9 & 0xff))))) >> 0x1f) & uVar7);
                }
                bVar1 = ((uint8_t)((iVar6 != 4)));
                iVar6 = (iVar6 + 1);
            }
            while (bVar1);
            return uVar7;
        }
        if ((iVar6 < 2))
        {
            iVar8 = 2;
            if ((iVar6 == 0))
            {
                do
                {
                    uVar7 = acall<uint32_t>(c_, 0x1F96C4u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar8));
                    if (((-(1)) < ((int32_t)(uVar7))))
                    {
                        puVar2 = rd32(((uint32_t)((((int32_t)(uVar4)) + (-(0x28))))));
                        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x1F96E4u, &func_0020E0E0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(uVar7))));
                        if ((((-(1)) < iVar6) && (cVar10 = ((int8_t)(acall<uint8_t>(c_, 0x1F9700u, &func_0020D8BC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar6)))), (cVar10 == '\0'))))
                        {
                            cVar10 = ((int8_t)(acall<uint32_t>(c_, 0x1F97A0u, &func_0020D850, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar6))));
                            if ((cVar10 == '\0'))
                            {
                                return ((uint32_t)(0));
                            }
                            cVar10 = ((int8_t)(acall<uint8_t>(c_, 0x1F97C8u, &func_0021D32C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(((uVar7 & 0xffffff) | 0x1000000)))));
                            if ((cVar10 == '\0'))
                            {
                                return ((uint32_t)(0));
                            }
                        }
                    }
                    bVar1 = ((uint8_t)((iVar8 == 4)));
                    iVar8 = (iVar8 + 1);
                    if (bVar1)
                    {
                        return ((uint32_t)(1));
                    }
                }
                while (1);
            }
        }
        else
        {
            if ((iVar6 == 2))
            {
                iVar6 = 2;
                uVar7 = ((uint32_t)(1));
                do
                {
                    iVar8 = ((int32_t)(acall<uint32_t>(c_, 0x1F9750u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar6))));
                    if (((-(1)) < iVar8))
                    {
                        uVar9 = ((uint32_t)(acall<uint64_t>(c_, 0x1F976Cu, &func_002200AC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(uVar5), (int64_t)(int32_t)(iVar8))));
                        uVar7 = ((((int32_t)((-((uVar9 & 0xff))))) >> 0x1f) & uVar7);
                    }
                    bVar1 = ((uint8_t)((iVar6 != 4)));
                    iVar6 = (iVar6 + 1);
                }
                while (bVar1);
                return uVar7;
            }
            if ((iVar6 == 3))
            {
                uVar7 = ((uint32_t)(acall<uint64_t>(c_, 0x1F9730u, &func_0021FB14, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(uVar5))));
                return (uVar7 & 0xff);
            }
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_001F97E0(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7BE00u)));
    uVar6 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BE00u))))) != 0))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1F9824u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        uVar4 = acall<uint32_t>(c_, 0x1F9838u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(1));
        uVar5 = acall<uint32_t>(c_, 0x1F984Cu, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(2));
        iVar1 = ((int32_t)rd32(puVar2));
        uVar6 = ((uint32_t)(1));
        if ((0x18 < iVar3))
        {
            iVar3 = 0x18;
        }
        wr32(((uint32_t)((iVar1 + 0x9c))), (uint32_t)(uVar5));
        wr32(((uint32_t)((iVar1 + 0x90))), (uint32_t)(iVar3));
        wr32(((uint32_t)((iVar1 + 0x94))), (uint32_t)(uVar4));
    }
    return uVar6;
}
}

uint32_t Auto_001F9898(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7BE00u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7BE00u))))) == 0))
    {
        return ((uint32_t)(0));
    }
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x1F98DCu, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
    uVar4 = acall<uint32_t>(c_, 0x1F98F0u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(1));
    uVar5 = acall<uint32_t>(c_, 0x1F9904u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(2));
    if ((3 < uVar4))
    {
        uVar4 = ((uint32_t)(3));
    }
    if ((uVar5 < 0x19))
    {
        iVar1 = ((int32_t)rd32(puVar2));
    }
    else
    {
        uVar5 = ((uint32_t)(0x18));
        iVar1 = ((int32_t)rd32(puVar2));
    }
    if ((0x18 < iVar3))
    {
        iVar3 = 0x18;
    }
    wr32(((uint32_t)((iVar1 + 0x8c))), (uint32_t)(uVar5));
    wr32(((uint32_t)((iVar1 + 0x80))), (uint32_t)(iVar3));
    wr32(((uint32_t)((iVar1 + 0x84))), (uint32_t)(uVar4));
    return ((uint32_t)(1));
}
}

uint32_t Auto_001F997C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t ppuVar7 = 0;
    int32_t iVar9 = 0;
    uint32_t uVar10 = 0;
    int32_t iVar11 = 0;
    uint64_t uVar8 = 0;
    int64_t lVar12 = 0;
    ppuVar7 = 0x00D7BE28u;
    iVar9 = ((int32_t)(acall<uint32_t>(c_, 0x1F99ACu, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1))));
    if (((-(1)) < iVar9))
    {
        uVar10 = acall<uint32_t>(c_, 0x1F99C4u, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1));
        iVar9 = acall<int32_t>(c_, 0x1F99D4u, &func_001F65F8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar10));
        if ((iVar9 == 0))
        {
            return ((uint32_t)(0));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar9 + 2))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
    }
    iVar9 = ((int32_t)(acall<uint32_t>(c_, 0x1F99F4u, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    if (((iVar9 != 2) && (iVar9 != 4)))
    {
        if ((iVar9 != 1))
        {
            return ((uint32_t)(0));
        }
        puVar2 = rd32(((uint32_t)((ppuVar7) + (uint32_t)(0xc) * 4u)));
        iVar9 = acall<int32_t>(c_, 0x1F9A48u, &func_00014E0C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(1));
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar9 + 0xc)))));
        uVar5 = ((uint32_t)((((int32_t)((~(uVar3)))) >> 0x1f)));
        iVar9 = acall<int32_t>(c_, 0x1F9A6Cu, &func_00014E0C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(2));
        uVar4 = ((uint32_t)rd32(((uint32_t)((iVar9 + 0xc)))));
        uVar6 = ((uint32_t)((((int32_t)((~(uVar4)))) >> 0x1f)));
        iVar9 = ((int32_t)(acall<uint32_t>(c_, 0x1F9A9Cu, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(2))));
        if ((((-((((int32_t)((uVar6 - (uVar6 ^ (~(uVar4)))))) >> 0x1f))) - (((int32_t)((uVar5 - (uVar5 ^ (~(uVar3)))))) >> 0x1f)) != iVar9))
        {
            return ((uint32_t)(0));
        }
    }
    puVar2 = rd32(((uint32_t)((ppuVar7) + (uint32_t)((-(10))) * 4u)));
    iVar9 = 4;
    lVar12 = ((int64_t)(0));
    do
    {
        iVar11 = ((int32_t)(acall<uint32_t>(c_, 0x1F9AC0u, &func_0021417C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar9))));
        if (((-(1)) < iVar11))
        {
            uVar8 = ((uint64_t)(acall<uint32_t>(c_, 0x1F9AD8u, &func_0020DBF4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar11))));
            lVar12 = ((int64_t)((lVar12 + (((-((uVar8 & 0xff))) & 0xffffffffu) >> 0x1f))));
        }
        bVar1 = ((uint8_t)((iVar9 != 0)));
        iVar9 = (iVar9 + (-(1)));
    }
    while (bVar1);
    iVar9 = ((int32_t)(acall<uint32_t>(c_, 0x1F9B04u, &func_0021414C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(2))));
    if ((((int32_t)(lVar12)) < iVar9))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)(1));
}
}

uint8_t Auto_001FA1A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    float fVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint64_t>(c_, 0x1FA1BCu, &func_001F66A8)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x10) * 4u)));
    if (((cVar4 != '\0') && (bits_f(puVar1) <= rdf(((uint32_t)((param_1 + 0x1a8)))))))
    {
        if (((bits_f(puVar1) < rdf(((uint32_t)((param_1 + 0x1a4))))) && (fVar2 = ((rdf(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(9))) * 4u))))) + 0x38)))) - rdf(((uint32_t)((param_1 + 0x1a8))))) + rdf(((uint32_t)((param_1 + 0x1a4))))), wrf(((uint32_t)((param_1 + 0x1a4))), (float)(fVar2)), (fVar2 < bits_f(puVar1)))))
        {
            wr32(((uint32_t)((param_1 + 0x1a4))), (uint32_t)(puVar1));
        }
        wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xb))) * 4u)))));
    }
    return ((uint8_t)(cVar4));
}
}

uint8_t Auto_001FA230(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int8_t cVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7BE04u)));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x1FA25Cu, &func_00204080, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE04u)))))))));
    if ((((cVar2 != '\0') || (((int32_t)rd32(((uint32_t)((((int32_t)rd32(puVar1)) + 0x24))))) != 9)) && ((((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))) & 0x1e) == 0)))
    {
        cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x1FA2B8u, &func_001F6680, (int64_t)(int32_t)(param_1))));
        if ((cVar2 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(puVar1)) + 0x38)))))));
            return ((uint8_t)(cVar2));
        }
    }
    return ((uint8_t)('\0'));
}
}

uint32_t Auto_001FA2F4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x3c))))) != '\0') || (((int8_t)rd8(((uint32_t)((param_1 + 0x24))))) != '\0')))
    {
        return ((uint32_t)(0));
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1FA354u, &func_002141AC, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
    if (((-(1)) < iVar2))
    {
        uVar3 = acall<uint32_t>(c_, 0x1FA36Cu, &func_002141AC, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)(uVar3));
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1FA380u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
    if ((iVar2 < 0))
    {
        wr32(((uint32_t)((param_1 + 0x19c))), (uint32_t)(((uint32_t)(100))));
    }
    else
    {
        uVar3 = acall<uint32_t>(c_, 0x1FA398u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((param_1 + 0x19c))), (uint32_t)(uVar3));
    }
    iVar2 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(9))) * 4u)))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))) | 2)));
    wr8(((uint32_t)((param_1 + 0x24))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x38)))))));
    return ((uint32_t)(1));
}
}

uint8_t Auto_001FB744(uint32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint8_t uVar3 = 0;
    uint32_t piVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) == 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x1FB7ACu, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar2 < 0))
        {
            piVar4 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(9))) * 4u)));
            wr8(((uint32_t)((((int32_t)rd32(piVar4)) + 0x50))), (uint8_t)(((uint8_t)(0))));
            acall<uint64_t>(c_, 0x1FB84Cu, &func_001F66A8, (uint64_t)(uint32_t)(param_1));
        }
        else
        {
            piVar4 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(9))) * 4u)));
            wr8(((uint32_t)((((int32_t)rd32(piVar4)) + 0x50))), (uint8_t)(((uint8_t)(1))));
        }
        iVar2 = ((int32_t)rd32(((uint32_t)((param_3 + 0x10)))));
        wr8(((uint32_t)((((int32_t)rd32(piVar4)) + 0x51))), (uint8_t)(((uint8_t)(1))));
        wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)((iVar2 + 1)));
        return ((uint8_t)(0));
    }
    if ((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) == 1))
    {
        uVar3 = acall<uint8_t>(c_, 0x1FB814u, &func_002042A4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE04u)))))));
        return uVar3;
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_001FBF50(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int8_t cVar6 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7BE04u)));
    ppuVar4 = 0x00D7BE28u;
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x3c))))) != '\0') || (((int8_t)rd8(((uint32_t)((param_1 + 0x27))))) != '\0')))
    {
        return ((uint32_t)(0));
    }
    cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x1FBFB8u, &func_00204080, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE04u)))))))));
    if (((cVar6 != '\0') && (iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x1FC018u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0)))), (iVar5 == 1))))
    {
        bVar2 = 0;
        iVar5 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(10))) * 4u)))));
        if (((((int32_t)rd32(((uint32_t)((iVar5 + 0x1b0))))) != 0) && (bVar2 = 1, (((int32_t)rd32(((uint32_t)((iVar5 + 0x1b4))))) < ((int32_t)rd32(((uint32_t)((iVar5 + 0x1b0)))))))))
        {
            bVar2 = 0;
        }
        if (((((int32_t)rd32(((uint32_t)((iVar5 + 0x58))))) != 0) && (!(bVar2))))
        {
            return ((uint32_t)(0));
        }
    }
    iVar5 = ((int32_t)rd32(puVar3));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))) | 2)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0x38)))));
    wr8(((uint32_t)((param_1 + 0x27))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x1a8))), (uint32_t)(uVar1));
    return ((uint32_t)(1));
}
}

uint32_t Auto_001FC498(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) == 0))
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x3c))))) == '\0'))
        {
            acall<uint64_t>(c_, 0x1FC518u, &func_002DFAA8, (uint64_t)(uint32_t)(0xffffffffu), (int64_t)(int32_t)(0));
            acall<uint64_t>(c_, 0x1FC520u, &func_002DE860);
            iVar1 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(4))) * 4u)))));
            wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) + 1)));
            wr8(((uint32_t)((iVar1 + 0x100))), (uint8_t)(((uint8_t)(1))));
            return ((uint32_t)(0));
        }
    }
    else
    {
        if (((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) == 1) && (((((int32_t)rd32(((uint32_t)(rd32(0x00D7BE18u))))) == 0) || (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7BE18u))))) + 0x1c))))) == 0)) && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x1FC594u, &func_00201350, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE7Cu))))))))), (cVar4 != '\0')))))
        {
            wr8(((uint32_t)((param_1 + 0x25))), (uint8_t)(((uint8_t)(1))));
            uVar3 = acall<uint32_t>(c_, 0x1FC5B4u, &func_002141D8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0));
            if ((2 < uVar3))
            {
                uVar3 = ((uint32_t)(0));
            }
            wr32(((uint32_t)((param_1 + 0x1a0))), (uint32_t)(uVar3));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_001FC6AC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001FC5D4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_001FCE68(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) == 0))
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x3c))))) == '\0'))
        {
            acall<uint64_t>(c_, 0x1FCEDCu, &func_002DFAA8, (uint64_t)(uint32_t)(0xffffffffu), (int64_t)(int32_t)(0));
            acall<uint64_t>(c_, 0x1FCEE4u, &func_002DE860);
            iVar1 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(4))) * 4u)))));
            wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) + 1)));
            wr8(((uint32_t)((iVar1 + 0x100))), (uint8_t)(((uint8_t)(1))));
            return ((uint32_t)(0));
        }
    }
    else
    {
        if ((((((int32_t)rd32(((uint32_t)((param_3 + 0x10))))) == 1) && (((((int32_t)rd32(((uint32_t)(rd32(0x00D7BE18u))))) == 0) || (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7BE18u))))) + 0x1c))))) == 0)) && (((int8_t)rd8(((uint32_t)((param_1 + 0x3c))))) == '\0'))) && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x1FCF60u, &func_00201350, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BE7Cu))))))))), (cVar3 != '\0'))))
        {
            wr8(((uint32_t)((param_1 + 0x28))), (uint8_t)(((uint8_t)(1))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}


uint64_t Auto_001FF72C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1FF744u, &func_001FF608);
    return param_1;
}
}

uint64_t Auto_001FF9B8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1FF9D0u, &func_001FF8F0);
    return param_1;
}
}

uint64_t Auto_001FFAB4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1FFACCu, &func_001FFA74);
    return param_1;
}
}

uint64_t Auto_001FFB30(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1FFB48u, &func_001FFB1C);
    return param_1;
}
}

uint64_t Auto_001FFC78(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x1FFC90u, &func_001FFC24);
    return param_1;
}
}


uint32_t Auto_00200284(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    iVar2 = ((((int32_t)rd32(((uint32_t)((param_1 + 0xccc))))) * 0x10) + 0xcd0);
    if ((((int32_t)rd32(((uint32_t)((param_1 + iVar2))))) == 0))
    {
        param_3 = ((uint32_t)(0));
    }
    else
    {
        uVar4 = ((uint32_t)(0));
        iVar3 = 0;
        if ((0 < ((int32_t)(param_3))))
        {
            do
            {
                uVar4 = (uVar4 + 1);
                iVar1 = (iVar3 + ((int32_t)rd32(((uint32_t)(((param_1 + iVar2) + 8))))));
                iVar3 = (iVar3 + 0x84);
                acall<uint64_t>(c_, 0x200314u, &func_001FF9B8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar1));
                if ((((uint32_t)rd32(((uint32_t)((param_1 + iVar2))))) <= uVar4))
                {
                    return uVar4;
                }
                param_2 = (param_2 + 0x94);
            }
            while ((param_3 != uVar4));
        }
    }
    return param_3;
}
}

uint32_t Auto_00200360(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_2 != 0))
    {
        if ((param_3 == 0))
        {
            param_3 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
        }
        if (((param_3 & 0xffffff) == 0x28))
        {
            iVar1 = (param_1 + 0x1678);
            if ((!(0.0 > rdf(((uint32_t)((0x00001674u) + (uint32_t)(param_1)))))))
            {
                goto LAB_002003ac;
            }
        }
        else
        {
            iVar1 = (param_1 + 0x1738);
            if ((!(rdf(0x00D7BF34u) > rdf(((uint32_t)((param_1 + 0x1734)))))))
            {
LAB_002003ac:;
                acall<uint64_t>(c_, 0x2003B0u, &func_001FF72C, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar1));
                return ((uint32_t)(1));
            }
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00200414(uint64_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t piVar2 = 0;
    if ((((uint32_t)rd32(param_2)) != 0))
    {
        piVar2 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
        uVar1 = ((uint64_t)(((uint32_t)rd32(param_2))));
        if ((((int32_t)rd32(piVar2)) == param_3))
        {
            return piVar2;
        }
        while ((uVar1 = (uVar1 - 1), (uVar1 != 0)))
        {
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((0x21) * 4u)));
            if ((((int32_t)rd32(piVar2)) == param_3))
            {
                return piVar2;
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

int32_t Auto_0020076C(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_2 + 0x19d8)))));
    iVar1 = 0;
    lVar4 = ((int64_t)(0x1e));
    do
    {
        iVar2 = iVar3;
        if ((iVar3 < 0))
        {
            iVar2 = (iVar3 + 0x1e);
        }
        iVar3 = (iVar3 + (-(1)));
        iVar2 = ((iVar2 * 0x10) + param_2);
        if ((((!(((double)(rdf(0x00D7BF34u))) > ((double)(rdf(((uint32_t)((iVar2 + 0x19e0)))))))) && (!(((double)(rdf(((uint32_t)((iVar2 + 0x19e0)))))) > param_1))) && ((((uint16_t)rd16(((uint32_t)((iVar2 + 0x19dc))))) & 1) == 0)))
        {
            iVar1 = ((int32_t)((iVar1 + ((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 0x19de))))))))));
        }
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return iVar1;
}
}

int32_t Auto_0020097C(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_2 + 0x1464)))));
    iVar1 = 0;
    lVar4 = ((int64_t)(0x1e));
    do
    {
        iVar2 = iVar3;
        if ((iVar3 < 0))
        {
            iVar2 = (iVar3 + 0x1e);
        }
        iVar3 = (iVar3 + (-(1)));
        iVar2 = ((iVar2 * 0x10) + param_2);
        if ((((!(((double)(rdf(0x00D7BF34u))) > ((double)(rdf(((uint32_t)((iVar2 + 0x146c)))))))) && (!(((double)(rdf(((uint32_t)((iVar2 + 0x146c)))))) > param_1))) && ((((uint16_t)rd16(((uint32_t)((0x00001468u) + (uint32_t)(iVar2))))) & 1) == 0)))
        {
            iVar1 = ((int32_t)((iVar1 + ((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 0x146a))))))))));
        }
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return iVar1;
}
}

int32_t Auto_00200B90(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    double dVar6 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_2 + 0x1280)))));
    iVar1 = 0;
    lVar5 = ((int64_t)(0x1e));
    do
    {
        iVar2 = iVar3;
        if ((iVar3 < 0))
        {
            iVar2 = (iVar3 + 0x1e);
        }
        iVar3 = (iVar3 + (-(1)));
        iVar2 = ((iVar2 * 0x10) + 0x1280);
        iVar4 = (param_2 + iVar2);
        dVar6 = ((double)(rdf(((uint32_t)((iVar4 + 8))))));
        if ((((!(((double)(rdf(0x00D7BF34u))) > dVar6)) && (!(dVar6 > param_1))) && ((((uint16_t)rd16(((uint32_t)((iVar4 + 4))))) & 1) == 0)))
        {
            iVar1 = ((int32_t)((iVar1 + ((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_2 + iVar2) + 6))))))))));
        }
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return iVar1;
}
}

int32_t Auto_00200DAC(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_2 + 0xeb8)))));
    iVar1 = 0;
    lVar4 = ((int64_t)(0x1e));
    do
    {
        iVar2 = iVar3;
        if ((iVar3 < 0))
        {
            iVar2 = (iVar3 + 0x1e);
        }
        iVar3 = (iVar3 + (-(1)));
        iVar2 = ((iVar2 * 0x10) + param_2);
        if ((((!(((double)(rdf(0x00D7BF34u))) > ((double)(rdf(((uint32_t)((iVar2 + 0xec0)))))))) && (!(((double)(rdf(((uint32_t)((iVar2 + 0xec0)))))) > param_1))) && ((((uint16_t)rd16(((uint32_t)((iVar2 + 0xebc))))) & 1) == 0)))
        {
            iVar1 = ((int32_t)((iVar1 + ((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 0xebe))))))))));
        }
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return iVar1;
}
}

int32_t Auto_00200FB4(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    iVar4 = ((int32_t)rd32(((uint32_t)((param_2 + 0x109c)))));
    iVar1 = 0;
    lVar5 = ((int64_t)(0x1e));
    do
    {
        iVar3 = iVar4;
        if ((iVar4 < 0))
        {
            iVar3 = (iVar4 + 0x1e);
        }
        iVar4 = (iVar4 + (-(1)));
        puVar2 = ((uint32_t)(((param_2 + (iVar3 * 0x10)) + 0x10a0)));
        if ((((!(((double)(rdf(0x00D7BF34u))) > ((double)(rdf(((uint32_t)((puVar2) + (uint32_t)((2) * 2u)))))))) && (!(((double)(rdf(((uint32_t)((puVar2) + (uint32_t)((2) * 2u)))))) > param_1))) && ((((uint16_t)rd16(puVar2)) & 1) == 0)))
        {
            iVar1 = ((int32_t)((iVar1 + ((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(1) * 2u)))))))));
        }
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return iVar1;
}
}

void Auto_0020133C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001FFEC4, (uint64_t)(uint32_t)((param_1 + 0x6cc)));
    return;
}
}

uint8_t Auto_00201350(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((uint8_t)rd8(((uint32_t)((0x00001648u) + (uint32_t)(param_1) * 1u)))) != '\0'))
    {
        bVar1 = ((uint8_t)((rdf(((uint32_t)((param_1 + 0x1650)))) <= rdf(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7BF3Cu))))) + 0x40)))))));
    }
    return bVar1;
}
}

int64_t Auto_00201390(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int64_t lVar2 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x2013A8u, &func_00201350)));
    lVar2 = ((int64_t)(0));
    if ((cVar1 != '\0'))
    {
        lVar2 = ((int64_t)(((((((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x1649))))))) - 1) & 0xffffffffu) >> 0x1f) + 1)));
    }
    return lVar2;
}
}

void Auto_002013E0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_001FFEC4, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x6cc)));
    return;
}
}

uint32_t Auto_002013F0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x201414u, &func_00201350, (int64_t)(int32_t)(param_1))));
    if ((cVar1 == '\0'))
    {
        acall<uint64_t>(c_, 0x201430u, &func_001FFE60, (uint64_t)(uint32_t)(param_2));
        return ((uint32_t)(0));
    }
    acall<uint64_t>(c_, 0x201458u, &func_001FFEC4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)((0x00001648u) + (uint32_t)(param_1)))));
    return ((uint32_t)(1));
}
}

void Auto_00201478(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int64_t lVar4 = 0;
    double dVar5 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x704)))));
    lVar4 = ((int64_t)(0x1e));
    while (1)
    {
        uVar1 = uVar3;
        if ((((int32_t)(uVar3)) < 0))
        {
            uVar1 = (uVar3 + 0x1e);
        }
        uVar3 = (uVar3 - 1);
        iVar2 = ((int32_t)((((param_2 + (uVar1 * 0x40)) + ((uVar1 & 0xfffffff) * (-(0x10)))) + 0x700)));
        dVar5 = ((double)(rdf(((uint32_t)((iVar2 + 8))))));
        if (((!(((double)(rdf(0x00D7BF34u))) > dVar5)) && (!(dVar5 > param_1))))
        {
            break;
        }
        lVar4 = (lVar4 + (-(1)));
        if ((lVar4 == 0))
        {
            return;
        }
    }
    acall<uint32_t>(c_, 0x201508u, &func_003C3634, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x2c), (int64_t)(int32_t)((iVar2 + 0xc)), (int64_t)(int32_t)(0x2c));
    return;
}
}

void Auto_0020151C(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x704)))));
    iVar2 = (iVar1 + 1);
    wr32(((uint32_t)((param_2 + 0x704))), (uint32_t)(iVar2));
    if ((0x1d < iVar2))
    {
        iVar2 = (iVar1 + (-(0x1d)));
        wr32(((uint32_t)((param_2 + 0x704))), (uint32_t)(iVar2));
    }
    param_2 = ((param_2 + (iVar2 * 0x30)) + 0x700);
    wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    acall<uint32_t>(c_, 0x201588u, &func_003C3634, (int64_t)(int32_t)((param_2 + 0xc)), (int64_t)(int32_t)(0x2c), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x2c));
    return;
}
}

void Auto_0020159C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x2015C0u, &func_003C3634, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x2c), (int64_t)(int32_t)((param_1 + 0x30)), (int64_t)(int32_t)(0x2c));
    return;
}
}

uint32_t Auto_002015D4(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int64_t lVar4 = 0;
    double dVar5 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x704)))));
    lVar4 = ((int64_t)(0x1e));
    while (1)
    {
        uVar1 = uVar3;
        if ((((int32_t)(uVar3)) < 0))
        {
            uVar1 = (uVar3 + 0x1e);
        }
        uVar3 = (uVar3 - 1);
        iVar2 = ((int32_t)((((param_2 + (uVar1 * 0x40)) + ((uVar1 & 0xfffffff) * (-(0x10)))) + 0x700)));
        dVar5 = ((double)(rdf(((uint32_t)((iVar2 + 8))))));
        if (((!(((double)(rdf(0x00D7BF34u))) > dVar5)) && (!(dVar5 > param_1))))
        {
            break;
        }
        lVar4 = (lVar4 + (-(1)));
        if ((lVar4 == 0))
        {
            return ((uint32_t)(0));
        }
    }
    acall<uint32_t>(c_, 0x201668u, &func_003C3634, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x2c), (int64_t)(int32_t)((iVar2 + 0xc)), (int64_t)(int32_t)(0x2c));
    return ((uint32_t)(1));
}
}

void Auto_0020168C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x2016B0u, &func_003C3634, (int64_t)(int32_t)((param_1 + 0x30)), (int64_t)(int32_t)(0x2c), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x2c));
    return;
}
}

uint32_t Auto_002016C4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x2016ECu, &func_002197D0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xeb0)))))));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2016FCu, &func_002196A4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xeb0)))))), (uint64_t)(uint32_t)(param_2))));
    return ((uint32_t)(((param_1 + (iVar1 * 0x10)) + 0xcd0)));
}
}

void Auto_0020172C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    double dVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7BF3Cu)));
    iVar5 = 0;
    wr32(((uint32_t)((param_1 + 0x700))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6fc))), (uint32_t)(((uint32_t)(0))));
    do
    {
        dVar6 = ((double)(rdf(((uint32_t)((((int32_t)rd32(puVar2)) + 0x40))))));
        iVar3 = acall<int32_t>(c_, 0x201784u, &func_002016C4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar5));
        iVar4 = ((int32_t)rd32(puVar2));
        if ((dVar6 < ((double)(rdf(((uint32_t)((iVar3 + 4))))))))
        {
            wr32(((uint32_t)((param_1 + 0x6fc))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x6fc))))) + 1)));
        }
        dVar6 = ((double)(rdf(((uint32_t)((iVar4 + 0x40))))));
        iVar4 = acall<int32_t>(c_, 0x2017B0u, &func_002016C4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar5));
        bVar1 = ((uint8_t)((iVar5 != 0x1d)));
        iVar5 = (iVar5 + 1);
        if ((((double)(rdf(((uint32_t)((iVar4 + 4)))))) < dVar6))
        {
            wr32(((uint32_t)((param_1 + 0x700))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x700))))) + 1)));
        }
    }
    while (bVar1);
    return;
}
}

double Auto_002017FC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x201810u, &func_002016C4, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return ((double)(rdf(((uint32_t)((iVar1 + 4))))));
}
}

void Auto_00201AA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x201AC8u, &func_001FFEC4, (uint64_t)(uint32_t)(((uint32_t)((0x00001648u) + (uint32_t)(param_1)))));
    uVar2 = acall<uint32_t>(c_, 0x201AD4u, &func_00013FF8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x46) * 4u)))))));
    wr32(((uint32_t)((param_1 + 0x1bbc))), (uint32_t)(uVar2));
    return;
}
}

uint32_t Auto_00201AF0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        if ((0xf < ((uint16_t)rd16(((uint32_t)((param_1 + 0x69e)))))))
        {
            acall<uint64_t>(c_, 0x201B64u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7BF44u)));
            return ((uint32_t)(0));
        }
        acall<uint64_t>(c_, 0x201B34u, &func_001FFD88, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x69e))))))) * 0x34) + ((int32_t)rd32(((uint32_t)((param_1 + 0x6a4))))))));
        uVar1 = ((uint32_t)(1));
        wr16(((uint32_t)((param_1 + 0x69e))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x69e))))) + 1)))));
    }
    return uVar1;
}
}

uint32_t Auto_00201B84(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        if ((0xf < ((uint16_t)rd16(((uint32_t)((param_1 + 0x68e)))))))
        {
            acall<uint64_t>(c_, 0x201C00u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7BF48u)));
            return ((uint32_t)(0));
        }
        acall<uint64_t>(c_, 0x201BD0u, &func_001FFBD0, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x68e))))))) * 0x28) + ((int32_t)rd32(((uint32_t)((param_1 + 0x694))))))));
        uVar1 = ((uint32_t)(1));
        wr16(((uint32_t)((param_1 + 0x68e))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x68e))))) + 1)))));
    }
    return uVar1;
}
}

uint32_t Auto_00201C20(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        if ((0xf < ((uint16_t)rd16(((uint32_t)((param_1 + 0x6ae)))))))
        {
            acall<uint64_t>(c_, 0x201C94u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7BF4Cu)));
            return ((uint32_t)(0));
        }
        acall<uint64_t>(c_, 0x201C64u, &func_001FFB08, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x6ae))))))) * 8) + ((int32_t)rd32(((uint32_t)((param_1 + 0x6b4))))))));
        uVar1 = ((uint32_t)(1));
        wr16(((uint32_t)((param_1 + 0x6ae))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x6ae))))) + 1)))));
    }
    return uVar1;
}
}

uint32_t Auto_00201CB4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        if ((0x1f < ((uint16_t)rd16(((uint32_t)((param_1 + 0x6be)))))))
        {
            acall<uint64_t>(c_, 0x201D28u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7BF50u)));
            return ((uint32_t)(0));
        }
        acall<uint64_t>(c_, 0x201CF8u, &func_001FFA34, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x6be))))))) * 0x34) + ((int32_t)rd32(((uint32_t)((param_1 + 0x6c4))))))));
        uVar1 = ((uint32_t)(1));
        wr16(((uint32_t)((param_1 + 0x6be))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x6be))))) + 1)))));
    }
    return uVar1;
}
}

uint32_t Auto_00201D48(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        iVar3 = ((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x19d8))))) * 0x10)) + 0x19d0);
        uVar2 = ((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar3 + 0xe)))))));
        if ((7 < uVar2))
        {
            acall<uint64_t>(c_, 0x201DF0u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7BF54u)));
            return ((uint32_t)(0));
        }
        acall<uint64_t>(c_, 0x201DA8u, &func_001FFA34, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uVar2 * 0x34) + ((int32_t)rd32(((uint32_t)((iVar3 + 0x14))))))));
        uVar1 = ((uint32_t)(1));
        param_1 = ((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x19d8))))) * 0x10)) + 0x19d0);
        wr16(((uint32_t)((param_1 + 0xe))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0xe))))) + 1)))));
    }
    return uVar1;
}
}

uint32_t Auto_00201E14(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uVar2 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        iVar3 = ((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x17f4))))) * 0x10)) + 0x17f0);
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 8)))));
        if ((0x17 < uVar1))
        {
            acall<uint64_t>(c_, 0x201EC4u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7BF58u)));
            return ((uint32_t)(0));
        }
        acall<uint64_t>(c_, 0x201E7Cu, &func_001FF834, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uVar1 * 0x84) + ((int32_t)rd32(((uint32_t)((iVar3 + 0x10))))))));
        uVar2 = ((uint32_t)(1));
        param_1 = ((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x17f4))))) * 0x10)) + 0x17f0);
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 1)));
    }
    return uVar2;
}
}


uint16_t Auto_002020A0(double param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((!(((double)(rdf(0x00D7BF34u))) > ((double)(rdf(((uint32_t)((param_2 + 0x6a0)))))))) && (!(((double)(rdf(((uint32_t)((param_2 + 0x6a0)))))) > param_1))) && ((((uint16_t)rd16(((uint32_t)((param_2 + 0x69c))))) & 2) == 0)))
    {
        if ((((int32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x69e))))))))) <= param_4))
        {
            acall<uint64_t>(c_, 0x20211Cu, &func_008D58AC, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x6a4)))))), (uint64_t)(uint64_t)((((uint64_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x69e))))))) * 0x34)));
            wr16(((uint32_t)((param_2 + 0x69c))), (uint16_t)(((uint16_t)((((uint16_t)rd16(((uint32_t)((param_2 + 0x69c))))) | 2)))));
            return ((uint16_t)rd16(((uint32_t)((param_2 + 0x69e)))));
        }
    }
    return ((uint16_t)(0));
}
}

uint16_t Auto_00202248(double param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((!(((double)(rdf(0x00D7BF34u))) > ((double)(rdf(((uint32_t)((param_2 + 0x690)))))))) && (!(((double)(rdf(((uint32_t)((param_2 + 0x690)))))) > param_1))) && ((((uint16_t)rd16(((uint32_t)((param_2 + 0x68c))))) & 2) == 0)))
    {
        if ((((int32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x68e))))))))) <= param_4))
        {
            acall<uint64_t>(c_, 0x2022C8u, &func_008D58AC, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x694)))))), (uint64_t)(uint64_t)((((uint64_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x68e))))))) * 0x28)));
            wr16(((uint32_t)((param_2 + 0x68c))), (uint16_t)(((uint16_t)((((uint16_t)rd16(((uint32_t)((param_2 + 0x68c))))) | 2)))));
            return ((uint16_t)rd16(((uint32_t)((param_2 + 0x68e)))));
        }
    }
    return ((uint16_t)(0));
}
}

uint16_t Auto_002023DC(double param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((!(((double)(rdf(0x00D7BF34u))) > ((double)(rdf(((uint32_t)((param_2 + 0x6b0)))))))) && (!(((double)(rdf(((uint32_t)((param_2 + 0x6b0)))))) > param_1))) && ((((uint16_t)rd16(((uint32_t)((param_2 + 0x6ac))))) & 2) == 0)))
    {
        if ((((int32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x6ae))))))))) <= param_4))
        {
            acall<uint64_t>(c_, 0x202454u, &func_008D58AC, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x6b4)))))), (uint64_t)(uint64_t)((((uint64_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x6ae))))))) << 3)));
            wr16(((uint32_t)((param_2 + 0x6ac))), (uint16_t)(((uint16_t)((((uint16_t)rd16(((uint32_t)((param_2 + 0x6ac))))) | 2)))));
            return ((uint16_t)rd16(((uint32_t)((param_2 + 0x6ae)))));
        }
    }
    return ((uint16_t)(0));
}
}

uint32_t Auto_00202480(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x2024BCu, &func_002000B0, (int64_t)(int32_t)(param_1));
        param_1 = ((((int32_t)rd32(((uint32_t)((param_1 + 0x1464))))) * 0x10) + param_1);
        if ((0x1f < (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x146a))))))) + param_3)))
        {
            acall<uint64_t>(c_, 0x202540u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x4a) * 4u)))), (int64_t)(int32_t)(param_2));
            return ((uint32_t)(0));
        }
        acall<uint64_t>(c_, 0x202500u, &func_008D58AC, (uint64_t)(uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x146a))))))) * 0x34) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1470))))))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_3 * 0x34)));
        uVar2 = ((uint32_t)(1));
        wr16(((uint32_t)((param_1 + 0x146a))), (uint16_t)(((int16_t)((((int16_t)(param_3)) + ((int16_t)rd16(((uint32_t)((param_1 + 0x146a))))))))));
    }
    return uVar2;
}
}

uint16_t Auto_0020256C(double param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((!(((double)(rdf(0x00D7BF34u))) > ((double)(rdf(((uint32_t)((param_2 + 0x6c0)))))))) && (!(((double)(rdf(((uint32_t)((param_2 + 0x6c0)))))) > param_1))) && ((((uint16_t)rd16(((uint32_t)((param_2 + 0x6bc))))) & 2) == 0)))
    {
        if ((((int32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x6be))))))))) <= param_4))
        {
            acall<uint64_t>(c_, 0x2025E8u, &func_008D58AC, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x6c4)))))), (uint64_t)(uint64_t)((((uint64_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x6be))))))) * 0x34)));
            wr16(((uint32_t)((param_2 + 0x6bc))), (uint16_t)(((uint16_t)((((uint16_t)rd16(((uint32_t)((param_2 + 0x6bc))))) | 2)))));
            return ((uint16_t)rd16(((uint32_t)((param_2 + 0x6be)))));
        }
    }
    return ((uint16_t)(0));
}
}

uint32_t Auto_00202724(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x202764u, &func_008D58AC, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x684)))))), (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x67c))))) * 0x84)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x67c)))));
    }
    return uVar1;
}
}

uint32_t Auto_00202784(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pfVar1 = 0;
    if ((param_2 != ((uint32_t)(0x0))))
    {
        if ((param_3 == 0))
        {
            param_3 = ((uint32_t)rd32(param_2));
        }
        pfVar1 = ((uint32_t)((0x00001674u) + (uint32_t)(param_1)));
        if (((param_3 & 0xffffff) != 0x28))
        {
            if (((param_3 & 0xffffff) != 0x29))
            {
                return ((uint32_t)(0));
            }
            pfVar1 = ((uint32_t)((param_1 + 0x1734)));
        }
        if (((pfVar1 != ((uint32_t)(0x0))) && (rdf(0x00D7BF34u) <= rdf(pfVar1))))
        {
            acall<uint64_t>(c_, 0x202804u, &func_008D58AC, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)((pfVar1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0xbc));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_00202AF4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BF70u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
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
    return;
}
}

void Auto_00203228(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BF70u)));
    acall<uint64_t>(c_, 0x203244u, &func_00390CC0);
    return;
}
}

void Auto_00203270(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xeb0)))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x2032A0u, &func_00219AB4, (int64_t)(int32_t)(iVar1));
        acall<uint64_t>(c_, 0x2032ACu, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
    }
    wr32(((uint32_t)((param_1 + 0xeb0))), (uint32_t)(((uint32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) != 0))
    {
        acall<uint64_t>(c_, 0x2032CCu, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
    {
        acall<uint64_t>(c_, 0x2032E8u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) != 0))
    {
        acall<uint64_t>(c_, 0x203304u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) != 0))
    {
        acall<uint64_t>(c_, 0x203320u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) != 0))
    {
        acall<uint64_t>(c_, 0x20333Cu, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_00203504(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x20351Cu, &func_00203270);
    wr32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x42) * 4u)))) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x203530u, &func_003C6418, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_0020358C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BF8Cu)));
    acall<uint64_t>(c_, 0x2035A8u, &func_003C6600);
    return;
}
}

void Auto_002035BC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BF8Cu)));
    acall<uint64_t>(c_, 0x2035D8u, &func_003C6600);
    return;
}
}

uint32_t Auto_00203CE8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        if (((((uint32_t)rd32(((uint32_t)((param_2 + 8))))) & 0xffffff) == 0x28))
        {
            wr32(((uint32_t)((0x00001674u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7BF3Cu))))) + 0x38)))))));
            acall<uint64_t>(c_, 0x203D44u, &func_001FF4F4, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_1 + 0x1678)));
            return ((uint32_t)(1));
        }
        wr32(((uint32_t)((param_1 + 0x1734))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7BF3Cu))))) + 0x38)))))));
        acall<uint64_t>(c_, 0x203D70u, &func_001FF4F4, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_1 + 0x1738)));
        uVar1 = ((uint32_t)(1));
    }
    return uVar1;
}
}

void Auto_0020401C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00203F44, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00204228(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    if ((iVar1 == 9))
    {
        uVar2 = acall<uint32_t>(c_, 0x20428Cu, &func_00204080);
        return (uVar2 & 0xff);
    }
    if ((iVar1 < 10))
    {
        if ((6 < iVar1))
        {
            return ((uint32_t)(1));
        }
    }
    else
    {
        if ((iVar1 == 10))
        {
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_002042A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar2 = ((uint64_t)((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))))) & 0x7f))));
    if ((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))))) < 0xd))
    {
        if (((uVar2 & 0x1580) != 0))
        {
            return ((uint8_t)(1));
        }
        if (((uVar2 & 0x200) != 0))
        {
            uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x20431Cu, &func_00204080, (int64_t)(int32_t)(param_1))));
            return uVar1;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_00204534()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x204550u, &func_000996D8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BFD0u)))))), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

void Auto_00204568(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x68))))) != (-(1))))
    {
        acall<uint8_t>(c_, 0x2045A4u, &func_00099848, (double)(((double)(rdf(0x00D7BFD4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7BFD0u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x68)))))));
        wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((param_1 + 100))), (uint32_t)(0xffffffffu));
    }
    return;
}
}

void Auto_002046E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x120u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iStack_f4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x204710u, &func_008D58AC, (uint64_t)(uint32_t)((sp_ - 0xB0u)), (uint64_t)(uint32_t)(rd32(0x00D7BFDCu)), (int64_t)(int32_t)(0x68));
    acall<uint64_t>(c_, 0x20471Cu, &func_008D5A5C, (int64_t)(int32_t)(1));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x204724u, &func_008D5A7C)));
    uVar2 = ((uint64_t)f2ll(acall<double>(c_, 0x20473Cu, &func_00204474, (int64_t)(int32_t)(param_1))));
    acall<uint64_t>(c_, 0x204770u, &func_008D5A8C, (int64_t)(int32_t)(6), (uint64_t)(uint32_t)((((((int32_t)(uVar1)) >> 4) + ((uint32_t)(((((int32_t)(uVar1)) < 0) && ((uVar1 & 0xf) != 0))))) + (-(7)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_f4 + 0x1b8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0xB0u)) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))) * 4u))))), (uint64_t)(uint64_t)(uVar2));
    return;
}
}

void Auto_00204790(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    int64_t lVar5 = 0;
    uint32_t puVar8 = 0;
    uint32_t uVar9 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    uVar6 = ((uint32_t)(acall<uint64_t>(c_, 0x2047BCu, &func_008D5A6C)));
    uVar7 = ((uint32_t)(acall<uint64_t>(c_, 0x2047C8u, &func_008D5A7C)));
    uVar9 = ((uint32_t)(0));
    acall<uint64_t>(c_, 0x204810u, &func_008D694C, (double)(((double)(rdf(((uint32_t)((iStack_84 + 0x1ac))))))), (int64_t)(int32_t)((((((int32_t)(uVar6)) >> 1) + ((uint32_t)(((((int32_t)(uVar6)) < 0) && ((uVar6 & 1) != 0))))) + (-(0x80)))), (uint64_t)(uint32_t)((((((int32_t)(uVar7)) >> 1) + ((uint32_t)(((((int32_t)(uVar7)) < 0) && ((uVar7 & 1) != 0))))) + (-(0x50)))), (int64_t)(int32_t)(0x100), (int64_t)(int32_t)(0xa0), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(0xc0));
    acall<uint64_t>(c_, 0x20481Cu, &func_008D5A5C, (int64_t)(int32_t)(6));
    uVar6 = ((uint32_t)(acall<uint64_t>(c_, 0x204824u, &func_008D5A6C)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x1c0)))));
    lVar5 = ((int64_t)(acall<uint64_t>(c_, 0x204840u, &func_008D59FC, (uint64_t)(uint32_t)(uVar2))));
    uVar7 = ((uint32_t)(acall<uint64_t>(c_, 0x20484Cu, &func_008D5A7C)));
    acall<uint64_t>(c_, 0x204874u, &func_008D5A8C, (uint64_t)(uint64_t)((((((((int64_t)((((int32_t)(uVar6)) >> 3))) + ((uint64_t)(((((int32_t)(uVar6)) < 0) && ((uVar6 & 7) != 0))))) - lVar5) - 1) >> 1) & 0x7fffffff)), (uint64_t)(uint32_t)((((((int32_t)(uVar7)) >> 5) + ((uint32_t)(((((int32_t)(uVar7)) < 0) && ((uVar7 & 0x1f) != 0))))) + (-(4)))), (uint64_t)(uint32_t)(uVar2));
    puVar8 = rd32(((uint32_t)((iStack_84 + 0x1bc))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x1c4)))));
    do
    {
        uVar7 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x54))))) ^ uVar9);
        uVar6 = ((uint32_t)((((int32_t)(uVar7)) >> 0x1f)));
        acall<uint64_t>(c_, 0x2048B0u, &func_008D5A5C, (uint64_t)(uint32_t)((((((int32_t)((((uVar6 ^ uVar7) - uVar6) + (-(1))))) >> 0x1f) & 0xfffffffau) + 7)));
        uVar6 = ((uint32_t)(acall<uint64_t>(c_, 0x2048B8u, &func_008D5A6C)));
        lVar5 = ((int64_t)(acall<uint64_t>(c_, 0x2048C8u, &func_008D59FC, (uint64_t)(uint32_t)(uVar2))));
        uVar7 = ((uint32_t)(acall<uint64_t>(c_, 0x2048D4u, &func_008D5A7C)));
        uVar3 = ((uint32_t)rd32(puVar8));
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x54))))) == uVar9))
        {
            uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x1cc)))));
        }
        else
        {
            uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x1c8)))));
        }
        puVar8 = ((uint32_t)((puVar8) + (uint32_t)((1) * 4u)));
        acall<uint64_t>(c_, 0x20492Cu, &func_008D5A8C, (uint64_t)(uint64_t)((((((((int64_t)((((int32_t)(uVar6)) >> 3))) + ((uint64_t)(((((int32_t)(uVar6)) < 0) && ((uVar6 & 7) != 0))))) - lVar5) - 1) >> 1) & 0x7fffffff)), (uint64_t)(uint32_t)(((((((int32_t)(uVar7)) >> 5) + ((uint32_t)(((((int32_t)(uVar7)) < 0) && ((uVar7 & 0x1f) != 0))))) + (uVar9 * 2)) + (-(2)))), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar4));
        bVar1 = ((uint8_t)((uVar9 != 2)));
        uVar9 = (uVar9 + 1);
    }
    while (bVar1);
    return;
}
}


void Auto_002050B0(int32_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((int32_t)(param_2))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(uVar1));
    if ((param_2 == 0xd))
    {
        acall<uint64_t>(c_, 0x2050F0u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7C024u)));
        return;
    }
    return;
}
}

void Auto_00205250(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))) == 1))
    {
        ppuVar1 = 0x00D7BE28u;
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x205290u, &func_00204080)));
        param_2 = ((uint64_t)(0x16));
        if ((cVar2 == '\0'))
        {
            goto LAB_002052c0;
        }
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))) != 2))
        {
            return;
        }
    }
    acall<uint64_t>(c_, 0x2052B4u, &func_00012B0C, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x6b) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x6b) * 4u))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x80) * 4u)))), (uint64_t)(uint64_t)(param_2));
    param_2 = ((uint64_t)(0x14));
LAB_002052c0:;
    acall<uint64_t>(c_, 0x0u, &func_002050B0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_002052D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1c))))) != '\0'))
    {
        if (((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))))) < 0x16) && (((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))))) & 0x7f)) & 0x300005) != 0)))
        {
            return;
        }
        acall<uint64_t>(c_, 0x205320u, &func_002050B0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x14));
        wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(1))));
    }
    return;
}
}

void Auto_0020535C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(2))));
    wr8(((uint32_t)((param_1 + 0x1d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x2053A4u, &func_00204D18);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x81) * 4u)));
    wr8(((uint32_t)((param_1 + 0x5c))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(0xffffffffu));
    wr8(((uint32_t)((param_1 + 0x50))), (uint8_t)(((uint8_t)(0))));
    uVar3 = ((uint32_t)rd32(puVar1));
    wr8(((uint32_t)((param_1 + 0x51))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x52))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    uVar3 = acall<uint32_t>(c_, 0x2053DCu, &func_0038AECC, (uint64_t)(uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(uVar3));
    return;
}
}

uint8_t Auto_00205DC8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7BFCCu)))));
    uVar2 = ((uint8_t)(0));
    if (((iVar1 != 0) && (uVar2 = ((uint8_t)(1)), ((((uint32_t)rd32(((uint32_t)((iVar1 + 0x30))))) & 0x1c) == 0))))
    {
        uVar2 = ((uint8_t)rd8(((uint32_t)((iVar1 + 0x29)))));
    }
    return uVar2;
}
}

void Auto_00205F94()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00205EBC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00206624(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x110u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int64_t lVar7 = 0;
    lVar7 = ((int64_t)(8));
    piVar3 = ((uint32_t)((param_2 + 0x14)));
    iVar4 = 0;
    iVar6 = 0;
    do
    {
        wr32(((uint32_t)((((int32_t)((sp_ - 0xA0u))) + iVar6))), (uint32_t)(iVar4));
        iVar4 = (iVar4 + 1);
        wr32(((uint32_t)(((((int32_t)((sp_ - 0xA0u))) + iVar6) + 8))), (uint32_t)((((int32_t)rd32(piVar3)) + ((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(8) * 4u)))))));
        piVar1 = ((uint32_t)((piVar3) + (uint32_t)((0x10) * 4u)));
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
        wr32(((uint32_t)(((((int32_t)((sp_ - 0xA0u))) + iVar6) + 0xc))), (uint32_t)(((int32_t)rd32(piVar1))));
        lVar7 = (lVar7 + (-(1)));
        iVar6 = (iVar6 + 0x10);
    }
    while ((lVar7 != 0));
    acall<uint64_t>(c_, 0x2066A8u, &func_008FAAC8, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (uint64_t)(uint32_t)((sp_ - 0x20u)), (int64_t)(int32_t)(((((int32_t)((sp_ - 0x20u))) - ((int32_t)((sp_ - 0xA0u)))) >> 4)));
    iVar4 = 0;
    lVar7 = ((int64_t)(8));
    iVar6 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)((sp_ - 0xA0u))) + iVar6) + 4))), (uint32_t)(iVar4));
        iVar4 = (iVar4 + 1);
        lVar7 = (lVar7 + (-(1)));
        iVar6 = (iVar6 + 0x10);
    }
    while ((lVar7 != 0));
    iVar4 = 0;
    lVar7 = ((int64_t)(7));
    piVar3 = (sp_ - 0x84u);
    iVar6 = 0;
    do
    {
        while (1)
        {
            piVar1 = ((uint32_t)((piVar3) + (uint32_t)(((-(2))) * 4u)));
            if (((((int32_t)rd32(((uint32_t)(((((int32_t)((sp_ - 0xA0u))) + iVar6) + 0xc))))) != ((int32_t)rd32(piVar3))) || (((int32_t)rd32(((uint32_t)(((((int32_t)((sp_ - 0xA0u))) + iVar6) + 8))))) != ((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)((-(1))) * 4u)))))))
            {
                break;
            }
            iVar4 = (iVar4 + 1);
            wr32(piVar1, (uint32_t)(((int32_t)rd32(((uint32_t)(((((int32_t)((sp_ - 0xA0u))) + iVar6) + 4)))))));
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((4) * 4u)));
            lVar7 = (lVar7 + (-(1)));
            iVar6 = (iVar6 + 0x10);
            if ((lVar7 == 0))
            {
                goto LAB_0020676c;
            }
        }
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((4) * 4u)));
        iVar2 = ((((int32_t)rd32(((uint32_t)(((((int32_t)((sp_ - 0xA0u))) + iVar6) + 4))))) + 1) + iVar4);
        iVar4 = 0;
        wr32(piVar1, (uint32_t)(iVar2));
        lVar7 = (lVar7 + (-(1)));
        iVar6 = (iVar6 + 0x10);
    }
    while ((lVar7 != 0));
LAB_0020676c:;
    iVar6 = 0;
    lVar7 = ((int64_t)(8));
    do
    {
        while (1)
        {
            iVar4 = (((int32_t)rd32(((uint32_t)((((int32_t)((sp_ - 0xA0u))) + iVar6))))) * 4);
            iVar2 = ((param_2 + iVar4) + 0x50);
            iVar5 = ((param_2 + iVar4) + 0x70);
            if ((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) == (-(1))))
            {
                break;
            }
            iVar4 = (iVar6 + 4);
            iVar6 = (iVar6 + 0x10);
            wr32(((uint32_t)((iVar5 + 4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)((sp_ - 0xA0u))) + iVar4)))))));
            lVar7 = (lVar7 + (-(1)));
            if ((lVar7 == 0))
            {
                return;
            }
        }
        wr32(((uint32_t)(((param_2 + iVar4) + 0x34))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((iVar5 + 4))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((iVar2 + 4))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)(((param_2 + iVar4) + 0x14))), (uint32_t)(0xffffffffu));
        iVar6 = (iVar6 + 0x10);
        lVar7 = (lVar7 + (-(1)));
    }
    while ((lVar7 != 0));
    return;
}
}

void Auto_00208550(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) != 0))
    {
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1c))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x0u, &func_00208360);
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1d))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x0u, &func_0020836C);
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1e))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x0u, &func_00208378);
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1f))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x0u, &func_00208384);
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x20))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x0u, &func_00208390);
        return;
    }
    return;
}
}

int32_t Auto_002085AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C124u)));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x2085DCu, &func_0001E00C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C120u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C124u))))) + 0x12830)))))))));
    iVar2 = ((int32_t)rd32(puVar1));
    if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x12838))))) == 0))
    {
        if ((iVar3 == 0))
        {
            wr32(((uint32_t)((iVar2 + 0x12838))), (uint32_t)(((uint32_t)(1))));
        }
        else
        {
            wr32(((uint32_t)((iVar2 + 0x12838))), (uint32_t)(((int32_t)(((int8_t)rd8(((uint32_t)((iVar3 + 0xd)))))))));
        }
    }
    iVar2 = ((int32_t)rd32(puVar1));
    if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x1283c))))) < 0))
    {
        if ((iVar3 == 0))
        {
            wr32(((uint32_t)((iVar2 + 0x1283c))), (uint32_t)(((uint32_t)(0))));
        }
        else
        {
            wr32(((uint32_t)((iVar2 + 0x1283c))), (uint32_t)(((int32_t)(((int8_t)rd8(((uint32_t)((iVar3 + 0xe)))))))));
        }
    }
    if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(puVar1)) + 0x12840))))) < 0))
    {
        if (((iVar3 == 0) || (iVar2 = ((int32_t)(((int8_t)rd8(((uint32_t)((iVar3 + 0xf))))))), (((int8_t)rd8(((uint32_t)((iVar3 + 0xf))))) < '\0'))))
        {
            iVar2 = 1;
        }
        wr32(((uint32_t)((((int32_t)rd32(puVar1)) + 0x12840))), (uint32_t)(iVar2));
    }
    if ((0 < ((int32_t)rd32(((uint32_t)((((int32_t)rd32(puVar1)) + 0x12844)))))))
    {
        return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(puVar1)) + 0x12838)))))));
    }
    if (((iVar3 == 0) || (iVar2 = ((int32_t)(((int16_t)rd16(((uint32_t)((iVar3 + 0x12))))))), (((int16_t)rd16(((uint32_t)((iVar3 + 0x12))))) < 1))))
    {
        iVar2 = 0x14;
    }
    wr32(((uint32_t)((((int32_t)rd32(puVar1)) + 0x12844))), (uint32_t)(iVar2));
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(puVar1)) + 0x12838)))))));
}
}

void Auto_00208770(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x208788u, &func_002B234C);
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0x21))));
    return;
}
}

void Auto_00208C78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x208C90u, &func_00264750);
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0x1b))));
    return;
}
}

void Auto_00208F9C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C124u)))));
    acall<uint64_t>(c_, 0x208FD8u, &func_0025ED20, (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x12838)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x1283c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x12840)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0xf))));
    return;
}
}

void Auto_00209040()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x209054u, &func_00056380, (uint64_t)(uint32_t)(rd32(0x00D7C130u)));
    return;
}
}

void Auto_002090CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x25))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x2090F0u, &func_003131BC);
        wr8(((uint32_t)((param_1 + 0x25))), (uint8_t)(((uint8_t)(0))));
    }
    return;
}
}

void Auto_00209110(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x24))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x209134u, &func_000AB8A0);
        wr8(((uint32_t)((param_1 + 0x24))), (uint8_t)(((uint8_t)(0))));
    }
    return;
}
}

void Auto_00209154(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x23))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x209178u, &func_002DEE54);
        acall<uint64_t>(c_, 0x209180u, &func_0005E46C);
        wr8(((uint32_t)((param_1 + 0x23))), (uint8_t)(((uint8_t)(0))));
    }
    return;
}
}

void Auto_002091A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x22))))) != '\0'))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x209228u, &func_002D37A4);
        wr8(((uint32_t)((param_1 + 0x22))), (uint8_t)(((uint8_t)(0))));
    }
    acall<uint64_t>(c_, 0x2091C4u, &func_002D18A0);
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x2091D4u, &func_00014FFC, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xbf) * 4u)))))))));
    if ((cVar2 != '\0'))
    {
        if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xc3) * 4u))))) != 0))
        {
            acall<uint64_t>(c_, 0x2091FCu, &func_0033F03C, (int64_t)(int32_t)(((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xc3) * 4u)))))));
        }
    }
    acall<uint64_t>(c_, 0x209204u, &func_003226E4);
    acall<uint64_t>(c_, 0x20920Cu, &func_0033F144);
    return;
}
}

void Auto_00209238(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x20))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x20927Cu, &func_000E70BC);
        wr8(((uint32_t)((param_1 + 0x20))), (uint8_t)(((uint8_t)(0))));
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x21))))) != '\0'))
        {
            acall<uint64_t>(c_, 0x209294u, &func_002B3880);
            wr8(((uint32_t)((param_1 + 0x21))), (uint8_t)(((uint8_t)(0))));
            return;
        }
    }
    return;
}
}

void Auto_0020938C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1d))))) != '\0'))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C140u)))));
        if ((iVar1 != 0))
        {
            ppuVar2 = 0x00D7BE28u;
            acall<uint64_t>(c_, 0x2093CCu, &func_00218288, (uint64_t)(uint32_t)(iVar1));
            acall<uint64_t>(c_, 0x2093D8u, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
        }
        acall<uint64_t>(c_, 0x2093E0u, &func_0020A874);
        uVar3 = acall<uint32_t>(c_, 0x2093E8u, &func_00025010);
        acall<uint64_t>(c_, 0x2093F8u, &func_0002659C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(199) * 4u)))));
        iVar1 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(200) * 4u)))));
        if ((iVar1 != 0))
        {
            acall<uint64_t>(c_, 0x209418u, &func_00214238, (int64_t)(int32_t)(iVar1));
            acall<uint64_t>(c_, 0x209424u, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
        }
        acall<uint64_t>(c_, 0x20942Cu, &func_0002D8E0);
        uVar3 = acall<uint32_t>(c_, 0x209434u, &func_0002EFA8);
        acall<uint64_t>(c_, 0x209440u, &func_0002F730, (uint64_t)(uint32_t)(uVar3));
        acall<uint64_t>(c_, 0x209448u, &func_000D6AB8);
        wr8(((uint32_t)((param_1 + 0x1d))), (uint8_t)(((uint8_t)(0))));
    }
    return;
}
}

void Auto_0020946C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x209484u, &func_00328CD4);
    acall<uint64_t>(c_, 0x209494u, &func_002091A0, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x20949Cu, &func_0020839C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2094A4u, &func_0020938C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2094ACu, &func_002092B4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2094B4u, &func_002083B4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2094BCu, &func_00209238, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2094C4u, &func_00209154, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2094CCu, &func_00209110, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2094D4u, &func_002090CC, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_00209068, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_002095EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C154u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7C150u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x209614u, &func_003C6600);
    return;
}
}

void Auto_00209628(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C154u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7C150u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x209650u, &func_003C6600);
    return;
}
}

void Auto_00209D9C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint32_t>(c_, 0x209DB4u, &func_0002EFA8);
    acall<uint64_t>(c_, 0x209DD8u, &func_0002D920, (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xbf) * 4u))))) + 0x12838)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xbf) * 4u))))) + 0x12840)))))));
    uVar2 = acall<uint32_t>(c_, 0x209DE0u, &func_00025010);
    acall<uint64_t>(c_, 0x209DECu, &func_0002501C, (uint64_t)(uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0x13))));
    return;
}
}

void Auto_00209FF0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00209F18, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0020A488(uint64_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x20A4ACu, &func_0020A404, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(((param_2 & 0xffffff) | 0x8000000)));
    if ((iVar1 != 0))
    {
        wr8(((uint32_t)((iVar1 + 1))), (uint8_t)(param_3));
    }
    return ((uint8_t)((iVar1 != 0)));
}
}

void Auto_0020A4E0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_2 < 3))
    {
        iVar2 = 0;
        if (((-(1)) < ((int32_t)(param_3))))
        {
            iVar2 = acall<int32_t>(c_, 0x20A538u, &func_0020A404, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((param_3 & 0xffffff) | 0x8000000)));
            if ((iVar2 == 0))
            {
                acall<uint64_t>(c_, 0x20A5D0u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xde) * 4u)))), (uint64_t)(uint32_t)(param_3));
            }
        }
        wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x80))), (uint32_t)(iVar2));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x80))))) != 0))
        {
            wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(1))));
        }
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) != 0))
        {
            wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x7c))))) + 1)));
        }
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x88))))) != 0))
        {
            wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x7c))))) + 1)));
        }
    }
    return;
}
}

uint32_t Auto_0020A67C(uint32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x20A6A4u, &func_00025010);
    acall<uint32_t>(c_, 0x20A6BCu, &func_000251B8, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xe1) * 4u)))) + (uint32_t)((param_3 * 4))))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return param_1;
}
}

uint32_t Auto_0020A6E4(uint32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x20A70Cu, &func_00025010);
    acall<uint32_t>(c_, 0x20A724u, &func_00025214, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xe2) * 4u)))) + (uint32_t)((param_3 * 4))))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return param_1;
}
}

uint32_t Auto_0020A74C(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x20A764u, &func_00025010);
    uVar2 = acall<uint32_t>(c_, 0x20A780u, &func_00025270, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xe3) * 4u)))) + (uint32_t)((param_2 * 4))))))));
    return uVar2;
}
}

void Auto_0020A79C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C1B8u)));
    acall<uint64_t>(c_, 0x20A7B8u, &func_00390CC0);
    return;
}
}

void Auto_0020A874()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x20A884u, &func_00025010);
    acall<uint64_t>(c_, 0x20A894u, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xe8) * 4u)))));
    return;
}
}

void Auto_0020A8A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0x20A8BCu, &func_00025010);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xe8) * 4u)));
    acall<uint32_t>(c_, 0x20A8DCu, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xe9) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x20A8E4u, &func_00025010);
    acall<uint32_t>(c_, 0x20A900u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xea) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x20A908u, &func_00025010);
    acall<uint32_t>(c_, 0x20A924u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xeb) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x20A92Cu, &func_00025010);
    acall<uint32_t>(c_, 0x20A948u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xec) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x20A950u, &func_00025010);
    acall<uint32_t>(c_, 0x20A96Cu, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xed) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(puVar1));
    uVar3 = acall<uint32_t>(c_, 0x20A974u, &func_00025010);
    acall<uint32_t>(c_, 0x20A990u, &func_0002589C, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xee) * 4u)))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(puVar1));
    return;
}
}


void Auto_0020AB0C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_64 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7C1B8u)));
    acall<uint64_t>(c_, 0x20AB38u, &func_008D656C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x3c4)))))));
    acall<uint64_t>(c_, 0x0u, &func_0020A188, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint64_t Auto_0020AB64()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    iVar4 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7C1F0u)));
    do
    {
        acall<uint64_t>(c_, 0x20ABB8u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x48u)));
        cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x20ABC8u, &func_008D657C, (uint64_t)(uint32_t)(puVar3), (uint64_t)(uint32_t)((sp_ - 0x48u)))));
        if ((cVar2 != '\0'))
        {
            acall<uint64_t>(c_, 0x20AC18u, &func_008D65BC, (uint64_t)(uint32_t)(puVar3));
            acall<uint64_t>(c_, 0x20AC24u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x60u)));
            acall<uint64_t>(c_, 0x20AC34u, &func_008D652C, (uint64_t)(uint32_t)((sp_ - 0x54u)), (uint64_t)(uint32_t)((sp_ - 0x60u)));
            acall<uint64_t>(c_, 0x20AC44u, &func_008D659C, (uint64_t)(uint32_t)(puVar3), (uint64_t)(uint32_t)((sp_ - 0x54u)));
        }
        bVar1 = ((uint8_t)((iVar4 != 3)));
        iVar4 = (iVar4 + 1);
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)(0xc)));
    }
    while (bVar1);
    return ((uint64_t)(1));
}
}

int32_t Auto_0020ACAC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar5 = 0;
    uint64_t uVar6 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C1F8u)))));
    iVar2 = (-(1));
    if ((iVar1 != 0))
    {
        if (((param_2 & 0xffffff) == 0x28))
        {
            uVar3 = acall<uint32_t>(c_, 0x20ADDCu, &func_00014978, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C198u)))))), (int64_t)(int32_t)(0));
            param_2 = ((uVar3 & 0xffffff) | 0x1000000);
        }
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x20AD28u, &func_0020E0E0, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)((param_2 & 0xffffff)))));
        if ((((iVar2 < 0) || (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x20AD6Cu, &func_0020D850, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2)))), (cVar4 == '\0'))) || (((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) == 0)))
        {
            return (-(1));
        }
        iVar2 = 0;
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) != param_2))
        {
            uVar6 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
            puVar5 = ((uint32_t)((param_1 + 0x18)));
            iVar2 = 0;
            do
            {
                iVar2 = (iVar2 + 1);
                uVar6 = (uVar6 - 1);
                if ((uVar6 == 0))
                {
                    return (-(1));
                }
                uVar3 = ((uint32_t)rd32(puVar5));
                puVar5 = ((uint32_t)((puVar5) + (uint32_t)((1) * 4u)));
            }
            while ((param_2 != uVar3));
        }
    }
    return iVar2;
}
}

uint32_t Auto_0020ADEC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 1))))) != '\0'))
    {
        uVar2 = ((uint64_t)(acall<int32_t>(c_, 0x20AE18u, &func_0020ACAC, (int64_t)(int32_t)((param_1 + 0x10)), (uint64_t)(uint32_t)(param_2))));
        uVar1 = ((uint32_t)((((~(uVar2)) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}
}

uint8_t Auto_0020AE34(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x20AE58u, &func_0020A404, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(((param_2 & 0xffffff) | 0x8000000)));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x20AE74u, &func_0020ADEC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar2;
}
}

int32_t Auto_0020AE90(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t puVar8 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C1F8u)))));
    if (((iVar1 == 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == 0)))
    {
        return 0;
    }
    puVar8 = ((uint32_t)((param_1 + 0x14)));
    iVar6 = 0;
    uVar7 = ((uint32_t)(0));
    do
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x20AF00u, &func_0020E0E0, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)((((uint32_t)rd32(puVar8)) & 0xffffff)))));
        if (((((-(1)) < iVar3) && (cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x20AF20u, &func_0020D850, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar3)))), (cVar5 != '\0'))) && (((int8_t)rd8(((uint32_t)((((iVar3 * 0x2c) + ((int32_t)rd32(((uint32_t)((iVar1 + 0x28)))))) + 4))))) == '\x01')))
        {
            uVar4 = acall<uint32_t>(c_, 0x20AFA0u, &func_0020D960, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar3));
            uVar2 = ((uint32_t)((((int32_t)((uVar4 ^ param_2))) >> 0x1f)));
            iVar6 = (iVar6 - (((int32_t)(((((uVar2 ^ uVar4) ^ param_2) - uVar2) + (-(1))))) >> 0x1f));
        }
        uVar7 = (uVar7 + 1);
        puVar8 = ((uint32_t)((puVar8) + (uint32_t)((1) * 4u)));
    }
    while ((uVar7 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return iVar6;
}
}

uint64_t Auto_0020AFFC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 1))))) == '\0'))
    {
        return ((uint64_t)(0));
    }
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x0u, &func_0020AE90, (int64_t)(int32_t)((param_1 + 0x10)), (uint64_t)(uint32_t)(param_2))));
    return uVar1;
}
}

int32_t Auto_0020B020(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar6 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C1F8u)))));
    if (((iVar1 == 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == 0)))
    {
        return 0;
    }
    puVar6 = ((uint32_t)((param_1 + 0x14)));
    iVar4 = 0;
    uVar5 = ((uint32_t)(0));
    do
    {
        while (((iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x20B0A4u, &func_0020E0E0, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)((((uint32_t)rd32(puVar6)) & 0xffffff))))), ((iVar2 < 0) || (cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x20B0C4u, &func_0020D850, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2)))), (cVar3 == '\0')))) || (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x20B0E0u, &func_0020D960, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2)))), (iVar2 != param_2))))
        {
            uVar5 = (uVar5 + 1);
            puVar6 = ((uint32_t)((puVar6) + (uint32_t)((1) * 4u)));
            if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) <= uVar5))
            {
                return iVar4;
            }
        }
        uVar5 = (uVar5 + 1);
        iVar4 = (iVar4 + 1);
        puVar6 = ((uint32_t)((puVar6) + (uint32_t)((1) * 4u)));
    }
    while ((uVar5 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return iVar4;
}
}


uint64_t Auto_0020B18C(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x20B1B0u, &func_0020A404, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(((param_2 & 0xffffff) | 0x8000000)));
    if ((iVar2 == 0))
    {
        return ((uint64_t)(0));
    }
    uVar1 = acall<uint64_t>(c_, 0x0u, &func_0020B168, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3));
    return uVar1;
}
}


uint32_t Auto_0020B2E0(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t piVar6 = 0;
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
    if ((uVar4 != 0))
    {
        piVar6 = ((uint32_t)((param_1 + 0x3c)));
        uVar5 = ((uint32_t)(0));
        do
        {
            while ((((iVar1 = ((int32_t)rd32(piVar6)), ((iVar1 == 0) || (((int8_t)rd8(((uint32_t)((iVar1 + 1))))) == '\0'))) || (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) + 0x24))))) == 6)) || (iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) + 0x28))))), ((iVar2 != (-(1))) && (iVar2 != param_3)))))
            {
                uVar5 = (uVar5 + 1);
                piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
                if ((uVar4 <= uVar5))
                {
                    return ((uint32_t)(0));
                }
            }
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x20B37Cu, &func_0020ADEC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2))));
            if ((cVar3 != '\0'))
            {
                return ((uint32_t)(1));
            }
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
            uVar5 = (uVar5 + 1);
            piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
        }
        while ((uVar5 < uVar4));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0020B3D0(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t piVar6 = 0;
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
    if ((uVar4 != 0))
    {
        piVar6 = ((uint32_t)((param_1 + 0x3c)));
        uVar5 = ((uint32_t)(0));
        do
        {
            while ((((iVar1 = ((int32_t)rd32(piVar6)), ((iVar1 == 0) || (((int8_t)rd8(((uint32_t)((iVar1 + 1))))) == '\0'))) || (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) + 0x24))))) == 5)) || (iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) + 0x28))))), ((iVar2 != (-(1))) && (iVar2 != param_3)))))
            {
                uVar5 = (uVar5 + 1);
                piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
                if ((uVar4 <= uVar5))
                {
                    return ((uint32_t)(0));
                }
            }
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x20B46Cu, &func_0020ADEC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2))));
            if ((cVar3 != '\0'))
            {
                return ((uint32_t)(1));
            }
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
            uVar5 = (uVar5 + 1);
            piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
        }
        while ((uVar5 < uVar4));
    }
    return ((uint32_t)(0));
}
}

void Auto_0020B670()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0020B548, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0020B680(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_64 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7C1B8u)));
    acall<uint64_t>(c_, 0x20B6ACu, &func_008D656C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x3c4)))))));
    acall<uint64_t>(c_, 0x0u, &func_0020A188, (uint64_t)(uint32_t)(param_1));
    return;
}
}




void Auto_0020BA64(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x20BA8Cu, &func_0020B680, (int64_t)(int32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x20BA98u, &func_008D67BC, (uint64_t)(uint32_t)((param_1 + 0x124)));
    acall<uint64_t>(c_, 0x20BAA8u, &func_008D67BC, (uint64_t)(uint32_t)((param_1 + 0x130)));
    acall<uint64_t>(c_, 0x0u, &func_0020A2E8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint64_t Auto_0020DE74(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))))
    {
        iVar1 = 0;
        do
        {
            iVar2 = (iVar1 + 1);
            acall<uint32_t>(c_, 0x20DEC0u, &func_0020DE38, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (uint64_t)(uint8_t)(param_2));
            iVar1 = iVar2;
        }
        while ((iVar2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    }
    return ((uint64_t)(1));
}
}

uint64_t Auto_0020DF2C(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))))
    {
        iVar1 = 0;
        do
        {
            iVar2 = (iVar1 + 1);
            acall<uint32_t>(c_, 0x20DF78u, &func_0020DEF0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (uint64_t)(uint8_t)(param_2));
            iVar1 = iVar2;
        }
        while ((iVar2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    }
    return ((uint64_t)(1));
}
}

void Auto_0020DFDC(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    if ((0 < iVar1))
    {
        iVar3 = 0;
        iVar4 = 0;
        do
        {
            iVar5 = (iVar4 + 1);
            cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x20E030u, &func_0020D850, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar4))));
            if ((cVar2 != '\0'))
            {
                wr8(((uint32_t)(((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x1c))), (uint8_t)(param_2));
            }
            iVar3 = (iVar3 + 0x2c);
            iVar4 = iVar5;
        }
        while ((iVar5 < iVar1));
    }
    return;
}
}

uint32_t Auto_0020E214(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((param_2 & 0xffffffffu) >> 0x18);
    if ((((uVar1 < 0xf) && (((1 << (uVar1 & 0x7f)) & 0x6fbc) != 0)) || (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x20E25Cu, &func_0020E0E0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((param_2 & 0xffffff))))), (iVar2 < 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((((iVar2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x14)))));
}
}

uint8_t Auto_0020E2AC(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x20E2C8u, &func_0020E0E0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((param_2 & 0xffffff)))));
    uVar2 = ((uint8_t)(1));
    if (((-(1)) < iVar1))
    {
        uVar2 = ((uint8_t)rd8(((uint32_t)((((iVar1 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x1c)))));
    }
    return uVar2;
}
}

uint8_t Auto_0020E300(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x20E31Cu, &func_0020E0E0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((param_2 & 0xffffff)))));
    uVar2 = ((uint8_t)(1));
    if (((-(1)) < iVar1))
    {
        uVar2 = ((uint8_t)rd8(((uint32_t)((((iVar1 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 0x1b)))));
    }
    return uVar2;
}
}

uint8_t Auto_0020E354(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x20E370u, &func_0020E0E0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)((param_2 & 0xffffff)))));
    uVar2 = ((uint8_t)(1));
    if (((-(1)) < iVar1))
    {
        uVar2 = acall<uint8_t>(c_, 0x20E38Cu, &func_0020D8BC, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar1));
    }
    return uVar2;
}
}

uint8_t Auto_0020E3A8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x20E3C4u, &func_0020E0E0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((param_2 & 0xffffff)))));
    bVar1 = 0;
    if (((-(1)) < iVar2))
    {
        bVar1 = ((uint8_t)((3 < ((int32_t)rd32(((uint32_t)((((iVar2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 8))))))));
    }
    return bVar1;
}
}

uint32_t Auto_0020E414(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x20E42Cu, &func_0020E0E0)));
    uVar2 = ((uint32_t)(0));
    if (((-(1)) < iVar1))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((iVar1 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 4)))));
    }
    return uVar2;
}
}

void Auto_0020E510(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) + 4)))));
    if (((uVar1 >> 0x18) == 1))
    {
        acall<uint64_t>(c_, 0x20E560u, &func_0019D028, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C29Cu)))))), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint8_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0020EB98(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7C29Cu)));
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D7C29Cu))))) == 0) || (((int8_t)rd8(((uint32_t)((param_1 + 0x1b8))))) != '\0')))
    {
        return;
    }
    iVar4 = 0;
    do
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x20EBFCu, &func_0019D54C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar4))));
        if ((iVar3 != 0))
        {
            acall<uint64_t>(c_, 0x20EC18u, &func_0019D0D4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 4)))))), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x1b8)))))));
        }
        bVar1 = ((uint8_t)((iVar4 != 0x17)));
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
    return;
}
}

void Auto_0020EC44(uint64_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7C29Cu)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7C29Cu))))) != 0))
    {
        iVar4 = 0;
        do
        {
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x20EC80u, &func_0019D54C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar4))));
            if ((iVar3 != 0))
            {
                acall<uint64_t>(c_, 0x20ECA0u, &func_0019D088, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 4)))))), (uint64_t)(uint8_t)(param_2), (int64_t)(int32_t)(0));
            }
            bVar1 = ((uint8_t)((iVar4 != 0x17)));
            iVar4 = (iVar4 + 1);
        }
        while (bVar1);
    }
    return;
}
}

void Auto_0020ECCC(uint64_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x20ECF0u, &func_0020E0E0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(param_2))));
    if (((-(1)) < iVar2))
    {
        acall<uint64_t>(c_, 0x20ED10u, &func_0019D088, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x11d) * 4u)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_3), (int64_t)(int32_t)(0));
    }
    return;
}
}

uint8_t Auto_0020F010(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((param_2 * 0x2c) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28))))));
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) < 7))
    {
        iVar1 = acall<int32_t>(c_, 0x20F060u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C29Cu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 4)))))));
        if ((iVar1 != 0))
        {
            uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x20F07Cu, &func_001ABD80, (int64_t)(int32_t)(iVar1))));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_0020F754(double param_1, double param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar3 = acall<double>(c_, 0x20F788u, &func_0020F584);
    if (((dVar3 <= ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x120) * 4u))))))) && (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x20F810u, &func_0020D894, (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4)))), (cVar2 != '\0'))))
    {
        dVar3 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x126) * 4u))))));
    }
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x20F7B0u, &func_0020D914, (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    if ((cVar2 != '\0'))
    {
        dVar3 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x120) * 4u))))));
    }
    return ((uint8_t)(((param_1 < dVar3) && (dVar3 <= param_2))));
}
}

uint8_t Auto_0020F824(double param_1, double param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = acall<double>(c_, 0x20F844u, &func_0020F584);
    return ((uint8_t)(((param_1 < dVar1) && (dVar1 <= param_2))));
}
}

void Auto_002100B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))))
    {
        iVar1 = 0;
        do
        {
            iVar2 = (iVar1 + 1);
            acall<uint32_t>(c_, 0x2100F8u, &func_0020FF58, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
            iVar1 = iVar2;
        }
        while ((iVar2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    }
    return;
}
}


void Auto_00211BC8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C294u)));
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    if ((0 < iVar3))
    {
        iVar4 = 0;
        iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0x20)))));
        do
        {
            while (1)
            {
                if (((((int32_t)rd32(((uint32_t)((iVar6 + 0x3c))))) != 0) || (((int32_t)rd32(((uint32_t)((iVar6 + 4))))) < 0x32)))
                {
                    break;
                }
                uVar2 = ((uint64_t)(acall<uint8_t>(c_, 0x211C40u, &func_00204108, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
                iVar5 = (iVar4 + 1);
                acall<uint32_t>(c_, 0x211C6Cu, &func_00211800, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(((((uint32_t)(((((uVar2 & 0xff) - 1) & 0xffffffffu) >> 0x1e))) & 2) + 2)), (int64_t)(int32_t)(0));
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
                iVar4 = iVar5;
                iVar6 = (iVar6 + 0x1f8);
                if ((iVar3 <= iVar5))
                {
                    goto LAB_00211c78;
                }
            }
            iVar4 = (iVar4 + 1);
            iVar6 = (iVar6 + 0x1f8);
        }
        while ((iVar4 < iVar3));
    }
LAB_00211c78:;
    wr8(((uint32_t)((param_1 + 0x1c))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_002124AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2124D0u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x2124E0u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00212DF0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x212E08u, &func_002100B4);
    acall<uint64_t>(c_, 0x212E10u, &func_002124AC, (uint64_t)(uint64_t)(param_1));
    wr32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x144) * 4u))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x212E24u, &func_003C6418, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00212E80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C33Cu)));
    acall<uint64_t>(c_, 0x212E9Cu, &func_003C6600);
    return;
}
}

void Auto_00212EB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C33Cu)));
    acall<uint64_t>(c_, 0x212ECCu, &func_003C6600);
    return;
}
}

void Auto_002131D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C2B8u))))) + 8)))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C2B8u))))) + 4)))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x213204u, &func_00212928);
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_002140CC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00213FF4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_002140DC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x214100u, &func_00014978, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C298u)))))))));
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0x34)))));
}
}

void Auto_00214138(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0xc))), (uint32_t)(param_3));
    return;
}
}

void Auto_00214164(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x18))), (uint32_t)(param_3));
    return;
}
}

void Auto_00214218(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(rd32(0x00D7C360u))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_002141F0);
    return;
}
}

void Auto_00214228(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(rd32(0x00D7C360u))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_002141F0);
    return;
}
}

void Auto_00214238(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(param_1)) != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x214264u, &func_00390C74, (uint64_t)(uint32_t)((((int32_t)rd32(param_1)) + (-(4)))));
        wr32(param_1, (uint32_t)(0));
    }
    wr32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x14e) * 4u))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_002142E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x21432Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint64_t)(0xffffffffffffffffull), (int64_t)(int32_t)(0xc));
    acall<uint64_t>(c_, 0x214348u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))), (uint64_t)(uint64_t)(0xffffffffffffffffull), (int64_t)(int32_t)(0x14));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0x1d))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(3))));
    return;
}
}

void Auto_00214A58()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00214980, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00214BC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C39Cu)));
    acall<uint64_t>(c_, 0x0u, &func_00214A9C);
    return;
}
}

void Auto_00214BD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C39Cu)));
    acall<uint64_t>(c_, 0x0u, &func_00214A9C);
    return;
}
}

uint32_t Auto_00214C3C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0xc4)))));
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x214C70u, &func_00214BE4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar1))));
    return ((iVar2 << 0x18) | (uVar1 & 0xffffff));
}
}

uint32_t Auto_00214C90(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x9c)))));
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x214CC4u, &func_00214BE4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar1))));
    return ((iVar2 << 0x18) | (uVar1 & 0xffffff));
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(001EFB3C, Auto_001EFB3C, DECOMP_CALLS)
DECOMP_EXPORT(001EFC70, Auto_001EFC70, DECOMP_CALLS)
DECOMP_EXPORT(001EFE90, Auto_001EFE90, DECOMP_CALLS)
DECOMP_EXPORT(001EFF2C, Auto_001EFF2C, DECOMP_CALLS)
DECOMP_EXPORT(001F0118, Auto_001F0118, DECOMP_CALLS)
DECOMP_EXPORT(001F043C, Auto_001F043C, DECOMP_CALLS)
DECOMP_EXPORT(001F0580, Auto_001F0580, DECOMP_CALLS)
DECOMP_EXPORT(001F05BC, Auto_001F05BC, DECOMP_CALLS)
DECOMP_EXPORT(001F0638, Auto_001F0638, DECOMP_CALLS)
DECOMP_EXPORT(001F078C, Auto_001F078C, DECOMP_CALLS)
DECOMP_EXPORT(001F0A2C, Auto_001F0A2C, DECOMP_CALLS)
DECOMP_EXPORT(001F1860, Auto_001F1860, DECOMP_CALLS)
DECOMP_EXPORT(001F1C7C, Auto_001F1C7C, DECOMP_CALLS)
DECOMP_EXPORT(001F1EEC, Auto_001F1EEC, DECOMP_CALLS)
DECOMP_EXPORT(001F2100, Auto_001F2100, DECOMP_CALLS)
DECOMP_EXPORT(001F2A24, Auto_001F2A24, DECOMP_CALLS)
DECOMP_EXPORT(001F3268, Auto_001F3268, DECOMP_CALLS)
DECOMP_EXPORT(001F32C0, Auto_001F32C0, DECOMP_CALLS)
DECOMP_EXPORT(001F34E0, Auto_001F34E0, DECOMP_CALLS)
DECOMP_EXPORT(001F3BF8, Auto_001F3BF8, DECOMP_CALLS)
DECOMP_EXPORT(001F5288, Auto_001F5288, DECOMP_CALLS)
DECOMP_EXPORT(001F52B4, Auto_001F52B4, DECOMP_CALLS)
DECOMP_EXPORT(001F52E0, Auto_001F52E0, DECOMP_CALLS)
DECOMP_EXPORT(001F543C, Auto_001F543C, DECOMP_CALLS)
DECOMP_EXPORT(001F5B28, Auto_001F5B28, DECOMP_CALLS)
DECOMP_EXPORT(001F5C30, Auto_001F5C30, DECOMP_CALLS)
DECOMP_EXPORT(001F6594, Auto_001F6594, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(001F65F8, Auto_001F65F8, DECOMP_CALLS)
DECOMP_EXPORT(001F6640, Auto_001F6640, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(001F6818, Auto_001F6818, DECOMP_CALLS)
DECOMP_EXPORT(001F7000, Auto_001F7000, DECOMP_CALLS)
DECOMP_EXPORT(001F74F0, Auto_001F74F0, DECOMP_CALLS)
DECOMP_EXPORT(001F7548, Auto_001F7548, DECOMP_CALLS)
DECOMP_EXPORT(001F75F4, Auto_001F75F4, DECOMP_CALLS)
DECOMP_EXPORT(001F76A0, Auto_001F76A0, DECOMP_CALLS)
DECOMP_EXPORT(001F76E8, Auto_001F76E8, DECOMP_CALLS)
DECOMP_EXPORT(001F7A20, Auto_001F7A20, DECOMP_CALLS)
DECOMP_EXPORT(001F7AAC, Auto_001F7AAC, DECOMP_CALLS)
DECOMP_EXPORT(001F7B60, Auto_001F7B60, DECOMP_CALLS)
DECOMP_EXPORT(001F7BF8, Auto_001F7BF8, DECOMP_CALLS)
DECOMP_EXPORT(001F7C90, Auto_001F7C90, DECOMP_CALLS)
DECOMP_EXPORT(001F8268, Auto_001F8268, DECOMP_CALLS)
DECOMP_EXPORT(001F82E4, Auto_001F82E4, DECOMP_CALLS)
DECOMP_EXPORT(001F83A0, Auto_001F83A0, DECOMP_CALLS)
DECOMP_EXPORT(001F8724, Auto_001F8724, DECOMP_CALLS)
DECOMP_EXPORT(001F8818, Auto_001F8818, DECOMP_CALLS)
DECOMP_EXPORT(001F893C, Auto_001F893C, DECOMP_CALLS)
DECOMP_EXPORT(001F89E8, Auto_001F89E8, DECOMP_CALLS)
DECOMP_EXPORT(001F8B08, Auto_001F8B08, DECOMP_CALLS)
DECOMP_EXPORT(001F8ED8, Auto_001F8ED8, DECOMP_CALLS)
DECOMP_EXPORT(001F9138, Auto_001F9138, DECOMP_CALLS)
DECOMP_EXPORT(001F932C, Auto_001F932C, DECOMP_CALLS)
DECOMP_EXPORT(001F935C, Auto_001F935C, DECOMP_CALLS)
DECOMP_EXPORT(001F9570, Auto_001F9570, DECOMP_CALLS)
DECOMP_EXPORT(001F97E0, Auto_001F97E0, DECOMP_CALLS)
DECOMP_EXPORT(001F9898, Auto_001F9898, DECOMP_CALLS)
DECOMP_EXPORT(001F997C, Auto_001F997C, DECOMP_CALLS)
DECOMP_EXPORT(001FA1A4, Auto_001FA1A4, DECOMP_CALLS)
DECOMP_EXPORT(001FA230, Auto_001FA230, DECOMP_CALLS)
DECOMP_EXPORT(001FA2F4, Auto_001FA2F4, DECOMP_CALLS)
DECOMP_EXPORT(001FB744, Auto_001FB744, DECOMP_CALLS)
DECOMP_EXPORT(001FBF50, Auto_001FBF50, DECOMP_CALLS)
DECOMP_EXPORT(001FC498, Auto_001FC498, DECOMP_CALLS)
DECOMP_EXPORT(001FC6AC, Auto_001FC6AC, DECOMP_CALLS)
DECOMP_EXPORT(001FCE68, Auto_001FCE68, DECOMP_CALLS)
DECOMP_EXPORT(001FF72C, Auto_001FF72C, DECOMP_CALLS)
DECOMP_EXPORT(001FF9B8, Auto_001FF9B8, DECOMP_CALLS)
DECOMP_EXPORT(001FFAB4, Auto_001FFAB4, DECOMP_CALLS)
DECOMP_EXPORT(001FFB30, Auto_001FFB30, DECOMP_CALLS)
DECOMP_EXPORT(001FFC78, Auto_001FFC78, DECOMP_CALLS)
DECOMP_EXPORT(00200284, Auto_00200284, DECOMP_CALLS)
DECOMP_EXPORT(00200360, Auto_00200360, DECOMP_CALLS)
DECOMP_EXPORT(00200414, Auto_00200414, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0020076C, Auto_0020076C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0020097C, Auto_0020097C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00200B90, Auto_00200B90, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00200DAC, Auto_00200DAC, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00200FB4, Auto_00200FB4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0020133C, Auto_0020133C, DECOMP_CALLS)
DECOMP_EXPORT(00201350, Auto_00201350, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00201390, Auto_00201390, DECOMP_CALLS)
DECOMP_EXPORT(002013E0, Auto_002013E0, DECOMP_CALLS)
DECOMP_EXPORT(002013F0, Auto_002013F0, DECOMP_CALLS)
DECOMP_EXPORT(00201478, Auto_00201478, DECOMP_CALLS)
DECOMP_EXPORT(0020151C, Auto_0020151C, DECOMP_CALLS)
DECOMP_EXPORT(0020159C, Auto_0020159C, DECOMP_CALLS)
DECOMP_EXPORT(002015D4, Auto_002015D4, DECOMP_CALLS)
DECOMP_EXPORT(0020168C, Auto_0020168C, DECOMP_CALLS)
DECOMP_EXPORT(002016C4, Auto_002016C4, DECOMP_CALLS)
DECOMP_EXPORT(0020172C, Auto_0020172C, DECOMP_CALLS)
DECOMP_EXPORT(002017FC, Auto_002017FC, DECOMP_CALLS)
DECOMP_EXPORT(00201AA8, Auto_00201AA8, DECOMP_CALLS)
DECOMP_EXPORT(00201AF0, Auto_00201AF0, DECOMP_CALLS)
DECOMP_EXPORT(00201B84, Auto_00201B84, DECOMP_CALLS)
DECOMP_EXPORT(00201C20, Auto_00201C20, DECOMP_CALLS)
DECOMP_EXPORT(00201CB4, Auto_00201CB4, DECOMP_CALLS)
DECOMP_EXPORT(00201D48, Auto_00201D48, DECOMP_CALLS)
DECOMP_EXPORT(00201E14, Auto_00201E14, DECOMP_CALLS)
DECOMP_EXPORT(002020A0, Auto_002020A0, DECOMP_CALLS)
DECOMP_EXPORT(00202248, Auto_00202248, DECOMP_CALLS)
DECOMP_EXPORT(002023DC, Auto_002023DC, DECOMP_CALLS)
DECOMP_EXPORT(00202480, Auto_00202480, DECOMP_CALLS)
DECOMP_EXPORT(0020256C, Auto_0020256C, DECOMP_CALLS)
DECOMP_EXPORT(00202724, Auto_00202724, DECOMP_CALLS)
DECOMP_EXPORT(00202784, Auto_00202784, DECOMP_CALLS)
DECOMP_EXPORT(00202AF4, Auto_00202AF4, DECOMP_CALLS)
DECOMP_EXPORT(00203228, Auto_00203228, DECOMP_CALLS)
DECOMP_EXPORT(00203270, Auto_00203270, DECOMP_CALLS)
DECOMP_EXPORT(00203504, Auto_00203504, DECOMP_CALLS)
DECOMP_EXPORT(0020358C, Auto_0020358C, DECOMP_CALLS)
DECOMP_EXPORT(002035BC, Auto_002035BC, DECOMP_CALLS)
DECOMP_EXPORT(00203CE8, Auto_00203CE8, DECOMP_CALLS)
DECOMP_EXPORT(0020401C, Auto_0020401C, DECOMP_CALLS)
DECOMP_EXPORT(00204228, Auto_00204228, DECOMP_CALLS)
DECOMP_EXPORT(002042A4, Auto_002042A4, DECOMP_CALLS)
DECOMP_EXPORT(00204534, Auto_00204534, DECOMP_CALLS)
DECOMP_EXPORT(00204568, Auto_00204568, DECOMP_CALLS)
DECOMP_EXPORT(002046E4, Auto_002046E4, DECOMP_CALLS)
DECOMP_EXPORT(00204790, Auto_00204790, DECOMP_CALLS)
DECOMP_EXPORT(002050B0, Auto_002050B0, DECOMP_CALLS)
DECOMP_EXPORT(00205250, Auto_00205250, DECOMP_CALLS)
DECOMP_EXPORT(002052D4, Auto_002052D4, DECOMP_CALLS)
DECOMP_EXPORT(0020535C, Auto_0020535C, DECOMP_CALLS)
DECOMP_EXPORT(00205DC8, Auto_00205DC8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00205F94, Auto_00205F94, DECOMP_CALLS)
DECOMP_EXPORT(00206624, Auto_00206624, DECOMP_CALLS)
DECOMP_EXPORT(00208550, Auto_00208550, DECOMP_CALLS)
DECOMP_EXPORT(002085AC, Auto_002085AC, DECOMP_CALLS)
DECOMP_EXPORT(00208770, Auto_00208770, DECOMP_CALLS)
DECOMP_EXPORT(00208C78, Auto_00208C78, DECOMP_CALLS)
DECOMP_EXPORT(00208F9C, Auto_00208F9C, DECOMP_CALLS)
DECOMP_EXPORT(00209040, Auto_00209040, DECOMP_CALLS)
DECOMP_EXPORT(002090CC, Auto_002090CC, DECOMP_CALLS)
DECOMP_EXPORT(00209110, Auto_00209110, DECOMP_CALLS)
DECOMP_EXPORT(00209154, Auto_00209154, DECOMP_CALLS)
DECOMP_EXPORT(002091A0, Auto_002091A0, DECOMP_CALLS)
DECOMP_EXPORT(00209238, Auto_00209238, DECOMP_CALLS)
DECOMP_EXPORT(0020938C, Auto_0020938C, DECOMP_CALLS)
DECOMP_EXPORT(0020946C, Auto_0020946C, DECOMP_CALLS)
DECOMP_EXPORT(002095EC, Auto_002095EC, DECOMP_CALLS)
DECOMP_EXPORT(00209628, Auto_00209628, DECOMP_CALLS)
DECOMP_EXPORT(00209D9C, Auto_00209D9C, DECOMP_CALLS)
DECOMP_EXPORT(00209FF0, Auto_00209FF0, DECOMP_CALLS)
DECOMP_EXPORT(0020A488, Auto_0020A488, DECOMP_CALLS)
DECOMP_EXPORT(0020A4E0, Auto_0020A4E0, DECOMP_CALLS)
DECOMP_EXPORT(0020A67C, Auto_0020A67C, DECOMP_CALLS)
DECOMP_EXPORT(0020A6E4, Auto_0020A6E4, DECOMP_CALLS)
DECOMP_EXPORT(0020A74C, Auto_0020A74C, DECOMP_CALLS)
DECOMP_EXPORT(0020A79C, Auto_0020A79C, DECOMP_CALLS)
DECOMP_EXPORT(0020A874, Auto_0020A874, DECOMP_CALLS)
DECOMP_EXPORT(0020A8A8, Auto_0020A8A8, DECOMP_CALLS)
DECOMP_EXPORT(0020AB0C, Auto_0020AB0C, DECOMP_CALLS)
DECOMP_EXPORT(0020AB64, Auto_0020AB64, DECOMP_CALLS)
DECOMP_EXPORT(0020ACAC, Auto_0020ACAC, DECOMP_CALLS)
DECOMP_EXPORT(0020ADEC, Auto_0020ADEC, DECOMP_CALLS)
DECOMP_EXPORT(0020AE34, Auto_0020AE34, DECOMP_CALLS)
DECOMP_EXPORT(0020AE90, Auto_0020AE90, DECOMP_CALLS)
DECOMP_EXPORT(0020AFFC, Auto_0020AFFC, DECOMP_CALLS)
DECOMP_EXPORT(0020B020, Auto_0020B020, DECOMP_CALLS)
DECOMP_EXPORT(0020B18C, Auto_0020B18C, DECOMP_CALLS)
DECOMP_EXPORT(0020B2E0, Auto_0020B2E0, DECOMP_CALLS)
DECOMP_EXPORT(0020B3D0, Auto_0020B3D0, DECOMP_CALLS)
DECOMP_EXPORT(0020B670, Auto_0020B670, DECOMP_CALLS)
DECOMP_EXPORT(0020B680, Auto_0020B680, DECOMP_CALLS)
DECOMP_EXPORT(0020BA64, Auto_0020BA64, DECOMP_CALLS)
DECOMP_EXPORT(0020DE74, Auto_0020DE74, DECOMP_CALLS)
DECOMP_EXPORT(0020DF2C, Auto_0020DF2C, DECOMP_CALLS)
DECOMP_EXPORT(0020DFDC, Auto_0020DFDC, DECOMP_CALLS)
DECOMP_EXPORT(0020E214, Auto_0020E214, DECOMP_CALLS)
DECOMP_EXPORT(0020E2AC, Auto_0020E2AC, DECOMP_CALLS)
DECOMP_EXPORT(0020E300, Auto_0020E300, DECOMP_CALLS)
DECOMP_EXPORT(0020E354, Auto_0020E354, DECOMP_CALLS)
DECOMP_EXPORT(0020E3A8, Auto_0020E3A8, DECOMP_CALLS)
DECOMP_EXPORT(0020E414, Auto_0020E414, DECOMP_CALLS)
DECOMP_EXPORT(0020E510, Auto_0020E510, DECOMP_CALLS)
DECOMP_EXPORT(0020EB98, Auto_0020EB98, DECOMP_CALLS)
DECOMP_EXPORT(0020EC44, Auto_0020EC44, DECOMP_CALLS)
DECOMP_EXPORT(0020ECCC, Auto_0020ECCC, DECOMP_CALLS)
DECOMP_EXPORT(0020F010, Auto_0020F010, DECOMP_CALLS)
DECOMP_EXPORT(0020F754, Auto_0020F754, DECOMP_CALLS)
DECOMP_EXPORT(0020F824, Auto_0020F824, DECOMP_CALLS)
DECOMP_EXPORT(002100B4, Auto_002100B4, DECOMP_CALLS)
DECOMP_EXPORT(00211BC8, Auto_00211BC8, DECOMP_CALLS)
DECOMP_EXPORT(002124AC, Auto_002124AC, DECOMP_CALLS)
DECOMP_EXPORT(00212DF0, Auto_00212DF0, DECOMP_CALLS)
DECOMP_EXPORT(00212E80, Auto_00212E80, DECOMP_CALLS)
DECOMP_EXPORT(00212EB0, Auto_00212EB0, DECOMP_CALLS)
DECOMP_EXPORT(002131D4, Auto_002131D4, DECOMP_CALLS)
DECOMP_EXPORT(002140CC, Auto_002140CC, DECOMP_CALLS)
DECOMP_EXPORT(002140DC, Auto_002140DC, DECOMP_CALLS)
DECOMP_EXPORT(00214138, Auto_00214138, DECOMP_CALLS)
DECOMP_EXPORT(00214164, Auto_00214164, DECOMP_CALLS)
DECOMP_EXPORT(00214218, Auto_00214218, DECOMP_CALLS)
DECOMP_EXPORT(00214228, Auto_00214228, DECOMP_CALLS)
DECOMP_EXPORT(00214238, Auto_00214238, DECOMP_CALLS)
DECOMP_EXPORT(002142E8, Auto_002142E8, DECOMP_CALLS)
DECOMP_EXPORT(00214A58, Auto_00214A58, DECOMP_CALLS)
DECOMP_EXPORT(00214BC4, Auto_00214BC4, DECOMP_CALLS)
DECOMP_EXPORT(00214BD4, Auto_00214BD4, DECOMP_CALLS)
DECOMP_EXPORT(00214C3C, Auto_00214C3C, DECOMP_CALLS)
DECOMP_EXPORT(00214C90, Auto_00214C90, DECOMP_CALLS)

// calls_00214D10.cpp -- functions 0x00214D10-0xFFFFFFFF that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_00214E7C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if (((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) < 0x32) && (uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 0xf), (7 < uVar1))))
    {
        uVar1 = 0xffffffffu;
    }
    return uVar1;
}
}

uint32_t Auto_00214F30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) != 1) && (uVar3 = ((uint32_t)(1)), (((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == 6))))
    {
        uVar3 = ((uint32_t)(0));
    }
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x214F68u, &func_00214EA8, (uint64_t)(uint32_t)(param_1))));
    uVar1 = ((uint32_t)(0));
    if ((cVar2 == '\0'))
    {
        uVar1 = uVar3;
    }
    return uVar1;
}
}

void Auto_00214FB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(rd32(0x00D7C3A0u))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_00214F9C);
    return;
}
}

void Auto_00214FC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(rd32(0x00D7C3A0u))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_00214F9C);
    return;
}
}

void Auto_00214FD0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C39Cu)));
    acall<uint64_t>(c_, 0x214FECu, &func_00390CC0);
    return;
}
}

void Auto_00218288()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x218298u, &func_002181D8);
    wr32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x15e) * 4u))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_002182B4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2182C4u, &func_002181D8);
    wr32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x15e) * 4u))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

int32_t Auto_00218B1C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7C3CCu))))) == 0))
    {
        return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
    if (((0x31 < ((int32_t)(uVar1))) || (0x27 < ((int32_t)(uVar1)))))
    {
        return ((int32_t)(uVar1));
    }
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x218B78u, &func_00012D94, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C3ACu)))))))));
    if ((cVar3 == '\0'))
    {
        uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 4))))) | 0x10);
        uVar4 = (uVar2 ^ 0x10);
        uVar1 = ((uint32_t)((((int32_t)(uVar4)) >> 0x1f)));
        return ((int32_t)((uVar2 & (((int32_t)((uVar1 - (uVar1 ^ uVar4)))) >> 0x1f))));
    }
    return ((int32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 0xf)));
}
}

uint32_t Auto_00218D48(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C3ACu)))));
    if (((((iVar2 == 0) || (param_2 < 0)) || (9 < param_2)) || (0x31 < ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))
    {
        return ((uint32_t)(0));
    }
    uVar1 = acall<uint32_t>(c_, 0x218DB4u, &func_00214E7C, (int64_t)(int32_t)(param_1));
    iVar2 = acall<int32_t>(c_, 0x218DC0u, &func_0001356C, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(uVar1));
    return ((uint32_t)rd32(((uint32_t)(((iVar2 + (param_2 * 4)) + 0x28)))));
}
}

int32_t Auto_002190AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) < 0x32))
    {
        uVar2 = acall<uint32_t>(c_, 0x2190E4u, &func_00214E7C);
        iVar3 = acall<int32_t>(c_, 0x2190F4u, &func_0001356C, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x161) * 4u)))))), (uint64_t)(uint32_t)(uVar2));
        uVar2 = 0xffffffffu;
        if ((iVar3 != 0))
        {
            uVar2 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0xc)))));
        }
    }
    return ((int32_t)(uVar2));
}
}

void Auto_002195BC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002194E4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_002195CC(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if (((!(rdf(param_2) > rdf(param_1))) && (uVar1 = 0xffffffffu, (!(rdf(param_1) > rdf(param_2))))))
    {
        uVar1 = ((uint32_t)(0));
    }
    return ((int32_t)(uVar1));
}
}

void Auto_0021A170()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0021A098, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0021A408(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)(((param_2 * 0x400) + ((param_2 & 0x7ffffff) * (-(0x20))))));
    iVar2 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x36dd0)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x36dc4)))));
    iVar3 = ((param_1 + iVar3) + 0x36e30);
    wr16(((uint32_t)((iVar3 + 4))), (uint16_t)(((uint16_t)rd16(param_3))));
    wr16(((uint32_t)((iVar3 + 6))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_3) + (uint32_t)(1) * 2u))))));
    param_1 = ((int32_t)((param_1 + ((((uVar1 * 0x80) + ((uVar1 & 0x3fffffff) * (-(4)))) + iVar2) * 4))));
    wr16(((uint32_t)((((uint32_t)((0x0003ECC0u) + (uint32_t)(param_1)))) + (uint32_t)(0xc))), (uint16_t)(((uint16_t)rd16(param_3))));
    wr16(((uint32_t)((((uint32_t)((0x0003ECC0u) + (uint32_t)(param_1)))) + (uint32_t)(0xe))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_3) + (uint32_t)(1) * 2u))))));
    return;
}
}

uint32_t Auto_0021AA2C(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    if (((((int32_t)rd32(((uint32_t)(((param_1 + iVar1) + 0x36dd0))))) == 0) && (iVar1 = (((int32_t)rd32(((uint32_t)(((param_1 + iVar1) + 0x36dc4))))) * 0x1f0), (((int8_t)rd8(((uint32_t)(((param_1 + iVar1) + 0x3ebb0))))) != '\0'))))
    {
        uVar2 = ((uint32_t)(1));
        wr32(((uint32_t)((((uint32_t)((0x0003ED44u) + (uint32_t)(param_1)))) + (uint32_t)(iVar1))), (uint32_t)(param_3));
    }
    return uVar2;
}
}

uint8_t Auto_0021B300(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    if (((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1))
    {
        uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x21B34Cu, &func_0021A190, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)))));
        if (((-(1)) < ((int32_t)(uVar1))))
        {
            return ((uint8_t)rd8(((uint32_t)(((param_1 + (((int32_t)(((uVar1 & 0xffffffffu) << 10))) - ((int32_t)(((uVar1 & 0xffffffffu) << 5))))) + 0x36dce)))));
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_0021B49C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    if (((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1))
    {
        iVar1 = acall<int32_t>(c_, 0x21B4E0u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
        if ((iVar1 != 0))
        {
            uVar2 = acall<uint8_t>(c_, 0x21B4FCu, &func_001AD32C, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_0021B518(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x21B560u, &func_001AD32C, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    }
    return uVar2;
}
}

uint8_t Auto_0021B57C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    if (((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1))
    {
        iVar1 = acall<int32_t>(c_, 0x21B5C0u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
        if ((iVar1 != 0))
        {
            uVar2 = acall<uint8_t>(c_, 0x21B5DCu, &func_001AC244, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_0021B5F8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    if (((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1))
    {
        iVar1 = acall<int32_t>(c_, 0x21B63Cu, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
        if ((iVar1 != 0))
        {
            uVar2 = acall<uint8_t>(c_, 0x21B658u, &func_001ACDFC, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_0021B674(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x21B6BCu, &func_001ACDFC, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    }
    return uVar2;
}
}

uint8_t Auto_0021B6D8(double param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((((uint32_t)((param_3 >> 0x18))) & 0xff) == 1) && (iVar2 = acall<int32_t>(c_, 0x21B728u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_3 & 0xffffffffu))), (iVar2 != 0))) && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x21B744u, &func_001ACD78, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(1)))), (cVar3 != '\0'))))
    {
        return ((uint8_t)((param_1 <= ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x194) * 4u)))))))));
    }
    return 0;
}
}

uint32_t Auto_0021B788(double param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((((uint32_t)((param_3 >> 0x18))) & 0xff) == 1) && (iVar3 = acall<int32_t>(c_, 0x21B7D4u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_3 & 0xffffffffu))), (iVar3 != 0))))
    {
        iVar5 = 0;
        lVar6 = ((int64_t)(4));
        do
        {
            iVar1 = (iVar5 + ((int32_t)rd32(((uint32_t)((iVar3 + 0x14c8))))));
            iVar5 = (iVar5 + 4);
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x28)))));
            if (((iVar1 != 0) && (((int8_t)rd8(((uint32_t)((iVar1 + 0x21e))))) != '\0')))
            {
                return ((uint32_t)(1));
            }
            lVar6 = (lVar6 + (-(1)));
        }
        while ((lVar6 != 0));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x21B82Cu, &func_001ACD78, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(1))));
        if (((cVar4 != '\0') && (param_1 <= ((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x194) * 4u)))))))))
        {
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_0021B85C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    int8_t cVar3 = 0;
    if (((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1))
    {
        iVar1 = acall<int32_t>(c_, 0x21B8B0u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
        if ((iVar1 != 0))
        {
            uVar2 = acall<uint8_t>(c_, 0x21B8CCu, &func_001ACD78, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
            cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x21B8E0u, &func_001AD358, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0))));
            if ((cVar3 == '\0'))
            {
                return uVar2;
            }
            return ((uint8_t)(1));
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_0021B8FC(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x21B944u, &func_001AD358, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    }
    return uVar2;
}
}

uint32_t Auto_0021B960()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x21B978u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x21B990u, &func_001ADBB8, (int64_t)(int32_t)(iVar1));
    }
    return uVar2;
}
}

uint32_t Auto_0021B9AC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    if (((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1))
    {
        iVar1 = acall<int32_t>(c_, 0x21B9F0u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
        if ((iVar1 != 0))
        {
            uVar2 = acall<uint32_t>(c_, 0x21BA08u, &func_001ADBB8, (int64_t)(int32_t)(iVar1));
            return uVar2;
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_0021BA20(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    if (((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1))
    {
        iVar1 = acall<int32_t>(c_, 0x21BA64u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
        if ((iVar1 != 0))
        {
            uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x21BA7Cu, &func_001ABD80, (int64_t)(int32_t)(iVar1))));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_0021BA98(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uVar4 = (((uint32_t)((param_2 >> 0x18))) & 0xff);
    if ((uVar4 == 6))
    {
        uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x21BAECu, &func_002D1F8C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C47Cu)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)))));
        return (uVar4 & 0xff);
    }
    if ((uVar4 == 7))
    {
        uVar2 = ((uint64_t)(acall<uint8_t>(c_, 0x21BB14u, &func_002DA9C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C480u)))))))));
        return ((uint32_t)((((uVar2 & 0xff) - 1) >> 0x3f)));
    }
    uVar1 = ((uint32_t)(0));
    if ((uVar4 == 1))
    {
        iVar3 = acall<int32_t>(c_, 0x21BB48u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
        uVar1 = ((uint32_t)(1));
        if ((iVar3 != 0))
        {
            uVar4 = ((uint32_t)(acall<uint8_t>(c_, 0x21BB68u, &func_001AC000, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(0))));
            return (uVar4 & 0xff);
        }
    }
    return uVar1;
}
}

uint64_t Auto_0021BB84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x21BB94u, &func_0021BA98)));
    return (((uVar1 & 0xff) - 1) >> 0x3f);
}
}

uint32_t Auto_0021BBB0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    iVar4 = ((int32_t)(((param_2 * 0x400) + ((param_2 & 0x7ffffff) * (-(0x20))))));
    if ((((uint8_t)rd8(((uint32_t)((0x0003ECE9u) + (uint32_t)((param_1 + (((int32_t)rd32(((uint32_t)(((param_1 + iVar4) + 0x36dc4))))) * 0x1f0))) * 1u)))) == '\0'))
    {
        iVar2 = ((param_1 + iVar4) + 0x36f40);
        if (((((int8_t)rd8(((uint32_t)((iVar2 + 1))))) != '\0') && (iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 8))))), (iVar2 != 0))))
        {
            iVar5 = 0;
            puVar6 = ((uint32_t)(((param_1 + iVar4) + 0x36f10)));
            do
            {
                iVar5 = (iVar5 + 1);
                uVar1 = ((uint32_t)rd32(puVar6));
                cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x21BC70u, &func_0021BA98, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar1))));
                if ((cVar3 == '\0'))
                {
                    return uVar1;
                }
                puVar6 = ((uint32_t)((puVar6) + (uint32_t)((1) * 4u)));
            }
            while ((iVar2 != iVar5));
        }
    }
    else
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((param_1 + iVar4) + 0x36f3c)))));
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x21BCC8u, &func_0021BA98, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar1))));
        if ((cVar3 == '\0'))
        {
            return uVar1;
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0021BD00(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1) && (iVar1 = acall<int32_t>(c_, 0x21BD44u, &func_0019D238, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu))), (iVar1 != 0))))
    {
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 4)))));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0021BD68(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1) && (iVar1 = acall<int32_t>(c_, 0x21BDACu, &func_0019D238, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu))), (iVar1 != 0))))
    {
        return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))));
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_0021BDD0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    if (((((uint32_t)((param_2 >> 0x18))) & 0xff) == 1))
    {
        iVar1 = acall<int32_t>(c_, 0x21BE14u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
        if ((iVar1 != 0))
        {
            uVar2 = acall<uint8_t>(c_, 0x21BE2Cu, &func_001AF854, (int64_t)(int32_t)(iVar1));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_0021C08C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x21C0CCu, &func_001B1C80, (int64_t)(int32_t)(iVar1));
    }
    return uVar2;
}
}

uint8_t Auto_0021C0E8(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x21C130u, &func_001ABE2C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0))));
    }
    return uVar2;
}
}


uint8_t Auto_0021C1A8(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x21C1ECu, &func_001ADA6C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3));
    }
    return uVar2;
}
}

uint8_t Auto_0021C208(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        iVar1 = acall<int32_t>(c_, 0x21C248u, &func_001AF3AC, (int64_t)(int32_t)(iVar1));
        uVar2 = ((uint8_t)rd8(((uint32_t)((iVar1 + 0x32c)))));
    }
    return uVar2;
}
}

uint8_t Auto_0021C264(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    param_1 = ((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36db0);
    iVar1 = acall<int32_t>(c_, 0x0u, &func_0019D238, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x0u, &func_001960F8, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar2;
}
}

uint8_t Auto_0021C34C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0x3e0)) + 0x36dbc)))));
    if (((iVar2 == 0) || (((int8_t)rd8(((uint32_t)(((param_1 + (param_2 * 0x3e0)) + 0x36eb4))))) == '\0')))
    {
        return 0;
    }
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x21C3C8u, &func_0021B268, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C470u)))))), (int64_t)(int32_t)(param_2))));
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x21C3E4u, &func_001AC510, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)((iVar1 != 0)))));
    return ((uint8_t)((3 < iVar2)));
}
}



uint8_t Auto_0021C710(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x21C758u, &func_001ACD4C, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    }
    return uVar2;
}
}

uint8_t Auto_0021C82C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    uVar2 = ((uint8_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x21C874u, &func_001AD2D4, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    }
    return uVar2;
}
}


uint8_t Auto_0021CA1C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x21CA34u, &func_0020A404, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C460u)))))));
    uVar1 = ((uint8_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 1)))));
    }
    return uVar1;
}
}

void Auto_0021DE3C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))));
    wr8(((uint32_t)((param_1 + 0x36da0))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x36da1))), (uint8_t)(((uint8_t)(0))));
    iVar3 = acall<int32_t>(c_, 0x21DE78u, &func_0019D348, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0x1000000));
    if ((iVar3 != 0))
    {
        iVar5 = 0x1e;
        do
        {
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x21DEA4u, &func_001AD5A0, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(1))));
            bVar1 = ((uint8_t)((iVar5 != 0x22)));
            if ((iVar4 != 0))
            {
                if (((iVar5 == 0x1f) || (iVar5 == 0x21)))
                {
                    wr8(((uint32_t)((param_1 + 0x36da1))), (uint8_t)(((uint8_t)(1))));
                    return;
                }
                wr8(((uint32_t)((param_1 + 0x36da0))), (uint8_t)(((uint8_t)(1))));
                return;
            }
            iVar5 = (iVar5 + 1);
        }
        while (bVar1);
    }
    return;
}
}

void Auto_0021DF34(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D7C474u)))));
    wr8(((uint32_t)((param_1 + 0x36d9e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x36d9f))), (uint8_t)(((uint8_t)(0))));
    iVar3 = acall<int32_t>(c_, 0x21DF70u, &func_0019D348, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0x1000000));
    if ((iVar3 != 0))
    {
        iVar5 = 0x16;
        do
        {
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x21DF9Cu, &func_001AD5A0, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(1))));
            bVar1 = ((uint8_t)((iVar5 != 0x1d)));
            if ((iVar4 != 0))
            {
                if (((iVar5 == 0x17) || (iVar5 == 0x19)))
                {
                    wr8(((uint32_t)((param_1 + 0x36d9f))), (uint8_t)(((uint8_t)(1))));
                    return;
                }
                wr8(((uint32_t)((param_1 + 0x36d9e))), (uint8_t)(((uint8_t)(1))));
                return;
            }
            iVar5 = (iVar5 + 1);
        }
        while (bVar1);
    }
    return;
}
}

uint32_t Auto_0021F058(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(3));
    iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))))) + 0x36dbc)))));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x21F09Cu, &func_001AF40C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3));
    }
    return uVar2;
}
}


uint64_t Auto_0021F7FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uVar2 = ((uint64_t)(2));
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C4B0u))))) + 0x12834)))));
    if ((iVar1 != 2))
    {
        uVar2 = ((uint64_t)(3));
        if (((iVar1 != 3) && (uVar2 = ((uint64_t)(0)), (iVar1 != 0))))
        {
            return ((uint64_t)(1));
        }
    }
    return uVar2;
}
}

uint32_t Auto_0021F8E4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = 0xffffffffu;
    if ((((param_2 < ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C460u))))) + 0x8c)))))) && (iVar1 = ((int32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C460u))))) + (param_2 * 4)) + 0x90))))), (iVar1 != 0))) && (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) + 0x24))))) == 7)))
    {
        uVar2 = (((uint32_t)rd32(((uint32_t)((iVar1 + 4))))) & 0xffffff);
    }
    return uVar2;
}
}

uint8_t Auto_0021F93C(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x21F95Cu, &func_0020A404, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C460u)))))));
    if (((iVar1 == 0) || (((int8_t)rd8(((uint32_t)((iVar1 + 1))))) == '\0')))
    {
        return ((uint8_t)(0));
    }
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x21F9A0u, &func_0020ADEC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3))));
    return uVar2;
}
}

uint32_t Auto_0021F9C0(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = (((int32_t)(((param_2 & 0xffffffffu) << 10))) - ((int32_t)(((param_2 & 0xffffffffu) << 5))));
    uVar3 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)(((param_1 + iVar1) + 0x36dd0))))) == 0) && (iVar1 = (((int32_t)rd32(((uint32_t)(((param_1 + iVar1) + 0x36dc4))))) * 0x1f0), puVar2 = ((uint32_t)((((uint32_t)((0x0003ED50u) + (uint32_t)(param_1)))) + (uint32_t)(iVar1))), (((int8_t)rd8(((uint32_t)(((param_1 + iVar1) + 0x3ebb0))))) != '\0'))))
    {
        uVar3 = ((uint32_t)(1));
        wr32(puVar2, (uint32_t)(((uint32_t)rd32(param_3))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    }
    return uVar3;
}
}

void Auto_002202AC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002201D4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002268B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2268D4u, &func_002253EC, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2268E8u, &func_0024DB3C, (int64_t)(int32_t)((param_1 + 0x38)));
    acall<uint64_t>(c_, 0x2268F4u, &func_00257170, (int64_t)(int32_t)((param_1 + 0x8d90)));
    return;
}
}

void Auto_00226F80(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    uint8_t bVar4 = 0;
    uint32_t pfVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t pfVar8 = 0;
    uint32_t pcVar9 = 0;
    double dVar10 = 0;
    double dVar11 = 0;
    iVar6 = ((int32_t)(((param_2 * 0x400) + ((param_2 & 0x7ffffff) * (-(0x20))))));
    dVar10 = ((double)(rdf(0x00D7C520u)));
    dVar11 = ((double)(rdf(0x00D7C468u)));
    pfVar5 = ((uint32_t)(((param_1 + iVar6) + 0x36de0)));
    iVar6 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar6) + 0x36dc8)))));
    pfVar8 = ((uint32_t)((param_1 + 0x36de0)));
    pcVar9 = ((uint32_t)((param_1 + 0x36db0)));
    fVar1 = rdf(((uint32_t)((pfVar5) + (uint32_t)(3) * 4u)));
    fVar2 = rdf(pfVar5);
    fVar3 = rdf(((uint32_t)((pfVar5) + (uint32_t)(2) * 4u)));
    iVar7 = 0;
    do
    {
        if ((((((int8_t)rd8(pcVar9)) != '\0') && (((int32_t)rd32(((uint32_t)((pcVar9) + (uint32_t)(0x18))))) == iVar6)) && (((double)(SQRT(((((fVar1 - rdf(((uint32_t)((pfVar8) + (uint32_t)(3) * 4u)))) * (fVar1 - rdf(((uint32_t)((pfVar8) + (uint32_t)(3) * 4u))))) + ((fVar3 - rdf(((uint32_t)((pfVar8) + (uint32_t)(2) * 4u)))) * (fVar3 - rdf(((uint32_t)((pfVar8) + (uint32_t)(2) * 4u)))))) + ((float)(((((double)((fVar2 - rdf(pfVar8)))) * ((double)((fVar2 - rdf(pfVar8))))) + dVar11))))))) <= dVar10)))
        {
            acall<uint8_t>(c_, 0x2270B4u, &func_0021AC14, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar7));
        }
        pfVar8 = ((uint32_t)((pfVar8) + (uint32_t)((0xf8) * 4u)));
        pcVar9 = ((uint32_t)((pcVar9) + (uint32_t)(0x3e0)));
        bVar4 = ((uint8_t)((iVar7 != 0x17)));
        iVar7 = (iVar7 + 1);
    }
    while (bVar4);
    return;
}
}


void Auto_002279D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(rdf(((uint32_t)((param_1 + 0x20)))) >= rdf(0x00D7C54Cu))))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x3d))));
    return;
}
}

void Auto_00227B80(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7C558u)));
    uVar3 = (((uint32_t)rd32(param_2)) & 0xfffffff0u);
    wr32(param_2, (uint32_t)(uVar3));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xb3c)))));
    iVar4 = (((((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0) + iVar1) + 0x36e50);
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(puVar2)) + iVar4))))) == '\0'))
    {
        return;
    }
    if ((((int8_t)rd8(((uint32_t)(((((int32_t)rd32(puVar2)) + iVar4) + 4))))) != '\0'))
    {
        return;
    }
    if ((iVar1 == 1))
    {
        wr32(param_2, (uint32_t)((uVar3 | 2)));
        return;
    }
    if ((iVar1 < 2))
    {
        if ((iVar1 == 0))
        {
            wr32(param_2, (uint32_t)((uVar3 | 1)));
            return;
        }
        return;
    }
    if ((iVar1 == 2))
    {
        wr32(param_2, (uint32_t)((uVar3 | 4)));
        return;
    }
    if ((iVar1 == 3))
    {
        wr32(param_2, (uint32_t)((uVar3 | 8)));
        return;
    }
    return;
}
}

void Auto_00228174(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22818Cu, &func_00228090);
    acall<uint64_t>(c_, 0x0u, &func_00227ED8, (uint64_t)(uint64_t)(param_1));
    return;
}
}

uint32_t Auto_002281A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2281D4u, &func_0021FC18, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)((param_1 + 0x1800)));
    return ((uint32_t)((param_1 + 0x1800)));
}
}


uint32_t Auto_0022849C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C558u)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2284C8u, &func_0021AD54, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
    if (((iVar2 == 0) || (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x228504u, &func_0021AD54, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))), ((iVar2 != 4) && (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x228520u, &func_0021ADD8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))), (iVar2 != 8))))))
    {
        return ((uint32_t)(0));
    }
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) >> 0xe) & 1);
}
}

uint32_t Auto_00228D70(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar3 = 0;
    int32_t iVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C558u)));
    cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x228DA0u, &func_0021A53C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
    uVar2 = ((uint32_t)(0));
    if ((cVar6 == '\0'))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xb78)))));
        uVar4 = acall<uint32_t>(c_, 0x228DE8u, &func_0021ADD8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
        uVar2 = (uVar2 ^ uVar4);
        uVar4 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
        uVar2 = ((uVar4 - (uVar4 ^ uVar2)) >> 0x1f);
        if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) & 1) != 0))
        {
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x228E44u, &func_0021AF60, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
            if ((iVar5 == 1))
            {
                return ((uint32_t)(1));
            }
            return uVar2;
        }
        uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x228E20u, &func_0021AE5C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
        if ((((uVar3 & 1) == 0) && (iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x228E88u, &func_0021AF60, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))), (iVar5 == 2))))
        {
            return ((uint32_t)(1));
        }
    }
    return uVar2;
}
}

uint8_t Auto_00228EB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    uint8_t bVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x228ED0u, &func_00228D70)));
    bVar3 = 1;
    if ((cVar2 == '\0'))
    {
        bVar3 = 0;
        if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0xb00))))) != 0) && (((int8_t)rd8(((uint32_t)((param_1 + 0xb0b))))) == '\0')) && ((((uint32_t)rd32(((uint32_t)((param_1 + 0xb00))))) >> 0x18) == 1)))
        {
            return ((uint8_t)((rdf(((uint32_t)((param_1 + 0xb04)))) <= bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1d6) * 4u)))))));
        }
    }
    return bVar3;
}
}

uint8_t Auto_002299E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int8_t cVar2 = 0;
    uint8_t uVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C558u)));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x229A10u, &func_0021F398, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
    uVar3 = ((uint8_t)(0));
    if ((cVar2 != '\0'))
    {
        uVar3 = acall<uint8_t>(c_, 0x229A34u, &func_0021B2A4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    }
    return uVar3;
}
}

void Auto_00229FA0(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    iVar3 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    if ((((uint8_t)rd8(((uint32_t)((0x0003ECE9u) + (uint32_t)((iVar1 + (((int32_t)rd32(((uint32_t)(((iVar1 + iVar3) + 0x36dc4))))) * 0x1f0))) * 1u)))) != '\0'))
    {
        acall<uint64_t>(c_, 0x22A034u, &func_00321C28, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C5B0u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar1 + iVar3) + 0x36db4)))))));
    }
    uVar2 = ((uint32_t)rd32(param_3));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x60))));
    wr32(param_3, (uint32_t)((uVar2 | 0x80)));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) | 2)));
    return;
}
}

void Auto_0022A070(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A088u, &func_00244D0C, (int64_t)(int32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A09C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A0B4u, &func_0024B4D0, (int64_t)(int32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A0C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A0E0u, &func_0024BA64, (int64_t)(int32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A0F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A10Cu, &func_00243FB0, (uint64_t)(uint32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A120(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A138u, &func_00243F28, (uint64_t)(uint32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A14C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A164u, &func_00244F00, (int64_t)(int32_t)((param_1 + 0xba0)));
    return;
}
}



void Auto_0022A1D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A1E8u, &func_00245180, (int64_t)(int32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A1FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A214u, &func_0024A3BC, (int64_t)(int32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A228(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A240u, &func_0024A810, (uint64_t)(uint32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A328(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A340u, &func_002444BC, (uint64_t)(uint32_t)((param_1 + 0xba0)));
    return;
}
}


void Auto_0022A380(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A398u, &func_0024CB84, (uint64_t)(uint32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A41C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) & 0x20) == 0))
    {
        acall<uint64_t>(c_, 0x22A454u, &func_0024495C, (int64_t)(int32_t)((param_1 + 0xba0)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
        return;
    }
    acall<uint64_t>(c_, 0x22A478u, &func_00243B5C, (int64_t)(int32_t)((param_1 + 0xba0)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0022A48C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) & 0x20) == 0))
    {
        acall<uint64_t>(c_, 0x22A4C4u, &func_00246D0C, (uint64_t)(uint32_t)((param_1 + 0xba0)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
        return;
    }
    acall<uint64_t>(c_, 0x22A4E8u, &func_00243CA8, (int64_t)(int32_t)((param_1 + 0xba0)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0022A56C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) & 0x20) == 0))
    {
        acall<uint64_t>(c_, 0x22A5A4u, &func_00245404, (int64_t)(int32_t)((param_1 + 0xba0)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
        return;
    }
    acall<uint64_t>(c_, 0x22A5C8u, &func_00243D44, (int64_t)(int32_t)((param_1 + 0xba0)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0022A64C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A664u, &func_00243AD0, (uint64_t)(uint32_t)((param_1 + 0xba0)));
    return;
}
}


void Auto_0022A6A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A6BCu, &func_002490A8, (int64_t)(int32_t)((param_1 + 0xba0)));
    return;
}
}

void Auto_0022A6D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x22A6F4u, &func_0023DD80, (int64_t)(int32_t)((param_1 + 0xd0)));
    acall<uint64_t>(c_, 0x22A700u, &func_0024058C, (int64_t)(int32_t)((param_1 + 0xb84)));
    return;
}
}

void Auto_0022A718(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C5B8u)));
    acall<uint64_t>(c_, 0x22A744u, &func_002437F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e8) * 4u)))));
    acall<uint64_t>(c_, 0x22A754u, &func_00240AEC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e1) * 4u)))));
    acall<uint64_t>(c_, 0x22A764u, &func_0023DE54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x22A770u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0022A7C4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C5B8u)));
    acall<uint64_t>(c_, 0x22A7F0u, &func_002437F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e8) * 4u)))));
    acall<uint64_t>(c_, 0x22A800u, &func_00240AEC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e1) * 4u)))));
    acall<uint64_t>(c_, 0x22A810u, &func_0023DE54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    return;
}
}

void Auto_0022A864(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C5B8u)));
    acall<uint64_t>(c_, 0x22A890u, &func_002437F8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e8) * 4u)))));
    acall<uint64_t>(c_, 0x22A8A0u, &func_00240AEC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e1) * 4u)))));
    acall<uint64_t>(c_, 0x22A8B0u, &func_0023DE54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    return;
}
}

void Auto_0022BFF0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C5B8u)));
    acall<uint64_t>(c_, 0x22C024u, &func_0023DE6C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x34) * 4u)))));
    acall<uint64_t>(c_, 0x22C038u, &func_0024055C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e1) * 4u)))));
    acall<uint64_t>(c_, 0x22C048u, &func_002441A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e8) * 4u)))));
    return;
}
}

void Auto_0022C170()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0022C098, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0022D42C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    uint8_t uVar5 = 0;
    uint32_t uVar6 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb00))))) != 0))
    {
        uVar6 = ((uint32_t)(1));
        if ((param_2 < 2))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
            uVar6 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) >> 0xd) & 1);
            iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))));
            cVar4 = ((int8_t)rd8(((uint32_t)((((iVar2 + (uVar1 * 0x3e0)) + param_2) + 0x36e54)))));
        }
        else
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
            iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))));
            cVar4 = ((int8_t)rd8(((uint32_t)((((iVar2 + (uVar1 * 0x3e0)) + param_2) + 0x36e54)))));
        }
        if (((((cVar4 == '\0') && (uVar6 != 0)) && (iVar3 = ((int32_t)(((((uVar1 * 0x100) + ((uVar1 & 0x1fffffff) * (-(8)))) + param_2) * 4))), ((((int32_t)rd32(((uint32_t)(((iVar2 + iVar3) + 0x36e64))))) != 0) || (((int32_t)rd32(((uint32_t)(((iVar2 + iVar3) + 0x36e94))))) != 0)))) && (cVar4 = ((int8_t)(acall<uint64_t>(c_, 0x22D4F0u, &func_00229468, (int64_t)(int32_t)(param_1)))), (cVar4 != '\0'))))
        {
            uVar5 = ((uint8_t)(acall<uint32_t>(c_, 0x22D564u, &func_0022C8E4, (int64_t)(int32_t)(param_1))));
            return uVar5;
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_0022F040(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar3 = 0;
    int8_t cVar5 = 0;
    int32_t iVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7C558u)));
    iVar6 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))));
    iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    if ((((int8_t)rd8(((uint32_t)(((iVar6 + iVar1) + 0x36ec8))))) != '\0'))
    {
        return ((uint32_t)(0));
    }
    uVar4 = ((uint32_t)(1));
    if ((param_2 == 0))
    {
        if ((((int32_t)rd32(((uint32_t)(((iVar6 + iVar1) + 0x36ee4))))) < 3))
        {
            cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x22F18Cu, &func_0022EE80)));
            if ((cVar5 == '\0'))
            {
                return ((uint32_t)(0));
            }
            iVar6 = ((int32_t)rd32(puVar2));
        }
        uVar3 = ((uint64_t)((((int64_t)(((int16_t)rd16(((uint32_t)((param_1 + 0xc0))))))) + (((int64_t)(((int32_t)(((int16_t)rd16(((uint32_t)((param_1 + 0xc2))))))))) * ((int64_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x3c)))))))))));
        iVar6 = ((((int32_t)(((uVar3 & 0xffffffffu) << 4))) - ((int32_t)(((uVar3 & 0xffffffffu) << 2)))) + ((int32_t)rd32(((uint32_t)((iVar6 + 0x1c))))));
        if ((((int8_t)rd8(((uint32_t)((iVar6 + 4))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar6 + 5))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar6 + 6))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar6 + 7))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar6 + 8))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar6 + 9))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar6 + 10))))) == '\0'))
        {
            return ((uint32_t)(0));
        }
        uVar4 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar6 + 0xb))))))))) >> 0x3f)));
    }
    return uVar4;
}
}

void Auto_00233590(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00232040, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_0023405C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int8_t cVar5 = 0;
    int32_t iVar6 = 0;
    double dVar7 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x234088u, &func_008D599C)));
    dVar7 = ((double)(((int64_t)(((int32_t)((uVar2 + (((((int32_t)(uVar2)) >> 4) + ((uint32_t)(((((int32_t)(uVar2)) < 0) && ((uVar2 & 0xf) != 0))))) * (-(0x10))))))))));
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x2340B8u, &func_008D599C)));
    if (((iVar3 % 9) != (-(1))))
    {
        iVar6 = 0;
        do
        {
            iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x2340FCu, &func_008D599C)));
            iVar6 = (iVar6 + 1);
        }
        while ((((iVar3 % 9) + 1) != iVar6));
        if ((0x32 < ((iVar4 % 100) + 1)))
        {
            goto LAB_00234130;
        }
    }
    dVar7 = ((double)(((float)((((double)(rdf(((uint32_t)((iStack_84 + 0x72c)))))) - dVar7)))));
LAB_00234130:;
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x234138u, &func_00227A88, (int64_t)(int32_t)(param_1))));
    bVar1 = 0;
    if ((cVar5 != '\0'))
    {
        bVar1 = ((uint8_t)((rdf(((uint32_t)((param_1 + 0xb04)))) <= ((float)((dVar7 + ((double)(rdf(((uint32_t)((iStack_84 + 0x800))))))))))));
    }
    return bVar1;
}
}

uint8_t Auto_002341A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint8_t uVar4 = 0;
    uint32_t uVar5 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb00))))) != 0))
    {
        iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
        iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C558u)))));
        if ((((int8_t)rd8(((uint32_t)(((iVar1 + iVar2) + 0x36ec8))))) == '\0'))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb24))))) == 0))
            {
                uVar5 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) >> 0xe) & 1);
                if ((((int8_t)rd8(((uint32_t)(((iVar1 + iVar2) + 0x36e54))))) == '\0'))
                {
                    return ((uint8_t)(0));
                }
            }
            else
            {
                uVar5 = ((uint32_t)(0));
                if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb24))))) == 1))
                {
                    if ((((int8_t)rd8(((uint32_t)(((iVar1 + iVar2) + 0x36e55))))) == '\0'))
                    {
                        return ((uint8_t)(0));
                    }
                    uVar5 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))) >> 0xe) & 1);
                }
            }
            if (((uVar5 != 0) && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x234270u, &func_0023405C, (int64_t)(int32_t)(param_1)))), (cVar3 != '\0'))))
            {
                uVar4 = ((uint8_t)(acall<uint32_t>(c_, 0x234284u, &func_0022C228, (int64_t)(int32_t)(param_1))));
                return uVar4;
            }
        }
    }
    return ((uint8_t)(0));
}
}

void Auto_00234C40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(rdf(((uint32_t)((param_1 + 0x20)))) >= rdf(0x00D7C67Cu))))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0xe))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x8004)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}


void Auto_00234CF8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(rdf(((uint32_t)((param_1 + 0x20)))) >= rdf(0x00D7C680u))))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2b))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) & 0xfffffffdu)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00234D30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(rdf(((uint32_t)((param_1 + 0x20)))) >= rdf(0x00D7C680u))))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x2b))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) & 0xfffffdfdu)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}


void Auto_002356D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) & 0xffffc7ffu)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x23570Cu, &func_0021B268, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
    wr32(((uint32_t)((param_1 + 0x1160))), (uint32_t)(iVar2));
    if ((iVar2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x1000)));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 0x2000)));
    return;
}
}

uint32_t Auto_0023575C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x116c)))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1168))))) != iVar1))
    {
        if ((iVar1 == 1))
        {
            cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x2357B4u, &func_0021C1A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(1))));
            if ((cVar2 == '\0'))
            {
                return ((uint32_t)(0));
            }
            wr32(((uint32_t)((param_2 + 0x50))), (uint32_t)(((uint32_t)(1))));
            wr8(((uint32_t)((param_2 + 0x4d))), (uint8_t)(((uint8_t)(1))));
            wr32(((uint32_t)((param_1 + 0x1168))), (uint32_t)(((uint32_t)(1))));
            return ((uint32_t)(0));
        }
        if ((iVar1 == 0))
        {
            cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x235840u, &func_0021C1A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(0))));
            if ((cVar2 == '\0'))
            {
                return ((uint32_t)(0));
            }
            wr8(((uint32_t)((param_2 + 0x4d))), (uint8_t)(((uint8_t)(1))));
            wr32(((uint32_t)((param_2 + 0x50))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((param_1 + 0x1168))), (uint32_t)(((uint32_t)(0))));
            return ((uint32_t)(0));
        }
        if ((iVar1 == 4))
        {
            cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x2358BCu, &func_0021C1A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(4))));
            if ((cVar2 == '\0'))
            {
                return ((uint32_t)(0));
            }
            wr32(((uint32_t)((param_2 + 0x50))), (uint32_t)(((uint32_t)(4))));
            wr8(((uint32_t)((param_2 + 0x4d))), (uint8_t)(((uint8_t)(1))));
            wr32(((uint32_t)((param_1 + 0x1168))), (uint32_t)(((uint32_t)(4))));
            return ((uint32_t)(0));
        }
    }
    return ((uint32_t)(1));
}
}

void Auto_00235DD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C688u)));
    ppuVar2 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1190))))) == '\0'))
    {
        ppuVar2 = 0x00D7BE28u;
        cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x235E54u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(2))));
        if (((((cVar3 != '\0') && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x235E9Cu, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(4)))), (cVar3 != '\0'))) && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x235ED0u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(3)))), (cVar3 != '\0'))) && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x235F04u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(5)))), (cVar3 != '\0'))))
        {
            wr8(((uint32_t)((param_1 + 0x1190))), (uint8_t)(((uint8_t)(1))));
        }
    }
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x1191))))) == '\0') && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x235F38u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x218) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(1)))), (cVar3 != '\0'))))
    {
        wr8(((uint32_t)((param_1 + 0x1191))), (uint8_t)(((uint8_t)(1))));
    }
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x1192))))) == '\0') && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x235F5Cu, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x218) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(6)))), (cVar3 != '\0'))))
    {
        wr8(((uint32_t)((param_1 + 0x1192))), (uint8_t)(((uint8_t)(1))));
    }
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x1193))))) == '\0') && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x235F80u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x218) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(7)))), (cVar3 != '\0'))))
    {
        wr8(((uint32_t)((param_1 + 0x1193))), (uint8_t)(((uint8_t)(1))));
    }
    if (((((uint8_t)rd8(((uint32_t)((0x00001194u) + (uint32_t)(param_1) * 1u)))) == '\0') && (cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x235FA4u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x218) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(8)))), (cVar3 != '\0'))))
    {
        wr8(((uint32_t)((0x00001194u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
        return;
    }
    return;
}
}

void Auto_00235FC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7C688u)));
    ppuVar3 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1195))))) == '\0'))
    {
        ppuVar3 = 0x00D7BE28u;
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x23602Cu, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(2))));
        if (((cVar4 != '\0') && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x236050u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(1)))), (cVar4 != '\0'))))
        {
            wr8(((uint32_t)((param_1 + 0x1195))), (uint8_t)(((uint8_t)(1))));
        }
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1196))))) == '\0'))
    {
        puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x218) * 4u)));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x236098u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(6))));
        if (((cVar4 != '\0') && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x2360BCu, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(5)))), (cVar4 != '\0'))))
        {
            wr8(((uint32_t)((param_1 + 0x1196))), (uint8_t)(((uint8_t)(1))));
        }
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1197))))) == '\0'))
    {
        puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x218) * 4u)));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x2360F0u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(8))));
        if (((cVar4 != '\0') && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x236114u, &func_0021C0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(7)))), (cVar4 != '\0'))))
        {
            wr8(((uint32_t)((param_1 + 0x1197))), (uint8_t)(((uint8_t)(1))));
            return;
        }
    }
    return;
}
}

void Auto_00236734(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x23674Cu, &func_0023DD80, (int64_t)(int32_t)((param_1 + 0xc0)));
    return;
}
}

void Auto_00236760(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C724u)));
    acall<uint64_t>(c_, 0x23678Cu, &func_0023DE54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x30) * 4u)))));
    acall<uint64_t>(c_, 0x236798u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_002367B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C724u)));
    acall<uint64_t>(c_, 0x2367D4u, &func_0023DE54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x30) * 4u)))));
    return;
}
}

void Auto_002367E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C724u)));
    acall<uint64_t>(c_, 0x23680Cu, &func_0023DE54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x30) * 4u)))));
    return;
}
}

void Auto_00236AEC(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    fVar1 = rdf(0x00D7C730u);
    wr32(((uint32_t)((param_3 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_3 + 4))))) | 0x62)));
    wr32(((uint32_t)((param_3 + 0x10))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1150)))))));
    wr32(((uint32_t)((param_3 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1154)))))));
    wr32(((uint32_t)((param_3 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1158)))))));
    wr32(((uint32_t)((param_3 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x115c)))))));
    if ((!(rdf(((uint32_t)((param_1 + 0x20)))) >= fVar1)))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x1b))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00236E40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C724u)));
    acall<uint64_t>(c_, 0x236E64u, &func_0023DE6C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x30) * 4u)))));
    return;
}
}

void Auto_00236FD0(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    uint32_t uVar2 = 0;
    float fVar3 = 0;
    uint32_t uVar4 = 0;
    fVar1 = rdf(((uint32_t)((param_1 + 0x20))));
    if ((!(fVar1 >= rdf(0x00D7C684u))))
    {
        uVar4 = ((uint32_t)rd32(((uint32_t)((param_3 + 4)))));
    }
    else
    {
        uVar4 = (((uint32_t)rd32(((uint32_t)((param_3 + 4))))) | 0x44);
        wr32(((uint32_t)((param_3 + 4))), (uint32_t)(uVar4));
    }
    fVar3 = rdf(0x00D7C740u);
    uVar2 = ((uint32_t)f2ll(rdf(0x00D7C6F0u)));
    wr32(((uint32_t)((param_3 + 4))), (uint32_t)((uVar4 | 8)));
    if ((fVar3 <= fVar1))
    {
        wr32(((uint32_t)((param_1 + 0x1150))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x10)))))));
        wr32(((uint32_t)((param_1 + 0x1154))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x14)))))));
        wr32(((uint32_t)((param_1 + 0x1158))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x18)))))));
        wr32(((uint32_t)((param_1 + 0x115c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x1c)))))));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x22))));
    }
    if (((((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C688u))))) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36eb8))))) & 6) == 0))
    {
        return;
    }
    wr32(((uint32_t)((param_1 + 0x1150))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x1154))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x14)))))));
    wr32(((uint32_t)((param_1 + 0x1158))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x18)))))));
    wr32(((uint32_t)((param_1 + 0x115c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x1c)))))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x24))));
    return;
}
}

void Auto_002370C4(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))) | 0x62)));
    wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1150)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1154)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1158)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x115c)))))));
    puVar1 = ((uint32_t)(rd32(0x00D7C688u)));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
    if (((uVar4 & 0x400) == 0))
    {
        if ((!(rdf(((uint32_t)((param_1 + 0x20)))) >= rdf(0x00D7C730u))))
        {
            return;
        }
    }
    else
    {
        uVar3 = ((uint64_t)(acall<uint8_t>(c_, 0x237190u, &func_0021C710, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
        uVar5 = ((uint64_t)(1));
        if ((!(rdf(((uint32_t)((param_1 + 0x20)))) >= bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x244) * 4u)))))))
        {
            uVar5 = (((uVar3 & 0xff) - 1) >> 0x3f);
            uVar4 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(puVar1)) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36eb8)))));
        }
        else
        {
            uVar4 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(puVar1)) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36eb8)))));
        }
        if (((uVar4 & 6) == 0))
        {
            if ((uVar5 == 0))
            {
                return;
            }
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
        }
        else
        {
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
        }
    }
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((uVar4 | 0x800)));
    uVar4 = ((uint32_t)rd32(param_3));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0x17))));
    wr32(param_3, (uint32_t)((uVar4 | 0x200)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0023768C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002375B4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0023769C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C724u)));
    acall<uint64_t>(c_, 0x2376C0u, &func_0023DE6C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x30) * 4u)))));
    return;
}
}

uint8_t Auto_00238BFC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    uint8_t uVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xaf0))))) != 0))
    {
        fVar1 = (rdf(((uint32_t)((param_1 + 0x40)))) - rdf(((uint32_t)((param_1 + 0xb00)))));
        fVar2 = (rdf(((uint32_t)((param_1 + 0x48)))) - rdf(((uint32_t)((param_1 + 0xb08)))));
        fVar3 = (rdf(((uint32_t)((param_1 + 0x4c)))) - rdf(((uint32_t)((param_1 + 0xb0c)))));
        if ((SQRT(((((fVar3 * fVar3) + (fVar2 * fVar2)) + (fVar1 * fVar1)) + rdf(0x00D7C6F0u))) <= rdf(0x00D7C780u)))
        {
            uVar4 = ((uint8_t)(acall<uint32_t>(c_, 0x238CA0u, &func_0021BF38, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xaf0)))))), (int64_t)(int32_t)(0))));
            return uVar4;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_00238CBC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    uint32_t ppuVar4 = 0;
    double dVar5 = 0;
    ppuVar4 = 0x00D7BE28u;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0xaf0))))) == 0) || ((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) & 0x1000) == 0)))
    {
        return 0;
    }
    dVar5 = acall<double>(c_, 0x238D20u, &func_00222A84, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C688u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(0));
    fVar1 = (rdf(((uint32_t)((param_1 + 0x40)))) - rdf(((uint32_t)((param_1 + 0xb00)))));
    fVar2 = (rdf(((uint32_t)((param_1 + 0x48)))) - rdf(((uint32_t)((param_1 + 0xb08)))));
    fVar3 = (rdf(((uint32_t)((param_1 + 0x4c)))) - rdf(((uint32_t)((param_1 + 0xb0c)))));
    return ((uint8_t)((((double)(SQRT(((((fVar3 * fVar3) + (fVar2 * fVar2)) + (fVar1 * fVar1)) + bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x232) * 4u)))))))) <= dVar5)));
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00214E7C, Auto_00214E7C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00214F30, Auto_00214F30, DECOMP_CALLS)
DECOMP_EXPORT(00214FB0, Auto_00214FB0, DECOMP_CALLS)
DECOMP_EXPORT(00214FC0, Auto_00214FC0, DECOMP_CALLS)
DECOMP_EXPORT(00214FD0, Auto_00214FD0, DECOMP_CALLS)
DECOMP_EXPORT(00218288, Auto_00218288, DECOMP_CALLS)
DECOMP_EXPORT(002182B4, Auto_002182B4, DECOMP_CALLS)
DECOMP_EXPORT(00218B1C, Auto_00218B1C, DECOMP_CALLS)
DECOMP_EXPORT(00218D48, Auto_00218D48, DECOMP_CALLS)
DECOMP_EXPORT(002190AC, Auto_002190AC, DECOMP_CALLS)
DECOMP_EXPORT(002195BC, Auto_002195BC, DECOMP_CALLS)
DECOMP_EXPORT(002195CC, Auto_002195CC, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0021A170, Auto_0021A170, DECOMP_CALLS)
DECOMP_EXPORT(0021A408, Auto_0021A408, DECOMP_CALLS)
DECOMP_EXPORT(0021AA2C, Auto_0021AA2C, DECOMP_CALLS)
DECOMP_EXPORT(0021B300, Auto_0021B300, DECOMP_CALLS)
DECOMP_EXPORT(0021B49C, Auto_0021B49C, DECOMP_CALLS)
DECOMP_EXPORT(0021B518, Auto_0021B518, DECOMP_CALLS)
DECOMP_EXPORT(0021B57C, Auto_0021B57C, DECOMP_CALLS)
DECOMP_EXPORT(0021B5F8, Auto_0021B5F8, DECOMP_CALLS)
DECOMP_EXPORT(0021B674, Auto_0021B674, DECOMP_CALLS)
DECOMP_EXPORT(0021B6D8, Auto_0021B6D8, DECOMP_CALLS)
DECOMP_EXPORT(0021B788, Auto_0021B788, DECOMP_CALLS)
DECOMP_EXPORT(0021B85C, Auto_0021B85C, DECOMP_CALLS)
DECOMP_EXPORT(0021B8FC, Auto_0021B8FC, DECOMP_CALLS)
DECOMP_EXPORT(0021B960, Auto_0021B960, DECOMP_CALLS)
DECOMP_EXPORT(0021B9AC, Auto_0021B9AC, DECOMP_CALLS)
DECOMP_EXPORT(0021BA20, Auto_0021BA20, DECOMP_CALLS)
DECOMP_EXPORT(0021BA98, Auto_0021BA98, DECOMP_CALLS)
DECOMP_EXPORT(0021BB84, Auto_0021BB84, DECOMP_CALLS)
DECOMP_EXPORT(0021BBB0, Auto_0021BBB0, DECOMP_CALLS)
DECOMP_EXPORT(0021BD00, Auto_0021BD00, DECOMP_CALLS)
DECOMP_EXPORT(0021BD68, Auto_0021BD68, DECOMP_CALLS)
DECOMP_EXPORT(0021BDD0, Auto_0021BDD0, DECOMP_CALLS)
DECOMP_EXPORT(0021C08C, Auto_0021C08C, DECOMP_CALLS)
DECOMP_EXPORT(0021C0E8, Auto_0021C0E8, DECOMP_CALLS)
DECOMP_EXPORT(0021C1A8, Auto_0021C1A8, DECOMP_CALLS)
DECOMP_EXPORT(0021C208, Auto_0021C208, DECOMP_CALLS)
DECOMP_EXPORT(0021C264, Auto_0021C264, DECOMP_CALLS)
DECOMP_EXPORT(0021C34C, Auto_0021C34C, DECOMP_CALLS)
DECOMP_EXPORT(0021C710, Auto_0021C710, DECOMP_CALLS)
DECOMP_EXPORT(0021C82C, Auto_0021C82C, DECOMP_CALLS)
DECOMP_EXPORT(0021CA1C, Auto_0021CA1C, DECOMP_CALLS)
DECOMP_EXPORT(0021DE3C, Auto_0021DE3C, DECOMP_CALLS)
DECOMP_EXPORT(0021DF34, Auto_0021DF34, DECOMP_CALLS)
DECOMP_EXPORT(0021F058, Auto_0021F058, DECOMP_CALLS)
DECOMP_EXPORT(0021F7FC, Auto_0021F7FC, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0021F8E4, Auto_0021F8E4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0021F93C, Auto_0021F93C, DECOMP_CALLS)
DECOMP_EXPORT(0021F9C0, Auto_0021F9C0, DECOMP_CALLS)
DECOMP_EXPORT(002202AC, Auto_002202AC, DECOMP_CALLS)
DECOMP_EXPORT(002268B8, Auto_002268B8, DECOMP_CALLS)
DECOMP_EXPORT(00226F80, Auto_00226F80, DECOMP_CALLS)
DECOMP_EXPORT(002279D0, Auto_002279D0, DECOMP_CALLS)
DECOMP_EXPORT(00227B80, Auto_00227B80, DECOMP_CALLS)
DECOMP_EXPORT(00228174, Auto_00228174, DECOMP_CALLS)
DECOMP_EXPORT(002281A4, Auto_002281A4, DECOMP_CALLS)
DECOMP_EXPORT(0022849C, Auto_0022849C, DECOMP_CALLS)
DECOMP_EXPORT(00228D70, Auto_00228D70, DECOMP_CALLS)
DECOMP_EXPORT(00228EB8, Auto_00228EB8, DECOMP_CALLS)
DECOMP_EXPORT(002299E4, Auto_002299E4, DECOMP_CALLS)
DECOMP_EXPORT(00229FA0, Auto_00229FA0, DECOMP_CALLS)
DECOMP_EXPORT(0022A070, Auto_0022A070, DECOMP_CALLS)
DECOMP_EXPORT(0022A09C, Auto_0022A09C, DECOMP_CALLS)
DECOMP_EXPORT(0022A0C8, Auto_0022A0C8, DECOMP_CALLS)
DECOMP_EXPORT(0022A0F4, Auto_0022A0F4, DECOMP_CALLS)
DECOMP_EXPORT(0022A120, Auto_0022A120, DECOMP_CALLS)
DECOMP_EXPORT(0022A14C, Auto_0022A14C, DECOMP_CALLS)
DECOMP_EXPORT(0022A1D0, Auto_0022A1D0, DECOMP_CALLS)
DECOMP_EXPORT(0022A1FC, Auto_0022A1FC, DECOMP_CALLS)
DECOMP_EXPORT(0022A228, Auto_0022A228, DECOMP_CALLS)
DECOMP_EXPORT(0022A328, Auto_0022A328, DECOMP_CALLS)
DECOMP_EXPORT(0022A380, Auto_0022A380, DECOMP_CALLS)
DECOMP_EXPORT(0022A41C, Auto_0022A41C, DECOMP_CALLS)
DECOMP_EXPORT(0022A48C, Auto_0022A48C, DECOMP_CALLS)
DECOMP_EXPORT(0022A56C, Auto_0022A56C, DECOMP_CALLS)
DECOMP_EXPORT(0022A64C, Auto_0022A64C, DECOMP_CALLS)
DECOMP_EXPORT(0022A6A4, Auto_0022A6A4, DECOMP_CALLS)
DECOMP_EXPORT(0022A6D0, Auto_0022A6D0, DECOMP_CALLS)
DECOMP_EXPORT(0022A718, Auto_0022A718, DECOMP_CALLS)
DECOMP_EXPORT(0022A7C4, Auto_0022A7C4, DECOMP_CALLS)
DECOMP_EXPORT(0022A864, Auto_0022A864, DECOMP_CALLS)
DECOMP_EXPORT(0022BFF0, Auto_0022BFF0, DECOMP_CALLS)
DECOMP_EXPORT(0022C170, Auto_0022C170, DECOMP_CALLS)
DECOMP_EXPORT(0022D42C, Auto_0022D42C, DECOMP_CALLS)
DECOMP_EXPORT(0022F040, Auto_0022F040, DECOMP_CALLS)
DECOMP_EXPORT(00233590, Auto_00233590, DECOMP_CALLS)
DECOMP_EXPORT(0023405C, Auto_0023405C, DECOMP_CALLS)
DECOMP_EXPORT(002341A4, Auto_002341A4, DECOMP_CALLS)
DECOMP_EXPORT(00234C40, Auto_00234C40, DECOMP_CALLS)
DECOMP_EXPORT(00234CF8, Auto_00234CF8, DECOMP_CALLS)
DECOMP_EXPORT(00234D30, Auto_00234D30, DECOMP_CALLS)
DECOMP_EXPORT(002356D4, Auto_002356D4, DECOMP_CALLS)
DECOMP_EXPORT(0023575C, Auto_0023575C, DECOMP_CALLS)
DECOMP_EXPORT(00235DD0, Auto_00235DD0, DECOMP_CALLS)
DECOMP_EXPORT(00235FC0, Auto_00235FC0, DECOMP_CALLS)
DECOMP_EXPORT(00236734, Auto_00236734, DECOMP_CALLS)
DECOMP_EXPORT(00236760, Auto_00236760, DECOMP_CALLS)
DECOMP_EXPORT(002367B0, Auto_002367B0, DECOMP_CALLS)
DECOMP_EXPORT(002367E8, Auto_002367E8, DECOMP_CALLS)
DECOMP_EXPORT(00236AEC, Auto_00236AEC, DECOMP_CALLS)
DECOMP_EXPORT(00236E40, Auto_00236E40, DECOMP_CALLS)
DECOMP_EXPORT(00236FD0, Auto_00236FD0, DECOMP_CALLS)
DECOMP_EXPORT(002370C4, Auto_002370C4, DECOMP_CALLS)
DECOMP_EXPORT(0023768C, Auto_0023768C, DECOMP_CALLS)
DECOMP_EXPORT(0023769C, Auto_0023769C, DECOMP_CALLS)
DECOMP_EXPORT(00238BFC, Auto_00238BFC, DECOMP_CALLS)
DECOMP_EXPORT(00238CBC, Auto_00238CBC, DECOMP_CALLS)

// calls_0023AD7C.cpp -- functions 0x0023AD7C-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_0023BDAC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t pfVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int64_t lVar8 = 0;
    iVar7 = 1;
    iVar6 = 1;
    lVar8 = ((int64_t)(4));
    pfVar1 = ((uint32_t)(rd32(0x00D7C6D8u)));
    fVar3 = rdf(0x00D7C6F0u);
    do
    {
        fVar2 = (rdf(((uint32_t)((param_1 + 0x40)))) - rdf(((uint32_t)((pfVar1) + (uint32_t)(4) * 4u))));
        fVar5 = (rdf(((uint32_t)((param_1 + 0x48)))) - rdf(((uint32_t)((pfVar1) + (uint32_t)(6) * 4u))));
        fVar4 = (rdf(((uint32_t)((param_1 + 0x4c)))) - rdf(((uint32_t)((pfVar1) + (uint32_t)(7) * 4u))));
        fVar2 = SQRT(((((fVar4 * fVar4) + (fVar5 * fVar5)) + (fVar2 * fVar2)) + rdf(0x00D7C6F0u)));
        if ((fVar3 < fVar2))
        {
            fVar3 = fVar2;
            iVar6 = iVar7;
        }
        iVar7 = (iVar7 + 1);
        lVar8 = (lVar8 + (-(1)));
        pfVar1 = ((uint32_t)((pfVar1) + (uint32_t)((4) * 4u)));
    }
    while ((lVar8 != 0));
    wr32(((uint32_t)((param_1 + 0xb20))), (uint32_t)(iVar6));
    acall<uint64_t>(c_, 0x0u, &func_0023BAF4, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_0023D840(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t ppuStack_64 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1 + 0x116c))), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0x34))));
    ppuVar2 = 0x00D7BE28u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1191))))) != '\0'))
    {
LAB_0023d87c:;
        acall<uint64_t>(c_, 0x23D894u, &func_00227674, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x218) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(4));
        return;
    }
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x23D8BCu, &func_008D599C)));
    if (((iVar3 % 9) != (-(1))))
    {
        iVar5 = 0;
        do
        {
            iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x23D900u, &func_008D599C)));
            iVar5 = (iVar5 + 1);
        }
        while ((((iVar3 % 9) + 1) != iVar5));
        ppuVar2 = ppuStack_64;
        if ((0x46 < ((iVar4 % 100) + 1)))
        {
            goto LAB_0023d87c;
        }
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0x31))));
    puVar1 = rd32(((uint32_t)((ppuStack_64) + (uint32_t)(0x218) * 4u)));
    wr32(((uint32_t)((param_1 + 0x116c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x23D95Cu, &func_00227674, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(4));
    return;
}
}

void Auto_0023DA88(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    if (((param_2 & 4) == 0))
    {
LAB_0023dab4:;
        wr32(((uint32_t)((param_1 + 0x116c))), (uint32_t)(((uint32_t)(2))));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0x34))));
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1191))))) == '\0'))
        {
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x23DAD4u, &func_008D599C)));
            if (((iVar2 % 9) == (-(1))))
            {
LAB_0023dc20:;
                wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0x31))));
                puVar1 = rd32(((uint32_t)((iStack_64 + 0x860))));
                wr32(((uint32_t)((param_1 + 0x116c))), (uint32_t)(((uint32_t)(0))));
                acall<uint64_t>(c_, 0x23DB80u, &func_00227674, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(4));
                return;
            }
            iVar4 = 0;
            do
            {
                iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x23DB18u, &func_008D599C)));
                iVar4 = (iVar4 + 1);
            }
            while ((((iVar2 % 9) + 1) != iVar4));
            if ((((iVar3 % 100) + 1) < 0x51))
            {
                goto LAB_0023dc20;
            }
        }
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x23DBA8u, &func_008D599C)));
        if (((iVar2 % 9) != (-(1))))
        {
            iVar4 = 0;
            do
            {
                iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x23DBECu, &func_008D599C)));
                iVar4 = (iVar4 + 1);
            }
            while ((((iVar2 % 9) + 1) != iVar4));
            if (((0x50 < ((iVar3 % 100) + 1)) && (((int8_t)rd8(((uint32_t)((param_1 + 0x1190))))) == '\0')))
            {
                wr32(((uint32_t)((param_1 + 0x116c))), (uint32_t)(((uint32_t)(1))));
                wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0x2e))));
            }
        }
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x23DC70u, &func_008D599C)));
        if (((iVar2 % 9) != (-(1))))
        {
            iVar4 = 0;
            do
            {
                iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x23DCB4u, &func_008D599C)));
                iVar4 = (iVar4 + 1);
            }
            while ((((iVar2 % 9) + 1) != iVar4));
            if ((0x32 < ((iVar3 % 100) + 1)))
            {
                goto LAB_0023dab4;
            }
        }
        wr32(((uint32_t)((param_1 + 0x116c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1168)))))));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0x1c))));
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1192))))) == '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x116c))), (uint32_t)(((uint32_t)(1))));
            wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0x25))));
        }
        else
        {
            if ((((int8_t)rd8(((uint32_t)((param_1 + 0x1190))))) == '\0'))
            {
                wr32(((uint32_t)((param_1 + 0x116c))), (uint32_t)(((uint32_t)(1))));
                wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x28))))) | 8)));
            }
        }
    }
    acall<uint64_t>(c_, 0x23DC48u, &func_00227674, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_64 + 0x860))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(4));
    return;
}
}

uint32_t Auto_0023DD84(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    uint64_t uVar6 = 0;
    iVar4 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C7ACu)))));
    if (((((uint8_t)rd8(((uint32_t)((0x00037180u) + (uint32_t)((iVar1 + iVar4)) * 1u)))) != '\0') && (uVar2 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((((uint32_t)((0x00037180u) + (uint32_t)(iVar1)))) + (uint32_t)(iVar4)))) + (uint32_t)(4))))), (uVar2 != 0))))
    {
        uVar6 = ((uint64_t)(uVar2));
        iVar3 = ((int32_t)rd32(((uint32_t)((((uint32_t)((0x00037174u) + (uint32_t)(iVar1)))) + (uint32_t)(iVar4)))));
        piVar5 = ((uint32_t)((((uint32_t)((0x00037178u) + (uint32_t)(iVar4)))) + (uint32_t)(iVar1)));
        while (1)
        {
            if ((iVar3 == param_2))
            {
                return ((uint32_t)(1));
            }
            uVar6 = (uVar6 - 1);
            if ((uVar6 == 0))
            {
                break;
            }
            iVar3 = ((int32_t)rd32(piVar5));
            piVar5 = ((uint32_t)((piVar5) + (uint32_t)((1) * 4u)));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_0023DE24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C7B0u)));
    acall<uint64_t>(c_, 0x23DE40u, &func_00390CC0);
    return;
}
}

void Auto_0023E0B4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0023DFDC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0023E324(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t pfVar3 = 0;
    uint32_t pcVar4 = 0;
    uint32_t pfVar5 = 0;
    int64_t lVar6 = 0;
    iVar2 = (((int32_t)rd32(((uint32_t)((param_2 + 8))))) * 0x3e0);
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C7ACu)))));
    lVar6 = ((int64_t)(0x18));
    pfVar5 = ((uint32_t)(((iVar1 + iVar2) + 0x36de0)));
    pfVar3 = ((uint32_t)((iVar1 + 0x36de0)));
    pcVar4 = ((uint32_t)((iVar1 + 0x36db0)));
    do
    {
        if (((((int8_t)rd8(pcVar4)) != '\0') && (((int32_t)rd32(((uint32_t)((pcVar4) + (uint32_t)(0x18))))) != ((int32_t)rd32(((uint32_t)(((iVar1 + iVar2) + 0x36dc8))))))))
        {
            if ((((double)(SQRT((((((rdf(((uint32_t)((pfVar5) + (uint32_t)(3) * 4u))) - rdf(((uint32_t)((pfVar3) + (uint32_t)(3) * 4u)))) * (rdf(((uint32_t)((pfVar5) + (uint32_t)(3) * 4u))) - rdf(((uint32_t)((pfVar3) + (uint32_t)(3) * 4u))))) + ((rdf(((uint32_t)((pfVar5) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((pfVar3) + (uint32_t)(2) * 4u)))) * (rdf(((uint32_t)((pfVar5) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((pfVar3) + (uint32_t)(2) * 4u)))))) + ((rdf(pfVar5) - rdf(pfVar3)) * (rdf(pfVar5) - rdf(pfVar3)))) + rdf(0x00D7C7B8u))))) <= param_1))
            {
                return ((uint32_t)(1));
            }
        }
        pfVar3 = ((uint32_t)((pfVar3) + (uint32_t)((0xf8) * 4u)));
        pcVar4 = ((uint32_t)((pcVar4) + (uint32_t)(0x3e0)));
        lVar6 = (lVar6 + (-(1)));
    }
    while ((lVar6 != 0));
    return ((uint32_t)(0));
}
}

void Auto_0024040C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C7E8u)));
    acall<uint64_t>(c_, 0x240428u, &func_00390CC0);
    return;
}
}

void Auto_0024052C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00240454, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00240ABC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C808u)));
    acall<uint64_t>(c_, 0x240AD8u, &func_00390CC0);
    return;
}
}

void Auto_00240BDC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00240B04, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00241418(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x241430u, &func_00240E0C)));
    iVar1 = ((int32_t)rd32(((uint32_t)(((((int32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x279) * 4u))))) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36ee4)))));
    if ((((-(1)) < iVar1) && ((iVar1 < 2) || ((iVar1 == 2) && ((iVar3 == 0) || (iVar3 == 4))))))
    {
        iVar3 = 8;
    }
    return ((uint32_t)(iVar3));
}
}

void Auto_00241EE8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x10))), (float)((-(rdf(((uint32_t)((param_2 + 0x10))))))));
    wrf(((uint32_t)((param_2 + 0x14))), (float)((-(rdf(((uint32_t)((param_2 + 0x14))))))));
    wrf(((uint32_t)((param_2 + 0x18))), (float)((-(rdf(((uint32_t)((param_2 + 0x18))))))));
    wrf(((uint32_t)((param_2 + 0x1c))), (float)((-(rdf(((uint32_t)((param_2 + 0x1c))))))));
    if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x34))))) & 0x600) == 0))
    {
        wr32(((uint32_t)((param_2 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 4))))) | 0x82)));
        return;
    }
    wr32(((uint32_t)((param_2 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 4))))) | 0x81)));
    return;
}
}


uint32_t Auto_0024254C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(1));
    iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))));
    if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((iVar1 + iVar2) + 0x3713c))))) + 0x28))))) != 1))
    {
        uVar3 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((0x0003ECE9u) + (uint32_t)((iVar1 + (((int32_t)rd32(((uint32_t)(((iVar1 + iVar2) + 0x36dc4))))) * 0x1f0))) * 1u)))))))) >> 0x3f)));
    }
    return uVar3;
}
}

void Auto_002425C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x2425E8u, &func_0021F7FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))))))));
    if ((iVar2 == 2))
    {
        wr32(((uint32_t)((param_1 + 0xc54))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x29b) * 4u)))));
        return;
    }
    if ((iVar2 == 3))
    {
        wr32(((uint32_t)((param_1 + 0xc54))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x298) * 4u)))));
        return;
    }
    if ((iVar2 == 1))
    {
        wr32(((uint32_t)((param_1 + 0xc54))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x29a) * 4u)))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0xc54))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x299) * 4u)))));
    return;
}
}

uint8_t Auto_00242674(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int8_t cVar3 = 0;
    uint8_t uVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7C868u)));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x2426ACu, &func_0021CA1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x180c)))))))));
    uVar4 = ((uint8_t)(0));
    if ((cVar3 != '\0'))
    {
        uVar4 = acall<uint8_t>(c_, 0x2426D0u, &func_0021F93C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x180c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    return uVar4;
}
}

uint32_t Auto_00242D38(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D7C868u)));
    if (((((int32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u))))) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36dd4))))) != 1) || (uVar6 = acall<uint32_t>(c_, 0x242DCCu, &func_00254CE0, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u))))) + 0x18)), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x84)))))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x86))))))), ((uVar6 & 0x200000) != 0))))
    {
        return ((uint32_t)(0));
    }
    iVar1 = ((int32_t)rd32(puVar5));
    iVar3 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    wr32(((uint32_t)(((iVar1 + iVar3) + 0x36edc))), (uint32_t)(((uint32_t)(7))));
    wr32(((uint32_t)(((iVar1 + iVar3) + 0x36dd4))), (uint32_t)(((uint32_t)(0))));
    uVar7 = ((uint32_t)(acall<int32_t>(c_, 0x242E40u, &func_002571D8, (int64_t)(int32_t)((iVar1 + 0x2c)), (int64_t)(int32_t)(7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar1 + iVar3) + 0x36ee4)))))))));
    iVar2 = ((int32_t)rd32(puVar5));
    iVar4 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    wr32(((uint32_t)(((iVar1 + iVar3) + 0x3713c))), (uint32_t)(uVar7));
    if ((((int8_t)rd8(((uint32_t)(((iVar2 + iVar4) + 0x36f4c))))) == '\0'))
    {
        wr32(((uint32_t)(((iVar2 + iVar4) + 0x36fb4))), (uint32_t)(((uint32_t)(0))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(1));
}
}

uint8_t Auto_00242E9C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u))))) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36eb8))))) & 6) == 0))
    {
        if ((rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xb04)))) <= rdf(0x00D7C888u)))
        {
            uVar1 = acall<uint8_t>(c_, 0x242F20u, &func_0022690C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xb00)))))));
            return uVar1;
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_00242F3C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C868u)));
    if ((rdf(((uint32_t)((param_1 + 0xd8)))) <= rdf(((uint32_t)((param_1 + 0xd4))))))
    {
        if (((rdf(((uint32_t)((param_1 + 0xd8)))) + rdf(0x00D7C870u)) <= rdf(((uint32_t)((param_1 + 0xd4))))))
        {
            cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x2430ACu, &func_0021B518, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
            if ((cVar4 == '\0'))
            {
                uVar6 = ((uint32_t)(1));
                acall<uint64_t>(c_, 0x2430C8u, &func_002426F8, (int64_t)(int32_t)(param_1));
            }
            else
            {
                uVar6 = ((uint32_t)(1));
                acall<uint64_t>(c_, 0x2430D8u, &func_0024235C, (int64_t)(int32_t)(param_1));
            }
        }
        else
        {
            uVar6 = ((uint32_t)(1));
        }
    }
    else
    {
        uVar6 = ((uint32_t)(0));
    }
    iVar3 = ((int32_t)rd32(puVar1));
    uVar5 = uVar6;
    if (((((((uint8_t)rd8(((uint32_t)((0x0003ECE9u) + (uint32_t)((iVar3 + (((int32_t)rd32(((uint32_t)(((iVar3 + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + 0x36dc4))))) * 0x1f0))) * 1u)))) == '\0') && (iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x243018u, &func_0021ADD8, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8))))))))), (iVar3 != 7))) && (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x243038u, &func_0021A53C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))), (cVar4 == '\0'))) && (uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x24305Cu, &func_0021AE5C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))), ((uVar2 & 1) == 0))))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x243080u, &func_0021AF60, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
        uVar5 = ((uint32_t)(1));
        if ((iVar3 != 2))
        {
            uVar5 = uVar6;
        }
    }
    return uVar5;
}
}

uint8_t Auto_002431C4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    uint8_t uVar5 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7C868u)));
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x2431F8u, &func_0021ADD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
    if ((iVar3 == 0xf))
    {
        if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x34))))) & 0x2000000) == 0))
        {
            return ((uint8_t)(0));
        }
    }
    else
    {
        if ((iVar3 == 3))
        {
            return ((uint8_t)(0));
        }
        if ((iVar3 == 10))
        {
            return ((uint8_t)(0));
        }
        if ((iVar3 == 0x10))
        {
            return ((uint8_t)(0));
        }
    }
    if ((((((int16_t)rd16(((uint32_t)((param_1 + 0xc00))))) != 0) && ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x34))))) & 0x100) == 0)) && (cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x243288u, &func_0021B518, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))), ((cVar4 != '\0') || ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xb00))))) == 0) || (bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x29d) * 4u)))) < rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xb04))))))))))
    {
        uVar5 = ((uint8_t)(acall<uint32_t>(c_, 0x2432C4u, &func_00242F3C, (int64_t)(int32_t)(param_1))));
        return uVar5;
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_00243708(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x660u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t psVar1 = 0;
    uint64_t uVar2 = 0;
    acall<uint64_t>(c_, 0x243738u, &func_00220CD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)((sp_ - 0x5F0u)), (int64_t)(int32_t)(0));
    if ((((uint32_t)rd32(((uint32_t)(((sp_ - 0x5F0u)) + (uint32_t)(0) * 4u)))) != 0))
    {
        uVar2 = ((uint64_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x5F0u)) + (uint32_t)(0) * 4u))))));
        psVar1 = (sp_ - 0x20Cu);
        do
        {
            if (((((int16_t)rd16(psVar1)) == ((int16_t)rd16(param_2))) && (((int16_t)rd16(((uint32_t)((psVar1) + (uint32_t)(1) * 2u)))) == ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u)))))))
            {
                return ((uint32_t)(1));
            }
            uVar2 = (uVar2 - 1);
            psVar1 = ((uint32_t)((psVar1) + (uint32_t)((2) * 2u)));
        }
        while ((uVar2 != 0));
    }
    return ((uint32_t)(0));
}
}

void Auto_002437C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C8B8u)));
    acall<uint64_t>(c_, 0x2437E4u, &func_00390CC0);
    return;
}
}

void Auto_00243AD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x34)))));
    uVar3 = (((uVar2 >> 0xc) << 0xc) | (uVar2 & 0xff));
    wr32(((uint32_t)((iVar1 + 0x34))), (uint32_t)(uVar3));
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 0xb78))))) != 0x10))
    {
        wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
        wr32(((uint32_t)((iVar1 + 0xb80))), (uint32_t)(((uint32_t)(7))));
        return;
    }
    if (((uVar2 & 0x4000000) == 0))
    {
        wr32(((uint32_t)((iVar1 + 0x34))), (uint32_t)((uVar3 | 0x4000000)));
        wr32(((uint32_t)((iVar1 + 0xb80))), (uint32_t)(((uint32_t)(7))));
        wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
        return;
    }
    wr32(((uint32_t)((iVar1 + 0x34))), (uint32_t)((((uVar2 & 0xf8000000u) | (((uVar2 >> 0xc) & 0x3fff) << 0xc)) | (uVar2 & 0xff))));
    wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(((uint32_t)(0x36))));
    wr32(((uint32_t)((iVar1 + 0xb80))), (uint32_t)(((uint32_t)(7))));
    return;
}
}

void Auto_00243B5C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar4 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xc)))));
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x243B90u, &func_0021C82C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C868u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
    fVar1 = ((rdf(((uint32_t)((param_1 + 0x10)))) / bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x28e) * 4u))))) * bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x292) * 4u)))));
    if (((!(rdf(((uint32_t)((param_1 + 0xa4)))) >= (fVar1 + fVar1))) && (cVar3 == '\0')))
    {
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xc))), (uint32_t)(iVar4));
        return;
    }
    if ((iVar4 == 0x47))
    {
        iVar4 = 0x3f;
        iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
        goto LAB_00243bec;
    }
    if ((iVar4 < 0x48))
    {
        if ((iVar4 == 7))
        {
            iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
            iVar4 = 0x36;
            wr32(((uint32_t)((iVar5 + 0xb80))), (uint32_t)(((uint32_t)(10))));
            goto LAB_00243bec;
        }
        if ((iVar4 == 0x22))
        {
            iVar4 = 0x1a;
            iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
            goto LAB_00243bec;
        }
    }
    else
    {
        if ((iVar4 == 0x51))
        {
            iVar4 = 0x49;
            iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
            goto LAB_00243bec;
        }
        if ((iVar4 == 0x5d))
        {
            iVar4 = 0x55;
            iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
            goto LAB_00243bec;
        }
    }
    iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
LAB_00243bec:;
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar5 + 0x34))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar5 + 0x34))))) & 0xffffffdbu)));
    wr32(((uint32_t)((iVar5 + 0xc))), (uint32_t)(iVar4));
    return;
}
}

void Auto_00243F28(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0);
    if ((((int32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u))))) + iVar1) + 0x36ed4))))) == 7))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
        if (((((int32_t)rd32(((uint32_t)((iVar2 + 0xb00))))) != 0) || ((((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7C868u))))) + iVar1) + 0x36eb8))))) & 1) != 0)))
        {
            acall<uint64_t>(c_, 0x0u, &func_002422A0);
            return;
        }
    }
    else
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    }
    wr32(param_3, (uint32_t)((((uint32_t)rd32(param_3)) | 0x80)));
    wr32(((uint32_t)((iVar2 + 0xc))), (uint32_t)(((uint32_t)(0x54))));
    return;
}
}

void Auto_00244190()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002440B8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00244690(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar4 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0xb24)))));
    uVar3 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
    uVar4 = (((uint32_t)((((((uVar3 ^ uVar4) - uVar3) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x2446E4u, &func_0022D42C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint32_t)(uVar4))));
    if ((cVar2 != '\0'))
    {
        if (((((int8_t)rd8(((uint32_t)((((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x290) * 4u))))) + (((int32_t)rd32(((uint32_t)((param_1 + 8))))) * 0x3e0)) + uVar4) + 0x36e5c))))) != '\0') || ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x290) * 4u))))) + 0x36d80))))) & 1) != 0)))
        {
            acall<uint64_t>(c_, 0x244750u, &func_00227E64, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint32_t)(param_2));
        }
    }
    acall<uint64_t>(c_, 0x244760u, &func_00227B64, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint32_t)(param_2));
    return;
}
}

uint8_t Auto_0024511C(double param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint8_t)((((double)(SQRT((((((rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))) - rdf(((uint32_t)((param_4) + (uint32_t)(3) * 4u)))) * (rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))) - rdf(((uint32_t)((param_4) + (uint32_t)(3) * 4u))))) + ((rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)))) * (rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)))))) + ((rdf(param_3) - rdf(param_4)) * (rdf(param_3) - rdf(param_4)))) + rdf(0x00D7C85Cu))))) <= param_1)));
}
}

void Auto_0024E1B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C940u)));
    acall<uint64_t>(c_, 0x24E1D4u, &func_00390CC0);
    return;
}
}


void Auto_00254D40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C9CCu)));
    acall<uint64_t>(c_, 0x254D5Cu, &func_00390CC0);
    return;
}
}

void Auto_00254FE8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00254F10, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002553B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2553D0u, &func_00227274, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7C9FCu)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xec)))))));
    return;
}
}

void Auto_00255950()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00255878, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00255A90(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA28u)));
    acall<uint64_t>(c_, 0x0u, &func_00255960);
    return;
}
}

uint32_t Auto_00255D8C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    int64_t lVar10 = 0;
    int32_t iVar11 = 0;
    puVar5 = ((uint32_t)(rd32(0x00D7CA2Cu)));
    iVar8 = ((int32_t)(((param_2 & 0x7ffffff) << 5)));
    iVar9 = ((int32_t)(((param_2 & 0x3fffff) << 10)));
    iVar7 = (iVar9 - iVar8);
    uVar2 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(rd32(0x00D7CA2Cu))))) + iVar7) + 0x36fa8)))));
    iVar6 = acall<int32_t>(c_, 0x255E00u, &func_0021F844, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7CA2Cu)))))), (uint64_t)(uint32_t)(uVar2));
    iVar3 = ((int32_t)rd32(puVar5));
    bVar1 = ((uint8_t)((((int32_t)rd32(((uint32_t)(((iVar3 + iVar7) + 0x36dc8))))) < 10)));
    if ((((((-(1)) < iVar6) && (iVar7 = ((param_1 + (iVar6 * 0x6d0)) + 0x10), (iVar7 != 0))) && (iVar6 = ((int32_t)(((((uint32_t)(bVar1)) * 0x344) + 0x40))), (((int8_t)rd8(((uint32_t)((iVar7 + iVar6))))) != '\0'))) && (iVar3 = ((int32_t)rd32(((uint32_t)(((iVar3 + (iVar9 - iVar8)) + 0x36f50))))), (iVar3 != 0))))
    {
        iVar9 = 0;
        iVar7 = ((int32_t)(((((uint32_t)((!(bVar1)))) * 0x344) + 0x50)));
        lVar10 = ((int64_t)(((((((param_2 & 0xffffff) * 0x100) + ((param_2 & 0x1fffffff) * (-(8)))) & 0x3fffffff) * 4) + 0x36f50)));
        do
        {
            while (1)
            {
                iVar11 = ((int32_t)(lVar10));
                iVar8 = ((int32_t)rd32(puVar5));
                iVar9 = (iVar9 + 1);
                lVar10 = (lVar10 + 4);
                uVar4 = ((uint32_t)rd32(((uint32_t)(((iVar8 + iVar11) + 8)))));
                if (((((uVar2 != uVar4) && (uVar4 < 300)) && (iVar8 = acall<int32_t>(c_, 0x255EECu, &func_0021F844, (int64_t)(int32_t)(iVar8), (uint64_t)(uint32_t)(uVar4)), (((-(1)) < iVar8) && (iVar8 = ((param_1 + (iVar8 * 0x6d0)) + 0x10), ((iVar8 != 0) && (((int8_t)rd8(((uint32_t)((iVar8 + iVar6))))) == '\0')))))) && (((int32_t)rd32(((uint32_t)(((iVar8 + iVar7) + 4))))) != 0)))
                {
                    break;
                }
                if ((iVar3 == iVar9))
                {
                    return uVar2;
                }
            }
            if ((((int8_t)rd8(((uint32_t)((iVar8 + iVar7))))) != '\0'))
            {
                return uVar4;
            }
        }
        while ((iVar3 != iVar9));
    }
    return uVar2;
}
}

void Auto_0025667C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t puVar7 = 0;
    int64_t lVar8 = 0;
    lVar8 = ((int64_t)(0x14));
    iVar3 = 0;
    do
    {
        iVar4 = (param_1 + iVar3);
        iVar3 = (iVar3 + 0x6d0);
        wr8(((uint32_t)((iVar4 + 0x3a4))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((iVar4 + 100))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x148))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x24c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x250))), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)((iVar4 + 0x60))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x3a8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x48c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x590))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x594))), (uint32_t)(((uint32_t)(0))));
        puVar2 = ((uint32_t)(rd32(0x00D7CA2Cu)));
        lVar8 = (lVar8 + (-(1)));
    }
    while ((lVar8 != 0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 4))))) == '\0'))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x256750u, &func_0021A52C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7CA2Cu)))))))));
        if ((iVar3 != 0))
        {
            puVar7 = ((uint32_t)((param_1 + 0x50)));
            puVar6 = ((uint32_t)((param_1 + 0x394)));
            iVar3 = 0;
            do
            {
                iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x256784u, &func_0021F8E4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar3))));
                iVar5 = (iVar3 + 1);
                wr8(((uint32_t)((puVar7) + (uint32_t)((-(0x40))) * 1u)), (uint8_t)(((uint8_t)(0))));
                if (((-(1)) < iVar4))
                {
                    uVar1 = ((uint32_t)rd32(puVar2));
                    wr8(((uint32_t)((puVar7) + (uint32_t)((-(0x40))) * 1u)), (uint8_t)(((uint8_t)(1))));
                    wr32(((uint32_t)((puVar7) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
                    wr8(puVar7, (uint8_t)(((uint8_t)(0))));
                    wr8(((uint32_t)((puVar7) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)(0))));
                    wr32(((uint32_t)((puVar7) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
                    wr8(((uint32_t)((puVar7) + (uint32_t)(0x10) * 1u)), (uint8_t)(((uint8_t)(0))));
                    wr8(puVar6, (uint8_t)(((uint8_t)(0))));
                    wr32(((uint32_t)((puVar6) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
                    wr8(((uint32_t)((puVar6) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)(0))));
                    wr32(((uint32_t)((puVar6) + (uint32_t)(0xc))), (uint32_t)(((uint32_t)(0))));
                    wr8(((uint32_t)((puVar7) + (uint32_t)(0x354) * 1u)), (uint8_t)(((uint8_t)(0))));
                    acall<uint32_t>(c_, 0x2567E8u, &func_00222820, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(((param_1 + (iVar3 * 0x6d0)) + 0x20)));
                }
                puVar7 = ((uint32_t)((puVar7) + (uint32_t)(0x6d0)));
                puVar6 = ((uint32_t)((puVar6) + (uint32_t)(0x6d0)));
                iVar3 = iVar5;
            }
            while ((iVar5 != 0x14));
            wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(1))));
            return;
        }
    }
    return;
}
}

void Auto_0025683C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA28u)));
    acall<uint64_t>(c_, 0x256858u, &func_00390CC0);
    return;
}
}

void Auto_00256884(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA28u)));
    acall<uint64_t>(c_, 0x0u, &func_00255960);
    return;
}
}

void Auto_0025696C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00256894, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00257170(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x257188u, &func_00256AE0);
    acall<uint64_t>(c_, 0x0u, &func_002564CC, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00257214(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA5Cu)));
    acall<uint64_t>(c_, 0x257230u, &func_00390CC0);
    return;
}
}

void Auto_00257334()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0025725C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint8_t Auto_00257750(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    if ((((uint32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 0x14))))) != 0))
    {
        uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 0x14)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 0x10))))) + 0x34)))));
        iVar2 = ((int32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 0x10)))));
        while (1)
        {
            if ((iVar1 == param_2))
            {
                return ((uint8_t)rd8(((uint32_t)((iVar2 + 0x3d)))));
            }
            uVar3 = (uVar3 - 1);
            if ((uVar3 == 0))
            {
                break;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xe4)))));
            iVar2 = (iVar2 + 0xb0);
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_002578C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    if (((param_1 & 0x10000) == 0))
    {
        if ((((uint32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 0x14))))) != 0))
        {
            iVar3 = ((int32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 0x10)))));
            uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 0x14)))))));
            if ((((uint32_t)rd32(((uint32_t)((iVar3 + 0x78))))) == param_1))
            {
                return ((uint32_t)(iVar3));
            }
            while (1)
            {
                iVar2 = (iVar3 + 0xb0);
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    break;
                }
                puVar1 = ((uint32_t)((iVar3 + 0x128)));
                iVar3 = iVar2;
                if ((param_1 == ((uint32_t)rd32(puVar1))))
                {
                    return ((uint32_t)(iVar2));
                }
            }
        }
    }
    return ((uint32_t)(0));
}
}

double Auto_00257980(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    if ((((uint32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 4))))) != 0))
    {
        uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 4)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7CA84u))))) + 0x10)))));
        iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7CA84u)))));
        while (1)
        {
            if ((iVar1 == param_2))
            {
                return ((double)(rdf(((uint32_t)((iVar2 + 0x14))))));
            }
            uVar3 = (uVar3 - 1);
            if ((uVar3 == 0))
            {
                break;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x48)))));
            iVar2 = (iVar2 + 0x38);
        }
    }
    return ((double)(rdf(0x00D7CA90u)));
}
}

uint32_t Auto_002579E4(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    if ((((uint32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 4))))) != 0))
    {
        uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 4)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D7CA84u))))) + 0x10)))));
        iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7CA84u)))));
        while (1)
        {
            if ((iVar1 == param_2))
            {
                return ((uint32_t)rd32(((uint32_t)((iVar2 + 0x18)))));
            }
            uVar3 = (uVar3 - 1);
            if ((uVar3 == 0))
            {
                break;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x48)))));
            iVar2 = (iVar2 + 0x38);
        }
    }
    return 0xffffffffu;
}
}

int32_t Auto_00257B7C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = acall<int32_t>(c_, 0x257B9Cu, &func_0025792C);
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x30)))));
    acall<uint64_t>(c_, 0x257BB0u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x31b) * 4u)))));
    if ((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) != iVar1))
    {
        iVar3 = acall<int32_t>(c_, 0x257BCCu, &func_00257B7C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x30)))))));
    }
    return iVar3;
}
}

void Auto_00257F40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CA80u)));
    acall<uint64_t>(c_, 0x257F5Cu, &func_00390CC0);
    return;
}
}

uint64_t Auto_002580DC(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t pbVar4 = 0;
    uint32_t uVar5 = 0;
    int64_t lVar6 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7CA84u)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D7CA84u) + 0x10))))) != 0))
    {
        acall<uint64_t>(c_, 0x258114u, &func_008D592C, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
        lVar6 = ((int64_t)(0x201));
        uVar5 = ((uint32_t)(0));
        if ((((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0x14))))) != 0))
        {
            do
            {
                iVar2 = ((int32_t)(((uVar5 * 0xb0) + ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0x10))))))));
                if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x94))))) == 1))
                {
                    pbVar4 = ((uint32_t)((param_2 + (uVar5 >> 3))));
                    if ((((int32_t)rd32(((uint32_t)((iVar2 + 0x98))))) != 4))
                    {
                        goto LAB_00258134;
                    }
                    wr8(pbVar4, (uint8_t)(((uint8_t)((((uint8_t)((1 << (uVar5 & 7)))) | ((uint8_t)rd8(pbVar4)))))));
                    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0x14)))));
                }
                else
                {
LAB_00258134:;
                    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0x14)))));
                }
            }
            while ((((uVar5 + 1) < uVar1) && (lVar6 = (lVar6 + (-(1))), uVar5 = (uVar5 + 1), (lVar6 != 0))));
        }
    }
    return ((uint64_t)(0x40));
}
}

void Auto_00258814(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = acall<uint32_t>(c_, 0x258838u, &func_00025010);
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x25884Cu, &func_000256B8, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2))));
    if ((iVar2 != 0))
    {
        acall<uint32_t>(c_, 0x25886Cu, &func_003C36C4, (int64_t)(int32_t)((param_1 + 8)), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0x20));
        wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(1))));
    }
    return;
}
}

void Auto_00258F18()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00258E40, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0025A558()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CB18u)));
    wr32(((uint32_t)(rd32(0x00D7CB18u))), (uint32_t)(((uint32_t)(rd32(0x00D7CAA8u)))));
    acall<uint64_t>(c_, 0x25A57Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0025A590()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CB1Cu)));
    wr32(((uint32_t)(rd32(0x00D7CB1Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7CAA8u)))));
    acall<uint64_t>(c_, 0x25A5B4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0025A5C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CB20u)));
    wr32(((uint32_t)(rd32(0x00D7CB20u))), (uint32_t)(((uint32_t)(rd32(0x00D7CAA8u)))));
    acall<uint64_t>(c_, 0x25A5ECu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0025A600()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CB24u)));
    wr32(((uint32_t)(rd32(0x00D7CB24u))), (uint32_t)(((uint32_t)(rd32(0x00D7CAA8u)))));
    acall<uint64_t>(c_, 0x25A624u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0025A638()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CB28u)));
    wr32(((uint32_t)(rd32(0x00D7CB28u))), (uint32_t)(((uint32_t)(rd32(0x00D7CAA8u)))));
    acall<uint64_t>(c_, 0x25A65Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0025A670()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CB2Cu)));
    wr32(((uint32_t)(rd32(0x00D7CB2Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7CAA8u)))));
    acall<uint64_t>(c_, 0x25A694u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0025E414(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x25E440u, &func_0025E300, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 4)));
    acall<uint64_t>(c_, 0x25E454u, &func_0025E300, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x18)));
    acall<uint64_t>(c_, 0x25E454u, &func_0025E300, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x2c)));
    return;
}
}

void Auto_0025E584(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x25E5B0u, &func_0025E474, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 4)));
    acall<uint64_t>(c_, 0x25E5C4u, &func_0025E474, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x18)));
    acall<uint64_t>(c_, 0x25E5C4u, &func_0025E474, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x2c)));
    return;
}
}

void Auto_0025EA74(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x25EAB0u, &func_00025010);
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x25EAC0u, &func_000256B8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2))));
    if ((iVar3 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x25EAD0u, &func_00025010);
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x25EAE4u, &func_000256B8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_3))));
        if ((iVar3 != 0))
        {
            acall<uint64_t>(c_, 0x25EB1Cu, &func_0025E5E4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x37c) * 4u)))), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)((param_1 + 4)));
            acall<uint64_t>(c_, 0x25EB40u, &func_0025E5E4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x37d) * 4u)))), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)((param_1 + 0x18)));
            acall<uint64_t>(c_, 0x25EB40u, &func_0025E5E4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x37e) * 4u)))), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)((param_1 + 0x2c)));
            return;
        }
    }
    return;
}
}

void Auto_0025EBB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CBECu)));
    acall<uint64_t>(c_, 0x25EBCCu, &func_00390CC0);
    return;
}
}

void Auto_0025ED10()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0025EC38, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0025ED84(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x25EDA0u, &func_0025CFB0, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D7CC3Cu)) + 0x10)), (uint64_t)(uint64_t)(param_1));
    return;
}
}

uint32_t Auto_0025EDB4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x25EDD0u, &func_002580DC, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D7CC3Cu)) + 0x10)), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

void Auto_0025EFBC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D7CC3Cu) + 0x10)));
    acall<uint64_t>(c_, 0x25EFE0u, &func_0025854C, (uint64_t)(uint32_t)(puVar1));
    acall<uint64_t>(c_, 0x25EFECu, &func_00258F28, (uint64_t)(uint32_t)(puVar1));
    return;
}
}

void Auto_0025F178()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ZEXT48(rd32(0x00D7CC3Cu));
    acall<uint64_t>(c_, 0x25F194u, &func_00260278, (uint64_t)(uint64_t)((uVar1 + 0x48)));
    acall<uint64_t>(c_, 0x25F1A0u, &func_0025E584, (uint64_t)(uint64_t)((uVar1 + 0x68)));
    acall<uint64_t>(c_, 0x25F1ACu, &func_0025D5E8, (uint64_t)(uint64_t)((uVar1 + 0x10)));
    acall<uint64_t>(c_, 0x25F1B8u, &func_00260DDC, (uint64_t)(uint64_t)((uVar1 + 0x40)));
    return;
}
}

void Auto_0025F258()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D7CC3Cu) + 0x10)));
    acall<uint32_t>(c_, 0x25F27Cu, &func_0025AAC8, (uint64_t)(uint32_t)(puVar1));
    acall<uint64_t>(c_, 0x25F288u, &func_00258C90, (uint64_t)(uint32_t)(puVar1));
    return;
}
}

void Auto_0025F2A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x25F2B8u, &func_00259BAC, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D7CC3Cu)) + 0x10)));
    return;
}
}

void Auto_0025F2CC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x25F2DCu, &func_003C6418);
    return;
}
}

void Auto_0025F340(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CC3Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D7CC54u)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xc0))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x25F368u, &func_003C6600);
    return;
}
}

void Auto_0025F37C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CC3Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D7CC54u)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xc0))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x25F3A4u, &func_003C6600);
    return;
}
}

void Auto_0025F740()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0025F5B4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0025F750()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0025F5B4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0025FEEC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0025FE14, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0025FEFC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x25FF0Cu, &func_00262E18);
    return;
}
}



void Auto_002608DC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00260804, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00260C8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CD04u)));
    acall<uint64_t>(c_, 0x260CA8u, &func_00390CC0);
    return;
}
}

void Auto_00260F18()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00260E40, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00260F88(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t puVar3 = 0;
    if (((rd32(((uint32_t)((param_1 + 0x14)))) != ((uint32_t)(0x0))) && (((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0)))
    {
        uVar2 = ((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))))) + 1) & 0xffffffffu);
        puVar1 = rd32(((uint32_t)((param_1 + 0x14))));
        while ((puVar3 = puVar1, uVar2 = (uVar2 - 1), (uVar2 != 0)))
        {
            puVar1 = ((uint32_t)((puVar3) + (uint32_t)((0xc) * 2u)));
            if ((((uint16_t)rd16(puVar3)) == param_2))
            {
                return puVar3;
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

double Auto_00260FF4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x261004u, &func_00260FF0)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x3c3) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((iVar3 + 0xc))));
    }
    return ((double)(bits_f(puVar1)));
}
}

uint32_t Auto_00261024()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x261034u, &func_00260FF0)));
    uVar1 = 0xffffffffu;
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 4)))))));
    }
    return uVar1;
}
}

uint16_t Auto_00261058()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x261068u, &func_00260FF0)));
    return ((uint16_t)(((((uint16_t)rd16(((uint32_t)((iVar1 + 6))))) >> 1) & 1)));
}
}

void Auto_00261624(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CD30u)));
    acall<uint64_t>(c_, 0x0u, &func_002613F0);
    return;
}
}

void Auto_00261634(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CD30u)));
    acall<uint64_t>(c_, 0x0u, &func_002613F0);
    return;
}
}


void Auto_00261B1C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00261A44, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002628A4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002627CC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00262918(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(0x200));
    piVar2 = ((uint32_t)((rd32(0x00D7CD9Cu) + 0x58)));
    iVar1 = 0;
    do
    {
        if ((((int32_t)rd32(piVar2)) == param_1))
        {
            return ((uint32_t)(((rd32(0x00D7CD9Cu) + (iVar1 * 0x5c)) + 0x18)));
        }
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((0x17) * 4u)));
        iVar1 = (iVar1 + 1);
    }
    while ((lVar3 != 0));
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_00262EEC(double param_1, double param_2, int32_t param_3, uint32_t param_4, uint64_t param_5, uint64_t param_6, uint8_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x120u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t pcVar7 = 0;
    pcVar7 = ((uint32_t)((param_3 + 0x35)));
    iVar5 = 0;
    iVar4 = 0;
    do
    {
        cVar2 = ((int8_t)rd8(pcVar7));
        pcVar7 = ((uint32_t)((pcVar7) + (uint32_t)(0x20)));
        iVar6 = (iVar5 + 1);
        if ((cVar2 == '\0'))
        {
            acall<uint64_t>(c_, 0x262FA8u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x98u)));
            iVar3 = ((param_3 + (iVar5 * 0x20)) + 0x20);
            cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x262FC4u, &func_008D654C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)((sp_ - 0x98u)))));
            if ((cVar2 != '\0'))
            {
                iVar4 = ((param_3 + (iVar4 * 0x20)) + 0x10);
                wr32(((uint32_t)((param_3 + 0x218))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_3 + 0x218))))) + 1)));
                wr32(((uint32_t)((iVar4 + 8))), (uint32_t)(param_4));
                wr32(((uint32_t)((iVar4 + 0xc))), (uint32_t)(((((uint32_t)rd32(((uint32_t)((param_3 + 0x218))))) & 0xffffff) | 0xe000000)));
                acall<uint64_t>(c_, 0x263004u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0xB0u)));
                acall<uint64_t>(c_, 0x263014u, &func_008D652C, (uint64_t)(uint32_t)((sp_ - 0xA4u)), (uint64_t)(uint32_t)((sp_ - 0xB0u)));
                acall<uint64_t>(c_, 0x263024u, &func_008D659C, (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)((sp_ - 0xA4u)));
                uVar1 = ((uint32_t)rd32(((uint32_t)((iVar4 + 0xc)))));
                param_3 = ((param_3 + (iVar5 * 0x20)) + 0x20);
                wr8(((uint32_t)((param_3 + 0x15))), (uint8_t)(((uint8_t)(1))));
                wrf(((uint32_t)((param_3 + 0xc))), (float)(((float)(param_1))));
                wrf(((uint32_t)((param_3 + 0x10))), (float)(((float)(param_2))));
                wr8(((uint32_t)((param_3 + 0x14))), (uint8_t)(param_7));
                return uVar1;
            }
        }
        iVar5 = iVar6;
        iVar4 = (iVar4 + 1);
    }
    while ((iVar6 != 0x10));
    return ((uint32_t)(0));
}
}

void Auto_0026309C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x120u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    acall<uint64_t>(c_, 0x2630ECu, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0xA4u)));
    acall<uint64_t>(c_, 0x263100u, &func_008D652C, (uint64_t)(uint32_t)((sp_ - 0x5Cu)), (uint64_t)(uint32_t)((sp_ - 0xA4u)));
    acall<uint64_t>(c_, 0x26311Cu, &func_008D659C, (uint64_t)(uint32_t)((param_1 + 0x26c)), (uint64_t)(uint32_t)((sp_ - 0x5Cu)));
    uVar1 = ((uint32_t)(0));
    acall<uint64_t>(c_, 0x263130u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x8Cu)));
    acall<uint64_t>(c_, 0x263140u, &func_008D652C, (uint64_t)(uint32_t)((sp_ - 0x98u)), (uint64_t)(uint32_t)((sp_ - 0x8Cu)));
    acall<uint64_t>(c_, 0x263154u, &func_008D659C, (uint64_t)(uint32_t)((param_1 + 0x278)), (uint64_t)(uint32_t)((sp_ - 0x98u)));
    wr32(((uint32_t)((param_1 + 0x220))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x21c))), (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x263198u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x74u)));
        iVar2 = ((int32_t)(((uVar1 * 0x10) + ((uVar1 & 0x3fffffff) * (-(4))))));
        uVar1 = (uVar1 + 1);
        acall<uint64_t>(c_, 0x2631B0u, &func_008D652C, (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)((sp_ - 0x74u)));
        acall<uint64_t>(c_, 0x2631CCu, &func_008D659C, (uint64_t)(uint32_t)(((iVar2 + param_1) + 0x284)), (uint64_t)(uint32_t)((sp_ - 0x80u)));
        acall<uint64_t>(c_, 0x2631DCu, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0xB0u)));
        acall<uint64_t>(c_, 0x2631ECu, &func_008D652C, (uint64_t)(uint32_t)((sp_ - 0x68u)), (uint64_t)(uint32_t)((sp_ - 0xB0u)));
        acall<uint64_t>(c_, 0x2631FCu, &func_008D659C, (uint64_t)(uint32_t)(((iVar2 + param_1) + 0x29c)), (uint64_t)(uint32_t)((sp_ - 0x68u)));
    }
    while ((uVar1 != 2));
    wr32(((uint32_t)((param_1 + 0x218))), (uint32_t)(((uint32_t)(0))));
    return;
}
}


void Auto_0026333C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar5 = (param_1 + 0x250);
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x25c)))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x25c))))) == 0))
    {
        iVar4 = iVar5;
    }
    while ((iVar3 = iVar4, (iVar3 != iVar5)))
    {
        acall<uint64_t>(c_, 0x263380u, &func_002622CC, (uint64_t)(uint32_t)(iVar3));
        iVar4 = iVar5;
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x260))))) != iVar3))
        {
            iVar4 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x24)))));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar3 + 0x1d))))) != '\0'))
        {
            acall<uint64_t>(c_, 0x2633D4u, &func_002613F0, (int64_t)(int32_t)(iVar3));
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x20)))));
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x24)))));
            if ((iVar1 == 0))
            {
                wr32(((uint32_t)((param_1 + 0x25c))), (uint32_t)(iVar2));
            }
            else
            {
                wr32(((uint32_t)((iVar1 + 0x24))), (uint32_t)(iVar2));
            }
            if ((iVar2 == 0))
            {
                wr32(((uint32_t)((param_1 + 0x260))), (uint32_t)(iVar1));
            }
            else
            {
                wr32(((uint32_t)((iVar2 + 0x20))), (uint32_t)(iVar1));
            }
            if ((((int32_t)rd32(((uint32_t)((param_1 + 600))))) == iVar3))
            {
                wr32(((uint32_t)((param_1 + 600))), (uint32_t)(iVar2));
            }
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x264))))) != 0))
            {
                wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x264))))) + 0x20))), (uint32_t)(iVar3));
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x254)))));
            wr32(((uint32_t)((iVar3 + 0x20))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar3 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x264)))))));
            wr32(((uint32_t)((param_1 + 0x264))), (uint32_t)(iVar3));
            wr32(((uint32_t)((param_1 + 0x254))), (uint32_t)((iVar1 + (-(1)))));
        }
    }
    return;
}
}

void Auto_00263AD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x263AF0u, &func_002675A8, (int64_t)(int32_t)(param_1));
    }
    return;
}
}

void Auto_00263B04(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x263B24u, &func_00267454, (int64_t)(int32_t)(param_1));
    }
    return;
}
}

void Auto_00263B38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x54)))));
    if ((iVar1 == 1))
    {
        acall<uint64_t>(c_, 0x263BE0u, &func_00263AD0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x58)))))));
    }
    else
    {
        if ((iVar1 == 0))
        {
            acall<uint64_t>(c_, 0x263BA0u, &func_00263B04, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x58)))))));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x58))), (uint32_t)(((uint32_t)(0))));
            wr8(((uint32_t)((param_1) + (uint32_t)(0x20) * 1u)), (uint8_t)(((uint8_t)(0))));
            wr8(param_1, (uint8_t)(((uint8_t)(0))));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x44))), (uint32_t)(0xffffffffu));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x54))), (uint32_t)(0xffffffffu));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x40))), (uint32_t)(0xffffffffu));
            return;
        }
        if ((iVar1 != (-(1))))
        {
            wr8(((uint32_t)((param_1) + (uint32_t)(0x20) * 1u)), (uint8_t)(((uint8_t)(0))));
            wr8(param_1, (uint8_t)(((uint8_t)(0))));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x44))), (uint32_t)(0xffffffffu));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x54))), (uint32_t)(0xffffffffu));
            wr32(((uint32_t)((param_1) + (uint32_t)(0x40))), (uint32_t)(0xffffffffu));
            return;
        }
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x20) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x54))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40))), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_00263C18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CD9Cu)));
    piVar2 = ((uint32_t)((rd32(0x00D7CD9Cu) + 0x58)));
    iVar3 = 0;
    do
    {
        iVar4 = (iVar3 + 1);
        if ((((int32_t)rd32(piVar2)) != (-(1))))
        {
            acall<uint64_t>(c_, 0x263C6Cu, &func_00263B38, (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)((iVar3 * 0x5c))))) + (uint32_t)(0x18)))));
        }
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((0x17) * 4u)));
        iVar3 = iVar4;
    }
    while ((iVar4 != 0x200));
    return;
}
}

void Auto_00264D44(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x21c))))) == 0) || (((int32_t)rd32(((uint32_t)((param_1 + 0x220))))) == 0)))
    {
        acall<uint64_t>(c_, 0x264D74u, &func_00263DB4);
        if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x3dd) * 4u))))) != 0))
        {
            acall<uint64_t>(c_, 0x264D8Cu, &func_003C33BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001038u) + (uint32_t)(((int32_t)(ppuVar1)))))))));
            acall<uint64_t>(c_, 0x264D94u, &func_00264750);
            wr32(((uint32_t)((param_1 + 0x220))), (uint32_t)(((uint32_t)(1))));
            wr32(((uint32_t)((param_1 + 0x21c))), (uint32_t)(((uint32_t)(1))));
        }
    }
    return;
}
}

int32_t Auto_00264E30(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x254))))) != 0) && (iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x25c))))), (iVar1 != 0))))
    {
        for (; (iVar1 != (param_1 + 0x250)); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x24))))))
        {
            if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x18))))) == param_2) && (param_3 == (((uint8_t)rd8(((uint32_t)((iVar1 + 0x1c))))) ^ 1))))
            {
                return iVar1;
            }
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x260))))) == iVar1))
            {
                return 0;
            }
        }
    }
    return 0;
}
}


void Auto_00265300()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00264FC8, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00265310()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00264FC8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00265C88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x265C98u, &func_00265874);
    return;
}
}

uint32_t Auto_00265CB0(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar4 = 0;
    int32_t iVar5 = 0;
    if ((param_2 == 0))
    {
        return ((uint32_t)(0));
    }
    iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0x264)))));
    if ((iVar5 == 0))
    {
        iVar5 = 0;
        acall<uint64_t>(c_, 0x265E20u, &func_002613F0, (int64_t)(int32_t)(0));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar5 + 0x24)))));
        wr32(((uint32_t)((param_1 + 0x264))), (uint32_t)(iVar1));
        if ((iVar1 != 0))
        {
            wr32(((uint32_t)((iVar1 + 0x20))), (uint32_t)(((uint32_t)(0))));
        }
        uVar3 = ((uint32_t)(0));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x260))))) != 0))
        {
            wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x260))))) + 0x24))), (uint32_t)(iVar5));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x260)))));
        }
        wr32(((uint32_t)((iVar5 + 0x20))), (uint32_t)(uVar3));
        wr32(((uint32_t)((iVar5 + 0x24))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x260))), (uint32_t)(iVar5));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x25c))))) == 0))
        {
            wr32(((uint32_t)((param_1 + 0x25c))), (uint32_t)(iVar5));
        }
        wr32(((uint32_t)((param_1 + 0x254))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x254))))) + 1)));
        cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x265D54u, &func_00261B2C, (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
        if ((cVar4 != '\0'))
        {
            return ((uint32_t)(iVar5));
        }
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar5 + 0x20)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar5 + 0x24)))));
    if ((iVar1 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x25c))), (uint32_t)(iVar2));
    }
    else
    {
        wr32(((uint32_t)((iVar1 + 0x24))), (uint32_t)(iVar2));
    }
    if ((iVar2 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x260))), (uint32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 600)))));
    }
    else
    {
        wr32(((uint32_t)((iVar2 + 0x20))), (uint32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 600)))));
    }
    if ((iVar1 == iVar5))
    {
        wr32(((uint32_t)((param_1 + 600))), (uint32_t)(iVar2));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x264))))) != 0))
    {
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x264))))) + 0x20))), (uint32_t)(iVar5));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x254)))));
    wr32(((uint32_t)((iVar5 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar5 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x264)))))));
    wr32(((uint32_t)((param_1 + 0x264))), (uint32_t)(iVar5));
    wr32(((uint32_t)((param_1 + 0x254))), (uint32_t)((iVar1 + (-(1)))));
    return ((uint32_t)(0));
}
}

uint32_t Auto_002663D8(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x2663FCu, &func_00263244);
    iVar2 = 0;
    if (((iVar1 != 0) && (iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x58))))), (iVar2 == 0))))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x266448u, &func_002661CC, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
        wr32(((uint32_t)((iVar1 + 0x54))), (uint32_t)(((uint32_t)(1))));
        wr32(((uint32_t)((iVar1 + 0x50))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar1 + 0x58))), (uint32_t)(iVar2));
        wr32(((uint32_t)((iVar1 + 0x48))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar1 + 0x4c))), (uint32_t)(((uint32_t)(0))));
    }
    return ((uint32_t)(iVar2));
}
}

uint32_t Auto_0026669C(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x2666CCu, &func_00263244);
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x58))))) == 0))
        {
            uVar2 = acall<uint32_t>(c_, 0x266748u, &func_0026646C, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)((sp_ - 0x40u)));
            wr32(((uint32_t)((iVar1 + 0x54))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar1 + 0x58))), (uint32_t)(uVar2));
            wr32(((uint32_t)((iVar1 + 0x48))), (uint32_t)(((uint32_t)rd32((sp_ - 0x40u)))));
            wr32(((uint32_t)((iVar1 + 0x4c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x3Cu)))));
            wr32(((uint32_t)((iVar1 + 0x50))), (uint32_t)(((uint32_t)rd32((sp_ - 0x38u)))));
        }
        if ((param_5 != ((uint32_t)(0x0))))
        {
            wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x48)))))));
            wr32(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x4c)))))));
            wr32(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x50)))))));
        }
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x58)))));
    }
    return uVar2;
}
}


void Auto_00267314()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CEA8u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7CEA8u))))) == 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x267350u, &func_000B9A7C, (uint64_t)(uint32_t)(0x00A00000u));
        wr32(puVar1, (uint32_t)(uVar2));
        return;
    }
    return;
}
}

void Auto_00267444()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0026736C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002677B4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002676DC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00269AA8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x269AC0u, &func_002AEE7C);
    acall<uint64_t>(c_, 0x269AD0u, &func_0026E7E4, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_00269AE8(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x269B0Cu, &func_002AEE7C);
    if (((param_2 != ((uint32_t)(0x0))) && (uVar3 = acall<uint32_t>(c_, 0x269B68u, &func_00014978, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x445) * 4u)))))), (int64_t)(int32_t)(0)), ((((uint32_t)(param_2)) & 0xffffff) == uVar3))))
    {
        param_2 = 0x01000028u;
    }
    if (((param_3 != ((uint32_t)(0x0))) && (uVar3 = acall<uint32_t>(c_, 0x269B90u, &func_00014978, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x445) * 4u)))))), (int64_t)(int32_t)(0)), ((((uint32_t)(param_3)) & 0xffffff) == uVar3))))
    {
        param_3 = 0x01000028u;
    }
    acall<uint64_t>(c_, 0x269B3Cu, &func_0026E5C8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_00269E1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CF4Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D7CF48u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x269E44u, &func_003C6600);
    return;
}
}

void Auto_00269E58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CF4Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D7CF48u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x269E80u, &func_003C6600);
    return;
}
}

void Auto_0026A0CC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00269FF4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0026A1B0(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x26A200u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(param_2));
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x26A20Cu, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
    acall<uint32_t>(c_, 0x26A22Cu, &func_003C37EC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    acall<uint32_t>(c_, 0x26A240u, &func_003C3A00, (int64_t)(int32_t)((param_1 + iVar1)), (int64_t)(int32_t)((param_2 - iVar1)), (uint64_t)(uint32_t)(param_4));
    return;
}
}

uint32_t Auto_0026A4D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x26A4ECu, &func_002AEE88);
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x26A4FCu, &func_002B0C78, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
    return uVar1;
}
}

uint32_t Auto_0026A518(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x26A550u, &func_002AEE88);
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x26A570u, &func_000515B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0))));
    if ((iVar3 == (-(1))))
    {
        acall<uint64_t>(c_, 0x26A5B8u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(param_2));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x26A5D0u, &func_002B0C78, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))))));
        if ((iVar3 != 0))
        {
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
            wr32(((uint32_t)((iVar3 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))));
            acall<int32_t>(c_, 0x26A5F8u, &func_00051D1C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))));
            acall<uint64_t>(c_, 0x26A608u, &func_002B6020, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(1));
            acall<uint64_t>(c_, 0x26A618u, &func_002B6030, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x459) * 4u)))));
            if (((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x45a) * 4u))))) == 0) || (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x26A634u, &func_00012D94, (int64_t)(int32_t)(((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x45a) * 4u))))))))), (cVar4 == '\0'))))
            {
                return ((uint32_t)(1));
            }
            acall<uint64_t>(c_, 0x26A680u, &func_002B6030, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x45b) * 4u)))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_0026A68C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x26A69Cu, &func_0026A4D4)));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint64_t>(c_, 0x26A6B4u, &func_002B64D0, (int64_t)(int32_t)(iVar1))));
    }
    return uVar2;
}
}

uint8_t Auto_0026A6D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    uint8_t uVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x26A6E8u, &func_0026A4D4)));
    uVar5 = ((uint8_t)(0));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x453) * 4u)));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x26A708u, &func_002B96D4, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18)))))))));
        uVar5 = ((uint8_t)(1));
        if ((cVar4 == '\0'))
        {
            uVar5 = acall<uint8_t>(c_, 0x26A744u, &func_002B96D4, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x1c)))))));
            return uVar5;
        }
    }
    return uVar5;
}
}


void Auto_0026ABB4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x26ABD0u, &func_0026A4D4)));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x26ABE8u, &func_002B64F0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x26ABF8u, &func_002B64F0, (uint64_t)(uint32_t)(iVar1), (int64_t)(int32_t)(0));
    }
    return;
}
}

void Auto_0026AC14(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x26AC30u, &func_0026A4D4)));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x26AC48u, &func_002B64F0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (int64_t)(int32_t)(1));
        acall<uint64_t>(c_, 0x26AC58u, &func_002B64F0, (uint64_t)(uint32_t)(iVar1), (int64_t)(int32_t)(1));
    }
    return;
}
}

void Auto_0026AC74(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    double dVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x26AC94u, &func_0026A4D4)));
    if ((iVar3 != 0))
    {
        dVar4 = ((double)(rdf(((uint32_t)((0x00001184u) + (uint32_t)(((int32_t)(ppuVar2))))))));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x453) * 4u)));
        acall<uint8_t>(c_, 0x26ACBCu, &func_002B63F4, (double)(dVar4), (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
        acall<uint8_t>(c_, 0x26ACD4u, &func_002B63F4, (double)(dVar4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    }
    wr8(((uint32_t)((param_1 + 0x24))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(3))));
    return;
}
}

uint32_t Auto_0026AE10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x26AE2Cu, &func_0026A828, (int64_t)(int32_t)(param_1))));
    uVar2 = ((uint32_t)(0));
    if ((cVar4 != '\0'))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x20)))));
        if (((iVar1 != 0) && (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x26AE6Cu, &func_002B6000, (int64_t)(int32_t)(iVar1)))), (cVar4 == '\0'))))
        {
            acall<uint32_t>(c_, 0x26AE8Cu, &func_002BCE94, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x460) * 4u)))))));
            return ((uint32_t)(1));
        }
        uVar2 = ((uint32_t)(1));
    }
    return uVar2;
}
}

uint8_t Auto_0026AEAC(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uint64_t uVar2 = 0;
    uVar3 = acall<uint32_t>(c_, 0x26AEE0u, &func_002AEE88);
    if (((-(1)) < param_2))
    {
        iVar4 = acall<int32_t>(c_, 0x26AF00u, &func_0026A0DC, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
        iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x26AF18u, &func_000515B4, (int64_t)(int32_t)(iVar6), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(0))));
        uVar1 = ((uint32_t)(0));
        if ((iVar5 != (-(1))))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((((iVar5 * 8) + ((int32_t)rd32(((uint32_t)((iVar6 + 0x14)))))) + 4)))));
        }
        if ((iVar4 != (-(1))))
        {
            iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x26AF54u, &func_002B0C78, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar1))));
            if ((iVar6 != 0))
            {
                uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x26AF6Cu, &func_002B6000, (int64_t)(int32_t)(iVar6))));
                return ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
            }
        }
    }
    return 0;
}
}

void Auto_0026BDDC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0026BB04, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0026BDEC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0026BB04, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0026BDFC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D024u)));
    wr32(((uint32_t)(rd32(0x00D7D024u))), (uint32_t)(((uint32_t)(rd32(0x00D7CF9Cu)))));
    acall<uint64_t>(c_, 0x26BE20u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0026BE34()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D028u)));
    wr32(((uint32_t)(rd32(0x00D7D028u))), (uint32_t)(((uint32_t)(rd32(0x00D7CF9Cu)))));
    acall<uint64_t>(c_, 0x26BE58u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0026BE6C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D02Cu)));
    wr32(((uint32_t)(rd32(0x00D7D02Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7CF9Cu)))));
    acall<uint64_t>(c_, 0x26BE90u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0023BDAC, Auto_0023BDAC, DECOMP_CALLS)
DECOMP_EXPORT(0023D840, Auto_0023D840, DECOMP_CALLS)
DECOMP_EXPORT(0023DA88, Auto_0023DA88, DECOMP_CALLS)
DECOMP_EXPORT(0023DD84, Auto_0023DD84, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0023DE24, Auto_0023DE24, DECOMP_CALLS)
DECOMP_EXPORT(0023E0B4, Auto_0023E0B4, DECOMP_CALLS)
DECOMP_EXPORT(0023E324, Auto_0023E324, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0024040C, Auto_0024040C, DECOMP_CALLS)
DECOMP_EXPORT(0024052C, Auto_0024052C, DECOMP_CALLS)
DECOMP_EXPORT(00240ABC, Auto_00240ABC, DECOMP_CALLS)
DECOMP_EXPORT(00240BDC, Auto_00240BDC, DECOMP_CALLS)
DECOMP_EXPORT(00241418, Auto_00241418, DECOMP_CALLS)
DECOMP_EXPORT(00241EE8, Auto_00241EE8, DECOMP_CALLS)
DECOMP_EXPORT(0024254C, Auto_0024254C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002425C8, Auto_002425C8, DECOMP_CALLS)
DECOMP_EXPORT(00242674, Auto_00242674, DECOMP_CALLS)
DECOMP_EXPORT(00242D38, Auto_00242D38, DECOMP_CALLS)
DECOMP_EXPORT(00242E9C, Auto_00242E9C, DECOMP_CALLS)
DECOMP_EXPORT(00242F3C, Auto_00242F3C, DECOMP_CALLS)
DECOMP_EXPORT(002431C4, Auto_002431C4, DECOMP_CALLS)
DECOMP_EXPORT(00243708, Auto_00243708, DECOMP_CALLS)
DECOMP_EXPORT(002437C8, Auto_002437C8, DECOMP_CALLS)
DECOMP_EXPORT(00243AD0, Auto_00243AD0, DECOMP_CALLS)
DECOMP_EXPORT(00243B5C, Auto_00243B5C, DECOMP_CALLS)
DECOMP_EXPORT(00243F28, Auto_00243F28, DECOMP_CALLS)
DECOMP_EXPORT(00244190, Auto_00244190, DECOMP_CALLS)
DECOMP_EXPORT(00244690, Auto_00244690, DECOMP_CALLS)
DECOMP_EXPORT(0024511C, Auto_0024511C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0024E1B8, Auto_0024E1B8, DECOMP_CALLS)
DECOMP_EXPORT(00254D40, Auto_00254D40, DECOMP_CALLS)
DECOMP_EXPORT(00254FE8, Auto_00254FE8, DECOMP_CALLS)
DECOMP_EXPORT(002553B4, Auto_002553B4, DECOMP_CALLS)
DECOMP_EXPORT(00255950, Auto_00255950, DECOMP_CALLS)
DECOMP_EXPORT(00255A90, Auto_00255A90, DECOMP_CALLS)
DECOMP_EXPORT(00255D8C, Auto_00255D8C, DECOMP_CALLS)
DECOMP_EXPORT(0025667C, Auto_0025667C, DECOMP_CALLS)
DECOMP_EXPORT(0025683C, Auto_0025683C, DECOMP_CALLS)
DECOMP_EXPORT(00256884, Auto_00256884, DECOMP_CALLS)
DECOMP_EXPORT(0025696C, Auto_0025696C, DECOMP_CALLS)
DECOMP_EXPORT(00257170, Auto_00257170, DECOMP_CALLS)
DECOMP_EXPORT(00257214, Auto_00257214, DECOMP_CALLS)
DECOMP_EXPORT(00257334, Auto_00257334, DECOMP_CALLS)
DECOMP_EXPORT(00257750, Auto_00257750, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002578C8, Auto_002578C8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00257980, Auto_00257980, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002579E4, Auto_002579E4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00257B7C, Auto_00257B7C, DECOMP_CALLS)
DECOMP_EXPORT(00257F40, Auto_00257F40, DECOMP_CALLS)
DECOMP_EXPORT(002580DC, Auto_002580DC, DECOMP_CALLS)
DECOMP_EXPORT(00258814, Auto_00258814, DECOMP_CALLS)
DECOMP_EXPORT(00258F18, Auto_00258F18, DECOMP_CALLS)
DECOMP_EXPORT(0025A558, Auto_0025A558, DECOMP_CALLS)
DECOMP_EXPORT(0025A590, Auto_0025A590, DECOMP_CALLS)
DECOMP_EXPORT(0025A5C8, Auto_0025A5C8, DECOMP_CALLS)
DECOMP_EXPORT(0025A600, Auto_0025A600, DECOMP_CALLS)
DECOMP_EXPORT(0025A638, Auto_0025A638, DECOMP_CALLS)
DECOMP_EXPORT(0025A670, Auto_0025A670, DECOMP_CALLS)
DECOMP_EXPORT(0025E414, Auto_0025E414, DECOMP_CALLS)
DECOMP_EXPORT(0025E584, Auto_0025E584, DECOMP_CALLS)
DECOMP_EXPORT(0025EA74, Auto_0025EA74, DECOMP_CALLS)
DECOMP_EXPORT(0025EBB0, Auto_0025EBB0, DECOMP_CALLS)
DECOMP_EXPORT(0025ED10, Auto_0025ED10, DECOMP_CALLS)
DECOMP_EXPORT(0025ED84, Auto_0025ED84, DECOMP_CALLS)
DECOMP_EXPORT(0025EDB4, Auto_0025EDB4, DECOMP_CALLS)
DECOMP_EXPORT(0025EFBC, Auto_0025EFBC, DECOMP_CALLS)
DECOMP_EXPORT(0025F178, Auto_0025F178, DECOMP_CALLS)
DECOMP_EXPORT(0025F258, Auto_0025F258, DECOMP_CALLS)
DECOMP_EXPORT(0025F2A0, Auto_0025F2A0, DECOMP_CALLS)
DECOMP_EXPORT(0025F2CC, Auto_0025F2CC, DECOMP_CALLS)
DECOMP_EXPORT(0025F340, Auto_0025F340, DECOMP_CALLS)
DECOMP_EXPORT(0025F37C, Auto_0025F37C, DECOMP_CALLS)
DECOMP_EXPORT(0025F740, Auto_0025F740, DECOMP_CALLS)
DECOMP_EXPORT(0025F750, Auto_0025F750, DECOMP_CALLS)
DECOMP_EXPORT(0025FEEC, Auto_0025FEEC, DECOMP_CALLS)
DECOMP_EXPORT(0025FEFC, Auto_0025FEFC, DECOMP_CALLS)
DECOMP_EXPORT(002608DC, Auto_002608DC, DECOMP_CALLS)
DECOMP_EXPORT(00260C8C, Auto_00260C8C, DECOMP_CALLS)
DECOMP_EXPORT(00260F18, Auto_00260F18, DECOMP_CALLS)
DECOMP_EXPORT(00260F88, Auto_00260F88, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00260FF4, Auto_00260FF4, DECOMP_CALLS)
DECOMP_EXPORT(00261024, Auto_00261024, DECOMP_CALLS)
DECOMP_EXPORT(00261058, Auto_00261058, DECOMP_CALLS)
DECOMP_EXPORT(00261624, Auto_00261624, DECOMP_CALLS)
DECOMP_EXPORT(00261634, Auto_00261634, DECOMP_CALLS)
DECOMP_EXPORT(00261B1C, Auto_00261B1C, DECOMP_CALLS)
DECOMP_EXPORT(002628A4, Auto_002628A4, DECOMP_CALLS)
DECOMP_EXPORT(00262918, Auto_00262918, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00262EEC, Auto_00262EEC, DECOMP_CALLS)
DECOMP_EXPORT(0026309C, Auto_0026309C, DECOMP_CALLS)
DECOMP_EXPORT(0026333C, Auto_0026333C, DECOMP_CALLS)
DECOMP_EXPORT(00263AD0, Auto_00263AD0, DECOMP_CALLS)
DECOMP_EXPORT(00263B04, Auto_00263B04, DECOMP_CALLS)
DECOMP_EXPORT(00263B38, Auto_00263B38, DECOMP_CALLS)
DECOMP_EXPORT(00263C18, Auto_00263C18, DECOMP_CALLS)
DECOMP_EXPORT(00264D44, Auto_00264D44, DECOMP_CALLS)
DECOMP_EXPORT(00264E30, Auto_00264E30, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00265300, Auto_00265300, DECOMP_CALLS)
DECOMP_EXPORT(00265310, Auto_00265310, DECOMP_CALLS)
DECOMP_EXPORT(00265C88, Auto_00265C88, DECOMP_CALLS)
DECOMP_EXPORT(00265CB0, Auto_00265CB0, DECOMP_CALLS)
DECOMP_EXPORT(002663D8, Auto_002663D8, DECOMP_CALLS)
DECOMP_EXPORT(0026669C, Auto_0026669C, DECOMP_CALLS)
DECOMP_EXPORT(00267314, Auto_00267314, DECOMP_CALLS)
DECOMP_EXPORT(00267444, Auto_00267444, DECOMP_CALLS)
DECOMP_EXPORT(002677B4, Auto_002677B4, DECOMP_CALLS)
DECOMP_EXPORT(00269AA8, Auto_00269AA8, DECOMP_CALLS)
DECOMP_EXPORT(00269AE8, Auto_00269AE8, DECOMP_CALLS)
DECOMP_EXPORT(00269E1C, Auto_00269E1C, DECOMP_CALLS)
DECOMP_EXPORT(00269E58, Auto_00269E58, DECOMP_CALLS)
DECOMP_EXPORT(0026A0CC, Auto_0026A0CC, DECOMP_CALLS)
DECOMP_EXPORT(0026A1B0, Auto_0026A1B0, DECOMP_CALLS)
DECOMP_EXPORT(0026A4D4, Auto_0026A4D4, DECOMP_CALLS)
DECOMP_EXPORT(0026A518, Auto_0026A518, DECOMP_CALLS)
DECOMP_EXPORT(0026A68C, Auto_0026A68C, DECOMP_CALLS)
DECOMP_EXPORT(0026A6D0, Auto_0026A6D0, DECOMP_CALLS)
DECOMP_EXPORT(0026ABB4, Auto_0026ABB4, DECOMP_CALLS)
DECOMP_EXPORT(0026AC14, Auto_0026AC14, DECOMP_CALLS)
DECOMP_EXPORT(0026AC74, Auto_0026AC74, DECOMP_CALLS)
DECOMP_EXPORT(0026AE10, Auto_0026AE10, DECOMP_CALLS)
DECOMP_EXPORT(0026AEAC, Auto_0026AEAC, DECOMP_CALLS)
DECOMP_EXPORT(0026BDDC, Auto_0026BDDC, DECOMP_CALLS)
DECOMP_EXPORT(0026BDEC, Auto_0026BDEC, DECOMP_CALLS)
DECOMP_EXPORT(0026BDFC, Auto_0026BDFC, DECOMP_CALLS)
DECOMP_EXPORT(0026BE34, Auto_0026BE34, DECOMP_CALLS)
DECOMP_EXPORT(0026BE6C, Auto_0026BE6C, DECOMP_CALLS)
