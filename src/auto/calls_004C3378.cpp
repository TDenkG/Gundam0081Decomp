// calls_004C3378.cpp -- functions 0x004C3378-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_004C9798()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4C97A8u, &func_004B1830);
    return uVar1;
}
}

uint32_t Auto_004C9A90(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x8c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x88)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x84)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

void Auto_004C9B30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D853F8u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D853F8u) + 0x80)))));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x4C9B64u, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a5d))) * 4u)))))));
    return;
}
}

void Auto_004CA118(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D853F8u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D853F8u) + 0x80)))));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x4CA14Cu, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a5d))) * 4u)))))));
    return;
}
}

uint32_t Auto_004CB7A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4CB7B0u, &func_004B1830);
    return uVar1;
}
}

void Auto_004CC7F0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x4CC820u, &func_00517A80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
    if ((cVar4 == '\0'))
    {
        acall<uint64_t>(c_, 0x4CC8C4u, &func_00931930, (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a45))) * 4u)))), (int64_t)(int32_t)(0x458), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a44))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a43))) * 4u)))));
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if ((param_2 == 0))
    {
        acall<uint64_t>(c_, 0x4CC900u, &func_00931930, (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a45))) * 4u)))), (int64_t)(int32_t)(0x459), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a42))) * 4u)))));
    }
    else
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 200))))) != 0))
        {
            acall<uint64_t>(c_, 0x4CC854u, &func_00488110, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 200)))))));
        }
        wr32(((uint32_t)((param_1 + 200))), (uint32_t)(param_2));
        uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x4CC868u, &func_0048E0F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (uint64_t)(uint32_t)(param_2))));
        wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(uVar3));
    }
    if ((iVar1 != 0))
    {
        acall<uint32_t>(c_, 0x4CC880u, &func_00517A40, (int64_t)(int32_t)(iVar1));
    }
    return;
}
}

void Auto_004D1B18(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D1B38u, &func_004BD038, (int64_t)(int32_t)((param_1 + 0xc)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

uint32_t Auto_004D1B50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4D1B68u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004D1B80(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D1BA4u, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_004D1BC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4D1BD8u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004D1BF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4D1C08u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004D1C20(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D1C38u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004D1C50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D1C68u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004D1C80(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D1C98u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004D1CB0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85488u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D85484u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4D1D08u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a36))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x80)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4D1D30u, &func_004D19A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004D1F18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D1F3Cu, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004D1F58(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85488u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D85484u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4D1FB0u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a36))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x80)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4D1FD8u, &func_004D19A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004D37A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4D37C0u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004D37D8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D37FCu, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_004D3818(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4D3830u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004D3848(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4D3860u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004D3878(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D3890u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004D38A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D38C0u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004D38D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D38F0u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

uint32_t Auto_004D3B48(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D3B6Cu, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004D3C18(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D854E4u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D854E0u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4D3C70u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a1f))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x84)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4D3C98u, &func_004D2EA0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_004D3FF0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D854E4u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D854E0u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4D4048u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1a1f))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x84)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4D4070u, &func_004D2EA0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}



uint32_t Auto_004D8AE0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D8B04u, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_004D8B20(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4D8B38u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004D8B50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4D8B68u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004D8B80(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4D8B98u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004D8BB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D8BC8u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004D8BE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D8BF8u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004D8C10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D8C28u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

uint32_t Auto_004D94A0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4D94C4u, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004D96B0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D855C0u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D855ACu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4D9708u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x19ed))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x94)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4D9730u, &func_004D6F08, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_004D9768(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D855C0u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D855ACu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4D97C0u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x19ed))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x94)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4D97E8u, &func_004D6F08, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004DAE58(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4DAE7Cu, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004DAE98(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4DAEB8u, &func_004BD038, (int64_t)(int32_t)((param_1 + 0xc)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

uint32_t Auto_004DAED0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4DAEE8u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004DAF00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4DAF18u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004DAF30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4DAF48u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004DAF60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4DAF78u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004DAF90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4DAFA8u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004DAFC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4DAFD8u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004DAFF0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D855F4u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D855F0u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4DB048u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x19db))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x84)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4DB070u, &func_004DACE0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004DB318(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4DB33Cu, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004DB3E8(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D855F4u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D855F0u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4DB440u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x19db))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x84)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4DB468u, &func_004DACE0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_004DD1E0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8565Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4DD218u, &func_004DCA40, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    return;
}
}

void Auto_004DD238(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8565Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4DD270u, &func_004DCA40, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    return;
}
}

uint32_t Auto_004DD608(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4DD620u, &func_005095B0, (int64_t)(int32_t)((param_1 + 0x14)));
    return uVar1;
}
}

uint32_t Auto_004DD678(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x4DD69Cu, &func_0050AC18, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x14)));
    return param_1;
}
}

uint32_t Auto_004DD808(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4DD820u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0x14)));
    return uVar1;
}
}

uint32_t Auto_004DD838(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4DD850u, &func_00507EA8, (int64_t)(int32_t)((param_1 + 0x14)));
    return uVar1;
}
}

uint32_t Auto_004DD868(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4DD880u, &func_00507D30, (int64_t)(int32_t)((param_1 + 0x14)));
    return uVar1;
}
}

void Auto_004E0AF8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D85678u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4E0B40u, &func_00486208, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1986))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x1a8)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4E0B60u, &func_00508850, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))), (uint64_t)(uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((int32_t)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_004DEF68, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_004E0BA0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D85678u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4E0BE8u, &func_00486208, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1986))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x1a8)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4E0C08u, &func_00508850, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))), (uint64_t)(uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((int32_t)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_004DEF68, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_004F1370(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uVar2 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    uVar3 = ((((((uint64_t)(((uint32_t)rd32(param_2)))) - 0x61c90000) - (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))) - 0x61c90000)) - uVar2) ^ ((uint64_t)((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) >> 0xd))));
    uVar4 = ((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))) - 0x61c88647) - uVar2) - uVar3) ^ ((uVar3 & 0xffffff) << 8));
    uVar2 = (((uVar2 - uVar3) - uVar4) ^ ((uVar4 & 0xffffffffu) >> 0xd));
    uVar3 = (((uVar3 - uVar4) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 0xc));
    uVar4 = (((uVar4 - uVar2) - uVar3) ^ ((uVar3 & 0xffff) << 0x10));
    uVar2 = (((uVar2 - uVar3) - uVar4) ^ ((uVar4 & 0xffffffffu) >> 5));
    uVar3 = (((uVar3 - uVar4) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 3));
    uVar4 = (((uVar4 - uVar2) - uVar3) ^ ((uVar3 & 0x3fffff) << 10));
    uVar2 = ((((uVar2 - uVar3) - uVar4) ^ ((uVar4 & 0xffffffffu) >> 0xf)) + 3);
    uVar3 = (((uVar3 - uVar4) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 0xd));
    uVar4 = (((uVar4 - uVar2) - uVar3) ^ ((uVar3 & 0xffffff) << 8));
    uVar2 = (((uVar2 - uVar3) - uVar4) ^ ((uVar4 & 0xffffffffu) >> 0xd));
    uVar3 = (((uVar3 - uVar4) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 0xc));
    uVar4 = (((uVar4 - uVar2) - uVar3) ^ ((uVar3 & 0xffff) << 0x10));
    uVar2 = (((uVar2 - uVar3) - uVar4) ^ ((uVar4 & 0xffffffffu) >> 5));
    uVar3 = (((uVar3 - uVar4) - uVar2) ^ ((uVar2 & 0xffffffffu) >> 3));
    uVar4 = (((uVar4 - uVar2) - uVar3) ^ ((uVar3 & 0x3fffff) << 10));
    uVar1 = (((uint32_t)((((((uVar2 - uVar3) - uVar4) ^ ((uVar4 & 0xffffffffu) >> 0xf)) & 0xffffffffu) << 2))) & 0x7fc);
    wr32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((uVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x38))))))))))));
    wr32(((uint32_t)((uVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x38)))))))), (uint32_t)(param_2));
    return;
}
}

uint32_t Auto_00501310()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int64_t>(c_, 0x501320u, &func_005130F8)));
    return uVar1;
}
}

uint8_t Auto_005015B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x5015C0u, &func_00511F20)));
    return uVar1;
}
}

uint8_t Auto_005015D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x5015E8u, &func_00512010)));
    return uVar1;
}
}

void Auto_00501600()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x501610u, &func_00511E38);
    return;
}
}

uint8_t Auto_00501628()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x501638u, &func_005118F0);
    return uVar1;
}
}

double Auto_00501DA8(double param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    fVar1 = rdf(0x00D858D0u);
    if ((rdf(param_2) != 0.0))
    {
        fVar1 = rdf(param_2);
    }
    dVar2 = ((double)(fVar1));
    if ((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) != 0.0))
    {
        dVar2 = ((double)(((float)((dVar2 * ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))))))));
    }
    if ((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) != 0.0))
    {
        dVar2 = ((double)(((float)((dVar2 * ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))))))));
    }
    return ((double)(((float)((dVar2 * param_1)))));
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(004C9798, Auto_004C9798, DECOMP_CALLS)
DECOMP_EXPORT(004C9A90, Auto_004C9A90, DECOMP_CALLS)
DECOMP_EXPORT(004C9B30, Auto_004C9B30, DECOMP_CALLS)
DECOMP_EXPORT(004CA118, Auto_004CA118, DECOMP_CALLS)
DECOMP_EXPORT(004CB7A0, Auto_004CB7A0, DECOMP_CALLS)
DECOMP_EXPORT(004CC7F0, Auto_004CC7F0, DECOMP_CALLS)
DECOMP_EXPORT(004D1B18, Auto_004D1B18, DECOMP_CALLS)
DECOMP_EXPORT(004D1B50, Auto_004D1B50, DECOMP_CALLS)
DECOMP_EXPORT(004D1B80, Auto_004D1B80, DECOMP_CALLS)
DECOMP_EXPORT(004D1BC0, Auto_004D1BC0, DECOMP_CALLS)
DECOMP_EXPORT(004D1BF0, Auto_004D1BF0, DECOMP_CALLS)
DECOMP_EXPORT(004D1C20, Auto_004D1C20, DECOMP_CALLS)
DECOMP_EXPORT(004D1C50, Auto_004D1C50, DECOMP_CALLS)
DECOMP_EXPORT(004D1C80, Auto_004D1C80, DECOMP_CALLS)
DECOMP_EXPORT(004D1CB0, Auto_004D1CB0, DECOMP_CALLS)
DECOMP_EXPORT(004D1F18, Auto_004D1F18, DECOMP_CALLS)
DECOMP_EXPORT(004D1F58, Auto_004D1F58, DECOMP_CALLS)
DECOMP_EXPORT(004D37A8, Auto_004D37A8, DECOMP_CALLS)
DECOMP_EXPORT(004D37D8, Auto_004D37D8, DECOMP_CALLS)
DECOMP_EXPORT(004D3818, Auto_004D3818, DECOMP_CALLS)
DECOMP_EXPORT(004D3848, Auto_004D3848, DECOMP_CALLS)
DECOMP_EXPORT(004D3878, Auto_004D3878, DECOMP_CALLS)
DECOMP_EXPORT(004D38A8, Auto_004D38A8, DECOMP_CALLS)
DECOMP_EXPORT(004D38D8, Auto_004D38D8, DECOMP_CALLS)
DECOMP_EXPORT(004D3B48, Auto_004D3B48, DECOMP_CALLS)
DECOMP_EXPORT(004D3C18, Auto_004D3C18, DECOMP_CALLS)
DECOMP_EXPORT(004D3FF0, Auto_004D3FF0, DECOMP_CALLS)
DECOMP_EXPORT(004D8AE0, Auto_004D8AE0, DECOMP_CALLS)
DECOMP_EXPORT(004D8B20, Auto_004D8B20, DECOMP_CALLS)
DECOMP_EXPORT(004D8B50, Auto_004D8B50, DECOMP_CALLS)
DECOMP_EXPORT(004D8B80, Auto_004D8B80, DECOMP_CALLS)
DECOMP_EXPORT(004D8BB0, Auto_004D8BB0, DECOMP_CALLS)
DECOMP_EXPORT(004D8BE0, Auto_004D8BE0, DECOMP_CALLS)
DECOMP_EXPORT(004D8C10, Auto_004D8C10, DECOMP_CALLS)
DECOMP_EXPORT(004D94A0, Auto_004D94A0, DECOMP_CALLS)
DECOMP_EXPORT(004D96B0, Auto_004D96B0, DECOMP_CALLS)
DECOMP_EXPORT(004D9768, Auto_004D9768, DECOMP_CALLS)
DECOMP_EXPORT(004DAE58, Auto_004DAE58, DECOMP_CALLS)
DECOMP_EXPORT(004DAE98, Auto_004DAE98, DECOMP_CALLS)
DECOMP_EXPORT(004DAED0, Auto_004DAED0, DECOMP_CALLS)
DECOMP_EXPORT(004DAF00, Auto_004DAF00, DECOMP_CALLS)
DECOMP_EXPORT(004DAF30, Auto_004DAF30, DECOMP_CALLS)
DECOMP_EXPORT(004DAF60, Auto_004DAF60, DECOMP_CALLS)
DECOMP_EXPORT(004DAF90, Auto_004DAF90, DECOMP_CALLS)
DECOMP_EXPORT(004DAFC0, Auto_004DAFC0, DECOMP_CALLS)
DECOMP_EXPORT(004DAFF0, Auto_004DAFF0, DECOMP_CALLS)
DECOMP_EXPORT(004DB318, Auto_004DB318, DECOMP_CALLS)
DECOMP_EXPORT(004DB3E8, Auto_004DB3E8, DECOMP_CALLS)
DECOMP_EXPORT(004DD1E0, Auto_004DD1E0, DECOMP_CALLS)
DECOMP_EXPORT(004DD238, Auto_004DD238, DECOMP_CALLS)
DECOMP_EXPORT(004DD608, Auto_004DD608, DECOMP_CALLS)
DECOMP_EXPORT(004DD678, Auto_004DD678, DECOMP_CALLS)
DECOMP_EXPORT(004DD808, Auto_004DD808, DECOMP_CALLS)
DECOMP_EXPORT(004DD838, Auto_004DD838, DECOMP_CALLS)
DECOMP_EXPORT(004DD868, Auto_004DD868, DECOMP_CALLS)
DECOMP_EXPORT(004E0AF8, Auto_004E0AF8, DECOMP_CALLS)
DECOMP_EXPORT(004E0BA0, Auto_004E0BA0, DECOMP_CALLS)
DECOMP_EXPORT(004F1370, Auto_004F1370, DECOMP_CALLS)
DECOMP_EXPORT(00501310, Auto_00501310, DECOMP_CALLS)
DECOMP_EXPORT(005015B0, Auto_005015B0, DECOMP_CALLS)
DECOMP_EXPORT(005015D8, Auto_005015D8, DECOMP_CALLS)
DECOMP_EXPORT(00501600, Auto_00501600, DECOMP_CALLS)
DECOMP_EXPORT(00501628, Auto_00501628, DECOMP_CALLS)
DECOMP_EXPORT(00501DA8, Auto_00501DA8, DECOMP_CALLS | DECOMP_PURE)

// calls_00501DF0.cpp -- functions 0x00501DF0-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

double Auto_00501DF0(double param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    fVar1 = rdf(0x00D858D0u);
    if ((rdf(param_2) != 0.0))
    {
        fVar1 = rdf(param_2);
    }
    if ((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) != 0.0))
    {
        fVar1 = (fVar1 * rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    }
    if ((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) != 0.0))
    {
        fVar1 = (fVar1 * rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    }
    return ((double)((fVar1 * ((float)((param_1 * ((double)(rdf(0x00D858D4u)))))))));
}
}

void Auto_00501E40(double param_1, double param_2, uint32_t param_3, uint64_t param_4, uint64_t param_5, int32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    fVar1 = ((float)((((double)(((float)((param_1 * param_2))))) * param_2)));
    wrf(param_3, (float)(fVar1));
    if ((param_6 == 0))
    {
        fVar1 = (fVar1 * rdf(0x00D858DCu));
        wrf(param_3, (float)(fVar1));
        wrf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (float)(fVar1));
        wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(fVar1));
        return;
    }
    fVar1 = (fVar1 * rdf(0x00D858D8u));
    wrf(param_3, (float)(fVar1));
    wrf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (float)(fVar1));
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(fVar1));
    return;
}
}

double Auto_005026D8(double param_1, double param_2, double param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(((float)((param_3 / ((double)(((float)((ABS(param_2) * ((double)((((float)((param_1 * param_1))) * rdf(0x00D858FCu))))))))))))));
}
}

double Auto_005026F8(double param_1, double param_2, double param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(((float)((((double)(((float)((param_2 * ((double)((((float)((param_1 * param_1))) * rdf(0x00D858E0u))))))))) * param_3)))));
}
}

double Auto_00502710(double param_1, double param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(((float)((param_2 / ((double)((((float)((((double)(((float)((param_1 * param_1))))) * param_1))) * rdf(0x00D858D4u)))))))));
}
}

double Auto_00502798(double param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    fVar1 = rdf(0x00D858D0u);
    if ((rdf(param_2) != 0.0))
    {
        fVar1 = rdf(param_2);
    }
    dVar2 = ((double)(fVar1));
    if ((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) != 0.0))
    {
        dVar2 = ((double)(((float)((dVar2 * ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))))))));
    }
    if ((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) != 0.0))
    {
        dVar2 = ((double)(((float)((dVar2 * ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))))))));
    }
    return ((double)(((float)((param_1 / dVar2)))));
}
}

double Auto_005027E0(double param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    fVar1 = rdf(0x00D858D0u);
    if ((rdf(param_2) != 0.0))
    {
        fVar1 = rdf(param_2);
    }
    if ((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) != 0.0))
    {
        fVar1 = (fVar1 * rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    }
    if ((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) != 0.0))
    {
        fVar1 = (fVar1 * rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    }
    return ((double)(((float)((param_1 / ((double)((fVar1 * rdf(0x00D858D4u)))))))));
}
}

double Auto_00502830(double param_1, double param_2, double param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(((float)((param_3 / ((double)(((float)((param_2 * ((double)((((float)((param_1 * param_1))) * rdf(0x00D858E0u))))))))))))));
}
}

double Auto_00502848(double param_1, double param_2, double param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(((((float)((param_1 * param_1))) * rdf(0x00D858FCu)) * ((float)((ABS(param_2) * param_3))))));
}
}

double Auto_00502868(double param_1, double param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(((float)((((double)((((float)((((double)(((float)((param_1 * param_1))))) * param_1))) * rdf(0x00D858D4u)))) * param_2)))));
}
}

void Auto_00502D88(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x502DB0u, &func_00501FE0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_00502880, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)((param_2 + 0x24)));
    return;
}
}

void Auto_00503C90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503CA8u, &func_00481EE0, (int64_t)(int32_t)((param_1 + 0x100)));
    return;
}
}

uint32_t Auto_00503CC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x503CD8u, &func_0047C3E8, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint32_t Auto_00503CF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x503D08u, &func_0047C498, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint32_t Auto_00503D20(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x503D38u, &func_0047EAC0, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint32_t Auto_00503D50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x503D68u, &func_0047E760, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

void Auto_00503D80(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503D98u, &func_0047CE70, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503DB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503DC8u, &func_00484230, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503DE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503DF8u, &func_0047CF58, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503E10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503E28u, &func_0047CD68, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503E40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503E58u, &func_0047D060, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

uint32_t Auto_00503E70(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x503E88u, &func_0047D2A0, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_00503EA0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x503EB8u, &func_0047D3A0, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_00503ED0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x503EE8u, &func_0047E838, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

void Auto_00503F00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503F18u, &func_0047D480, (int64_t)(int32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503F30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503F48u, &func_0047D558, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503F60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503F78u, &func_0047D630, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503F90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503FA8u, &func_0047D708, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503FC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x503FD8u, &func_0047D8F8, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00503FF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x504008u, &func_0047D800, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00504020(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x504038u, &func_0047D9F0, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

uint8_t Auto_00504050(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x504068u, &func_0047DAE8, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_00504080(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x504098u, &func_0047DC30, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_005040B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x5040C8u, &func_0047DD78, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_005040E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x5040F8u, &func_0047DEC0, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint32_t Auto_00504110(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x504128u, &func_0047E910, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint32_t Auto_00504140(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x504158u, &func_0047E9E8, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint32_t Auto_00504170(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x504188u, &func_0047EBD0, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}








uint32_t Auto_00504350(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x504368u, &func_0047EEC8, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint32_t Auto_00504380(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x504398u, &func_0047F020, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_005043B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x5043C8u, &func_0047F178, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_005043E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x5043F8u, &func_0047F2D8, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

void Auto_00504410(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x504428u, &func_004F2208, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_00504440(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x504458u, &func_004F1FF8, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_00504470(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x504488u, &func_004F8888, (int64_t)(int32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_005044A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5044B8u, &func_004F08C8, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_005044D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5044E8u, &func_0047C4B0, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00504500(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x504518u, &func_0047C600, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_00504530(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x504548u, &func_0047C750, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

void Auto_005046C0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5046ECu, &func_0047C950, (uint64_t)(uint32_t)((param_1 + 0x100)));
    acall<uint64_t>(c_, 0x5046FCu, &func_004F08E8, (uint64_t)(uint32_t)((param_1 + 0x160)), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00504748(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x504760u, &func_004F2E28, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_00504778(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5047A8u, &func_0047B780, (int64_t)(int32_t)((param_1 + 0x100)), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x160)));
    acall<uint64_t>(c_, 0x5047B8u, &func_004ECE70, (int64_t)(int32_t)((param_1 + 0x160)), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00504F08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(0x42C80000u));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(0x42C80000u));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(0x42C80000u));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe4))), (uint32_t)(0x42C80000u));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xfc))), (uint32_t)(0x42C80000u));
    wr32(((uint32_t)((param_1 + 0xf8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}


void Auto_005186F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00518690, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00518708()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00518690, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00518A00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_0051AC58(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    uint8_t bVar5 = 0;
    bVar5 = 0;
    fVar1 = (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    fVar2 = (rdf(param_2) - rdf(param_1));
    fVar3 = (rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
    fVar4 = (((fVar3 * rdf(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))));
    if (((((fVar4 < rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) && ((-(rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))) < fVar4)) && (fVar4 = (((fVar3 * rdf(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(10) * 4u))))), (fVar4 < rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))))) && (((-(rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))) < fVar4) && (fVar1 = (((fVar3 * rdf(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u))))), (fVar1 < rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))))
    {
        bVar5 = ((uint8_t)(((-(rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) < fVar1)));
    }
    return bVar5;
}
}

uint8_t Auto_0051B5A8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x180u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    float fVar7 = 0;
    float fVar8 = 0;
    float fVar9 = 0;
    float fVar10 = 0;
    float fVar11 = 0;
    float fVar12 = 0;
    float fVar13 = 0;
    float fVar14 = 0;
    float fVar15 = 0;
    float fVar16 = 0;
    float fVar17 = 0;
    float fVar18 = 0;
    float fVar19 = 0;
    float fVar20 = 0;
    float fVar21 = 0;
    float fVar22 = 0;
    float fVar23 = 0;
    float fVar24 = 0;
    float fVar25 = 0;
    float fVar26 = 0;
    float fVar27 = 0;
    float fVar28 = 0;
    fVar19 = rdf(((uint32_t)((param_2) + (uint32_t)(6) * 4u)));
    fVar20 = rdf(((uint32_t)((param_2) + (uint32_t)(9) * 4u)));
    fVar21 = rdf(((uint32_t)((param_2) + (uint32_t)(7) * 4u)));
    fVar22 = rdf(((uint32_t)((param_2) + (uint32_t)(8) * 4u)));
    fVar23 = rdf(((uint32_t)((param_2) + (uint32_t)(10) * 4u)));
    fVar24 = rdf(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)));
    fVar25 = rdf(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)));
    fVar26 = rdf(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)));
    fVar27 = rdf(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)));
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar2 = rdf(param_2);
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar18 = rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u)));
    fVar4 = rdf(((uint32_t)((param_1) + (uint32_t)(9) * 4u)));
    fVar5 = rdf(((uint32_t)((param_1) + (uint32_t)(10) * 4u)));
    fVar6 = rdf(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)));
    fVar7 = rdf(((uint32_t)((param_1) + (uint32_t)(7) * 4u)));
    fVar8 = rdf(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)));
    fVar9 = rdf(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)));
    fVar10 = rdf(((uint32_t)((param_1) + (uint32_t)(8) * 4u)));
    fVar11 = rdf(param_1);
    fVar12 = rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)));
    fVar13 = rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)));
    fVar14 = rdf(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)));
    fVar15 = rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u)));
    fVar16 = rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)));
    fVar17 = rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u)));
    fVar28 = ((((-((((fVar1 * fVar22) + (fVar2 * fVar19)) + (fVar3 * fVar21)))) + (fVar25 * fVar13)) + (fVar19 * fVar11)) + (fVar20 * fVar12));
    fVar4 = (((ABS((fVar16 * (((fVar25 * fVar9) + (fVar19 * fVar18)) + (fVar20 * fVar4)))) + ABS((fVar15 * (((fVar27 * fVar9) + (fVar21 * fVar18)) + (fVar23 * fVar4))))) + ABS((fVar17 * (((fVar9 * fVar26) + (fVar22 * fVar18)) + (fVar24 * fVar4))))) - rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    if (((!(fVar4 > fVar28)) && (!(fVar28 > (-(fVar4))))))
    {
        fVar9 = ((((-((((fVar1 * fVar24) + (fVar2 * fVar20)) + (fVar3 * fVar23)))) + (fVar13 * fVar27)) + (fVar11 * fVar21)) + (fVar12 * fVar23));
        fVar4 = (((ABS((fVar16 * (((fVar25 * fVar8) + (fVar19 * fVar7)) + (fVar20 * fVar5)))) + ABS((fVar15 * (((fVar27 * fVar8) + (fVar21 * fVar7)) + (fVar23 * fVar5))))) + ABS((fVar17 * (((fVar8 * fVar26) + (fVar22 * fVar7)) + (fVar24 * fVar5))))) - rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u))));
        if (((!(fVar4 > fVar9)) && (!(fVar9 > (-(fVar4))))))
        {
            fVar2 = ((((-((((fVar1 * fVar26) + (fVar2 * fVar25)) + (fVar3 * fVar27)))) + (fVar13 * fVar26)) + (fVar11 * fVar22)) + (fVar12 * fVar24));
            fVar1 = (((ABS((fVar16 * (((fVar25 * fVar14) + (fVar19 * fVar10)) + (fVar20 * fVar6)))) + ABS((fVar15 * (((fVar27 * fVar14) + (fVar21 * fVar10)) + (fVar23 * fVar6))))) + ABS((fVar17 * (((fVar14 * fVar26) + (fVar22 * fVar10)) + (fVar24 * fVar6))))) - rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
            if ((!(fVar1 > fVar2)))
            {
                return ((uint8_t)((!(fVar2 > (-(fVar1))))));
            }
        }
    }
    return 0;
}
}

uint32_t Auto_0051B940(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(param_1)) != 0))
    {
        acall<uint32_t>(c_, 0x51B968u, &func_008C1600, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)((sp_ - 0x10u)));
        uVar1 = ((uint32_t)rd32((sp_ - 0x8u)));
    }
    return uVar1;
}
}

uint32_t Auto_0051B984(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(param_1)) != 0))
    {
        acall<uint32_t>(c_, 0x51B9ACu, &func_008C1600, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)((sp_ - 0x10u)));
        uVar1 = ((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))));
    }
    return uVar1;
}
}

void Auto_0051B9C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    if ((((int32_t)rd32(param_1)) != 0))
    {
        acall<uint32_t>(c_, 0x51B9ECu, &func_008C1600, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)((sp_ - 0x10u)));
        acall<uint64_t>(c_, 0x51BA04u, &func_008D71CC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1871))) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x8u)))), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0xCu)))), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x10u)))));
    }
    return;
}
}

void Auto_0051BA18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x51BA2Cu, &func_008C1B9C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

uint32_t Auto_0051BA40(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(param_1)) != 0))
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x51BA6Cu, &func_008C4B88, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar1;
}
}


void Auto_0051BCA4(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_74 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x51BCC8u, &func_008D71CC, (uint64_t)(uint32_t)(rd32(0x00D85BB8u)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3));
    acall<uint64_t>(c_, 0x51BCD4u, &func_0051B9C8, (int64_t)(int32_t)((param_1 + 0x30)));
    acall<uint64_t>(c_, 0x51BCE0u, &func_008D741C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    acall<uint64_t>(c_, 0x51BCF8u, &func_008D71CC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(25000)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x28u)))), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    acall<uint64_t>(c_, 0x51BD14u, &func_008D72BC, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x61a4)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x61a0)))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + (-(0x619c)))))))), (int64_t)(int32_t)(0x162));
    return;
}
}

void Auto_0051BD2C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85BD0u)));
    acall<uint64_t>(c_, 0x51BD64u, &func_008D727C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    acall<uint64_t>(c_, 0x51BD78u, &func_0051B92C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)))));
    acall<uint64_t>(c_, 0x51BD84u, &func_008D728C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    return;
}
}

void Auto_0051BEC0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0051BDE8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0051C11C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85BD0u)));
    acall<uint64_t>(c_, 0x51C154u, &func_008D727C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    acall<uint64_t>(c_, 0x51C168u, &func_0051B92C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)))));
    acall<uint64_t>(c_, 0x51C174u, &func_008D728C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    return;
}
}

void Auto_0051C2B0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0051C1D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0051CA68(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D85C30u)));
    acall<uint64_t>(c_, 0x51CAA0u, &func_0051DDE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0x7fffffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x3c)))))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x28)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar2));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x10)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x46) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x18)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x20)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4a) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x10)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x18)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4e) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x20)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x50) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x10)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x52) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x18)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x20)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x56) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((((iVar1 * 8) + param_2) + 0x10)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5a) * 4u))), (uint8_t)(((uint8_t)((rdf(((uint32_t)((param_2 + 0x2c)))) != bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x184c))) * 4u)))))))));
    return;
}
}

void Auto_0051CC50(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D85C30u)));
    acall<uint64_t>(c_, 0x51CC88u, &func_0051DDE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0x7fffffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x3c)))))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x28)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x40)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar2));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x10)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x46) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x18)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x48) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x20)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4a) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x10)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x18)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4e) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x20)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x50) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x10)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x52) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x18)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((param_2 + 0x20)))))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x56) * 4u))), (uint64_t)(((uint64_t)rd64(((uint32_t)((((iVar1 * 8) + param_2) + 0x10)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x5a) * 4u))), (uint8_t)(((uint8_t)((rdf(((uint32_t)((param_2 + 0x2c)))) != bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x184c))) * 4u)))))))));
    return;
}
}

uint32_t Auto_00523188()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x523198u, &func_00522F00);
    return ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1838))) * 4u)))) + (uint32_t)(0x44)))));
}
}

void Auto_00523520(uint32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005231B0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    return;
}
}

void Auto_00526688()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x526698u, &func_0066CD08)));
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x5266D4u, &func_00526018, (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1814))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1812))) * 4u)))));
        return;
    }
    acall<uint64_t>(c_, 0x5266B4u, &func_0066CF58, (int64_t)(int32_t)(iVar2));
    return;
}
}

uint32_t Auto_00526768(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
    wrf(param_1, (float)((rdf(param_2) + rdf(param_3))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar1 + fVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 + fVar4)));
    return param_1;
}
}

uint32_t Auto_005267E8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    wrf(param_1, (float)((-(rdf(param_2)))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((-(fVar1))));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((-(fVar2))));
    return param_1;
}
}

uint8_t Auto_00527460(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((((!(rdf(param_2) > rdf(param_1))) && (!(rdf(param_1) > rdf(param_3)))) && (!(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) > rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))) && ((!(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) > rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))) && (!(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) > rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))))
    {
        bVar1 = ((uint8_t)((!(rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) > rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))))));
    }
    return bVar1;
}
}


uint64_t Auto_00527E90(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t piVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t piVar10 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    piVar8 = rd32(((uint32_t)((param_2 + 0x14))));
    if ((((iVar1 == 0) || (piVar8 == ((uint32_t)(0x0)))) || (iVar2 == 0)))
    {
        return ((uint64_t)(1));
    }
    iVar7 = 0;
    do
    {
        piVar10 = ((uint32_t)((piVar8) + (uint32_t)((2) * 4u)));
        iVar3 = ((int32_t)rd32(piVar8));
        iVar9 = (iVar3 + (-(3)));
        iVar6 = (iVar1 + (((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(1) * 4u)))) * 0xc));
        iVar4 = (iVar1 + (((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(3) * 4u)))) * 0xc));
        piVar8 = ((uint32_t)((piVar8) + (uint32_t)((4) * 4u)));
        acall<uint64_t>(c_, 0x527F7Cu, &func_00527B70, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(iVar6), (int64_t)(int32_t)((iVar1 + (((int32_t)rd32(piVar10)) * 0xc))), (int64_t)(int32_t)(iVar4));
        if ((iVar9 != 0))
        {
            piVar10 = piVar8;
            do
            {
                iVar9 = (iVar9 + (-(1)));
                iVar5 = ((int32_t)rd32(piVar10));
                piVar10 = ((uint32_t)((piVar10) + (uint32_t)((1) * 4u)));
                iVar5 = (iVar1 + (iVar5 * 0xc));
                acall<uint64_t>(c_, 0x527FC8u, &func_00527B70, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(iVar6), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5));
                iVar4 = iVar5;
            }
            while ((iVar9 != 0));
            piVar8 = ((uint32_t)((((uint32_t)((piVar8) + (uint32_t)((iVar3) * 4u)))) + (uint32_t)(((-(3))) * 4u)));
        }
        iVar7 = (iVar7 + 1);
    }
    while ((iVar2 != iVar7));
    return ((uint64_t)(0));
}
}

uint32_t Auto_005284F8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    wrf(param_1, (float)(ABS(rdf(param_2))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)(ABS(fVar1)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)(ABS(fVar2)));
    return param_1;
}
}


uint32_t Auto_00528C88(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((((rdf(param_1) != rdf(param_2)) || (rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))) || (rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))) || (((rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))) || (rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))) || ((rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)))) || ((rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(6) * 4u)))) || (rdf(((uint32_t)((param_1) + (uint32_t)(7) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(7) * 4u)))))))) || ((rdf(((uint32_t)((param_1) + (uint32_t)(8) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(8) * 4u)))) || (((((rdf(((uint32_t)((param_1) + (uint32_t)(9) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(9) * 4u)))) || (rdf(((uint32_t)((param_1) + (uint32_t)(10) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(10) * 4u))))) || (rdf(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))))) || ((rdf(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)))) || (rdf(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)))))) || ((rdf(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)))) || (uVar1 = ((uint32_t)(1)), (rdf(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u))) != rdf(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u))))))))))
    {
        uVar1 = ((uint32_t)(0));
    }
    return uVar1;
}
}

void Auto_0052A998()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0052A8B8, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0052A9A8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0052A8B8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_00534ED8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x534EE8u, &func_005738F0);
    return;
}
}

void Auto_00534F00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x534F10u, &func_00573A08);
    return;
}
}

void Auto_00534F28()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x534F38u, &func_00573A08);
    return;
}
}

uint64_t Auto_005370A0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5370B4u, &func_00536A28, (uint64_t)(uint64_t)(param_3));
    return ((uint64_t)(0));
}
}

void Auto_0053A110(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x53A130u, &func_0054E610, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x53A144u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x53A154u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x20)));
    acall<uint64_t>(c_, 0x53A164u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x30)));
    acall<uint64_t>(c_, 0x53A174u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x40)));
    acall<uint64_t>(c_, 0x53A184u, &func_0054ECB0, (int64_t)(int32_t)((param_1 + 0x50)));
    acall<uint64_t>(c_, 0x53A194u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x60)));
    acall<uint64_t>(c_, 0x53A1A4u, &func_0054ECB0, (int64_t)(int32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x53A1B4u, &func_0054ECB0, (int64_t)(int32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x53A1C4u, &func_0054ECB0, (int64_t)(int32_t)((param_1 + 0x90)));
    acall<uint64_t>(c_, 0x53A1D4u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x53A1E4u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0xb0)));
    acall<uint64_t>(c_, 0x53A1F0u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0xc0)));
    wr8(((uint32_t)((param_1 + 0x122))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11d))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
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
    wr32(((uint32_t)((param_1 + 0xfc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x108))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x110))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x114))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x104))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x118))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x119))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x120))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x121))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_0053A288(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x53A2A8u, &func_0054E610, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x53A2BCu, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x53A2CCu, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x20)));
    acall<uint64_t>(c_, 0x53A2DCu, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x30)));
    acall<uint64_t>(c_, 0x53A2ECu, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x40)));
    acall<uint64_t>(c_, 0x53A2FCu, &func_0054ECB0, (int64_t)(int32_t)((param_1 + 0x50)));
    acall<uint64_t>(c_, 0x53A30Cu, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x60)));
    acall<uint64_t>(c_, 0x53A31Cu, &func_0054ECB0, (int64_t)(int32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x53A32Cu, &func_0054ECB0, (int64_t)(int32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x53A33Cu, &func_0054ECB0, (int64_t)(int32_t)((param_1 + 0x90)));
    acall<uint64_t>(c_, 0x53A34Cu, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x53A35Cu, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0xb0)));
    acall<uint64_t>(c_, 0x53A368u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0xc0)));
    wr8(((uint32_t)((param_1 + 0x122))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11d))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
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
    wr32(((uint32_t)((param_1 + 0xfc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x108))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x110))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x114))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x104))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x118))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x119))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x11f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x120))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x121))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00501DF0, Auto_00501DF0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00501E40, Auto_00501E40, DECOMP_CALLS)
DECOMP_EXPORT(005026D8, Auto_005026D8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(005026F8, Auto_005026F8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00502710, Auto_00502710, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00502798, Auto_00502798, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(005027E0, Auto_005027E0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00502830, Auto_00502830, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00502848, Auto_00502848, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00502868, Auto_00502868, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00502D88, Auto_00502D88, DECOMP_CALLS)
DECOMP_EXPORT(00503C90, Auto_00503C90, DECOMP_CALLS)
DECOMP_EXPORT(00503CC0, Auto_00503CC0, DECOMP_CALLS)
DECOMP_EXPORT(00503CF0, Auto_00503CF0, DECOMP_CALLS)
DECOMP_EXPORT(00503D20, Auto_00503D20, DECOMP_CALLS)
DECOMP_EXPORT(00503D50, Auto_00503D50, DECOMP_CALLS)
DECOMP_EXPORT(00503D80, Auto_00503D80, DECOMP_CALLS)
DECOMP_EXPORT(00503DB0, Auto_00503DB0, DECOMP_CALLS)
DECOMP_EXPORT(00503DE0, Auto_00503DE0, DECOMP_CALLS)
DECOMP_EXPORT(00503E10, Auto_00503E10, DECOMP_CALLS)
DECOMP_EXPORT(00503E40, Auto_00503E40, DECOMP_CALLS)
DECOMP_EXPORT(00503E70, Auto_00503E70, DECOMP_CALLS)
DECOMP_EXPORT(00503EA0, Auto_00503EA0, DECOMP_CALLS)
DECOMP_EXPORT(00503ED0, Auto_00503ED0, DECOMP_CALLS)
DECOMP_EXPORT(00503F00, Auto_00503F00, DECOMP_CALLS)
DECOMP_EXPORT(00503F30, Auto_00503F30, DECOMP_CALLS)
DECOMP_EXPORT(00503F60, Auto_00503F60, DECOMP_CALLS)
DECOMP_EXPORT(00503F90, Auto_00503F90, DECOMP_CALLS)
DECOMP_EXPORT(00503FC0, Auto_00503FC0, DECOMP_CALLS)
DECOMP_EXPORT(00503FF0, Auto_00503FF0, DECOMP_CALLS)
DECOMP_EXPORT(00504020, Auto_00504020, DECOMP_CALLS)
DECOMP_EXPORT(00504050, Auto_00504050, DECOMP_CALLS)
DECOMP_EXPORT(00504080, Auto_00504080, DECOMP_CALLS)
DECOMP_EXPORT(005040B0, Auto_005040B0, DECOMP_CALLS)
DECOMP_EXPORT(005040E0, Auto_005040E0, DECOMP_CALLS)
DECOMP_EXPORT(00504110, Auto_00504110, DECOMP_CALLS)
DECOMP_EXPORT(00504140, Auto_00504140, DECOMP_CALLS)
DECOMP_EXPORT(00504170, Auto_00504170, DECOMP_CALLS)
DECOMP_EXPORT(00504350, Auto_00504350, DECOMP_CALLS)
DECOMP_EXPORT(00504380, Auto_00504380, DECOMP_CALLS)
DECOMP_EXPORT(005043B0, Auto_005043B0, DECOMP_CALLS)
DECOMP_EXPORT(005043E0, Auto_005043E0, DECOMP_CALLS)
DECOMP_EXPORT(00504410, Auto_00504410, DECOMP_CALLS)
DECOMP_EXPORT(00504440, Auto_00504440, DECOMP_CALLS)
DECOMP_EXPORT(00504470, Auto_00504470, DECOMP_CALLS)
DECOMP_EXPORT(005044A0, Auto_005044A0, DECOMP_CALLS)
DECOMP_EXPORT(005044D0, Auto_005044D0, DECOMP_CALLS)
DECOMP_EXPORT(00504500, Auto_00504500, DECOMP_CALLS)
DECOMP_EXPORT(00504530, Auto_00504530, DECOMP_CALLS)
DECOMP_EXPORT(005046C0, Auto_005046C0, DECOMP_CALLS)
DECOMP_EXPORT(00504748, Auto_00504748, DECOMP_CALLS)
DECOMP_EXPORT(00504778, Auto_00504778, DECOMP_CALLS)
DECOMP_EXPORT(00504F08, Auto_00504F08, DECOMP_CALLS)
DECOMP_EXPORT(005186F8, Auto_005186F8, DECOMP_CALLS)
DECOMP_EXPORT(00518708, Auto_00518708, DECOMP_CALLS)
DECOMP_EXPORT(00518A00, Auto_00518A00, DECOMP_CALLS)
DECOMP_EXPORT(0051AC58, Auto_0051AC58, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0051B5A8, Auto_0051B5A8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0051B940, Auto_0051B940, DECOMP_CALLS)
DECOMP_EXPORT(0051B984, Auto_0051B984, DECOMP_CALLS)
DECOMP_EXPORT(0051B9C8, Auto_0051B9C8, DECOMP_CALLS)
DECOMP_EXPORT(0051BA18, Auto_0051BA18, DECOMP_CALLS)
DECOMP_EXPORT(0051BA40, Auto_0051BA40, DECOMP_CALLS)
DECOMP_EXPORT(0051BCA4, Auto_0051BCA4, DECOMP_CALLS)
DECOMP_EXPORT(0051BD2C, Auto_0051BD2C, DECOMP_CALLS)
DECOMP_EXPORT(0051BEC0, Auto_0051BEC0, DECOMP_CALLS)
DECOMP_EXPORT(0051C11C, Auto_0051C11C, DECOMP_CALLS)
DECOMP_EXPORT(0051C2B0, Auto_0051C2B0, DECOMP_CALLS)
DECOMP_EXPORT(0051CA68, Auto_0051CA68, DECOMP_CALLS)
DECOMP_EXPORT(0051CC50, Auto_0051CC50, DECOMP_CALLS)
DECOMP_EXPORT(00523188, Auto_00523188, DECOMP_CALLS)
DECOMP_EXPORT(00523520, Auto_00523520, DECOMP_CALLS)
DECOMP_EXPORT(00526688, Auto_00526688, DECOMP_CALLS)
DECOMP_EXPORT(00526768, Auto_00526768, DECOMP_CALLS)
DECOMP_EXPORT(005267E8, Auto_005267E8, DECOMP_CALLS)
DECOMP_EXPORT(00527460, Auto_00527460, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00527E90, Auto_00527E90, DECOMP_CALLS)
DECOMP_EXPORT(005284F8, Auto_005284F8, DECOMP_CALLS)
DECOMP_EXPORT(00528C88, Auto_00528C88, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0052A998, Auto_0052A998, DECOMP_CALLS)
DECOMP_EXPORT(0052A9A8, Auto_0052A9A8, DECOMP_CALLS)
DECOMP_EXPORT(00534ED8, Auto_00534ED8, DECOMP_CALLS)
DECOMP_EXPORT(00534F00, Auto_00534F00, DECOMP_CALLS)
DECOMP_EXPORT(00534F28, Auto_00534F28, DECOMP_CALLS)
DECOMP_EXPORT(005370A0, Auto_005370A0, DECOMP_CALLS)
DECOMP_EXPORT(0053A110, Auto_0053A110, DECOMP_CALLS)
DECOMP_EXPORT(0053A288, Auto_0053A288, DECOMP_CALLS)

// calls_0053A400.cpp -- functions 0x0053A400-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_0053A400(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x53A424u, &func_005395B8, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x53A430u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0xc0)));
    acall<uint64_t>(c_, 0x53A440u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0xb0)));
    acall<uint64_t>(c_, 0x53A450u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x53A460u, &func_0054F3A0, (uint64_t)(uint32_t)((param_1 + 0x90)));
    acall<uint64_t>(c_, 0x53A470u, &func_0054F3A0, (uint64_t)(uint32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x53A480u, &func_0054F3A0, (uint64_t)(uint32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x53A490u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x60)));
    acall<uint64_t>(c_, 0x53A4A0u, &func_0054F3A0, (uint64_t)(uint32_t)((param_1 + 0x50)));
    acall<uint64_t>(c_, 0x53A4B0u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x40)));
    acall<uint64_t>(c_, 0x53A4C0u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x30)));
    acall<uint64_t>(c_, 0x53A4D4u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x20)));
    acall<uint64_t>(c_, 0x53A4E0u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x53A4ECu, &func_0054F310, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0053A508(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x53A52Cu, &func_005395B8, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x53A538u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0xc0)));
    acall<uint64_t>(c_, 0x53A548u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0xb0)));
    acall<uint64_t>(c_, 0x53A558u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x53A568u, &func_0054F3A0, (uint64_t)(uint32_t)((param_1 + 0x90)));
    acall<uint64_t>(c_, 0x53A578u, &func_0054F3A0, (uint64_t)(uint32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x53A588u, &func_0054F3A0, (uint64_t)(uint32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x53A598u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x60)));
    acall<uint64_t>(c_, 0x53A5A8u, &func_0054F3A0, (uint64_t)(uint32_t)((param_1 + 0x50)));
    acall<uint64_t>(c_, 0x53A5B8u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x40)));
    acall<uint64_t>(c_, 0x53A5C8u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x30)));
    acall<uint64_t>(c_, 0x53A5DCu, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x20)));
    acall<uint64_t>(c_, 0x53A5E8u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x53A5F4u, &func_0054F310, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint8_t Auto_0053B568(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint64_t uVar1 = 0;
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x121))))) != '\0') || (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x53B5ACu, &func_0053AA08, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0xd4)), (int64_t)(int32_t)((param_1 + 0xec)), (int64_t)(int32_t)(1)))), (cVar2 != '\0'))))
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x53B5D4u, &func_0053AA08, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0xd8)), (int64_t)(int32_t)((param_1 + 0xf0)), (int64_t)(int32_t)(2))));
        if ((cVar2 != '\0'))
        {
            uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x53B61Cu, &func_0053AA08, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0xdc)), (int64_t)(int32_t)((param_1 + 0xf4)), (int64_t)(int32_t)(4))));
            return ((uint8_t)(((-(1)) < ((int64_t)(((uVar1 & 0xff) - 1))))));
        }
    }
    return 0;
}
}

uint64_t Auto_0053ED28(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    int8_t cVar6 = 0;
    int64_t lVar7 = 0;
    uint32_t pfVar8 = 0;
    int8_t cVar9 = 0;
    int8_t cVar10 = 0;
    int32_t iVar11 = 0;
    cVar9 = '\0';
    cVar6 = '\0';
    fVar1 = rdf(((uint32_t)((rd32(0x00D85E40u) + 0x28))));
    iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x20)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))));
    if ((uVar3 != 0))
    {
        cVar10 = '\0';
        cVar9 = '\0';
        lVar7 = ((int64_t)((((((uint64_t)(uVar3)) - 1) & 0xffffffffu) + 1)));
        cVar6 = '\0';
        iVar11 = 0;
        fVar4 = fVar1;
        do
        {
            pfVar8 = ((uint32_t)((iVar11 + ((int32_t)rd32(((uint32_t)((iVar2 + 0x10))))))));
            iVar11 = (iVar11 + 0xc);
            fVar5 = (((rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((pfVar8) + (uint32_t)(2) * 4u)))) + (rdf(param_3) * rdf(pfVar8))) + (rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((pfVar8) + (uint32_t)(1) * 4u)))));
            if ((fVar5 < fVar1))
            {
                fVar1 = fVar5;
                cVar9 = cVar10;
            }
            if (((-(fVar5)) < fVar4))
            {
                fVar4 = (-(fVar5));
                cVar6 = cVar10;
            }
            cVar10 = ((int8_t)((cVar10 + '\x01')));
            lVar7 = (lVar7 + (-(1)));
        }
        while ((lVar7 != 0));
    }
    wr8(((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x18)))))))), (uint8_t)(cVar9));
    wr8(((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x1c)))))))), (uint8_t)(cVar6));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0053F040(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0xc)))));
    uVar2 = ((uint8_t)(acall<int32_t>(c_, 0x53F070u, &func_00477A50, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x10)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0))));
    wr8(((uint32_t)((param_2 + iVar1))), (uint8_t)(uVar2));
    return ((uint64_t)(1));
}
}

uint8_t Auto_0053F548(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int8_t cVar2 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x53F56Cu, &func_00448378)));
    cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x53F598u, &func_0044D290, (int64_t)(int32_t)(0x47), (int64_t)(int32_t)(0x41), (int64_t)(int32_t)(0x55), (int64_t)(int32_t)(0x53), (int64_t)(int32_t)(0), (uint64_t)(uint8_t)(uVar1), (uint64_t)(uint32_t)(param_2))));
    if ((cVar2 != '\0'))
    {
        acall<uint64_t>(c_, 0x53F5C0u, &func_0044B908, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 4)))))), (uint64_t)(uint8_t)(uVar1), (uint64_t)(uint32_t)(param_2));
        acall<uint64_t>(c_, 0x53F5D8u, &func_0044B908, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 8)))))), (uint64_t)(uint8_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    }
    return ((uint8_t)((cVar2 != '\0')));
}
}

uint32_t Auto_00541858(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    int64_t lVar6 = 0;
    uint32_t pfVar7 = 0;
    int32_t iVar8 = 0;
    uint32_t uVar9 = 0;
    uint32_t puVar10 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if (((((((int32_t)rd32(((uint32_t)((iVar2 + 0x10))))) == 0) || (((int32_t)rd32(((uint32_t)((iVar2 + 8))))) == 0)) || (puVar10 = rd32(((uint32_t)((iVar2 + 0x28)))), (puVar10 == ((uint32_t)(0x0))))) || (((uint32_t)rd32(((uint32_t)((iVar2 + 0x24))))) < 3)))
    {
LAB_00541988:;
        uVar3 = ((uint32_t)(0));
    }
    else
    {
        uVar9 = ((uint32_t)(0));
        do
        {
            if ((((uint32_t)rd32(((uint32_t)((iVar2 + 0xc))))) != 0))
            {
                uVar5 = ((uint32_t)(0));
                iVar4 = 0;
                do
                {
                    if ((((uint16_t)rd16(puVar10)) == 0))
                    {
LAB_0054191c:;
                        pfVar7 = ((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x10))))) + iVar4)));
                        if ((rdf(0x00D85E84u) < ((((rdf(((uint32_t)((pfVar7) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((puVar10) + (uint32_t)((10) * 2u))))) + (rdf(pfVar7) * rdf(((uint32_t)((puVar10) + (uint32_t)((6) * 2u)))))) + (rdf(((uint32_t)((pfVar7) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((puVar10) + (uint32_t)((8) * 2u)))))) + rdf(((uint32_t)((puVar10) + (uint32_t)((0xc) * 2u)))))))
                        {
                            goto LAB_00541988;
                        }
                    }
                    else
                    {
                        iVar8 = 0;
                        lVar6 = ((int64_t)((((((uint64_t)(((uint16_t)rd16(puVar10)))) - 1) & 0xffffffffu) + 1)));
                        bVar1 = ((uint8_t)rd8(rd32(((uint32_t)((puVar10) + (uint32_t)((2) * 2u))))));
                        while ((((uint32_t)(bVar1)) != (uVar5 & 0xff)))
                        {
                            iVar8 = (iVar8 + 1);
                            lVar6 = (lVar6 + (-(1)));
                            if ((lVar6 == 0))
                            {
                                goto LAB_0054191c;
                            }
                            bVar1 = ((uint8_t)rd8(((uint32_t)((rd32(((uint32_t)((puVar10) + (uint32_t)((2) * 2u))))) + (uint32_t)(iVar8) * 1u))));
                        }
                    }
                    uVar5 = (uVar5 + 1);
                    iVar4 = (iVar4 + 0xc);
                }
                while ((uVar5 != ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))))));
            }
            uVar9 = (uVar9 + 1);
            puVar10 = ((uint32_t)((puVar10) + (uint32_t)((0x12) * 2u)));
        }
        while ((((uint32_t)rd32(((uint32_t)((iVar2 + 0x24))))) != uVar9));
        uVar3 = ((uint32_t)(1));
    }
    return uVar3;
}
}

void Auto_00542790(uint32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t pcVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t uVar7 = 0;
    pcVar4 = ((uint32_t)((param_4 + param_3)));
    cVar1 = ((int8_t)rd8(pcVar4));
    do
    {
        if ((cVar1 != '\0'))
        {
            return;
        }
        wr8(pcVar4, (uint8_t)('\x01'));
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
        if ((iVar2 == ((int32_t)rd32(param_1))))
        {
            acall<uint32_t>(c_, 0x542AACu, &func_0054ECD0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
        }
        puVar5 = ((uint32_t)((((param_3 * 0x10) + ((param_3 & 0x3fffffff) * (-(4)))) + param_2)));
        wr32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))), (uint32_t)(param_3));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((iVar2 + 1)));
        uVar3 = ((uint32_t)rd32(puVar5));
        if (((uVar3 & 0x20000000) == 0))
        {
            uVar7 = (uVar3 & 0x1fffffff);
            if ((((int8_t)rd8(((uint32_t)((param_4 + uVar7))))) == '\0'))
            {
                wr8(((uint32_t)((param_4 + uVar7))), (uint8_t)('\x01'));
                iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
                if ((iVar2 == ((int32_t)rd32(param_1))))
                {
                    acall<uint32_t>(c_, 0x542AC4u, &func_0054ECD0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
                    iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
                }
                puVar6 = ((uint32_t)(((param_2 + (uVar3 * 0x10)) + (uVar7 * (-(4))))));
                wr32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))), (uint32_t)(uVar7));
                wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((iVar2 + 1)));
                if (((((uint32_t)rd32(puVar6)) & 0x20000000) == 0))
                {
                    acall<uint64_t>(c_, 0x542A38u, &func_00542790, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((((uint32_t)rd32(puVar6)) & 0x1fffffff)), (int64_t)(int32_t)(param_4));
                }
                if (((((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)))) & 0x20000000) == 0))
                {
                    acall<uint64_t>(c_, 0x542A5Cu, &func_00542790, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)))) & 0x1fffffff)), (int64_t)(int32_t)(param_4));
                }
                if (((((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u)))) & 0x20000000) == 0))
                {
                    acall<uint64_t>(c_, 0x542AE4u, &func_00542790, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u)))) & 0x1fffffff)), (int64_t)(int32_t)(param_4));
                }
            }
        }
        uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))));
        if (((uVar3 & 0x20000000) == 0))
        {
            uVar7 = (uVar3 & 0x1fffffff);
            if ((((int8_t)rd8(((uint32_t)((param_4 + uVar7))))) == '\0'))
            {
                wr8(((uint32_t)((param_4 + uVar7))), (uint8_t)('\x01'));
                iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
                if ((iVar2 == ((int32_t)rd32(param_1))))
                {
                    acall<uint32_t>(c_, 0x542B78u, &func_0054ECD0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
                    iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
                }
                puVar6 = ((uint32_t)(((param_2 + (uVar3 * 0x10)) + (uVar7 * (-(4))))));
                wr32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))), (uint32_t)(uVar7));
                wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((iVar2 + 1)));
                if (((((uint32_t)rd32(puVar6)) & 0x20000000) == 0))
                {
                    acall<uint64_t>(c_, 0x542B08u, &func_00542790, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((((uint32_t)rd32(puVar6)) & 0x1fffffff)), (int64_t)(int32_t)(param_4));
                }
                if (((((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)))) & 0x20000000) == 0))
                {
                    acall<uint64_t>(c_, 0x542B20u, &func_00542790, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)))) & 0x1fffffff)), (int64_t)(int32_t)(param_4));
                    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u))));
                }
                else
                {
                    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar6) + (uint32_t)(2) * 4u))));
                }
                if (((uVar3 & 0x20000000) == 0))
                {
                    acall<uint64_t>(c_, 0x542B38u, &func_00542790, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((uVar3 & 0x1fffffff)), (int64_t)(int32_t)(param_4));
                }
            }
        }
        uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u))));
        if (((uVar3 & 0x20000000) != 0))
        {
            return;
        }
        uVar7 = (uVar3 & 0x1fffffff);
        if ((((int8_t)rd8(((uint32_t)((uVar7 + param_4))))) != '\0'))
        {
            return;
        }
        wr8(((uint32_t)((uVar7 + param_4))), (uint8_t)('\x01'));
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
        if ((iVar2 == ((int32_t)rd32(param_1))))
        {
            acall<uint32_t>(c_, 0x542B90u, &func_0054ECD0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
        }
        puVar5 = ((uint32_t)((((uVar3 * 0x10) + (uVar7 * (-(4)))) + param_2)));
        wr32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))), (uint32_t)(uVar7));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((iVar2 + 1)));
        if (((((uint32_t)rd32(puVar5)) & 0x20000000) == 0))
        {
            acall<uint64_t>(c_, 0x542B50u, &func_00542790, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((((uint32_t)rd32(puVar5)) & 0x1fffffff)), (int64_t)(int32_t)(param_4));
            uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))));
            if (((uVar3 & 0x20000000) == 0))
            {
                goto LAB_00542a48;
            }
LAB_00542800:;
            param_3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u))));
        }
        else
        {
            uVar3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))));
            if (((uVar3 & 0x20000000) != 0))
            {
                goto LAB_00542800;
            }
LAB_00542a48:;
            acall<uint64_t>(c_, 0x542B68u, &func_00542790, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((uVar3 & 0x1fffffff)), (int64_t)(int32_t)(param_4));
            param_3 = ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u))));
        }
        if (((param_3 & 0x20000000) != 0))
        {
            return;
        }
        param_3 = (param_3 & 0x1fffffff);
        pcVar4 = ((uint32_t)((param_3 + param_4)));
        cVar1 = ((int8_t)rd8(pcVar4));
    }
    while (1);
}
}

uint8_t Auto_005493B8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85EE4u)));
    if ((param_2 < param_3))
    {
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x5493F8u, &func_00549240, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(0xffffffffu));
    }
    return ((uint8_t)((param_2 < param_3)));
}
}

void Auto_0054C130()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0054C108, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0054C140()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0054C108, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0054C178()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x54C188u, &func_008B4710);
    return;
}
}

void Auto_0054CC08(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    acall<uint32_t>(c_, 0x0u, &func_0054C9E0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(param_2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0054CFE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    puVar1 = ((uint32_t)((param_1 + 4)));
    uVar3 = ((uint32_t)rd32(puVar1));
    puVar2 = ((uint32_t)((param_1 + 8)));
    wr32(puVar1, (uint32_t)((uVar3 ^ ((uint32_t)rd32(puVar2)))));
    uVar3 = ((uVar3 ^ ((uint32_t)rd32(puVar2))) ^ ((uint32_t)rd32(puVar2)));
    wr32(puVar2, (uint32_t)(uVar3));
    wr32(puVar1, (uint32_t)((uVar3 ^ ((uint32_t)rd32(puVar1)))));
    return;
}
}

uint32_t Auto_0054D830(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(param_1));
    uVar2 = ((uint32_t)rd32(param_2));
    if (((((uVar2 != uVar1) && (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != uVar2)) && (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != uVar2)) || ((uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))), ((uVar1 != uVar2) && (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != uVar2))) && (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != uVar2))))
    {
        return ((uint32_t)(0));
    }
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    if (((uVar1 == uVar2) || (((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == uVar2)))
    {
        return ((uint32_t)(1));
    }
    uVar3 = ((uint64_t)((((int32_t)((uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((((uVar3 ^ (uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))) - uVar3) - 1) & 0xffffffffu) >> 0x1f)))));
}
}

double Auto_0054E108(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    uint32_t puVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    float fVar7 = 0;
    float fVar8 = 0;
    float fVar9 = 0;
    float fVar10 = 0;
    float fVar11 = 0;
    uint32_t ppuVar12 = 0;
    uint32_t pfVar13 = 0;
    uint32_t pfVar14 = 0;
    uint32_t pfVar15 = 0;
    double dVar16 = 0;
    ppuVar12 = 0x00D8BD64u;
    dVar16 = ((double)(rdf(0x00D85F1Cu)));
    if ((param_2 != 0))
    {
        dVar16 = acall<double>(c_, 0x54E144u, &func_0054D3E8, (double)(dVar16), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
        pfVar15 = ((uint32_t)((param_2 + (((int32_t)rd32(param_1)) * 0xc))));
        pfVar13 = ((uint32_t)((param_2 + (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) * 0xc))));
        pfVar14 = ((uint32_t)((param_2 + (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) * 0xc))));
        fVar1 = rdf(pfVar14);
        fVar2 = rdf(((uint32_t)((pfVar14) + (uint32_t)(2) * 4u)));
        fVar5 = (rdf(pfVar13) - fVar1);
        fVar7 = (rdf(((uint32_t)((pfVar15) + (uint32_t)(2) * 4u))) - fVar2);
        fVar3 = rdf(((uint32_t)((pfVar14) + (uint32_t)(1) * 4u)));
        fVar8 = (rdf(((uint32_t)((pfVar13) + (uint32_t)(2) * 4u))) - fVar2);
        fVar6 = (rdf(pfVar15) - fVar1);
        fVar10 = (rdf(((uint32_t)((pfVar15) + (uint32_t)(1) * 4u))) - fVar3);
        fVar11 = (rdf(((uint32_t)((pfVar13) + (uint32_t)(1) * 4u))) - fVar3);
        fVar9 = ((fVar8 * fVar6) - (fVar5 * fVar7));
        fVar7 = ((fVar11 * fVar7) - (fVar8 * fVar10));
        fVar5 = ((fVar5 * fVar10) - (fVar11 * fVar6));
        fVar6 = (((fVar5 * fVar5) + (fVar7 * fVar7)) + (fVar9 * fVar9));
        if ((fVar6 != bits_f(rd32(((uint32_t)((ppuVar12) + (uint32_t)((-(0x1792))) * 4u))))))
        {
            fVar6 = ((float)((1.0 / SQRT(fVar6))));
            fVar5 = (fVar5 * fVar6);
            fVar7 = (fVar7 * fVar6);
            fVar9 = (fVar9 * fVar6);
        }
        puVar4 = rd32(((uint32_t)((ppuVar12) + (uint32_t)((-(0x1790))) * 4u)));
        fVar3 = (-(((((fVar3 + rdf(((uint32_t)((pfVar15) + (uint32_t)(1) * 4u)))) + rdf(((uint32_t)((pfVar13) + (uint32_t)(1) * 4u)))) * bits_f(puVar4)) - rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
        fVar1 = (-(((((fVar1 + rdf(pfVar15)) + rdf(pfVar13)) * bits_f(puVar4)) - rdf(param_3))));
        fVar2 = (-(((((fVar2 + rdf(((uint32_t)((pfVar15) + (uint32_t)(2) * 4u)))) + rdf(((uint32_t)((pfVar13) + (uint32_t)(2) * 4u)))) * bits_f(puVar4)) - rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
        fVar1 = SQRT((((fVar2 * fVar2) + (fVar1 * fVar1)) + (fVar3 * fVar3)));
        dVar16 = ((double)(((-(((float)((dVar16 * ((double)((((rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) * fVar5) + (rdf(param_3) * fVar7)) + (rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))) * fVar9))))))))) / (fVar1 * fVar1))));
    }
    return dVar16;
}
}

uint32_t Auto_0054E630(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int64_t lVar2 = 0;
    int32_t iVar3 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
    {
LAB_0054e690:;
        uVar1 = ((uint32_t)(0));
    }
    else
    {
        iVar3 = 0;
        if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 8)))))) != param_2))
        {
            iVar3 = 0;
            lVar2 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) - 1) & 0xffffffffu) + 1)));
            do
            {
                iVar3 = (iVar3 + 1);
                lVar2 = (lVar2 + (-(1)));
                if ((lVar2 == 0))
                {
                    goto LAB_0054e690;
                }
            }
            while ((((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((param_1 + 8))))) + (uint32_t)(iVar3) * 4u)))) != param_2));
        }
        uVar1 = ((uint32_t)(1));
        if ((param_3 != ((uint32_t)(0x0))))
        {
            wr32(param_3, (uint32_t)(iVar3));
            return ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

uint32_t Auto_0054E6B8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 == 0))
    {
        return ((uint32_t)(0));
    }
    piVar2 = rd32(((uint32_t)((param_1 + 8))));
    piVar3 = piVar2;
    if ((((int32_t)rd32(piVar2)) != param_2))
    {
        iVar4 = iVar1;
        do
        {
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
            iVar4 = (iVar4 + (-(1)));
            if ((iVar4 == 0))
            {
                return ((uint32_t)(0));
            }
        }
        while ((((int32_t)rd32(piVar3)) != param_2));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((iVar1 + (-(1)))));
    wr32(piVar3, (uint32_t)(((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)((iVar1 + (-(1)))) * 4u))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_0054E878(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int64_t lVar2 = 0;
    int32_t iVar3 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
    {
LAB_0054e8d8:;
        uVar1 = ((uint32_t)(0));
    }
    else
    {
        iVar3 = 0;
        if ((((int32_t)rd32(rd32(((uint32_t)((param_1 + 8)))))) != param_2))
        {
            iVar3 = 0;
            lVar2 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))) - 1) & 0xffffffffu) + 1)));
            do
            {
                iVar3 = (iVar3 + 1);
                lVar2 = (lVar2 + (-(1)));
                if ((lVar2 == 0))
                {
                    goto LAB_0054e8d8;
                }
            }
            while ((((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((param_1 + 8))))) + (uint32_t)(iVar3) * 4u)))) != param_2));
        }
        uVar1 = ((uint32_t)(1));
        if ((param_3 != ((uint32_t)(0x0))))
        {
            wr32(param_3, (uint32_t)(iVar3));
            return ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

uint32_t Auto_0054E900(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 == 0))
    {
        return ((uint32_t)(0));
    }
    piVar2 = rd32(((uint32_t)((param_1 + 8))));
    piVar3 = piVar2;
    if ((((int32_t)rd32(piVar2)) != param_2))
    {
        iVar4 = iVar1;
        do
        {
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
            iVar4 = (iVar4 + (-(1)));
            if ((iVar4 == 0))
            {
                return ((uint32_t)(0));
            }
        }
        while ((((int32_t)rd32(piVar3)) != param_2));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((iVar1 + (-(1)))));
    wr32(piVar3, (uint32_t)(((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)((iVar1 + (-(1)))) * 4u))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_0054EFF0(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 == 0))
    {
        return ((uint32_t)(param_1));
    }
    piVar2 = rd32(((uint32_t)((param_1 + 8))));
    iVar4 = 1;
    if ((((int32_t)rd32(piVar2)) != ((int32_t)rd32(param_2))))
    {
        iVar3 = 0;
        iVar5 = iVar1;
        do
        {
            iVar4 = iVar3;
            iVar3 = (iVar4 + 1);
            iVar5 = (iVar5 + (-(1)));
            if ((iVar5 == 0))
            {
                return ((uint32_t)(param_1));
            }
        }
        while ((((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(iVar3) * 4u)))) != ((int32_t)rd32(param_2))));
        iVar4 = (iVar4 + 2);
    }
    iVar3 = (iVar4 << 2);
    if (((iVar1 == iVar4) && (iVar3 = 0, (param_3 != 1))))
    {
        iVar3 = ((iVar1 + (-(1))) * 4);
    }
    wr32(param_2, (uint32_t)(((int32_t)rd32(((uint32_t)((iVar3 + ((int32_t)(piVar2)))))))));
    return ((uint32_t)(param_1));
}
}

void Auto_00550220(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85F58u)));
    acall<uint64_t>(c_, 0x55023Cu, &func_00563470);
    return;
}
}

void Auto_00550250(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x550268u, &func_005633F0);
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1782))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1783))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x8d))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x23) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_005502C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85F58u)));
    acall<uint64_t>(c_, 0x5502DCu, &func_00563470);
    return;
}
}

void Auto_005502F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x550308u, &func_005633F0);
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1782))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1783))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x8d))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x23) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00550458(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x550478u, &func_005633F0, (uint64_t)(uint32_t)(param_1));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1782))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1783))) * 4u)))))));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x177b))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x28)))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(uVar1));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x8d))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x23) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_005504D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5504F8u, &func_005633F0, (uint64_t)(uint32_t)(param_1));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1782))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1783))) * 4u)))))));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x177b))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x28)))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(uVar1));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x8d))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x23) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00550558(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85F58u)));
    wr32(param_1, (uint32_t)(rd32(0x00D85F78u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x550580u, &func_00563470, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00550598(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85F58u)));
    wr32(param_1, (uint32_t)(rd32(0x00D85F78u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x5505C0u, &func_00563470, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_005505D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85F58u)));
    wr32(param_1, (uint32_t)(rd32(0x00D85F78u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x550608u, &func_00563470, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x550614u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

double Auto_0055BEE0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    float fVar6 = 0;
    float fVar7 = 0;
    uint32_t puVar8 = 0;
    double dVar9 = 0;
    fVar1 = rdf(param_3);
    fVar3 = (rdf(param_1) - rdf(param_2));
    fVar4 = (rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    fVar5 = (rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    if ((fVar3 < (-(fVar1))))
    {
        puVar8 = f_bits((float)(((fVar3 + fVar1) * (fVar3 + fVar1))));
        fVar3 = (-(fVar1));
LAB_0055bf24:;
        fVar1 = fVar3;
        dVar9 = ((double)(bits_f(puVar8)));
        fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
        fVar7 = (-(fVar2));
        if ((!(fVar7 > fVar5)))
        {
            goto LAB_0055bf34;
        }
LAB_0055bfe0:;
        dVar9 = ((double)(((float)(((((double)((fVar5 + fVar2))) * ((double)((fVar5 + fVar2)))) + dVar9)))));
LAB_0055bf3c:;
        fVar3 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
        fVar6 = (-(fVar3));
        fVar2 = fVar7;
        if ((fVar4 < fVar6))
        {
LAB_0055bfa8:;
            dVar9 = ((double)(((float)(((((double)((fVar4 + fVar3))) * ((double)((fVar4 + fVar3)))) + dVar9)))));
            if ((param_4 == ((uint32_t)(0x0))))
            {
                return dVar9;
            }
            goto LAB_0055bf5c;
        }
    }
    else
    {
        puVar8 = f_bits((float)(rdf(0x00D85F8Cu)));
        if ((!(fVar3 > fVar1)))
        {
            goto LAB_0055bf24;
        }
        fVar2 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
        fVar7 = (-(fVar2));
        dVar9 = ((double)(((fVar3 - fVar1) * (fVar3 - fVar1))));
        if ((fVar5 < fVar7))
        {
            goto LAB_0055bfe0;
        }
LAB_0055bf34:;
        fVar7 = fVar5;
        if ((!(fVar5 > fVar2)))
        {
            goto LAB_0055bf3c;
        }
        fVar3 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
        fVar6 = (-(fVar3));
        dVar9 = ((double)(((float)(((((double)((fVar5 - fVar2))) * ((double)((fVar5 - fVar2)))) + dVar9)))));
        if ((fVar4 < fVar6))
        {
            goto LAB_0055bfa8;
        }
    }
    fVar6 = fVar3;
    if ((fVar6 < fVar4))
    {
        dVar9 = ((double)(((float)(((((double)((fVar4 - fVar6))) * ((double)((fVar4 - fVar6)))) + dVar9)))));
        if ((param_4 == ((uint32_t)(0x0))))
        {
            return dVar9;
        }
    }
    else
    {
        fVar6 = fVar4;
        if ((param_4 == ((uint32_t)(0x0))))
        {
            return dVar9;
        }
    }
LAB_0055bf5c:;
    wrf(param_4, (float)(fVar1));
    wrf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)), (float)(fVar6));
    wrf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)), (float)(fVar2));
    return dVar9;
}
}

void Auto_0055C000(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85F90u)));
    acall<uint64_t>(c_, 0x55C01Cu, &func_008D726C);
    return;
}
}

void Auto_00562EC8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x562ED8u, &func_00453E78);
    return;
}
}

void Auto_00562EF0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x562F08u, &func_004539E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1763))) * 4u)))))));
    return;
}
}

void Auto_00562F28(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x562F40u, &func_004539E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1763))) * 4u)))))));
    return;
}
}

void Auto_00563088(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85FD8u)));
    acall<uint64_t>(c_, 0x5630A8u, &func_00453E78);
    acall<uint64_t>(c_, 0x5630B4u, &func_00454478, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_005630D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85FD8u)));
    acall<uint64_t>(c_, 0x5630F0u, &func_00453E78);
    acall<uint64_t>(c_, 0x5630FCu, &func_00454478, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00563430(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85FECu)));
    acall<uint64_t>(c_, 0x56344Cu, &func_008D726C);
    return;
}
}

void Auto_005637F8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x56381Cu, &func_00931930, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D8601Cu)), (int64_t)(int32_t)(0x150), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_005639A8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    iVar2 = ((int32_t)(rd32(0x00D86000u)));
    ppuVar3 = 0x00D8BD64u;
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            iVar4 = ((int32_t)((rd32(0x00D86000u) + 0x68c)));
            wr32(((uint32_t)((rd32(0x00D86000u) + 0x65c))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x660))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x664))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x668))), (uint32_t)(((uint32_t)(0x3f800000))));
            wr32(((uint32_t)((iVar2 + 0x66c))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x670))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x674))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x678))), (uint32_t)(((uint32_t)(0x3f800000))));
            wr32(((uint32_t)((iVar2 + 0x67c))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x680))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x684))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x688))), (uint32_t)(((uint32_t)(0x3f800000))));
            acall<uint64_t>(c_, 0x563A58u, &func_006033A0, (int64_t)(int32_t)(iVar4));
            puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x174e))) * 4u)));
            wr32(((uint32_t)((iVar2 + 0x9f4))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x9fc))), (uint32_t)(puVar1));
            wr32(((uint32_t)((iVar2 + 0x9f8))), (uint32_t)(((uint32_t)(0x3f800000))));
            wr32(((uint32_t)((iVar2 + 0x9d8))), (uint32_t)(((uint32_t)(0x3f800000))));
            wr32(((uint32_t)((iVar2 + 0x9dc))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x9e0))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x9e4))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x9e8))), (uint32_t)(((uint32_t)(0x3f800000))));
            wr32(((uint32_t)((iVar2 + 0x9ec))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((iVar2 + 0x9f0))), (uint32_t)(((uint32_t)(0))));
        }
    }
    else
    {
        if (((param_1 == 0) && (param_2 == 0xffff)))
        {
            acall<uint64_t>(c_, 0x563A9Cu, &func_006030C8, (uint64_t)(uint32_t)((rd32(0x00D86000u) + 0x68c)));
            return;
        }
    }
    return;
}
}

void Auto_00563AC0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005639A8, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00563AD0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005639A8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00564850(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D86038u);
    wr32(param_1, (uint32_t)(rd32(0x00D86040u)));
    wr32(param_1, (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x564878u, &func_0067AB78, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00564908(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D86038u);
    wr32(param_1, (uint32_t)(rd32(0x00D86040u)));
    wr32(param_1, (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x564930u, &func_0067AB78, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00564948(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    iVar2 = 0;
    if ((param_2 != 0))
    {
        iVar2 = (param_2 + (-(0x6c)));
    }
    piVar3 = ((uint32_t)(0x0));
    piVar1 = rd32(((uint32_t)((param_1 + ((((uint32_t)rd32(((uint32_t)((iVar2 + 0x78))))) & 0x7f) * 4)))));
    if ((piVar1 != ((uint32_t)(0x0))))
    {
        do
        {
            piVar3 = piVar1;
            if ((((uint32_t)(((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))))) == ((uint32_t)(0x0))))
            {
                break;
            }
            piVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u))))));
        }
        while ((((int32_t)rd32(piVar3)) != param_2));
    }
    wr16(((uint32_t)((piVar3) + (uint32_t)((2) * 4u))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((piVar3) + (uint32_t)((2) * 4u))))) + (-(1)))))));
    return;
}
}

void Auto_00564A78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    int32_t iVar5 = 0;
    int64_t lVar4 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != 0) && (iVar5 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + 4))))), (iVar5 != 0))))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar5));
        return;
    }
    uVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    uVar3 = (((uint64_t)(uVar1)) + 1);
    iVar5 = ((int32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar5));
    if ((0x7f < iVar5))
    {
LAB_00564b10:;
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
        return;
    }
    iVar2 = ((int32_t)(((uVar3 & 0xffffffffu) << 2)));
    iVar5 = ((int32_t)rd32(param_1));
    if ((((int32_t)rd32(((uint32_t)((iVar5 + iVar2))))) == 0))
    {
        uVar3 = (((uint64_t)(uVar1)) + 2);
        lVar4 = ((int64_t)((((0x80 - uVar3) & 0xffffffffu) + 1)));
        do
        {
            iVar2 = ((int32_t)(((uVar3 & 0xffffffffu) << 2)));
            wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(uVar3))));
            lVar4 = (lVar4 + (-(1)));
            if ((lVar4 == 0))
            {
                goto LAB_00564b10;
            }
            uVar3 = (uVar3 + 1);
        }
        while ((((int32_t)rd32(((uint32_t)((iVar5 + iVar2))))) == 0));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((iVar5 + iVar2)))))));
    return;
}
}

void Auto_00565068(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x224))))) == 0))
    {
        return;
    }
    iVar3 = 0;
    do
    {
        puVar2 = rd32(((uint32_t)((iVar3 + param_1))));
        if ((puVar2 != ((uint32_t)(0x0))))
        {
            puVar4 = ((uint32_t)(0x0));
            do
            {
                while (1)
                {
                    puVar5 = puVar2;
                    if ((((int16_t)rd16(((uint32_t)((puVar5) + (uint32_t)((2) * 4u))))) == 0))
                    {
                        break;
                    }
                    wr16(((uint32_t)((((int32_t)(puVar5)) + 10))), (uint16_t)(((int16_t)rd16(((uint32_t)((puVar5) + (uint32_t)((2) * 4u)))))));
                    puVar2 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))))));
                    puVar4 = puVar5;
                    if ((((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u)))))) == ((uint32_t)(0x0))))
                    {
                        goto LAB_00565100;
                    }
                }
                if ((puVar4 == ((uint32_t)(0x0))))
                {
                    wr32(((uint32_t)((iVar3 + param_1))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))))));
                }
                else
                {
                    wr32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))))));
                }
                puVar2 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u))))));
                wr32(puVar5, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x214)))))));
                wr32(((uint32_t)((param_1 + 0x214))), (uint32_t)(puVar5));
                wr32(((uint32_t)((param_1 + 0x224))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x224))))) + (-(1)))));
            }
            while ((puVar2 != ((uint32_t)(0x0))));
        }
LAB_00565100:;
        bVar1 = ((uint8_t)((iVar3 == 0x1fc)));
        iVar3 = (iVar3 + 4);
        if (bVar1)
        {
            return;
        }
    }
    while (1);
}
}

uint32_t Auto_00565148(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x56515Cu, &func_00671418, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))));
    return uVar1;
}
}

void Auto_00565178(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 0x458))))) != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x45c))))) != 0)) && (((int32_t)rd32(((uint32_t)((param_1 + 0x378))))) != 0)))
    {
        uVar1 = ((uint32_t)(0));
        iVar2 = 0;
        do
        {
            uVar1 = (uVar1 + 1);
            acall<uint64_t>(c_, 0x5651E8u, &func_00519570, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x374))))))), (int64_t)(int32_t)(0xff0000), (int64_t)(int32_t)(0));
            iVar2 = (iVar2 + 0x24);
        }
        while ((uVar1 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x378)))))));
    }
    return;
}
}

uint16_t Auto_00565408(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)(acall<uint32_t>(c_, 0x56541Cu, &func_006714B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))))));
    return uVar1;
}
}

void Auto_005657C0(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x3d4))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x5657E0u, &func_00672130, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))), (int64_t)(int32_t)(0x14));
    return;
}
}

void Auto_005657F8(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(rdf(0x00D86060u)));
    dVar1 = param_1;
    if ((!(param_1 >= 0.0)))
    {
        dVar1 = ((double)(rdf(0x00D86054u)));
    }
    wrf(((uint32_t)((param_2 + 0x3d8))), (float)(((float)(param_1))));
    if ((!(((float)((dVar1 - dVar2))) >= 0.0)))
    {
        dVar2 = dVar1;
    }
    acall<uint64_t>(c_, 0x565830u, &func_00672130, (double)(dVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))), (int64_t)(int32_t)(0xe));
    return;
}
}

void Auto_00565848(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x565860u, &func_00672130, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(0xc));
    return;
}
}

void Auto_00565878(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x565890u, &func_00672130, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(0xb));
    return;
}
}

void Auto_005658A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5658C0u, &func_00672130, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(10));
    return;
}
}

void Auto_005658D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5658F0u, &func_00672130, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(9));
    return;
}
}

void Auto_00565908(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x565920u, &func_00672130, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(8));
    return;
}
}

void Auto_00565938(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 1000))), (uint32_t)(param_2));
    if ((param_2 == 4))
    {
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x3f4))))) != '\0'))
        {
            goto LAB_00565998;
        }
    }
    else
    {
        if (((param_2 != 1) && (param_2 == 2)))
        {
LAB_00565998:;
            acall<uint64_t>(c_, 0x565974u, &func_006719F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(0x16), (int64_t)(int32_t)(2));
            return;
        }
    }
    acall<uint64_t>(c_, 0x5659ACu, &func_006719F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(0x16), (int64_t)(int32_t)(1));
    return;
}
}


uint32_t Auto_00565A90(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x565AB0u, &func_00670ED0, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x28u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x24u)))));
    return param_1;
}
}

void Auto_00565B78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x458))))) != 0) && (rd32(((uint32_t)((param_1 + 0x45c)))) != ((uint32_t)(0x0)))))
    {
        wr32(rd32(((uint32_t)((param_1 + 0x45c)))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x378)))))));
        acall<uint64_t>(c_, 0x565BCCu, &func_008B1488, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x458)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x374)))))), (uint64_t)(uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x45c)))))) * 0x24)));
    }
    return;
}
}

uint32_t Auto_00565BE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x565BF8u, &func_00671000, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(7));
    return uVar1;
}
}

void Auto_00565CE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x565CF8u, &func_00671E88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(2));
    return;
}
}

void Auto_00565D10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x565D28u, &func_00671E88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(0xc));
    return;
}
}

void Auto_00565D40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x565D58u, &func_00671E88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(0xb));
    return;
}
}

void Auto_00565D70(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x565D88u, &func_00671E88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(10));
    return;
}
}

void Auto_00565DA0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x565DB8u, &func_00671E88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(9));
    return;
}
}

void Auto_00565DD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x565DE8u, &func_00671E88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))), (int64_t)(int32_t)(8));
    return;
}
}

void Auto_00565F28(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(rdf(0x00D86074u)));
    dVar1 = ((double)(rdf(0x00D86070u)));
    wrf(((uint32_t)((param_2 + 0x3e4))), (float)(((float)(param_1))));
    if ((!(((float)((param_1 - dVar2))) >= 0.0)))
    {
        param_1 = dVar2;
    }
    if ((!(((float)((param_1 - dVar1))) >= 0.0)))
    {
        dVar1 = param_1;
    }
    acall<uint64_t>(c_, 0x565F64u, &func_00672130, (double)(dVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))), (int64_t)(int32_t)(0x12));
    return;
}
}

void Auto_00565F78(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(rdf(0x00D86060u)));
    dVar1 = param_1;
    if ((!(param_1 >= 0.0)))
    {
        dVar1 = ((double)(rdf(0x00D86054u)));
    }
    wrf(((uint32_t)((param_2 + 0x3e0))), (float)(((float)(param_1))));
    if ((!(((float)((dVar1 - dVar2))) >= 0.0)))
    {
        dVar2 = dVar1;
    }
    acall<uint64_t>(c_, 0x565FB0u, &func_00672130, (double)(dVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))), (int64_t)(int32_t)(0x11));
    return;
}
}

void Auto_00565FC8(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(rdf(0x00D86074u)));
    dVar1 = ((double)(rdf(0x00D86070u)));
    wrf(((uint32_t)((param_2 + 0x3dc))), (float)(((float)(param_1))));
    if ((!(((float)((param_1 - dVar2))) >= 0.0)))
    {
        param_1 = dVar2;
    }
    if ((!(((float)((param_1 - dVar1))) >= 0.0)))
    {
        dVar1 = param_1;
    }
    acall<uint64_t>(c_, 0x566004u, &func_00672130, (double)(dVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))), (int64_t)(int32_t)(0xf));
    return;
}
}

void Auto_00567050(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5670A8u, &func_008C0258, (uint64_t)(uint32_t)((((param_2 * 0x10) + ((param_2 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x328))))))), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(((((param_3 & 0xfffffff) * 0x10) + ((param_3 & 0x3fffffff) * (-(4)))) & 0xfffffffcu)));
    acall<uint64_t>(c_, 0x5670C4u, &func_008C0258, (uint64_t)(uint32_t)(((param_2 * 2) + ((int32_t)rd32(((uint32_t)((param_1 + 0x32c))))))), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(((param_3 & 0x7fffffff) << 1)));
    return;
}
}

void Auto_0056BFA8(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0056BD28, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x18)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x1c)))))));
    return;
}
}

uint8_t Auto_0057DF98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<int32_t>(c_, 0x57DFA8u, &func_0057D708)));
    return uVar1;
}
}

uint8_t Auto_00584F78()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x584F88u, &func_00584AC0)));
    return uVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0053A400, Auto_0053A400, DECOMP_CALLS)
DECOMP_EXPORT(0053A508, Auto_0053A508, DECOMP_CALLS)
DECOMP_EXPORT(0053B568, Auto_0053B568, DECOMP_CALLS)
DECOMP_EXPORT(0053ED28, Auto_0053ED28, DECOMP_CALLS)
DECOMP_EXPORT(0053F040, Auto_0053F040, DECOMP_CALLS)
DECOMP_EXPORT(0053F548, Auto_0053F548, DECOMP_CALLS)
DECOMP_EXPORT(00541858, Auto_00541858, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00542790, Auto_00542790, DECOMP_CALLS)
DECOMP_EXPORT(005493B8, Auto_005493B8, DECOMP_CALLS)
DECOMP_EXPORT(0054C130, Auto_0054C130, DECOMP_CALLS)
DECOMP_EXPORT(0054C140, Auto_0054C140, DECOMP_CALLS)
DECOMP_EXPORT(0054C178, Auto_0054C178, DECOMP_CALLS)
DECOMP_EXPORT(0054CC08, Auto_0054CC08, DECOMP_CALLS)
DECOMP_EXPORT(0054CFE8, Auto_0054CFE8, DECOMP_CALLS)
DECOMP_EXPORT(0054D830, Auto_0054D830, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0054E108, Auto_0054E108, DECOMP_CALLS)
DECOMP_EXPORT(0054E630, Auto_0054E630, DECOMP_CALLS)
DECOMP_EXPORT(0054E6B8, Auto_0054E6B8, DECOMP_CALLS)
DECOMP_EXPORT(0054E878, Auto_0054E878, DECOMP_CALLS)
DECOMP_EXPORT(0054E900, Auto_0054E900, DECOMP_CALLS)
DECOMP_EXPORT(0054EFF0, Auto_0054EFF0, DECOMP_CALLS)
DECOMP_EXPORT(00550220, Auto_00550220, DECOMP_CALLS)
DECOMP_EXPORT(00550250, Auto_00550250, DECOMP_CALLS)
DECOMP_EXPORT(005502C0, Auto_005502C0, DECOMP_CALLS)
DECOMP_EXPORT(005502F0, Auto_005502F0, DECOMP_CALLS)
DECOMP_EXPORT(00550458, Auto_00550458, DECOMP_CALLS)
DECOMP_EXPORT(005504D8, Auto_005504D8, DECOMP_CALLS)
DECOMP_EXPORT(00550558, Auto_00550558, DECOMP_CALLS)
DECOMP_EXPORT(00550598, Auto_00550598, DECOMP_CALLS)
DECOMP_EXPORT(005505D8, Auto_005505D8, DECOMP_CALLS)
DECOMP_EXPORT(0055BEE0, Auto_0055BEE0, DECOMP_CALLS)
DECOMP_EXPORT(0055C000, Auto_0055C000, DECOMP_CALLS)
DECOMP_EXPORT(00562EC8, Auto_00562EC8, DECOMP_CALLS)
DECOMP_EXPORT(00562EF0, Auto_00562EF0, DECOMP_CALLS)
DECOMP_EXPORT(00562F28, Auto_00562F28, DECOMP_CALLS)
DECOMP_EXPORT(00563088, Auto_00563088, DECOMP_CALLS)
DECOMP_EXPORT(005630D0, Auto_005630D0, DECOMP_CALLS)
DECOMP_EXPORT(00563430, Auto_00563430, DECOMP_CALLS)
DECOMP_EXPORT(005637F8, Auto_005637F8, DECOMP_CALLS)
DECOMP_EXPORT(005639A8, Auto_005639A8, DECOMP_CALLS)
DECOMP_EXPORT(00563AC0, Auto_00563AC0, DECOMP_CALLS)
DECOMP_EXPORT(00563AD0, Auto_00563AD0, DECOMP_CALLS)
DECOMP_EXPORT(00564850, Auto_00564850, DECOMP_CALLS)
DECOMP_EXPORT(00564908, Auto_00564908, DECOMP_CALLS)
DECOMP_EXPORT(00564948, Auto_00564948, DECOMP_CALLS)
DECOMP_EXPORT(00564A78, Auto_00564A78, DECOMP_CALLS)
DECOMP_EXPORT(00565068, Auto_00565068, DECOMP_CALLS)
DECOMP_EXPORT(00565148, Auto_00565148, DECOMP_CALLS)
DECOMP_EXPORT(00565178, Auto_00565178, DECOMP_CALLS)
DECOMP_EXPORT(00565408, Auto_00565408, DECOMP_CALLS)
DECOMP_EXPORT(005657C0, Auto_005657C0, DECOMP_CALLS)
DECOMP_EXPORT(005657F8, Auto_005657F8, DECOMP_CALLS)
DECOMP_EXPORT(00565848, Auto_00565848, DECOMP_CALLS)
DECOMP_EXPORT(00565878, Auto_00565878, DECOMP_CALLS)
DECOMP_EXPORT(005658A8, Auto_005658A8, DECOMP_CALLS)
DECOMP_EXPORT(005658D8, Auto_005658D8, DECOMP_CALLS)
DECOMP_EXPORT(00565908, Auto_00565908, DECOMP_CALLS)
DECOMP_EXPORT(00565938, Auto_00565938, DECOMP_CALLS)
DECOMP_EXPORT(00565A90, Auto_00565A90, DECOMP_CALLS)
DECOMP_EXPORT(00565B78, Auto_00565B78, DECOMP_CALLS)
DECOMP_EXPORT(00565BE0, Auto_00565BE0, DECOMP_CALLS)
DECOMP_EXPORT(00565CE0, Auto_00565CE0, DECOMP_CALLS)
DECOMP_EXPORT(00565D10, Auto_00565D10, DECOMP_CALLS)
DECOMP_EXPORT(00565D40, Auto_00565D40, DECOMP_CALLS)
DECOMP_EXPORT(00565D70, Auto_00565D70, DECOMP_CALLS)
DECOMP_EXPORT(00565DA0, Auto_00565DA0, DECOMP_CALLS)
DECOMP_EXPORT(00565DD0, Auto_00565DD0, DECOMP_CALLS)
DECOMP_EXPORT(00565F28, Auto_00565F28, DECOMP_CALLS)
DECOMP_EXPORT(00565F78, Auto_00565F78, DECOMP_CALLS)
DECOMP_EXPORT(00565FC8, Auto_00565FC8, DECOMP_CALLS)
DECOMP_EXPORT(00567050, Auto_00567050, DECOMP_CALLS)
DECOMP_EXPORT(0056BFA8, Auto_0056BFA8, DECOMP_CALLS)
DECOMP_EXPORT(0057DF98, Auto_0057DF98, DECOMP_CALLS)
DECOMP_EXPORT(00584F78, Auto_00584F78, DECOMP_CALLS)

// calls_005877E0.cpp -- functions 0x005877E0-0xA2B873D7 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_005878C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D860F0u)));
    acall<uint64_t>(c_, 0x5878E8u, &func_0054F280, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x171e))) * 4u)))))));
    return;
}
}

void Auto_00587908(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D860F0u)));
    acall<uint64_t>(c_, 0x587930u, &func_0054F280, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x171e))) * 4u)))))));
    return;
}
}

void Auto_00588CB0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(1))));
    return;
}
}

uint32_t Auto_00589B38(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x589B5Cu, &func_00617C98, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x188)))))), (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return uVar1;
}
}

uint64_t Auto_00589B78(int32_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(param_4));
    if ((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2ac))))))) <= ((uint64_t)(uVar1))))
    {
        return ((uint64_t)(0));
    }
    uVar2 = (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2ac))))))) - ((uint64_t)(uVar1)));
    if (((param_3 & 0xffffffffu) < (uVar2 & 0xffffffffu)))
    {
        uVar2 = param_3;
    }
    acall<uint64_t>(c_, 0x589BF4u, &func_008B1488, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uVar1 * 8) + ((int32_t)rd32(((uint32_t)((param_1 + 0x2b8))))))), (uint64_t)(uint64_t)(((uVar2 & 0x1fffffff) << 3)));
    wr32(param_4, (uint32_t)((((uint32_t)rd32(param_4)) + ((int32_t)(uVar2)))));
    return (uVar2 & 0xffffffffu);
}
}

void Auto_00589C20(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x589C38u, &func_008B1488, (int64_t)(int32_t)((param_1 + 0x498)));
    return;
}
}

void Auto_00589C50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x589C68u, &func_008B1488, (int64_t)(int32_t)((param_1 + 0x224)));
    return;
}
}

uint64_t Auto_00589C80(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x589C98u, &func_00666750, (int64_t)(int32_t)((param_1 + 0x2a4)))));
    uVar2 = ((uint64_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = (((((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 7))))))) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 6))))))) << 8)) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 5))))))) << 0x10)) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 4))))))) << 0x18));
    }
    return uVar2;
}
}

void Auto_00589D88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x589DA0u, &func_00703D80, (uint64_t)(uint32_t)((param_1 + 0x350)));
    return;
}
}

void Auto_00589DB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x589DD0u, &func_00705040, (uint64_t)(uint32_t)((param_1 + 0x39c)));
    return;
}
}

uint32_t Auto_0058A778(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x58A79Cu, &func_00518910, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0x2ec)));
    return param_1;
}
}

void Auto_0058AC10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x58AC24u, &func_005B7E98, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1a0)))))));
    return;
}
}


uint32_t Auto_0058AC60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x58AC74u, &func_00515B60, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x394)))))))));
    return uVar1;
}
}

uint32_t Auto_0058AC90(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    int32_t iVar3 = 0;
    iVar3 = (param_2 + 4);
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x58ACBCu, &func_0067AEC8, (int64_t)(int32_t)(iVar3))));
    if ((cVar2 == '\0'))
    {
        acall<uint64_t>(c_, 0x58AD28u, &func_00679440, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x418)))))), (int64_t)(int32_t)(iVar3));
    }
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x58ACD8u, &func_0067AEC8, (int64_t)(int32_t)(iVar3))));
    uVar1 = ((uint32_t)(1));
    if ((cVar2 != '\0'))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x58ACF8u, &func_00677F70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x418)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x50)))))))));
    }
    return uVar1;
}
}

uint64_t Auto_0058AD60(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x58AD80u, &func_00666750, (int64_t)(int32_t)((param_1 + 0x34)), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x14e)))))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_3 + 0x14e)))))))));
    uVar2 = ((uint64_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = (((((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 7))))))) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 6))))))) << 8)) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 5))))))) << 0x10)) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 4))))))) << 0x18));
    }
    return uVar2;
}
}

void Auto_0058ADD0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x58ADF0u, &func_00675A98, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x418))))) + 0xec)))))), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

uint64_t Auto_0058AE08(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x58AE28u, &func_00666750, (int64_t)(int32_t)((param_1 + 0x4c)), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x7a)))))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_3 + 0x7a)))))))));
    uVar2 = ((uint64_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = (((((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 7))))))) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 6))))))) << 8)) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 5))))))) << 0x10)) | (((uint64_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 4))))))) << 0x18));
    }
    return uVar2;
}
}

void Auto_0058B6B0(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x154)))));
    if (((uVar1 & 2) != 0))
    {
        if ((param_4 != 0))
        {
            acall<uint32_t>(c_, 0x58B74Cu, &func_0054E900, (int64_t)(int32_t)((param_1 + 0x10)));
            wr32(((uint32_t)((param_2 + 0x154))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x154))))) & 0xfffffff1u)));
            return;
        }
        if ((param_3 == 0))
        {
            wr32(((uint32_t)((param_2 + 0x154))), (uint32_t)((uVar1 & 0xfffffff7u)));
        }
        else
        {
            wr32(((uint32_t)((param_2 + 0x154))), (uint32_t)((uVar1 & 0xfffffffbu)));
        }
        if ((((((uint32_t)rd32(((uint32_t)((param_2 + 0x154))))) & 4) == 0) && ((((uint32_t)rd32(((uint32_t)((param_2 + 0x154))))) & 8) == 0)))
        {
            acall<uint32_t>(c_, 0x58B788u, &func_0054E900, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)(param_2));
            wr32(((uint32_t)((param_2 + 0x154))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x154))))) & 0xfffffffdu)));
            return;
        }
    }
    return;
}
}

void Auto_0058BA10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x58BA24u, &func_00617C60, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x188)))))));
    return;
}
}

void Auto_0058BA38(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x58BA4Cu, &func_00618B18, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x188)))))));
    return;
}
}

void Auto_005AC308(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5AC33Cu, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    iVar3 = ((int32_t)rd32(((uint32_t)((0xFFFFAA14u) + (uint32_t)(((int32_t)(ppuVar4)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x157a))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(4) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(7) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x54) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(9) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(10) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(0xb) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x55) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5a) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_005AC410(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5AC444u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    iVar3 = ((int32_t)rd32(((uint32_t)((0xFFFFAA14u) + (uint32_t)(((int32_t)(ppuVar4)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x157a))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(4) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(7) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x54) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(9) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(10) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(0xb) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x55) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x5a) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5b) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_005B0F10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5B0F30u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1565))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_005B0F70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5B0F90u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1565))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_005B20B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5B20D8u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x155f))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_005B2118(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5B2138u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x155f))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(1))));
    return;
}
}

uint8_t Auto_005B2E78(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint8_t)((!((((((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((param_1 + 0x178))))) + (rdf(param_2) * rdf(((uint32_t)((param_1 + 0x170)))))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((param_1 + 0x174)))))) + rdf(((uint32_t)((param_1 + 0x17c))))) - rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))) > rdf(0x00D86804u)))));
}
}

uint8_t Auto_005B3118(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x5B3134u, &func_005F5798, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_1 + 0x170)));
    return uVar1;
}
}

uint8_t Auto_005B3220(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x5B3238u, &func_005F5B80, (int64_t)(int32_t)((param_1 + 0x170)))));
    return uVar1;
}
}

void Auto_005B3A78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D86818u) + 0x23c)));
    wr32(param_1, (uint32_t)(rd32(0x00D86818u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x5B3A9Cu, &func_00700EA8);
    return;
}
}

void Auto_005B3AB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D86818u) + 0x23c)));
    wr32(param_1, (uint32_t)(rd32(0x00D86818u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x5B3AD4u, &func_00700EA8);
    return;
}
}

uint32_t Auto_005B49A0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uVar1 = ((uint32_t)(0));
    iVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) != 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
        {
            iVar3 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(4)));
        }
        acall<uint64_t>(c_, 0x5B4A00u, &func_0066DC38, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x40)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(((param_2 & 0xffffffffu) << 4))) + ((int32_t)rd32(((uint32_t)((iVar3 + 0x17c))))))))))));
        uVar1 = ((uint32_t)(1));
        puVar2 = ((uint32_t)((((int32_t)(((param_2 & 0xffffffffu) << 2))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x58))))))));
        wr32(puVar2, (uint32_t)((((uint32_t)rd32(puVar2)) & 0xfffffffdu)));
    }
    return uVar1;
}
}

uint32_t Auto_005B4A48(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
        if ((iVar2 == 0))
        {
            iVar4 = 0;
        }
        else
        {
            iVar4 = (iVar2 + (-(4)));
        }
        iVar1 = ((int32_t)(((param_2 & 0xffffffffu) << 4)));
        if ((((int8_t)rd8(((uint32_t)(((iVar1 + ((int32_t)rd32(((uint32_t)((iVar4 + 0x17c)))))) + 0xd))))) != '\0'))
        {
            if ((iVar2 == 0))
            {
                iVar2 = 0;
            }
            else
            {
                iVar2 = (iVar2 + (-(4)));
            }
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x5B4AC4u, &func_0066E918, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x40)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((iVar2 + 0x17c))))))))))))));
            if ((iVar2 != 0))
            {
                puVar3 = ((uint32_t)((((int32_t)(((param_2 & 0xffffffffu) << 2))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x58))))))));
                wr32(puVar3, (uint32_t)((((uint32_t)rd32(puVar3)) | 2)));
                return ((uint32_t)(1));
            }
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_005B4B40(uint32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D86860u)))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 6))), (uint16_t)(((uint16_t)(1))));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    acall<uint64_t>(c_, 0x5B4BC4u, &func_0067A980, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x30)))))), (int64_t)(int32_t)(2));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x153d))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x153f))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x153e))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1540))) * 4u)))))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x2e))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)((param_2 + 4)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)((param_3 + 4)));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar2) + (uint32_t)(0x38)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)((-(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar3) + (uint32_t)(0x40)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)((-(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)((-(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x13) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x40)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_005B4C98(uint32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D86860u)))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 6))), (uint16_t)(((uint16_t)(1))));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    acall<uint64_t>(c_, 0x5B4D1Cu, &func_0067A980, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x30)))))), (int64_t)(int32_t)(2));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x153d))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x153f))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x153e))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1540))) * 4u)))))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x2e))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)((param_2 + 4)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)((param_3 + 4)));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar2) + (uint32_t)(0x38)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)((-(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar3) + (uint32_t)(0x40)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)((-(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)((-(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x13) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x40)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_005B5A60(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005B51C0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_005B7720(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5B7748u, &func_00677608, (uint64_t)(uint32_t)(param_2));
    if ((param_2 != ((uint32_t)(0x0))))
    {
        wr32(param_2, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1537))) * 4u)))))));
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf0)))))));
        wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(param_2));
    }
    return;
}
}

void Auto_005B7788(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5B77B0u, &func_00677608, (uint64_t)(uint32_t)(param_2));
    if ((param_2 != ((uint32_t)(0x0))))
    {
        wr32(param_2, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1537))) * 4u)))))));
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xd8)))))));
        wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(param_2));
    }
    return;
}
}

void Auto_005B7A90(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5B7AB0u, &func_00602EE0, (uint64_t)(uint32_t)((param_1 + 0x18)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    return;
}
}

uint32_t Auto_005B87F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uVar2 = ((uint32_t)(0));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != iVar1))
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(iVar1));
        iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))));
        if ((iVar3 == 0))
        {
            acall<uint64_t>(c_, 0x5B8884u, &func_006274C8, (int64_t)(int32_t)(iVar1));
            iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))));
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x60)))))));
        iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))));
        if ((iVar3 == 0))
        {
            acall<uint64_t>(c_, 0x5B8894u, &func_006274C8, (int64_t)(int32_t)(iVar1));
            iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))));
        }
        wr32(((uint32_t)((iVar3 + 0x60))), (uint32_t)(((uint32_t)(0))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    }
    return uVar2;
}
}

uint32_t Auto_005B88A0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    if ((iVar1 == 0))
    {
        acall<uint64_t>(c_, 0x5B8994u, &func_006274C8, (int64_t)(int32_t)(param_2));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    }
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x60))))) != 0))
    {
        return ((uint32_t)(0));
    }
    if ((((int32_t)rd32(param_1)) == 0))
    {
        wr32(param_1, (uint32_t)(param_2));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    if ((iVar1 != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x5B89B4u, &func_006274C8, (int64_t)(int32_t)(iVar1));
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))));
        }
        wr32(((uint32_t)((iVar2 + 0x60))), (uint32_t)(param_2));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    if ((iVar1 == 0))
    {
        acall<uint64_t>(c_, 0x5B89C8u, &func_006274C8, (int64_t)(int32_t)(param_2));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    }
    wr32(((uint32_t)((iVar1 + 0x60))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    return ((uint32_t)(1));
}
}

void Auto_005B8BF0(uint64_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    wr32(param_3, (uint32_t)(((uint32_t)(0))));
    wr8(param_4, (uint8_t)(((uint8_t)(1))));
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x5B8C3Cu, &func_00627550, (int64_t)(int32_t)(param_2))));
    if ((cVar1 == '\0'))
    {
        if ((((int16_t)rd16(((uint32_t)((param_2 + 0x10))))) == 0))
        {
            wr8(param_4, (uint8_t)(((uint8_t)(0))));
            return;
        }
        wr32(param_3, (uint32_t)(((uint32_t)(2))));
        if ((((int32_t)rd32(((uint32_t)((param_2 + 0x14))))) == 0))
        {
            acall<uint64_t>(c_, 0x5B8D88u, &func_006274C8, (int64_t)(int32_t)(param_2));
        }
        iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
LAB_005b8d00:;
        if ((((int8_t)rd8(((uint32_t)((iVar2 + 100))))) == '\0'))
        {
            return;
        }
        wr32(param_3, (uint32_t)((((uint32_t)rd32(param_3)) | 0x100)));
        return;
    }
    if ((((int16_t)rd16(((uint32_t)((param_2 + 0x10))))) == 0))
    {
        wr32(param_3, (uint32_t)(((uint32_t)(4))));
        iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x5B8D98u, &func_006274C8, (int64_t)(int32_t)(param_2));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar2 + 0x65))))) == '\0'))
        {
            return;
        }
    }
    else
    {
        wr32(param_3, (uint32_t)(((uint32_t)(8))));
        iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x5B8DACu, &func_006274C8, (int64_t)(int32_t)(param_2));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
        }
        if ((((int8_t)rd8(((uint32_t)((iVar2 + 0x65))))) == '\0'))
        {
            goto LAB_005b8d00;
        }
        if ((((int8_t)rd8(((uint32_t)((iVar2 + 100))))) != '\0'))
        {
            wr32(param_3, (uint32_t)((((uint32_t)rd32(param_3)) | 0x400)));
            return;
        }
    }
    wr32(param_3, (uint32_t)((((uint32_t)rd32(param_3)) | 0x200)));
    return;
}
}

void Auto_005C3848(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_005C3560, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))));
    return;
}
}

void Auto_005C57F8(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x5C583Cu, &func_007001E8, (int64_t)(int32_t)(param_2))));
    if (((cVar2 != '\0') && (cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x5C58A8u, &func_007001E8, (int64_t)(int32_t)(param_3)))), (cVar2 != '\0'))))
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x5C58C8u, &func_005E2060, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x134)))))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3))));
        if ((cVar2 == '\0'))
        {
            acall<uint32_t>(c_, 0x0u, &func_005C3560, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))), (int64_t)(int32_t)((param_2 + 4)), (int64_t)(int32_t)((param_3 + 4)));
            return;
        }
    }
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x5C5860u, &func_005C5450, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3))));
    acall<uint64_t>(c_, 0x0u, &func_005C4928, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3), (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_005CBFC0(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uVar1 = ((uint32_t)rd32(param_3));
    iVar4 = ((param_2 * 0x10) + param_1);
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((iVar4 + 0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((iVar4 + 0x6c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((iVar4 + 0x70))), (uint32_t)(uVar2));
    wr32(((uint32_t)((iVar4 + 0x74))), (uint32_t)(uVar3));
    acall<uint64_t>(c_, 0x0u, &func_005CBA58, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    return;
}
}

uint16_t Auto_005CF798(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    int16_t sVar2 = 0;
    int16_t sVar3 = 0;
    int16_t sVar4 = 0;
    sVar4 = ((int16_t)rd16(((uint32_t)((param_1 + 0x182)))));
    sVar2 = ((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x170))))) + 0x34)))));
    if ((sVar2 != (-(1))))
    {
        sVar3 = ((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x170))))) + 0x36)))));
        bVar1 = ((uint8_t)((sVar4 != sVar3)));
        if ((sVar3 != (-(1))))
        {
            if ((sVar4 != sVar2))
            {
                sVar3 = sVar4;
            }
            sVar4 = sVar2;
            if (bVar1)
            {
                sVar4 = sVar3;
            }
        }
    }
    return ((uint16_t)(sVar4));
}
}

void Auto_005CFF60(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int16_t sVar2 = 0;
    int16_t sVar3 = 0;
    int16_t sVar4 = 0;
    sVar4 = ((int16_t)rd16(((uint32_t)((param_1 + 0x182)))));
    wr32(((uint32_t)((param_1 + 0x170))), (uint32_t)(param_2));
    sVar2 = ((int16_t)rd16(((uint32_t)((param_2 + 0x34)))));
    if ((sVar2 != (-(1))))
    {
        sVar3 = ((int16_t)rd16(((uint32_t)((param_2 + 0x36)))));
        bVar1 = ((uint8_t)((sVar4 != sVar3)));
        if ((sVar3 != (-(1))))
        {
            if ((sVar4 != sVar2))
            {
                sVar3 = sVar4;
            }
            sVar4 = sVar2;
            if (bVar1)
            {
                sVar4 = sVar3;
            }
        }
    }
    wr16(((uint32_t)((param_1 + 0x184))), (uint16_t)(sVar4));
    acall<uint64_t>(c_, 0x5CFFD4u, &func_0058AC38, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x134)))))), (int64_t)(int32_t)(8));
    return;
}
}

void Auto_005D2208(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D86978u) + 0x240)));
    wr32(param_1, (uint32_t)(rd32(0x00D86978u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x5D222Cu, &func_00700EA8);
    return;
}
}

void Auto_005D2240(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D86978u) + 0x240)));
    wr32(param_1, (uint32_t)(rd32(0x00D86978u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x5D2264u, &func_00700EA8);
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(005878C0, Auto_005878C0, DECOMP_CALLS)
DECOMP_EXPORT(00587908, Auto_00587908, DECOMP_CALLS)
DECOMP_EXPORT(00588CB0, Auto_00588CB0, DECOMP_CALLS)
DECOMP_EXPORT(00589B38, Auto_00589B38, DECOMP_CALLS)
DECOMP_EXPORT(00589B78, Auto_00589B78, DECOMP_CALLS)
DECOMP_EXPORT(00589C20, Auto_00589C20, DECOMP_CALLS)
DECOMP_EXPORT(00589C50, Auto_00589C50, DECOMP_CALLS)
DECOMP_EXPORT(00589C80, Auto_00589C80, DECOMP_CALLS)
DECOMP_EXPORT(00589D88, Auto_00589D88, DECOMP_CALLS)
DECOMP_EXPORT(00589DB8, Auto_00589DB8, DECOMP_CALLS)
DECOMP_EXPORT(0058A778, Auto_0058A778, DECOMP_CALLS)
DECOMP_EXPORT(0058AC10, Auto_0058AC10, DECOMP_CALLS)
DECOMP_EXPORT(0058AC60, Auto_0058AC60, DECOMP_CALLS)
DECOMP_EXPORT(0058AC90, Auto_0058AC90, DECOMP_CALLS)
DECOMP_EXPORT(0058AD60, Auto_0058AD60, DECOMP_CALLS)
DECOMP_EXPORT(0058ADD0, Auto_0058ADD0, DECOMP_CALLS)
DECOMP_EXPORT(0058AE08, Auto_0058AE08, DECOMP_CALLS)
DECOMP_EXPORT(0058B6B0, Auto_0058B6B0, DECOMP_CALLS)
DECOMP_EXPORT(0058BA10, Auto_0058BA10, DECOMP_CALLS)
DECOMP_EXPORT(0058BA38, Auto_0058BA38, DECOMP_CALLS)
DECOMP_EXPORT(005AC308, Auto_005AC308, DECOMP_CALLS)
DECOMP_EXPORT(005AC410, Auto_005AC410, DECOMP_CALLS)
DECOMP_EXPORT(005B0F10, Auto_005B0F10, DECOMP_CALLS)
DECOMP_EXPORT(005B0F70, Auto_005B0F70, DECOMP_CALLS)
DECOMP_EXPORT(005B20B8, Auto_005B20B8, DECOMP_CALLS)
DECOMP_EXPORT(005B2118, Auto_005B2118, DECOMP_CALLS)
DECOMP_EXPORT(005B2E78, Auto_005B2E78, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(005B3118, Auto_005B3118, DECOMP_CALLS)
DECOMP_EXPORT(005B3220, Auto_005B3220, DECOMP_CALLS)
DECOMP_EXPORT(005B3A78, Auto_005B3A78, DECOMP_CALLS)
DECOMP_EXPORT(005B3AB0, Auto_005B3AB0, DECOMP_CALLS)
DECOMP_EXPORT(005B49A0, Auto_005B49A0, DECOMP_CALLS)
DECOMP_EXPORT(005B4A48, Auto_005B4A48, DECOMP_CALLS)
DECOMP_EXPORT(005B4B40, Auto_005B4B40, DECOMP_CALLS)
DECOMP_EXPORT(005B4C98, Auto_005B4C98, DECOMP_CALLS)
DECOMP_EXPORT(005B5A60, Auto_005B5A60, DECOMP_CALLS)
DECOMP_EXPORT(005B7720, Auto_005B7720, DECOMP_CALLS)
DECOMP_EXPORT(005B7788, Auto_005B7788, DECOMP_CALLS)
DECOMP_EXPORT(005B7A90, Auto_005B7A90, DECOMP_CALLS)
DECOMP_EXPORT(005B87F0, Auto_005B87F0, DECOMP_CALLS)
DECOMP_EXPORT(005B88A0, Auto_005B88A0, DECOMP_CALLS)
DECOMP_EXPORT(005B8BF0, Auto_005B8BF0, DECOMP_CALLS)
DECOMP_EXPORT(005C3848, Auto_005C3848, DECOMP_CALLS)
DECOMP_EXPORT(005C57F8, Auto_005C57F8, DECOMP_CALLS)
DECOMP_EXPORT(005CBFC0, Auto_005CBFC0, DECOMP_CALLS)
DECOMP_EXPORT(005CF798, Auto_005CF798, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(005CFF60, Auto_005CFF60, DECOMP_CALLS)
DECOMP_EXPORT(005D2208, Auto_005D2208, DECOMP_CALLS)
DECOMP_EXPORT(005D2240, Auto_005D2240, DECOMP_CALLS)

// calls_005D96C8.cpp -- functions 0x005D96C8-0xFBBF8D2C that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_005DF920(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) * ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) * ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))));
    if ((param_3 < uVar1))
    {
        uVar1 = param_3;
    }
    acall<uint64_t>(c_, 0x5DF968u, &func_008B1488, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(uVar1));
    return uVar1;
}
}

void Auto_005E06E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5E0710u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14d4))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(6))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x54) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x55) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4b) * 4u)))) == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4a) * 4u))))));
        acall<uint64_t>(c_, 0x0u, &func_005E0458, (uint64_t)(uint32_t)(param_1));
        return;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4b) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4a) * 4u))))));
    acall<uint64_t>(c_, 0x0u, &func_005E0458, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_005E07B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5E07D8u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14d4))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x58) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(6))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x54) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x55) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x56) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x57) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4b) * 4u)))) == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4a) * 4u))))));
        acall<uint64_t>(c_, 0x0u, &func_005E0458, (uint64_t)(uint32_t)(param_1));
        return;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5a) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4b) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x59) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4a) * 4u))))));
    acall<uint64_t>(c_, 0x0u, &func_005E0458, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_005E2E78(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5E2EA0u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14ba))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14b8))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(4) * 4u))))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(5) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x52) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_005E2F28(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5E2F50u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14ba))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x14b8))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(4) * 4u))))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(5) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x52) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_005EA6E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5EA700u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14a1))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_005EA748(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x5EA768u, &func_005CC4C0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x14a1))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_005ECAB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D86AFCu)));
    acall<uint64_t>(c_, 0x5ECAD4u, &func_0067B5F8);
    return;
}
}

void Auto_005ECAE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D86AFCu)));
    acall<uint64_t>(c_, 0x5ECB04u, &func_0067B5F8);
    return;
}
}

void Auto_005F0B58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5F0B70u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x28)));
    return;
}
}

void Auto_005F0B88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5F0BA0u, &func_0054F310, (uint64_t)(uint32_t)((param_1 + 0x28)));
    return;
}
}

void Auto_005F0BB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5F0BD0u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x28)));
    return;
}
}

void Auto_005F0BE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x5F0C00u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x28)));
    return;
}
}

uint8_t Auto_005F5798(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = 1;
    if ((!(rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u))) > ((((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) + (rdf(param_2) * rdf(param_1))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))) + rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))))))
    {
        bVar1 = ((uint8_t)((((((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) + rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))) + (rdf(param_2) * rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))) < rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
    }
    return bVar1;
}
}

uint32_t Auto_005F5D40(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    double dVar5 = 0;
    uVar2 = ZEXT48(0x00D8BD64u);
    iVar3 = (-(1));
    do
    {
        iVar4 = (-(1));
        do
        {
            dVar5 = ((double)(rdf(((uint32_t)((((int32_t)(uVar2)) + (-(0x5200))))))));
            acall<uint64_t>(c_, 0x5F5DB8u, &func_0061D360, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(iVar4), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)((sp_ - 0x60u)));
            if ((!(((double)(((((rdf((sp_ - 0x58u)) * rdf(((uint32_t)((param_1 + 0x178))))) + (rdf((sp_ - 0x60u)) * rdf(((uint32_t)((param_1 + 0x170)))))) + (rdf((sp_ - 0x5Cu)) * rdf(((uint32_t)((param_1 + 0x174)))))) + rdf(((uint32_t)((param_1 + 0x17c))))))) > dVar5)))
            {
                return ((uint32_t)(1));
            }
            acall<uint64_t>(c_, 0x5F5E08u, &func_0061D360, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)((sp_ - 0x60u)));
            bVar1 = ((uint8_t)((iVar4 != 1)));
            iVar4 = (iVar4 + 2);
            if ((!(((double)(((((rdf((sp_ - 0x58u)) * rdf(((uint32_t)((param_1 + 0x178))))) + (rdf((sp_ - 0x60u)) * rdf(((uint32_t)((param_1 + 0x170)))))) + (rdf((sp_ - 0x5Cu)) * rdf(((uint32_t)((param_1 + 0x174)))))) + rdf(((uint32_t)((param_1 + 0x17c))))))) > dVar5)))
            {
                return ((uint32_t)(1));
            }
        }
        while (bVar1);
        bVar1 = ((uint8_t)((iVar3 == 1)));
        iVar3 = (iVar3 + 2);
        if (bVar1)
        {
            return ((uint32_t)(0));
        }
    }
    while (1);
}
}

uint64_t Auto_006029E8(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = param_2;
    if ((((int32_t)rd32(((uint32_t)((param_3 + 8))))) < ((int32_t)rd32(((uint32_t)((param_2 + 8)))))))
    {
        iVar2 = param_3;
        param_3 = param_2;
    }
    if ((((int32_t)rd32(((uint32_t)((param_3 + 8))))) == 0))
    {
        uVar1 = acall<uint64_t>(c_, 0x0u, &func_00602758, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_3 + (-(4)))), (int64_t)(int32_t)((iVar2 + (-(4)))));
        return uVar1;
    }
    return ((uint64_t)(7));
}
}

void Auto_006044D0(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x170))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x6044F4u, &func_00700470);
    acall<uint64_t>(c_, 0x604508u, &func_00670040, (double)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc4)))))), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00604528(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D86CACu) + 0x23c)));
    wr32(param_1, (uint32_t)(rd32(0x00D86CACu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x60454Cu, &func_00700EA8);
    return;
}
}

void Auto_00604860(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D86CACu) + 0x23c)));
    wr32(param_1, (uint32_t)(rd32(0x00D86CACu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x604884u, &func_00700EA8);
    return;
}
}

void Auto_0061C0F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D86DA4u)));
    puVar2 = ((uint32_t)((rd32(0x00D86DA4u) + 0x290)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D86DA4u) + 0x278)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x61C124u, &func_00700EA8);
    return;
}
}

void Auto_0061C138(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D86DA4u)));
    puVar2 = ((uint32_t)((rd32(0x00D86DA4u) + 0x290)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D86DA4u) + 0x278)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5c) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x61C164u, &func_00700EA8);
    return;
}
}

void Auto_0061E538(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x61E550u, &func_005AB878, (uint64_t)(uint32_t)((param_1 + 4)));
    return;
}
}

void Auto_0061E568(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wrf(((uint32_t)((param_2 + 0x220))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x61E594u, &func_00674F50, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x108)))))), (int64_t)(int32_t)(0xb));
    acall<uint64_t>(c_, 0x61E5ACu, &func_005A86D8, (int64_t)(int32_t)((param_2 + 4)), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x13e3))) * 4u)))));
    return;
}
}

void Auto_0061E5C8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x21c))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x61E5F0u, &func_00675CA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x108)))))), (int64_t)(int32_t)(8), (int64_t)(int32_t)(param_2));
    return;
}
}

void Auto_0061EBF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x61EC08u, &func_00590770, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x164)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

uint32_t Auto_0061ECC0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1d0)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1cc)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

uint32_t Auto_0061ECE8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1c4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1c0)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1bc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

uint32_t Auto_0061ED10(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x208)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x204)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x200)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

void Auto_0061ED60(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((((uint32_t)rd32(((uint32_t)((param_1 + 0x168))))) & 0x80) != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x108))))) != 0)) && (((int8_t)rd8(((uint32_t)((param_1 + 0x68))))) == '\0')))
    {
        acall<uint64_t>(c_, 0x61EDB8u, &func_00675CA8, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x108)))))), (int64_t)(int32_t)(6), (int64_t)(int32_t)((param_2 == 0)));
    }
    return;
}
}

void Auto_00620B08(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1 + 0x128))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x188))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x188))))) + 1)));
    acall<uint64_t>(c_, 0x0u, &func_00620798, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00622968(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uVar1 = ((uint32_t)rd32(param_3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_1 + 0x1e4))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x154))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x158))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x15c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1f0))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1e8))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x1ec))), (uint32_t)(uVar4));
    uVar1 = ((uint32_t)rd32(param_2));
    wr32(((uint32_t)((param_1 + 0x1d8))), (uint32_t)(uVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x1e0))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1dc))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x160))))) + 1)));
    acall<uint64_t>(c_, 0x0u, &func_006226E8, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_006229E8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_1 + 0x1e4))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x15c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x154))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x158))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x1f0))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1e8))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x1ec))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x160))))) + 1)));
    acall<uint64_t>(c_, 0x0u, &func_006226E8, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00622A38(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1 + 0x1d8))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x1e0))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x1dc))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x160))))) + 1)));
    acall<uint64_t>(c_, 0x0u, &func_006226E8, (int64_t)(int32_t)(param_1));
    return;
}
}


void Auto_00627508(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x627530u, &func_005B8160, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x8c))))) + 0x1a0)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_00627668(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    if ((iVar3 == 0))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x627724u, &func_005C74E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 0x8c))))) + 0x1a0)))))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(iVar3));
    }
    if ((((int32_t)rd32(((uint32_t)((iVar3 + 0x5c))))) == ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 0x8c))))) + 0x88)))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x4c)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x48)))));
        wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x44)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
        return param_1;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_00627B98(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    if ((iVar3 == 0))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x627C54u, &func_005C74E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 0x8c))))) + 0x1a0)))))))));
        wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(iVar3));
    }
    if ((((int32_t)rd32(((uint32_t)((iVar3 + 0x5c))))) == ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 0x8c))))) + 0x88)))))))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x58)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x54)))));
        wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x50)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
        return param_1;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

void Auto_00627C60(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t pfVar4 = 0;
    int32_t iVar5 = 0;
    iVar5 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))));
    if ((iVar5 == 0))
    {
        iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x627D38u, &func_005C74E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x8c))))) + 0x1a0)))))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(iVar5));
    }
    pfVar4 = ((uint32_t)((iVar5 + 0x44)));
    iVar3 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x8c))))) + 0x88)))));
    if ((((int32_t)rd32(((uint32_t)((iVar5 + 0x5c))))) != iVar3))
    {
        wrf(pfVar4, (float)(((float)(0.0))));
        wr32(((uint32_t)((iVar5 + 0x4c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar5 + 0x48))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar5 + 0x50))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar5 + 0x58))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar5 + 0x54))), (uint32_t)(((uint32_t)(0))));
    }
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar2 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    wrf(pfVar4, (float)((rdf(pfVar4) + rdf(param_2))));
    wrf(((uint32_t)((iVar5 + 0x48))), (float)((rdf(((uint32_t)((iVar5 + 0x48)))) + fVar2)));
    wrf(((uint32_t)((iVar5 + 0x4c))), (float)((rdf(((uint32_t)((iVar5 + 0x4c)))) + fVar1)));
    wr32(((uint32_t)((iVar5 + 0x5c))), (uint32_t)(iVar3));
    return;
}
}

void Auto_00627F60(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D86E5Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D86E5Cu) + 0x18)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x627F98u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x627FA4u, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x13c4))) * 4u)))))));
    return;
}
}

void Auto_00628070(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D86E5Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D86E5Cu) + 0x18)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x6280A8u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x6280B4u, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x13c4))) * 4u)))))));
    return;
}
}

uint32_t Auto_0062A3C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x62A3D4u, &func_004B1830, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return uVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(005DF920, Auto_005DF920, DECOMP_CALLS)
DECOMP_EXPORT(005E06E8, Auto_005E06E8, DECOMP_CALLS)
DECOMP_EXPORT(005E07B0, Auto_005E07B0, DECOMP_CALLS)
DECOMP_EXPORT(005E2E78, Auto_005E2E78, DECOMP_CALLS)
DECOMP_EXPORT(005E2F28, Auto_005E2F28, DECOMP_CALLS)
DECOMP_EXPORT(005EA6E0, Auto_005EA6E0, DECOMP_CALLS)
DECOMP_EXPORT(005EA748, Auto_005EA748, DECOMP_CALLS)
DECOMP_EXPORT(005ECAB8, Auto_005ECAB8, DECOMP_CALLS)
DECOMP_EXPORT(005ECAE8, Auto_005ECAE8, DECOMP_CALLS)
DECOMP_EXPORT(005F0B58, Auto_005F0B58, DECOMP_CALLS)
DECOMP_EXPORT(005F0B88, Auto_005F0B88, DECOMP_CALLS)
DECOMP_EXPORT(005F0BB8, Auto_005F0BB8, DECOMP_CALLS)
DECOMP_EXPORT(005F0BE8, Auto_005F0BE8, DECOMP_CALLS)
DECOMP_EXPORT(005F5798, Auto_005F5798, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(005F5D40, Auto_005F5D40, DECOMP_CALLS)
DECOMP_EXPORT(006029E8, Auto_006029E8, DECOMP_CALLS)
DECOMP_EXPORT(006044D0, Auto_006044D0, DECOMP_CALLS)
DECOMP_EXPORT(00604528, Auto_00604528, DECOMP_CALLS)
DECOMP_EXPORT(00604860, Auto_00604860, DECOMP_CALLS)
DECOMP_EXPORT(0061C0F8, Auto_0061C0F8, DECOMP_CALLS)
DECOMP_EXPORT(0061C138, Auto_0061C138, DECOMP_CALLS)
DECOMP_EXPORT(0061E538, Auto_0061E538, DECOMP_CALLS)
DECOMP_EXPORT(0061E568, Auto_0061E568, DECOMP_CALLS)
DECOMP_EXPORT(0061E5C8, Auto_0061E5C8, DECOMP_CALLS)
DECOMP_EXPORT(0061EBF0, Auto_0061EBF0, DECOMP_CALLS)
DECOMP_EXPORT(0061ECC0, Auto_0061ECC0, DECOMP_CALLS)
DECOMP_EXPORT(0061ECE8, Auto_0061ECE8, DECOMP_CALLS)
DECOMP_EXPORT(0061ED10, Auto_0061ED10, DECOMP_CALLS)
DECOMP_EXPORT(0061ED60, Auto_0061ED60, DECOMP_CALLS)
DECOMP_EXPORT(00620B08, Auto_00620B08, DECOMP_CALLS)
DECOMP_EXPORT(00622968, Auto_00622968, DECOMP_CALLS)
DECOMP_EXPORT(006229E8, Auto_006229E8, DECOMP_CALLS)
DECOMP_EXPORT(00622A38, Auto_00622A38, DECOMP_CALLS)
DECOMP_EXPORT(00627508, Auto_00627508, DECOMP_CALLS)
DECOMP_EXPORT(00627668, Auto_00627668, DECOMP_CALLS)
DECOMP_EXPORT(00627B98, Auto_00627B98, DECOMP_CALLS)
DECOMP_EXPORT(00627C60, Auto_00627C60, DECOMP_CALLS)
DECOMP_EXPORT(00627F60, Auto_00627F60, DECOMP_CALLS)
DECOMP_EXPORT(00628070, Auto_00628070, DECOMP_CALLS)
DECOMP_EXPORT(0062A3C0, Auto_0062A3C0, DECOMP_CALLS)
