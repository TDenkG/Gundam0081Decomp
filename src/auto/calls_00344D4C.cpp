// calls_00344D4C.cpp -- functions 0x00344D4C-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint8_t Auto_0034562C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) != 7))
    {
        acall<uint64_t>(c_, 0x345658u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D80EE8u)));
        uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x345664u, &func_00345434, (int64_t)(int32_t)(param_1))));
    }
    return uVar1;
}
}


void Auto_003456C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80EECu)));
    wr32(((uint32_t)(rd32(0x00D80EECu))), (uint32_t)(((uint32_t)(rd32(0x00D80E1Cu)))));
    acall<uint64_t>(c_, 0x3456E4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_003456F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80EF0u)));
    wr32(((uint32_t)(rd32(0x00D80EF0u))), (uint32_t)(((uint32_t)(rd32(0x00D80E1Cu)))));
    acall<uint64_t>(c_, 0x34571Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00345730()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80EF4u)));
    wr32(((uint32_t)(rd32(0x00D80EF4u))), (uint32_t)(((uint32_t)(rd32(0x00D80E1Cu)))));
    acall<uint64_t>(c_, 0x345754u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00345768()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80EF8u)));
    wr32(((uint32_t)(rd32(0x00D80EF8u))), (uint32_t)(((uint32_t)(rd32(0x00D80E1Cu)))));
    acall<uint64_t>(c_, 0x34578Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_003457A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80EFCu)));
    wr32(((uint32_t)(rd32(0x00D80EFCu))), (uint32_t)(((uint32_t)(rd32(0x00D80E1Cu)))));
    acall<uint64_t>(c_, 0x3457C4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_00348D78(uint32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80DC8u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D80DC8u))))) == 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x348DC0u, &func_00348CB8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(param_2));
        wr32(puVar1, (uint32_t)(uVar2));
        return ((((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)) - 1) >> 0x1f) ^ 1);
    }
    return ((uint32_t)(0));
}
}

void Auto_0034A168()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0034A090, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_0034A1E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D80FC4u)));
    acall<uint64_t>(c_, 0x34A210u, &func_00029088, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1466) * 4u)))))));
    acall<uint64_t>(c_, 0x34A228u, &func_001113FC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1460) * 4u)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1463) * 4u)));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xcc))), (uint32_t)(puVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xb0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xb4))), (uint32_t)(puVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xbc))), (uint32_t)(puVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xc0))), (uint32_t)(puVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xc4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0034A280(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D80FC4u)));
    acall<uint64_t>(c_, 0x34A2ACu, &func_00029088, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1466) * 4u)))))));
    acall<uint64_t>(c_, 0x34A2C4u, &func_001113FC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1460) * 4u)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1463) * 4u)));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xcc))), (uint32_t)(puVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xb0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xb4))), (uint32_t)(puVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xb8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xbc))), (uint32_t)(puVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xc0))), (uint32_t)(puVar1));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xc4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}



void Auto_0034B6D0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x34B6F4u, &func_003C36C4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x20), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x1f));
    wr8(((uint32_t)((param_1 + 0x1f))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_0034B714(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x34B734u, &func_003C37EC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)(rd32(0x00D80FFCu)));
    wr8(((uint32_t)((param_1 + 0x28))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x29))), (uint8_t)(((uint8_t)(8))));
    wr8(((uint32_t)((param_1 + 0x2a))), (uint8_t)(((uint8_t)(0x10))));
    wr8(((uint32_t)((param_1 + 0x2b))), (uint8_t)(((uint8_t)(0x80))));
    wr16(((uint32_t)((param_1 + 0x3e))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x22))), (uint16_t)(((uint16_t)(0x30))));
    wr16(((uint32_t)((param_1 + 0x26))), (uint16_t)(((uint16_t)(0x40))));
    wr16(((uint32_t)((param_1 + 0x20))), (uint16_t)(((uint16_t)(0x30))));
    wr16(((uint32_t)((param_1 + 0x24))), (uint16_t)(((uint16_t)(0x40))));
    wr16(((uint32_t)((param_1 + 0x2c))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x2e))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x30))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x32))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x3a))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x38))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x36))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x34))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1 + 0x3c))), (uint16_t)(((uint16_t)(0))));
    return;
}
}

void Auto_0034B890()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0034B7B8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0034BB60(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D81038u)));
    wr32(param_1, (uint32_t)(rd32(0x00D81034u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x34BB88u, &func_003C6600);
    return;
}
}

void Auto_0034BB9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D81038u)));
    wr32(param_1, (uint32_t)(rd32(0x00D81034u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x34BBC4u, &func_003C6600);
    return;
}
}

void Auto_0034BE70()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0034BD98, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0034BE80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D81054u)));
    puVar1 = ((uint32_t)((rd32(0x00D81054u) + 4)));
    wr32(((uint32_t)(rd32(0x00D81054u))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x34BEA8u, &func_000A1320, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0034D15C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0034D084, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0034D16C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t uVar5 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x34D1B4u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x14b8) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x14b1) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x14b9) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x14ba) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    uVar5 = ((uint32_t)(acall<int32_t>(c_, 0x34D1F8u, &func_00391674, (int64_t)(int32_t)(0x44), (int64_t)(int32_t)(0x2e), (uint64_t)(uint32_t)(puVar3))));
    acall<uint64_t>(c_, 0x34D208u, &func_0005DB8C, (uint64_t)(uint32_t)(uVar5));
    uVar5 = acall<uint32_t>(c_, 0x34D224u, &func_000A13DC, (uint64_t)(uint32_t)(uVar5), (int64_t)(int32_t)(0x16), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    uVar5 = acall<uint32_t>(c_, 0x34D230u, &func_000A13B4, (uint64_t)(uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar5));
    return;
}
}


void Auto_0034D4E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D810ECu)));
    wr32(param_1, (uint32_t)(rd32(0x00D81108u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x34D50Cu, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0034D788(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x34D7A8u, &func_00387960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D81128u)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_0034D7BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x34D7D4u, &func_003867C4);
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(2))));
    acall<uint64_t>(c_, 0x34D7E8u, &func_003C6418, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0034D850(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D81130u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8112Cu)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x34D878u, &func_003C6600);
    return;
}
}

void Auto_0034D88C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D81130u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8112Cu)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x34D8B4u, &func_003C6600);
    return;
}
}

void Auto_0034D9F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = 0;
    iVar3 = (param_1 + 0x99c);
    do
    {
        acall<uint64_t>(c_, 0x34DA2Cu, &func_0034D9DC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar2 != 7)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0x60);
    }
    while (bVar1);
    return;
}
}


void Auto_00351A44(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    wr32(((uint32_t)((param_2) + (uint32_t)((1) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr64(param_2, (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)((6) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_2)) + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)((5) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_2)) + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)((4) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_2)) + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)((3) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_2)) + 0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)((2) * 8u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)(param_2)) + 0xc))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x351AB4u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_2)) + 0x34)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    acall<uint64_t>(c_, 0x351AD0u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_2)) + 0x85)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    iVar6 = 0;
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x84))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x74))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x75))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x76))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x77))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2) + (uint32_t)((0xf) * 8u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x79))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x7a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x7b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x7c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x7d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x7e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x7f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2) + (uint32_t)((0x10) * 8u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x81))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x82))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x83))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xc5))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xc6))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 199))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2) + (uint32_t)((0x19) * 8u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xc9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xca))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xcb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xcc))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xcd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xce))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xcf))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2) + (uint32_t)((0x1a) * 8u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xd1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xd2))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xd3))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xd4))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xd5))), (uint8_t)(((uint8_t)(0))));
    piVar3 = rd32(((uint32_t)((iStack_74 + 0x5338))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xe4))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xd6))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xd7))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2) + (uint32_t)((0x1b) * 8u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xd9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xda))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xdb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xdc))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xdd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xde))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xdf))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2) + (uint32_t)((0x1c) * 8u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xe1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xe2))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0xe3))), (uint8_t)(((uint8_t)(0))));
    iVar5 = 0x12ee0;
    do
    {
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x351BC0u, &func_00014978, (int64_t)(int32_t)(((int32_t)rd32(piVar3))), (int64_t)(int32_t)(0))));
        bVar1 = ((uint8_t)((iVar4 != iVar6)));
        bVar2 = ((uint8_t)((iVar6 != 7)));
        iVar6 = (iVar6 + 1);
        if (bVar1)
        {
            wr32(((uint32_t)(((((int32_t)rd32(piVar3)) + iVar5) + 0x10))), (uint32_t)(0xffffffffu));
        }
        iVar5 = (iVar5 + 0x54);
    }
    while (bVar2);
    return;
}
}

void Auto_00352020(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = 0;
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    iVar3 = (param_1 + 0x28);
    do
    {
        acall<uint64_t>(c_, 0x35205Cu, &func_00351A44, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar2 != 9)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0xe8);
    }
    while (bVar1);
    return;
}
}



void Auto_00352A40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00352968, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00352A50(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t piVar1 = 0;
    uint64_t uVar2 = 0;
    if ((0 < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))))))
    {
        uVar2 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
        piVar1 = rd32(((uint32_t)((param_1 + 4))));
        do
        {
            if ((((int32_t)rd32(piVar1)) == param_2))
            {
                return piVar1;
            }
            uVar2 = (uVar2 - 1);
            piVar1 = ((uint32_t)((piVar1) + (uint32_t)((0x25) * 4u)));
        }
        while ((uVar2 != 0));
    }
    return ((uint32_t)(0x0));
}
}


void Auto_00352C14(uint32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    acall<uint32_t>(c_, 0x352C3Cu, &func_003C36C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0x80), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352C50(uint32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    acall<uint32_t>(c_, 0x352C78u, &func_003C36C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0x80), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352C8C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x352CB0u, &func_003C36C4, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)(0x80), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352CC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x352CF0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352D04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x352D30u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352D44(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x352D80u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352D94(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x352DD0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352DE4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0x352E38u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352E4C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0x352EA0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00352FA4(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x352FC8u, &func_00352A50)));
    acall<uint64_t>(c_, 0x352FF8u, &func_003C33C4, (uint64_t)(uint32_t)((((((int32_t)(uVar2)) >> 0x1f) - ((((int32_t)(uVar2)) >> 0x1f) ^ uVar2)) >> 0x1f)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1502) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x14ff) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00005400u) + (uint32_t)(((int32_t)(ppuVar1)))))))), (int64_t)(int32_t)(0x67));
    acall<uint64_t>(c_, 0x0u, &func_00352EB4, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return;
}
}

void Auto_00353024(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) != 0))
    {
        acall<uint64_t>(c_, 0x353050u, &func_00390C74, (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) + (-(4)))));
    }
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003530BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 != 0))
    {
        iVar2 = (iVar1 + (((int32_t)rd32(((uint32_t)((iVar1 + (-(4))))))) * 0x94));
        if ((iVar1 != iVar2))
        {
            do
            {
                iVar2 = (iVar2 + (-(0x94)));
                acall<uint64_t>(c_, 0x353108u, &func_00353024, (int64_t)(int32_t)(iVar2));
            }
            while ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != iVar2));
        }
        acall<uint64_t>(c_, 0x353120u, &func_00390C74, (uint64_t)(uint32_t)((iVar2 + (-(4)))));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00353404(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar1 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    acall<uint64_t>(c_, 0x353444u, &func_008D5A5C, (int64_t)(int32_t)(6));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x20))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x3534C4u, &func_008D5A8C, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0x20)))));
    }
    iVar4 = (iVar4 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))));
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))
    {
        iVar5 = 0;
        iVar7 = ((((int32_t)rd32(((uint32_t)((param_1 + 0xa4))))) + iVar6) + 1);
        iVar6 = 0;
        do
        {
            uVar1 = ((uint64_t)(1));
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != iVar5))
            {
                uVar1 = ((uint64_t)(7));
            }
            acall<uint64_t>(c_, 0x3534F8u, &func_008D5A5C, (uint64_t)(uint64_t)(uVar1));
            iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
            iVar5 = (iVar5 + 1);
            if ((((int8_t)rd8(((uint32_t)(((iVar6 + iVar3) + 4))))) != '\0'))
            {
                acall<uint64_t>(c_, 0x35352Cu, &func_008D5A8C, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar7), (int64_t)(int32_t)(((iVar6 + iVar3) + 4)));
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
            }
            iVar3 = (iVar6 + iVar3);
            iVar6 = (iVar6 + 0x94);
            iVar2 = acall<int32_t>(c_, 0x353494u, &func_00352B58, (int64_t)(int32_t)(iVar3));
            if ((iVar2 != 0))
            {
                iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x3534ACu, &func_008D59FC, (uint64_t)(uint32_t)((iVar3 + 4)))));
                acall<uint64_t>(c_, 0x353570u, &func_008D5A8C, (int64_t)(int32_t)((iVar3 + iVar4)), (int64_t)(int32_t)(iVar7), (int64_t)(int32_t)(iVar2));
            }
            iVar7 = ((iVar7 + ((int32_t)rd32(((uint32_t)((param_1 + 0xa0)))))) + 1);
        }
        while ((iVar5 < ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    }
    return;
}
}

void Auto_003541C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x3541E0u, &func_008D59EC);
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x354200u, &func_00353144, (uint64_t)(uint32_t)(iVar1));
        acall<uint64_t>(c_, 0x35420Cu, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x354220u, &func_003C6418, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00354240()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x354250u, &func_003C6418);
    return;
}
}

void Auto_003542A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8129Cu)));
    acall<uint64_t>(c_, 0x3542C4u, &func_003C6600);
    return;
}
}

void Auto_003542D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8129Cu)));
    acall<uint64_t>(c_, 0x3542F4u, &func_003C6600);
    return;
}
}

void Auto_00354358(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D812A4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D812A0u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x354380u, &func_003C6600);
    return;
}
}

void Auto_00354394(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D812A4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D812A0u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3543BCu, &func_003C6600);
    return;
}
}


void Auto_00354F24()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x354F34u, &func_00360D10);
    return;
}
}

void Auto_003551E4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0035510C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00356A34(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x356A5Cu, &func_0035642C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x356A6Cu, &func_008D6D5C, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0xc))));
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

void Auto_00356CD8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00356C00, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0035732C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D813E0u)));
    acall<uint64_t>(c_, 0x357348u, &func_003C6600);
    return;
}
}

void Auto_0035735C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D813E0u)));
    acall<uint64_t>(c_, 0x357378u, &func_003C6600);
    return;
}
}

void Auto_003576B0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003575D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003581CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3581ECu, &func_003532FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(7));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x157f) * 4u)));
    uVar3 = ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1578) * 4u)))) + (uint32_t)(4)))));
    wr32(((uint32_t)((iVar1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1578) * 4u)))) + (uint32_t)(8)))))));
    wr32(((uint32_t)((iVar1 + 0x18))), (uint32_t)(uVar3));
    wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)(0xfffffff1u));
    acall<uint64_t>(c_, 0x35821Cu, &func_00352C8C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(puVar2));
    acall<uint64_t>(c_, 0x358234u, &func_00353230, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1580) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x35824Cu, &func_00353230, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1581) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x358264u, &func_00353230, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1582) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x35827Cu, &func_00353230, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(5), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1583) * 4u)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x358294u, &func_00353230, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(6), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1584) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0x28))));
    return;
}
}

void Auto_0035844C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x35846Cu, &func_003532FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(1));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1586) * 4u)));
    uVar3 = ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1578) * 4u)))) + (uint32_t)(4)))));
    wr32(((uint32_t)((iVar1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1578) * 4u)))) + (uint32_t)(8)))))));
    wr32(((uint32_t)((iVar1 + 0x18))), (uint32_t)(uVar3));
    wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)(0xfffffff6u));
    acall<uint64_t>(c_, 0x35849Cu, &func_00352C8C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(puVar2));
    acall<uint64_t>(c_, 0x3584B4u, &func_00353230, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1580) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(10))));
    return;
}
}

void Auto_003584D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3584F4u, &func_003532FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(1));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1587) * 4u)));
    uVar3 = ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1578) * 4u)))) + (uint32_t)(4)))));
    wr32(((uint32_t)((iVar1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1578) * 4u)))) + (uint32_t)(8)))))));
    wr32(((uint32_t)((iVar1 + 0x18))), (uint32_t)(uVar3));
    wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)(0xfffffff6u));
    acall<uint64_t>(c_, 0x358524u, &func_00352C8C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(puVar2));
    acall<uint64_t>(c_, 0x35853Cu, &func_00353230, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1580) * 4u)))), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(6))));
    return;
}
}

void Auto_0035BF18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35BF28u, &func_003C6418);
    return;
}
}

void Auto_0035DB08()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0035DA30, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0035DC90(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 < 0x123))
    {
        if (((param_1 < 0x121) && (param_1 != 0x101)))
        {
            acall<uint64_t>(c_, 0x35DCECu, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D816F4u)), (uint64_t)(uint64_t)(param_1));
            return;
        }
    }
    else
    {
        if ((param_1 == 0x802))
        {
            acall<uint64_t>(c_, 0x35DD14u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D816ECu)), (int64_t)(int32_t)(0x802));
            acall<uint64_t>(c_, 0x0u, &func_0035DB60, (uint64_t)(uint32_t)(param_3));
            return;
        }
        if ((param_1 == 0x803))
        {
            acall<uint64_t>(c_, 0x35DD24u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D816F0u)), (int64_t)(int32_t)(0x803));
            acall<uint64_t>(c_, 0x0u, &func_0035DBEC, (uint64_t)(uint32_t)(param_3));
            return;
        }
        if ((param_1 != 0x801))
        {
            acall<uint64_t>(c_, 0x35DD48u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D816F4u)), (uint64_t)(uint64_t)(param_1));
            return;
        }
        acall<uint64_t>(c_, 0x35DD58u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D816E8u)), (int64_t)(int32_t)(0x801));
    }
    return;
}
}

void Auto_0035DFA4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0035DF68, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0035DFAC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0035DF68, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

int32_t Auto_0035DFB4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if (((((uint16_t)rd16(param_2)) <= ((uint16_t)rd16(param_1))) && (uVar1 = 0xffffffffu, (((uint16_t)rd16(param_1)) <= ((uint16_t)rd16(param_2))))))
    {
        uVar1 = ((uint32_t)(0));
    }
    return ((int32_t)(uVar1));
}
}

void Auto_0035E34C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_0035DF14, (int64_t)(int32_t)((param_1 + 0x14fd70)));
    return;
}
}

void Auto_0035E628(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35E644u, &func_00373970, (int64_t)(int32_t)((param_1 + 0x146b0)));
    return;
}
}

uint8_t Auto_0035E658(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35E674u, &func_003739A4, (uint64_t)(uint32_t)((param_1 + 0x146b0)))));
    return uVar1;
}
}

uint8_t Auto_0035E7E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x35E800u, &func_00373A9C, (int64_t)(int32_t)((param_1 + 0x146b0)))));
    return uVar1;
}
}

uint8_t Auto_0035E818(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35E830u, &func_00368790, (int64_t)(int32_t)((param_1 + 0x28)))));
    return uVar1;
}
}

void Auto_0035E848(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35E870u, &func_0036675C);
    wr8(((uint32_t)((param_1 + 0x14fdb2))), (uint8_t)(param_2));
    acall<uint64_t>(c_, 0x35E87Cu, &func_00366730);
    return;
}
}

uint8_t Auto_0035E898(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x35E8B8u, &func_0036675C);
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x14fdb2)))));
    acall<uint64_t>(c_, 0x35E8C8u, &func_00366730);
    return uVar1;
}
}

uint32_t Auto_0035E8E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x35E900u, &func_00368F9C, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint32_t Auto_0035E918(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35E930u, &func_00368FDC, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_0035E948(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35E960u, &func_00368F94, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_0035E978(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x14fdb1))))) != '\0'))
    {
        uVar1 = acall<uint32_t>(c_, 0x35E9A4u, &func_00368F94, (int64_t)(int32_t)((param_1 + 0x100)));
        uVar1 = ((((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f) ^ 1);
    }
    return uVar1;
}
}


int32_t Auto_0035EA08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35EA24u, &func_00372AA4, (int64_t)(int32_t)((param_1 + 0x146b0)));
    return ((int32_t)(uVar1));
}
}

uint8_t Auto_0035EA80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x35EA90u, &func_0035EA3C)));
    uVar1 = ((uint8_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 0x68)))));
    }
    return uVar1;
}
}


uint32_t Auto_0035EAE8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35EAF8u, &func_0035EA3C);
    return uVar1;
}
}

uint8_t Auto_0035EB0C(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_4 != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35EB44u, &func_0037517C, (uint64_t)(uint32_t)((param_1 + 0x146b0)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
    }
    return uVar1;
}
}

uint32_t Auto_0035EB60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35EB7Cu, &func_00364980, (int64_t)(int32_t)((param_1 + 0xb5e0)));
    return uVar1;
}
}

uint8_t Auto_0035EB94(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x35EBB0u, &func_0036469C, (int64_t)(int32_t)((param_1 + 0xb5e0)));
    return uVar1;
}
}

uint8_t Auto_0035EBC8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35EBE4u, &func_003644B4, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint8_t Auto_0035ECCC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x35ECE8u, &func_003657C4, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint8_t Auto_0035EEA0(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x35EED8u, &func_0035E5FC)));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x35EF04u, &func_003765AC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    }
    return uVar2;
}
}

int32_t Auto_0035EF34(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x35EF64u, &func_0035E5FC)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x35EF88u, &func_00376E84, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5))));
    }
    return ((int32_t)(uVar2));
}
}

int32_t Auto_0035EFE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x35F004u, &func_003754C0, (int64_t)(int32_t)((param_1 + 0x146b0)))));
    return ((int32_t)(uVar1));
}
}

uint8_t Auto_0035F258(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F274u, &func_00364338, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint8_t Auto_0035F28C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F2A8u, &func_00364FF4, (uint64_t)(uint32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint64_t Auto_0035F2C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35F2DCu, &func_0036771C, (int64_t)(int32_t)((param_1 + 0x14fda0)));
    return ((uint64_t)(1));
}
}

uint8_t Auto_0035F2F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F310u, &func_00364554, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint8_t Auto_0035F328(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F344u, &func_00364380, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint8_t Auto_0035F35C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x35F378u, &func_00364ED4, (int64_t)(int32_t)((param_1 + 0xb5e0)));
    return uVar1;
}
}

uint8_t Auto_0035F390(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F3ACu, &func_00364838, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint8_t Auto_0035F3C4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F3E0u, &func_0036435C, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint8_t Auto_0035F3F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x35F414u, &func_00364F80, (int64_t)(int32_t)((param_1 + 0xb5e0)));
    return uVar1;
}
}

uint8_t Auto_0035F42C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F448u, &func_003643C8, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}

uint8_t Auto_0035F460(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x35F488u, &func_00366828, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D81714u)) + 0x3c8)))));
    uVar2 = ((uint8_t)(0));
    if ((cVar1 != '\0'))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x35F4B0u, &func_00364AB4, (int64_t)(int32_t)((param_1 + 0xb5e0)), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar2;
}
}

uint8_t Auto_0035F4D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F4F0u, &func_003643A4, (int64_t)(int32_t)((param_1 + 0xb5e0)))));
    return uVar1;
}
}


void Auto_0035F658(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35F674u, &func_00364E54, (uint64_t)(uint32_t)((param_1 + 0xb5e0)));
    return;
}
}

int32_t Auto_0035F688(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35F6A0u, &func_0036B8FC, (int64_t)(int32_t)((param_1 + 0x100)));
    return ((int32_t)(uVar1));
}
}

uint8_t Auto_0035F6B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x35F6D0u, &func_00368EA0, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint8_t Auto_0035F6E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x35F700u, &func_0036B92C, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

void Auto_0035F718(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35F730u, &func_0036B95C, (int64_t)(int32_t)((param_1 + 0x100)));
    return;
}
}

uint32_t Auto_0035F744(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35F75Cu, &func_0036B988, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_0035F774(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35F78Cu, &func_0036B9B8, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_0035F7A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35F7BCu, &func_0036B9E8, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_0035F7D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35F7ECu, &func_0036BA18, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_0035F804(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35F81Cu, &func_0036BA48, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint32_t Auto_0035F834(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35F84Cu, &func_0036BA48, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

int32_t Auto_0035F864(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x35F87Cu, &func_0036DC20, (int64_t)(int32_t)((param_1 + 0x100)))));
    return ((int32_t)(uVar1));
}
}

uint8_t Auto_0035F894(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F8ACu, &func_0036DC40, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

void Auto_0035F8C4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35F8DCu, &func_00368E98, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

uint8_t Auto_0035F8F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F908u, &func_00368E78, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035F920(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F938u, &func_0036BA78, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035F950(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F968u, &func_00368E18, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035F980(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F998u, &func_0036BF40, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035F9B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35F9C8u, &func_00368E58, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035FA88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x35FAA0u, &func_0036BFCC, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint8_t Auto_0035FAB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x35FAD0u, &func_0036BFFC, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

uint8_t Auto_0035FAE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x35FB00u, &func_0036C02C, (int64_t)(int32_t)((param_1 + 0x100)));
    return uVar1;
}
}

int32_t Auto_0035FB18(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x35FB30u, &func_0036C05C, (int64_t)(int32_t)((param_1 + 0x100)));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_0035FB48(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x35FB60u, &func_00368DEC, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

void Auto_0035FB78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35FB90u, &func_0036C29C, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

uint8_t Auto_0035FBA4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35FBBCu, &func_00368DCC, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035FBD4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x35FBFCu, &func_00366828, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D81714u)) + 0x3c8)))));
    uVar2 = ((uint8_t)(0));
    if ((cVar1 != '\0'))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x35FC20u, &func_0036C654, (int64_t)(int32_t)((param_1 + 0x100)), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar2;
}
}

uint8_t Auto_0035FC44(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35FC5Cu, &func_00368DAC, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035FC74(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35FC90u, &func_0036C768, (int64_t)(int32_t)((param_1 + 0x100)), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

uint8_t Auto_0035FCA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35FCC0u, &func_00368DF8, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035FCD8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x35FD00u, &func_00366828, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D81714u)) + 0x3c8)))));
    uVar2 = ((uint8_t)(0));
    if ((cVar1 != '\0'))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x35FD28u, &func_0036C114, (int64_t)(int32_t)((param_1 + 0x100)), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0))));
    }
    return uVar2;
}
}

uint8_t Auto_0035FD4C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x35FD64u, &func_00368DA4, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035FD7C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35FD94u, &func_0036C898, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

void Auto_0035FDAC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35FDC4u, &func_0036C2E4, (uint64_t)(uint32_t)((param_1 + 0x100)));
    return;
}
}

uint8_t Auto_0035FDD8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x35FDF0u, &func_00368D84, (int64_t)(int32_t)((param_1 + 0x100)))));
    return uVar1;
}
}

uint8_t Auto_0035FE08(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x35FE30u, &func_00366828, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D81714u)) + 0x3c8)))));
    uVar2 = ((uint8_t)(0));
    if ((cVar1 != '\0'))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x35FE54u, &func_0036C9C8, (int64_t)(int32_t)((param_1 + 0x100)), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar2;
}
}


void Auto_0035FEA4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x35FEBCu, &func_003637A0, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D81714u)) + 0x230)));
    return;
}
}

void Auto_00360344(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x36035Cu, &func_0036874C, (int64_t)(int32_t)((param_1 + 0x28)));
    return;
}
}

void Auto_00360370(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x360390u, &func_0036675C);
    acall<uint64_t>(c_, 0x3603A0u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1640) * 4u)))));
    acall<uint64_t>(c_, 0x3603B8u, &func_0037497C, (int64_t)(int32_t)((param_1 + 0x146b0)));
    wr8(((uint32_t)((param_1 + 0xb5d8))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x3603D4u, &func_00365918, (int64_t)(int32_t)((param_1 + 0xb5e0)));
    acall<uint64_t>(c_, 0x3603ECu, &func_00368828, (int64_t)(int32_t)((param_1 + 0x28)));
    acall<uint64_t>(c_, 0x3603F8u, &func_003677D4, (int64_t)(int32_t)((param_1 + 0x14fda0)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x163b) * 4u)));
    wr8(((uint32_t)((param_1 + 0x14fdb2))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x14fdb1))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x360414u, &func_0036279C, (uint64_t)(uint64_t)((ZEXT48(puVar1) + 0x230)));
    acall<uint64_t>(c_, 0x360420u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1641) * 4u)))));
    acall<uint64_t>(c_, 0x360428u, &func_00366730);
    return;
}
}

void Auto_00360A4C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x360A64u, &func_003668D8, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D81714u)) + 0x10)));
    return;
}
}

void Auto_00360A78(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x360A8Cu, &func_003673A0, (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x360AA0u, &func_003668D8, (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x163b) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(uVar2));
    return;
}
}

int64_t Auto_00360F88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x360F98u, &func_003667CC);
    return ((int64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x163b) * 4u)))) + 0x40400)));
}
}

int32_t Auto_003615B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3615CCu, &func_00369074, (int64_t)(int32_t)((param_1 + 0x1fe0)));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_00361708(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x361720u, &func_0036B474, (int64_t)(int32_t)((param_1 + 0x1fe0)));
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x361744u, &func_00362B78, (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x163b) * 4u)))) + 0x230)), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 0x58)))))))));
    }
    return ((int32_t)(uVar3));
}
}

int32_t Auto_003617F4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x361804u, &func_0035EA3C)));
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x361824u, &func_00362B78, (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x163b) * 4u)))) + 0x230)), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 0x58)))))))));
    }
    return ((int32_t)(uVar3));
}
}

int32_t Auto_00361CAC(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x361CF4u, &func_00373C2C, (int64_t)(int32_t)((param_1 + 0x146b0)))));
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x361D48u, &func_00373BDC, (int64_t)(int32_t)((param_1 + 0x146b0)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5))));
        if ((iVar1 == 0))
        {
            iVar1 = acall<int32_t>(c_, 0x361D74u, &func_00371A44, (int64_t)(int32_t)((param_1 + 0x14f00)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
            return iVar1;
        }
    }
    return iVar1;
}
}

void Auto_00362030(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D817ACu)));
    acall<uint64_t>(c_, 0x36206Cu, &func_0036784C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53f68) * 4u)))));
    acall<uint64_t>(c_, 0x362080u, &func_00374B00, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51ac) * 4u)))));
    acall<uint64_t>(c_, 0x362090u, &func_00365AE0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d78) * 4u)))));
    acall<uint64_t>(c_, 0x3620A0u, &func_0036D400, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))));
    acall<uint64_t>(c_, 0x3620B0u, &func_00368B08, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    acall<uint64_t>(c_, 0x3620C0u, &func_0037AE4C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x164b) * 4u)))))));
    acall<uint64_t>(c_, 0x3620D4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0036218C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D817ACu)));
    acall<uint64_t>(c_, 0x3621C8u, &func_0036784C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53f68) * 4u)))));
    acall<uint64_t>(c_, 0x3621DCu, &func_00374B00, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51ac) * 4u)))));
    acall<uint64_t>(c_, 0x3621ECu, &func_00365AE0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d78) * 4u)))));
    acall<uint64_t>(c_, 0x3621FCu, &func_0036D400, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))));
    acall<uint64_t>(c_, 0x36220Cu, &func_00368B08, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    acall<uint64_t>(c_, 0x36221Cu, &func_0037AE4C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x164b) * 4u)))))));
    return;
}
}

void Auto_003622DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D817ACu)));
    acall<uint64_t>(c_, 0x362318u, &func_0036784C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x53f68) * 4u)))));
    acall<uint64_t>(c_, 0x36232Cu, &func_00374B00, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51ac) * 4u)))));
    acall<uint64_t>(c_, 0x36233Cu, &func_00365AE0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d78) * 4u)))));
    acall<uint64_t>(c_, 0x36234Cu, &func_0036D400, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))));
    acall<uint64_t>(c_, 0x36235Cu, &func_00368B08, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    acall<uint64_t>(c_, 0x36236Cu, &func_0037AE4C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x164b) * 4u)))))));
    return;
}
}

void Auto_00362764()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00362660, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00362774()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00362660, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0036289C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = param_1;
    do
    {
        iVar2 = (iVar1 + 8);
        acall<uint64_t>(c_, 0x3628C4u, &func_0036284C, (uint64_t)(uint32_t)(iVar1));
        iVar1 = iVar2;
    }
    while (((param_1 + 0x40) != iVar2));
    return;
}
}

void Auto_003628E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = param_1;
    do
    {
        iVar2 = (iVar1 + 8);
        acall<uint64_t>(c_, 0x36290Cu, &func_0036284C, (uint64_t)(uint32_t)(iVar1));
        iVar1 = iVar2;
    }
    while (((param_1 + 0x40) != iVar2));
    return;
}
}

void Auto_00362934(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint64_t>(c_, 0x36295Cu, &func_00362884, (int64_t)(int32_t)(param_1));
        bVar1 = ((uint8_t)((iVar2 != 7)));
        iVar2 = (iVar2 + 1);
        param_1 = (param_1 + 8);
    }
    while (bVar1);
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0034562C, Auto_0034562C, DECOMP_CALLS)
DECOMP_EXPORT(003456C0, Auto_003456C0, DECOMP_CALLS)
DECOMP_EXPORT(003456F8, Auto_003456F8, DECOMP_CALLS)
DECOMP_EXPORT(00345730, Auto_00345730, DECOMP_CALLS)
DECOMP_EXPORT(00345768, Auto_00345768, DECOMP_CALLS)
DECOMP_EXPORT(003457A0, Auto_003457A0, DECOMP_CALLS)
DECOMP_EXPORT(00348D78, Auto_00348D78, DECOMP_CALLS)
DECOMP_EXPORT(0034A168, Auto_0034A168, DECOMP_CALLS)
DECOMP_EXPORT(0034A1E4, Auto_0034A1E4, DECOMP_CALLS)
DECOMP_EXPORT(0034A280, Auto_0034A280, DECOMP_CALLS)
DECOMP_EXPORT(0034B6D0, Auto_0034B6D0, DECOMP_CALLS)
DECOMP_EXPORT(0034B714, Auto_0034B714, DECOMP_CALLS)
DECOMP_EXPORT(0034B890, Auto_0034B890, DECOMP_CALLS)
DECOMP_EXPORT(0034BB60, Auto_0034BB60, DECOMP_CALLS)
DECOMP_EXPORT(0034BB9C, Auto_0034BB9C, DECOMP_CALLS)
DECOMP_EXPORT(0034BE70, Auto_0034BE70, DECOMP_CALLS)
DECOMP_EXPORT(0034BE80, Auto_0034BE80, DECOMP_CALLS)
DECOMP_EXPORT(0034D15C, Auto_0034D15C, DECOMP_CALLS)
DECOMP_EXPORT(0034D16C, Auto_0034D16C, DECOMP_CALLS)
DECOMP_EXPORT(0034D4E4, Auto_0034D4E4, DECOMP_CALLS)
DECOMP_EXPORT(0034D788, Auto_0034D788, DECOMP_CALLS)
DECOMP_EXPORT(0034D7BC, Auto_0034D7BC, DECOMP_CALLS)
DECOMP_EXPORT(0034D850, Auto_0034D850, DECOMP_CALLS)
DECOMP_EXPORT(0034D88C, Auto_0034D88C, DECOMP_CALLS)
DECOMP_EXPORT(0034D9F8, Auto_0034D9F8, DECOMP_CALLS)
DECOMP_EXPORT(00351A44, Auto_00351A44, DECOMP_CALLS)
DECOMP_EXPORT(00352020, Auto_00352020, DECOMP_CALLS)
DECOMP_EXPORT(00352A40, Auto_00352A40, DECOMP_CALLS)
DECOMP_EXPORT(00352A50, Auto_00352A50, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00352C14, Auto_00352C14, DECOMP_CALLS)
DECOMP_EXPORT(00352C50, Auto_00352C50, DECOMP_CALLS)
DECOMP_EXPORT(00352C8C, Auto_00352C8C, DECOMP_CALLS)
DECOMP_EXPORT(00352CC4, Auto_00352CC4, DECOMP_CALLS)
DECOMP_EXPORT(00352D04, Auto_00352D04, DECOMP_CALLS)
DECOMP_EXPORT(00352D44, Auto_00352D44, DECOMP_CALLS)
DECOMP_EXPORT(00352D94, Auto_00352D94, DECOMP_CALLS)
DECOMP_EXPORT(00352DE4, Auto_00352DE4, DECOMP_CALLS)
DECOMP_EXPORT(00352E4C, Auto_00352E4C, DECOMP_CALLS)
DECOMP_EXPORT(00352FA4, Auto_00352FA4, DECOMP_CALLS)
DECOMP_EXPORT(00353024, Auto_00353024, DECOMP_CALLS)
DECOMP_EXPORT(003530BC, Auto_003530BC, DECOMP_CALLS)
DECOMP_EXPORT(00353404, Auto_00353404, DECOMP_CALLS)
DECOMP_EXPORT(003541C0, Auto_003541C0, DECOMP_CALLS)
DECOMP_EXPORT(00354240, Auto_00354240, DECOMP_CALLS)
DECOMP_EXPORT(003542A8, Auto_003542A8, DECOMP_CALLS)
DECOMP_EXPORT(003542D8, Auto_003542D8, DECOMP_CALLS)
DECOMP_EXPORT(00354358, Auto_00354358, DECOMP_CALLS)
DECOMP_EXPORT(00354394, Auto_00354394, DECOMP_CALLS)
DECOMP_EXPORT(00354F24, Auto_00354F24, DECOMP_CALLS)
DECOMP_EXPORT(003551E4, Auto_003551E4, DECOMP_CALLS)
DECOMP_EXPORT(00356A34, Auto_00356A34, DECOMP_CALLS)
DECOMP_EXPORT(00356CD8, Auto_00356CD8, DECOMP_CALLS)
DECOMP_EXPORT(0035732C, Auto_0035732C, DECOMP_CALLS)
DECOMP_EXPORT(0035735C, Auto_0035735C, DECOMP_CALLS)
DECOMP_EXPORT(003576B0, Auto_003576B0, DECOMP_CALLS)
DECOMP_EXPORT(003581CC, Auto_003581CC, DECOMP_CALLS)
DECOMP_EXPORT(0035844C, Auto_0035844C, DECOMP_CALLS)
DECOMP_EXPORT(003584D4, Auto_003584D4, DECOMP_CALLS)
DECOMP_EXPORT(0035BF18, Auto_0035BF18, DECOMP_CALLS)
DECOMP_EXPORT(0035DB08, Auto_0035DB08, DECOMP_CALLS)
DECOMP_EXPORT(0035DC90, Auto_0035DC90, DECOMP_CALLS)
DECOMP_EXPORT(0035DFA4, Auto_0035DFA4, DECOMP_CALLS)
DECOMP_EXPORT(0035DFAC, Auto_0035DFAC, DECOMP_CALLS)
DECOMP_EXPORT(0035DFB4, Auto_0035DFB4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0035E34C, Auto_0035E34C, DECOMP_CALLS)
DECOMP_EXPORT(0035E628, Auto_0035E628, DECOMP_CALLS)
DECOMP_EXPORT(0035E658, Auto_0035E658, DECOMP_CALLS)
DECOMP_EXPORT(0035E7E4, Auto_0035E7E4, DECOMP_CALLS)
DECOMP_EXPORT(0035E818, Auto_0035E818, DECOMP_CALLS)
DECOMP_EXPORT(0035E848, Auto_0035E848, DECOMP_CALLS)
DECOMP_EXPORT(0035E898, Auto_0035E898, DECOMP_CALLS)
DECOMP_EXPORT(0035E8E8, Auto_0035E8E8, DECOMP_CALLS)
DECOMP_EXPORT(0035E918, Auto_0035E918, DECOMP_CALLS)
DECOMP_EXPORT(0035E948, Auto_0035E948, DECOMP_CALLS)
DECOMP_EXPORT(0035E978, Auto_0035E978, DECOMP_CALLS)
DECOMP_EXPORT(0035EA08, Auto_0035EA08, DECOMP_CALLS)
DECOMP_EXPORT(0035EA80, Auto_0035EA80, DECOMP_CALLS)
DECOMP_EXPORT(0035EAE8, Auto_0035EAE8, DECOMP_CALLS)
DECOMP_EXPORT(0035EB0C, Auto_0035EB0C, DECOMP_CALLS)
DECOMP_EXPORT(0035EB60, Auto_0035EB60, DECOMP_CALLS)
DECOMP_EXPORT(0035EB94, Auto_0035EB94, DECOMP_CALLS)
DECOMP_EXPORT(0035EBC8, Auto_0035EBC8, DECOMP_CALLS)
DECOMP_EXPORT(0035ECCC, Auto_0035ECCC, DECOMP_CALLS)
DECOMP_EXPORT(0035EEA0, Auto_0035EEA0, DECOMP_CALLS)
DECOMP_EXPORT(0035EF34, Auto_0035EF34, DECOMP_CALLS)
DECOMP_EXPORT(0035EFE8, Auto_0035EFE8, DECOMP_CALLS)
DECOMP_EXPORT(0035F258, Auto_0035F258, DECOMP_CALLS)
DECOMP_EXPORT(0035F28C, Auto_0035F28C, DECOMP_CALLS)
DECOMP_EXPORT(0035F2C0, Auto_0035F2C0, DECOMP_CALLS)
DECOMP_EXPORT(0035F2F4, Auto_0035F2F4, DECOMP_CALLS)
DECOMP_EXPORT(0035F328, Auto_0035F328, DECOMP_CALLS)
DECOMP_EXPORT(0035F35C, Auto_0035F35C, DECOMP_CALLS)
DECOMP_EXPORT(0035F390, Auto_0035F390, DECOMP_CALLS)
DECOMP_EXPORT(0035F3C4, Auto_0035F3C4, DECOMP_CALLS)
DECOMP_EXPORT(0035F3F8, Auto_0035F3F8, DECOMP_CALLS)
DECOMP_EXPORT(0035F42C, Auto_0035F42C, DECOMP_CALLS)
DECOMP_EXPORT(0035F460, Auto_0035F460, DECOMP_CALLS)
DECOMP_EXPORT(0035F4D4, Auto_0035F4D4, DECOMP_CALLS)
DECOMP_EXPORT(0035F658, Auto_0035F658, DECOMP_CALLS)
DECOMP_EXPORT(0035F688, Auto_0035F688, DECOMP_CALLS)
DECOMP_EXPORT(0035F6B8, Auto_0035F6B8, DECOMP_CALLS)
DECOMP_EXPORT(0035F6E8, Auto_0035F6E8, DECOMP_CALLS)
DECOMP_EXPORT(0035F718, Auto_0035F718, DECOMP_CALLS)
DECOMP_EXPORT(0035F744, Auto_0035F744, DECOMP_CALLS)
DECOMP_EXPORT(0035F774, Auto_0035F774, DECOMP_CALLS)
DECOMP_EXPORT(0035F7A4, Auto_0035F7A4, DECOMP_CALLS)
DECOMP_EXPORT(0035F7D4, Auto_0035F7D4, DECOMP_CALLS)
DECOMP_EXPORT(0035F804, Auto_0035F804, DECOMP_CALLS)
DECOMP_EXPORT(0035F834, Auto_0035F834, DECOMP_CALLS)
DECOMP_EXPORT(0035F864, Auto_0035F864, DECOMP_CALLS)
DECOMP_EXPORT(0035F894, Auto_0035F894, DECOMP_CALLS)
DECOMP_EXPORT(0035F8C4, Auto_0035F8C4, DECOMP_CALLS)
DECOMP_EXPORT(0035F8F0, Auto_0035F8F0, DECOMP_CALLS)
DECOMP_EXPORT(0035F920, Auto_0035F920, DECOMP_CALLS)
DECOMP_EXPORT(0035F950, Auto_0035F950, DECOMP_CALLS)
DECOMP_EXPORT(0035F980, Auto_0035F980, DECOMP_CALLS)
DECOMP_EXPORT(0035F9B0, Auto_0035F9B0, DECOMP_CALLS)
DECOMP_EXPORT(0035FA88, Auto_0035FA88, DECOMP_CALLS)
DECOMP_EXPORT(0035FAB8, Auto_0035FAB8, DECOMP_CALLS)
DECOMP_EXPORT(0035FAE8, Auto_0035FAE8, DECOMP_CALLS)
DECOMP_EXPORT(0035FB18, Auto_0035FB18, DECOMP_CALLS)
DECOMP_EXPORT(0035FB48, Auto_0035FB48, DECOMP_CALLS)
DECOMP_EXPORT(0035FB78, Auto_0035FB78, DECOMP_CALLS)
DECOMP_EXPORT(0035FBA4, Auto_0035FBA4, DECOMP_CALLS)
DECOMP_EXPORT(0035FBD4, Auto_0035FBD4, DECOMP_CALLS)
DECOMP_EXPORT(0035FC44, Auto_0035FC44, DECOMP_CALLS)
DECOMP_EXPORT(0035FC74, Auto_0035FC74, DECOMP_CALLS)
DECOMP_EXPORT(0035FCA8, Auto_0035FCA8, DECOMP_CALLS)
DECOMP_EXPORT(0035FCD8, Auto_0035FCD8, DECOMP_CALLS)
DECOMP_EXPORT(0035FD4C, Auto_0035FD4C, DECOMP_CALLS)
DECOMP_EXPORT(0035FD7C, Auto_0035FD7C, DECOMP_CALLS)
DECOMP_EXPORT(0035FDAC, Auto_0035FDAC, DECOMP_CALLS)
DECOMP_EXPORT(0035FDD8, Auto_0035FDD8, DECOMP_CALLS)
DECOMP_EXPORT(0035FE08, Auto_0035FE08, DECOMP_CALLS)
DECOMP_EXPORT(0035FEA4, Auto_0035FEA4, DECOMP_CALLS)
DECOMP_EXPORT(00360344, Auto_00360344, DECOMP_CALLS)
DECOMP_EXPORT(00360370, Auto_00360370, DECOMP_CALLS)
DECOMP_EXPORT(00360A4C, Auto_00360A4C, DECOMP_CALLS)
DECOMP_EXPORT(00360A78, Auto_00360A78, DECOMP_CALLS)
DECOMP_EXPORT(00360F88, Auto_00360F88, DECOMP_CALLS)
DECOMP_EXPORT(003615B4, Auto_003615B4, DECOMP_CALLS)
DECOMP_EXPORT(00361708, Auto_00361708, DECOMP_CALLS)
DECOMP_EXPORT(003617F4, Auto_003617F4, DECOMP_CALLS)
DECOMP_EXPORT(00361CAC, Auto_00361CAC, DECOMP_CALLS)
DECOMP_EXPORT(00362030, Auto_00362030, DECOMP_CALLS)
DECOMP_EXPORT(0036218C, Auto_0036218C, DECOMP_CALLS)
DECOMP_EXPORT(003622DC, Auto_003622DC, DECOMP_CALLS)
DECOMP_EXPORT(00362764, Auto_00362764, DECOMP_CALLS)
DECOMP_EXPORT(00362774, Auto_00362774, DECOMP_CALLS)
DECOMP_EXPORT(0036289C, Auto_0036289C, DECOMP_CALLS)
DECOMP_EXPORT(003628E4, Auto_003628E4, DECOMP_CALLS)
DECOMP_EXPORT(00362934, Auto_00362934, DECOMP_CALLS)

// calls_00362980.cpp -- functions 0x00362980-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

int32_t Auto_003629BC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t pcVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = 0;
    lVar4 = ((int64_t)(8));
    iVar2 = 0;
    while (1)
    {
        pcVar1 = ((uint32_t)((iVar3 + param_1)));
        iVar3 = (iVar3 + 8);
        if (((((int8_t)rd8(pcVar1)) != '\0') && (param_2 == ((uint16_t)rd16(((uint32_t)((pcVar1) + (uint32_t)(2))))))))
        {
            break;
        }
        iVar2 = (iVar2 + 1);
        lVar4 = (lVar4 + (-(1)));
        if ((lVar4 == 0))
        {
            return (-(1));
        }
    }
    return iVar2;
}
}

int32_t Auto_00362A08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x362A24u, &func_003629BC, (int64_t)(int32_t)(param_1))));
    iVar1 = 0;
    if ((uVar2 < 8))
    {
        iVar1 = ((int32_t)((param_1 + (uVar2 * 8))));
    }
    return iVar1;
}
}

uint32_t Auto_00362A50(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    int64_t lVar2 = 0;
    pcVar1 = ((uint32_t)(acall<int32_t>(c_, 0x362A74u, &func_00362A08)));
    if ((pcVar1 == ((uint32_t)(0x0))))
    {
        lVar2 = ((int64_t)(8));
        do
        {
            if ((((int8_t)rd8(param_1)) == '\0'))
            {
                acall<uint64_t>(c_, 0x362AD4u, &func_0036286C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2));
                return param_1;
            }
            param_1 = ((uint32_t)((param_1) + (uint32_t)(8)));
            lVar2 = (lVar2 + (-(1)));
        }
        while ((lVar2 != 0));
    }
    return pcVar1;
}
}

void Auto_00362AF4(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x362B0Cu, &func_00362A50)));
    if ((iVar1 != 0))
    {
        wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(param_3));
    }
    return;
}
}

uint32_t Auto_00362B2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x362B44u, &func_003629BC)));
    uVar2 = ((uint32_t)(0));
    if ((uVar1 < 8))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + (uVar1 * 8)) + 4)))));
    }
    return uVar2;
}
}

void Auto_00362B78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00362B2C, (int64_t)(int32_t)((param_1 + 0xa4)));
    return;
}
}

void Auto_00362CF8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00362930, (uint64_t)(uint32_t)((param_1 + 0xa4)));
    return;
}
}

uint32_t Auto_00363114(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x36312Cu, &func_00362F48, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint64_t)(param_2))));
    uVar1 = ((uint32_t)(0));
    if ((cVar2 != '\0'))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8((sp_ - 0xEu))))))) >> 0x3f)));
    }
    return uVar1;
}
}

uint32_t Auto_0036315C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((-(1)) < param_3))
    {
        if ((param_3 < ((int32_t)rd32(((uint32_t)((param_1 + 0x90)))))))
        {
            acall<uint32_t>(c_, 0x3631B8u, &func_003C3634, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(2), (int64_t)(int32_t)((((param_3 * 2) + param_1) + 0x94)), (int64_t)(int32_t)(2));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_00363510(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003631D4, (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_0036371C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int64_t lVar1 = 0;
    lVar1 = ((int64_t)(1));
    if ((0 < param_2))
    {
        if ((0xf < param_2))
        {
            param_2 = 0xf;
        }
        lVar1 = ((int64_t)(param_2));
    }
    acall<uint64_t>(c_, 0x363768u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x148)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x48));
    wr64(((uint32_t)((param_1 + 0x150))), (uint64_t)(lVar1));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(((uint32_t)(0x1006))));
    wr8(((uint32_t)((param_1 + 400))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_003637A0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    lVar3 = ((int64_t)(6));
    piVar2 = ((uint32_t)(rd32(0x00D81838u)));
    do
    {
        iVar1 = ((int32_t)rd32(piVar2));
        if ((param_2 <= iVar1))
        {
            break;
        }
        lVar3 = (lVar3 + (-(1)));
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((1) * 4u)));
        iVar1 = param_2;
    }
    while ((lVar3 != 0));
    acall<uint64_t>(c_, 0x3637F4u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0xf8)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x48));
    wr32(((uint32_t)((param_1 + 0xf8))), (uint32_t)(0x00001004u));
    if ((28000 < iVar1))
    {
        iVar1 = 28000;
    }
    wr64(((uint32_t)((param_1 + 0x100))), (uint64_t)(((int64_t)(iVar1))));
    wr8(((uint32_t)((param_1 + 0x140))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_00364104(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00362930, (uint64_t)(uint32_t)((param_1 + 0xa4)));
    return;
}
}


void Auto_00364224(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x90))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x364268u, &func_003628E4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xa4)))));
    acall<uint64_t>(c_, 0x36427Cu, &func_00362CE4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xe4)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x00005A00u) + (uint32_t)(((int32_t)(ppuVar1)))))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xec))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(400) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xe8) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0xe9) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)(0x140) * 1u)), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x3642B0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xc)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x84));
    wr16(((uint32_t)((param_1) + (uint32_t)(0xa2))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x94))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x96))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x98))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x9a))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x9c))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x9e))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0xa0))), (uint16_t)(((uint16_t)(0))));
    acall<uint64_t>(c_, 0x3642ECu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xf8)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x48));
    acall<uint64_t>(c_, 0x3642FCu, &func_003637A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(8000));
    acall<uint64_t>(c_, 0x36430Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x148)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x48));
    acall<uint64_t>(c_, 0x0u, &func_0036371C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

uint64_t Auto_003657C4(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_3 != 0))
    {
        if ((param_4 != 0))
        {
            acall<uint64_t>(c_, 0x365860u, &func_00367ED0, (int64_t)(int32_t)((param_1 + 0x440)), (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(param_4));
        }
    }
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x365820u, &func_00367E98, (int64_t)(int32_t)((param_1 + 0x440)), (uint64_t)(uint32_t)(param_2));
    }
    if ((param_5 != 0))
    {
        acall<uint64_t>(c_, 0x365838u, &func_00367CC8, (int64_t)(int32_t)((param_1 + 0x440)));
    }
    return ((uint64_t)(1));
}
}

void Auto_00365868(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    acall<uint64_t>(c_, 0x365898u, &func_003650F4, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x3658A0u, &func_00367DC4, (int64_t)(int32_t)((param_1 + 0x440)));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x90c8))))) != '\0'))
    {
        cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x3658D0u, &func_003F627C)));
        if (((cVar1 == '\0') && (cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x3658E4u, &func_000A8710))), (cVar1 != '\0'))))
        {
            wr8(((uint32_t)((param_1 + 0x90c8))), (uint8_t)(((uint8_t)(0))));
            acall<uint64_t>(c_, 0x0u, &func_0036443C, (int64_t)(int32_t)(param_1));
            return;
        }
    }
    return;
}
}

void Auto_00365AE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x365B04u, &func_00368060, (int64_t)(int32_t)((param_1 + 0x440)));
    acall<uint64_t>(c_, 0x365B14u, &func_00366454, (int64_t)(int32_t)((param_1 + 0x18)));
    acall<uint64_t>(c_, 0x365B24u, &func_003686E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_00365B78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x365B9Cu, &func_00368060, (int64_t)(int32_t)((param_1 + 0x440)));
    acall<uint64_t>(c_, 0x365BACu, &func_00366454, (int64_t)(int32_t)((param_1 + 0x18)));
    acall<uint64_t>(c_, 0x365BBCu, &func_003686E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_00365C10(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x365C48u, &func_00368598)));
    acall<uint64_t>(c_, 0x365C5Cu, &func_003685B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x365C70u, &func_003664AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))));
    acall<uint64_t>(c_, 0x365C80u, &func_00368140, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x110) * 4u)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2432) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x241e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x241f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2420) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2421) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x242e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x90b9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x90ba))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x90bb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x242f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2430) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2431) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x242c) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x2422) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x2424) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x2426) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x2428) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x242a) * 4u))), (uint64_t)(((uint64_t)(0))));
    return;
}
}

void Auto_00365D34(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x365D6Cu, &func_00368598)));
    acall<uint64_t>(c_, 0x365D80u, &func_003685B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x365D94u, &func_003664AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))));
    acall<uint64_t>(c_, 0x365DA4u, &func_00368140, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x110) * 4u)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2432) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x241e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x241f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2420) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2421) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x242e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x90b9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x90ba))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x90bb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x242f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2430) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2431) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x242c) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x2422) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x2424) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x2426) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x2428) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x242a) * 4u))), (uint64_t)(((uint64_t)(0))));
    return;
}
}

uint64_t Auto_00365EF4(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x365F18u, &func_0036626C, (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((uint64_t)(0));
}
}

void Auto_00366360(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x40c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x404))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x408))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x366394u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 4)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
    return;
}
}

void Auto_003663A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3663C0u, &func_00366134);
    acall<uint64_t>(c_, 0x3663C8u, &func_00366360, (uint64_t)(uint32_t)(param_1));
    wr8(param_1, (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x0u, &func_00366108, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_0036687C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
        return ((uint32_t)(1));
    }
    acall<uint64_t>(c_, 0x3668BCu, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D8195Cu)), (int64_t)(int32_t)(param_2));
    return ((uint32_t)(0));
}
}

void Auto_003668D8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 9))), (uint8_t)(((uint8_t)(1))));
    acall<uint32_t>(c_, 0x366908u, &func_003C36C4, (int64_t)(int32_t)((param_1 + 10)), (int64_t)(int32_t)(0x200), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x200));
    return;
}
}

void Auto_00366E3C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x83) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x20a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x20b))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x366E80u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 10)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    return;
}
}

void Auto_00366E94(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x83) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x20a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x20b))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x366ED8u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 10)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    return;
}
}

void Auto_00367074(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x367090u, &func_00366F18);
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 1))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3670A8u, &func_003672D4)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00366EEC, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_0036765C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00367584, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_00367800(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x367828u, &func_00368680, (int64_t)(int32_t)((param_2 + 4)));
        wr8(((uint32_t)((param_2 + 0xc))), (uint8_t)(((uint8_t)(1))));
    }
    return ((uint64_t)(0));
}
}



void Auto_0036790C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32(param_1, (uint32_t)(param_2));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x367930u, &func_003685A0)));
    acall<uint64_t>(c_, 0x367940u, &func_003685B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (uint64_t)(uint32_t)(uVar1));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_00367964(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32(param_1, (uint32_t)(param_2));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x367988u, &func_003685A0)));
    acall<uint64_t>(c_, 0x367998u, &func_003685B8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (uint64_t)(uint32_t)(uVar1));
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_00367AB4(uint32_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(param_2));
    wr8(param_1, (uint8_t)(((uint8_t)(1))));
    acall<uint32_t>(c_, 0x367AFCu, &func_003C3634, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(8)))), (int64_t)(int32_t)(0xd8), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0xd8));
    if ((0x80 < param_5))
    {
        param_5 = ((uint32_t)(0x80));
    }
    acall<uint32_t>(c_, 0x367B24u, &func_003C3634, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xe0)))), (int64_t)(int32_t)(0x80), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x160))), (uint32_t)(param_5));
    return;
}
}

void Auto_00367B4C(uint64_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x367B88u, &func_00367AB0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    if (((iVar1 == 0) && (iVar1 = acall<int32_t>(c_, 0x367BD4u, &func_0036767C, (uint64_t)(uint64_t)(param_1)), (iVar1 == 0))))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_00367AB4, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
    return;
}
}

void Auto_00367C04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x160))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x367C48u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(8)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xd8));
    acall<uint64_t>(c_, 0x367C5Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xe0)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    return;
}
}

void Auto_00367C7C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x367C90u, &func_00367AB0);
    if ((iVar1 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_00367C04, (int64_t)(int32_t)(iVar1));
    return;
}
}


void Auto_00367DC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    int64_t lVar2 = 0;
    int32_t iVar3 = 0;
    lVar2 = acall<int64_t>(c_, 0x367DF8u, &func_0037AE50, (int64_t)(int32_t)((param_1 + 0x8b10)));
    if ((lVar2 == 0))
    {
        acall<uint64_t>(c_, 0x367E80u, &func_00367CC8, (int64_t)(int32_t)(param_1));
        acall<uint64_t>(c_, 0x367E90u, &func_0037AF4C, (uint64_t)(uint32_t)((param_1 + 0x8b10)), (int64_t)(int32_t)(10), (int64_t)(int32_t)(0));
    }
    lVar2 = ((int64_t)(100));
    iVar3 = 0;
    wr32(((uint32_t)((param_1 + 0x8c30))), (uint32_t)(((uint32_t)(0))));
    do
    {
        while (1)
        {
            pcVar1 = ((uint32_t)((iVar3 + param_1)));
            iVar3 = (iVar3 + 0x164);
            if (((((int8_t)rd8(pcVar1)) == '\0') || (((int32_t)rd32(((uint32_t)((pcVar1) + (uint32_t)(4))))) != 2)))
            {
                break;
            }
            wr32(((uint32_t)((param_1 + 0x8c30))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x8c30))))) + 1)));
            lVar2 = (lVar2 + (-(1)));
            if ((lVar2 == 0))
            {
                return;
            }
        }
        lVar2 = (lVar2 + (-(1)));
    }
    while ((lVar2 != 0));
    return;
}
}

void Auto_00367E98(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x367EBCu, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x8bb0)), (int64_t)(int32_t)(0x40), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00368060(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x36807Cu, &func_00367FDC, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x36808Cu, &func_0037AE4C, (uint64_t)(uint32_t)((param_1 + 0x8b10)));
    return;
}
}

void Auto_003680D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3680ECu, &func_00367FDC, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x3680FCu, &func_0037AE4C, (uint64_t)(uint32_t)((param_1 + 0x8b10)));
    return;
}
}

void Auto_00368140(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = param_1;
    do
    {
        iVar2 = (iVar1 + 0x164);
        acall<uint64_t>(c_, 0x368178u, &func_00367C74, (int64_t)(int32_t)(iVar1));
        iVar1 = iVar2;
    }
    while (((param_1 + 0x8b10) != iVar2));
    acall<uint64_t>(c_, 0x368194u, &func_0037AFC8, (uint64_t)(uint32_t)((param_1 + 0x8b10)));
    acall<uint64_t>(c_, 0x3681A4u, &func_00367FDC, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x3681B8u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x8b2c)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    wr32(((uint32_t)((param_1 + 0x8bac))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3681DCu, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x8bb0)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    acall<uint64_t>(c_, 0x3681F4u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x8bf0)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    return;
}
}

void Auto_0036823C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = param_1;
    do
    {
        iVar2 = (iVar1 + 0x164);
        acall<uint64_t>(c_, 0x368274u, &func_00367C74, (int64_t)(int32_t)(iVar1));
        iVar1 = iVar2;
    }
    while (((param_1 + 0x8b10) != iVar2));
    acall<uint64_t>(c_, 0x368290u, &func_0037AFC8, (uint64_t)(uint32_t)((param_1 + 0x8b10)));
    acall<uint64_t>(c_, 0x3682A0u, &func_00367FDC, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x3682B4u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x8b2c)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    wr32(((uint32_t)((param_1 + 0x8bac))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3682D8u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x8bb0)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    acall<uint64_t>(c_, 0x3682F0u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x8bf0)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    return;
}
}

uint32_t Auto_00368338(uint64_t param_1, uint32_t param_2, int32_t param_3, int32_t param_4, uint32_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar2 = acall<int32_t>(c_, 0x368378u, &func_00367A0C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_6));
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        if ((param_2 != ((uint32_t)(0x0))))
        {
            wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))));
        }
        if ((param_3 != 0))
        {
            acall<uint32_t>(c_, 0x3683C0u, &func_003C3634, (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(0xd8), (int64_t)(int32_t)((iVar2 + 8)), (int64_t)(int32_t)(0xd8));
        }
        uVar3 = ((uint32_t)(1));
        if ((param_4 != 0))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x160)))));
            if ((param_5 < ((uint32_t)rd32(((uint32_t)((iVar2 + 0x160)))))))
            {
                uVar1 = param_5;
            }
            acall<uint32_t>(c_, 0x3683F4u, &func_003C3634, (int64_t)(int32_t)(param_4), (uint64_t)(uint32_t)(param_5), (int64_t)(int32_t)((iVar2 + 0xe0)), (uint64_t)(uint32_t)(uVar1));
            uVar3 = ((uint32_t)(1));
        }
    }
    return uVar3;
}
}

void Auto_0036874C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x36876Cu, &func_0036871C);
    wr64(param_2, (uint64_t)(((uint64_t)rd64(((uint32_t)((param_1 + 0xb0)))))));
    acall<uint64_t>(c_, 0x0u, &func_003686F0, (int64_t)(int32_t)(param_1));
    return;
}
}


uint32_t Auto_00368F94(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint32_t)rd32(((uint32_t)((0x00003830u) + (uint32_t)(param_1)))));
}
}

int32_t Auto_00368F9C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if (((((int32_t)(param_2)) < 0) || (((int32_t)rd32(((uint32_t)((0x00003830u) + (uint32_t)(param_1))))) <= ((int32_t)(param_2)))))
    {
        return 0;
    }
    return ((int32_t)((((param_1 + (param_2 * 0x40)) + ((param_2 & 0x3fffffff) * (-(4)))) + 0x3650)));
}
}

uint32_t Auto_00368FDC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(acall<int32_t>(c_, 0x368FECu, &func_00368F9C)));
    uVar1 = ((uint32_t)(0));
    if ((puVar2 != ((uint32_t)(0x0))))
    {
        uVar1 = ((uint32_t)rd32(puVar2));
    }
    return uVar1;
}
}

void Auto_003690D8(int32_t param_1, int16_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int16_t sVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t psVar3 = 0;
    uint64_t uVar4 = 0;
    if ((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc0))))))) < 1))
    {
        return;
    }
    iVar2 = 0;
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x80))))) != param_2))
    {
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc0)))))));
        iVar2 = 0;
        psVar3 = ((uint32_t)((param_1 + 0x88)));
        do
        {
            iVar2 = (iVar2 + 1);
            uVar4 = (uVar4 - 1);
            if ((uVar4 == 0))
            {
                return;
            }
            sVar1 = ((int16_t)rd16(psVar3));
            psVar3 = ((uint32_t)((psVar3) + (uint32_t)((4) * 2u)));
        }
        while ((sVar1 != param_2));
    }
    wr32(((uint32_t)(((param_1 + (iVar2 * 8)) + 0x84))), (uint32_t)(param_3));
    return;
}
}

void Auto_00369148(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))));
    iVar4 = 0;
    iVar2 = 0;
    wr64(param_2, (uint64_t)(param_3));
    iVar3 = 0;
    if ((0 < iVar1))
    {
        iVar4 = (param_1 + 0x80);
    }
    wr32(((uint32_t)((((int32_t)(param_2)) + 0xc))), (uint32_t)(iVar1));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x118)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((1) * 8u))), (uint32_t)(iVar4));
    if ((0 < iVar1))
    {
        iVar2 = (param_1 + 200);
    }
    wr32(((uint32_t)((((int32_t)(param_2)) + 0x14))), (uint32_t)(iVar1));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x338)))));
    wr32(((uint32_t)((param_2) + (uint32_t)((2) * 8u))), (uint32_t)(iVar2));
    if ((0 < iVar1))
    {
        iVar3 = (param_1 + 0x11c);
    }
    wr32(((uint32_t)((param_2) + (uint32_t)((3) * 8u))), (uint32_t)(iVar3));
    wr32(((uint32_t)((((int32_t)(param_2)) + 0x1c))), (uint32_t)(iVar1));
    return;
}
}

void Auto_003692B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3692E0u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x70));
    wr8(((uint32_t)((param_1 + 0x70))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x77))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x71))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x72))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x73))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x74))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x75))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x76))), (uint8_t)(((uint8_t)(0))));
    wr64(((uint32_t)((param_1 + 0x78))), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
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
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x36937Cu, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0xd4)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x11c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x128))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3693B0u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x134)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    wr32(((uint32_t)((param_1 + 0x338))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x114))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x118))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003693F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x114))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x118))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x338))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x369448u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x70));
    wr8(((uint32_t)((param_1 + 0x77))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x70))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x71))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x72))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x73))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x74))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x75))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x76))), (uint8_t)(((uint8_t)(0))));
    wr64(((uint32_t)((param_1 + 0x78))), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)(0))));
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
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3694E0u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0xd4)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x11c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x120))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x128))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x369514u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x134)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)((param_1 + 0x78)))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)((param_1 + 0x70)))));
    return;
}
}


void Auto_003696A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x68))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x3696D0u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    acall<uint64_t>(c_, 0x3696E8u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x24)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x34));
    wr16(((uint32_t)((param_1 + 0x58))), (uint16_t)(((uint16_t)(0))));
    wr64(((uint32_t)((param_1 + 0x60))), (uint64_t)(((uint64_t)(0))));
    acall<uint64_t>(c_, 0x369710u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x69)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    return;
}
}

void Auto_00369728(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(param_2));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((2) * 4u)));
    do
    {
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0x2c) * 4u)));
        acall<uint64_t>(c_, 0x369764u, &func_003696A0, (uint64_t)(uint32_t)(puVar1));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x162) * 4u))) != puVar2));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x5b2))), (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x162) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x369794u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x58e)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    return;
}
}

void Auto_003697B8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(param_2));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((2) * 4u)));
    do
    {
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0x2c) * 4u)));
        acall<uint64_t>(c_, 0x3697F4u, &func_003696A0, (uint64_t)(uint32_t)(puVar1));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x162) * 4u))) != puVar2));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x5b2))), (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0x163) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x162) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x369824u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x58e)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    return;
}
}

void Auto_00369848(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x68))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x369878u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    acall<uint64_t>(c_, 0x369890u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x24)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x34));
    wr16(((uint32_t)((param_1 + 0x58))), (uint16_t)(((uint16_t)(0))));
    wr64(((uint32_t)((param_1 + 0x60))), (uint64_t)(((uint64_t)(0))));
    acall<uint64_t>(c_, 0x3698B8u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x69)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    return;
}
}


void Auto_00369E9C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x369EB4u, &func_00369E94);
    acall<uint64_t>(c_, 0x0u, &func_00369E98, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00369ECC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x369EE4u, &func_00369E94);
    acall<uint64_t>(c_, 0x0u, &func_00369E98, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_0036A088(int64_t param_1, int16_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    uint32_t psVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    iVar1 = ((int32_t)(param_1));
    if ((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x334))))))) < 1))
    {
        return;
    }
    uVar4 = ((uint64_t)(0));
    if ((((int16_t)rd16(((uint32_t)((iVar1 + 0x11c))))) != param_2))
    {
        uVar5 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x334)))))));
        uVar4 = ((uint64_t)(0));
        lVar2 = (param_1 + 0x128);
        do
        {
            uVar4 = (uVar4 + 1);
            uVar5 = (uVar5 - 1);
            if ((uVar5 == 0))
            {
                return;
            }
            psVar3 = ((uint32_t)(lVar2));
            lVar2 = (lVar2 + 0xc);
        }
        while ((((int16_t)rd16(psVar3)) != param_2));
    }
    uVar5 = ((((uVar4 & 0xffffff) * 0x100) + param_1) + 0x134);
    acall<uint32_t>(c_, 0x36A138u, &func_003C3634, (uint64_t)(uint64_t)((uVar5 & 0xffffffffu)), (int64_t)(int32_t)(0x100), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    iVar1 = ((iVar1 + (((int32_t)(((uVar4 & 0xffffffffu) << 4))) - ((int32_t)(((uVar4 & 0xffffffffu) << 2))))) + 0x110);
    wr32(((uint32_t)((iVar1 + 0x14))), (uint32_t)(param_4));
    wr32(((uint32_t)((iVar1 + 0x10))), (uint32_t)(((int32_t)(uVar5))));
    return;
}
}

int32_t Auto_0036A634(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t puVar7 = 0;
    acall<uint64_t>(c_, 0x36A66Cu, &func_003692B4, (int64_t)(int32_t)(param_1));
    acall<uint32_t>(c_, 0x36A684u, &func_003C3634, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x70), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x70));
    acall<uint32_t>(c_, 0x36A6A4u, &func_003C3634, (int64_t)(int32_t)((param_1 + 0x70)), (int64_t)(int32_t)(8), (int64_t)(int32_t)((param_2 + 0x70)), (int64_t)(int32_t)(8));
    acall<uint32_t>(c_, 0x36A6C0u, &func_003C3634, (int64_t)(int32_t)((param_1 + 0x78)), (int64_t)(int32_t)(8), (int64_t)(int32_t)((param_2 + 0x78)), (int64_t)(int32_t)(8));
    iVar6 = ((int32_t)rd32(((uint32_t)((param_2 + 0xc4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x114)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x334)))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc0)))))));
    wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x114))), (uint32_t)(uVar2));
    if ((0 < iVar6))
    {
        puVar7 = ((uint32_t)((param_2 + 0x80)));
        iVar6 = 0;
        do
        {
            uVar1 = ((uint16_t)rd16(puVar7));
            puVar4 = ((uint32_t)((puVar7) + (uint32_t)((2) * 2u)));
            iVar6 = (iVar6 + 1);
            puVar7 = ((uint32_t)((puVar7) + (uint32_t)((4) * 2u)));
            acall<uint64_t>(c_, 0x36A708u, &func_00369C84, (int64_t)(int32_t)(param_1), (uint64_t)(uint16_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar4))));
        }
        while ((iVar6 < ((int32_t)rd32(((uint32_t)((param_2 + 0xc4)))))));
    }
    if ((0 < ((int32_t)rd32(((uint32_t)((param_2 + 0x118)))))))
    {
        iVar6 = 0;
        do
        {
            iVar6 = (iVar6 + 1);
            acall<uint64_t>(c_, 0x36A73Cu, &func_0036A35C, (int64_t)(int32_t)(param_1), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_2 + 200)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xcc)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xd0)))))));
        }
        while ((iVar6 < ((int32_t)rd32(((uint32_t)((param_2 + 0x118)))))));
    }
    if ((0 < ((int32_t)rd32(((uint32_t)((param_2 + 0x338)))))))
    {
        puVar7 = ((uint32_t)((param_2 + 0x11c)));
        iVar6 = 0;
        do
        {
            uVar1 = ((uint16_t)rd16(puVar7));
            puVar4 = ((uint32_t)((puVar7) + (uint32_t)((2) * 2u)));
            iVar6 = (iVar6 + 1);
            puVar5 = ((uint32_t)((puVar7) + (uint32_t)((4) * 2u)));
            puVar7 = ((uint32_t)((puVar7) + (uint32_t)((6) * 2u)));
            acall<uint64_t>(c_, 0x36A778u, &func_0036A200, (int64_t)(int32_t)(param_1), (uint64_t)(uint16_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar4))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar5))));
        }
        while ((iVar6 < ((int32_t)rd32(((uint32_t)((param_2 + 0x338)))))));
    }
    return param_1;
}
}

uint32_t Auto_0036A7AC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x588)))))))
    {
        uVar1 = ((uint32_t)(1));
        if ((param_2 != 0))
        {
            acall<uint32_t>(c_, 0x36A7ECu, &func_003C3634, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x24), (int64_t)(int32_t)((param_1 + 0x58e)), (int64_t)(int32_t)(0x24));
            uVar1 = ((uint32_t)(1));
        }
    }
    return uVar1;
}
}


uint8_t Auto_0036A930(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x24b8))))) != '\0'))
    {
        acall<uint32_t>(c_, 0x36A96Cu, &func_003C3634, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(8), (int64_t)(int32_t)((param_1 + 0x24b9)), (int64_t)(int32_t)(8));
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x24b8)))));
    }
    return uVar1;
}
}

uint32_t Auto_0036ABC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    if (((((((((int32_t)rd32(((uint32_t)((param_1 + 0x24b4))))) == 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x3618))))) == 0)) && (((int32_t)rd32(((uint32_t)((param_1 + 0x361c))))) == 0)) && ((((int32_t)rd32(((uint32_t)((param_1 + 0x3630))))) == 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x3634))))) == 0))) && ((((int32_t)rd32(((uint32_t)((param_1 + 0x3638))))) == 0) && ((((int32_t)rd32(((uint32_t)((param_1 + 0x363c))))) == 0) && (((int32_t)rd32(((uint32_t)((0x00003640u) + (uint32_t)(param_1))))) == 0)))) && ((((int32_t)rd32(((uint32_t)((param_1 + 0x3644))))) == 0) && ((((int32_t)rd32(((uint32_t)((param_1 + 0x3648))))) == 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x364c))))) == 0)))))
    {
        return ((uint32_t)(1));
    }
    acall<uint64_t>(c_, 0x36ABF4u, &func_003728C0, (uint64_t)(uint32_t)(rd32(0x00D81A44u)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24b4))))) == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3618)))));
    }
    else
    {
        acall<uint64_t>(c_, 0x36AC8Cu, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1708) * 4u)))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x24b4)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3618)))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x361c)))));
    }
    else
    {
        acall<uint64_t>(c_, 0x36AD2Cu, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((((int32_t)(ppuVar2)) + 0x5c24))))), (int64_t)(int32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x361c)))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3630)))));
    }
    else
    {
        acall<uint64_t>(c_, 0x36AD48u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x170a) * 4u)))), (int64_t)(int32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3630)))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3634)))));
    }
    else
    {
        acall<uint64_t>(c_, 0x36AD5Cu, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x170b) * 4u)))), (int64_t)(int32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3634)))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3638)))));
    }
    else
    {
        acall<uint64_t>(c_, 0x36AD70u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x170c) * 4u)))), (int64_t)(int32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3638)))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x363c)))));
    }
    else
    {
        acall<uint64_t>(c_, 0x36AD8Cu, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x170d) * 4u)))), (int64_t)(int32_t)(iVar1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x363c)))));
    }
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x36ADA8u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x170e) * 4u)))), (int64_t)(int32_t)(iVar1));
    }
    if ((((int32_t)rd32(((uint32_t)((0x00003640u) + (uint32_t)(param_1))))) != 0))
    {
        acall<uint64_t>(c_, 0x36ADC4u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x170f) * 4u)))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((0x00003640u) + (uint32_t)(param_1)))))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x3644))))) == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3648)))));
    }
    else
    {
        acall<uint64_t>(c_, 0x36ADE0u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1710) * 4u)))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x3644)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3648)))));
    }
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x36ADFCu, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1711) * 4u)))), (int64_t)(int32_t)(iVar1));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x364c))))) != 0))
    {
        acall<uint64_t>(c_, 0x36AE18u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1712) * 4u)))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x364c)))))));
    }
    return ((uint32_t)(0));
}
}

int32_t Auto_0036B350(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x588)))))))
    {
        iVar2 = 0;
        iVar3 = (param_1 + 8);
        do
        {
            iVar2 = (iVar2 + 1);
            cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x36B3B0u, &func_0036B314, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(param_2))));
            if ((cVar1 != '\0'))
            {
                return iVar3;
            }
            iVar3 = (iVar3 + 0xb0);
        }
        while ((iVar2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x588)))))));
    }
    return 0;
}
}

uint32_t Auto_0036B414(uint64_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x36B434u, &func_0036B350, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    uVar2 = ((uint32_t)(0));
    if (((iVar1 != 0) && (uVar2 = ((uint32_t)(1)), (param_2 != ((uint32_t)(0x0))))))
    {
        wr64(param_2, (uint64_t)(((uint64_t)rd64(((uint32_t)((iVar1 + 0x60)))))));
    }
    return uVar2;
}
}

uint32_t Auto_0036B8FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x36B914u, &func_0037069C, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))));
    return uVar1;
}
}

uint8_t Auto_0036B92C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x36B944u, &func_0037074C, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))));
    return uVar1;
}
}

void Auto_0036B95C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x36B974u, &func_00370FCC, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))));
    return;
}
}

uint32_t Auto_0036B988(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x36B9A0u, &func_003707A4, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))));
    return uVar1;
}
}

uint32_t Auto_0036B9B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x36B9D0u, &func_003707FC, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))));
    return uVar1;
}
}

uint32_t Auto_0036B9E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x36BA00u, &func_00370854, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))))));
    return uVar1;
}
}

uint32_t Auto_0036BA18(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x36BA30u, &func_003708A8, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))))));
    return uVar1;
}
}

uint32_t Auto_0036BA48(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x36BA60u, &func_003706F8, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))))));
    return uVar1;
}
}

uint32_t Auto_0036BEB4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x40))))) == 0) && (cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x36BF10u, &func_0036BD38, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x3638)), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3)))), (cVar1 != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(1))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0036BF40(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) == 0) && (cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x36BF9Cu, &func_0036BD38, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x3634)), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3)))), (cVar1 != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(1))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_0036BFCC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x36BFE4u, &func_003755F0, (int64_t)(int32_t)((param_1 + 0x5058)));
    return uVar1;
}
}

uint8_t Auto_0036BFFC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x36C014u, &func_0037567C, (int64_t)(int32_t)((param_1 + 0x5058)))));
    return uVar1;
}
}

uint8_t Auto_0036C02C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x36C044u, &func_00375604, (int64_t)(int32_t)((param_1 + 0x5058)))));
    return uVar1;
}
}

uint32_t Auto_0036C05C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x36C074u, &func_003755F8, (int64_t)(int32_t)((param_1 + 0x5058)));
    return uVar1;
}
}

void Auto_0036C08C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x36C0B0u, &func_00369E94, (int64_t)(int32_t)((param_1 + 0x3620)));
    acall<uint64_t>(c_, 0x36C0BCu, &func_00375810, (int64_t)(int32_t)((param_1 + 0x5058)), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0036C0D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x36C0F4u, &func_0036C08C, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x36C0FCu, &func_00370648, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))));
    return;
}
}

void Auto_0036D400(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x36D424u, &func_0037629C, (int64_t)(int32_t)((param_1 + 0x5058)));
    acall<uint64_t>(c_, 0x36D434u, &func_00370F00, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))));
    acall<uint64_t>(c_, 0x36D444u, &func_00369E9C, (int64_t)(int32_t)((param_1 + 0x3620)));
    acall<uint64_t>(c_, 0x36D450u, &func_003693E8, (int64_t)(int32_t)((param_1 + 0x24c8)));
    acall<uint64_t>(c_, 0x36D45Cu, &func_00369E98, (int64_t)(int32_t)((param_1 + 0x24a0)));
    acall<uint64_t>(c_, 0x36D468u, &func_00369038, (uint64_t)(uint32_t)((param_1 + 0x1ee0)));
    acall<uint64_t>(c_, 0x36D474u, &func_003704D8, (int64_t)(int32_t)((param_1 + 0x14b0)));
    acall<uint64_t>(c_, 0x36D484u, &func_003704D8, (int64_t)(int32_t)((param_1 + 0xa80)));
    acall<uint64_t>(c_, 0x36D494u, &func_003704D8, (int64_t)(int32_t)((param_1 + 0x50)));
    return;
}
}

void Auto_0036D548(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x36D56Cu, &func_0037629C, (int64_t)(int32_t)((param_1 + 0x5058)));
    acall<uint64_t>(c_, 0x36D57Cu, &func_00370F00, (uint64_t)(uint32_t)(((uint32_t)((0x00003838u) + (uint32_t)(param_1)))));
    acall<uint64_t>(c_, 0x36D58Cu, &func_00369E9C, (int64_t)(int32_t)((param_1 + 0x3620)));
    acall<uint64_t>(c_, 0x36D598u, &func_003693E8, (int64_t)(int32_t)((param_1 + 0x24c8)));
    acall<uint64_t>(c_, 0x36D5A4u, &func_00369E98, (int64_t)(int32_t)((param_1 + 0x24a0)));
    acall<uint64_t>(c_, 0x36D5B0u, &func_00369038, (uint64_t)(uint32_t)((param_1 + 0x1ee0)));
    acall<uint64_t>(c_, 0x36D5BCu, &func_003704D8, (int64_t)(int32_t)((param_1 + 0x14b0)));
    acall<uint64_t>(c_, 0x36D5CCu, &func_003704D8, (int64_t)(int32_t)((param_1 + 0xa80)));
    acall<uint64_t>(c_, 0x36D5DCu, &func_003704D8, (int64_t)(int32_t)((param_1 + 0x50)));
    return;
}
}

void Auto_0036D690(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr16(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint16_t)(((uint16_t)(1))));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x12))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x13))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x15))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x36D74Cu, &func_00370530, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    acall<uint64_t>(c_, 0x36D760u, &func_00370530, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2a0) * 4u)))));
    acall<uint64_t>(c_, 0x36D774u, &func_00370530, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x52c) * 4u)))));
    acall<uint64_t>(c_, 0x36D794u, &func_00369728, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7b8) * 4u)))), (uint64_t)(uint32_t)(param_2));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x926) * 4u))), (uint64_t)(((uint64_t)(0))));
    acall<uint64_t>(c_, 0x36D7A8u, &func_00369098, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x928) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x92c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x92d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x92e) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x36D7C4u, &func_003693F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x932) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd86) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd87) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x36D7DCu, &func_00369214, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd88) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe0c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd90) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd91) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd92) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd93) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x36D814u, &func_00370988, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe0e) * 4u)))), (uint64_t)(uint32_t)(param_2));
    acall<uint64_t>(c_, 0x36D82Cu, &func_003763E4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1416) * 4u)))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x2a))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x1e))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((8) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x22))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x26))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint16_t)(((uint16_t)(0))));
    acall<uint64_t>(c_, 0x36D868u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd94) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1e0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x930) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24b9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24ba))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24bb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x92f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24bd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24be))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24bf))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_0036D954(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr16(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint16_t)(((uint16_t)(1))));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x12))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x13))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x15))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x36DA10u, &func_00370530, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    acall<uint64_t>(c_, 0x36DA24u, &func_00370530, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2a0) * 4u)))));
    acall<uint64_t>(c_, 0x36DA38u, &func_00370530, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x52c) * 4u)))));
    acall<uint64_t>(c_, 0x36DA58u, &func_00369728, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7b8) * 4u)))), (uint64_t)(uint32_t)(param_2));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x926) * 4u))), (uint64_t)(((uint64_t)(0))));
    acall<uint64_t>(c_, 0x36DA6Cu, &func_00369098, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x928) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x92c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x92d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x92e) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x36DA88u, &func_003693F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x932) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd86) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd87) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x36DAA0u, &func_00369214, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd88) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe0c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd8f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd90) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd91) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd92) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd93) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x36DAD8u, &func_00370988, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe0e) * 4u)))), (uint64_t)(uint32_t)(param_2));
    acall<uint64_t>(c_, 0x36DAF0u, &func_003763E4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1416) * 4u)))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x2a))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x1e))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((8) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x22))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((9) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x26))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint16_t)(((uint16_t)(0))));
    acall<uint64_t>(c_, 0x36DB2Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd94) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1e0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x930) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24b9))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24ba))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24bb))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x92f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24bd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24be))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x24bf))), (uint8_t)(((uint8_t)(0))));
    return;
}
}


void Auto_0036F4E0(uint16_t param_1, uint64_t param_2, uint64_t param_3, uint16_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x36F518u, &func_0036675C);
    acall<uint64_t>(c_, 0x36F528u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x179e) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x179f) * 4u)))));
    acall<uint64_t>(c_, 0x36F538u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x17a0) * 4u)))), (uint64_t)(uint16_t)(param_1));
    acall<uint64_t>(c_, 0x36F548u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x17a1) * 4u)))), (uint64_t)(uint64_t)(param_2));
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x36F554u, &func_0036F204, (uint64_t)(uint16_t)(param_4))));
    acall<uint64_t>(c_, 0x36F560u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x17a2) * 4u)))), (uint64_t)(uint32_t)(uVar2));
    acall<uint64_t>(c_, 0x36F570u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x17a3) * 4u)))), (uint64_t)(uint32_t)(param_5));
    acall<uint64_t>(c_, 0x36F580u, &func_003728C0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x17a4) * 4u)))), (uint64_t)(uint32_t)(param_6));
    acall<uint64_t>(c_, 0x36F588u, &func_00366730);
    return;
}
}

void Auto_003702FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xa10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa08))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x370330u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 8)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xa00));
    return;
}
}

void Auto_00370498(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3704B0u, &func_0036F738);
    acall<uint64_t>(c_, 0x3704B8u, &func_003702FC, (uint64_t)(uint32_t)(param_1));
    wr8(param_1, (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x0u, &func_0036F70C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00370648(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x181c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x00001808u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x180c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1810))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1814))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1818))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

int32_t Auto_003706A8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = (-(1));
    if ((((-(1)) < param_2) && (iVar1 = ((int32_t)rd32(((uint32_t)((0x00001808u) + (uint32_t)(param_1))))), (param_2 < iVar1))))
    {
        iVar2 = ((((int32_t)rd32(((uint32_t)((param_1 + 0x180c))))) + (-(1))) - param_2);
        if ((iVar2 < 0))
        {
            iVar2 = (iVar2 + iVar1);
        }
        else
        {
            if ((iVar1 <= iVar2))
            {
                iVar2 = (iVar2 - iVar1);
            }
        }
    }
    return iVar2;
}
}

int32_t Auto_003706F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x370714u, &func_003706A8, (int64_t)(int32_t)(param_1))));
    iVar2 = 0;
    if (((-(1)) < ((int32_t)(uVar1))))
    {
        iVar2 = ((int32_t)((((param_1 + (uVar1 * 0x100)) + ((uVar1 & 0x3ffffff) * (-(0x40)))) + 8)));
    }
    return iVar2;
}
}

uint8_t Auto_0037074C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x370764u, &func_003706A8)));
    uVar2 = ((uint8_t)(0));
    if (((-(1)) < ((int32_t)(uVar1))))
    {
        uVar2 = ((uint8_t)rd8(((uint32_t)(((param_1 + (((int32_t)(((uVar1 & 0xffffffffu) << 8))) - ((int32_t)(((uVar1 & 0xffffffffu) << 6))))) + 0xb8)))));
    }
    return uVar2;
}
}

uint32_t Auto_003707A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x3707BCu, &func_003706A8)));
    uVar2 = ((uint32_t)(0));
    if (((-(1)) < ((int32_t)(uVar1))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((uVar1 & 0xffffffffu) << 8))) - ((int32_t)(((uVar1 & 0xffffffffu) << 6))))) + 0xb0)))));
    }
    return uVar2;
}
}

uint32_t Auto_003707FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x370814u, &func_003706A8)));
    uVar2 = ((uint32_t)(0));
    if (((-(1)) < ((int32_t)(uVar1))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)(((uVar1 & 0xffffffffu) << 8))) - ((int32_t)(((uVar1 & 0xffffffffu) << 6))))) + 0xac)))));
    }
    return uVar2;
}
}

int32_t Auto_00370854(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x370870u, &func_003706A8, (int64_t)(int32_t)(param_1))));
    iVar2 = 0;
    if (((-(1)) < ((int32_t)(uVar1))))
    {
        iVar2 = ((int32_t)(((((uVar1 * 0x100) + ((uVar1 & 0x3ffffff) * (-(0x40)))) + param_1) + 0x6c)));
    }
    return iVar2;
}
}

int32_t Auto_003708A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3708C4u, &func_003706A8, (int64_t)(int32_t)(param_1))));
    iVar2 = 0;
    if (((-(1)) < ((int32_t)(uVar1))))
    {
        iVar2 = ((int32_t)(((((uVar1 * 0x100) + ((uVar1 & 0x3ffffff) * (-(0x40)))) + param_1) + 0x2c)));
    }
    return iVar2;
}
}

void Auto_003708FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0xb0))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x370938u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    acall<uint64_t>(c_, 0x370950u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x24)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    acall<uint64_t>(c_, 0x370968u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 100)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    wr64(((uint32_t)((param_1 + 0xb8))), (uint64_t)(((uint64_t)(0))));
    return;
}
}

void Auto_00370988(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(1))));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((2) * 4u)));
    do
    {
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0x30) * 4u)));
        acall<uint64_t>(c_, 0x3709C4u, &func_003708FC, (uint64_t)(uint32_t)(puVar1));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x602) * 4u))) != puVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x607) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x602) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x603) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x604) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x605) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x606) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00370A04(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(1))));
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((2) * 4u)));
    do
    {
        puVar2 = ((uint32_t)((puVar1) + (uint32_t)((0x30) * 4u)));
        acall<uint64_t>(c_, 0x370A40u, &func_003708FC, (uint64_t)(uint32_t)(puVar1));
        puVar1 = puVar2;
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x602) * 4u))) != puVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x607) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x602) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x603) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x604) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x605) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x606) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00370A80(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0xb0))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x370ABCu, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    acall<uint64_t>(c_, 0x370AD4u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x24)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    acall<uint64_t>(c_, 0x370AECu, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 100)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    wr64(((uint32_t)((param_1 + 0xb8))), (uint64_t)(((uint64_t)(0))));
    return;
}
}


void Auto_00370DB8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint8_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    if (((((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)((1) * 4u))))) != '\0') || (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x370E18u, &func_00368790, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_2)))), (cVar2 == '\0'))))
    {
        acall<uint64_t>(c_, 0x370E3Cu, &func_0036874C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)((sp_ - 0x50u)));
        acall<uint64_t>(c_, 0x370E78u, &func_00370B7C, (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x603) * 4u)))) * 0x30)) * 4u)))) + (uint32_t)((2) * 4u)))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint8_t)(param_6), (uint64_t)(uint32_t)((sp_ - 0x50u)));
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x603) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x603) * 4u)), (uint32_t)(((uint32_t)((iVar1 + 1)))));
        if ((0x1f < (iVar1 + 1)))
        {
            wr32(((uint32_t)((param_1) + (uint32_t)(0x603) * 4u)), (uint32_t)(((uint32_t)(0))));
        }
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x602) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x602) * 4u)), (uint32_t)(((uint32_t)((iVar1 + 1)))));
        if ((0x20 < (iVar1 + 1)))
        {
            wr32(((uint32_t)((param_1) + (uint32_t)(0x602) * 4u)), (uint32_t)(((uint32_t)(0x20))));
        }
        wr32(((uint32_t)((param_1) + (uint32_t)(0x604) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x604) * 4u)))) + 1)));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x607) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x607) * 4u)))) + 1)));
    }
    return;
}
}

void Auto_003717D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((0x000A97A0u) + (uint32_t)(param_1))))) < 1))
    {
        return;
    }
    acall<uint64_t>(c_, 0x371800u, &func_003717A0);
    wr32(((uint32_t)((0x000A97A8u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x000A97A0u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x000A97A4u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_003716CC, (int64_t)(int32_t)(param_1));
    return;
}
}

uint32_t Auto_00372984(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x3729A4u, &func_00372954);
    param_2 = (param_2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x34))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    acall<uint64_t>(c_, 0x3729C0u, &func_00372928, (int64_t)(int32_t)(param_1));
    return ((((uVar1 ^ param_2) - uVar1) - 1) >> 0x1f);
}
}

uint32_t Auto_003729E8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    acall<uint64_t>(c_, 0x372A0Cu, &func_00372954);
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x30)))));
    acall<uint64_t>(c_, 0x372A20u, &func_00372928, (int64_t)(int32_t)(param_1));
    return ((uint32_t)(((int32_t)(((((((uint64_t)(uVar1)) ^ (param_2 & 0xffff)) - 1) & 0xffffffffu) >> 0x1f)))));
}
}

uint32_t Auto_00372AA4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int64_t lVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    lVar3 = ((int64_t)(0));
    iVar4 = 0;
    iVar5 = (param_1 + 0x18);
    do
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x372AD4u, &func_00372A4C, (int64_t)(int32_t)(iVar5))));
        bVar1 = ((uint8_t)((iVar4 != 7)));
        iVar4 = (iVar4 + 1);
        lVar3 = ((int64_t)((lVar3 + (((-((uVar2 & 0xff))) & 0xffffffffu) >> 0x1f))));
        iVar5 = (iVar5 + 0x80);
    }
    while (bVar1);
    return ((uint32_t)(((int32_t)(lVar3))));
}
}

int32_t Auto_00372B6C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = 0;
    iVar4 = (param_1 + 0x18);
    while (1)
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x372BA4u, &func_00372B10, (int64_t)(int32_t)(iVar4))));
        if (((cVar2 == '\0') && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x372BBCu, &func_00372984, (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(param_2)))), (cVar2 != '\0'))))
        {
            break;
        }
        bVar1 = ((uint8_t)((iVar3 == 7)));
        iVar3 = (iVar3 + 1);
        iVar4 = (iVar4 + 0x80);
        if (bVar1)
        {
            return 0;
        }
    }
    return iVar4;
}
}

int32_t Auto_00372BFC(int32_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = 0;
    iVar4 = (param_1 + 0x18);
    while (1)
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x372C34u, &func_00372B10, (int64_t)(int32_t)(iVar4))));
        if (((cVar2 == '\0') && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x372C4Cu, &func_003729E8, (int64_t)(int32_t)(iVar4), (uint64_t)(uint16_t)(param_2)))), (cVar2 != '\0'))))
        {
            break;
        }
        bVar1 = ((uint8_t)((iVar3 == 7)));
        iVar3 = (iVar3 + 1);
        iVar4 = (iVar4 + 0x80);
        if (bVar1)
        {
            return 0;
        }
    }
    return iVar4;
}
}

void Auto_00372C90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x372CA8u, &func_00372954);
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(2))));
    acall<uint64_t>(c_, 0x372CB8u, &func_0037291C, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_00372928, (int64_t)(int32_t)(param_1));
    return;
}
}

uint8_t Auto_00372F9C(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x372FC0u, &func_00372C8C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_4));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x372FE0u, &func_00372E34, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar2;
}
}

uint8_t Auto_00373000(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x373024u, &func_00372DF0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_4));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x373044u, &func_00372E34, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar2;
}
}

void Auto_00373120(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x373148u, &func_00373064);
    acall<uint64_t>(c_, 0x373150u, &func_00372954, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    acall<uint64_t>(c_, 0x0u, &func_00372928, (uint64_t)(uint32_t)(param_1));
    return;
}
}

int32_t Auto_00373178(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar2 = acall<int32_t>(c_, 0x3731ACu, &func_00372DF0, (uint64_t)(uint32_t)(param_1));
    if ((iVar2 == 0))
    {
        iVar5 = (param_1 + 0x18);
        iVar4 = 0;
        do
        {
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x373204u, &func_00372B10, (int64_t)(int32_t)(iVar5))));
            bVar1 = ((uint8_t)((iVar4 != 7)));
            iVar4 = (iVar4 + 1);
            if ((cVar3 != '\0'))
            {
                acall<uint64_t>(c_, 0x37322Cu, &func_00373120, (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
                return iVar5;
            }
            iVar5 = (iVar5 + 0x80);
        }
        while (bVar1);
    }
    return iVar2;
}
}

void Auto_00373258(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = 0;
    iVar4 = (param_1 + 0x18);
    while (1)
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3732A0u, &func_00372B10, (int64_t)(int32_t)(iVar4))));
        if (((cVar2 == '\0') && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3732B8u, &func_00372CD0, (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(param_2)))), (cVar2 != '\0'))))
        {
            break;
        }
        bVar1 = ((uint8_t)((iVar3 == 7)));
        iVar3 = (iVar3 + 1);
        iVar4 = (iVar4 + 0x80);
        if (bVar1)
        {
            return;
        }
    }
    acall<uint64_t>(c_, 0x0u, &func_00373064, (int64_t)(int32_t)(iVar4));
    return;
}
}

void Auto_003733CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3733F4u, &func_0037AF4C, (uint64_t)(uint32_t)((param_1 + 0x48)), (int64_t)(int32_t)(0x1e), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((param_1 + 0x60))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x61))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

uint32_t Auto_00373BDC(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x844))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x373C10u, &func_0037B0F0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x844)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5))));
    }
    return uVar1;
}
}

uint32_t Auto_00373C2C(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x840))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x373C60u, &func_0037B0F0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x840)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5))));
    }
    return uVar1;
}
}


uint32_t Auto_00373E88(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x840))))) != 0))
    {
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x373EE8u, &func_00373000, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x3Cu)), (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(param_2))));
        if ((cVar2 != '\0'))
        {
            uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x373F44u, &func_0037BC8C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x840)))))), (uint64_t)(uint32_t)((sp_ - 0x3Cu)), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 2u))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6))));
            return uVar1;
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_00374D78(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    puVar2 = ((uint32_t)((param_1) + (uint32_t)(0x18)));
    iVar3 = 6;
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x374DE4u, &func_003737A0, (uint64_t)(uint32_t)(puVar2));
        bVar1 = ((uint8_t)((iVar3 != (-(1)))));
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)(0x80)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    acall<uint64_t>(c_, 0x374E08u, &func_003664AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x418)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x840))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x844))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x848))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x374E34u, &func_00372570, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x850)))));
    acall<uint64_t>(c_, 0x374E4Cu, &func_00372278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xaa018)))));
    acall<uint64_t>(c_, 0x374E60u, &func_0035DFA4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x13b6c0)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13b6e8))), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_00374F3C(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    puVar2 = ((uint32_t)((param_1) + (uint32_t)(0x18)));
    iVar3 = 6;
    wr8(param_1, (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc))), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x374FA8u, &func_003737A0, (uint64_t)(uint32_t)(puVar2));
        bVar1 = ((uint8_t)((iVar3 != (-(1)))));
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)(0x80)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    acall<uint64_t>(c_, 0x374FCCu, &func_003664AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x418)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x840))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x844))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x848))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x374FF8u, &func_00372570, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x850)))));
    acall<uint64_t>(c_, 0x375010u, &func_00372278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0xaa018)))));
    acall<uint64_t>(c_, 0x375024u, &func_0035DFA4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(0x13b6c0)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13b6e8))), (uint32_t)(((uint32_t)(1))));
    return;
}
}

uint8_t Auto_00375590(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)rd8(((uint32_t)((param_1 + 0x440)))));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x440))))) == '\0'))
    {
        return ((uint8_t)('\0'));
    }
    if ((param_2 != ((uint32_t)(0x0))))
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x444)))))));
    }
    if ((param_3 == ((uint32_t)(0x0))))
    {
        return ((uint8_t)(cVar1));
    }
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x448)))))));
    return ((uint8_t)(cVar1));
}
}

void Auto_00375810(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x375844u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x458)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x6000));
    wr8(((uint32_t)((param_1 + 0x6460))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00375730, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

uint8_t Auto_00375AFC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x375B0Cu, &func_003759F4)));
    return uVar1;
}
}

uint8_t Auto_0037622C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x37624Cu, &func_0037AFB4, (uint64_t)(uint32_t)((param_1 + 0x6468)));
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x376258u, &func_0037610C, (int64_t)(int32_t)(param_1))));
    return uVar1;
}
}

void Auto_00376270(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x376288u, &func_00366454, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}



void Auto_00376354(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x37636Cu, &func_00366454, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_00376380(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    acall<uint64_t>(c_, 0x3763B4u, &func_003664AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x110) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}



void Auto_003764E4(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    acall<uint64_t>(c_, 0x376518u, &func_003664AC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x112) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x110) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_00377CA0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x3041))))) != '\0'))
    {
        acall<uint32_t>(c_, 0x377CDCu, &func_003C3634, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0x24), (int64_t)(int32_t)((param_1 + 0x3042)), (int64_t)(int32_t)(0x24));
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x3041)))));
    }
    return uVar1;
}
}

void Auto_00378470(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc10) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x3041))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x404) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc08) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3784B0u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x3042)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    return;
}
}

void Auto_003784C4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3784DCu, &func_0037AE4C, (uint64_t)(uint32_t)((param_1 + 0x3028)));
    return;
}
}

void Auto_003784F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x378508u, &func_0037AE4C, (uint64_t)(uint32_t)((param_1 + 0x3028)));
    return;
}
}

void Auto_0037851C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x404) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc08) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x378554u, &func_0037AFC8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc0a) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc10) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x3041))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x378588u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1000));
    acall<uint64_t>(c_, 0x3785A4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x405) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1000));
    acall<uint64_t>(c_, 0x3785B8u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x3042)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    return;
}
}

void Auto_003785D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x404) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc08) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x378610u, &func_0037AFC8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc0a) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc10) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x3041))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x378644u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1000));
    acall<uint64_t>(c_, 0x378660u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x405) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1000));
    acall<uint64_t>(c_, 0x378674u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x3042)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    return;
}
}

uint8_t Auto_003788A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x3788B8u, &func_003787E8);
    uVar1 = ((uint8_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 0x2c)))));
    }
    return uVar1;
}
}

uint32_t Auto_003788DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3788ECu, &func_003787E8)));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

uint8_t Auto_00378AC4(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x378AFCu, &func_003788A4);
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x378B28u, &func_00378910, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6), (uint64_t)(uint32_t)(param_7))));
    }
    return uVar2;
}
}

uint64_t Auto_00378FC0(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x378FF0u, &func_003788A4);
    if ((iVar2 == 0))
    {
        return ((uint64_t)(0));
    }
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x0u, &func_00378E18, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

void Auto_003791C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(0x708e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x70a4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x708f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0xffffffffu));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7090) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x7091) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x7092) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x709a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x70a2) * 4u))), (uint64_t)(((uint64_t)(0))));
    acall<uint64_t>(c_, 0x379238u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x379264u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x11) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1000));
    acall<uint64_t>(c_, 0x379284u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x102e) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x18000));
    acall<uint64_t>(c_, 0x3792A0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x702e) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x60));
    acall<uint64_t>(c_, 0x3792B4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x7046) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x120));
    return;
}
}

void Auto_003793D0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, int32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(param_3));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x709a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(param_4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(2) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x37945Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(1))));
    iVar3 = iStack_84;
    acall<uint64_t>(c_, 0x379474u, &func_00378470, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x412) * 4u)))));
    if ((param_5 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x60bc)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x60c0)))));
        wr8(((uint32_t)((param_1) + (uint32_t)((0x70a4) * 4u))), (uint8_t)(((uint8_t)(1))));
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x3794D8u, &func_0099E2A4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x70a2) * 4u)))), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_6), (int64_t)(int32_t)(0x4000), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(uVar2))));
        if ((iVar3 < 0))
        {
            acall<uint64_t>(c_, 0x3794F0u, &func_003C33BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x60c4)))))), (int64_t)(int32_t)(iVar3));
            wr8(((uint32_t)((param_1) + (uint32_t)((0x70a4) * 4u))), (uint8_t)(((uint8_t)(0))));
            acall<uint64_t>(c_, 0x0u, &func_003792D0, (uint64_t)(uint32_t)(param_1));
            return;
        }
    }
    return;
}
}

void Auto_003795F8(uint64_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x379620u, &func_00378770);
    iVar1 = acall<int32_t>(c_, 0x37962Cu, &func_003788A4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2));
    if (((iVar1 != 0) && (iVar1 != param_3)))
    {
        acall<uint64_t>(c_, 0x379644u, &func_003792D0, (int64_t)(int32_t)(iVar1));
    }
    acall<uint64_t>(c_, 0x0u, &func_0037870C, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00379664(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t piVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == 1))
    {
        piVar4 = ((uint32_t)((param_1) + (uint32_t)((0x412) * 4u)));
        iVar2 = ((int32_t)(acall<uint8_t>(c_, 0x3796D0u, &func_00377CFC, (uint64_t)(uint32_t)(piVar4))));
        if ((iVar2 == 1))
        {
            acall<uint32_t>(c_, 0x379720u, &func_003783D0, (uint64_t)(uint32_t)(piVar4), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))));
            cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x379738u, &func_00377CA0, (uint64_t)(uint32_t)(piVar4), (uint64_t)(uint32_t)((sp_ - 0x60u)))));
            if ((cVar3 != '\0'))
            {
                acall<uint64_t>(c_, 0x379700u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1832) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x60u)));
                if ((((int32_t)rd32(param_1)) != 0))
                {
                    acall<uint64_t>(c_, 0x379780u, &func_003795F8, (uint64_t)(uint32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)(param_1));
                }
                acall<uint32_t>(c_, 0x379798u, &func_003C3634, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))), (int64_t)(int32_t)(0x24), (uint64_t)(uint32_t)((sp_ - 0x60u)), (int64_t)(int32_t)(0x24));
                wr8(((uint32_t)((((int32_t)(param_1)) + 0x4089))), (uint8_t)(((uint8_t)(0))));
            }
            wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(1))));
        }
        else
        {
            if (((iVar2 == 2) && (((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))))) != '\0')))
            {
                acall<uint64_t>(c_, 0x379760u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1833) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
                wr8(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint8_t)(((uint8_t)(0))));
            }
        }
    }
    return;
}
}

void Auto_003797A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    param_1 = (param_1 + 8);
    do
    {
        acall<uint64_t>(c_, 0x3797CCu, &func_00379664, (int64_t)(int32_t)(param_1));
        bVar1 = ((uint8_t)((iVar2 != 0xf)));
        iVar2 = (iVar2 + 1);
        param_1 = (param_1 + 0x1c298);
    }
    while (bVar1);
    return;
}
}

uint32_t Auto_0037A944(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    int32_t iVar5 = 0;
    iVar5 = 0;
    do
    {
        if (((((int32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((0x001C298Cu) + (uint32_t)(param_1))))) * 0x1c298)) + 0xc))))) == 1) && (cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x37AA64u, &func_00378910, (int64_t)(int32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((0x001C298Cu) + (uint32_t)(param_1))))) * 0x1c298)) + 8)), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6), (uint64_t)(uint32_t)(param_7)))), (cVar4 != '\0'))))
        {
            acall<uint32_t>(c_, 0x37AA94u, &func_003C3634, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0x24), (int64_t)(int32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((0x001C298Cu) + (uint32_t)(param_1))))) * 0x1c298)) + 0x10)), (int64_t)(int32_t)(0x24));
            return ((uint32_t)(1));
        }
        iVar2 = ((int32_t)rd32(((uint32_t)((0x001C298Cu) + (uint32_t)(param_1)))));
        bVar1 = ((uint8_t)((iVar5 != 0xf)));
        iVar5 = (iVar5 + 1);
        iVar3 = (iVar2 + 1);
        wr32(((uint32_t)((0x001C298Cu) + (uint32_t)(param_1))), (uint32_t)(iVar3));
        if ((0xf < iVar3))
        {
            wr32(((uint32_t)((0x001C298Cu) + (uint32_t)(param_1))), (uint32_t)((iVar2 + (-(0xf)))));
        }
    }
    while (bVar1);
    return ((uint32_t)(0));
}
}

uint32_t Auto_0037AAA0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uVar2 = ((uint32_t)(0));
    iVar3 = 0;
    iVar4 = 0;
    iVar5 = (param_1 + 8);
    do
    {
        while ((((int32_t)rd32(((uint32_t)(((iVar4 + param_1) + 0xc))))) != 1))
        {
            bVar1 = ((uint8_t)((iVar3 == 0xf)));
            iVar5 = (iVar5 + 0x1c298);
            iVar4 = (iVar4 + 0x1c298);
            iVar3 = (iVar3 + 1);
            if (bVar1)
            {
                return uVar2;
            }
        }
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x37AB3Cu, &func_00378E18, (int64_t)(int32_t)(iVar5), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5))));
        bVar1 = ((uint8_t)((iVar3 != 0xf)));
        iVar5 = (iVar5 + 0x1c298);
        iVar4 = (iVar4 + 0x1c298);
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    return uVar2;
}
}

int32_t Auto_0037B000(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if (((((uint32_t)rd32(param_2)) <= ((uint32_t)rd32(param_1))) && (uVar1 = 0xffffffffu, (((uint32_t)rd32(param_1)) <= ((uint32_t)rd32(param_2))))))
    {
        uVar1 = ((uint32_t)(0));
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_0037C9E8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint64_t uVar1 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x37CA00u, &func_0037C998)));
    if ((cVar2 == '\0'))
    {
        return ((uint32_t)(1));
    }
    uVar1 = ((uint64_t)(acall<uint8_t>(c_, 0x37CA30u, &func_0037C948, (uint64_t)(uint64_t)(param_1))));
    return ((uint32_t)((((uVar1 & 0xff) - 1) >> 0x3f)));
}
}

int32_t Auto_0037CF74(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x37CF9Cu, &func_00380E5C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_0037D030(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x37D05Cu, &func_00380DAC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    }
    return ((int32_t)(uVar1));
}
}

void Auto_0037D288(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xa0))))) < 2))
    {
        wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x0u, &func_0037D180);
        return;
    }
    return;
}
}

void Auto_0037D2A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xa0))))) < 2))
    {
        wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(1))));
        acall<uint64_t>(c_, 0x0u, &func_0037D180);
        return;
    }
    return;
}
}

uint32_t Auto_0037D788(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t puVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) == 0) || (ppuVar1 = 0x00D7BE28u, puVar2 = ((uint32_t)(acall<int32_t>(c_, 0x37D7ACu, &func_00380D10, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2)))), (puVar2 == ((uint32_t)(0x0))))))
    {
        return rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1866) * 4u)));
    }
    return puVar2;
}
}

uint32_t Auto_0037D7E4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x37D80Cu, &func_00380D10, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint8_t Auto_0037DDE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x37DE04u, &func_00383BA8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))))));
    }
    return uVar1;
}
}

uint32_t Auto_0037DE20(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x37DE48u, &func_00380CA0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint32_t Auto_0037DE64(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t puVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) == 0) || (ppuVar1 = 0x00D7BE28u, puVar2 = ((uint32_t)(acall<int32_t>(c_, 0x37DE88u, &func_00380C64, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2)))), (puVar2 == ((uint32_t)(0x0))))))
    {
        return rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1867) * 4u)));
    }
    return puVar2;
}
}

uint32_t Auto_0037DEC0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x37DEE8u, &func_00380C64, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint8_t Auto_0037DF04(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x37DF2Cu, &func_00381160, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint32_t Auto_0037DF48(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x37DF6Cu, &func_003813C4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))))));
    }
    return uVar1;
}
}

uint32_t Auto_0037DF88(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x37DFB0u, &func_003812A0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2));
    }
    return uVar1;
}
}

uint8_t Auto_0037DFCC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x37DFF4u, &func_00380D78, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2));
    }
    return uVar1;
}
}

uint32_t Auto_0037E010(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t puVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0xa8))))) == 0) || (ppuVar1 = 0x00D7BE28u, puVar2 = ((uint32_t)(acall<int32_t>(c_, 0x37E034u, &func_00380D44, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(param_2)))), (puVar2 == ((uint32_t)(0x0))))))
    {
        return rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1867) * 4u)));
    }
    return puVar2;
}
}

void Auto_0037E4EC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x50))))) != 0))
    {
        acall<uint64_t>(c_, 0x37E534u, &func_00384E38, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x50)))))));
        acall<uint64_t>(c_, 0x37E540u, &func_00384F50, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))))));
    }
    wr8(((uint32_t)((param_1 + 0xc0))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_0037D180, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_0037E828(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D81FE8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    lVar2 = ((int64_t)(8));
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
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x71))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x30) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xad))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2b) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xae))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xaf))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2f) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x80))), (uint32_t)(((uint32_t)(1))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xb1))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x37E94Cu, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0xc1)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x120));
    acall<uint64_t>(c_, 0x37E964u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x1e1)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x155));
    return;
}
}

void Auto_0037E97C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D81FE8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    lVar2 = ((int64_t)(8));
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
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x71))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1f) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x30) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xad))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x29) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2b) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xae))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xaf))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2f) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar1 = 0;
    do
    {
        wr32(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x80))), (uint32_t)(((uint32_t)(1))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 4);
    }
    while ((lVar2 != 0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xb1))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x37EAA0u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0xc1)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x120));
    acall<uint64_t>(c_, 0x37EAB8u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x1e1)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x155));
    return;
}
}

void Auto_0037F3A4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 == 0))
    {
        acall<uint64_t>(c_, 0x37F3F4u, &func_008D592C, (uint64_t)(uint32_t)((param_1 + 0x1e1)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x155));
        return;
    }
    acall<uint32_t>(c_, 0x37F3D0u, &func_003C37EC, (int64_t)(int32_t)((param_1 + 0x1e1)), (int64_t)(int32_t)(0x155), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_0037F530()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0037F408, (uint64_t)(uint32_t)(rd32(0x00D81F98u)));
    return;
}
}

void Auto_003800C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D81FE8u)));
    acall<uint64_t>(c_, 0x3800E8u, &func_0037F408);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1875) * 4u)))))));
    return;
}
}

void Auto_00380114(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            acall<uint64_t>(c_, 0x0u, &func_0037E828, (uint64_t)(uint32_t)(rd32(0x00D81F98u)));
            return;
        }
        return;
    }
    if ((param_1 != 0))
    {
        return;
    }
    if ((param_2 == 0xffff))
    {
        acall<uint64_t>(c_, 0x0u, &func_003800C8, (uint64_t)(uint32_t)(rd32(0x00D81F98u)));
        return;
    }
    return;
}
}

void Auto_00380158()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00380114, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00380168()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00380114, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00380178(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D81FE8u)));
    acall<uint64_t>(c_, 0x380198u, &func_0037F408);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1875) * 4u)))))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(003629BC, Auto_003629BC, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00362A08, Auto_00362A08, DECOMP_CALLS)
DECOMP_EXPORT(00362A50, Auto_00362A50, DECOMP_CALLS)
DECOMP_EXPORT(00362AF4, Auto_00362AF4, DECOMP_CALLS)
DECOMP_EXPORT(00362B2C, Auto_00362B2C, DECOMP_CALLS)
DECOMP_EXPORT(00362B78, Auto_00362B78, DECOMP_CALLS)
DECOMP_EXPORT(00362CF8, Auto_00362CF8, DECOMP_CALLS)
DECOMP_EXPORT(00363114, Auto_00363114, DECOMP_CALLS)
DECOMP_EXPORT(0036315C, Auto_0036315C, DECOMP_CALLS)
DECOMP_EXPORT(00363510, Auto_00363510, DECOMP_CALLS)
DECOMP_EXPORT(0036371C, Auto_0036371C, DECOMP_CALLS)
DECOMP_EXPORT(003637A0, Auto_003637A0, DECOMP_CALLS)
DECOMP_EXPORT(00364104, Auto_00364104, DECOMP_CALLS)
DECOMP_EXPORT(00364224, Auto_00364224, DECOMP_CALLS)
DECOMP_EXPORT(003657C4, Auto_003657C4, DECOMP_CALLS)
DECOMP_EXPORT(00365868, Auto_00365868, DECOMP_CALLS)
DECOMP_EXPORT(00365AE0, Auto_00365AE0, DECOMP_CALLS)
DECOMP_EXPORT(00365B78, Auto_00365B78, DECOMP_CALLS)
DECOMP_EXPORT(00365C10, Auto_00365C10, DECOMP_CALLS)
DECOMP_EXPORT(00365D34, Auto_00365D34, DECOMP_CALLS)
DECOMP_EXPORT(00365EF4, Auto_00365EF4, DECOMP_CALLS)
DECOMP_EXPORT(00366360, Auto_00366360, DECOMP_CALLS)
DECOMP_EXPORT(003663A8, Auto_003663A8, DECOMP_CALLS)
DECOMP_EXPORT(0036687C, Auto_0036687C, DECOMP_CALLS)
DECOMP_EXPORT(003668D8, Auto_003668D8, DECOMP_CALLS)
DECOMP_EXPORT(00366E3C, Auto_00366E3C, DECOMP_CALLS)
DECOMP_EXPORT(00366E94, Auto_00366E94, DECOMP_CALLS)
DECOMP_EXPORT(00367074, Auto_00367074, DECOMP_CALLS)
DECOMP_EXPORT(0036765C, Auto_0036765C, DECOMP_CALLS)
DECOMP_EXPORT(00367800, Auto_00367800, DECOMP_CALLS)
DECOMP_EXPORT(0036790C, Auto_0036790C, DECOMP_CALLS)
DECOMP_EXPORT(00367964, Auto_00367964, DECOMP_CALLS)
DECOMP_EXPORT(00367AB4, Auto_00367AB4, DECOMP_CALLS)
DECOMP_EXPORT(00367B4C, Auto_00367B4C, DECOMP_CALLS)
DECOMP_EXPORT(00367C04, Auto_00367C04, DECOMP_CALLS)
DECOMP_EXPORT(00367C7C, Auto_00367C7C, DECOMP_CALLS)
DECOMP_EXPORT(00367DC4, Auto_00367DC4, DECOMP_CALLS)
DECOMP_EXPORT(00367E98, Auto_00367E98, DECOMP_CALLS)
DECOMP_EXPORT(00368060, Auto_00368060, DECOMP_CALLS)
DECOMP_EXPORT(003680D0, Auto_003680D0, DECOMP_CALLS)
DECOMP_EXPORT(00368140, Auto_00368140, DECOMP_CALLS)
DECOMP_EXPORT(0036823C, Auto_0036823C, DECOMP_CALLS)
DECOMP_EXPORT(00368338, Auto_00368338, DECOMP_CALLS)
DECOMP_EXPORT(0036874C, Auto_0036874C, DECOMP_CALLS)
DECOMP_EXPORT(00368F94, Auto_00368F94, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00368F9C, Auto_00368F9C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00368FDC, Auto_00368FDC, DECOMP_CALLS)
DECOMP_EXPORT(003690D8, Auto_003690D8, DECOMP_CALLS)
DECOMP_EXPORT(00369148, Auto_00369148, DECOMP_CALLS)
DECOMP_EXPORT(003692B4, Auto_003692B4, DECOMP_CALLS)
DECOMP_EXPORT(003693F0, Auto_003693F0, DECOMP_CALLS)
DECOMP_EXPORT(003696A0, Auto_003696A0, DECOMP_CALLS)
DECOMP_EXPORT(00369728, Auto_00369728, DECOMP_CALLS)
DECOMP_EXPORT(003697B8, Auto_003697B8, DECOMP_CALLS)
DECOMP_EXPORT(00369848, Auto_00369848, DECOMP_CALLS)
DECOMP_EXPORT(00369E9C, Auto_00369E9C, DECOMP_CALLS)
DECOMP_EXPORT(00369ECC, Auto_00369ECC, DECOMP_CALLS)
DECOMP_EXPORT(0036A088, Auto_0036A088, DECOMP_CALLS)
DECOMP_EXPORT(0036A634, Auto_0036A634, DECOMP_CALLS)
DECOMP_EXPORT(0036A7AC, Auto_0036A7AC, DECOMP_CALLS)
DECOMP_EXPORT(0036A930, Auto_0036A930, DECOMP_CALLS)
DECOMP_EXPORT(0036ABC0, Auto_0036ABC0, DECOMP_CALLS)
DECOMP_EXPORT(0036B350, Auto_0036B350, DECOMP_CALLS)
DECOMP_EXPORT(0036B414, Auto_0036B414, DECOMP_CALLS)
DECOMP_EXPORT(0036B8FC, Auto_0036B8FC, DECOMP_CALLS)
DECOMP_EXPORT(0036B92C, Auto_0036B92C, DECOMP_CALLS)
DECOMP_EXPORT(0036B95C, Auto_0036B95C, DECOMP_CALLS)
DECOMP_EXPORT(0036B988, Auto_0036B988, DECOMP_CALLS)
DECOMP_EXPORT(0036B9B8, Auto_0036B9B8, DECOMP_CALLS)
DECOMP_EXPORT(0036B9E8, Auto_0036B9E8, DECOMP_CALLS)
DECOMP_EXPORT(0036BA18, Auto_0036BA18, DECOMP_CALLS)
DECOMP_EXPORT(0036BA48, Auto_0036BA48, DECOMP_CALLS)
DECOMP_EXPORT(0036BEB4, Auto_0036BEB4, DECOMP_CALLS)
DECOMP_EXPORT(0036BF40, Auto_0036BF40, DECOMP_CALLS)
DECOMP_EXPORT(0036BFCC, Auto_0036BFCC, DECOMP_CALLS)
DECOMP_EXPORT(0036BFFC, Auto_0036BFFC, DECOMP_CALLS)
DECOMP_EXPORT(0036C02C, Auto_0036C02C, DECOMP_CALLS)
DECOMP_EXPORT(0036C05C, Auto_0036C05C, DECOMP_CALLS)
DECOMP_EXPORT(0036C08C, Auto_0036C08C, DECOMP_CALLS)
DECOMP_EXPORT(0036C0D4, Auto_0036C0D4, DECOMP_CALLS)
DECOMP_EXPORT(0036D400, Auto_0036D400, DECOMP_CALLS)
DECOMP_EXPORT(0036D548, Auto_0036D548, DECOMP_CALLS)
DECOMP_EXPORT(0036D690, Auto_0036D690, DECOMP_CALLS)
DECOMP_EXPORT(0036D954, Auto_0036D954, DECOMP_CALLS)
DECOMP_EXPORT(0036F4E0, Auto_0036F4E0, DECOMP_CALLS)
DECOMP_EXPORT(003702FC, Auto_003702FC, DECOMP_CALLS)
DECOMP_EXPORT(00370498, Auto_00370498, DECOMP_CALLS)
DECOMP_EXPORT(00370648, Auto_00370648, DECOMP_CALLS)
DECOMP_EXPORT(003706A8, Auto_003706A8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003706F8, Auto_003706F8, DECOMP_CALLS)
DECOMP_EXPORT(0037074C, Auto_0037074C, DECOMP_CALLS)
DECOMP_EXPORT(003707A4, Auto_003707A4, DECOMP_CALLS)
DECOMP_EXPORT(003707FC, Auto_003707FC, DECOMP_CALLS)
DECOMP_EXPORT(00370854, Auto_00370854, DECOMP_CALLS)
DECOMP_EXPORT(003708A8, Auto_003708A8, DECOMP_CALLS)
DECOMP_EXPORT(003708FC, Auto_003708FC, DECOMP_CALLS)
DECOMP_EXPORT(00370988, Auto_00370988, DECOMP_CALLS)
DECOMP_EXPORT(00370A04, Auto_00370A04, DECOMP_CALLS)
DECOMP_EXPORT(00370A80, Auto_00370A80, DECOMP_CALLS)
DECOMP_EXPORT(00370DB8, Auto_00370DB8, DECOMP_CALLS)
DECOMP_EXPORT(003717D4, Auto_003717D4, DECOMP_CALLS)
DECOMP_EXPORT(00372984, Auto_00372984, DECOMP_CALLS)
DECOMP_EXPORT(003729E8, Auto_003729E8, DECOMP_CALLS)
DECOMP_EXPORT(00372AA4, Auto_00372AA4, DECOMP_CALLS)
DECOMP_EXPORT(00372B6C, Auto_00372B6C, DECOMP_CALLS)
DECOMP_EXPORT(00372BFC, Auto_00372BFC, DECOMP_CALLS)
DECOMP_EXPORT(00372C90, Auto_00372C90, DECOMP_CALLS)
DECOMP_EXPORT(00372F9C, Auto_00372F9C, DECOMP_CALLS)
DECOMP_EXPORT(00373000, Auto_00373000, DECOMP_CALLS)
DECOMP_EXPORT(00373120, Auto_00373120, DECOMP_CALLS)
DECOMP_EXPORT(00373178, Auto_00373178, DECOMP_CALLS)
DECOMP_EXPORT(00373258, Auto_00373258, DECOMP_CALLS)
DECOMP_EXPORT(003733CC, Auto_003733CC, DECOMP_CALLS)
DECOMP_EXPORT(00373BDC, Auto_00373BDC, DECOMP_CALLS)
DECOMP_EXPORT(00373C2C, Auto_00373C2C, DECOMP_CALLS)
DECOMP_EXPORT(00373E88, Auto_00373E88, DECOMP_CALLS)
DECOMP_EXPORT(00374D78, Auto_00374D78, DECOMP_CALLS)
DECOMP_EXPORT(00374F3C, Auto_00374F3C, DECOMP_CALLS)
DECOMP_EXPORT(00375590, Auto_00375590, DECOMP_CALLS)
DECOMP_EXPORT(00375810, Auto_00375810, DECOMP_CALLS)
DECOMP_EXPORT(00375AFC, Auto_00375AFC, DECOMP_CALLS)
DECOMP_EXPORT(0037622C, Auto_0037622C, DECOMP_CALLS)
DECOMP_EXPORT(00376270, Auto_00376270, DECOMP_CALLS)
DECOMP_EXPORT(00376354, Auto_00376354, DECOMP_CALLS)
DECOMP_EXPORT(00376380, Auto_00376380, DECOMP_CALLS)
DECOMP_EXPORT(003764E4, Auto_003764E4, DECOMP_CALLS)
DECOMP_EXPORT(00377CA0, Auto_00377CA0, DECOMP_CALLS)
DECOMP_EXPORT(00378470, Auto_00378470, DECOMP_CALLS)
DECOMP_EXPORT(003784C4, Auto_003784C4, DECOMP_CALLS)
DECOMP_EXPORT(003784F0, Auto_003784F0, DECOMP_CALLS)
DECOMP_EXPORT(0037851C, Auto_0037851C, DECOMP_CALLS)
DECOMP_EXPORT(003785D8, Auto_003785D8, DECOMP_CALLS)
DECOMP_EXPORT(003788A8, Auto_003788A8, DECOMP_CALLS)
DECOMP_EXPORT(003788DC, Auto_003788DC, DECOMP_CALLS)
DECOMP_EXPORT(00378AC4, Auto_00378AC4, DECOMP_CALLS)
DECOMP_EXPORT(00378FC0, Auto_00378FC0, DECOMP_CALLS)
DECOMP_EXPORT(003791C8, Auto_003791C8, DECOMP_CALLS)
DECOMP_EXPORT(003793D0, Auto_003793D0, DECOMP_CALLS)
DECOMP_EXPORT(003795F8, Auto_003795F8, DECOMP_CALLS)
DECOMP_EXPORT(00379664, Auto_00379664, DECOMP_CALLS)
DECOMP_EXPORT(003797A8, Auto_003797A8, DECOMP_CALLS)
DECOMP_EXPORT(0037A944, Auto_0037A944, DECOMP_CALLS)
DECOMP_EXPORT(0037AAA0, Auto_0037AAA0, DECOMP_CALLS)
DECOMP_EXPORT(0037B000, Auto_0037B000, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0037C9E8, Auto_0037C9E8, DECOMP_CALLS)
DECOMP_EXPORT(0037CF74, Auto_0037CF74, DECOMP_CALLS)
DECOMP_EXPORT(0037D030, Auto_0037D030, DECOMP_CALLS)
DECOMP_EXPORT(0037D288, Auto_0037D288, DECOMP_CALLS)
DECOMP_EXPORT(0037D2A4, Auto_0037D2A4, DECOMP_CALLS)
DECOMP_EXPORT(0037D788, Auto_0037D788, DECOMP_CALLS)
DECOMP_EXPORT(0037D7E4, Auto_0037D7E4, DECOMP_CALLS)
DECOMP_EXPORT(0037DDE0, Auto_0037DDE0, DECOMP_CALLS)
DECOMP_EXPORT(0037DE20, Auto_0037DE20, DECOMP_CALLS)
DECOMP_EXPORT(0037DE64, Auto_0037DE64, DECOMP_CALLS)
DECOMP_EXPORT(0037DEC0, Auto_0037DEC0, DECOMP_CALLS)
DECOMP_EXPORT(0037DF04, Auto_0037DF04, DECOMP_CALLS)
DECOMP_EXPORT(0037DF48, Auto_0037DF48, DECOMP_CALLS)
DECOMP_EXPORT(0037DF88, Auto_0037DF88, DECOMP_CALLS)
DECOMP_EXPORT(0037DFCC, Auto_0037DFCC, DECOMP_CALLS)
DECOMP_EXPORT(0037E010, Auto_0037E010, DECOMP_CALLS)
DECOMP_EXPORT(0037E4EC, Auto_0037E4EC, DECOMP_CALLS)
DECOMP_EXPORT(0037E828, Auto_0037E828, DECOMP_CALLS)
DECOMP_EXPORT(0037E97C, Auto_0037E97C, DECOMP_CALLS)
DECOMP_EXPORT(0037F3A4, Auto_0037F3A4, DECOMP_CALLS)
DECOMP_EXPORT(0037F530, Auto_0037F530, DECOMP_CALLS)
DECOMP_EXPORT(003800C8, Auto_003800C8, DECOMP_CALLS)
DECOMP_EXPORT(00380114, Auto_00380114, DECOMP_CALLS)
DECOMP_EXPORT(00380158, Auto_00380158, DECOMP_CALLS)
DECOMP_EXPORT(00380168, Auto_00380168, DECOMP_CALLS)
DECOMP_EXPORT(00380178, Auto_00380178, DECOMP_CALLS)

// calls_0038033C.cpp -- functions 0x0038033C-0xFFFFFFFF that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00380388(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x3803B8u, &func_003C3634, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x24), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x24));
    wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    acall<uint64_t>(c_, 0x0u, &func_00380380, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_003803E8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x380414u, &func_003C3634, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x24), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x24));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
    acall<uint64_t>(c_, 0x0u, &func_00380380, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00380444(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x380474u, &func_003C3634, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x24), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x24));
    wr32(((uint32_t)((param_2 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_2 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))));
    acall<uint64_t>(c_, 0x0u, &func_00380370, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_003804A4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x3804D0u, &func_003C3634, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x24), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x24));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))))));
    acall<uint64_t>(c_, 0x0u, &func_00380370, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00380500(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x38053Cu, &func_003C3634, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x120), (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x120));
    acall<uint32_t>(c_, 0x380560u, &func_003C3634, (int64_t)(int32_t)((param_2 + 0x120)), (int64_t)(int32_t)(8), (int64_t)(int32_t)((param_1 + 0x120)), (int64_t)(int32_t)(8));
    acall<uint32_t>(c_, 0x380580u, &func_003C3634, (int64_t)(int32_t)((param_2 + 0x128)), (int64_t)(int32_t)(0x40), (int64_t)(int32_t)((param_1 + 0x128)), (int64_t)(int32_t)(0x40));
    acall<uint32_t>(c_, 0x3805A4u, &func_003C3634, (int64_t)(int32_t)((param_2 + 0x168)), (int64_t)(int32_t)(8), (int64_t)(int32_t)((param_1 + 0x168)), (int64_t)(int32_t)(8));
    wr8(((uint32_t)((param_2 + 0x170))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x170)))))));
    wr8(((uint32_t)((param_2 + 0x171))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x171)))))));
    acall<uint64_t>(c_, 0x0u, &func_00380360, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_003805DC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x380618u, &func_003C3634, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x120), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x120));
    acall<uint32_t>(c_, 0x38063Cu, &func_003C3634, (int64_t)(int32_t)((param_1 + 0x120)), (int64_t)(int32_t)(8), (int64_t)(int32_t)((param_2 + 0x120)), (int64_t)(int32_t)(8));
    acall<uint32_t>(c_, 0x38065Cu, &func_003C3634, (int64_t)(int32_t)((param_1 + 0x128)), (int64_t)(int32_t)(0x40), (int64_t)(int32_t)((param_2 + 0x128)), (int64_t)(int32_t)(0x40));
    acall<uint32_t>(c_, 0x380680u, &func_003C3634, (int64_t)(int32_t)((param_1 + 0x168)), (int64_t)(int32_t)(8), (int64_t)(int32_t)((param_2 + 0x168)), (int64_t)(int32_t)(8));
    wr8(((uint32_t)((param_1 + 0x170))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x170)))))));
    wr8(((uint32_t)((param_1 + 0x171))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x171)))))));
    acall<uint64_t>(c_, 0x0u, &func_00380360, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00380818(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38083Cu, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00380860(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x380884u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003808A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x171))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x170))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x3808E0u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x120));
    wr8(((uint32_t)((param_1 + 0x127))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x120))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x121))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x122))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x123))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x124))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x125))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x126))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x128))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x164))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x134))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x138))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x140))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x154))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x158))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x15c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x168))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x169))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16e))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00380988(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x171))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x170))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x3809C0u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x120));
    wr8(((uint32_t)((param_1 + 0x127))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x120))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x121))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x122))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x123))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x124))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x125))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x126))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x128))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x164))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 300))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x130))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x134))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x138))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x140))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x154))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x158))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x15c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x168))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x169))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16c))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16e))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00380A8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82014u)));
    acall<uint64_t>(c_, 0x380AB8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    return;
}
}

void Auto_00380ACC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82014u)));
    acall<uint64_t>(c_, 0x380AF8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    return;
}
}

void Auto_00380B68(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    acall<uint64_t>(c_, 0x380B84u, &func_00390CC0);
    return;
}
}

void Auto_00380BB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    acall<uint64_t>(c_, 0x380BCCu, &func_00390CC0);
    return;
}
}

void Auto_00380BEC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    acall<uint64_t>(c_, 0x380C08u, &func_00390CC0);
    return;
}
}

void Auto_00380C1C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_3 < 2))
    {
        wr32(((uint32_t)(((param_1 + (param_3 * 4)) + 0x70))), (uint32_t)(param_2));
        return;
    }
    return;
}
}

int32_t Auto_00380D10()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x380D20u, &func_00380CD4);
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 9);
    }
    return iVar1;
}
}

int32_t Auto_00380D44()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x380D54u, &func_00380CD4);
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 0x2d);
    }
    return iVar1;
}
}

uint8_t Auto_00380D78()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x380D88u, &func_00380CD4);
    uVar1 = ((uint8_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((iVar2 + 8)))));
    }
    return uVar1;
}
}

uint64_t Auto_00380DAC(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x380DC4u, &func_00380CD4);
    if ((iVar2 == 0))
    {
        return ((uint64_t)(0));
    }
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_00380C3C, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3))));
    return uVar1;
}
}

int32_t Auto_00380E5C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    if ((param_2 == 0))
    {
        return (-(1));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    iVar6 = 0;
    iVar5 = 0;
    if ((iVar2 != 0))
    {
        while (1)
        {
            piVar4 = ((uint32_t)((iVar5 + iVar2)));
            iVar5 = (iVar5 + 0x78);
            if (((((int32_t)rd32(piVar4)) != 0) && (cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x380EF0u, &func_00380E04, (uint64_t)(uint32_t)(piVar4), (int64_t)(int32_t)(param_2)))), (cVar3 != '\0'))))
            {
                return iVar6;
            }
            bVar1 = ((uint8_t)((iVar6 == 7)));
            iVar6 = (iVar6 + 1);
            if (bVar1)
            {
                break;
            }
            iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        }
    }
    return (-(1));
}
}

int32_t Auto_00380FBC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x381000u, &func_00380E5C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        if ((uVar1 < 8))
        {
            return ((int32_t)((((uVar1 * 0x80) + ((uVar1 & 0x1fffffff) * (-(8)))) + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
        }
    }
    return 0;
}
}

void Auto_00381038(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x381058u, &func_00381034);
    if ((iVar1 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_00380C1C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return;
}
}

void Auto_00381128(uint64_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x381140u, &func_00381034);
    if ((iVar1 != 0))
    {
        wr8(((uint32_t)((iVar1 + 8))), (uint8_t)(param_3));
    }
    return;
}
}

uint32_t Auto_00381558(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    acall<uint32_t>(c_, 0x3815ACu, &func_003C3634, (int64_t)(int32_t)((((int32_t)(param_1)) + 9)), (int64_t)(int32_t)(0x24), (int64_t)(int32_t)((((int32_t)(param_2)) + 9)), (int64_t)(int32_t)(0x24));
    acall<uint32_t>(c_, 0x3815D4u, &func_003C3634, (int64_t)(int32_t)((((int32_t)(param_1)) + 0x2d)), (int64_t)(int32_t)(0x40), (int64_t)(int32_t)((((int32_t)(param_2)) + 0x2d)), (int64_t)(int32_t)(0x40));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)((2) * 4u)))))));
    acall<uint32_t>(c_, 0x3815F4u, &func_003C3634, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c) * 4u)))), (int64_t)(int32_t)(8), (uint64_t)(uint32_t)(((uint32_t)((param_2) + (uint32_t)((0x1c) * 4u)))), (int64_t)(int32_t)(8));
    return param_1;
}
}


int32_t Auto_003816E4(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    iVar1 = acall<int32_t>(c_, 0x38171Cu, &func_00381034, (int64_t)(int32_t)(param_1));
    if (((iVar1 == 0) && (rd32(((uint32_t)((param_1 + 4)))) != ((uint32_t)(0x0)))))
    {
        iVar1 = 0;
        lVar3 = ((int64_t)(8));
        piVar2 = rd32(((uint32_t)((param_1 + 4))));
        do
        {
            if ((((int32_t)rd32(piVar2)) == 0))
            {
                acall<uint64_t>(c_, 0x3817ACu, &func_00381624, (uint64_t)(uint32_t)(piVar2), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)((param_1 + 0x338)));
                return iVar1;
            }
            iVar1 = (iVar1 + 1);
            lVar3 = (lVar3 + (-(1)));
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((0x1e) * 4u)));
        }
        while ((lVar3 != 0));
    }
    return (-(1));
}
}

void Auto_003817B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3817F0u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 9)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    acall<uint64_t>(c_, 0x381808u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x2d)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00381834(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    iVar3 = 0;
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    if ((iVar2 != 0))
    {
        while (1)
        {
            acall<uint64_t>(c_, 0x381878u, &func_003817B0, (int64_t)(int32_t)((iVar3 + iVar2)));
            bVar1 = ((uint8_t)((iVar3 == 0x348)));
            iVar3 = (iVar3 + 0x78);
            if (bVar1)
            {
                break;
            }
            iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        }
    }
    return;
}
}

void Auto_003818A4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3818E4u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 9)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    acall<uint64_t>(c_, 0x381900u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x2d)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00381924(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x381964u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 9)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x24));
    acall<uint64_t>(c_, 0x381980u, &func_008D592C, (uint64_t)(uint32_t)((((int32_t)(param_1)) + 0x2d)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0038288C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd0) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3828E4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x120));
    acall<uint64_t>(c_, 0x382904u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4e) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xce) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_003827E0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00382930(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd0) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x382988u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x120));
    acall<uint64_t>(c_, 0x3829A8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4e) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xcf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xce) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_003827E0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00383488()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x38349Cu, &func_00381034);
    if ((iVar1 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_00383434, (int64_t)(int32_t)(iVar1));
    return;
}
}

void Auto_00383528()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x38353Cu, &func_00381034);
    if ((iVar1 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_003834D4, (int64_t)(int32_t)(iVar1));
    return;
}
}

void Auto_0038383C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(param_1)) != 3))
    {
        acall<uint64_t>(c_, 0x383870u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D82040u)), (int64_t)(int32_t)((((int32_t)(param_1)) + 9)), (int64_t)(int32_t)(((int32_t)rd32(param_1))));
        wr32(param_1, (uint32_t)(3));
    }
    return;
}
}

void Auto_00383890()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x3838A4u, &func_00381034);
    if ((iVar1 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_0038383C, (uint64_t)(uint32_t)(iVar1));
    return;
}
}

void Auto_00384B5C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = (param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1000))))));
    if ((iVar1 < 0x1001))
    {
        wr32(((uint32_t)((param_1 + 0x1000))), (uint32_t)(iVar1));
        acall<uint64_t>(c_, 0x0u, &func_00384A44, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
        return;
    }
    wr8(((uint32_t)((0x00001004u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_00384B8C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x384BBCu, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1000));
    wr32(((uint32_t)((param_1 + 0x1000))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((0x00001004u) + (uint32_t)(param_1) * 1u)), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x384BE0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((0x00001008u) + (uint32_t)(param_1)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x800));
    wr32(((uint32_t)((param_1 + 0x180c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x00001808u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1810))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x180c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x00001808u) + (uint32_t)(param_1))), (uint32_t)(param_1));
    return;
}
}

void Auto_00384D48(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x384D80u, &func_00384CDC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x29))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00384CC4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    return;
}
}

void Auto_00384DBC(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x384DF4u, &func_00384CDC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x29))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00384CC4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    return;
}
}

void Auto_00384E38(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x384E58u, &func_00384CC4, (uint64_t)(uint32_t)((param_1 + 8)));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

double Auto_00384E90()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar2 = acall<double>(c_, 0x384EA0u, &func_00384E7C);
    return ((double)(((float)((dVar2 * ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x188b) * 4u)))))))))));
}
}

uint64_t Auto_00385A08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x385A20u, &func_00385810);
    acall<uint64_t>(c_, 0x385A28u, &func_0038578C, (uint64_t)(uint32_t)(param_1));
    return ((uint64_t)(1));
}
}

void Auto_00385EE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x385F08u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x108)))))));
    wr32(((uint32_t)((param_1 + 0x100))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1 + 0x110))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x108))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_00386700(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 6))
    {
        acall<uint64_t>(c_, 0x386738u, &func_00386694);
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

void Auto_00386750(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x386770u, &func_00386694, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x386780u, &func_0038578C, (int64_t)(int32_t)((param_1 + 0x224)));
    acall<uint64_t>(c_, 0x38678Cu, &func_00385EE0, (int64_t)(int32_t)((param_1 + 0x228)));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(6))));
    wr32(((uint32_t)((param_1 + 0x444))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x210))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003867C4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00386750, (uint64_t)(uint32_t)(rd32(0x00D82184u)));
    return;
}
}


void Auto_00386A24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D821A4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x386A70u, &func_00385760, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x89) * 4u)))));
    acall<uint64_t>(c_, 0x386A80u, &func_00385F3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8a) * 4u)))));
    acall<uint64_t>(c_, 0x386A90u, &func_00386670, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcf) * 4u)))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x116) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x112) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x386AB8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    acall<uint64_t>(c_, 0x386AD0u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x223))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x85) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x215))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x216))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x217))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x86) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x219))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x87) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x88) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x221))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x222))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x386B2Cu, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    return;
}
}

void Auto_00387120(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00386C58, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00387128(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D821A4u)));
    acall<uint64_t>(c_, 0x38715Cu, &func_00386750, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x387168u, &func_00385F34, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8a) * 4u)))));
    acall<uint64_t>(c_, 0x387178u, &func_00385808, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x89) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x18de) * 4u)))))));
    acall<uint64_t>(c_, 0x38718Cu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003871F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D821A4u)));
    acall<uint64_t>(c_, 0x387224u, &func_00386750, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x387230u, &func_00385F34, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8a) * 4u)))));
    acall<uint64_t>(c_, 0x387240u, &func_00385808, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x89) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x18de) * 4u)))))));
    return;
}
}

void Auto_003872B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D821A4u)));
    acall<uint64_t>(c_, 0x3872E0u, &func_00386750, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x3872ECu, &func_00385F34, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8a) * 4u)))));
    acall<uint64_t>(c_, 0x3872FCu, &func_00385808, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x89) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x18de) * 4u)))))));
    return;
}
}

void Auto_0038736C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D821A4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x84) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3873B8u, &func_00385760, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x89) * 4u)))));
    acall<uint64_t>(c_, 0x3873C8u, &func_00385F3C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x8a) * 4u)))));
    acall<uint64_t>(c_, 0x3873D8u, &func_00386670, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xcf) * 4u)))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x114) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x116) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x111) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x112) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x387400u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    acall<uint64_t>(c_, 0x387418u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x223))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x85) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x215))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x216))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x217))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x86) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x219))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21b))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x87) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x21f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x88) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x221))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x222))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x387474u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd1) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    return;
}
}

void Auto_003874C4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            acall<uint64_t>(c_, 0x0u, &func_0038736C, (uint64_t)(uint32_t)(rd32(0x00D82184u)));
            return;
        }
        return;
    }
    if ((param_1 != 0))
    {
        return;
    }
    if ((param_2 == 0xffff))
    {
        acall<uint64_t>(c_, 0x0u, &func_003871F4, (uint64_t)(uint32_t)(rd32(0x00D82184u)));
        return;
    }
    return;
}
}

void Auto_00387508()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003874C4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00387518()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003874C4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00387608(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    uint64_t uVar6 = 0;
    if ((((int8_t)rd8(param_1)) == '\0'))
    {
        uVar6 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4)))))));
        iVar5 = 0;
        if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4))))) != 0))
        {
            do
            {
                if (((((int32_t)rd32(((uint32_t)((((uint32_t)((param_1) + (uint32_t)(iVar5)))) + (uint32_t)(8))))) == param_2) && (param_3 == ((uint32_t)rd32(((uint32_t)((((uint32_t)((param_1) + (uint32_t)(iVar5)))) + (uint32_t)(0xc))))))))
                {
                    return ((uint32_t)(1));
                }
                uVar6 = (uVar6 - 1);
                iVar5 = (iVar5 + 8);
            }
            while ((uVar6 != 0));
        }
    }
    else
    {
        piVar3 = ((uint32_t)((param_1) + (uint32_t)(8)));
        iVar5 = ((((int32_t)(((uint32_t)((((uint32_t)((param_1) + (uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4))))) * 8))))) + (uint32_t)(8))))) - ((int32_t)(piVar3))) >> 3);
        while ((iVar2 = iVar5, (0 < iVar2)))
        {
            iVar5 = (iVar2 >> 1);
            piVar4 = ((uint32_t)((piVar3) + (uint32_t)(((iVar5 * 2)) * 4u)));
            if ((param_2 == ((int32_t)rd32(piVar4))))
            {
                bVar1 = ((uint8_t)((((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)))) < ((int32_t)(param_3)))));
            }
            else
            {
                bVar1 = 1;
                if ((param_2 <= ((int32_t)rd32(piVar4))))
                {
                    bVar1 = 0;
                }
            }
            if (bVar1)
            {
                piVar3 = ((uint32_t)((piVar4) + (uint32_t)((2) * 4u)));
                iVar5 = ((iVar2 - iVar5) + (-(1)));
            }
        }
        if (((piVar3 != ((uint32_t)((((uint32_t)((param_1) + (uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4))))) * 8))))) + (uint32_t)(8)))) && (((int32_t)rd32(piVar3)) == param_2)))
        {
            uVar6 = ((uint64_t)((((int32_t)((param_3 ^ ((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u))))))) >> 0x1f)));
            return ((uint32_t)(((int32_t)((((((uVar6 ^ (param_3 ^ ((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))))) - uVar6) - 1) & 0xffffffffu) >> 0x1f)))));
        }
    }
    return ((uint32_t)(0));
}
}

int32_t Auto_003877F8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x387810u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))))));
}
}

void Auto_00387950()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00387878, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00387B70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(param_1)) == '\0'))
    {
        acall<uint64_t>(c_, 0x387BBCu, &func_009159A0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(8)))), (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((param_1) + (uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4))))) * 8))))) + (uint32_t)(8)))), (int64_t)(int32_t)(((((int32_t)(((uint32_t)((((uint32_t)((param_1) + (uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4))))) * 8))))) + (uint32_t)(8))))) - ((int32_t)(((uint32_t)((param_1) + (uint32_t)(8)))))) >> 3)));
        wr8(param_1, (uint8_t)('\x01'));
    }
    return;
}
}

void Auto_00387CC8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x387CD8u, &func_00025010);
    acall<uint32_t>(c_, 0x387CF4u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x18fd) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x18fe) * 4u)))));
    return;
}
}

void Auto_00387FAC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00387ED4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0038A414(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x38A428u, &func_0038A3D4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x10u)))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u)))) + 0xc)))));
    }
    return uVar2;
}
}

int32_t Auto_0038A450()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x38A460u, &func_0038A414)));
    return ((int32_t)(((iVar1 + 0x3f) & 0xffffffc0u)));
}
}

int32_t Auto_0038A47C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x38A490u, &func_0038A3D4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x10u)))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u)))) + 8)))));
    }
    return ((int32_t)(uVar2));
}
}

int32_t Auto_0038A6AC(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x38A6C8u, &func_0038A5B0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(param_2))));
    return (iVar1 - param_2);
}
}

void Auto_0038A6E4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D82298u)));
    iVar4 = (((int32_t)(((param_1 & 0xffffffffu) << 4))) - ((int32_t)(((param_1 & 0xffffffffu) << 2))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D82298u) + iVar4)))));
    wr32(((uint32_t)((rd32(0x00D82298u) + iVar4))), (uint32_t)(((uint32_t)(0x10000))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((((uint32_t)((puVar3) + (uint32_t)(iVar4)))) + (uint32_t)(4)))));
    wr16(((uint32_t)((((uint32_t)((puVar3) + (uint32_t)(iVar4)))) + (uint32_t)(4))), (uint16_t)(((uint16_t)(0x8000))));
    if ((uVar2 < 0x10000))
    {
        wr16(((uint32_t)((((uint32_t)((puVar3) + (uint32_t)((uVar2 * 0xc))))) + (uint32_t)(4))), (uint16_t)(uVar1));
    }
    else
    {
        if ((uVar2 != 0x10000))
        {
            wr16(((uint32_t)((((uint32_t)((puVar3) + (uint32_t)(((~(uVar2)) * 2))))) + (uint32_t)(0xc00c))), (uint16_t)(uVar1));
            iVar4 = ((int32_t)(((((uint32_t)(uVar1)) * 0x10) + (((uint32_t)(uVar1)) * (-(4))))));
            if ((0xfff < uVar1))
            {
                return;
            }
            goto LAB_0038a750;
        }
    }
    iVar4 = ((int32_t)(((((uint32_t)(uVar1)) * 0x10) + (((uint32_t)(uVar1)) * (-(4))))));
    if ((0xfff < uVar1))
    {
        return;
    }
LAB_0038a750:;
    wr32(((uint32_t)((puVar3) + (uint32_t)(iVar4))), (uint32_t)(uVar2));
    return;
}
}

uint8_t Auto_0038AF28()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = acall<uint8_t>(c_, 0x38AF38u, &func_0038AF08);
    return ((uint8_t)((bVar1 ^ 1)));
}
}

void Auto_0038B0AC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            acall<uint64_t>(c_, 0x38B104u, &func_0038F2B4, (uint64_t)(uint32_t)(rd32(0x00D822B8u)));
        }
    }
    else
    {
        if (((param_1 == 0) && (param_2 == 0xffff)))
        {
            acall<uint64_t>(c_, 0x38B114u, &func_0038F254, (uint64_t)(uint32_t)(rd32(0x00D822B8u)));
            return;
        }
    }
    return;
}
}

void Auto_0038B128()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0038B0AC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0038B138()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0038B0AC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_0038BC8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D82310u)));
    acall<uint64_t>(c_, 0x38BCB8u, &func_0038B410, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xaa) * 4u))))));
    iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xaa) * 4u))))));
    if ((iVar1 != 0))
    {
        wr32(((uint32_t)((iVar1 + 0x38))), (uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1934) * 4u)))));
        acall<uint64_t>(c_, 0x38BCDCu, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xaa) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    wr32(((uint32_t)((rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1924) * 4u)))) + (uint32_t)(0xf8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x38BD00u, &func_00916BB8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x71) * 4u)))));
    return;
}
}

void Auto_0038BF4C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38BF6Cu, &func_0038E770, (int64_t)(int32_t)((param_1 + 0x1bc)));
    acall<uint64_t>(c_, 0x0u, &func_0038BD3C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0038BF88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38BFA8u, &func_0038E770, (int64_t)(int32_t)((param_1 + 0x1bc)));
    acall<uint64_t>(c_, 0x0u, &func_0038BD3C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0038C124(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38C13Cu, &func_0038DDDC);
    acall<uint64_t>(c_, 0x38C148u, &func_0038D5C8, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C154u, &func_0038D7C4, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C160u, &func_0038DE14, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C16Cu, &func_0038DD90, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C178u, &func_0038DD58, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C184u, &func_0038DD1C, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C190u, &func_0038D620, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C19Cu, &func_0038D624, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C1A8u, &func_0038DB08, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C1B4u, &func_0038DAD8, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C1C0u, &func_0038DAB4, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C1CCu, &func_0038DF20, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x38C1D8u, &func_0038D9EC, (uint64_t)(uint64_t)(param_1));
    return;
}
}

uint64_t Auto_0038C9E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82354u))))) + 0x2a8)))));
    wr32(((uint32_t)((iVar1 + 0x20))), (uint32_t)(param_1));
    uVar2 = acall<uint32_t>(c_, 0x38CA04u, &func_003CEDA0);
    wr32(((uint32_t)((iVar1 + 0x24))), (uint32_t)(uVar2));
    return ((uint64_t)(1));
}
}

void Auto_0038CA84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38CAB4u, &func_003C68D8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82354u))))) + 0xbc)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82354u))))) + 0xc0)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0038CAC8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38CADCu, &func_008D6DCC, (int64_t)(int32_t)(0x800));
    return;
}
}

void Auto_0038CAF0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38CB00u, &func_008D6DDC);
    return;
}
}

void Auto_0038D16C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint8_t>(c_, 0x38D180u, &func_003F6674);
    piVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x194b) * 4u)));
    iVar2 = ((int32_t)rd32(piVar1));
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 200))))) != '\0'))
    {
        acall<uint8_t>(c_, 0x38D1CCu, &func_003F9CCC);
        iVar2 = ((int32_t)rd32(piVar1));
    }
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 0xc9))))) != '\0'))
    {
        acall<uint8_t>(c_, 0x38D1B0u, &func_003FBFB4);
    }
    return;
}
}



void Auto_0038D564()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0038D48C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0038D6F4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = acall<uint64_t>(c_, 0x38D70Cu, &func_0038D6D0);
    acall<double>(c_, 0x0u, &func_0038D634, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(uVar1));
    return;
}
}

int64_t Auto_0038D74C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int64_t lVar1 = 0;
    int64_t lVar2 = 0;
    lVar1 = ((int64_t)(acall<uint64_t>(c_, 0x38D768u, &func_0038D728)));
    lVar2 = ((int64_t)(acall<uint64_t>(c_, 0x38D774u, &func_0038D6D0, (uint64_t)(uint64_t)(param_1))));
    return (lVar1 - lVar2);
}
}

void Auto_0038D790(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(acall<int64_t>(c_, 0x38D7A8u, &func_0038D74C)));
    acall<double>(c_, 0x0u, &func_0038D634, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(uVar1));
    return;
}
}



void Auto_0038DB08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38DB18u, &func_008D6E4C);
    return;
}
}


void Auto_0038DD90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint8_t>(c_, 0x38DDA4u, &func_003F496C, (double)(((double)(rdf(((uint32_t)((param_1 + 0x28))))))));
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x38DDB4u, &func_0038AFA4, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x197c) * 4u)))))))));
    if ((cVar2 != '\0'))
    {
        acall<uint8_t>(c_, 0x38DDC8u, &func_003F484C);
    }
    return;
}
}


void Auto_0038DE14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38DE24u, &func_0038EE8C);
    return;
}
}

void Auto_0038DF10()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0038DE38, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_0038E770(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38E7C4u, &func_0038ECD4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x38E7D8u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x38E7ECu, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x20)));
    acall<uint64_t>(c_, 0x38E800u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x30)));
    acall<uint64_t>(c_, 0x38E814u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x40)));
    acall<uint64_t>(c_, 0x38E828u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x50)));
    acall<uint64_t>(c_, 0x38E83Cu, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x60)));
    acall<uint64_t>(c_, 0x38E850u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x38E864u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x38E878u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x90)));
    acall<uint64_t>(c_, 0x38E88Cu, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x38E8A0u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0xb0)));
    acall<uint64_t>(c_, 0x38E8B4u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0xc0)));
    acall<uint64_t>(c_, 0x38E8C4u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0xd0)));
    return;
}
}

void Auto_0038EA1C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x38EA70u, &func_0038ECD4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x38EA84u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x38EA98u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x20)));
    acall<uint64_t>(c_, 0x38EAACu, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x30)));
    acall<uint64_t>(c_, 0x38EAC0u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x40)));
    acall<uint64_t>(c_, 0x38EAD4u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x50)));
    acall<uint64_t>(c_, 0x38EAE8u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x60)));
    acall<uint64_t>(c_, 0x38EAFCu, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x38EB10u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x38EB24u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0x90)));
    acall<uint64_t>(c_, 0x38EB38u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x38EB4Cu, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0xb0)));
    acall<uint64_t>(c_, 0x38EB60u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0xc0)));
    acall<uint64_t>(c_, 0x38EB70u, &func_0038ECD4, (uint64_t)(uint32_t)((param_1 + 0xd0)));
    return;
}
}

void Auto_0038ED04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82448u)));
    acall<uint64_t>(c_, 0x38ED20u, &func_00390CC0);
    return;
}
}

void Auto_0038EE6C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0038EDE8, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0038EE7C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0038EDE8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint8_t Auto_0038F1D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(1));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xf4))))) != '\0'))
    {
        uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x38F1F4u, &func_008D6EEC)));
    }
    return uVar1;
}
}

void Auto_0038F254(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82470u)));
    acall<uint64_t>(c_, 0x38F270u, &func_008D6EFC);
    return;
}
}

void Auto_0038F284(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82470u)));
    acall<uint64_t>(c_, 0x38F2A0u, &func_008D6EFC);
    return;
}
}

void Auto_0038F2B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x38F2CCu, &func_008D6F0C);
    puVar1 = rd32(((uint32_t)((iStack_64 + 0x664c))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_64 + 0x6648)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(uVar2));
    wr16(puVar1, (uint16_t)(((uint16_t)(6))));
    return;
}
}

void Auto_0038F300(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x38F318u, &func_008D6F0C);
    puVar1 = rd32(((uint32_t)((iStack_64 + 0x664c))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_64 + 0x6648)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3d) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(uVar2));
    wr16(puVar1, (uint16_t)(((uint16_t)(6))));
    return;
}
}

uint32_t Auto_0038F838(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t piVar6 = 0;
    uint32_t uVar7 = 0;
    if ((param_1 != 0))
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x38F880u, &func_0038F7C4)));
        uVar7 = ((uint32_t)((-(iVar3))));
        piVar6 = ((uint32_t)((((iVar3 + param_1) - 1) & uVar7)));
        uVar4 = (uVar7 & (iVar3 + 0x23));
        puVar2 = ((uint32_t)((((int32_t)(piVar6)) + uVar4)));
        uVar7 = (uVar7 & (param_2 - (((int32_t)(piVar6)) - param_1)));
        puVar5 = ((uint32_t)((puVar2) + (uint32_t)((0x10) * 4u)));
        puVar1 = ((uint32_t)((((int32_t)(piVar6)) + (uVar7 - 0x40))));
        if (((uVar4 + 0xc0) <= uVar7))
        {
            wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar5))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((((int32_t)(piVar6)) + (uVar7 - 0x38)))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((((int32_t)(piVar6)) + (uVar7 - 0x30)))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((((int32_t)(piVar6)) + (uVar7 - 0x3c)))), (uint32_t)(puVar5));
            wr32(((uint32_t)((((int32_t)(piVar6)) + (uVar7 - 0x34)))), (uint32_t)(puVar5));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
            wr32(piVar6, (uint32_t)(((int32_t)(puVar2))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(puVar1))));
            iVar3 = ((int32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x12) * 4u))))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(5) * 4u)), (uint32_t)(1));
            iVar3 = ((iVar3 - ((int32_t)(puVar5))) + (-(0x40)));
            wr32(puVar2, (uint32_t)(((uint32_t)(piVar6))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(3) * 4u)), (uint32_t)(0));
            wr32(puVar1, (uint32_t)(((uint32_t)(piVar6))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(6) * 4u)), (uint32_t)(iVar3));
            wr32(((uint32_t)((piVar6) + (uint32_t)(2) * 4u)), (uint32_t)(0));
            wr32(puVar5, (uint32_t)(((uint32_t)(piVar6))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(4) * 4u)), (uint32_t)(iVar3));
            return piVar6;
        }
    }
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_0038F984(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t piVar8 = 0;
    uint32_t piVar9 = 0;
    uint32_t uVar10 = 0;
    int32_t iVar11 = 0;
    uint32_t uVar12 = 0;
    int32_t iVar13 = 0;
    piVar2 = ((uint32_t)(((int32_t)rd32(param_1))));
    piVar8 = rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + 0xc))));
    if ((piVar2 != piVar8))
    {
        uVar7 = ((uint32_t)(acall<uint64_t>(c_, 0x38F9CCu, &func_0038F7C4)));
        uVar10 = uVar7;
        if ((uVar7 < param_3))
        {
            uVar10 = param_3;
        }
        do
        {
            uVar12 = ((((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(2) * 4u)))) - (((uVar7 + param_2) - 1) & (-(uVar7)))) & (-(uVar10)));
            piVar9 = ((uint32_t)((uVar12 - 0x40)));
            if ((piVar8 <= piVar9))
            {
                iVar13 = ((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(3) * 4u))));
                iVar3 = ((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(4) * 4u))));
                wr32(((uint32_t)((iVar13 + 0x10))), (uint32_t)(iVar3));
                wr32(((uint32_t)((iVar3 + 0xc))), (uint32_t)(iVar13));
                wr32(((uint32_t)((piVar8) + (uint32_t)(4) * 4u)), (uint32_t)(0));
                wr32(((uint32_t)((piVar8) + (uint32_t)(3) * 4u)), (uint32_t)(0));
                if ((piVar8 == piVar9))
                {
                    goto LAB_0038fb64;
                }
                iVar13 = ((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(2) * 4u))));
                iVar3 = ((int32_t)rd32(piVar8));
                wr32(((uint32_t)((piVar8) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(piVar9))));
                wr16(((uint32_t)((uVar12 - 0x2c))), (uint16_t)(((uint16_t)(0))));
                wr16(((uint32_t)((piVar8) + (uint32_t)((5) * 4u))), (uint16_t)(((uint16_t)(0))));
                wr32(((uint32_t)((iVar13 + 4))), (uint32_t)(piVar9));
                wr32(((uint32_t)((uVar12 - 0x3c))), (uint32_t)(piVar8));
                iVar11 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x10)))));
                iVar4 = ((int32_t)rd32(((uint32_t)((iVar3 + 8)))));
                iVar5 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x14)))));
                uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(1) * 4u)))) + 0x14)))));
                wr32(((uint32_t)((uVar12 - 0x38))), (uint32_t)(iVar13));
                wr32(((uint32_t)((iVar3 + 0x14))), (uint32_t)((iVar5 + 1)));
                wr32(((uint32_t)((iVar3 + 0x10))), (uint32_t)((iVar11 + (-(0x40)))));
                wr32(((uint32_t)((iVar3 + 8))), (uint32_t)((iVar4 + 0x40)));
                wr32(piVar9, (uint32_t)(iVar3));
                if (((uVar1 & 8) == 0))
                {
                    piVar2 = ((uint32_t)(((int32_t)rd32(piVar8))));
                    iVar3 = ((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(2) * 4u))));
                    wr16(((uint32_t)((uVar12 - 0x2c))), (uint16_t)(((uint16_t)(8))));
                    uVar1 = ((uint16_t)rd16(((uint32_t)((piVar8) + (uint32_t)((5) * 4u)))));
                    iVar11 = ((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(1) * 4u))));
                    iVar13 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(piVar2)) + 0x10)))));
                }
                else
                {
                    piVar2 = ((uint32_t)(((int32_t)rd32(piVar8))));
                    iVar3 = ((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(2) * 4u))));
                    wr16(((uint32_t)((piVar8) + (uint32_t)((5) * 4u))), (uint16_t)(((uint16_t)(8))));
                    wr16(((uint32_t)((uVar12 - 0x2c))), (uint16_t)(((uint16_t)(8))));
                    uVar1 = ((uint16_t)rd16(((uint32_t)((piVar8) + (uint32_t)((5) * 4u)))));
                    iVar11 = ((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(1) * 4u))));
                    iVar13 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(piVar2)) + 0x10)))));
                }
                if ((((uVar1 & 8) != 0) || (iVar11 == iVar13)))
                {
                    goto LAB_0038fb3c;
                }
                uVar10 = ((uint32_t)(((iVar3 - ((int32_t)(piVar8))) - 0x40)));
                if ((((((int32_t)rd32(((uint32_t)((iVar13 + 8))))) - iVar13) - 0x40) < uVar10))
                {
                    goto LAB_0038fb28;
                }
                goto LAB_0038fb38;
            }
            piVar8 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(3) * 4u))))));
        }
        while ((piVar2 != piVar8));
    }
    return ((uint32_t)(0));
    while (1)
    {
        iVar13 = ((int32_t)rd32(((uint32_t)((iVar13 + 0x10)))));
        if ((iVar11 == iVar13))
        {
            goto LAB_0038fb3c;
        }
        if ((uVar10 <= ((((int32_t)rd32(((uint32_t)((iVar13 + 8))))) - iVar13) - 0x40)))
        {
            break;
        }
LAB_0038fb28:;
        if (((((uint16_t)rd16(((uint32_t)((iVar13 + 0x14))))) & 8) != 0))
        {
            break;
        }
    }
LAB_0038fb38:;
    iVar11 = iVar13;
LAB_0038fb3c:;
    iVar13 = ((int32_t)rd32(((uint32_t)((iVar11 + 0xc)))));
    wr32(((uint32_t)((iVar11 + 0xc))), (uint32_t)(piVar8));
    wr32(((uint32_t)((piVar8) + (uint32_t)(3) * 4u)), (uint32_t)(iVar13));
    wr32(((uint32_t)((uVar12 - 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar13 + 0x10))), (uint32_t)(piVar8));
    wr32(((uint32_t)((piVar8) + (uint32_t)(4) * 4u)), (uint32_t)(iVar11));
    wr32(((uint32_t)((uVar12 - 0x30))), (uint32_t)(((uint32_t)(0))));
    piVar8 = piVar9;
LAB_0038fb64:;
    iVar13 = ((int32_t)rd32(param_1));
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))));
    iVar11 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + 0xc)))));
    iVar6 = ((((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(2) * 4u)))) - ((int32_t)(piVar9))) + (-(0x40)));
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
    iVar5 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) - iVar6)));
    wr16(((uint32_t)((piVar8) + (uint32_t)((5) * 4u))), (uint16_t)(((uint16_t)(10))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((iVar6 + iVar4)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((iVar3 + 1)));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)((iVar5 + (-(1)))));
    if ((iVar13 == iVar11))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(0));
    }
    else
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((((int32_t)rd32(((uint32_t)((iVar11 + 8))))) - iVar11) + (-(0x40)))));
    }
    return uVar12;
}
}

void Auto_003902D8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            acall<uint64_t>(c_, 0x390334u, &func_003FF0C0, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D824ACu)) + 0x58)));
        }
    }
    else
    {
        if (((param_1 == 0) && (param_2 == 0xffff)))
        {
            acall<uint64_t>(c_, 0x390348u, &func_003FF380, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D824ACu)) + 0x58)));
            return;
        }
    }
    return;
}
}

void Auto_0039035C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003902D8, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0039036C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003902D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}













void Auto_00392528(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x392540u, &func_00392554, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_003934A4(double param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    if ((param_1 != ((double)(rdf(0x00D82564u)))))
    {
        uVar1 = ((uint64_t)(0));
        if ((param_1 < ((double)(rdf(0x00D82564u)))))
        {
            param_1 = (-(param_1));
            uVar1 = ((uint64_t)(8));
        }
        if ((((double)(rdf(0x00D82560u))) < param_1))
        {
            uVar1 = (uVar1 ^ 2);
            param_1 = ((double)(((float)((((double)(rdf(0x00D82560u))) / param_1)))));
        }
        acall<double>(c_, 0x3934E0u, &func_00393500, (double)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(uVar1));
    }
    return;
}
}

double Auto_003935A0(double param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(((float)(SQRT(param_1)))));
}
}

void Auto_00393690(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D825A4u)));
    acall<uint64_t>(c_, 0x3936ACu, &func_00390CC0);
    return;
}
}

void Auto_003936DC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003936D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int16_t Auto_003936F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((int16_t)(CONCAT11(((uint8_t)rd8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)))), ((uint8_t)rd8(param_1)))));
}
}

uint64_t Auto_003937B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3937E8u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) * 4) * ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))) * ((int32_t)rd32(((uint32_t)((param_1 + 0x24))))))));
    return ((uint64_t)(0));
}
}

int32_t Auto_00393C9C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    if ((param_1 != 1))
    {
        iVar2 = 1;
        if ((2 < param_1))
        {
            iVar1 = 2;
            iVar2 = 1;
            do
            {
                iVar1 = (iVar1 << 1);
                iVar2 = (iVar2 + 1);
            }
            while ((iVar1 < param_1));
        }
    }
    return iVar2;
}
}


uint32_t Auto_00398D3C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x398D4Cu, &func_0039C020);
    return uVar1;
}
}

uint32_t Auto_00398D64()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x398D74u, &func_0039BA30);
    return uVar1;
}
}

void Auto_00398D8C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x398DB8u, &func_0039A140, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar2 = acall<uint32_t>(c_, 0x398DC8u, &func_0039C4BC, (uint64_t)(uint32_t)(param_2));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x398DD8u, &func_0039C4F4, (uint64_t)(uint32_t)(param_2))));
    acall<uint32_t>(c_, 0x398DF0u, &func_0039B8C0, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(uVar3));
    return;
}
}

void Auto_00398E10(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x398E44u, &func_0039A140, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint32_t>(c_, 0x398E5Cu, &func_0039B8C0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return;
}
}

uint8_t Auto_00398E7C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x398E8Cu, &func_0039C474)));
    return uVar1;
}
}

uint8_t Auto_00398EA4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x398EB4u, &func_0039C530);
    return uVar1;
}
}

void Auto_00398ECC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x398EDCu, &func_0039C604);
    return;
}
}

uint8_t Auto_00398EF0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<int8_t>(c_, 0x398F00u, &func_0039C6C8)));
    return uVar1;
}
}

void Auto_00398F18(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x398F30u, &func_0039A140, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x398F3Cu, &func_0039B890, (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_00398F98(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x398FB0u, &func_0039A12C, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x398FBCu, &func_0039B890, (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_00398FD0(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399004u, &func_0039A12C, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint32_t>(c_, 0x39901Cu, &func_0039B8C0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return;
}
}

void Auto_00399084()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0039903C, (int64_t)(int32_t)(0));
    return;
}
}

int32_t Auto_0039908C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3990A4u, &func_0039A12C, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar1 = acall<uint32_t>(c_, 0x3990B0u, &func_0039B864, (uint64_t)(uint32_t)(uVar1));
    return ((int32_t)(uVar1));
}
}

void Auto_003990C8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3990ECu, &func_0039A12C, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x3990FCu, &func_0039B85C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_00399114(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x39912Cu, &func_0039A12C, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<double>(c_, 0x399138u, &func_0039B888, (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_0039914C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00399114, (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_00399154(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x39916Cu, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar1 = acall<uint32_t>(c_, 0x399178u, &func_0039B170, (uint64_t)(uint32_t)(uVar1));
    return uVar1;
}
}

void Auto_0039923C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399254u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x399260u, &func_0039B2AC, (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_00399274(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3992A8u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint8_t>(c_, 0x3992C0u, &func_0039B2D8, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return;
}
}

void Auto_003992E0(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x39930Cu, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x399320u, &func_0039B15C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_00399398(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3993C4u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x3993D8u, &func_0039B13C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_003993F4(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399420u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x399434u, &func_0039B130, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_00399450(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x39947Cu, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x399490u, &func_0039B11C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_003994AC(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3994D8u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x3994ECu, &func_0039B110, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

uint8_t Auto_003995C8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3995E0u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x3995ECu, &func_0039B0D0, (uint64_t)(uint32_t)(uVar1))));
    return uVar2;
}
}

uint8_t Auto_00399604(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x39961Cu, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x399628u, &func_0039B0B8, (uint64_t)(uint32_t)(uVar1))));
    return uVar2;
}
}

uint8_t Auto_00399640(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399658u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x399664u, &func_0039B084, (uint64_t)(uint32_t)(uVar1))));
    return uVar2;
}
}

uint32_t Auto_0039967C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399694u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3996A0u, &func_0039B034, (uint64_t)(uint32_t)(uVar1))));
    return uVar1;
}
}

uint32_t Auto_003996B8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3996D0u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar1 = acall<uint32_t>(c_, 0x3996DCu, &func_0039B02C, (uint64_t)(uint32_t)(uVar1));
    return uVar1;
}
}

void Auto_0039973C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399760u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x399770u, &func_0039B38C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

int32_t Auto_00399788(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3997A0u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar1 = acall<uint32_t>(c_, 0x3997ACu, &func_0039B3B8, (uint64_t)(uint32_t)(uVar1));
    return ((int32_t)(uVar1));
}
}

void Auto_003997C4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3997E8u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x3997F8u, &func_0039B3E8, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_00399868(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399894u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x3998A8u, &func_0039AF80, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_003998C4(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3998F8u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x399910u, &func_0039AF3C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return;
}
}

void Auto_00399998(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3999C4u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x3999D8u, &func_0039AF78, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_003999F4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399A0Cu, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<double>(c_, 0x399A18u, &func_0039B008, (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_00399A74(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399A8Cu, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x399A98u, &func_0039B308, (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_00399B40(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399B58u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    acall<uint64_t>(c_, 0x399B64u, &func_0039AEC4, (uint64_t)(uint32_t)(uVar1));
    return;
}
}

uint32_t Auto_00399BFC(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399C40u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399C64u, &func_0039B414, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6), (int64_t)(int32_t)(1))));
    return uVar1;
}
}

uint32_t Auto_00399C90(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399CD4u, &func_0039A104, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399CF8u, &func_0039B414, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

uint32_t Auto_00399D24(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399D3Cu, &func_0039A7C8, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

uint32_t Auto_00399D54()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x399D68u, &func_0039A850, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)))));
    return uVar1;
}
}

uint32_t Auto_00399D80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399D94u, &func_0039A0F0, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return uVar1;
}
}

uint32_t Auto_00399DAC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399DC0u, &func_0039A3F0, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return uVar1;
}
}

uint32_t Auto_00399DD8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399DECu, &func_0039A3E8, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return uVar1;
}
}

uint32_t Auto_00399E04()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399E18u, &func_0039A3E0, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return uVar1;
}
}

uint32_t Auto_00399E30()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399E44u, &func_0039A3D8, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return uVar1;
}
}

uint32_t Auto_00399E5C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399E70u, &func_0039A3D0, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return uVar1;
}
}

uint32_t Auto_00399E88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399E9Cu, &func_0039A3C8, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return uVar1;
}
}

uint32_t Auto_00399EB4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399EC8u, &func_0039A3C0, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return uVar1;
}
}

int32_t Auto_00399EE0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399EF4u, &func_0039A0E4, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_00399F0C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x399F20u, &func_0039A0D8, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)));
    return ((int32_t)(uVar1));
}
}

void Auto_00399F38(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x399F58u, &func_0039A160, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00399F6C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x399F8Cu, &func_0039A154, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

uint32_t Auto_00399FA0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x399FB4u, &func_0039A3F8, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)))));
    uVar1 = acall<uint32_t>(c_, 0x399FC0u, &func_0039C8F4, (uint64_t)(uint32_t)(uVar1));
    return uVar1;
}
}

void Auto_00399FD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x399FF4u, &func_0039A3F8, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)))));
    acall<uint64_t>(c_, 0x39A004u, &func_0039CAF8, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint8_t Auto_0039A01C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint8_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x39A02Cu, &func_0039C7C8);
    uVar2 = acall<uint8_t>(c_, 0x39A038u, &func_0039A914, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a4d) * 4u)))));
    return uVar2;
}
}

uint8_t Auto_0039A050(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar2 = 0;
    uint32_t uVar1 = 0;
    uVar2 = ((uint8_t)(acall<uint64_t>(c_, 0x39A078u, &func_0039A9DC, (uint64_t)(uint32_t)(rd32(0x00D8275Cu)), (int64_t)(int32_t)(0xc0), (int64_t)(int32_t)(8), (int64_t)(int32_t)(10), (uint64_t)(uint64_t)(param_1))));
    uVar1 = acall<uint32_t>(c_, 0x39A084u, &func_00399FA0);
    acall<uint64_t>(c_, 0x39A08Cu, &func_00399FD8, (uint64_t)(uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x39A094u, &func_0039C834, (int64_t)(int32_t)(2));
    return uVar2;
}
}

uint8_t Auto_0039A0B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x39A0C4u, &func_0039A050, (int64_t)(int32_t)(0));
    return uVar1;
}
}

int32_t Auto_0039A174(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0x70)))));
    iVar3 = 0;
    if ((0 < iVar5))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xb0)))));
        iVar3 = 0;
        uVar6 = ((uint32_t)(0));
        do
        {
            while (1)
            {
                iVar4 = ((int32_t)((uVar6 + 1)));
                iVar2 = ((int32_t)(((uVar6 * 0x2f0) + iVar1)));
                if ((((((int32_t)rd32(((uint32_t)((iVar2 + 0x1a8))))) == 0) && (((int32_t)rd32(((uint32_t)((iVar2 + 0x140))))) == 0)) || (((int32_t)rd32(((uint32_t)((iVar2 + 0x164))))) != param_2)))
                {
                    break;
                }
                iVar3 = (iVar3 + 1);
                wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 200)))))))), (uint32_t)((uVar6 | 0x20000)));
                iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0x70)))));
                wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) + 1)));
                uVar6 = (uVar6 + 1);
                if ((iVar5 <= iVar4))
                {
                    return iVar3;
                }
            }
            uVar6 = (uVar6 + 1);
        }
        while ((iVar4 < iVar5));
    }
    return iVar3;
}
}

int32_t Auto_0039A214(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x39A248u, &func_0039A2B8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    iVar2 = acall<int32_t>(c_, 0x39A25Cu, &func_0039A174, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    iVar1 = (iVar1 + iVar2);
    if ((0 < iVar1))
    {
        iVar1 = (iVar1 + 1);
        wr32(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 200)))))))), (uint32_t)((param_2 | 0x10000)));
        wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) + 1)));
    }
    return iVar1;
}
}

int32_t Auto_0039A2B8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x74)))));
    iVar3 = 0;
    if ((1 < iVar2))
    {
        iVar1 = 1;
        iVar3 = 0;
        do
        {
            while ((iVar4 = (iVar1 + 1), (((int32_t)rd32(((uint32_t)((((iVar1 * 0x40) + ((int32_t)rd32(((uint32_t)((param_1 + 0xb8)))))) + 4))))) == param_2)))
            {
                iVar1 = acall<int32_t>(c_, 0x39A330u, &func_0039A214, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
                iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x74)))));
                iVar3 = (iVar3 + iVar1);
                iVar1 = iVar4;
                if ((iVar2 <= iVar4))
                {
                    return iVar3;
                }
            }
            iVar1 = iVar4;
        }
        while ((iVar4 < iVar2));
    }
    return iVar3;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00380388, Auto_00380388, DECOMP_CALLS)
DECOMP_EXPORT(003803E8, Auto_003803E8, DECOMP_CALLS)
DECOMP_EXPORT(00380444, Auto_00380444, DECOMP_CALLS)
DECOMP_EXPORT(003804A4, Auto_003804A4, DECOMP_CALLS)
DECOMP_EXPORT(00380500, Auto_00380500, DECOMP_CALLS)
DECOMP_EXPORT(003805DC, Auto_003805DC, DECOMP_CALLS)
DECOMP_EXPORT(00380818, Auto_00380818, DECOMP_CALLS)
DECOMP_EXPORT(00380860, Auto_00380860, DECOMP_CALLS)
DECOMP_EXPORT(003808A8, Auto_003808A8, DECOMP_CALLS)
DECOMP_EXPORT(00380988, Auto_00380988, DECOMP_CALLS)
DECOMP_EXPORT(00380A8C, Auto_00380A8C, DECOMP_CALLS)
DECOMP_EXPORT(00380ACC, Auto_00380ACC, DECOMP_CALLS)
DECOMP_EXPORT(00380B68, Auto_00380B68, DECOMP_CALLS)
DECOMP_EXPORT(00380BB0, Auto_00380BB0, DECOMP_CALLS)
DECOMP_EXPORT(00380BEC, Auto_00380BEC, DECOMP_CALLS)
DECOMP_EXPORT(00380C1C, Auto_00380C1C, DECOMP_CALLS)
DECOMP_EXPORT(00380D10, Auto_00380D10, DECOMP_CALLS)
DECOMP_EXPORT(00380D44, Auto_00380D44, DECOMP_CALLS)
DECOMP_EXPORT(00380D78, Auto_00380D78, DECOMP_CALLS)
DECOMP_EXPORT(00380DAC, Auto_00380DAC, DECOMP_CALLS)
DECOMP_EXPORT(00380E5C, Auto_00380E5C, DECOMP_CALLS)
DECOMP_EXPORT(00380FBC, Auto_00380FBC, DECOMP_CALLS)
DECOMP_EXPORT(00381038, Auto_00381038, DECOMP_CALLS)
DECOMP_EXPORT(00381128, Auto_00381128, DECOMP_CALLS)
DECOMP_EXPORT(00381558, Auto_00381558, DECOMP_CALLS)
DECOMP_EXPORT(003816E4, Auto_003816E4, DECOMP_CALLS)
DECOMP_EXPORT(003817B0, Auto_003817B0, DECOMP_CALLS)
DECOMP_EXPORT(00381834, Auto_00381834, DECOMP_CALLS)
DECOMP_EXPORT(003818A4, Auto_003818A4, DECOMP_CALLS)
DECOMP_EXPORT(00381924, Auto_00381924, DECOMP_CALLS)
DECOMP_EXPORT(0038288C, Auto_0038288C, DECOMP_CALLS)
DECOMP_EXPORT(00382930, Auto_00382930, DECOMP_CALLS)
DECOMP_EXPORT(00383488, Auto_00383488, DECOMP_CALLS)
DECOMP_EXPORT(00383528, Auto_00383528, DECOMP_CALLS)
DECOMP_EXPORT(0038383C, Auto_0038383C, DECOMP_CALLS)
DECOMP_EXPORT(00383890, Auto_00383890, DECOMP_CALLS)
DECOMP_EXPORT(00384B5C, Auto_00384B5C, DECOMP_CALLS)
DECOMP_EXPORT(00384B8C, Auto_00384B8C, DECOMP_CALLS)
DECOMP_EXPORT(00384D48, Auto_00384D48, DECOMP_CALLS)
DECOMP_EXPORT(00384DBC, Auto_00384DBC, DECOMP_CALLS)
DECOMP_EXPORT(00384E38, Auto_00384E38, DECOMP_CALLS)
DECOMP_EXPORT(00384E90, Auto_00384E90, DECOMP_CALLS)
DECOMP_EXPORT(00385A08, Auto_00385A08, DECOMP_CALLS)
DECOMP_EXPORT(00385EE0, Auto_00385EE0, DECOMP_CALLS)
DECOMP_EXPORT(00386700, Auto_00386700, DECOMP_CALLS)
DECOMP_EXPORT(00386750, Auto_00386750, DECOMP_CALLS)
DECOMP_EXPORT(003867C4, Auto_003867C4, DECOMP_CALLS)
DECOMP_EXPORT(00386A24, Auto_00386A24, DECOMP_CALLS)
DECOMP_EXPORT(00387120, Auto_00387120, DECOMP_CALLS)
DECOMP_EXPORT(00387128, Auto_00387128, DECOMP_CALLS)
DECOMP_EXPORT(003871F4, Auto_003871F4, DECOMP_CALLS)
DECOMP_EXPORT(003872B0, Auto_003872B0, DECOMP_CALLS)
DECOMP_EXPORT(0038736C, Auto_0038736C, DECOMP_CALLS)
DECOMP_EXPORT(003874C4, Auto_003874C4, DECOMP_CALLS)
DECOMP_EXPORT(00387508, Auto_00387508, DECOMP_CALLS)
DECOMP_EXPORT(00387518, Auto_00387518, DECOMP_CALLS)
DECOMP_EXPORT(00387608, Auto_00387608, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003877F8, Auto_003877F8, DECOMP_CALLS)
DECOMP_EXPORT(00387950, Auto_00387950, DECOMP_CALLS)
DECOMP_EXPORT(00387B70, Auto_00387B70, DECOMP_CALLS)
DECOMP_EXPORT(00387CC8, Auto_00387CC8, DECOMP_CALLS)
DECOMP_EXPORT(00387FAC, Auto_00387FAC, DECOMP_CALLS)
DECOMP_EXPORT(0038A414, Auto_0038A414, DECOMP_CALLS)
DECOMP_EXPORT(0038A450, Auto_0038A450, DECOMP_CALLS)
DECOMP_EXPORT(0038A47C, Auto_0038A47C, DECOMP_CALLS)
DECOMP_EXPORT(0038A6AC, Auto_0038A6AC, DECOMP_CALLS)
DECOMP_EXPORT(0038A6E4, Auto_0038A6E4, DECOMP_CALLS)
DECOMP_EXPORT(0038AF28, Auto_0038AF28, DECOMP_CALLS)
DECOMP_EXPORT(0038B0AC, Auto_0038B0AC, DECOMP_CALLS)
DECOMP_EXPORT(0038B128, Auto_0038B128, DECOMP_CALLS)
DECOMP_EXPORT(0038B138, Auto_0038B138, DECOMP_CALLS)
DECOMP_EXPORT(0038BC8C, Auto_0038BC8C, DECOMP_CALLS)
DECOMP_EXPORT(0038BF4C, Auto_0038BF4C, DECOMP_CALLS)
DECOMP_EXPORT(0038BF88, Auto_0038BF88, DECOMP_CALLS)
DECOMP_EXPORT(0038C124, Auto_0038C124, DECOMP_CALLS)
DECOMP_EXPORT(0038C9E0, Auto_0038C9E0, DECOMP_CALLS)
DECOMP_EXPORT(0038CA84, Auto_0038CA84, DECOMP_CALLS)
DECOMP_EXPORT(0038CAC8, Auto_0038CAC8, DECOMP_CALLS)
DECOMP_EXPORT(0038CAF0, Auto_0038CAF0, DECOMP_CALLS)
DECOMP_EXPORT(0038D16C, Auto_0038D16C, DECOMP_CALLS)
DECOMP_EXPORT(0038D564, Auto_0038D564, DECOMP_CALLS)
DECOMP_EXPORT(0038D6F4, Auto_0038D6F4, DECOMP_CALLS)
DECOMP_EXPORT(0038D74C, Auto_0038D74C, DECOMP_CALLS)
DECOMP_EXPORT(0038D790, Auto_0038D790, DECOMP_CALLS)
DECOMP_EXPORT(0038DB08, Auto_0038DB08, DECOMP_CALLS)
DECOMP_EXPORT(0038DD90, Auto_0038DD90, DECOMP_CALLS)
DECOMP_EXPORT(0038DE14, Auto_0038DE14, DECOMP_CALLS)
DECOMP_EXPORT(0038DF10, Auto_0038DF10, DECOMP_CALLS)
DECOMP_EXPORT(0038E770, Auto_0038E770, DECOMP_CALLS)
DECOMP_EXPORT(0038EA1C, Auto_0038EA1C, DECOMP_CALLS)
DECOMP_EXPORT(0038ED04, Auto_0038ED04, DECOMP_CALLS)
DECOMP_EXPORT(0038EE6C, Auto_0038EE6C, DECOMP_CALLS)
DECOMP_EXPORT(0038EE7C, Auto_0038EE7C, DECOMP_CALLS)
DECOMP_EXPORT(0038F1D0, Auto_0038F1D0, DECOMP_CALLS)
DECOMP_EXPORT(0038F254, Auto_0038F254, DECOMP_CALLS)
DECOMP_EXPORT(0038F284, Auto_0038F284, DECOMP_CALLS)
DECOMP_EXPORT(0038F2B4, Auto_0038F2B4, DECOMP_CALLS)
DECOMP_EXPORT(0038F300, Auto_0038F300, DECOMP_CALLS)
DECOMP_EXPORT(0038F838, Auto_0038F838, DECOMP_CALLS)
DECOMP_EXPORT(0038F984, Auto_0038F984, DECOMP_CALLS)
DECOMP_EXPORT(003902D8, Auto_003902D8, DECOMP_CALLS)
DECOMP_EXPORT(0039035C, Auto_0039035C, DECOMP_CALLS)
DECOMP_EXPORT(0039036C, Auto_0039036C, DECOMP_CALLS)
DECOMP_EXPORT(00392528, Auto_00392528, DECOMP_CALLS)
DECOMP_EXPORT(003934A4, Auto_003934A4, DECOMP_CALLS)
DECOMP_EXPORT(003935A0, Auto_003935A0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00393690, Auto_00393690, DECOMP_CALLS)
DECOMP_EXPORT(003936DC, Auto_003936DC, DECOMP_CALLS)
DECOMP_EXPORT(003936F4, Auto_003936F4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003937B4, Auto_003937B4, DECOMP_CALLS)
DECOMP_EXPORT(00393C9C, Auto_00393C9C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00398D3C, Auto_00398D3C, DECOMP_CALLS)
DECOMP_EXPORT(00398D64, Auto_00398D64, DECOMP_CALLS)
DECOMP_EXPORT(00398D8C, Auto_00398D8C, DECOMP_CALLS)
DECOMP_EXPORT(00398E10, Auto_00398E10, DECOMP_CALLS)
DECOMP_EXPORT(00398E7C, Auto_00398E7C, DECOMP_CALLS)
DECOMP_EXPORT(00398EA4, Auto_00398EA4, DECOMP_CALLS)
DECOMP_EXPORT(00398ECC, Auto_00398ECC, DECOMP_CALLS)
DECOMP_EXPORT(00398EF0, Auto_00398EF0, DECOMP_CALLS)
DECOMP_EXPORT(00398F18, Auto_00398F18, DECOMP_CALLS)
DECOMP_EXPORT(00398F98, Auto_00398F98, DECOMP_CALLS)
DECOMP_EXPORT(00398FD0, Auto_00398FD0, DECOMP_CALLS)
DECOMP_EXPORT(00399084, Auto_00399084, DECOMP_CALLS)
DECOMP_EXPORT(0039908C, Auto_0039908C, DECOMP_CALLS)
DECOMP_EXPORT(003990C8, Auto_003990C8, DECOMP_CALLS)
DECOMP_EXPORT(00399114, Auto_00399114, DECOMP_CALLS)
DECOMP_EXPORT(0039914C, Auto_0039914C, DECOMP_CALLS)
DECOMP_EXPORT(00399154, Auto_00399154, DECOMP_CALLS)
DECOMP_EXPORT(0039923C, Auto_0039923C, DECOMP_CALLS)
DECOMP_EXPORT(00399274, Auto_00399274, DECOMP_CALLS)
DECOMP_EXPORT(003992E0, Auto_003992E0, DECOMP_CALLS)
DECOMP_EXPORT(00399398, Auto_00399398, DECOMP_CALLS)
DECOMP_EXPORT(003993F4, Auto_003993F4, DECOMP_CALLS)
DECOMP_EXPORT(00399450, Auto_00399450, DECOMP_CALLS)
DECOMP_EXPORT(003994AC, Auto_003994AC, DECOMP_CALLS)
DECOMP_EXPORT(003995C8, Auto_003995C8, DECOMP_CALLS)
DECOMP_EXPORT(00399604, Auto_00399604, DECOMP_CALLS)
DECOMP_EXPORT(00399640, Auto_00399640, DECOMP_CALLS)
DECOMP_EXPORT(0039967C, Auto_0039967C, DECOMP_CALLS)
DECOMP_EXPORT(003996B8, Auto_003996B8, DECOMP_CALLS)
DECOMP_EXPORT(0039973C, Auto_0039973C, DECOMP_CALLS)
DECOMP_EXPORT(00399788, Auto_00399788, DECOMP_CALLS)
DECOMP_EXPORT(003997C4, Auto_003997C4, DECOMP_CALLS)
DECOMP_EXPORT(00399868, Auto_00399868, DECOMP_CALLS)
DECOMP_EXPORT(003998C4, Auto_003998C4, DECOMP_CALLS)
DECOMP_EXPORT(00399998, Auto_00399998, DECOMP_CALLS)
DECOMP_EXPORT(003999F4, Auto_003999F4, DECOMP_CALLS)
DECOMP_EXPORT(00399A74, Auto_00399A74, DECOMP_CALLS)
DECOMP_EXPORT(00399B40, Auto_00399B40, DECOMP_CALLS)
DECOMP_EXPORT(00399BFC, Auto_00399BFC, DECOMP_CALLS)
DECOMP_EXPORT(00399C90, Auto_00399C90, DECOMP_CALLS)
DECOMP_EXPORT(00399D24, Auto_00399D24, DECOMP_CALLS)
DECOMP_EXPORT(00399D54, Auto_00399D54, DECOMP_CALLS)
DECOMP_EXPORT(00399D80, Auto_00399D80, DECOMP_CALLS)
DECOMP_EXPORT(00399DAC, Auto_00399DAC, DECOMP_CALLS)
DECOMP_EXPORT(00399DD8, Auto_00399DD8, DECOMP_CALLS)
DECOMP_EXPORT(00399E04, Auto_00399E04, DECOMP_CALLS)
DECOMP_EXPORT(00399E30, Auto_00399E30, DECOMP_CALLS)
DECOMP_EXPORT(00399E5C, Auto_00399E5C, DECOMP_CALLS)
DECOMP_EXPORT(00399E88, Auto_00399E88, DECOMP_CALLS)
DECOMP_EXPORT(00399EB4, Auto_00399EB4, DECOMP_CALLS)
DECOMP_EXPORT(00399EE0, Auto_00399EE0, DECOMP_CALLS)
DECOMP_EXPORT(00399F0C, Auto_00399F0C, DECOMP_CALLS)
DECOMP_EXPORT(00399F38, Auto_00399F38, DECOMP_CALLS)
DECOMP_EXPORT(00399F6C, Auto_00399F6C, DECOMP_CALLS)
DECOMP_EXPORT(00399FA0, Auto_00399FA0, DECOMP_CALLS)
DECOMP_EXPORT(00399FD8, Auto_00399FD8, DECOMP_CALLS)
DECOMP_EXPORT(0039A01C, Auto_0039A01C, DECOMP_CALLS)
DECOMP_EXPORT(0039A050, Auto_0039A050, DECOMP_CALLS)
DECOMP_EXPORT(0039A0B0, Auto_0039A0B0, DECOMP_CALLS)
DECOMP_EXPORT(0039A174, Auto_0039A174, DECOMP_CALLS)
DECOMP_EXPORT(0039A214, Auto_0039A214, DECOMP_CALLS)
DECOMP_EXPORT(0039A2B8, Auto_0039A2B8, DECOMP_CALLS)

// calls_0039A7C8.cpp -- functions 0x0039A7C8-0xFFFFFFFF that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

int32_t Auto_0039A7C8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x39A7F8u, &func_0039AED4, (int64_t)(int32_t)(((param_2 * 0x2f0) + ((int32_t)rd32(((uint32_t)((param_1 + 0xb0))))))))));
    if ((cVar1 == '\0'))
    {
        return (-(1));
    }
    wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xec))))) + (-(1)))));
    return param_2;
}
}

int32_t Auto_0039A850(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    if ((0 < ((int32_t)rd32(((uint32_t)((param_1 + 0x70)))))))
    {
        iVar3 = 0;
        iVar4 = 0;
        do
        {
            iVar1 = (iVar4 + ((int32_t)rd32(((uint32_t)((param_1 + 0xb0))))));
            iVar4 = (iVar4 + 0x2f0);
            cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x39A8A8u, &func_0039B674, (int64_t)(int32_t)(iVar1))));
            if ((cVar2 != '\0'))
            {
                wr32(((uint32_t)((param_1 + 0xec))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xec))))) + 1)));
                return iVar3;
            }
            iVar3 = (iVar3 + 1);
        }
        while ((iVar3 < ((int32_t)rd32(((uint32_t)((param_1 + 0x70)))))));
    }
    wr32(((uint32_t)((param_1 + 0xe8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xe8))))) + 1)));
    return (-(1));
}
}

void Auto_0039AD94(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_1 != 1))
    {
        return;
    }
    if ((param_2 == 0xffff))
    {
        acall<uint64_t>(c_, 0x0u, &func_0039AD24, (uint64_t)(uint32_t)(rd32(0x00D82764u)));
        return;
    }
    return;
}
}

void Auto_0039ADB4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0039AD94, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0039AED4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x1a0))))) != '\0')));
    if (bVar1)
    {
        acall<uint64_t>(c_, 0x39AEFCu, &func_0039AEC4);
        wr8(((uint32_t)((param_1 + 0x1a1))), (uint8_t)(((uint8_t)(1))));
    }
    return bVar1;
}
}

void Auto_0039B178(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39B190u, &func_0039B8BC, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_0039B2AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39B2C4u, &func_0039B890, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

uint8_t Auto_0039B2D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x39B2F0u, &func_0039B8C0, (int64_t)(int32_t)((param_1 + 0x160)))));
    return uVar1;
}
}

void Auto_0039B308(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x39B320u, &func_0039B888, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_0039B334(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39B34Cu, &func_0039B880, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_0039B360(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39B378u, &func_0039B878, (int64_t)(int32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_0039B38C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39B3A4u, &func_0039B870, (int64_t)(int32_t)((param_1 + 0x160)));
    return;
}
}

uint32_t Auto_0039B3B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x39B3D0u, &func_0039B864, (int64_t)(int32_t)((param_1 + 0x160)));
    return uVar1;
}
}

void Auto_0039B3E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39B400u, &func_0039B85C, (uint64_t)(uint32_t)((param_1 + 0x160)));
    return;
}
}

void Auto_0039B7E0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39B81Cu, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x2f0));
    acall<uint64_t>(c_, 0x39B830u, &func_0039B9E0, (int64_t)(int32_t)((param_1 + 0x160)), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x2ec))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x160))), (uint32_t)((param_3 | 0x20000)));
    return;
}
}

uint32_t Auto_0039B8C0(int32_t param_1, uint64_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x39B8F4u, &func_0039C094, (int64_t)(int32_t)(param_3))));
    if ((iVar1 == 0))
    {
        if ((param_3 != 0))
        {
            return ((uint32_t)(0));
        }
        iVar1 = ((int32_t)(((param_2 & 0xffffffffu) << 2)));
    }
    else
    {
        iVar1 = ((int32_t)(((param_2 & 0xffffffffu) << 2)));
    }
    if ((param_4 == 0))
    {
        iVar1 = ((int32_t)(((param_2 & 0xffffffffu) << 2)));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x2c))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x1c))), (uint32_t)(param_3));
        return ((uint32_t)(1));
    }
    wr32(((uint32_t)(((param_1 + iVar1) + 0x2c))), (uint32_t)(param_4));
    wr32(((uint32_t)(((param_1 + iVar1) + 0x1c))), (uint32_t)(param_3));
    return ((uint32_t)(1));
}
}

void Auto_0039BFB0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D82788u) + 4)));
    wr32(((uint32_t)(rd32(0x00D82788u))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x39BFD8u, &func_008D592C, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x140));
    return;
}
}

void Auto_0039BFEC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39C00Cu, &func_008D592C, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D82788u)) + 4)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x140));
    return;
}
}

void Auto_0039C25C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D8278Cu) + 4)));
    wr32(((uint32_t)(rd32(0x00D8278Cu))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x39C284u, &func_008D592C, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    return;
}
}

void Auto_0039C298()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39C2B8u, &func_008D592C, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D8278Cu)) + 4)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x150));
    return;
}
}


uint32_t Auto_0039D3D8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x2c))))) == 0) || (iVar2 = 1, (((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) == 0))))
    {
        uVar1 = ((uint32_t)(1));
        wr32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0x34))), (uint32_t)(param_3));
        wr32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0x2c))), (uint32_t)(param_2));
    }
    return uVar1;
}
}


void Auto_0039D730(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D827C4u)));
    acall<uint64_t>(c_, 0x39D74Cu, &func_00390CC0);
    return;
}
}


void Auto_0039E12C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D827D0u)));
    acall<uint64_t>(c_, 0x39E148u, &func_00390CC0);
    return;
}
}

void Auto_0039E490()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint32_t>(c_, 0x39E4A4u, &func_0039BA30, (uint64_t)(uint32_t)(rd32(0x00D827E8u)));
    acall<uint32_t>(c_, 0x39E4B0u, &func_0039BA30, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a71) * 4u)))));
    acall<uint32_t>(c_, 0x39E4BCu, &func_0039BA30, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a72) * 4u)))));
    acall<uint32_t>(c_, 0x39E4C8u, &func_0039BA30, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a73) * 4u)))));
    acall<uint32_t>(c_, 0x39E4D4u, &func_0039BA30, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a74) * 4u)))));
    acall<uint32_t>(c_, 0x39E4E0u, &func_0039BA30, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a75) * 4u)))));
    acall<uint32_t>(c_, 0x39E4ECu, &func_0039BA30, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a76) * 4u)))));
    acall<uint32_t>(c_, 0x39E4F8u, &func_0039BA30, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a77) * 4u)))));
    return;
}
}

void Auto_0039E50C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint32_t>(c_, 0x39E520u, &func_0039C020, (uint64_t)(uint32_t)(rd32(0x00D82808u)));
    acall<uint32_t>(c_, 0x39E52Cu, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a79) * 4u)))));
    acall<uint32_t>(c_, 0x39E538u, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a7a) * 4u)))));
    acall<uint32_t>(c_, 0x39E544u, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a7b) * 4u)))));
    acall<uint32_t>(c_, 0x39E550u, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a7c) * 4u)))));
    acall<uint32_t>(c_, 0x39E55Cu, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a7d) * 4u)))));
    acall<uint32_t>(c_, 0x39E568u, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a7e) * 4u)))));
    acall<uint32_t>(c_, 0x39E574u, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a7f) * 4u)))));
    acall<uint32_t>(c_, 0x39E580u, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a80) * 4u)))));
    acall<uint32_t>(c_, 0x39E58Cu, &func_0039C020, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1a81) * 4u)))));
    return;
}
}

uint32_t Auto_0039E5A8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x39E5D4u, &func_0039E2DC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3));
    }
    return uVar1;
}
}

uint32_t Auto_0039E5F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x39E614u, &func_0039D7E8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))))));
    }
    return uVar1;
}
}

void Auto_0039EBC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x39EBE4u, &func_0039C2CC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4c)))))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x39EBF4u, &func_0039C2CC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0039F1F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0039F1F0);
    return;
}
}

void Auto_0039F200()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0039F1F0);
    return;
}
}

uint64_t Auto_003A0360(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x1F0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uint64_t uVar8 = 0;
    uint32_t puVar9 = 0;
    int32_t iVar10 = 0;
    uint32_t piVar11 = 0;
    int32_t iVar12 = 0;
    int32_t iVar13 = 0;
    uint32_t puVar14 = 0;
    int32_t iVar15 = 0;
    int32_t iVar16 = 0;
    uint32_t piVar17 = 0;
    uint32_t uVar18 = 0;
    int32_t iVar19 = 0;
    uint32_t piVar20 = 0;
    int32_t iVar21 = 0;
    int32_t iVar22 = 0;
    int64_t lVar23 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D82854u)));
    if ((0x280 < param_1))
    {
        param_1 = ((((param_1 * 5) + (-(0xc80))) >> 3) + 0x280);
    }
    iVar22 = 0x20;
    iVar7 = (-(0x20));
    iVar10 = 0;
    piVar20 = ((uint32_t)((param_2 + 0x6c)));
    do
    {
        lVar23 = ((int64_t)(0x1c));
        iVar15 = 0;
        piVar17 = piVar20;
        do
        {
            while (1)
            {
                uVar4 = ((uint32_t)(((iVar22 + iVar7) - ((int32_t)rd32(piVar17)))));
                iVar5 = ((int32_t)(((((int32_t)(uVar4)) >> 1) + ((uint32_t)(((((int32_t)(uVar4)) < 0) && ((uVar4 & 1) != 0)))))));
                if (((-(1)) < iVar5))
                {
                    break;
                }
                piVar17 = ((uint32_t)((piVar17) + (uint32_t)(((-(1))) * 4u)));
                iVar15 = (iVar15 + ((int32_t)rd32(((uint32_t)(rd32(0x00D82854u))))));
                lVar23 = (lVar23 + (-(1)));
                if ((lVar23 == 0))
                {
                    goto LAB_003a0440;
                }
            }
            if ((7 < iVar5))
            {
                iVar5 = 7;
            }
            piVar17 = ((uint32_t)((piVar17) + (uint32_t)(((-(1))) * 4u)));
            iVar15 = (iVar15 + ((int32_t)rd32(((uint32_t)((rd32(0x00D82854u) + (iVar5 * 4)))))));
            lVar23 = (lVar23 + (-(1)));
        }
        while ((lVar23 != 0));
LAB_003a0440:;
        if (((param_1 + (-(0x20))) <= iVar15))
        {
            iVar7 = (iVar22 + iVar7);
        }
        bVar1 = ((uint8_t)((iVar10 != 5)));
        iVar22 = (iVar22 >> 1);
        iVar10 = (iVar10 + 1);
    }
    while (bVar1);
    lVar23 = ((int64_t)(0x1c));
    uVar8 = ((uint64_t)(0x1b));
    iVar22 = 0;
    piVar17 = piVar20;
    piVar11 = ((uint32_t)((param_3 + 0x6c)));
    do
    {
        while (1)
        {
            uVar4 = ((uint32_t)((iVar7 - ((int32_t)rd32(piVar17)))));
            iVar10 = ((int32_t)(((((int32_t)(uVar4)) >> 1) + ((uint32_t)(((((int32_t)(uVar4)) < 0) && ((uVar4 & 1) != 0)))))));
            if (((-(1)) < iVar10))
            {
                break;
            }
            uVar2 = (uVar8 & 0xffffffffu);
            uVar8 = (uVar8 - 1);
            piVar17 = ((uint32_t)((piVar17) + (uint32_t)(((-(1))) * 4u)));
            iVar10 = ((int32_t)rd32(puVar3));
            wr32(piVar11, (uint32_t)(0));
            iVar22 = (iVar22 + iVar10);
            wr32(((uint32_t)((((int32_t)((sp_ - 0x1C0u))) + ((int32_t)((uVar2 << 2)))))), (uint32_t)(((uint32_t)(0))));
            lVar23 = (lVar23 + (-(1)));
            piVar11 = ((uint32_t)((piVar11) + (uint32_t)(((-(1))) * 4u)));
            if ((lVar23 == 0))
            {
                goto LAB_003a0518;
            }
        }
        if ((7 < iVar10))
        {
            iVar10 = 7;
        }
        uVar2 = (uVar8 & 0xffffffffu);
        uVar8 = (uVar8 - 1);
        piVar17 = ((uint32_t)((piVar17) + (uint32_t)(((-(1))) * 4u)));
        iVar15 = ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)((iVar10 * 4))))));
        wr32(piVar11, (uint32_t)(iVar10));
        iVar22 = (iVar22 + iVar15);
        wr32(((uint32_t)((((int32_t)((sp_ - 0x1C0u))) + ((int32_t)((uVar2 << 2)))))), (uint32_t)(iVar10));
        lVar23 = (lVar23 + (-(1)));
        piVar11 = ((uint32_t)((piVar11) + (uint32_t)(((-(1))) * 4u)));
    }
    while ((lVar23 != 0));
LAB_003a0518:;
    iVar5 = 0x20;
    iVar21 = 1;
    iVar10 = iVar22;
    iVar15 = 0x20;
    do
    {
        while (1)
        {
            iVar12 = (-(10000));
            iVar19 = 0x1b;
            lVar23 = ((int64_t)(0x1c));
            iVar13 = 0x1b;
            piVar17 = piVar20;
            if (((param_1 << 1) < (iVar10 + iVar22)))
            {
                break;
            }
            iVar12 = 10000;
            iVar19 = 0;
            iVar13 = 0;
            iVar16 = 0;
            do
            {
                puVar14 = ((uint32_t)((iVar16 + param_3)));
                piVar17 = ((uint32_t)((iVar16 + param_2)));
                iVar16 = (iVar16 + 4);
                if (((0 < ((int32_t)(((uint32_t)rd32(puVar14))))) && (iVar6 = ((int32_t)(((iVar7 - ((int32_t)rd32(piVar17))) + ((((uint32_t)rd32(puVar14)) & 0x7fffffff) * (-(2)))))), (iVar6 < iVar12))))
                {
                    iVar19 = iVar13;
                    iVar12 = iVar6;
                }
                iVar13 = (iVar13 + 1);
                lVar23 = (lVar23 + (-(1)));
            }
            while ((lVar23 != 0));
            iVar5 = (iVar5 + (-(1)));
            piVar17 = ((uint32_t)((param_3 + (iVar19 * 4))));
            bVar1 = ((uint8_t)((iVar21 == 0x1f)));
            iVar21 = (iVar21 + 1);
            iVar12 = ((int32_t)rd32(piVar17));
            iVar13 = (iVar12 + (-(1)));
            wr32(((uint32_t)(((sp_ - 0x150u)) + (uint32_t)(iVar5) * 4u)), (uint32_t)(iVar19));
            wr32(piVar17, (uint32_t)(iVar13));
            iVar10 = ((iVar10 - ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)((iVar12 * 4))))))) + ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)((iVar13 * 4)))))));
            if (bVar1)
            {
                goto LAB_003a0604;
            }
        }
        do
        {
            if (((((int32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x1C0u)) + (uint32_t)(iVar13) * 4u)))))) < 7) && (iVar16 = ((int32_t)(((iVar7 - ((int32_t)rd32(piVar17))) + ((((uint32_t)rd32(((uint32_t)(((sp_ - 0x1C0u)) + (uint32_t)(iVar13) * 4u)))) & 0x7fffffff) * (-(2)))))), (iVar12 < iVar16))))
            {
                iVar19 = iVar13;
                iVar12 = iVar16;
            }
            iVar13 = (iVar13 + (-(1)));
            lVar23 = (lVar23 + (-(1)));
            piVar17 = ((uint32_t)((piVar17) + (uint32_t)(((-(1))) * 4u)));
        }
        while ((lVar23 != 0));
        bVar1 = ((uint8_t)((iVar21 != 0x1f)));
        iVar21 = (iVar21 + 1);
        uVar4 = ((uint32_t)rd32(((uint32_t)(((sp_ - 0x1C0u)) + (uint32_t)(iVar19) * 4u))));
        wr32(((uint32_t)(((sp_ - 0x150u)) + (uint32_t)(iVar15) * 4u)), (uint32_t)(iVar19));
        uVar18 = (uVar4 + 1);
        wr32(((uint32_t)(((sp_ - 0x1C0u)) + (uint32_t)(iVar19) * 4u)), (uint32_t)(uVar18));
        iVar22 = ((iVar22 - ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)((uVar4 * 4))))))) + ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)((uVar18 * 4)))))));
        iVar15 = (iVar15 + 1);
    }
    while (bVar1);
LAB_003a0604:;
    lVar23 = ((int64_t)(0x1f));
    puVar9 = ((uint32_t)((param_4 + 0x78)));
    iVar22 = ((iVar5 * 4) + 0x78);
    do
    {
        wr32(puVar9, (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)((sp_ - 0x150u))) + iVar22)))))));
        lVar23 = (lVar23 + (-(1)));
        puVar9 = ((uint32_t)((puVar9) + (uint32_t)(((-(1))) * 4u)));
        iVar22 = (iVar22 + (-(4)));
    }
    while ((lVar23 != 0));
    return ((uint64_t)(0));
}
}


int8_t Auto_003A17F4(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = acall<int8_t>(c_, 0x3A1820u, &func_003A164C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_1));
    if ((cVar1 == '\0'))
    {
        wr32(param_5, (uint32_t)(((uint32_t)(0x280))));
    }
    return cVar1;
}
}

uint64_t Auto_003A1CB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3A1CD8u, &func_008D592C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x94));
    puVar1 = rd32(((uint32_t)((iStack_64 + 0x6a70))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(puVar1))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4) * 4u))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(5) * 4u))));
    uVar8 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(6) * 4u))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x90))))) + 1)));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(uVar8));
    return ((uint64_t)(0));
}
}

uint64_t Auto_003A225C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_64 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3A227Cu, &func_008D592C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x50));
    acall<uint64_t>(c_, 0x3A2290u, &func_003A21F4, (double)(((double)(rdf(((uint32_t)((iStack_64 + 0x6a7c))))))), (double)(((double)(rdf(((uint32_t)((iStack_64 + 0x6a7c))))))), (uint64_t)(uint64_t)(param_1));
    return ((uint64_t)(0));
}
}

void Auto_003A24F4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_1 == 1) && (param_2 == 0xffff)))
    {
        acall<uint64_t>(c_, 0x3A2534u, &func_003A706C, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)));
        return;
    }
    return;
}
}

void Auto_003A2548()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003A24F4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003A2558()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003A24F4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_003A2568()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2594u, &func_003A3AD8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))));
    }
    return uVar1;
}
}

uint32_t Auto_003A25B0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A2600u, &func_003A651C, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return uVar1;
}
}

uint32_t Auto_003A2624(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A2640u, &func_003A6E7C, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

int32_t Auto_003A2658(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A267Cu, &func_003A65C4, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2694()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A26C0u, &func_003A4858, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A26DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2708u, &func_003A48D4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2724()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2750u, &func_003A4950, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A276C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2798u, &func_003A49AC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A27B4(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A27FCu, &func_003A4D70, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003A2818(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2860u, &func_003A4B40, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    }
    return uVar1;
}
}

int32_t Auto_003A287C(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A28A8u, &func_003A64B0, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A28C0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A28E4u, &func_003A69A8, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A28FC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A2918u, &func_003A6CC8, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2930(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A2954u, &func_003A6440, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A296C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A2988u, &func_003A63F8, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

uint64_t Auto_003A29A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3A29B8u, &func_003A6DB0, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)));
    return ((uint64_t)(0));
}
}

uint32_t Auto_003A29D0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A29ECu, &func_003A6AE4, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D828E4u)) + 4)), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

int32_t Auto_003A2A04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2A34u, &func_003A3B00, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2A50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2A80u, &func_003A3B64, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2A9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2ACCu, &func_003A3BC8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2AE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2B18u, &func_003A3C2C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2B34(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2B64u, &func_003A3C90, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2B80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2BB0u, &func_003A3CF4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2BCC(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2C04u, &func_003A3D58, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2C20(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2C58u, &func_003A3DF4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2C74(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2CACu, &func_003A3E90, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2CC8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2D00u, &func_003A3F2C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2D1C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2D54u, &func_003A3FC8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2D70(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2DA8u, &func_003A406C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2DC4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2DFCu, &func_003A410C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2E18(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A2E50u, &func_003A4E30, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A2FEC(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A3024u, &func_003A4404, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A3094(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A30CCu, &func_003A453C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A30E8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A3120u, &func_003A45D8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A313C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A3174u, &func_003A4674, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A3190(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A31C8u, &func_003A4718, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A31E4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A321Cu, &func_003A47B8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A3238(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A3270u, &func_003A4EBC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A328C(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A32D4u, &func_003A4F48, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003A33B8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000002eu;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x3A33FCu, &func_003A63BC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D828E4u)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)((param_6 & 0xffffffffu)));
    }
    return uVar1;
}
}

uint32_t Auto_003A3AD8(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x80000000u;
    if ((!(((double)(rdf(0x00D8291Cu))) >= param_1)))
    {
        uVar1 = ((uint32_t)(0));
        wrf(((uint32_t)((param_2 + 0x14))), (float)(((float)(param_1))));
    }
    return uVar1;
}
}

uint32_t Auto_003A3B00(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0x130)) + 0x144))), (float)(((float)(param_1))));
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3B54u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82920u)), (uint64_t)(uint32_t)(param_3));
        uVar1 = 0x80000034u;
    }
    return uVar1;
}
}

uint32_t Auto_003A3B64(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0x130)) + 0x140))), (float)(((float)(param_1))));
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3BB8u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82924u)), (uint64_t)(uint32_t)(param_3));
        uVar1 = 0x80000034u;
    }
    return uVar1;
}
}

uint32_t Auto_003A3BC8(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0x130)) + 0x13c))), (float)(((float)(param_1))));
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3C1Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82928u)), (uint64_t)(uint32_t)(param_3));
        uVar1 = 0x80000034u;
    }
    return uVar1;
}
}

uint32_t Auto_003A3C2C(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0x130)) + 0x138))), (float)(((float)(param_1))));
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3C80u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D8292Cu)), (uint64_t)(uint32_t)(param_3));
        uVar1 = 0x80000034u;
    }
    return uVar1;
}
}

uint32_t Auto_003A3C90(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0x130)) + 0x134))), (float)(((float)(param_1))));
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3CE4u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82930u)), (uint64_t)(uint32_t)(param_3));
        uVar1 = 0x80000034u;
    }
    return uVar1;
}
}

uint32_t Auto_003A3CF4(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0x130)) + 0x130))), (float)(((float)(param_1))));
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3D48u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82934u)), (uint64_t)(uint32_t)(param_3));
        uVar1 = 0x80000034u;
    }
    return uVar1;
}
}

uint32_t Auto_003A3D58(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x30)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A3DD0u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D8293Cu)));
            uVar2 = 0x80000000u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar1, (uint32_t)(((uint32_t)rd32(puVar3))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3DE8u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82938u)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A3DF4(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x2c)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A3E6Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82944u)));
            uVar2 = 0x80000000u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar1, (uint32_t)(((uint32_t)rd32(puVar3))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3E84u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82940u)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A3E90(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x28)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A3F08u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D8294Cu)));
            uVar2 = 0x80000000u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar1, (uint32_t)(((uint32_t)rd32(puVar3))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3F20u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82948u)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A3F2C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x24)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A3FA4u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82954u)));
            uVar2 = 0x80000000u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar1, (uint32_t)(((uint32_t)rd32(puVar3))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A3FBCu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82950u)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A3FC8(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t pfVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t pfVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    fVar1 = rdf(0x00D82960u);
    if ((param_2 < 0x20))
    {
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A4048u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D8295Cu)));
            uVar3 = 0x80000000u;
        }
        else
        {
            iVar5 = 0;
            lVar6 = ((int64_t)(10));
            pfVar2 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x20)));
            do
            {
                pfVar4 = ((uint32_t)((iVar5 + param_3)));
                iVar5 = (iVar5 + 4);
                wrf(pfVar2, (float)((rdf(pfVar4) + fVar1)));
                lVar6 = (lVar6 + (-(1)));
                pfVar2 = ((uint32_t)((pfVar2) + (uint32_t)((7) * 4u)));
            }
            while ((lVar6 != 0));
            uVar3 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A4060u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82958u)), (uint64_t)(uint32_t)(param_2));
        uVar3 = 0x80000034u;
    }
    return uVar3;
}
}

uint32_t Auto_003A406C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar2 = ((uint32_t)(((param_2 * 0x130) + param_1)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A40E4u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82968u)));
            uVar1 = 0x8000003au;
        }
        else
        {
            do
            {
                puVar2 = ((uint32_t)((puVar2) + (uint32_t)((7) * 4u)));
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar2, (uint32_t)(((uint32_t)rd32(puVar3))));
                lVar5 = (lVar5 + (-(1)));
            }
            while ((lVar5 != 0));
            uVar1 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A40FCu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82964u)), (uint64_t)(uint32_t)(param_2));
        uVar1 = 0x80000034u;
    }
    return uVar1;
}
}

uint32_t Auto_003A410C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x18)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A4184u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82970u)));
            uVar2 = 0x80000039u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar1, (uint32_t)(((uint32_t)rd32(puVar3))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A419Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D8296Cu)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A4404(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x30)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A447Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D82990u)));
            uVar2 = 0x80000000u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar3, (uint32_t)(((uint32_t)rd32(puVar1))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A4494u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D8298Cu)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A453C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x28)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A45B4u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829A0u)));
            uVar2 = 0x80000000u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar3, (uint32_t)(((uint32_t)rd32(puVar1))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A45CCu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D8299Cu)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A45D8(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x24)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A4650u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829A8u)));
            uVar2 = 0x80000000u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar3, (uint32_t)(((uint32_t)rd32(puVar1))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A4668u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829A4u)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A4674(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t pfVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t pfVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    fVar1 = rdf(0x00D82960u);
    if ((param_2 < 0x20))
    {
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A46F4u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829B0u)));
            uVar3 = 0x80000000u;
        }
        else
        {
            iVar5 = 0;
            lVar6 = ((int64_t)(10));
            pfVar2 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x20)));
            do
            {
                pfVar4 = ((uint32_t)((iVar5 + param_3)));
                iVar5 = (iVar5 + 4);
                wrf(pfVar4, (float)((rdf(pfVar2) - fVar1)));
                lVar6 = (lVar6 + (-(1)));
                pfVar2 = ((uint32_t)((pfVar2) + (uint32_t)((7) * 4u)));
            }
            while ((lVar6 != 0));
            uVar3 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A470Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829ACu)), (uint64_t)(uint32_t)(param_2));
        uVar3 = 0x80000034u;
    }
    return uVar3;
}
}

uint32_t Auto_003A4718(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar2 = ((uint32_t)(((param_2 * 0x130) + param_1)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A4790u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829B8u)));
            uVar1 = 0x8000003au;
        }
        else
        {
            do
            {
                puVar2 = ((uint32_t)((puVar2) + (uint32_t)((7) * 4u)));
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar3, (uint32_t)(((uint32_t)rd32(puVar2))));
                lVar5 = (lVar5 + (-(1)));
            }
            while ((lVar5 != 0));
            uVar1 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A47A8u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829B4u)), (uint64_t)(uint32_t)(param_2));
        uVar1 = 0x80000034u;
    }
    return uVar1;
}
}

uint32_t Auto_003A47B8(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if ((param_2 < 0x20))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(10));
        puVar1 = ((uint32_t)((((param_2 * 0x130) + param_1) + 0x18)));
        if ((param_3 == 0))
        {
            acall<uint64_t>(c_, 0x3A4830u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829C0u)));
            uVar2 = 0x80000039u;
        }
        else
        {
            do
            {
                puVar3 = ((uint32_t)((iVar4 + param_3)));
                iVar4 = (iVar4 + 4);
                wr32(puVar3, (uint32_t)(((uint32_t)rd32(puVar1))));
                lVar5 = (lVar5 + (-(1)));
                puVar1 = ((uint32_t)((puVar1) + (uint32_t)((7) * 4u)));
            }
            while ((lVar5 != 0));
            uVar2 = ((uint32_t)(0));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3A4848u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829BCu)), (uint64_t)(uint32_t)(param_2));
        uVar2 = 0x80000034u;
    }
    return uVar2;
}
}

uint32_t Auto_003A4858(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((!(((double)(rdf(0x00D8291Cu))) > param_1)) && (!(param_1 > ((double)(rdf(0x00D829C4u)))))))
    {
        wrf(((uint32_t)((param_2 + 0x10))), (float)(((float)(param_1))));
        return ((uint32_t)(0));
    }
    acall<uint64_t>(c_, 0x3A489Cu, &func_003A83C8, (double)(param_1), (uint64_t)(uint32_t)(rd32(0x00D829C8u)), (double)(param_1));
    return 0x8000003fu;
}
}

uint32_t Auto_003A48D4(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((!(((double)(rdf(0x00D829CCu))) > param_1)) && (!(param_1 > ((double)(rdf(0x00D829D0u)))))))
    {
        wrf(((uint32_t)((param_2 + 4))), (float)(((float)(param_1))));
        return ((uint32_t)(0));
    }
    acall<uint64_t>(c_, 0x3A4918u, &func_003A83C8, (double)(param_1), (uint64_t)(uint32_t)(rd32(0x00D829D4u)), (double)(param_1));
    return 0x8000003eu;
}
}

uint32_t Auto_003A4950(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_1 <= ((double)(rdf(0x00D8291Cu)))))
    {
        acall<uint64_t>(c_, 0x3A499Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829D8u)), (double)(param_1));
        uVar1 = 0x8000003du;
    }
    else
    {
        wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    }
    return uVar1;
}
}

uint32_t Auto_003A49AC(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_1 <= ((double)(rdf(0x00D8291Cu)))))
    {
        acall<uint64_t>(c_, 0x3A49F8u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(0x00D829DCu)), (double)(param_1));
        uVar1 = 0x8000003cu;
    }
    else
    {
        wrf(((uint32_t)((param_2 + 0xc))), (float)(((float)(param_1))));
    }
    return uVar1;
}
}

uint32_t Auto_003A6440(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    uVar2 = 0x8000002bu;
    if (((param_2 < 10) && (uVar2 = 0x80000038u, (param_3 != 0))))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(6));
        puVar1 = ((uint32_t)(((((param_2 * 0x20) + ((param_2 & 0x1fffffff) * (-(8)))) + param_1) + 0x48)));
        do
        {
            puVar3 = ((uint32_t)((iVar4 + param_3)));
            iVar4 = (iVar4 + 4);
            wr32(puVar3, (uint32_t)(((uint32_t)rd32(puVar1))));
            lVar5 = (lVar5 + (-(1)));
            puVar1 = ((uint32_t)((puVar1) + (uint32_t)((1) * 4u)));
        }
        while ((lVar5 != 0));
        uVar2 = ((uint32_t)(0));
    }
    return uVar2;
}
}

uint32_t Auto_003A65C4(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    uVar2 = 0x8000002bu;
    if (((param_2 < 10) && (uVar2 = 0x80000038u, (param_3 != 0))))
    {
        iVar4 = 0;
        lVar5 = ((int64_t)(6));
        puVar1 = ((uint32_t)(((((param_2 * 0x20) + ((param_2 & 0x1fffffff) * (-(8)))) + param_1) + 0x138)));
        do
        {
            puVar3 = ((uint32_t)((iVar4 + param_3)));
            iVar4 = (iVar4 + 4);
            wr32(puVar3, (uint32_t)(((uint32_t)rd32(puVar1))));
            lVar5 = (lVar5 + (-(1)));
            puVar1 = ((uint32_t)((puVar1) + (uint32_t)((1) * 4u)));
        }
        while ((lVar5 != 0));
        uVar2 = ((uint32_t)(0));
    }
    return uVar2;
}
}

double Auto_003A6634(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(rdf(0x00D82A78u)));
    dVar1 = ((double)(rdf(0x00D82A7Cu)));
    if ((!(param_1 >= dVar2)))
    {
        dVar1 = dVar2;
        if ((!(0.0 >= param_1)))
        {
            dVar1 = acall<double>(c_, 0x3A6690u, &func_003B9C34, (double)(((double)(((float)((dVar2 - ((double)(((float)((param_1 * param_1))))))))))));
            return dVar1;
        }
    }
    return dVar1;
}
}

double Auto_003A670C(double param_1, uint32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_3 == 1))
    {
        dVar4 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
        dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)))));
        dVar3 = ((double)(((float)((dVar2 - dVar4)))));
        if ((param_4 == 1))
        {
LAB_003a67dc:;
            dVar4 = ((double)(((float)((param_1 - dVar4)))));
            goto LAB_003a6774;
        }
    }
    else
    {
        if ((param_3 < 2))
        {
            if ((param_3 != 0))
            {
LAB_003a6740:;
                return ((double)(rdf(0x00D82A7Cu)));
            }
            dVar4 = ((double)(rdf(param_2)));
            dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
            dVar3 = ((double)(((float)((dVar2 - dVar4)))));
            if ((param_4 == 0))
            {
                goto LAB_003a67dc;
            }
        }
        else
        {
            if ((param_3 == 2))
            {
                dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)))));
                dVar3 = ((double)(((float)((dVar2 - ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u))))))))));
                if ((param_4 == 5))
                {
                    dVar4 = ((double)(((float)((param_1 - ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u))))))))));
                    goto LAB_003a6774;
                }
            }
            else
            {
                if ((param_3 != 3))
                {
                    goto LAB_003a6740;
                }
                dVar2 = ((double)(rdf(param_2)));
                dVar3 = ((double)(((float)((dVar2 - ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))))))));
                if ((param_4 == 4))
                {
                    dVar4 = ((double)(((float)((param_1 - ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))))))));
                    goto LAB_003a6774;
                }
            }
        }
    }
    dVar4 = ((double)(((float)((dVar2 - param_1)))));
LAB_003a6774:;
    dVar2 = acall<double>(c_, 0x3A677Cu, &func_003B9A20, (double)(dVar3));
    dVar4 = acall<double>(c_, 0x3A678Cu, &func_003B9A20, (double)(dVar4));
    if ((dVar2 == ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b15) * 4u))))))))
    {
        return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b15) * 4u))))));
    }
    return ((double)(((float)((((double)(((float)((dVar2 - dVar4))))) / dVar2)))));
}
}

void Auto_003A68B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    dVar3 = ((double)(rdf(0x00D82A84u)));
    dVar4 = ((double)(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))));
    dVar2 = ((double)(rdf(param_1)));
    dVar5 = ((double)(rdf(0x00D82A88u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (float)(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))));
    fVar1 = ((float)((((double)(((float)((dVar4 + dVar3))))) - dVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (float)(((float)((dVar3 - dVar2)))));
    wrf(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (float)(((float)((((double)(rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))) - ((double)(rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (float)(((float)((((double)(rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) - dVar4)))));
    wrf(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (float)(((float)((dVar2 - ((double)(rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (float)(fVar1));
    dVar2 = acall<double>(c_, 0x3A691Cu, &func_003B9A20, (double)(((double)(((float)(((((double)(fVar1)) * dVar5) + dVar2)))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (float)(((float)(dVar2))));
    dVar2 = acall<double>(c_, 0x3A6934u, &func_003B9A20, (double)(((double)(((float)(((((double)(rdf(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))) * dVar5) + ((double)(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (float)(((float)(dVar2))));
    dVar2 = acall<double>(c_, 0x3A694Cu, &func_003B9A20, (double)(((double)(((float)(((((double)(rdf(((uint32_t)((param_1) + (uint32_t)(10) * 4u))))) * dVar5) + ((double)(rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (float)(((float)(dVar2))));
    dVar2 = acall<double>(c_, 0x3A6964u, &func_003B9A20, (double)(((double)(((float)(((((double)(rdf(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))) * dVar5) + ((double)(rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (float)(((float)(dVar2))));
    dVar2 = acall<double>(c_, 0x3A697Cu, &func_003B9A20, (double)(((double)(((float)(((((double)(rdf(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))))) * dVar5) + ((double)(rdf(param_1))))))))));
    wrf(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (float)(((float)(dVar2))));
    wrf(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (float)(((float)((((double)(rdf(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u))))) * dVar5)))));
    return;
}
}

uint32_t Auto_003A69A8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    double dVar5 = 0;
    uVar4 = 0x8000002bu;
    if (((param_2 < 10) && (uVar4 = 0x8000002fu, (param_3 < 6))))
    {
        dVar5 = acall<double>(c_, 0x3A6A10u, &func_003B9A20);
        iVar3 = ((int32_t)(((param_2 * 0x20) + ((param_2 & 0x1fffffff) * (-(8))))));
        iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x138)))));
        iVar2 = ((int32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x148)))));
        wrf(((uint32_t)(((param_1 + ((((param_2 * 8) + ((param_2 & 0x7fffffff) * (-(2)))) + param_3) * 4)) + 0x48))), (float)(((float)(dVar5))));
        uVar4 = ((uint32_t)(0));
        if ((iVar1 == iVar2))
        {
            wr32(((uint32_t)(((param_1 + iVar3) + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x48)))))));
        }
        if ((((int32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x13c))))) == ((int32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x14c)))))))
        {
            uVar4 = ((uint32_t)(0));
            wr32(((uint32_t)(((param_1 + iVar3) + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + iVar3) + 0x4c)))))));
        }
    }
    return uVar4;
}
}

uint64_t Auto_003A6E7C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    if ((param_2 < 10))
    {
        iVar2 = ((int32_t)((((param_2 * 0x20) + ((param_2 & 0x1fffffff) * (-(8)))) + param_1)));
        wr32(((uint32_t)((param_1 + 0x228))), (uint32_t)(param_2));
        uVar1 = acall<uint64_t>(c_, 0x0u, &func_003A6DB0, (double)(((double)(rdf(((uint32_t)((iVar2 + 0x48))))))), (double)(((double)(rdf(((uint32_t)((iVar2 + 0x4c))))))), (double)(((double)(rdf(((uint32_t)((iVar2 + 0x50))))))), (double)(((double)(rdf(((uint32_t)((iVar2 + 0x58))))))), (double)(((double)(rdf(((uint32_t)((iVar2 + 0x5c))))))), (uint64_t)(uint32_t)(param_1));
        return uVar1;
    }
    return 0xffffffff8000002bull;
}
}


int32_t Auto_003A76C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A76D0u, &func_003A9620)));
    return ((int32_t)(uVar1));
}
}



void Auto_003A83FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3A840Cu, &func_000B9A4C);
    return;
}
}

uint32_t Auto_003A8420(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8438u, &func_000B99A4, (int64_t)(int32_t)(0x10), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

double Auto_003A8468()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(rdf(((uint32_t)((0x00001C24u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))))))));
}
}

double Auto_003A849C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(rdf(((uint32_t)((0x00001C18u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))))))));
}
}

int32_t Auto_003A8554(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A8574u, &func_003ADAD0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A858C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A85ACu, &func_003ADB70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A85C4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A85E4u, &func_003B1DE8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c58)))))), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003A85FC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3A8620u, &func_003BBFA4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C54u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

void Auto_003A8690(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3A86ACu, &func_003AB844, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return;
}
}

int32_t Auto_003A86C0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A86F4u, &func_003AD37C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A870C(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A8740u, &func_003AD4BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8758(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A878Cu, &func_003AD7A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    return ((int32_t)(uVar1));
}
}

void Auto_003A87A4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3A87BCu, &func_003AB7E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))));
    return;
}
}

void Auto_003A87D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3A87E8u, &func_003AB77C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))));
    return;
}
}

int32_t Auto_003A87FC(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A8830u, &func_003AD12C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8848(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A887Cu, &func_003AD70C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8894(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A88BCu, &func_003AD57C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A88D4(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A88FCu, &func_003AD844, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8914(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A893Cu, &func_003ABEE8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8954(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A897Cu, &func_003AD8D0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8994(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A89BCu, &func_003ABF40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A89D4(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A89FCu, &func_003AD95C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8A14(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8A34u, &func_003AC5B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8A4C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8A6Cu, &func_003AC678, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8A84(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8AA4u, &func_003AC73C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8ABC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A8ADCu, &func_003AC800, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003A8AF4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8B14u, &func_003B034C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

int32_t Auto_003A8B2C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8B4Cu, &func_003AF73C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8B64(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A8B84u, &func_003AC928, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003A8B9C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8BBCu, &func_003AC864, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

void Auto_003A8BD4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3A8BF4u, &func_003ACF50, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_003A8C08(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3A8C28u, &func_003AD624, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

int32_t Auto_003A8C3C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8C5Cu, &func_003AD020, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8C74(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8C94u, &func_003AD0B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8CAC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A8CCCu, &func_003AD698, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8CE4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8D04u, &func_003AB9D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A8D1C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A8D3Cu, &func_003AD9E8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003A8D54(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8D74u, &func_003ABA84, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_003A8D8C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A8DACu, &func_003ADA5C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint32_t Auto_003A8DC4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8DE4u, &func_003ADBFC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_003A8DFC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A8E1Cu, &func_003ADD3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint32_t Auto_003A8E34(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8E50u, &func_003B0964, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_003A8E68(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A8E88u, &func_003B0B10, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint32_t Auto_003A8EA0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8EC0u, &func_003B0410, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_003A8ED8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8EF4u, &func_003B0070, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_003A8F0C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A8F28u, &func_003B0124, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

uint32_t Auto_003A8F40(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8F5Cu, &func_003B0208, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_003A8F74(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A8F90u, &func_003B02B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_003A904C(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9074u, &func_003AF800, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7));
    return uVar1;
}
}

int32_t Auto_003A908C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A90A8u, &func_003AFB34, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A90C0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A90DCu, &func_003AFCB4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A90F4(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9114u, &func_003AC98C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A912C(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A914Cu, &func_003ACBB8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9164(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9184u, &func_003ACB30, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A919C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A91B8u, &func_003ACC18, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A91D0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A91ECu, &func_003ACD34, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9204(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9224u, &func_003AFE34, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A923C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9258u, &func_003AFF54, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9270(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A928Cu, &func_003ACF10, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1))));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003A92A4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A92C0u, &func_003ACDC8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint64_t Auto_003A937C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D82AECu)));
    iVar3 = 0;
    acall<uint64_t>(c_, 0x3A93A4u, &func_003B31D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))));
    do
    {
        acall<uint32_t>(c_, 0x3A93B0u, &func_003A92D8, (int64_t)(int32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar3 != 0xbf)));
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    acall<uint32_t>(c_, 0x3A93C4u, &func_003ABF8C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
    return ((uint64_t)(0));
}
}

uint32_t Auto_003A93E4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x3A9414u, &func_003B2740, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint64_t)(param_1))));
    if ((iVar1 == 1))
    {
        acall<uint32_t>(c_, 0x3A9454u, &func_003A92D8, (uint64_t)(uint64_t)(param_1));
        uVar2 = acall<uint32_t>(c_, 0x3A9430u, &func_003B3224, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint64_t)(param_1));
        return uVar2;
    }
    uVar2 = acall<uint32_t>(c_, 0x3A9460u, &func_003B3224, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint64_t)(param_1));
    return uVar2;
}
}

int32_t Auto_003A9480(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x3A94ACu, &func_003B317C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))), (uint64_t)(uint64_t)(param_1))));
    if ((iVar1 == 0))
    {
        acall<uint32_t>(c_, 0x3A94C4u, &func_003A92D8, (uint64_t)(uint64_t)(param_1));
    }
    return iVar1;
}
}

void Auto_003A9618(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_003A94E0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_003A9620(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_003A94E0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

uint64_t Auto_003A9628(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D82AECu)));
    iVar5 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))));
    do
    {
        while (1)
        {
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3A967Cu, &func_003B3040, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(iVar5))));
            if ((param_1 != iVar4))
            {
                break;
            }
            acall<uint32_t>(c_, 0x3A9690u, &func_003A93E4, (int64_t)(int32_t)(iVar5));
            bVar1 = ((uint8_t)((iVar5 == 0xbf)));
            iVar5 = (iVar5 + 1);
            if (bVar1)
            {
                goto LAB_003a969c;
            }
        }
        bVar1 = ((uint8_t)((iVar5 != 0xbf)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
LAB_003a969c:;
    acall<uint32_t>(c_, 0x3A96A8u, &func_003ABFB8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (int64_t)(int32_t)(param_1));
    return ((uint64_t)(0));
}
}

uint64_t Auto_003A96D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D82AECu)));
    iVar5 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))));
    do
    {
        while (1)
        {
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3A9728u, &func_003B3040, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(iVar5))));
            if ((param_1 != iVar4))
            {
                break;
            }
            acall<int32_t>(c_, 0x3A973Cu, &func_003A9480, (int64_t)(int32_t)(iVar5));
            bVar1 = ((uint8_t)((iVar5 == 0xbf)));
            iVar5 = (iVar5 + 1);
            if (bVar1)
            {
                goto LAB_003a9748;
            }
        }
        bVar1 = ((uint8_t)((iVar5 != 0xbf)));
        iVar5 = (iVar5 + 1);
    }
    while (bVar1);
LAB_003a9748:;
    acall<uint32_t>(c_, 0x3A9754u, &func_003ABFB8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (int64_t)(int32_t)(param_1));
    return ((uint64_t)(0));
}
}

void Auto_003A9AF8(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_003A9AB0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return;
}
}

void Auto_003A9B08(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_003A9AB0, (double)(((double)(rdf(0x00D82B0Cu)))), (double)(((double)(rdf(0x00D82AF8u)))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_3));
    return;
}
}

uint32_t Auto_003A9B20(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A9B40u, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38)))))), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}


void Auto_003A9D24(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_003A9CDC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return;
}
}

void Auto_003A9D34(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_003A9CDC, (double)(((double)(rdf(0x00D82B0Cu)))), (double)(((double)(rdf(0x00D82AF8u)))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_3));
    return;
}
}

int32_t Auto_003A9D4C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A9D70u, &func_003BB0A0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9D88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A9DA0u, &func_003AB74C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9DB8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9DD0u, &func_003AB8A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9DE8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A9E00u, &func_003AB740, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9E18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9E30u, &func_003AB924, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9E48()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3A9E60u, &func_003AB734, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9E78()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9E90u, &func_003AB97C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003A9EA8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9EC0u, &func_003AB728, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))));
    return uVar1;
}
}

uint32_t Auto_003A9ED8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9EF4u, &func_003AE264, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

void Auto_003A9F0C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3A9F24u, &func_003AE4B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))));
    return;
}
}

uint32_t Auto_003A9F38()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3A9F50u, &func_003AEF24, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))));
    return uVar1;
}
}

int32_t Auto_003A9F68(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A9F84u, &func_003AF0E8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003A9F9C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3A9FB8u, &func_003AF158, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))), (uint64_t)(uint64_t)(param_1))));
    return ((int32_t)(uVar1));
}
}

void Auto_003AA370(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003AA0C8, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_003AA378(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3AA39Cu, &func_003BB210, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint64_t Auto_003AA3B4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(acall<uint8_t>(c_, 0x3AA3E0u, &func_003BB964, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1))));
    return ((((uVar1 ^ 1) & 0xff) - 1) >> 0x3f);
}
}

int32_t Auto_003AA41C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3AA440u, &func_003BA6B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003AA458(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3AA47Cu, &func_003BA0E4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

int32_t Auto_003AA4F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D82AECu)));
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))));
    iVar3 = (((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 0x1c38))))) + 4))))) + (-(1)));
    if (((-(1)) < iVar3))
    {
        acall<uint64_t>(c_, 0x3AA530u, &func_003A96D4, (int64_t)(int32_t)(iVar3));
        iVar1 = ((int32_t)rd32(puVar2));
    }
    uVar4 = acall<uint32_t>(c_, 0x3AA540u, &func_003BAA50, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c38)))))));
    return ((int32_t)(uVar4));
}
}

uint32_t Auto_003AA55C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3AA574u, &func_003A96D4);
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x3AA588u, &func_003BA8B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b31) * 4u))))) + 0x1c38)))))), (uint64_t)(uint64_t)(param_1))));
    return uVar2;
}
}

int32_t Auto_003AA5A4(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3AA5D0u, &func_003BB044, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AA5E8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3AA614u, &func_003BB1B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AA62C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3AA64Cu, &func_003B23FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))), (uint64_t)(uint64_t)(param_1))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AA664(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA684u, &func_003B248C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AA69C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA6C0u, &func_003B2FDC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003AA6D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))))))) + 0x10e00)))));
}
}

int32_t Auto_003AA6F0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA728u, &func_003BBB14, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AA740(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA778u, &func_003BBB68, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AA790(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA7C8u, &func_003BBC44, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AA7E0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA818u, &func_003BBCCC, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AA830(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA860u, &func_003BB6E8, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003AA878(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA8A4u, &func_003BB72C, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_003AA8BC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA8E8u, &func_003BB76C, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

int32_t Auto_003AA900(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AA92Cu, &func_003BB7AC, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c38))))) + 0x8030c)), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

uint64_t Auto_003AA94C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D82AECu)));
    iVar4 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))));
    do
    {
        while (1)
        {
            acall<uint32_t>(c_, 0x3AA9ACu, &func_003B2F78, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)((sp_ - 0x40u)));
            if ((param_1 != ((int32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))))
            {
                break;
            }
            acall<uint32_t>(c_, 0x3AA9C4u, &func_003A93E4, (int64_t)(int32_t)(iVar4));
            bVar1 = ((uint8_t)((iVar4 == 0xbf)));
            iVar4 = (iVar4 + 1);
            if (bVar1)
            {
                goto LAB_003aa9d0;
            }
        }
        bVar1 = ((uint8_t)((iVar4 != 0xbf)));
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
LAB_003aa9d0:;
    acall<uint32_t>(c_, 0x3AA9DCu, &func_003ABFE4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (int64_t)(int32_t)(param_1));
    return ((uint64_t)(0));
}
}

uint32_t Auto_003AAE8C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3AAEB0u, &func_003B1D64, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c58)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint32_t Auto_003AAEC8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3AAEECu, &func_003B1DA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c58)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint32_t Auto_003AAF04(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3AAF24u, &func_003B1C54, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c58)))))), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

int32_t Auto_003AAF3C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AAF5Cu, &func_003B1C94, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))) + 0x1c58)))))), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AB0A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint64_t uVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D82AECu)));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3AB0D4u, &func_003B2108, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))))));
    if ((iVar3 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(4)))));
        uVar6 = ((uint64_t)(0));
        do
        {
            uVar5 = (uVar6 & 0xffffffffu);
            uVar6 = (uVar6 + 1);
            uVar4 = ((uint32_t)(acall<int32_t>(c_, 0x3AB108u, &func_003B9544, (uint64_t)(uint32_t)(((uint32_t)((0x00024010u) + (uint32_t)(iVar1)))), (uint64_t)(uint64_t)(uVar5))));
            acall<uint32_t>(c_, 0x3AB114u, &func_003B5FE0, (uint64_t)(uint32_t)(uVar4));
        }
        while ((uVar6 != 0xc0));
        wr32(((uint32_t)((((int32_t)rd32(puVar2)) + 0x14))), (uint32_t)(((uint32_t)(0))));
    }
    return iVar3;
}
}

int32_t Auto_003AB150()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uint64_t uVar7 = 0;
    uint64_t uVar8 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D82AECu)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3AB188u, &func_003B22BC, (uint64_t)(uint32_t)(uVar1))));
    if ((iVar4 == 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(4)))));
        uVar7 = ((uint64_t)(0));
        do
        {
            while (1)
            {
                uVar8 = (uVar7 + 1);
                iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x3AB1C8u, &func_003B2740, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(((int32_t)(uVar7))))));
                if ((iVar5 != 1))
                {
                    break;
                }
                uVar6 = ((uint32_t)(acall<int32_t>(c_, 0x3AB1E0u, &func_003B9544, (uint64_t)(uint32_t)(((uint32_t)((0x00024010u) + (uint32_t)(iVar2)))), (uint64_t)(uint64_t)((uVar7 & 0xffffffffu)))));
                acall<uint32_t>(c_, 0x3AB1ECu, &func_003B6050, (uint64_t)(uint32_t)(uVar6));
                uVar7 = uVar8;
                if ((uVar8 == 0xc0))
                {
                    goto LAB_003ab1f8;
                }
            }
            uVar7 = uVar8;
        }
        while ((uVar8 != 0xc0));
LAB_003ab1f8:;
        wr32(((uint32_t)((((int32_t)rd32(puVar3)) + 0x14))), (uint32_t)(((uint32_t)(1))));
    }
    return iVar4;
}
}

int32_t Auto_003AB230(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AB250u, &func_003BBE3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C54u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))), (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003AB268(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3AB28Cu, &func_003BBF1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C54u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003AB2A4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3AB2C8u, &func_003BBF60, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C54u) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu))))))))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint32_t Auto_003AB2E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D82AECu)))))))))) + (param_1 * 0x168))))));
}
}

void Auto_003AB474(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3AB494u, &func_003B6EFC, (double)(((double)((((float)((param_1 * ((double)(rdf(0x00D82B4Cu)))))) * rdf(0x00D82B50u))))));
    return;
}
}

double Auto_003AB4A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar2 = acall<double>(c_, 0x3AB4B8u, &func_003B6E68);
    return ((double)(((((float)((dVar2 * ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b4b) * 4u))))))))) * bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b4c) * 4u))))) * bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b4d) * 4u)))))));
}
}

double Auto_003AB4E4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar2 = acall<double>(c_, 0x3AB4F4u, &func_003B6E68);
    return ((double)(((float)((dVar2 * ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b4b) * 4u)))))))))));
}
}

double Auto_003AB510(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar3 = acall<double>(c_, 0x3AB528u, &func_003A8478);
    dVar2 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b50) * 4u))))));
    if ((!(dVar3 >= param_1)))
    {
        dVar2 = acall<double>(c_, 0x3AB550u, &func_003B6EFC, (double)(((double)((((float)((param_1 * ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b4e) * 4u))))))))) * bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b4f) * 4u)))))))));
    }
    return dVar2;
}
}

double Auto_003AB68C(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((double)(rdf(0x00D82B68u))) < param_1))
    {
        dVar2 = acall<double>(c_, 0x3AB6A8u, &func_003B7008);
        return ((double)(((float)((dVar2 * ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b53) * 4u)))))))))));
    }
    dVar2 = acall<double>(c_, 0x3AB6C8u, &func_003A8478);
    return dVar2;
}
}

uint32_t Auto_003AB6DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3AB6ECu, &func_003B6E54)));
    return uVar1;
}
}

uint32_t Auto_003AB9D4(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3AB9FCu, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x20u)));
    if ((iVar2 == 0))
    {
        iVar2 = acall<int32_t>(c_, 0x3ABA54u, &func_003BBA80, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_3));
        if ((iVar2 != 0))
        {
            return ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3ABA18u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b5a) * 4u)))), (int64_t)(int32_t)(iVar2));
    }
    return 0xffffffffu;
}
}

uint32_t Auto_003ABA84(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3ABAACu, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x20u)));
    if ((iVar2 == 0))
    {
        iVar2 = acall<int32_t>(c_, 0x3ABB04u, &func_003BBA80, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_3));
        if ((iVar2 != 0))
        {
            return (((uint32_t)rd32(((uint32_t)((iVar2 + 0x28))))) & 1);
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3ABAC8u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b5b) * 4u)))), (int64_t)(int32_t)(iVar2));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_003ABF8C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3ABFA0u, &func_003BD774, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))))));
    return uVar1;
}
}

uint32_t Auto_003ABFB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3ABFCCu, &func_003BD874, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))))));
    return uVar1;
}
}

uint32_t Auto_003ABFE4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3ABFF8u, &func_003BD904, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))))));
    return uVar1;
}
}

uint32_t Auto_003AC010(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3AC024u, &func_003BD98C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))))));
    return uVar1;
}
}

uint32_t Auto_003AC03C(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c4c)))));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3AC064u, &func_003BC7B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c44)))))))));
    uVar5 = 0x80000000u;
    if ((iVar4 == 0))
    {
        uVar5 = ((uint32_t)(0));
        wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0xbc4)))))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0xbbc)))));
        wr32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0xbc8)))))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0xbcc)))));
        wr32(param_3, (uint32_t)(uVar3));
        uVar3 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0xbc0)))));
        wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0xbd0)))));
        wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(uVar3));
        wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    }
    return uVar5;
}
}

uint64_t Auto_003AC0CC(double param_1, int32_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    double dVar7 = 0;
    double dVar8 = 0;
    double dVar9 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 0x1c4c)))));
    dVar8 = ((double)(rdf(((uint32_t)((0x00001C1Cu) + (uint32_t)(param_2))))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x14)))));
    if ((((int32_t)(param_4)) < 0))
    {
        return ((uint64_t)(0));
    }
    fVar1 = rdf(0x00D82B7Cu);
    do
    {
        dVar9 = ((double)(fVar1));
        uVar6 = ((uint32_t)(param_4));
        iVar5 = ((int32_t)(((param_4 & 0xffffffffu) << 2)));
        dVar7 = ((double)(((float)((dVar9 + param_1)))));
        if ((((double)(((float)((dVar9 + param_1))))) < dVar8))
        {
            dVar7 = dVar8;
        }
        iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x3AC1B4u, &func_003BC618, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c44)))))), (int64_t)(int32_t)((iVar2 + 0xbbc)), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar6))));
        if ((iVar4 == 1))
        {
            iVar5 = ((int32_t)(((param_4 & 0x3fffffff) << 2)));
            iVar4 = ((param_2 + iVar5) + 0x10);
            if ((((int32_t)rd32(((uint32_t)(((param_2 + iVar5) + 0x118))))) != 0))
            {
                dVar7 = acall<double>(c_, 0x3AC278u, &func_003AB5C8, (double)(((double)(rdf(((uint32_t)((iVar4 + 8))))))), (double)(dVar7));
                wrf(((uint32_t)((iVar4 + 8))), (float)(((float)(dVar7))));
                goto LAB_003ac144;
            }
            wrf(((uint32_t)((iVar4 + 8))), (float)(((float)(dVar7))));
            iVar5 = ((param_2 + iVar5) + 0x110);
            wr32(((uint32_t)((iVar5 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar5 + 8))))) + 1)));
            dVar7 = acall<double>(c_, 0x3AC164u, &func_003B3DB0, (uint64_t)(uint32_t)(uVar6));
            param_4 = ((uint64_t)(acall<uint32_t>(c_, 0x3AC174u, &func_003B3E10, (uint64_t)(uint32_t)(uVar6))));
            iVar5 = ((int32_t)(param_4));
        }
        else
        {
LAB_003ac144:;
            iVar5 = ((param_2 + iVar5) + 0x110);
            wr32(((uint32_t)((iVar5 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar5 + 8))))) + 1)));
            dVar7 = acall<double>(c_, 0x3AC210u, &func_003B3DB0, (uint64_t)(uint32_t)(uVar6));
            param_4 = ((uint64_t)(acall<uint32_t>(c_, 0x3AC220u, &func_003B3E10, (uint64_t)(uint32_t)(uVar6))));
            iVar5 = ((int32_t)(param_4));
        }
        if ((iVar5 < 0))
        {
            return ((uint64_t)(0));
        }
        fVar1 = ((float)((dVar9 + dVar7)));
    }
    while (1);
}
}

void Auto_003AC4C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x3AC4ECu, &func_003B70C4, (uint64_t)(uint32_t)(((uint32_t)((0x00001C18u) + (uint32_t)(param_1)))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c4c))))) + 0x1c)), (int64_t)(int32_t)(0x20));
    return;
}
}

int32_t Auto_003AC800(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    double dVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x3AC828u, &func_003AC73C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    if ((iVar1 == 0))
    {
        dVar2 = acall<double>(c_, 0x3AC840u, &func_003AB77C, (double)(((double)(rdf(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))))), (uint64_t)(uint64_t)(param_1));
        wrf(param_3, (float)(((float)(dVar2))));
    }
    return iVar1;
}
}

int32_t Auto_003AC928(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    double dVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x3AC950u, &func_003AC864, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    if ((iVar1 == 0))
    {
        dVar2 = acall<double>(c_, 0x3AC968u, &func_003AB7E0, (double)(((double)(rdf(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))))), (uint64_t)(uint64_t)(param_1));
        wrf(param_3, (float)(((float)(dVar2))));
    }
    return iVar1;
}
}

uint64_t Auto_003ACD34(double param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<double>(c_, 0x3ACD5Cu, &func_003AB7E0);
    if ((!(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b55) * 4u)))))) > param_1)))
    {
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_003ACC18, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3))));
        return uVar2;
    }
    acall<uint64_t>(c_, 0x3ACDA0u, &func_003A83C8, (double)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b66) * 4u)))), (double)(param_1));
    return 0xffffffff80000019ull;
}
}

void Auto_003ACF10(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3ACF30u, &func_003AB77C);
    acall<uint32_t>(c_, 0x0u, &func_003ACDC8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

double Auto_003ACF50(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = acall<int32_t>(c_, 0x3ACF80u, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    if ((iVar3 == 0))
    {
        iVar3 = acall<int32_t>(c_, 0x3ACFD8u, &func_003BBD54, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_3));
        if ((iVar3 != 0))
        {
            return ((double)(rdf(((uint32_t)((iVar3 + 0x20))))));
        }
        acall<uint64_t>(c_, 0x3ACF9Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1b6c) * 4u)))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1b6b) * 4u)));
    }
    else
    {
        acall<uint64_t>(c_, 0x3AD014u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1b6a) * 4u)))), (int64_t)(int32_t)(iVar3));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1b6b) * 4u)));
    }
    return ((double)(bits_f(puVar1)));
}
}

int32_t Auto_003AD4BC(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3AD4F4u, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    if ((iVar2 == 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3AD554u, &func_003AD37C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5))));
        return iVar2;
    }
    acall<uint64_t>(c_, 0x3AD524u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b76) * 4u)))), (int64_t)(int32_t)(iVar2));
    return iVar2;
}
}

int32_t Auto_003AD57C(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x3AD5B0u, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    if ((iVar1 == 0))
    {
        iVar2 = acall<int32_t>(c_, 0x3AD600u, &func_003BBD54, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_3));
        if ((iVar2 == 0))
        {
            iVar1 = (-(0x7ffffff1));
        }
        else
        {
            wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))));
        }
    }
    return iVar1;
}
}

uint64_t Auto_003AD698(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x3AD6BCu, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar2 < 0))
    {
        return 0xffffffffffffffffull;
    }
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_003AD0B4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3))));
    return uVar1;
}
}

int32_t Auto_003AD70C(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x3AD740u, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar1 < 0))
    {
        return iVar1;
    }
    iVar1 = acall<int32_t>(c_, 0x0u, &func_003AD12C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
    return iVar1;
}
}

int32_t Auto_003AD7A8(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x3AD7DCu, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar1 < 0))
    {
        return iVar1;
    }
    iVar1 = acall<int32_t>(c_, 0x0u, &func_003AD4BC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
    return iVar1;
}
}

uint64_t Auto_003AD844(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x3AD870u, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar2 < 0))
    {
        return 0xffffffff8000001full;
    }
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x0u, &func_003AD57C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
    return uVar1;
}
}

uint64_t Auto_003AD8D0(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x3AD8FCu, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar2 < 0))
    {
        return 0xffffffff8000001full;
    }
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x0u, &func_003ABEE8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
    return uVar1;
}
}

uint64_t Auto_003AD95C(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x3AD988u, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar2 < 0))
    {
        return 0xffffffff8000001full;
    }
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x0u, &func_003ABF40, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
    return uVar1;
}
}

uint64_t Auto_003AD9E8(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x3ADA0Cu, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar2 < 0))
    {
        return 0xffffffffffffffffull;
    }
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_003AB9D4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3))));
    return uVar1;
}
}

uint64_t Auto_003ADA5C(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x3ADA80u, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar2 < 0))
    {
        return ((uint64_t)(0));
    }
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_003ABA84, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3))));
    return uVar1;
}
}

uint32_t Auto_003ADBFC(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar4 = acall<int32_t>(c_, 0x3ADC30u, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    if ((iVar4 == 0))
    {
        iVar4 = acall<int32_t>(c_, 0x3ADC94u, &func_003BBA80, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_3));
        uVar2 = ((uint32_t)(0));
        if ((iVar4 != 0))
        {
            iVar6 = 0;
            while (1)
            {
                iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x3ADCB8u, &func_003B2EA0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (int64_t)(int32_t)(iVar6))));
                bVar1 = ((uint8_t)((iVar6 == 0xbf)));
                iVar6 = (iVar6 + 1);
                if ((((iVar5 != 0) && (((int32_t)rd32(((uint32_t)((iVar4 + 4))))) == ((int32_t)rd32(((uint32_t)((iVar5 + 4))))))) && (((int32_t)rd32(((uint32_t)((iVar4 + 0x18))))) == ((int32_t)rd32(((uint32_t)((iVar5 + 0x18))))))))
                {
                    break;
                }
                if (bVar1)
                {
                    iVar4 = acall<int32_t>(c_, 0x3ADCF0u, &func_003BD560, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x18)))))));
                    return (((uint32_t)(((iVar4 >> 0x1f) - iVar4))) >> 0x1f);
                }
            }
            uVar2 = ((uint32_t)(1));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3ADC4Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1b77) * 4u)))), (int64_t)(int32_t)(iVar4));
        uVar2 = ((uint32_t)(0));
    }
    return uVar2;
}
}

uint64_t Auto_003ADD3C(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = acall<int32_t>(c_, 0x3ADD60u, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar2 < 0))
    {
        return ((uint64_t)(0));
    }
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_003ADBFC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3))));
    return uVar1;
}
}

uint32_t Auto_003ADDB0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    if (((param_4 != 0) && (param_4 <= ((uint32_t)rd32(((uint32_t)((param_1 + 4))))))))
    {
        iVar4 = acall<int32_t>(c_, 0x3ADE2Cu, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x40u)));
        if ((iVar4 != 0))
        {
            acall<uint64_t>(c_, 0x3ADEF0u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1b78) * 4u)))), (int64_t)(int32_t)(iVar4));
            return ((uint32_t)(0));
        }
        iVar4 = acall<int32_t>(c_, 0x3ADE58u, &func_003BBD54, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x40u)))), (uint64_t)(uint32_t)(param_3));
        if ((iVar4 != 0))
        {
            iVar6 = 0;
            while (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1))))) + (iVar6 * 0x168)))))) != param_4) || (iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x3ADEA4u, &func_003B2F0C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (int64_t)(int32_t)(iVar6)))), (iVar4 != iVar5))))
            {
                bVar1 = ((uint8_t)((iVar6 == 0xbf)));
                iVar6 = (iVar6 + 1);
                if (bVar1)
                {
                    return ((uint32_t)(1));
                }
            }
            acall<uint32_t>(c_, 0x3ADEC0u, &func_003B2FDC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)((sp_ - 0x3Cu)));
            uVar2 = ((uint32_t)((((int32_t)((((uint32_t)rd32(((uint32_t)(((sp_ - 0x3Cu)) + (uint32_t)(0) * 4u)))) ^ 4))) >> 0x1f)));
            return (((((uVar2 ^ ((uint32_t)rd32(((uint32_t)(((sp_ - 0x3Cu)) + (uint32_t)(0) * 4u))))) ^ 4) - uVar2) - 1) >> 0x1f);
        }
    }
    return ((uint32_t)(0));
}
}

uint64_t Auto_003ADF28(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x1D0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint8_t bVar2 = 0;
    int64_t lVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    iVar4 = 0;
    iVar6 = 0;
    do
    {
        puVar5 = ((uint32_t)((((int32_t)((sp_ - 0x154u))) + iVar4)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))));
        iVar4 = (iVar4 + 4);
        wr32(puVar5, (uint32_t)(((uint32_t)(0))));
        acall<uint32_t>(c_, 0x3ADFA8u, &func_003BDB44, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)((sp_ - 0x160u)));
        if ((((((int32_t)rd32((sp_ - 0x160u))) != 0) && ((-(1)) < ((int32_t)rd32((sp_ - 0x158u))))) && (lVar3 = ((int64_t)(acall<uint32_t>(c_, 0x3ADFDCu, &func_003ADDB0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x15Cu)))), (int64_t)(int32_t)(((int32_t)rd32((sp_ - 0x158u)))), (int64_t)(int32_t)(((int32_t)rd32((sp_ - 0x160u))))))), (lVar3 == 1))))
        {
            wr32(puVar5, (uint32_t)(((uint32_t)(1))));
        }
        bVar2 = ((uint8_t)((iVar6 != 0x3f)));
        iVar6 = (iVar6 + 1);
    }
    while (bVar2);
    acall<uint64_t>(c_, 0x3AE008u, &func_003BD07C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (uint64_t)(uint32_t)((sp_ - 0x154u)));
    return ((uint64_t)(0));
}
}

void Auto_003AE4B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3AE4D4u, &func_003B3D60, (int64_t)(int32_t)(0));
    acall<double>(c_, 0x0u, &func_003AB77C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

int32_t Auto_003AEF8C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x290u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t puVar7 = 0;
    int64_t lVar8 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3AEFACu, &func_003B4B28);
    acall<uint64_t>(c_, 0x3AEFB8u, &func_003AC4C0, (int64_t)(int32_t)(param_1));
    iVar3 = acall<int32_t>(c_, 0x3AEFC0u, &func_003AE2E8, (int64_t)(int32_t)(param_1));
    if ((iVar3 != 0))
    {
        acall<uint64_t>(c_, 0x3AF054u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1b7e) * 4u)))), (int64_t)(int32_t)(iVar3));
        return iVar3;
    }
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c4c)))));
    iVar4 = 0;
    iVar5 = 0;
    lVar8 = ((int64_t)(0x40));
    do
    {
        puVar6 = ((uint32_t)((((int32_t)((sp_ - 0x220u))) + iVar5)));
        iVar1 = ((iVar4 * 0x10) + iVar3);
        puVar7 = ((uint32_t)((((int32_t)((sp_ - 0x120u))) + iVar5)));
        iVar4 = (iVar4 + 1);
        iVar5 = (iVar5 + 4);
        wr32(puVar6, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x67c)))))));
        wr32(puVar7, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x680)))))));
        lVar8 = (lVar8 + (-(1)));
    }
    while ((lVar8 != 0));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3AF034u, &func_003B25A4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (uint64_t)(uint32_t)((sp_ - 0x220u)), (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0xc)))))))));
    if ((iVar3 == 0))
    {
        acall<uint64_t>(c_, 0x3AF098u, &func_003BC610, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c44)))))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c4c))))) + 0xbbc)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c4c))))) + 0x14)))))));
        return 0;
    }
    acall<uint64_t>(c_, 0x3AF0C8u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1b7f) * 4u)))), (int64_t)(int32_t)(iVar3));
    return iVar3;
}
}

int32_t Auto_003AF0E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3AF104u, &func_003BCD44, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c4c)))))))));
    if ((iVar2 == 0))
    {
        iVar2 = acall<int32_t>(c_, 0x0u, &func_003AEF8C, (int64_t)(int32_t)(param_1));
        return iVar2;
    }
    acall<uint64_t>(c_, 0x3AF13Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b80) * 4u)))), (int64_t)(int32_t)(iVar2));
    return iVar2;
}
}

int32_t Auto_003AF158(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3AF174u, &func_003BCE64, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c4c)))))))));
    if ((iVar2 == 0))
    {
        iVar2 = acall<int32_t>(c_, 0x0u, &func_003AEF8C, (int64_t)(int32_t)(param_1));
        return iVar2;
    }
    acall<uint64_t>(c_, 0x3AF1ACu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1b81) * 4u)))), (int64_t)(int32_t)(iVar2));
    return iVar2;
}
}

uint64_t Auto_003AF1C8(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3AF1F8u, &func_003BDEE0, (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x3AF208u, &func_003B3B68, (uint64_t)(uint64_t)(param_2));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) == 1))
    {
        acall<uint64_t>(c_, 0x3AF268u, &func_003AC284, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2));
    }
    acall<uint64_t>(c_, 0x3AF22Cu, &func_003B1FF0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x70f) * 4u))))), (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x3AF23Cu, &func_003ADF28, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    return ((uint64_t)(0));
}
}

void Auto_003AF26C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3AF288u, &func_003BD148, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))));
    acall<uint64_t>(c_, 0x3AF294u, &func_003BA87C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    return;
}
}

int32_t Auto_003AF2AC(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    iVar2 = acall<int32_t>(c_, 0x3AF2DCu, &func_003AF158);
    if ((iVar2 == 0))
    {
        acall<uint32_t>(c_, 0x3AF324u, &func_003BA4E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (uint64_t)(uint32_t)(param_3));
        acall<uint64_t>(c_, 0x3AF330u, &func_003BD778, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))));
        return 0;
    }
    acall<uint64_t>(c_, 0x3AF2F8u, &func_003A83C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00006E08u) + (uint32_t)(((int32_t)(ppuVar1)))))))), (int64_t)(int32_t)(iVar2));
    return iVar2;
}
}

uint32_t Auto_003B0070(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    if (((param_2 != 0) && (param_2 <= ((uint32_t)rd32(((uint32_t)((param_1 + 4))))))))
    {
        iVar3 = 0;
        iVar4 = 0;
        lVar5 = ((int64_t)(0xc0));
        do
        {
            puVar2 = ((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1))))))));
            iVar4 = (iVar4 + 0x168);
            if ((((uint32_t)rd32(puVar2)) == param_2))
            {
                acall<uint32_t>(c_, 0x3B00F0u, &func_003B2FDC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)((sp_ - 0x10u)));
                uVar1 = ((uint32_t)((((int32_t)((((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u)))) ^ 4))) >> 0x1f)));
                return (((((uVar1 ^ ((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))))) ^ 4) - uVar1) - 1) >> 0x1f);
            }
            iVar3 = (iVar3 + 1);
            lVar5 = (lVar5 + (-(1)));
        }
        while ((lVar5 != 0));
    }
    return ((uint32_t)(0));
}
}

uint64_t Auto_003B0124(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    if (((param_2 != 0) && (param_2 <= ((uint32_t)rd32(((uint32_t)((param_1 + 4))))))))
    {
        iVar4 = 0;
        iVar3 = 0;
        do
        {
            if ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1))))) + iVar3))))) == param_2))
            {
                iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3B01A0u, &func_003B2EA0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (int64_t)(int32_t)(iVar4))));
                if ((iVar2 == 0))
                {
                    return ((uint64_t)(0));
                }
                if ((((((uint32_t)rd32(((uint32_t)((iVar2 + 0x28))))) & 1) != 0) && (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3B01C8u, &func_003B2674, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (int64_t)(int32_t)(iVar4)))), (iVar2 == 0))))
                {
                    return ((uint64_t)(1));
                }
            }
            bVar1 = ((uint8_t)((iVar4 != 0xbf)));
            iVar4 = (iVar4 + 1);
            iVar3 = (iVar3 + 0x168);
        }
        while (bVar1);
    }
    return ((uint64_t)(0));
}
}

uint32_t Auto_003B0208(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int64_t lVar3 = 0;
    if (((param_2 == 0) || (((uint32_t)rd32(((uint32_t)((param_1 + 4))))) < param_2)))
    {
        return ((uint32_t)(0));
    }
    iVar1 = 0;
    lVar3 = ((int64_t)(0xc0));
    do
    {
        puVar2 = ((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1))))))));
        iVar1 = (iVar1 + 0x168);
        if ((((uint32_t)rd32(puVar2)) == param_2))
        {
            return ((uint32_t)(1));
        }
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    iVar1 = acall<int32_t>(c_, 0x3B0260u, &func_003BD4B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))), (uint64_t)(uint32_t)(param_2));
    return (((uint32_t)(((iVar1 >> 0x1f) - iVar1))) >> 0x1f);
}
}

uint32_t Auto_003B02B4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int64_t lVar3 = 0;
    if (((param_2 != 0) && (param_2 <= ((uint32_t)rd32(((uint32_t)((param_1 + 4))))))))
    {
        iVar1 = 0;
        lVar3 = ((int64_t)(0xc0));
        while (1)
        {
            puVar2 = ((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1))))))));
            iVar1 = (iVar1 + 0x168);
            if ((((uint32_t)rd32(puVar2)) == param_2))
            {
                break;
            }
            lVar3 = (lVar3 + (-(1)));
            if ((lVar3 == 0))
            {
                iVar1 = acall<int32_t>(c_, 0x3B030Cu, &func_003BD4B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))), (uint64_t)(uint32_t)(param_2));
                return ((((uint32_t)(((iVar1 >> 0x1f) - iVar1))) >> 0x1f) ^ 1);
            }
        }
    }
    return ((uint32_t)(0));
}
}


uint32_t Auto_003B0964(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar4 = acall<int32_t>(c_, 0x3B0998u, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar4 < 0))
    {
        return ((uint32_t)(0));
    }
    iVar4 = acall<int32_t>(c_, 0x3B09B4u, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    if ((iVar4 == 0))
    {
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3B09DCu, &func_003BB7AC, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))))));
        if ((0 < iVar4))
        {
            iVar7 = 0;
            do
            {
                iVar5 = acall<int32_t>(c_, 0x3B0A0Cu, &func_003BBD54, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(iVar7));
                if ((iVar5 == 0))
                {
                    return ((uint32_t)(0));
                }
                iVar8 = 0;
                do
                {
                    iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x3B0A2Cu, &func_003B2F0C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (int64_t)(int32_t)(iVar8))));
                    bVar1 = ((uint8_t)((iVar8 != 0xbf)));
                    iVar8 = (iVar8 + 1);
                    if ((iVar5 == iVar6))
                    {
                        return ((uint32_t)(1));
                    }
                }
                while (bVar1);
                iVar7 = (iVar7 + 1);
            }
            while ((iVar4 != iVar7));
        }
        iVar4 = acall<int32_t>(c_, 0x3B0A5Cu, &func_003BD5CC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))), (uint64_t)(uint64_t)(param_2));
        uVar2 = (((uint32_t)(((iVar4 >> 0x1f) - iVar4))) >> 0x1f);
    }
    else
    {
        acall<uint64_t>(c_, 0x3B0A7Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1b77) * 4u)))), (int64_t)(int32_t)(iVar4));
        uVar2 = ((uint32_t)(0));
    }
    return uVar2;
}
}

uint64_t Auto_003B0B10(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    uint32_t piVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = acall<int32_t>(c_, 0x3B0B50u, &func_003BA5FC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))));
    if ((iVar3 < 0))
    {
        return ((uint64_t)(0));
    }
    iVar4 = acall<int32_t>(c_, 0x3B0B70u, &func_003B9FD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c38)))))), (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    if ((iVar4 == 0))
    {
        iVar4 = acall<int32_t>(c_, 0x3B0BA0u, &func_003BBA80, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x60u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(param_3));
        if ((iVar4 != 0))
        {
            iVar8 = 0;
            if ((((int32_t)rd32(((uint32_t)((iVar4 + 0x2c))))) < 1))
            {
                return ((uint64_t)(0));
            }
            while (1)
            {
                piVar5 = ((uint32_t)(acall<int32_t>(c_, 0x3B0BE4u, &func_003BBD54, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c38))))) + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x60u)) + (uint32_t)(0) * 4u))))), (int64_t)(int32_t)(param_3))));
                if ((piVar5 == ((uint32_t)(0x0))))
                {
                    return ((uint64_t)(0));
                }
                iVar7 = 0;
                do
                {
                    piVar6 = ((uint32_t)(acall<uint32_t>(c_, 0x3B0C10u, &func_003B2F0C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001C3Cu) + (uint32_t)(param_1)))))), (int64_t)(int32_t)(iVar7))));
                    bVar1 = ((uint8_t)((iVar7 != 0xbf)));
                    iVar7 = (iVar7 + 1);
                    if ((piVar5 == piVar6))
                    {
                        return ((uint64_t)(1));
                    }
                }
                while (bVar1);
                iVar7 = acall<int32_t>(c_, 0x3B0CF8u, &func_003BD504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c50)))))), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(param_3));
                if ((0 < iVar7))
                {
                    break;
                }
                iVar7 = ((int32_t)rd32(piVar5));
                if ((((int32_t)rd32(piVar5)) < 0))
                {
                    iVar7 = (param_3 + 1);
                }
                param_3 = iVar7;
                iVar8 = (iVar8 + 1);
                if ((((int32_t)rd32(((uint32_t)((iVar4 + 0x2c))))) <= iVar8))
                {
                    return ((uint64_t)(0));
                }
            }
            return ((uint64_t)(1));
        }
        acall<uint64_t>(c_, 0x3B0C6Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1b9c) * 4u)))), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(param_3));
    }
    else
    {
        acall<uint64_t>(c_, 0x3B0D40u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1b77) * 4u)))), (int64_t)(int32_t)(iVar4));
    }
    return ((uint64_t)(0));
}
}

uint32_t Auto_003B1CD4(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3B1CF8u, &func_003B1C94, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    if (((iVar2 < 1) || (iVar2 <= param_3)))
    {
        acall<uint64_t>(c_, 0x3B1D40u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1ba0) * 4u)))), (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(iVar2));
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((param_3 * 0x40) + param_2) + 0x40)));
}
}

int32_t Auto_003B1D64()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3B1D74u, &func_003B1CD4);
    iVar3 = (iVar2 + 0x20);
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x3B1D9Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1ba1) * 4u)))));
        iVar3 = 0;
    }
    return iVar3;
}
}

uint64_t Auto_003B1DA8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint64_t)(acall<int32_t>(c_, 0x3B1DB8u, &func_003B1CD4)));
    if ((uVar2 == 0))
    {
        acall<uint64_t>(c_, 0x3B1DDCu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1ba2) * 4u)))));
        uVar2 = ((uint64_t)(0));
    }
    return (uVar2 & 0xffffffffu);
}
}

void Auto_003B1F14(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint64_t>(c_, 0x3B1F3Cu, &func_003B1E28, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar2));
        bVar1 = ((uint8_t)((iVar2 != 0xbf)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return;
}
}

uint32_t Auto_003B22BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uVar3 = 0x80000000u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10e00))))) != 1))
    {
        iVar6 = 0;
        iVar5 = 0;
        wr32(((uint32_t)((param_1 + 0x10e00))), (uint32_t)(((uint32_t)(1))));
        do
        {
            while (1)
            {
                iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3B2318u, &func_003B2274, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar6))));
                iVar2 = (param_1 + iVar5);
                bVar1 = ((uint8_t)((iVar6 != 0xbf)));
                iVar5 = (iVar5 + 0x168);
                iVar6 = (iVar6 + 1);
                if ((iVar4 == 1))
                {
                    break;
                }
                if ((!(bVar1)))
                {
                    goto LAB_003b2338;
                }
            }
            uVar3 = ((uint32_t)rd32(((uint32_t)((iVar2 + 8)))));
            wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(((uint32_t)(5))));
            wr32(((uint32_t)((iVar2 + 0xc))), (uint32_t)(uVar3));
        }
        while (bVar1);
LAB_003b2338:;
        uVar3 = ((uint32_t)(0));
    }
    return uVar3;
}
}

uint64_t Auto_003B31D4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint32_t>(c_, 0x3B31FCu, &func_003B317C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar2));
        bVar1 = ((uint8_t)((iVar2 != 0xbf)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return ((uint64_t)(0));
}
}

void Auto_003B32C8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint32_t>(c_, 0x3B32F0u, &func_003B3224, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar2));
        bVar1 = ((uint8_t)((iVar2 != 0xbf)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return;
}
}

uint64_t Auto_003B3314(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint32_t>(c_, 0x3B333Cu, &func_003B3224, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar2));
        bVar1 = ((uint8_t)((iVar2 != 0xbf)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return ((uint64_t)(0));
}
}

int32_t Auto_003B3808(double param_1, int32_t param_2, uint32_t param_3, int32_t param_4, uint32_t param_5, int32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    if ((param_6 == (-(1))))
    {
        param_6 = ((int32_t)rd32(((uint32_t)((param_4 + 0x34)))));
    }
    iVar3 = ((int32_t)rd32(((uint32_t)((param_4 + 0x40)))));
    if ((iVar3 < 1000))
    {
        iVar3 = f2i((((double)(((int64_t)(iVar3)))) * param_1));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_4 + 0x44)))));
    if (((iVar1 != 100) && (uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3B3968u, &func_003AB43C))), (iVar1 <= ((int32_t)((uVar4 % 100)))))))
    {
        return (-(0x7fffffed));
    }
    iVar3 = acall<int32_t>(c_, 0x3B38B0u, &func_003B3364, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xbf), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(param_6));
    if ((iVar3 < 0))
    {
        return iVar3;
    }
    acall<uint64_t>(c_, 0x3B38CCu, &func_003B1E28, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar3));
    puVar2 = ((uint32_t)((param_2 + (iVar3 * 0x168))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(param_6))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(puVar2, (uint32_t)(param_3));
    wr32(((uint32_t)((puVar2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(param_4))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(6) * 4u)), (uint32_t)(param_5));
    return iVar3;
}
}

void Auto_003B399C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003B3808, (double)(((double)(rdf(0x00D82CB8u)))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0039A7C8, Auto_0039A7C8, DECOMP_CALLS)
DECOMP_EXPORT(0039A850, Auto_0039A850, DECOMP_CALLS)
DECOMP_EXPORT(0039AD94, Auto_0039AD94, DECOMP_CALLS)
DECOMP_EXPORT(0039ADB4, Auto_0039ADB4, DECOMP_CALLS)
DECOMP_EXPORT(0039AED4, Auto_0039AED4, DECOMP_CALLS)
DECOMP_EXPORT(0039B178, Auto_0039B178, DECOMP_CALLS)
DECOMP_EXPORT(0039B2AC, Auto_0039B2AC, DECOMP_CALLS)
DECOMP_EXPORT(0039B2D8, Auto_0039B2D8, DECOMP_CALLS)
DECOMP_EXPORT(0039B308, Auto_0039B308, DECOMP_CALLS)
DECOMP_EXPORT(0039B334, Auto_0039B334, DECOMP_CALLS)
DECOMP_EXPORT(0039B360, Auto_0039B360, DECOMP_CALLS)
DECOMP_EXPORT(0039B38C, Auto_0039B38C, DECOMP_CALLS)
DECOMP_EXPORT(0039B3B8, Auto_0039B3B8, DECOMP_CALLS)
DECOMP_EXPORT(0039B3E8, Auto_0039B3E8, DECOMP_CALLS)
DECOMP_EXPORT(0039B7E0, Auto_0039B7E0, DECOMP_CALLS)
DECOMP_EXPORT(0039B8C0, Auto_0039B8C0, DECOMP_CALLS)
DECOMP_EXPORT(0039BFB0, Auto_0039BFB0, DECOMP_CALLS)
DECOMP_EXPORT(0039BFEC, Auto_0039BFEC, DECOMP_CALLS)
DECOMP_EXPORT(0039C25C, Auto_0039C25C, DECOMP_CALLS)
DECOMP_EXPORT(0039C298, Auto_0039C298, DECOMP_CALLS)
DECOMP_EXPORT(0039D3D8, Auto_0039D3D8, DECOMP_CALLS)
DECOMP_EXPORT(0039D730, Auto_0039D730, DECOMP_CALLS)
DECOMP_EXPORT(0039E12C, Auto_0039E12C, DECOMP_CALLS)
DECOMP_EXPORT(0039E490, Auto_0039E490, DECOMP_CALLS)
DECOMP_EXPORT(0039E50C, Auto_0039E50C, DECOMP_CALLS)
DECOMP_EXPORT(0039E5A8, Auto_0039E5A8, DECOMP_CALLS)
DECOMP_EXPORT(0039E5F0, Auto_0039E5F0, DECOMP_CALLS)
DECOMP_EXPORT(0039EBC0, Auto_0039EBC0, DECOMP_CALLS)
DECOMP_EXPORT(0039F1F8, Auto_0039F1F8, DECOMP_CALLS)
DECOMP_EXPORT(0039F200, Auto_0039F200, DECOMP_CALLS)
DECOMP_EXPORT(003A0360, Auto_003A0360, DECOMP_CALLS)
DECOMP_EXPORT(003A17F4, Auto_003A17F4, DECOMP_CALLS)
DECOMP_EXPORT(003A1CB0, Auto_003A1CB0, DECOMP_CALLS)
DECOMP_EXPORT(003A225C, Auto_003A225C, DECOMP_CALLS)
DECOMP_EXPORT(003A24F4, Auto_003A24F4, DECOMP_CALLS)
DECOMP_EXPORT(003A2548, Auto_003A2548, DECOMP_CALLS)
DECOMP_EXPORT(003A2558, Auto_003A2558, DECOMP_CALLS)
DECOMP_EXPORT(003A2568, Auto_003A2568, DECOMP_CALLS)
DECOMP_EXPORT(003A25B0, Auto_003A25B0, DECOMP_CALLS)
DECOMP_EXPORT(003A2624, Auto_003A2624, DECOMP_CALLS)
DECOMP_EXPORT(003A2658, Auto_003A2658, DECOMP_CALLS)
DECOMP_EXPORT(003A2694, Auto_003A2694, DECOMP_CALLS)
DECOMP_EXPORT(003A26DC, Auto_003A26DC, DECOMP_CALLS)
DECOMP_EXPORT(003A2724, Auto_003A2724, DECOMP_CALLS)
DECOMP_EXPORT(003A276C, Auto_003A276C, DECOMP_CALLS)
DECOMP_EXPORT(003A27B4, Auto_003A27B4, DECOMP_CALLS)
DECOMP_EXPORT(003A2818, Auto_003A2818, DECOMP_CALLS)
DECOMP_EXPORT(003A287C, Auto_003A287C, DECOMP_CALLS)
DECOMP_EXPORT(003A28C0, Auto_003A28C0, DECOMP_CALLS)
DECOMP_EXPORT(003A28FC, Auto_003A28FC, DECOMP_CALLS)
DECOMP_EXPORT(003A2930, Auto_003A2930, DECOMP_CALLS)
DECOMP_EXPORT(003A296C, Auto_003A296C, DECOMP_CALLS)
DECOMP_EXPORT(003A29A0, Auto_003A29A0, DECOMP_CALLS)
DECOMP_EXPORT(003A29D0, Auto_003A29D0, DECOMP_CALLS)
DECOMP_EXPORT(003A2A04, Auto_003A2A04, DECOMP_CALLS)
DECOMP_EXPORT(003A2A50, Auto_003A2A50, DECOMP_CALLS)
DECOMP_EXPORT(003A2A9C, Auto_003A2A9C, DECOMP_CALLS)
DECOMP_EXPORT(003A2AE8, Auto_003A2AE8, DECOMP_CALLS)
DECOMP_EXPORT(003A2B34, Auto_003A2B34, DECOMP_CALLS)
DECOMP_EXPORT(003A2B80, Auto_003A2B80, DECOMP_CALLS)
DECOMP_EXPORT(003A2BCC, Auto_003A2BCC, DECOMP_CALLS)
DECOMP_EXPORT(003A2C20, Auto_003A2C20, DECOMP_CALLS)
DECOMP_EXPORT(003A2C74, Auto_003A2C74, DECOMP_CALLS)
DECOMP_EXPORT(003A2CC8, Auto_003A2CC8, DECOMP_CALLS)
DECOMP_EXPORT(003A2D1C, Auto_003A2D1C, DECOMP_CALLS)
DECOMP_EXPORT(003A2D70, Auto_003A2D70, DECOMP_CALLS)
DECOMP_EXPORT(003A2DC4, Auto_003A2DC4, DECOMP_CALLS)
DECOMP_EXPORT(003A2E18, Auto_003A2E18, DECOMP_CALLS)
DECOMP_EXPORT(003A2FEC, Auto_003A2FEC, DECOMP_CALLS)
DECOMP_EXPORT(003A3094, Auto_003A3094, DECOMP_CALLS)
DECOMP_EXPORT(003A30E8, Auto_003A30E8, DECOMP_CALLS)
DECOMP_EXPORT(003A313C, Auto_003A313C, DECOMP_CALLS)
DECOMP_EXPORT(003A3190, Auto_003A3190, DECOMP_CALLS)
DECOMP_EXPORT(003A31E4, Auto_003A31E4, DECOMP_CALLS)
DECOMP_EXPORT(003A3238, Auto_003A3238, DECOMP_CALLS)
DECOMP_EXPORT(003A328C, Auto_003A328C, DECOMP_CALLS)
DECOMP_EXPORT(003A33B8, Auto_003A33B8, DECOMP_CALLS)
DECOMP_EXPORT(003A3AD8, Auto_003A3AD8, DECOMP_CALLS)
DECOMP_EXPORT(003A3B00, Auto_003A3B00, DECOMP_CALLS)
DECOMP_EXPORT(003A3B64, Auto_003A3B64, DECOMP_CALLS)
DECOMP_EXPORT(003A3BC8, Auto_003A3BC8, DECOMP_CALLS)
DECOMP_EXPORT(003A3C2C, Auto_003A3C2C, DECOMP_CALLS)
DECOMP_EXPORT(003A3C90, Auto_003A3C90, DECOMP_CALLS)
DECOMP_EXPORT(003A3CF4, Auto_003A3CF4, DECOMP_CALLS)
DECOMP_EXPORT(003A3D58, Auto_003A3D58, DECOMP_CALLS)
DECOMP_EXPORT(003A3DF4, Auto_003A3DF4, DECOMP_CALLS)
DECOMP_EXPORT(003A3E90, Auto_003A3E90, DECOMP_CALLS)
DECOMP_EXPORT(003A3F2C, Auto_003A3F2C, DECOMP_CALLS)
DECOMP_EXPORT(003A3FC8, Auto_003A3FC8, DECOMP_CALLS)
DECOMP_EXPORT(003A406C, Auto_003A406C, DECOMP_CALLS)
DECOMP_EXPORT(003A410C, Auto_003A410C, DECOMP_CALLS)
DECOMP_EXPORT(003A4404, Auto_003A4404, DECOMP_CALLS)
DECOMP_EXPORT(003A453C, Auto_003A453C, DECOMP_CALLS)
DECOMP_EXPORT(003A45D8, Auto_003A45D8, DECOMP_CALLS)
DECOMP_EXPORT(003A4674, Auto_003A4674, DECOMP_CALLS)
DECOMP_EXPORT(003A4718, Auto_003A4718, DECOMP_CALLS)
DECOMP_EXPORT(003A47B8, Auto_003A47B8, DECOMP_CALLS)
DECOMP_EXPORT(003A4858, Auto_003A4858, DECOMP_CALLS)
DECOMP_EXPORT(003A48D4, Auto_003A48D4, DECOMP_CALLS)
DECOMP_EXPORT(003A4950, Auto_003A4950, DECOMP_CALLS)
DECOMP_EXPORT(003A49AC, Auto_003A49AC, DECOMP_CALLS)
DECOMP_EXPORT(003A6440, Auto_003A6440, DECOMP_CALLS)
DECOMP_EXPORT(003A65C4, Auto_003A65C4, DECOMP_CALLS)
DECOMP_EXPORT(003A6634, Auto_003A6634, DECOMP_CALLS)
DECOMP_EXPORT(003A670C, Auto_003A670C, DECOMP_CALLS)
DECOMP_EXPORT(003A68B4, Auto_003A68B4, DECOMP_CALLS)
DECOMP_EXPORT(003A69A8, Auto_003A69A8, DECOMP_CALLS)
DECOMP_EXPORT(003A6E7C, Auto_003A6E7C, DECOMP_CALLS)
DECOMP_EXPORT(003A76C0, Auto_003A76C0, DECOMP_CALLS)
DECOMP_EXPORT(003A83FC, Auto_003A83FC, DECOMP_CALLS)
DECOMP_EXPORT(003A8420, Auto_003A8420, DECOMP_CALLS)
DECOMP_EXPORT(003A8468, Auto_003A8468, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003A849C, Auto_003A849C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003A8554, Auto_003A8554, DECOMP_CALLS)
DECOMP_EXPORT(003A858C, Auto_003A858C, DECOMP_CALLS)
DECOMP_EXPORT(003A85C4, Auto_003A85C4, DECOMP_CALLS)
DECOMP_EXPORT(003A85FC, Auto_003A85FC, DECOMP_CALLS)
DECOMP_EXPORT(003A8690, Auto_003A8690, DECOMP_CALLS)
DECOMP_EXPORT(003A86C0, Auto_003A86C0, DECOMP_CALLS)
DECOMP_EXPORT(003A870C, Auto_003A870C, DECOMP_CALLS)
DECOMP_EXPORT(003A8758, Auto_003A8758, DECOMP_CALLS)
DECOMP_EXPORT(003A87A4, Auto_003A87A4, DECOMP_CALLS)
DECOMP_EXPORT(003A87D0, Auto_003A87D0, DECOMP_CALLS)
DECOMP_EXPORT(003A87FC, Auto_003A87FC, DECOMP_CALLS)
DECOMP_EXPORT(003A8848, Auto_003A8848, DECOMP_CALLS)
DECOMP_EXPORT(003A8894, Auto_003A8894, DECOMP_CALLS)
DECOMP_EXPORT(003A88D4, Auto_003A88D4, DECOMP_CALLS)
DECOMP_EXPORT(003A8914, Auto_003A8914, DECOMP_CALLS)
DECOMP_EXPORT(003A8954, Auto_003A8954, DECOMP_CALLS)
DECOMP_EXPORT(003A8994, Auto_003A8994, DECOMP_CALLS)
DECOMP_EXPORT(003A89D4, Auto_003A89D4, DECOMP_CALLS)
DECOMP_EXPORT(003A8A14, Auto_003A8A14, DECOMP_CALLS)
DECOMP_EXPORT(003A8A4C, Auto_003A8A4C, DECOMP_CALLS)
DECOMP_EXPORT(003A8A84, Auto_003A8A84, DECOMP_CALLS)
DECOMP_EXPORT(003A8ABC, Auto_003A8ABC, DECOMP_CALLS)
DECOMP_EXPORT(003A8AF4, Auto_003A8AF4, DECOMP_CALLS)
DECOMP_EXPORT(003A8B2C, Auto_003A8B2C, DECOMP_CALLS)
DECOMP_EXPORT(003A8B64, Auto_003A8B64, DECOMP_CALLS)
DECOMP_EXPORT(003A8B9C, Auto_003A8B9C, DECOMP_CALLS)
DECOMP_EXPORT(003A8BD4, Auto_003A8BD4, DECOMP_CALLS)
DECOMP_EXPORT(003A8C08, Auto_003A8C08, DECOMP_CALLS)
DECOMP_EXPORT(003A8C3C, Auto_003A8C3C, DECOMP_CALLS)
DECOMP_EXPORT(003A8C74, Auto_003A8C74, DECOMP_CALLS)
DECOMP_EXPORT(003A8CAC, Auto_003A8CAC, DECOMP_CALLS)
DECOMP_EXPORT(003A8CE4, Auto_003A8CE4, DECOMP_CALLS)
DECOMP_EXPORT(003A8D1C, Auto_003A8D1C, DECOMP_CALLS)
DECOMP_EXPORT(003A8D54, Auto_003A8D54, DECOMP_CALLS)
DECOMP_EXPORT(003A8D8C, Auto_003A8D8C, DECOMP_CALLS)
DECOMP_EXPORT(003A8DC4, Auto_003A8DC4, DECOMP_CALLS)
DECOMP_EXPORT(003A8DFC, Auto_003A8DFC, DECOMP_CALLS)
DECOMP_EXPORT(003A8E34, Auto_003A8E34, DECOMP_CALLS)
DECOMP_EXPORT(003A8E68, Auto_003A8E68, DECOMP_CALLS)
DECOMP_EXPORT(003A8EA0, Auto_003A8EA0, DECOMP_CALLS)
DECOMP_EXPORT(003A8ED8, Auto_003A8ED8, DECOMP_CALLS)
DECOMP_EXPORT(003A8F0C, Auto_003A8F0C, DECOMP_CALLS)
DECOMP_EXPORT(003A8F40, Auto_003A8F40, DECOMP_CALLS)
DECOMP_EXPORT(003A8F74, Auto_003A8F74, DECOMP_CALLS)
DECOMP_EXPORT(003A904C, Auto_003A904C, DECOMP_CALLS)
DECOMP_EXPORT(003A908C, Auto_003A908C, DECOMP_CALLS)
DECOMP_EXPORT(003A90C0, Auto_003A90C0, DECOMP_CALLS)
DECOMP_EXPORT(003A90F4, Auto_003A90F4, DECOMP_CALLS)
DECOMP_EXPORT(003A912C, Auto_003A912C, DECOMP_CALLS)
DECOMP_EXPORT(003A9164, Auto_003A9164, DECOMP_CALLS)
DECOMP_EXPORT(003A919C, Auto_003A919C, DECOMP_CALLS)
DECOMP_EXPORT(003A91D0, Auto_003A91D0, DECOMP_CALLS)
DECOMP_EXPORT(003A9204, Auto_003A9204, DECOMP_CALLS)
DECOMP_EXPORT(003A923C, Auto_003A923C, DECOMP_CALLS)
DECOMP_EXPORT(003A9270, Auto_003A9270, DECOMP_CALLS)
DECOMP_EXPORT(003A92A4, Auto_003A92A4, DECOMP_CALLS)
DECOMP_EXPORT(003A937C, Auto_003A937C, DECOMP_CALLS)
DECOMP_EXPORT(003A93E4, Auto_003A93E4, DECOMP_CALLS)
DECOMP_EXPORT(003A9480, Auto_003A9480, DECOMP_CALLS)
DECOMP_EXPORT(003A9618, Auto_003A9618, DECOMP_CALLS)
DECOMP_EXPORT(003A9620, Auto_003A9620, DECOMP_CALLS)
DECOMP_EXPORT(003A9628, Auto_003A9628, DECOMP_CALLS)
DECOMP_EXPORT(003A96D4, Auto_003A96D4, DECOMP_CALLS)
DECOMP_EXPORT(003A9AF8, Auto_003A9AF8, DECOMP_CALLS)
DECOMP_EXPORT(003A9B08, Auto_003A9B08, DECOMP_CALLS)
DECOMP_EXPORT(003A9B20, Auto_003A9B20, DECOMP_CALLS)
DECOMP_EXPORT(003A9D24, Auto_003A9D24, DECOMP_CALLS)
DECOMP_EXPORT(003A9D34, Auto_003A9D34, DECOMP_CALLS)
DECOMP_EXPORT(003A9D4C, Auto_003A9D4C, DECOMP_CALLS)
DECOMP_EXPORT(003A9D88, Auto_003A9D88, DECOMP_CALLS)
DECOMP_EXPORT(003A9DB8, Auto_003A9DB8, DECOMP_CALLS)
DECOMP_EXPORT(003A9DE8, Auto_003A9DE8, DECOMP_CALLS)
DECOMP_EXPORT(003A9E18, Auto_003A9E18, DECOMP_CALLS)
DECOMP_EXPORT(003A9E48, Auto_003A9E48, DECOMP_CALLS)
DECOMP_EXPORT(003A9E78, Auto_003A9E78, DECOMP_CALLS)
DECOMP_EXPORT(003A9EA8, Auto_003A9EA8, DECOMP_CALLS)
DECOMP_EXPORT(003A9ED8, Auto_003A9ED8, DECOMP_CALLS)
DECOMP_EXPORT(003A9F0C, Auto_003A9F0C, DECOMP_CALLS)
DECOMP_EXPORT(003A9F38, Auto_003A9F38, DECOMP_CALLS)
DECOMP_EXPORT(003A9F68, Auto_003A9F68, DECOMP_CALLS)
DECOMP_EXPORT(003A9F9C, Auto_003A9F9C, DECOMP_CALLS)
DECOMP_EXPORT(003AA370, Auto_003AA370, DECOMP_CALLS)
DECOMP_EXPORT(003AA378, Auto_003AA378, DECOMP_CALLS)
DECOMP_EXPORT(003AA3B4, Auto_003AA3B4, DECOMP_CALLS)
DECOMP_EXPORT(003AA41C, Auto_003AA41C, DECOMP_CALLS)
DECOMP_EXPORT(003AA458, Auto_003AA458, DECOMP_CALLS)
DECOMP_EXPORT(003AA4F8, Auto_003AA4F8, DECOMP_CALLS)
DECOMP_EXPORT(003AA55C, Auto_003AA55C, DECOMP_CALLS)
DECOMP_EXPORT(003AA5A4, Auto_003AA5A4, DECOMP_CALLS)
DECOMP_EXPORT(003AA5E8, Auto_003AA5E8, DECOMP_CALLS)
DECOMP_EXPORT(003AA62C, Auto_003AA62C, DECOMP_CALLS)
DECOMP_EXPORT(003AA664, Auto_003AA664, DECOMP_CALLS)
DECOMP_EXPORT(003AA69C, Auto_003AA69C, DECOMP_CALLS)
DECOMP_EXPORT(003AA6D8, Auto_003AA6D8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003AA6F0, Auto_003AA6F0, DECOMP_CALLS)
DECOMP_EXPORT(003AA740, Auto_003AA740, DECOMP_CALLS)
DECOMP_EXPORT(003AA790, Auto_003AA790, DECOMP_CALLS)
DECOMP_EXPORT(003AA7E0, Auto_003AA7E0, DECOMP_CALLS)
DECOMP_EXPORT(003AA830, Auto_003AA830, DECOMP_CALLS)
DECOMP_EXPORT(003AA878, Auto_003AA878, DECOMP_CALLS)
DECOMP_EXPORT(003AA8BC, Auto_003AA8BC, DECOMP_CALLS)
DECOMP_EXPORT(003AA900, Auto_003AA900, DECOMP_CALLS)
DECOMP_EXPORT(003AA94C, Auto_003AA94C, DECOMP_CALLS)
DECOMP_EXPORT(003AAE8C, Auto_003AAE8C, DECOMP_CALLS)
DECOMP_EXPORT(003AAEC8, Auto_003AAEC8, DECOMP_CALLS)
DECOMP_EXPORT(003AAF04, Auto_003AAF04, DECOMP_CALLS)
DECOMP_EXPORT(003AAF3C, Auto_003AAF3C, DECOMP_CALLS)
DECOMP_EXPORT(003AB0A8, Auto_003AB0A8, DECOMP_CALLS)
DECOMP_EXPORT(003AB150, Auto_003AB150, DECOMP_CALLS)
DECOMP_EXPORT(003AB230, Auto_003AB230, DECOMP_CALLS)
DECOMP_EXPORT(003AB268, Auto_003AB268, DECOMP_CALLS)
DECOMP_EXPORT(003AB2A4, Auto_003AB2A4, DECOMP_CALLS)
DECOMP_EXPORT(003AB2E0, Auto_003AB2E0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003AB474, Auto_003AB474, DECOMP_CALLS)
DECOMP_EXPORT(003AB4A8, Auto_003AB4A8, DECOMP_CALLS)
DECOMP_EXPORT(003AB4E4, Auto_003AB4E4, DECOMP_CALLS)
DECOMP_EXPORT(003AB510, Auto_003AB510, DECOMP_CALLS)
DECOMP_EXPORT(003AB68C, Auto_003AB68C, DECOMP_CALLS)
DECOMP_EXPORT(003AB6DC, Auto_003AB6DC, DECOMP_CALLS)
DECOMP_EXPORT(003AB9D4, Auto_003AB9D4, DECOMP_CALLS)
DECOMP_EXPORT(003ABA84, Auto_003ABA84, DECOMP_CALLS)
DECOMP_EXPORT(003ABF8C, Auto_003ABF8C, DECOMP_CALLS)
DECOMP_EXPORT(003ABFB8, Auto_003ABFB8, DECOMP_CALLS)
DECOMP_EXPORT(003ABFE4, Auto_003ABFE4, DECOMP_CALLS)
DECOMP_EXPORT(003AC010, Auto_003AC010, DECOMP_CALLS)
DECOMP_EXPORT(003AC03C, Auto_003AC03C, DECOMP_CALLS)
DECOMP_EXPORT(003AC0CC, Auto_003AC0CC, DECOMP_CALLS)
DECOMP_EXPORT(003AC4C0, Auto_003AC4C0, DECOMP_CALLS)
DECOMP_EXPORT(003AC800, Auto_003AC800, DECOMP_CALLS)
DECOMP_EXPORT(003AC928, Auto_003AC928, DECOMP_CALLS)
DECOMP_EXPORT(003ACD34, Auto_003ACD34, DECOMP_CALLS)
DECOMP_EXPORT(003ACF10, Auto_003ACF10, DECOMP_CALLS)
DECOMP_EXPORT(003ACF50, Auto_003ACF50, DECOMP_CALLS)
DECOMP_EXPORT(003AD4BC, Auto_003AD4BC, DECOMP_CALLS)
DECOMP_EXPORT(003AD57C, Auto_003AD57C, DECOMP_CALLS)
DECOMP_EXPORT(003AD698, Auto_003AD698, DECOMP_CALLS)
DECOMP_EXPORT(003AD70C, Auto_003AD70C, DECOMP_CALLS)
DECOMP_EXPORT(003AD7A8, Auto_003AD7A8, DECOMP_CALLS)
DECOMP_EXPORT(003AD844, Auto_003AD844, DECOMP_CALLS)
DECOMP_EXPORT(003AD8D0, Auto_003AD8D0, DECOMP_CALLS)
DECOMP_EXPORT(003AD95C, Auto_003AD95C, DECOMP_CALLS)
DECOMP_EXPORT(003AD9E8, Auto_003AD9E8, DECOMP_CALLS)
DECOMP_EXPORT(003ADA5C, Auto_003ADA5C, DECOMP_CALLS)
DECOMP_EXPORT(003ADBFC, Auto_003ADBFC, DECOMP_CALLS)
DECOMP_EXPORT(003ADD3C, Auto_003ADD3C, DECOMP_CALLS)
DECOMP_EXPORT(003ADDB0, Auto_003ADDB0, DECOMP_CALLS)
DECOMP_EXPORT(003ADF28, Auto_003ADF28, DECOMP_CALLS)
DECOMP_EXPORT(003AE4B8, Auto_003AE4B8, DECOMP_CALLS)
DECOMP_EXPORT(003AEF8C, Auto_003AEF8C, DECOMP_CALLS)
DECOMP_EXPORT(003AF0E8, Auto_003AF0E8, DECOMP_CALLS)
DECOMP_EXPORT(003AF158, Auto_003AF158, DECOMP_CALLS)
DECOMP_EXPORT(003AF1C8, Auto_003AF1C8, DECOMP_CALLS)
DECOMP_EXPORT(003AF26C, Auto_003AF26C, DECOMP_CALLS)
DECOMP_EXPORT(003AF2AC, Auto_003AF2AC, DECOMP_CALLS)
DECOMP_EXPORT(003B0070, Auto_003B0070, DECOMP_CALLS)
DECOMP_EXPORT(003B0124, Auto_003B0124, DECOMP_CALLS)
DECOMP_EXPORT(003B0208, Auto_003B0208, DECOMP_CALLS)
DECOMP_EXPORT(003B02B4, Auto_003B02B4, DECOMP_CALLS)
DECOMP_EXPORT(003B0964, Auto_003B0964, DECOMP_CALLS)
DECOMP_EXPORT(003B0B10, Auto_003B0B10, DECOMP_CALLS)
DECOMP_EXPORT(003B1CD4, Auto_003B1CD4, DECOMP_CALLS)
DECOMP_EXPORT(003B1D64, Auto_003B1D64, DECOMP_CALLS)
DECOMP_EXPORT(003B1DA8, Auto_003B1DA8, DECOMP_CALLS)
DECOMP_EXPORT(003B1F14, Auto_003B1F14, DECOMP_CALLS)
DECOMP_EXPORT(003B22BC, Auto_003B22BC, DECOMP_CALLS)
DECOMP_EXPORT(003B31D4, Auto_003B31D4, DECOMP_CALLS)
DECOMP_EXPORT(003B32C8, Auto_003B32C8, DECOMP_CALLS)
DECOMP_EXPORT(003B3314, Auto_003B3314, DECOMP_CALLS)
DECOMP_EXPORT(003B3808, Auto_003B3808, DECOMP_CALLS)
DECOMP_EXPORT(003B399C, Auto_003B399C, DECOMP_CALLS)

// calls_003B39B0.cpp -- functions 0x003B39B0-0xFFFFFFFF that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

double Auto_003B3FB4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x180u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3B3FD0u, &func_003B3E68, (int64_t)(int32_t)((param_1 + 0x40)), (uint64_t)(uint32_t)((sp_ - 0x110u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1bd0) * 4u)));
    if ((iVar3 == 0))
    {
        puVar1 = rd32(((uint32_t)(((sp_ - 0x110u)) + (uint32_t)(0) * 4u)));
    }
    return ((double)(bits_f(puVar1)));
}
}


double Auto_003B4028(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x180u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3B403Cu, &func_003B3E68, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x110u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1bd0) * 4u)));
    if ((iVar3 == 0))
    {
        puVar1 = rd32((sp_ - 0x10Cu));
    }
    return ((double)(bits_f(puVar1)));
}
}

double Auto_003B405C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x180u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3B4070u, &func_003B3E68, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x110u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1bd0) * 4u)));
    if ((iVar3 == 0))
    {
        puVar1 = rd32(((uint32_t)(((sp_ - 0x110u)) + (uint32_t)(0) * 4u)));
    }
    return ((double)(bits_f(puVar1)));
}
}


uint32_t Auto_003B4490(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3B44ACu, &func_003B4464, (int64_t)(int32_t)(param_1))));
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1bce) * 4u)))) + (uint32_t)(((int32_t)(((uint32_t)((0x00001024u) + (uint32_t)((param_1 * 0x40)))))))))));
        wr32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1bce) * 4u)))) + (uint32_t)(((int32_t)(((uint32_t)((0x00001024u) + (uint32_t)((param_1 * 0x40))))))))), (uint32_t)(((uint32_t)(0))));
    }
    return uVar3;
}
}

double Auto_003B44F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x3B450Cu, &func_003B4464, (int64_t)(int32_t)(param_1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1bd0) * 4u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((0x00001004u) + (uint32_t)(((int32_t)(((uint32_t)((rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1bce) * 4u)))) + (uint32_t)((param_1 * 0x40))))))))));
    }
    return ((double)(bits_f(puVar1)));
}
}

int32_t Auto_003B4544(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3B4568u, &func_003B4464, (int64_t)(int32_t)(param_2))));
    uVar3 = 0x80000006u;
    if ((iVar2 != 0))
    {
        uVar3 = ((uint32_t)(0));
        wrf(((uint32_t)((0x00001004u) + (uint32_t)(((int32_t)(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1bce) * 4u)))) + (uint32_t)((param_2 * 0x40))))))))), (float)(((float)(param_1))));
    }
    return ((int32_t)(uVar3));
}
}



uint64_t Auto_003B4A10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    uint64_t uVar1 = 0;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3B4A2Cu, &func_003B4464, (int64_t)(int32_t)(param_1))));
    if ((iVar2 == 0))
    {
        return ((uint64_t)(0));
    }
    uVar1 = acall<uint64_t>(c_, 0x0u, &func_003B4970, (int64_t)(int32_t)((param_1 + 0x40)));
    return uVar1;
}
}

uint64_t Auto_003B4B28()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    uint32_t puVar5 = 0;
    uint64_t uVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    int32_t iVar10 = 0;
    int32_t iVar11 = 0;
    uint64_t uVar12 = 0;
    int32_t iVar13 = 0;
    int64_t lVar14 = 0;
    uVar6 = ZEXT48(0x00D7BE28u);
    iVar8 = ((int32_t)(acall<uint32_t>(c_, 0x3B4B74u, &func_003A8548)));
    piVar1 = rd32(((uint32_t)((iVar8 + 0x1c4c))));
    uVar12 = ((uint64_t)(0));
    iVar8 = ((int32_t)rd32(((uint32_t)((((int32_t)(uVar6)) + 0x6f38)))));
    iVar11 = (-(0x40));
    iVar2 = ((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u))));
    iVar10 = ((int32_t)rd32(piVar1));
    iVar3 = ((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u))));
    do
    {
        while (1)
        {
            iVar13 = ((int32_t)(uVar12));
            piVar4 = ((uint32_t)(((iVar13 * 0x40) + iVar8)));
            if ((0x3f < iVar13))
            {
                break;
            }
            if ((iVar13 < iVar10))
            {
                wr32(piVar4, (uint32_t)(((((int32_t)(piVar1)) + ((int32_t)(((uVar12 & 0xffffffffu) << 4)))) + 0x3c)));
                wr8(((uint32_t)((piVar4) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(1))));
                acall<uint32_t>(c_, 0x3B4D48u, &func_003B4324, (int64_t)(int32_t)(iVar13));
                goto LAB_003b4bd4;
            }
LAB_003b4bc8:;
            wr8(((uint32_t)((piVar4) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(0))));
            wr32(piVar4, (uint32_t)(0));
LAB_003b4bd4:;
            iVar7 = ((int32_t)(uVar6));
            uVar12 = (uVar12 + 1);
            wr32(((uint32_t)((piVar4) + (uint32_t)(9) * 4u)), (uint32_t)(1));
            iVar11 = (iVar11 + 1);
            if ((uVar12 == 0x44))
            {
                goto LAB_003b4c8c;
            }
        }
        if ((iVar3 <= iVar11))
        {
            goto LAB_003b4bc8;
        }
        wr8(((uint32_t)((piVar4) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(1))));
        wr32(piVar4, (uint32_t)(((int32_t)(((uint32_t)((((uint32_t)((piVar1) + (uint32_t)(((iVar13 * 4)) * 4u)))) + (uint32_t)((0xf) * 4u)))))));
        iVar9 = ((int32_t)(acall<uint64_t>(c_, 0x3B4C28u, &func_003B4464, (int64_t)(int32_t)(iVar11))));
        iVar7 = ((int32_t)(uVar6));
        if ((iVar9 == 0))
        {
            goto LAB_003b4bd4;
        }
        wr32(((uint32_t)((piVar4) + (uint32_t)(3) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((piVar4) + (uint32_t)(0xb) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((piVar4) + (uint32_t)(0xe) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((piVar4) + (uint32_t)(0xf) * 4u)), (uint32_t)(0));
        iVar9 = ((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(((iVar13 * 4) + 0x11)) * 4u))));
        wr32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(((iVar13 * 4) + 0x10)) * 4u))))));
        wr32(((uint32_t)((piVar4) + (uint32_t)(2) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((piVar4) + (uint32_t)(10) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((piVar4) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((piVar4) + (uint32_t)(0xd) * 4u)), (uint32_t)(0));
        if ((((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)(4) * 4u)))) == iVar9))
        {
            goto LAB_003b4bd4;
        }
        uVar12 = (uVar12 + 1);
        wr32(((uint32_t)((piVar4) + (uint32_t)(9) * 4u)), (uint32_t)(1));
        iVar11 = (iVar11 + 1);
        wr32(((uint32_t)((piVar4) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(((iVar13 * 4) + 0x11)) * 4u))))));
        wr32(((uint32_t)((piVar4) + (uint32_t)(9) * 4u)), (uint32_t)(1));
    }
    while ((uVar12 != 0x44));
LAB_003b4c8c:;
    iVar8 = ((int32_t)rd32(((uint32_t)((iVar7 + 0x6f44)))));
    iVar10 = 0;
    lVar14 = ((int64_t)(0x20));
    do
    {
        while (1)
        {
            iVar3 = (iVar10 * 4);
            puVar5 = ((uint32_t)(((iVar10 * 8) + iVar8)));
            if ((iVar2 <= iVar10))
            {
                break;
            }
            iVar10 = (iVar10 + 1);
            wr32(puVar5, (uint32_t)(((uint32_t)(((uint32_t)((((uint32_t)((piVar1) + (uint32_t)((iVar3) * 4u)))) + (uint32_t)((0x11f) * 4u)))))));
            wr32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(1))));
            lVar14 = (lVar14 + (-(1)));
            if ((lVar14 == 0))
            {
                return ((uint64_t)(0));
            }
        }
        iVar10 = (iVar10 + 1);
        wr32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar5, (uint32_t)(((uint32_t)(0))));
        lVar14 = (lVar14 + (-(1)));
    }
    while ((lVar14 != 0));
    return ((uint64_t)(0));
}
}

int32_t Auto_003B4E2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t pcVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    if ((((int32_t)(((uint32_t)rd32(((uint32_t)((0x00027614u) + (uint32_t)(param_1))))))) < 1))
    {
        return (-(1));
    }
    pcVar1 = rd32(((uint32_t)((0x00027618u + param_1))));
    iVar3 = 0;
    pcVar2 = pcVar1;
    if ((((int8_t)rd8(pcVar1)) != '\0'))
    {
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((0x00027614u) + (uint32_t)(param_1)))))));
        iVar3 = 0;
        do
        {
            iVar3 = (iVar3 + 1);
            uVar4 = (uVar4 - 1);
            if ((uVar4 == 0))
            {
                return (-(1));
            }
            pcVar2 = ((uint32_t)((pcVar1) + (uint32_t)(iVar3)));
        }
        while ((((int8_t)rd8(pcVar2)) != '\0'));
    }
    wr8(pcVar2, (uint8_t)('\x01'));
    acall<uint64_t>(c_, 0x3B4ED4u, &func_003A225C, (uint64_t)(uint32_t)(((iVar3 * ((int32_t)rd32(((uint32_t)((param_1 + 0x27620)))))) + ((int32_t)rd32(((uint32_t)(((0x00027618u + param_1) + 4))))))));
    return iVar3;
}
}

void Auto_003B5010(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B5030u, &func_003B8E48, (int64_t)(int32_t)((param_1 + 4)));
    acall<uint8_t>(c_, 0x3B5038u, &func_0039A01C);
    acall<uint64_t>(c_, 0x3B5040u, &func_003B6B74);
    acall<uint64_t>(c_, 0x0u, &func_003B4D5C, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_003B513C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B5154u, &func_003B8F04, (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}

void Auto_003B5168(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B5180u, &func_003B8F04, (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}

void Auto_003B5194(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B51C0u, &func_003B8FDC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d85) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003B51EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B5218u, &func_003B8FDC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9d85) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

int32_t Auto_003B5360()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar2 = acall<uint64_t>(c_, 0x3B5370u, &func_003B5340);
    uVar1 = ((uint64_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((int32_t)(((((uint32_t)((((uVar1 - (uVar1 ^ uVar2)) & 0xffffffffu) >> 0x1e))) & 2) - 2)));
}
}

void Auto_003B53D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) != (-(1))))
    {
        acall<uint64_t>(c_, 0x3B5408u, &func_003B4DE8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((uint32_t)rd32(param_1))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0xffffffffu));
    }
    return;
}
}

void Auto_003B5428(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3B545Cu, &func_003B53D8);
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003B55A0(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    if ((((double)(rdf(((uint32_t)((param_2 + 0x2c)))))) != param_1))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
        wrf(((uint32_t)((param_2 + 0x2c))), (float)(((float)(param_1))));
        if ((iVar2 != (-(1))))
        {
            ppuVar3 = 0x00D7BE28u;
            acall<double>(c_, 0x3B55E8u, &func_003B44F0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))))));
            dVar4 = acall<double>(c_, 0x3B55F0u, &func_003AB570);
            acall<uint64_t>(c_, 0x3B5600u, &func_003996F4, (double)(((double)(((float)((param_1 * dVar4)))))), (int64_t)(int32_t)(iVar2));
        }
        puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1bd5) * 4u)));
        if (((rdf(((uint32_t)((param_2 + 0x2c)))) < bits_f(puVar1)) || (puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1bd4) * 4u))), (bits_f(puVar1) < rdf(((uint32_t)((param_2 + 0x2c))))))))
        {
            wr32(((uint32_t)((param_2 + 0x2c))), (uint32_t)(puVar1));
        }
    }
    return;
}
}

uint8_t Auto_003B5D58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint8_t bVar2 = 0;
    bVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != (-(1))))
    {
        uVar1 = ((uint64_t)(acall<uint8_t>(c_, 0x3B5D7Cu, &func_00399640, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))))));
        bVar2 = ((uint8_t)(((-(1)) < ((int64_t)(((uVar1 & 0xff) - 1))))));
    }
    return bVar2;
}
}

uint32_t Auto_003B5FE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B5FF8u, &func_003B5340)));
    uVar2 = 0xfffffffeu;
    if (((iVar1 != 0) && (uVar2 = 0xffffffffu, (((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) != 0))))
    {
        acall<uint64_t>(c_, 0x3B603Cu, &func_00399AF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(0));
        uVar2 = ((uint32_t)(0));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    }
    return uVar2;
}
}

uint32_t Auto_003B6050(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B6068u, &func_003B5340)));
    uVar2 = 0xfffffffeu;
    if (((iVar1 != 0) && (uVar2 = 0xffffffffu, (((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) != 1))))
    {
        acall<uint64_t>(c_, 0x3B60ACu, &func_00399AF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(1));
        uVar2 = ((uint32_t)(0));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(1))));
    }
    return uVar2;
}
}

uint32_t Auto_003B60C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B60D8u, &func_003B5340)));
    uVar2 = 0xfffffffeu;
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x3B60F0u, &func_00399B40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        uVar2 = ((uint32_t)(0));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    }
    return uVar2;
}
}

uint32_t Auto_003B6348(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B6360u, &func_003B5340)));
    uVar2 = 0xfffffffeu;
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x3B6378u, &func_00399B78, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        uVar2 = ((uint32_t)(0));
    }
    return uVar2;
}
}

void Auto_003B643C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B6458u, &func_003B5340)));
    if ((iVar1 != 0))
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) == 1) && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3B64B0u, &func_00399508, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))), (cVar2 != '\0'))))
        {
            acall<uint64_t>(c_, 0x0u, &func_003B5428, (int64_t)(int32_t)(param_1));
            return;
        }
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x3B6478u, &func_00399640, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))));
        if ((cVar2 == '\0'))
        {
            acall<uint32_t>(c_, 0x3B64E8u, &func_00399D24, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
            wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(1))));
            return;
        }
    }
    return;
}
}

void Auto_003B68A4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003B6724, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}


int32_t Auto_003B6D00(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t piVar6 = 0;
    int64_t lVar7 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D82DA0u)));
    iVar4 = 0;
    puVar5 = ((uint32_t)((rd32(0x00D82DA0u) + 0x60)));
    do
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x3B6D44u, &func_008D584C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(puVar5))));
        bVar1 = ((uint8_t)((iVar4 != 7)));
        if ((iVar3 == 0))
        {
            return ((int32_t)rd32(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)((iVar4 * 4))))) + (uint32_t)(0x40)))));
        }
        iVar4 = (iVar4 + 1);
        puVar5 = ((uint32_t)((puVar5) + (uint32_t)(0x100)));
    }
    while (bVar1);
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3B6D64u, &func_003B6CAC, (uint64_t)(uint64_t)(param_1))));
    if ((iVar4 != (-(1))))
    {
        puVar5 = ((uint32_t)((puVar2) + (uint32_t)(0x60)));
        iVar3 = 0;
        lVar7 = ((int64_t)(8));
        piVar6 = ((uint32_t)((puVar2) + (uint32_t)(0x40)));
        do
        {
            if ((((int32_t)rd32(piVar6)) == (-(1))))
            {
                acall<uint64_t>(c_, 0x3B6E10u, &func_008D6FAC, (uint64_t)(uint32_t)(puVar5), (uint64_t)(uint64_t)(param_1));
                wr32(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)((iVar3 * 4))))) + (uint32_t)(0x40))), (uint32_t)(iVar4));
                return iVar4;
            }
            iVar3 = (iVar3 + 1);
            puVar5 = ((uint32_t)((puVar5) + (uint32_t)(0x100)));
            lVar7 = (lVar7 + (-(1)));
            piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
        }
        while ((lVar7 != 0));
    }
    return iVar4;
}
}

void Auto_003B6FE4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B6FF4u, &func_008D6F9C);
    return;
}
}

uint32_t Auto_003B709C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B70ACu, &func_008D592C)));
    return uVar1;
}
}

uint32_t Auto_003B70C4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B70D4u, &func_008D58AC)));
    return uVar1;
}
}

int32_t Auto_003B7458(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    uVar1 = acall<uint32_t>(c_, 0x3B74B4u, &func_003C1B68, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B74C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3B7514u, &func_003C11B8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7520(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = acall<uint32_t>(c_, 0x3B7574u, &func_003C1168, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7580(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3B75D4u, &func_003C10E4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003B75E0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = acall<uint32_t>(c_, 0x3B7638u, &func_003BF4BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2));
        }
    }
    return uVar1;
}
}

int32_t Auto_003B7644(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B769Cu, &func_003BF4B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B76A8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B7704u, &func_003BF49C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7710(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B776Cu, &func_003BF488, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7778(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B77CCu, &func_003BF960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B77D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B782Cu, &func_003BF954, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7838(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    uVar1 = acall<uint32_t>(c_, 0x3B7898u, &func_003BF3B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B78A4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B7900u, &func_003BF480, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B790C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B7960u, &func_003BF398, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B796C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B79C0u, &func_003BF380, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B79CC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B7A24u, &func_003BFA40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7A30(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B7A88u, &func_003BFB84, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7A98(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B7AECu, &func_003BFA4C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7B88(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    if ((param_2 == ((uint32_t)(0x0))))
    {
        return ((int32_t)(0x80000000u));
    }
    dVar1 = acall<double>(c_, 0x3B7BF0u, &func_003BF378, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))));
    wrf(param_2, (float)(((float)(dVar1))));
    return 0;
}
}

int32_t Auto_003B7C00(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    double dVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D82DF0u)));
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    if ((param_2 == ((uint32_t)(0x0))))
    {
        return ((int32_t)(0x80000000u));
    }
    uVar2 = acall<uint32_t>(c_, 0x3B7C74u, &func_003A8548);
    acall<double>(c_, 0x3B7C90u, &func_003BF378, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)((param_1 * 4))))) + (uint32_t)(4)))))));
    dVar3 = acall<double>(c_, 0x3B7C9Cu, &func_003AB77C, (uint64_t)(uint32_t)(uVar2));
    wrf(param_2, (float)(((float)(dVar3))));
    return 0;
}
}

int32_t Auto_003B7CAC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B7D00u, &func_003BFB94, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7D9C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = acall<uint32_t>(c_, 0x3B7DF0u, &func_003C1CFC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003B7E58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B7E98u, &func_003BF358, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return uVar1;
}
}

int32_t Auto_003B7F84(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = acall<uint32_t>(c_, 0x3B7FD8u, &func_003BF2C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B7FE4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = acall<uint32_t>(c_, 0x3B8038u, &func_003C1D3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003B8044(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3B8098u, &func_003BF2CC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return uVar1;
}
}

uint32_t Auto_003B80A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3B80F8u, &func_003C1D88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return uVar1;
}
}

int32_t Auto_003B8104(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B815Cu, &func_003BF2B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2))));
        }
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003B8168(int32_t param_1, uint32_t param_2, uint32_t param_3, uint64_t param_4, uint64_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return 0x8000000au;
    }
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B81C8u, &func_003BF1E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

int32_t Auto_003B81D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B8228u, &func_003BF290, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B8234(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = acall<uint32_t>(c_, 0x3B828Cu, &func_003BFBA4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3));
        }
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003B8298(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = acall<uint32_t>(c_, 0x3B82F0u, &func_003C20F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2));
        }
    }
    return uVar1;
}
}

int32_t Auto_003B82FC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x8000000au;
    if (((-(1)) < param_1))
    {
        if ((param_1 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B8354u, &func_003BF208, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2))));
        }
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B83D4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B843Cu, &func_003C24F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (int64_t)(int32_t)(0))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B84C0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
    {
        return ((int32_t)(0x8000000au));
    }
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B8528u, &func_003C24F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)(param_4), (int64_t)(int32_t)(0))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003B8534(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D82DF0u)));
    if ((param_1 == (-(1))))
    {
        if ((0 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            iVar3 = 0;
            puVar4 = ((uint32_t)(rd32(0x00D82DF0u)));
            do
            {
                puVar4 = ((uint32_t)((puVar4) + (uint32_t)((1) * 4u)));
                iVar3 = (iVar3 + 1);
                acall<uint64_t>(c_, 0x3B8580u, &func_003C1A40, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar4))));
            }
            while ((iVar3 < ((int32_t)rd32(puVar1))));
        }
        uVar2 = ((uint32_t)(0));
    }
    else
    {
        if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
        {
            uVar2 = 0x8000000au;
        }
        else
        {
            uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x3B85ECu, &func_003C1A40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return ((int32_t)(uVar2));
}
}

uint32_t Auto_003B87B4(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D82DF0u)));
    iVar1 = (((int32_t)(param_2)) >> 0x1f);
    if ((param_1 == (-(1))))
    {
        if ((0 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            iVar4 = 0;
            puVar5 = ((uint32_t)(rd32(0x00D82DF0u)));
            do
            {
                puVar5 = ((uint32_t)((puVar5) + (uint32_t)((1) * 4u)));
                iVar4 = (iVar4 + 1);
                acall<uint64_t>(c_, 0x3B881Cu, &func_003C1AE8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar5))), (uint64_t)(uint64_t)((((((int64_t)(iVar1)) - (((int64_t)(iVar1)) ^ param_2)) & 0xffffffffu) >> 0x1f)));
            }
            while ((iVar4 < ((int32_t)rd32(puVar2))));
        }
        uVar3 = ((uint32_t)(0));
    }
    else
    {
        if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
        {
            uVar3 = 0x8000000au;
        }
        else
        {
            uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3B889Cu, &func_003C1AE8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))), (uint64_t)(uint64_t)((((((int64_t)(iVar1)) - (((int64_t)(iVar1)) ^ param_2)) >> 0x1f) & 1)))));
        }
    }
    return uVar3;
}
}

uint32_t Auto_003B88A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D82DF0u)));
    if ((param_1 == (-(1))))
    {
        if ((0 < ((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u)))))))
        {
            iVar3 = 0;
            puVar4 = ((uint32_t)(rd32(0x00D82DF0u)));
            do
            {
                puVar4 = ((uint32_t)((puVar4) + (uint32_t)((1) * 4u)));
                iVar3 = (iVar3 + 1);
                acall<uint64_t>(c_, 0x3B88F0u, &func_003C22C0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar4))));
            }
            while ((iVar3 < ((int32_t)rd32(puVar1))));
        }
        uVar2 = ((uint32_t)(0));
    }
    else
    {
        if (((param_1 < 0) || (((int32_t)rd32(((uint32_t)(rd32(0x00D82DF0u))))) <= param_1)))
        {
            uVar2 = 0x8000000au;
        }
        else
        {
            uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x3B895Cu, &func_003C22C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((rd32(0x00D82DF0u) + (param_1 * 4)) + 4)))))))));
        }
    }
    return uVar2;
}
}

void Auto_003B8E18(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B8E34u, &func_003B9670, (uint64_t)(uint32_t)(((uint32_t)((0x0002400Cu) + (uint32_t)(param_1)))));
    return;
}
}

void Auto_003B8E48(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B8E70u, &func_003B9540, (uint64_t)(uint32_t)(((uint32_t)((0x0002400Cu) + (uint32_t)(param_1)))));
    acall<uint64_t>(c_, 0x3B8E7Cu, &func_003B90D4, (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}




void Auto_003B9058(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3B9090u, &func_003B93C8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x3B909Cu, &func_003B9834, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x9003) * 4u)))));
    return;
}
}

uint32_t Auto_003B9168(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B9190u, &func_003BEAF0, (int64_t)(int32_t)(((param_1 + (param_2 * 0x24)) + 8)))));
    return uVar1;
}
}

int32_t Auto_003B956C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = 0;
    iVar4 = (param_1 + 4);
    do
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3B95A0u, &func_003B5340, (int64_t)(int32_t)(iVar4))));
        bVar1 = ((uint8_t)((iVar3 != 0xbf)));
        if ((iVar2 == 0))
        {
            return iVar3;
        }
        iVar3 = (iVar3 + 1);
        iVar4 = (iVar4 + 0x48);
    }
    while (bVar1);
    return (-(1));
}
}

uint64_t Auto_003B95EC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((param_1 + (param_2 * 0x48)) + 4);
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3B961Cu, &func_003B5340, (int64_t)(int32_t)(iVar1))));
    if ((iVar2 == 1))
    {
        acall<uint32_t>(c_, 0x3B9648u, &func_003B60C0, (int64_t)(int32_t)(iVar1));
        acall<uint64_t>(c_, 0x3B9654u, &func_003B6398, (uint64_t)(uint32_t)(iVar1));
        return ((uint64_t)(1));
    }
    return ((uint64_t)(1));
}
}

uint64_t Auto_003B9670(int32_t param_1, uint64_t param_2)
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
        acall<uint64_t>(c_, 0x3B96A4u, &func_003B643C, (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint64_t)(param_2));
        bVar1 = ((uint8_t)((iVar2 != 0xbf)));
        iVar2 = (iVar2 + 1);
        iVar3 = (iVar3 + 0x48);
    }
    while (bVar1);
    return ((uint64_t)(1));
}
}

void Auto_003B977C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_1 != (-(4))))
    {
        iVar1 = (param_1 + 0x3604);
        while (((param_1 + 4) != iVar1))
        {
            iVar1 = (iVar1 + (-(0x48)));
            acall<uint64_t>(c_, 0x3B97B4u, &func_003B6434, (uint64_t)(uint32_t)(iVar1));
        }
    }
    return;
}
}

void Auto_003B97D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_1 != (-(4))))
    {
        iVar1 = (param_1 + 0x3604);
        while (((param_1 + 4) != iVar1))
        {
            iVar1 = (iVar1 + (-(0x48)));
            acall<uint64_t>(c_, 0x3B9810u, &func_003B6434, (uint64_t)(uint32_t)(iVar1));
        }
    }
    return;
}
}


void Auto_003B98EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    iVar2 = 0xbe;
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x3B9928u, &func_003B52A0, (uint64_t)(uint32_t)(puVar3));
        bVar1 = ((uint8_t)((iVar2 != (-(1)))));
        puVar3 = ((uint32_t)((puVar3) + (uint32_t)((0x12) * 4u)));
        iVar2 = (iVar2 + (-(1)));
    }
    while (bVar1);
    return;
}
}

double Auto_003B9A84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar2 = acall<double>(c_, 0x3B9A94u, &func_003B9A20);
    if ((((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1bfc) * 4u)))))) < dVar2))
    {
        dVar2 = ((double)(((float)((dVar2 - ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1bfa) * 4u)))))))))));
    }
    return dVar2;
}
}

uint32_t Auto_003B9AB8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B9AC8u, &func_003BED0C)));
    return uVar1;
}
}

uint32_t Auto_003B9AE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    if ((param_1 != ((uint32_t)(0x0))))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B9B08u, &func_003BED0C, (double)(((double)(rdf(param_1)))))));
        if ((((iVar1 != 1) && (iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B9B1Cu, &func_003BED0C, (double)(((double)(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))))), (iVar1 != 1))) && (iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B9B30u, &func_003BED0C, (double)(((double)(rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))))))), (iVar1 != 1))))
        {
            uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x3B9B44u, &func_003BED0C, (double)(((double)(rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))))))));
            uVar3 = ((uint32_t)((((int32_t)((uVar2 ^ 1))) >> 0x1f)));
            return (((((uVar3 ^ uVar2) ^ 1) - uVar3) - 1) >> 0x1f);
        }
        uVar3 = ((uint32_t)(1));
    }
    return uVar3;
}
}

uint32_t Auto_003B9B94(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    if ((param_1 != ((uint32_t)(0x0))))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B9BBCu, &func_003BED0C, (double)(((double)(rdf(param_1)))))));
        if (((iVar1 != 1) && (iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3B9BD0u, &func_003BED0C, (double)(((double)(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))))), (iVar1 != 1))))
        {
            uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x3B9BE4u, &func_003BED0C, (double)(((double)(rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))))));
            uVar3 = ((uint32_t)((((int32_t)((uVar2 ^ 1))) >> 0x1f)));
            return (((((uVar3 ^ uVar2) ^ 1) - uVar3) - 1) >> 0x1f);
        }
        uVar3 = ((uint32_t)(1));
    }
    return uVar3;
}
}

uint32_t Auto_003B9D14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B9D24u, &func_003BEC68)));
    return uVar1;
}
}

void Auto_003B9D3C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B9D4Cu, &func_003BEED8);
    return;
}
}

uint32_t Auto_003B9D84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B9D94u, &func_003BEBF4)));
    return uVar1;
}
}

uint32_t Auto_003B9DD4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3B9DE4u, &func_003BEBBC)));
    return uVar1;
}
}

void Auto_003B9DFC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3B9E0Cu, &func_003BEF84);
    return;
}
}

void Auto_003B9E20()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3B9E30u, &func_003BF0C0);
    return;
}
}

void Auto_003B9E44()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3B9E54u, &func_003BEFA8);
    return;
}
}

int32_t Auto_003BA1D0(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3BA1FCu, &func_003B9FD8, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    if ((iVar2 == 0))
    {
        iVar2 = 0;
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3BA254u, &func_003BB7AC, (int64_t)(int32_t)((param_1 + 0x8030c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))))));
        if (((param_3 < 0) || (iVar3 <= param_3)))
        {
            acall<uint64_t>(c_, 0x3BA224u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c0a) * 4u)))), (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(iVar3));
            return (-(0x7ffffff1));
        }
    }
    else
    {
        acall<uint64_t>(c_, 0x3BA27Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c09) * 4u)))), (int64_t)(int32_t)(iVar2));
    }
    return iVar2;
}
}

int32_t Auto_003BA2A4(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3BA2D8u, &func_003BA1D0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
    if ((iVar2 == 0))
    {
        return ((int32_t)rd32(((uint32_t)(((param_1 + (((param_2 * 0x802) + param_3) * 4)) + 0x110)))));
    }
    acall<uint64_t>(c_, 0x3BA33Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c0b) * 4u)))), (int64_t)(int32_t)(iVar2));
    return iVar2;
}
}

void Auto_003BA494(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint32_t>(c_, 0x3BA4BCu, &func_003BA364, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar2));
        bVar1 = ((uint8_t)((iVar2 != 0x3f)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return;
}
}

void Auto_003BA550(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0x42) * 4u)));
    do
    {
        lVar3 = ((int64_t)(0x800));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        iVar2 = 0;
        do
        {
            wr32(((uint32_t)(((((int32_t)(puVar1)) + iVar2) + 8))), (uint32_t)(0xffffffffu));
            lVar3 = (lVar3 + (-(1)));
            iVar2 = (iVar2 + 4);
        }
        while ((lVar3 != 0));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((0x802) * 4u)));
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x200c2) * 4u))) != puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3BA5CCu, &func_003BA494, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x3BA5D4u, &func_003B9E68, (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x200c2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

int32_t Auto_003BA5FC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    piVar4 = ((uint32_t)((param_1 + 0x108)));
    iVar3 = 0;
    while (1)
    {
        iVar2 = ((int32_t)rd32(piVar4));
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((0x802) * 4u)));
        if (((iVar2 != 0) && (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3BA658u, &func_003BB89C, (int64_t)(int32_t)((param_1 + 0x8030c)), (uint64_t)(uint32_t)(iVar2)))), (iVar2 == param_2))))
        {
            break;
        }
        bVar1 = ((uint8_t)((iVar3 == 0x3f)));
        iVar3 = (iVar3 + 1);
        if (bVar1)
        {
            return (-(0x7fffffe1));
        }
    }
    return iVar3;
}
}


void Auto_003BA87C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3BA894u, &func_003BA78C);
    wr32(((uint32_t)((param_1 + 0x80308))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

int32_t Auto_003BA8B4(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3BA8FCu, &func_003B9E90, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2))));
    if ((iVar4 != 0))
    {
        acall<uint64_t>(c_, 0x3BA9C4u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1c10) * 4u)))), (int64_t)(int32_t)(iVar4));
        return iVar4;
    }
    iVar4 = (-(0x7fffffe0));
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(((param_2 * 0x802) + 0x42)) * 4u)))) == 0))
    {
        acall<uint64_t>(c_, 0x3BAA04u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1c11) * 4u)))), (int64_t)(int32_t)(param_2));
    }
    else
    {
        uVar5 = acall<uint32_t>(c_, 0x3BA950u, &func_003BB72C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x200c3) * 4u)))), (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(((param_2 * 0x802) + 0x42)) * 4u))))));
        iVar4 = 0;
        uVar6 = ((uint32_t)(acall<int32_t>(c_, 0x3BA974u, &func_003B9130, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x200c2) * 4u))))), (uint64_t)(uint32_t)(uVar5))));
        acall<uint32_t>(c_, 0x3BA990u, &func_003BA364, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
        iVar1 = ((int32_t)rd32(param_1));
        puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1c12) * 4u)));
        wr32(param_1, (uint32_t)((iVar1 + (-(1)))));
        wr32(((uint32_t)((param_1) + (uint32_t)((param_2 + 2)) * 4u)), (uint32_t)(0));
        acall<uint64_t>(c_, 0x3BAA48u, &func_003A83C8, (uint64_t)(uint32_t)(puVar2), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((iVar1 + (-(1)))), (uint64_t)(uint32_t)(((((int32_t)(uVar5)) >> 10) + ((uint32_t)(((((int32_t)(uVar5)) < 0) && ((uVar5 & 0x3ff) != 0)))))), (uint64_t)(uint32_t)(((((int32_t)(uVar6)) >> 10) + ((uint32_t)(((((int32_t)(uVar6)) < 0) && ((uVar6 & 0x3ff) != 0)))))));
    }
    return iVar4;
}
}

void Auto_003BB0A0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003BAF84, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_003BB210(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003BB0AC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_003BB21C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0x42) * 4u)));
    do
    {
        lVar3 = ((int64_t)(0x800));
        wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        iVar2 = 0;
        do
        {
            wr32(((uint32_t)(((((int32_t)(puVar1)) + iVar2) + 8))), (uint32_t)(0xffffffffu));
            lVar3 = (lVar3 + (-(1)));
            iVar2 = (iVar2 + 4);
        }
        while ((lVar3 != 0));
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)((0x802) * 4u)));
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x200c2) * 4u))) != puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3BB298u, &func_003BA494, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x3BB2A0u, &func_003B9E68, (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x200c2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

int32_t Auto_003BB9A8(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3BB9D4u, &func_003BB7EC, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3))));
    if ((iVar2 < 0))
    {
        acall<uint64_t>(c_, 0x3BBA20u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c5a) * 4u)))));
        param_2 = 0;
    }
    else
    {
        param_2 = (param_2 + ((int32_t)rd32(((uint32_t)((((param_3 * 4) + ((int32_t)rd32(((uint32_t)((param_2 + 0x18)))))) + param_2))))));
    }
    return param_2;
}
}

int32_t Auto_003BBA2C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3BBA3Cu, &func_003BB9A8);
    iVar3 = 0;
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x3BBA74u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c5b) * 4u)))));
        iVar3 = 0;
    }
    else
    {
        if ((0 < ((int32_t)rd32(((uint32_t)((iVar2 + 0x1c)))))))
        {
            iVar3 = (iVar2 + 0xbc);
        }
    }
    return iVar3;
}
}

int32_t Auto_003BBA80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3BBA90u, &func_003BB9A8);
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x3BBAB4u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c5c) * 4u)))));
        iVar2 = 0;
    }
    return iVar2;
}
}

uint32_t Auto_003BBD54()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3BBD64u, &func_003BB9A8);
    iVar3 = (iVar2 + 0x30);
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x3BBD8Cu, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c65) * 4u)))));
        iVar3 = 0;
    }
    return ((uint32_t)(iVar3));
}
}

uint32_t Auto_003BBD98(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = acall<int32_t>(c_, 0x3BBDB0u, &func_003BBD54);
    uVar1 = ((uint32_t)(0));
    if ((iVar3 == 0))
    {
        acall<uint64_t>(c_, 0x3BBDE0u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1c66) * 4u)))));
        uVar1 = 0x80000000u;
    }
    else
    {
        wrf(((uint32_t)((iVar3 + 4))), (float)(((float)(param_1))));
    }
    return uVar1;
}
}

uint32_t Auto_003BBE7C(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3BBEA0u, &func_003BBE3C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    if ((0 < iVar2))
    {
        if (((((int32_t)(param_3)) < iVar2) && ((-(1)) < ((int32_t)(param_3)))))
        {
            return ((((param_3 * 0x40) + ((param_3 & 0xfffffff) * (-(0x10)))) + param_2) + 0x10);
        }
    }
    acall<uint64_t>(c_, 0x3BBED4u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c69) * 4u)))), (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_3));
    return ((uint32_t)(0));
}
}

uint32_t Auto_003BBF1C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    puVar2 = ((uint32_t)(acall<int32_t>(c_, 0x3BBF2Cu, &func_003BBE7C)));
    if ((puVar2 == ((uint32_t)(0x0))))
    {
        acall<uint64_t>(c_, 0x3BBF54u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c6a) * 4u)))));
        uVar3 = 0xffffffffu;
    }
    else
    {
        uVar3 = ((uint32_t)rd32(puVar2));
    }
    return uVar3;
}
}

int32_t Auto_003BBF60()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3BBF70u, &func_003BBE7C);
    iVar3 = (iVar2 + 0x10);
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x3BBF98u, &func_003A83C8, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c6b) * 4u)))));
        iVar3 = 0;
    }
    return iVar3;
}
}

uint32_t Auto_003BBFA4(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uVar1 = ZEXT48(0x00D7BE28u);
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3BBFD4u, &func_003BBE3C)));
    iVar2 = ((int32_t)(uVar1));
    if ((0 < iVar3))
    {
        iVar5 = 0;
        do
        {
            iVar6 = (iVar5 + 1);
            piVar4 = ((uint32_t)(acall<int32_t>(c_, 0x3BC000u, &func_003BBE7C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(iVar5))));
            iVar2 = ((int32_t)(uVar1));
            if ((((int32_t)rd32(piVar4)) == param_3))
            {
                return ((uint32_t)((piVar4) + (uint32_t)((4) * 4u)));
            }
            iVar5 = iVar6;
        }
        while ((iVar3 != iVar6));
    }
    acall<uint64_t>(c_, 0x3BC044u, &func_003A83C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x71b0)))))));
    return ((uint32_t)(0x0));
}
}

double Auto_003BC08C(double param_1, double param_2, double param_3, double param_4, double param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(((float)((((double)(((float)((param_1 + param_2))))) + param_3)))));
    if ((!(dVar1 > param_5)))
    {
        return dVar1;
    }
    return ((double)(((float)((dVar1 + param_4)))));
}
}

uint32_t Auto_003BC178(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3BC190u, &func_003BC0B0)));
    if ((((uint32_t)rd32(param_1)) == uVar1))
    {
        uVar1 = ((((int32_t)(uVar1)) >> 1) + ((uint32_t)(((((int32_t)(uVar1)) < 0) && ((uVar1 & 1) != 0)))));
    }
    wr32(param_1, (uint32_t)(uVar1));
    return uVar1;
}
}

void Auto_003BCD50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint32_t>(c_, 0x3BCD9Cu, &func_003B709C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x20));
    acall<uint32_t>(c_, 0x3BCDB4u, &func_003B709C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
    acall<uint32_t>(c_, 0x3BCDCCu, &func_003B709C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10f) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40));
    acall<uint32_t>(c_, 0x3BCDE4u, &func_003B709C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x11f) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint32_t>(c_, 0x3BCDFCu, &func_003B709C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x19f) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
    acall<uint32_t>(c_, 0x3BCE14u, &func_003B709C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29f) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x140));
    acall<uint32_t>(c_, 0x3BCE30u, &func_003B709C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2ef) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x200));
    acall<uint32_t>(c_, 0x3BCE44u, &func_003B709C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x36f) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    return;
}
}

uint64_t Auto_003BD07C(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int64_t lVar5 = 0;
    piVar4 = ((uint32_t)((param_1 + 0x2304)));
    lVar5 = ((int64_t)(0x40));
    iVar3 = 0;
    iVar2 = 0;
    do
    {
        if ((((((int32_t)rd32(((uint32_t)((iVar3 + param_1))))) != 0) && (iVar1 = ((int32_t)rd32(((uint32_t)((((uint32_t)((iVar3 + param_1)))) + (uint32_t)(5) * 4u)))), (iVar1 != 0))) && ((param_3 != 1) || ((((uint32_t)rd32(((uint32_t)((iVar1 + 0x4c))))) & 1) == 0))))
        {
            if (((-(1)) < ((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)((-(1))) * 4u))))))
            {
                if ((((int32_t)rd32(((uint32_t)((iVar2 + param_4))))) == 1))
                {
                    wr32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)), (uint32_t)(1));
                }
                else
                {
                    if ((((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)))) != 1))
                    {
                        goto joined_r0x003bd0d8;
                    }
                }
            }
            if ((0 < ((int32_t)rd32(piVar4))))
            {
                wr32(piVar4, (uint32_t)((((int32_t)rd32(piVar4)) - param_2)));
            }
        }
joined_r0x003bd0d8:;
        iVar3 = (iVar3 + 0x8c);
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((3) * 4u)));
        iVar2 = (iVar2 + 4);
        lVar5 = (lVar5 + (-(1)));
        if ((lVar5 == 0))
        {
            return ((uint64_t)(0));
        }
    }
    while (1);
}
}

uint64_t Auto_003BD724(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    do
    {
        acall<uint32_t>(c_, 0x3BD74Cu, &func_003BD618, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar2));
        bVar1 = ((uint8_t)((iVar2 != 0x3f)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    return ((uint64_t)(0));
}
}

uint64_t Auto_003BD778()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3BD788u, &func_003BD724);
    return ((uint64_t)(0));
}
}

uint64_t Auto_003BD7E4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar4 = 0;
    iVar3 = 0;
    do
    {
        while ((piVar2 = ((uint32_t)((iVar3 + param_1))), iVar3 = (iVar3 + 0x8c), (((int32_t)rd32(piVar2)) != param_2)))
        {
            bVar1 = ((uint8_t)((iVar4 == 0x3f)));
            iVar4 = (iVar4 + 1);
            if (bVar1)
            {
                return ((uint64_t)(0));
            }
        }
        acall<uint32_t>(c_, 0x3BD844u, &func_003BD618, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar4));
        bVar1 = ((uint8_t)((iVar4 != 0x3f)));
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
    return ((uint64_t)(0));
}
}

uint64_t Auto_003BD874(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar4 = 0;
    iVar3 = 0;
    do
    {
        while ((iVar2 = (param_1 + iVar3), iVar3 = (iVar3 + 0x8c), (((int32_t)rd32(((uint32_t)((iVar2 + 4))))) != param_2)))
        {
            bVar1 = ((uint8_t)((iVar4 == 0x3f)));
            iVar4 = (iVar4 + 1);
            if (bVar1)
            {
                return ((uint64_t)(0));
            }
        }
        acall<uint32_t>(c_, 0x3BD8D4u, &func_003BD618, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar4));
        bVar1 = ((uint8_t)((iVar4 != 0x3f)));
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
    return ((uint64_t)(0));
}
}

uint64_t Auto_003BD904(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    piVar4 = ((uint32_t)((param_1 + 0x1c)));
    iVar3 = 0;
    do
    {
        while ((iVar2 = ((int32_t)rd32(piVar4)), piVar4 = ((uint32_t)((piVar4) + (uint32_t)((0x23) * 4u))), (iVar2 != param_2)))
        {
            bVar1 = ((uint8_t)((iVar3 == 0x3f)));
            iVar3 = (iVar3 + 1);
            if (bVar1)
            {
                return ((uint64_t)(0));
            }
        }
        acall<uint32_t>(c_, 0x3BD95Cu, &func_003BD618, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar3));
        bVar1 = ((uint8_t)((iVar3 != 0x3f)));
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    return ((uint64_t)(0));
}
}

uint64_t Auto_003BD98C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = ((uint32_t)((param_1 + 0x2308)));
    iVar2 = 0;
    iVar3 = 0;
    do
    {
        if ((((int32_t)rd32(((uint32_t)((iVar2 + param_1))))) == param_2))
        {
            if ((((int32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)((-(2))) * 4u)))))) < 0))
            {
                acall<uint32_t>(c_, 0x3BDA58u, &func_003BD618, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar3));
            }
            else
            {
                wr32(puVar4, (uint32_t)(((uint32_t)(1))));
            }
        }
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((3) * 4u)));
        iVar2 = (iVar2 + 0x8c);
        bVar1 = ((uint8_t)((iVar3 != 0x3f)));
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    return ((uint64_t)(0));
}
}

uint32_t Auto_003BDA5C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    lVar6 = ((int64_t)(0x40));
    piVar4 = ((uint32_t)((param_1 + 0x2304)));
    iVar5 = 0;
    iVar2 = 0;
    iVar1 = param_1;
    do
    {
        piVar3 = ((uint32_t)((iVar2 + param_1)));
        iVar2 = (iVar2 + 0x8c);
        if ((((int32_t)rd32(piVar3)) != 0))
        {
            if (((((int32_t)rd32(piVar4)) < 1) && ((((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)((-(1))) * 4u)))) < 0) || (((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)))) == 1))))
            {
                acall<uint64_t>(c_, 0x3BDAF4u, &func_008D58AC, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0x8c));
                acall<uint32_t>(c_, 0x3BDB04u, &func_003BD618, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar5));
                return ((uint32_t)(0));
            }
        }
        iVar5 = (iVar5 + 1);
        iVar1 = (iVar1 + 0x8c);
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((3) * 4u)));
        lVar6 = (lVar6 + (-(1)));
        if ((lVar6 == 0))
        {
            return 0x80000000u;
        }
    }
    while (1);
}
}

void Auto_003BDD68()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003BDD20, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003BDD78()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003BDD20, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003BDEE0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003BDD88, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_003BDF9C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_003BDEEC, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1));
    return;
}
}

int32_t Auto_003BE030(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uVar2 = ZEXT48(0x00D7BE28u);
    iVar4 = 0;
    do
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3BE064u, &func_003AB2E0, (int64_t)(int32_t)(iVar4))));
        bVar1 = ((uint8_t)((iVar4 != 0xbf)));
        if ((param_2 == iVar3))
        {
            return iVar4;
        }
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
    acall<uint64_t>(c_, 0x3BE0A8u, &func_003A83C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + 0x7204)))))), (int64_t)(int32_t)(param_2));
    return (-(0x7fffffee));
}
}

uint64_t Auto_003BE0D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x3BE0E8u, &func_003BE030);
    uVar2 = ((uint64_t)(1));
    if (((-(1)) < iVar1))
    {
        uVar2 = ((uint64_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 0x10)) + 4)))))));
        uVar2 = ((((uVar2 - 1) & 0xffffffffu) | uVar2) >> 0x1f);
    }
    return uVar2;
}
}

void Auto_003BE128(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003BE0D0, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1));
    return;
}
}


void Auto_003BE26C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003BE134, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_003BE3B8(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003BE280, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7));
    return;
}
}

void Auto_003BE514(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003BE3DC, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return;
}
}

void Auto_003BE668(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003BE530, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7));
    return;
}
}

void Auto_003BE7C4(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003BE68C, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return;
}
}

int32_t Auto_003BE7E0(double param_1, int32_t param_2, uint32_t param_3, uint64_t param_4, int32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    if ((param_5 < 1))
    {
        acall<uint32_t>(c_, 0x3BE8D0u, &func_003A92A4, (uint64_t)(uint32_t)(param_3));
        return 0;
    }
    iVar2 = acall<int32_t>(c_, 0x3BE830u, &func_003BE030, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    if (((-(1)) < iVar2))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3BE848u, &func_003A8B9C, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)((sp_ - 0x60u)))));
        iVar1 = (iVar2 * 0x10);
        iVar2 = 0;
        iVar4 = (param_2 + iVar1);
        if ((iVar3 != 0))
        {
            return iVar3;
        }
        wr32(((uint32_t)((iVar4 + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 4))), (uint32_t)(param_5));
        wr32(((uint32_t)((iVar4 + 0xc))), (uint32_t)(param_3));
        wrf(((uint32_t)((param_2 + iVar1))), (float)((((float)((param_1 - ((double)(rdf(((uint32_t)(((sp_ - 0x60u)) + (uint32_t)(0) * 4u)))))))) / ((float)(((int64_t)(param_5)))))));
    }
    return iVar2;
}
}

void Auto_003BE938(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_003BE7E0, (uint64_t)(uint32_t)(rd32(0x00D8301Cu)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_3));
    return;
}
}

uint64_t Auto_003BEAF0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3BEB08u, &func_003BEACC)));
    if ((iVar1 != 0))
    {
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
    }
    return ((uint64_t)(0));
}
}

uint32_t Auto_003BEB38(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3BEB60u, &func_003BEACC, (uint64_t)(uint32_t)(param_1))));
    uVar2 = 0xffffffffu;
    if ((iVar1 != 1))
    {
        if ((param_2 != 0))
        {
            acall<uint32_t>(c_, 0x3BEBA8u, &func_003B70C4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0x1c));
            uVar2 = ((uint32_t)(0));
            wr32(param_1, (uint32_t)(((uint32_t)(1))));
        }
    }
    return uVar2;
}
}

void Auto_003BEF84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x3BEF94u, &func_0039316C);
    return;
}
}

int32_t Auto_003BF2CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x158)))));
    if ((uVar1 != 0))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3BF2F4u, &func_003BF2C0)));
        iVar3 = f2i((((float)(((int64_t)(iVar3)))) / (((float)(uVar1)) / bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1c90) * 4u)))))));
    }
    return iVar3;
}
}

uint32_t Auto_003BF3B0(int32_t param_1, uint32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint32_t pfVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    int64_t lVar6 = 0;
    fVar2 = rdf(0x00D83064u);
    if (((param_2 == ((uint32_t)(0x0))) || (5 < param_4)))
    {
        uVar5 = 0x80000000u;
        wr32(((uint32_t)((param_1 + 0x3d4))), (uint32_t)(0x80000000u));
    }
    else
    {
        iVar4 = 0;
        lVar6 = ((int64_t)(6));
        pfVar3 = ((uint32_t)((((param_4 * 0x18) + param_1) + 0x1b4)));
        do
        {
            while ((param_3 <= iVar4))
            {
                wrf(pfVar3, (float)(((float)(0.0))));
                iVar4 = (iVar4 + 1);
                param_2 = ((uint32_t)((param_2) + (uint32_t)((1) * 4u)));
                pfVar3 = ((uint32_t)((pfVar3) + (uint32_t)((1) * 4u)));
                lVar6 = (lVar6 + (-(1)));
                if ((lVar6 == 0))
                {
                    goto LAB_003bf434;
                }
            }
            fVar1 = rdf(param_2);
            if ((!(fVar1 > fVar2)))
            {
                if ((fVar1 < 0.0))
                {
                    wrf(pfVar3, (float)(((float)(0.0))));
                }
                else
                {
                    wrf(pfVar3, (float)(fVar1));
                }
            }
            else
            {
                wrf(pfVar3, (float)(fVar2));
            }
            iVar4 = (iVar4 + 1);
            param_2 = ((uint32_t)((param_2) + (uint32_t)((1) * 4u)));
            pfVar3 = ((uint32_t)((pfVar3) + (uint32_t)((1) * 4u)));
            lVar6 = (lVar6 + (-(1)));
        }
        while ((lVar6 != 0));
LAB_003bf434:;
        uVar5 = ((uint32_t)(0));
        wr8(((uint32_t)((param_1 + 0x249))), (uint8_t)(((uint8_t)(1))));
        wr8(((uint32_t)((param_1 + 0x248))), (uint8_t)(((uint8_t)(1))));
    }
    return uVar5;
}
}

void Auto_003BF54C(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003BF4F4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_003BF954(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x3b0))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_003BF830);
    return;
}
}

void Auto_003BF960(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x3ac))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_003BF830);
    return;
}
}

void Auto_003BFA40(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x194))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_003BF96C);
    return;
}
}

void Auto_003BFA4C(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x188))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_003BF96C);
    return;
}
}

void Auto_003BFB84(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D83078u)));
    wr32(((uint32_t)((param_1 + 400))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_003BFA58, (double)(dVar1));
    return;
}
}

void Auto_003BFB94(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x180))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_003BFA58, (double)(((double)(rdf(0x00D83078u)))));
    return;
}
}

int32_t Auto_003C10E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x284))))) != (-(1))))
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 0x26c))))) != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x26c))))) != 1)))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x268)))));
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3C1148u, &func_00399200, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x284)))))))));
            return (iVar1 - iVar2);
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x254)))));
    }
    return iVar1;
}
}

uint32_t Auto_003C1168(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x170))))) != 0))
    {
        iVar1 = acall<int32_t>(c_, 0x3C1190u, &func_003C10E4);
        uVar2 = ((uint32_t)((((((int64_t)(iVar1)) * ((int64_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x174)))))))) & 0xffffffffu) / ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x170))))))))));
    }
    return uVar2;
}
}

int32_t Auto_003C11B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x158))))) != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3C11E0u, &func_003C1168)));
        iVar2 = f2i((((float)(((int64_t)(iVar2)))) / (((float)(((uint32_t)rd32(((uint32_t)((param_1 + 0x158))))))) / bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c90) * 4u)))))));
    }
    return iVar2;
}
}

uint64_t Auto_003C1AE8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)((((int32_t)((param_2 ^ 1))) >> 0x1f)));
    uVar2 = ((((uVar1 ^ param_2) ^ 1) - uVar1) - 1);
    uVar1 = (uVar2 >> 0x1f);
    if (((uVar1 == ((uint8_t)rd8(((uint32_t)((param_1 + 0x273)))))) || (wr8(((uint32_t)((param_1 + 0x273))), (uint8_t)(((uint8_t)((uVar2 >> 0x1f))))), (((int32_t)rd32(((uint32_t)((param_1 + 0x26c))))) != 3))))
    {
        return ((uint64_t)(0));
    }
    acall<uint64_t>(c_, 0x3C1B50u, &func_00399AF4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x284)))))), (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(0));
}
}

uint8_t Auto_003C1CBC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x284))))) != (-(1))))
    {
        uVar1 = acall<uint8_t>(c_, 0x3C1CE0u, &func_00399604, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x284)))))));
    }
    return uVar1;
}
}

uint32_t Auto_003C1CFC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint8_t>(c_, 0x3C1D14u, &func_003C1CBC)));
    uVar2 = ((uint32_t)(4));
    if ((iVar1 != 1))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x26c)))));
    }
    return uVar2;
}
}

uint32_t Auto_003C1D3C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x26c))))) != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0x284))))) != (-(1)))))
    {
        uVar1 = acall<uint32_t>(c_, 0x3C1D6Cu, &func_003996B8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x284)))))));
    }
    return uVar1;
}
}

int32_t Auto_003C1D88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x158))))) != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3C1DB0u, &func_003C1D3C)));
        iVar2 = f2i((((float)(((int64_t)(iVar2)))) / (((float)(((uint32_t)rd32(((uint32_t)((param_1 + 0x158))))))) / bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1c90) * 4u)))))));
    }
    return iVar2;
}
}


void Auto_003C1F48(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003C1EDC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_003C20E8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003C1F58, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return;
}
}

uint32_t Auto_003C20F8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = 0x8000000bu;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x26c))))) != 0))
    {
        iVar1 = f2i((((float)(((int64_t)(param_2)))) / rdf(0x00D83060u)));
        if (((iVar1 < 1) || (uVar2 = 0x80000000u, (((int8_t)rd8(((uint32_t)((param_1 + 0x273))))) != '\0'))))
        {
            uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x0u, &func_003C1E0C, (int64_t)(int32_t)(param_1))));
            return uVar2;
        }
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x274))))) != 2))
        {
            uVar2 = ((uint32_t)(0));
            wr32(((uint32_t)((param_1 + 0x274))), (uint32_t)(((uint32_t)(2))));
            wr32(((uint32_t)((param_1 + 0x278))), (uint32_t)(iVar1));
            wrf(((uint32_t)((param_1 + 0x27c))), (float)(((-(rdf(((uint32_t)((param_1 + 0x280)))))) / ((float)(((int64_t)(iVar1)))))));
        }
    }
    return uVar2;
}
}

uint64_t Auto_003C21A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    acall<uint64_t>(c_, 0x3C21BCu, &func_003C1E0C);
    do
    {
    }
    while ((((int32_t)rd32(((uint32_t)((param_1 + 0x26c))))) != 0));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x284)))));
    if ((iVar1 != (-(1))))
    {
        while ((cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3C21E8u, &func_00399508, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x288))))))))), (cVar2 == '\0')))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x284)))));
        }
    }
    return ((uint64_t)(0));
}
}

void Auto_003C2EB8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3C2EDCu, &func_008D59FC, (uint64_t)(uint64_t)(param_2))));
    if ((0x1f < uVar1))
    {
        uVar1 = ((uint32_t)(0x1f));
    }
    acall<uint64_t>(c_, 0x3C2F04u, &func_008D6FDC, (int64_t)(int32_t)((param_1 + 0x18)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_003C2FA4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D830BCu)));
    acall<uint64_t>(c_, 0x3C2FC0u, &func_00390CC0);
    return;
}
}


uint32_t Auto_003C35CC(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_1 != 0) && (param_3 != 0)))
    {
        if ((param_4 <= param_2))
        {
            acall<uint64_t>(c_, 0x3C3618u, &func_008D6FEC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_3), (uint64_t)(uint32_t)(param_4));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_003C38C4(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    if (((param_1 != 0) && (param_3 != 0)))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x3C3924u, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
        uVar1 = param_4;
        if ((uVar2 <= param_4))
        {
            uVar1 = uVar2;
        }
        if (((((param_3 + uVar1) <= param_1) || ((param_1 + param_2) <= param_3)) && (iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x3C3954u, &func_008D59FC, (uint64_t)(uint32_t)(param_1)))), (((uVar1 + iVar3) + 1) <= param_2))))
        {
            acall<uint64_t>(c_, 0x3C39C4u, &func_008D6FFC, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_003C3A00(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if (((param_1 != 0) && (param_3 != 0)))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3C3A50u, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
        if ((((((param_3 + iVar1) + 1) <= param_1) || ((param_1 + param_2) <= param_3)) && (iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3C3A78u, &func_008D59FC, (uint64_t)(uint32_t)(param_1)))), (((uint32_t)(((iVar1 + 1) + iVar2))) <= param_2))))
        {
            acall<uint64_t>(c_, 0x3C3AC4u, &func_008D700C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_003C3AF8(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_1 != 0) && (1 < param_2)))
    {
        if ((param_3 != 0))
        {
            acall<uint64_t>(c_, 0x3C3B30u, &func_008D66AC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3), (uint64_t)(uint32_t)(param_4));
        }
    }
    return;
}
}

void Auto_003C3E14(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D830D4u)));
    acall<uint32_t>(c_, 0x0u, &func_003C3C8C);
    return;
}
}

void Auto_003C3E24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D830D4u)));
    acall<uint32_t>(c_, 0x0u, &func_003C3C8C);
    return;
}
}



void Auto_003C5478(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D8311Cu)));
    acall<uint64_t>(c_, 0x3C54A0u, &func_003C525C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x3C54ACu, &func_003C5558, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1cbc) * 4u)))))));
    return;
}
}

void Auto_003C5734()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003C56E0, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003C5744()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003C56E0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003C67AC(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D83170u) + 8)))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(((int16_t)(param_2))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((((int32_t)(((param_2 & 0xffffffffu) << 4))) - ((int32_t)(((param_2 & 0xffffffffu) << 2)))) + iVar1) + 4))))))));
    acall<uint64_t>(c_, 0x0u, &func_003C6678);
    return;
}
}

void Auto_003C67E8(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D83170u) + 8)))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(((int16_t)(param_2))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((((int32_t)(((param_2 & 0xffffffffu) << 4))) - ((int32_t)(((param_2 & 0xffffffffu) << 2)))) + iVar1) + 4))))))));
    acall<uint64_t>(c_, 0x0u, &func_003C6678);
    return;
}
}

void Auto_003C703C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003C6C68, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003C704C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003C6C68, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_003CA4D8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x34))))) < 1))
    {
        uVar1 = acall<uint8_t>(c_, 0x3CA51Cu, &func_003D189C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1));
        return uVar1;
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_003CA538(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x34))))) < 1))
    {
        uVar1 = acall<uint8_t>(c_, 0x3CA57Cu, &func_003D1754, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1));
        return uVar1;
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_003CAA90(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x38))))) != '\0'))
    {
        uVar1 = acall<uint32_t>(c_, 0x3CAAC0u, &func_003D241C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return uVar1;
}
}

uint32_t Auto_003CAAD8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x38))))) != '\0'))
    {
        uVar1 = acall<uint32_t>(c_, 0x3CAB00u, &func_003D20E4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))), (uint64_t)(uint32_t)(param_2));
    }
    return uVar1;
}
}

int32_t Auto_003CAB1C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x38))))) != '\0'))
    {
        uVar1 = acall<uint32_t>(c_, 0x3CAB4Cu, &func_003D2474, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return ((int32_t)(uVar1));
}
}

int32_t Auto_003CAB64(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x38))))) != '\0'))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3CAB8Cu, &func_003D37E8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_003CACE8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x38))))) != '\0'))
    {
        uVar1 = acall<uint32_t>(c_, 0x3CAD10u, &func_003D3690, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))), (uint64_t)(uint32_t)(param_2));
    }
    return uVar1;
}
}

uint32_t Auto_003CAD2C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x38))))) != '\0'))
    {
        uVar1 = acall<uint32_t>(c_, 0x3CAD54u, &func_003D2124, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))), (uint64_t)(uint32_t)(param_2));
    }
    return uVar1;
}
}



void Auto_003CB1B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3CB1C8u, &func_003D1FBC);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1ce3) * 4u)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x39))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xe) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_003CB200(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3CB218u, &func_003D1FBC);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1ce3) * 4u)))))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x39))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xe) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

uint32_t Auto_003CBBB4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint64_t uVar4 = 0;
    uint32_t puVar5 = 0;
    int64_t lVar6 = 0;
    uint64_t uVar7 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = ((uint64_t)(acall<int32_t>(c_, 0x3CBBD8u, &func_003CB934, (int64_t)(int32_t)(param_1))));
    if (((-(1)) < ((int32_t)(uVar4))))
    {
        if ((((int32_t)(param_2)) < 1))
        {
            puVar5 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1ce7) * 4u)));
        }
        else
        {
            puVar5 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1ce7) * 4u)));
            if (((uVar4 & 0xffffffffu) < ((uint64_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(8)))))))))
            {
                uVar7 = ((uint64_t)(param_2));
                lVar6 = ((int64_t)((((uVar4 & 0x1fffffff) * 8) + ((uint64_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x14))))))))));
                iVar1 = ((int32_t)rd32(((uint32_t)(lVar6))));
                while (1)
                {
                    if ((iVar1 != param_1))
                    {
                        return ((uint32_t)rd32(((uint32_t)(((((int32_t)(((uVar4 & 0xffffffffu) << 2))) + ((int32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x18)))))) + (-(4)))))));
                    }
                    lVar6 = (lVar6 + 8);
                    uVar4 = (uVar4 + 1);
                    uVar7 = (uVar7 - 1);
                    if (((uVar7 == 0) || (((uint64_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(8))))))) <= (uVar4 & 0xffffffffu))))
                    {
                        break;
                    }
                    iVar1 = ((int32_t)rd32(((uint32_t)(lVar6))));
                }
            }
        }
        uVar2 = ((uint32_t)rd32(((uint32_t)(((((int32_t)(((uVar4 & 0xffffffffu) << 3))) + ((int32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x14)))))) + 4)))));
        if ((uVar2 < ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(8)))))))
        {
            return ((uint32_t)rd32(((uint32_t)(((uVar2 * 4) + ((int32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x18))))))))));
        }
    }
    return ((uint32_t)(0));
}
}

int32_t Auto_003CC360(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t ppuStack_74 = 0x00D7BE28u;
    ppuVar3 = 0x00D7BE28u;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D831C4u) + 0x1c)))));
    if ((iVar1 != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((rd32(0x00D831C4u) + 0x24)))));
        iVar6 = 0;
        iVar7 = 0;
        ppuVar3 = 0x00D7BE28u;
        do
        {
            piVar5 = ((uint32_t)((iVar7 + iVar2)));
            iVar7 = (iVar7 + 0xc);
            if (((((int32_t)rd32(piVar5)) != 0) && (iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x3CC3C4u, &func_008D584C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(((int32_t)rd32(piVar5)))))), ppuVar3 = ppuStack_74, (iVar4 == 0))))
            {
                return iVar6;
            }
            iVar6 = (iVar6 + 1);
        }
        while ((iVar6 != iVar1));
    }
    acall<uint64_t>(c_, 0x3CC3E8u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1ced) * 4u)))), (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x3CC404u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1cee) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1cef) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1ceb) * 4u)))), (int64_t)(int32_t)(0x560));
    return (-(1));
}
}

void Auto_003CC5B4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iStack_54 = 0x00D7BE28u;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3CC5D0u, &func_008D59AC, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x2f))));
    if ((iVar1 == 0))
    {
        acall<uint64_t>(c_, 0x3CC5F0u, &func_003DDFB8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_54 + 0x739c))))) + 0x30)))))), (uint64_t)(uint64_t)((param_1 & 0xffffffffu)));
        return;
    }
    acall<uint64_t>(c_, 0x3CC61Cu, &func_003DDFB8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_54 + 0x739c))))) + 0x30)))))), (int64_t)(int32_t)((iVar1 + 1)));
    return;
}
}

uint32_t Auto_003CC634(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t uVar6 = 0;
    ppuVar4 = 0x00D7BE28u;
    uVar5 = acall<uint64_t>(c_, 0x3CC65Cu, &func_003CC5B4, (uint64_t)(uint64_t)(param_2));
    uVar6 = ((uint32_t)(0));
    if (((-(1)) < ((int64_t)(uVar5))))
    {
        puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1ce7) * 4u)));
        wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
        iVar3 = ((int32_t)(((uVar5 & 0x3fffffff) << 2)));
        if ((((int32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x34)))))))))) < 0))
        {
            uVar6 = ((uint32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18))))))))));
        }
        else
        {
            uVar6 = ((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x34)))))))))) * 8) + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x20))))))))));
        }
        acall<uint64_t>(c_, 0x3CC6B8u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint32_t)(uVar6));
        if (((((int32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x38)))))))))) == 0) && (((int32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x34)))))))))) == (-(1)))))
        {
            uVar6 = acall<uint32_t>(c_, 0x3CC754u, &func_003DBD00, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18))))))))))));
            wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar6));
        }
        else
        {
            wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x38))))))))))))));
        }
        uVar6 = ((uint32_t)(1));
        iVar2 = ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x40)))));
        wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x3c))))))))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + iVar2)))))));
    }
    return uVar6;
}
}

uint64_t Auto_003CC774()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = acall<uint64_t>(c_, 0x3CC784u, &func_003CC5B4);
    return ((~(uVar1)) >> 0x3f);
}
}

uint32_t Auto_003CC79C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint64_t>(c_, 0x3CC7ACu, &func_003CC5B4);
    uVar3 = 0xffffffffu;
    if (((-(1)) < ((int64_t)(uVar2))))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((((int32_t)(((uVar2 & 0xffffffffu) << 2))) + ((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1ce7) * 4u)))) + (uint32_t)(0x40))))))))));
    }
    return uVar3;
}
}

uint8_t Auto_003CC85C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    uint64_t uVar6 = 0;
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D831ECu))))) == param_1))
    {
        return ((uint8_t)(1));
    }
    piVar4 = rd32(((uint32_t)((rd32(0x00D831C4u) + 0x48))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D831C4u) + 0x44)))));
    wr32(((uint32_t)((piVar4) + (uint32_t)(param_2) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D831ECu)))))));
    if ((uVar2 != 0))
    {
        uVar6 = ((uint64_t)(uVar2));
        iVar5 = 0;
        do
        {
            bVar1 = ((uint8_t)((param_2 != iVar5)));
            iVar5 = (iVar5 + 1);
            if ((bVar1 && (((int32_t)rd32(piVar4)) == param_1)))
            {
                return ((uint8_t)(1));
            }
            uVar6 = (uVar6 - 1);
            piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
        }
        while ((uVar6 != 0));
    }
    uVar3 = acall<uint8_t>(c_, 0x3CC8D8u, &func_003DA2E0, (int64_t)(int32_t)(param_1));
    return uVar3;
}
}

int32_t Auto_003CC9BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    uint64_t uVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t uVar10 = 0;
    ppuVar6 = 0x00D7BE28u;
    uVar7 = acall<uint64_t>(c_, 0x3CC9F8u, &func_003CC5B4, (int64_t)(int32_t)((param_1 + 0x1c)));
    if ((((int64_t)(uVar7)) < 0))
    {
        return ((int32_t)rd32(rd32(((uint32_t)((ppuVar6) + (uint32_t)(0x1cf1) * 4u)))));
    }
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)(0x1ce7) * 4u)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    iVar3 = ((int32_t)rd32(rd32(((uint32_t)((ppuVar6) + (uint32_t)(0x1cf1) * 4u)))));
    iVar8 = ((int32_t)(((uVar7 & 0x3fffffff) << 2)));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    uVar10 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & (~(((uint32_t)rd32(rd32(((uint32_t)((ppuVar6) + (uint32_t)(0x1cf2) * 4u))))))));
    iVar9 = ((int32_t)rd32(((uint32_t)((iVar8 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x48))))))))));
    if ((iVar3 == iVar9))
    {
        iVar9 = acall<int32_t>(c_, 0x3CCBF4u, &func_003DBB98, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar8 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18))))))))))), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)(uVar10));
        if ((iVar3 == iVar9))
        {
            return iVar3;
        }
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    }
    else
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    }
    puVar5 = rd32(((uint32_t)((ppuVar6) + (uint32_t)(0x1cf3) * 4u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(iVar9));
    if (((uVar10 & ((uint32_t)rd32(puVar5))) == 0))
    {
        iVar8 = acall<int32_t>(c_, 0x3CCB00u, &func_003DF034, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x4c)))))), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar8 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x3c))))))))))), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(iVar9));
        if (((-(1)) < iVar8))
        {
            return iVar9;
        }
    }
    else
    {
        iVar8 = ((int32_t)(acall<uint32_t>(c_, 0x3CCA88u, &func_003DEF2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x4c)))))), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar8 + ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x3c))))))))))), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(iVar9))));
        if (((-(1)) < iVar8))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
            {
                return iVar9;
            }
            acall<uint8_t>(c_, 0x3CCB20u, &func_003DA2E0, (int64_t)(int32_t)(iVar9));
            return iVar9;
        }
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0))
    {
        return iVar3;
    }
    acall<uint8_t>(c_, 0x3CCBA0u, &func_003DA2E0, (int64_t)(int32_t)(iVar9));
    return iVar3;
}
}

void Auto_003CCD74()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D831C4u) + 0x4c))))) == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x3CCD9Cu, &func_003DEC18, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D831C4u) + 0x4c)))))));
    acall<uint64_t>(c_, 0x0u, &func_003CCC10);
    return;
}
}

uint32_t Auto_003CCDC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(5));
    if ((param_1 != 0))
    {
        uVar3 = ((uint32_t)(0));
        puVar2 = ((uint32_t)((((param_1 & 0xff) * 0x41c) + ((int32_t)rd32(((uint32_t)(rd32(0x00D831C4u))))))));
        if (((param_1 >> 8) == ((uint32_t)rd32(puVar2))))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u))));
            if (((((int32_t)(uVar1)) < 0) || ((3 < ((int32_t)(uVar1))) && (uVar3 = ((uint32_t)(0x13)), (uVar1 != 4)))))
            {
                uVar3 = acall<uint32_t>(c_, 0x3CCE34u, &func_003CED78, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u))))));
            }
        }
    }
    return uVar3;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(003B3FB4, Auto_003B3FB4, DECOMP_CALLS)
DECOMP_EXPORT(003B4028, Auto_003B4028, DECOMP_CALLS)
DECOMP_EXPORT(003B405C, Auto_003B405C, DECOMP_CALLS)
DECOMP_EXPORT(003B4490, Auto_003B4490, DECOMP_CALLS)
DECOMP_EXPORT(003B44F0, Auto_003B44F0, DECOMP_CALLS)
DECOMP_EXPORT(003B4544, Auto_003B4544, DECOMP_CALLS)
DECOMP_EXPORT(003B4A10, Auto_003B4A10, DECOMP_CALLS)
DECOMP_EXPORT(003B4B28, Auto_003B4B28, DECOMP_CALLS)
DECOMP_EXPORT(003B4E2C, Auto_003B4E2C, DECOMP_CALLS)
DECOMP_EXPORT(003B5010, Auto_003B5010, DECOMP_CALLS)
DECOMP_EXPORT(003B513C, Auto_003B513C, DECOMP_CALLS)
DECOMP_EXPORT(003B5168, Auto_003B5168, DECOMP_CALLS)
DECOMP_EXPORT(003B5194, Auto_003B5194, DECOMP_CALLS)
DECOMP_EXPORT(003B51EC, Auto_003B51EC, DECOMP_CALLS)
DECOMP_EXPORT(003B5360, Auto_003B5360, DECOMP_CALLS)
DECOMP_EXPORT(003B53D8, Auto_003B53D8, DECOMP_CALLS)
DECOMP_EXPORT(003B5428, Auto_003B5428, DECOMP_CALLS)
DECOMP_EXPORT(003B55A0, Auto_003B55A0, DECOMP_CALLS)
DECOMP_EXPORT(003B5D58, Auto_003B5D58, DECOMP_CALLS)
DECOMP_EXPORT(003B5FE0, Auto_003B5FE0, DECOMP_CALLS)
DECOMP_EXPORT(003B6050, Auto_003B6050, DECOMP_CALLS)
DECOMP_EXPORT(003B60C0, Auto_003B60C0, DECOMP_CALLS)
DECOMP_EXPORT(003B6348, Auto_003B6348, DECOMP_CALLS)
DECOMP_EXPORT(003B643C, Auto_003B643C, DECOMP_CALLS)
DECOMP_EXPORT(003B68A4, Auto_003B68A4, DECOMP_CALLS)
DECOMP_EXPORT(003B6D00, Auto_003B6D00, DECOMP_CALLS)
DECOMP_EXPORT(003B6FE4, Auto_003B6FE4, DECOMP_CALLS)
DECOMP_EXPORT(003B709C, Auto_003B709C, DECOMP_CALLS)
DECOMP_EXPORT(003B70C4, Auto_003B70C4, DECOMP_CALLS)
DECOMP_EXPORT(003B7458, Auto_003B7458, DECOMP_CALLS)
DECOMP_EXPORT(003B74C0, Auto_003B74C0, DECOMP_CALLS)
DECOMP_EXPORT(003B7520, Auto_003B7520, DECOMP_CALLS)
DECOMP_EXPORT(003B7580, Auto_003B7580, DECOMP_CALLS)
DECOMP_EXPORT(003B75E0, Auto_003B75E0, DECOMP_CALLS)
DECOMP_EXPORT(003B7644, Auto_003B7644, DECOMP_CALLS)
DECOMP_EXPORT(003B76A8, Auto_003B76A8, DECOMP_CALLS)
DECOMP_EXPORT(003B7710, Auto_003B7710, DECOMP_CALLS)
DECOMP_EXPORT(003B7778, Auto_003B7778, DECOMP_CALLS)
DECOMP_EXPORT(003B77D8, Auto_003B77D8, DECOMP_CALLS)
DECOMP_EXPORT(003B7838, Auto_003B7838, DECOMP_CALLS)
DECOMP_EXPORT(003B78A4, Auto_003B78A4, DECOMP_CALLS)
DECOMP_EXPORT(003B790C, Auto_003B790C, DECOMP_CALLS)
DECOMP_EXPORT(003B796C, Auto_003B796C, DECOMP_CALLS)
DECOMP_EXPORT(003B79CC, Auto_003B79CC, DECOMP_CALLS)
DECOMP_EXPORT(003B7A30, Auto_003B7A30, DECOMP_CALLS)
DECOMP_EXPORT(003B7A98, Auto_003B7A98, DECOMP_CALLS)
DECOMP_EXPORT(003B7B88, Auto_003B7B88, DECOMP_CALLS)
DECOMP_EXPORT(003B7C00, Auto_003B7C00, DECOMP_CALLS)
DECOMP_EXPORT(003B7CAC, Auto_003B7CAC, DECOMP_CALLS)
DECOMP_EXPORT(003B7D9C, Auto_003B7D9C, DECOMP_CALLS)
DECOMP_EXPORT(003B7E58, Auto_003B7E58, DECOMP_CALLS)
DECOMP_EXPORT(003B7F84, Auto_003B7F84, DECOMP_CALLS)
DECOMP_EXPORT(003B7FE4, Auto_003B7FE4, DECOMP_CALLS)
DECOMP_EXPORT(003B8044, Auto_003B8044, DECOMP_CALLS)
DECOMP_EXPORT(003B80A4, Auto_003B80A4, DECOMP_CALLS)
DECOMP_EXPORT(003B8104, Auto_003B8104, DECOMP_CALLS)
DECOMP_EXPORT(003B8168, Auto_003B8168, DECOMP_CALLS)
DECOMP_EXPORT(003B81D4, Auto_003B81D4, DECOMP_CALLS)
DECOMP_EXPORT(003B8234, Auto_003B8234, DECOMP_CALLS)
DECOMP_EXPORT(003B8298, Auto_003B8298, DECOMP_CALLS)
DECOMP_EXPORT(003B82FC, Auto_003B82FC, DECOMP_CALLS)
DECOMP_EXPORT(003B83D4, Auto_003B83D4, DECOMP_CALLS)
DECOMP_EXPORT(003B84C0, Auto_003B84C0, DECOMP_CALLS)
DECOMP_EXPORT(003B8534, Auto_003B8534, DECOMP_CALLS)
DECOMP_EXPORT(003B87B4, Auto_003B87B4, DECOMP_CALLS)
DECOMP_EXPORT(003B88A4, Auto_003B88A4, DECOMP_CALLS)
DECOMP_EXPORT(003B8E18, Auto_003B8E18, DECOMP_CALLS)
DECOMP_EXPORT(003B8E48, Auto_003B8E48, DECOMP_CALLS)
DECOMP_EXPORT(003B9058, Auto_003B9058, DECOMP_CALLS)
DECOMP_EXPORT(003B9168, Auto_003B9168, DECOMP_CALLS)
DECOMP_EXPORT(003B956C, Auto_003B956C, DECOMP_CALLS)
DECOMP_EXPORT(003B95EC, Auto_003B95EC, DECOMP_CALLS)
DECOMP_EXPORT(003B9670, Auto_003B9670, DECOMP_CALLS)
DECOMP_EXPORT(003B977C, Auto_003B977C, DECOMP_CALLS)
DECOMP_EXPORT(003B97D8, Auto_003B97D8, DECOMP_CALLS)
DECOMP_EXPORT(003B98EC, Auto_003B98EC, DECOMP_CALLS)
DECOMP_EXPORT(003B9A84, Auto_003B9A84, DECOMP_CALLS)
DECOMP_EXPORT(003B9AB8, Auto_003B9AB8, DECOMP_CALLS)
DECOMP_EXPORT(003B9AE0, Auto_003B9AE0, DECOMP_CALLS)
DECOMP_EXPORT(003B9B94, Auto_003B9B94, DECOMP_CALLS)
DECOMP_EXPORT(003B9D14, Auto_003B9D14, DECOMP_CALLS)
DECOMP_EXPORT(003B9D3C, Auto_003B9D3C, DECOMP_CALLS)
DECOMP_EXPORT(003B9D84, Auto_003B9D84, DECOMP_CALLS)
DECOMP_EXPORT(003B9DD4, Auto_003B9DD4, DECOMP_CALLS)
DECOMP_EXPORT(003B9DFC, Auto_003B9DFC, DECOMP_CALLS)
DECOMP_EXPORT(003B9E20, Auto_003B9E20, DECOMP_CALLS)
DECOMP_EXPORT(003B9E44, Auto_003B9E44, DECOMP_CALLS)
DECOMP_EXPORT(003BA1D0, Auto_003BA1D0, DECOMP_CALLS)
DECOMP_EXPORT(003BA2A4, Auto_003BA2A4, DECOMP_CALLS)
DECOMP_EXPORT(003BA494, Auto_003BA494, DECOMP_CALLS)
DECOMP_EXPORT(003BA550, Auto_003BA550, DECOMP_CALLS)
DECOMP_EXPORT(003BA5FC, Auto_003BA5FC, DECOMP_CALLS)
DECOMP_EXPORT(003BA87C, Auto_003BA87C, DECOMP_CALLS)
DECOMP_EXPORT(003BA8B4, Auto_003BA8B4, DECOMP_CALLS)
DECOMP_EXPORT(003BB0A0, Auto_003BB0A0, DECOMP_CALLS)
DECOMP_EXPORT(003BB210, Auto_003BB210, DECOMP_CALLS)
DECOMP_EXPORT(003BB21C, Auto_003BB21C, DECOMP_CALLS)
DECOMP_EXPORT(003BB9A8, Auto_003BB9A8, DECOMP_CALLS)
DECOMP_EXPORT(003BBA2C, Auto_003BBA2C, DECOMP_CALLS)
DECOMP_EXPORT(003BBA80, Auto_003BBA80, DECOMP_CALLS)
DECOMP_EXPORT(003BBD54, Auto_003BBD54, DECOMP_CALLS)
DECOMP_EXPORT(003BBD98, Auto_003BBD98, DECOMP_CALLS)
DECOMP_EXPORT(003BBE7C, Auto_003BBE7C, DECOMP_CALLS)
DECOMP_EXPORT(003BBF1C, Auto_003BBF1C, DECOMP_CALLS)
DECOMP_EXPORT(003BBF60, Auto_003BBF60, DECOMP_CALLS)
DECOMP_EXPORT(003BBFA4, Auto_003BBFA4, DECOMP_CALLS)
DECOMP_EXPORT(003BC08C, Auto_003BC08C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003BC178, Auto_003BC178, DECOMP_CALLS)
DECOMP_EXPORT(003BCD50, Auto_003BCD50, DECOMP_CALLS)
DECOMP_EXPORT(003BD07C, Auto_003BD07C, DECOMP_CALLS)
DECOMP_EXPORT(003BD724, Auto_003BD724, DECOMP_CALLS)
DECOMP_EXPORT(003BD778, Auto_003BD778, DECOMP_CALLS)
DECOMP_EXPORT(003BD7E4, Auto_003BD7E4, DECOMP_CALLS)
DECOMP_EXPORT(003BD874, Auto_003BD874, DECOMP_CALLS)
DECOMP_EXPORT(003BD904, Auto_003BD904, DECOMP_CALLS)
DECOMP_EXPORT(003BD98C, Auto_003BD98C, DECOMP_CALLS)
DECOMP_EXPORT(003BDA5C, Auto_003BDA5C, DECOMP_CALLS)
DECOMP_EXPORT(003BDD68, Auto_003BDD68, DECOMP_CALLS)
DECOMP_EXPORT(003BDD78, Auto_003BDD78, DECOMP_CALLS)
DECOMP_EXPORT(003BDEE0, Auto_003BDEE0, DECOMP_CALLS)
DECOMP_EXPORT(003BDF9C, Auto_003BDF9C, DECOMP_CALLS)
DECOMP_EXPORT(003BE030, Auto_003BE030, DECOMP_CALLS)
DECOMP_EXPORT(003BE0D0, Auto_003BE0D0, DECOMP_CALLS)
DECOMP_EXPORT(003BE128, Auto_003BE128, DECOMP_CALLS)
DECOMP_EXPORT(003BE26C, Auto_003BE26C, DECOMP_CALLS)
DECOMP_EXPORT(003BE3B8, Auto_003BE3B8, DECOMP_CALLS)
DECOMP_EXPORT(003BE514, Auto_003BE514, DECOMP_CALLS)
DECOMP_EXPORT(003BE668, Auto_003BE668, DECOMP_CALLS)
DECOMP_EXPORT(003BE7C4, Auto_003BE7C4, DECOMP_CALLS)
DECOMP_EXPORT(003BE7E0, Auto_003BE7E0, DECOMP_CALLS)
DECOMP_EXPORT(003BE938, Auto_003BE938, DECOMP_CALLS)
DECOMP_EXPORT(003BEAF0, Auto_003BEAF0, DECOMP_CALLS)
DECOMP_EXPORT(003BEB38, Auto_003BEB38, DECOMP_CALLS)
DECOMP_EXPORT(003BEF84, Auto_003BEF84, DECOMP_CALLS)
DECOMP_EXPORT(003BF2CC, Auto_003BF2CC, DECOMP_CALLS)
DECOMP_EXPORT(003BF3B0, Auto_003BF3B0, DECOMP_CALLS)
DECOMP_EXPORT(003BF54C, Auto_003BF54C, DECOMP_CALLS)
DECOMP_EXPORT(003BF954, Auto_003BF954, DECOMP_CALLS)
DECOMP_EXPORT(003BF960, Auto_003BF960, DECOMP_CALLS)
DECOMP_EXPORT(003BFA40, Auto_003BFA40, DECOMP_CALLS)
DECOMP_EXPORT(003BFA4C, Auto_003BFA4C, DECOMP_CALLS)
DECOMP_EXPORT(003BFB84, Auto_003BFB84, DECOMP_CALLS)
DECOMP_EXPORT(003BFB94, Auto_003BFB94, DECOMP_CALLS)
DECOMP_EXPORT(003C10E4, Auto_003C10E4, DECOMP_CALLS)
DECOMP_EXPORT(003C1168, Auto_003C1168, DECOMP_CALLS)
DECOMP_EXPORT(003C11B8, Auto_003C11B8, DECOMP_CALLS)
DECOMP_EXPORT(003C1AE8, Auto_003C1AE8, DECOMP_CALLS)
DECOMP_EXPORT(003C1CBC, Auto_003C1CBC, DECOMP_CALLS)
DECOMP_EXPORT(003C1CFC, Auto_003C1CFC, DECOMP_CALLS)
DECOMP_EXPORT(003C1D3C, Auto_003C1D3C, DECOMP_CALLS)
DECOMP_EXPORT(003C1D88, Auto_003C1D88, DECOMP_CALLS)
DECOMP_EXPORT(003C1F48, Auto_003C1F48, DECOMP_CALLS)
DECOMP_EXPORT(003C20E8, Auto_003C20E8, DECOMP_CALLS)
DECOMP_EXPORT(003C20F8, Auto_003C20F8, DECOMP_CALLS)
DECOMP_EXPORT(003C21A4, Auto_003C21A4, DECOMP_CALLS)
DECOMP_EXPORT(003C2EB8, Auto_003C2EB8, DECOMP_CALLS)
DECOMP_EXPORT(003C2FA4, Auto_003C2FA4, DECOMP_CALLS)
DECOMP_EXPORT(003C35CC, Auto_003C35CC, DECOMP_CALLS)
DECOMP_EXPORT(003C38C4, Auto_003C38C4, DECOMP_CALLS)
DECOMP_EXPORT(003C3A00, Auto_003C3A00, DECOMP_CALLS)
DECOMP_EXPORT(003C3AF8, Auto_003C3AF8, DECOMP_CALLS)
DECOMP_EXPORT(003C3E14, Auto_003C3E14, DECOMP_CALLS)
DECOMP_EXPORT(003C3E24, Auto_003C3E24, DECOMP_CALLS)
DECOMP_EXPORT(003C5478, Auto_003C5478, DECOMP_CALLS)
DECOMP_EXPORT(003C5734, Auto_003C5734, DECOMP_CALLS)
DECOMP_EXPORT(003C5744, Auto_003C5744, DECOMP_CALLS)
DECOMP_EXPORT(003C67AC, Auto_003C67AC, DECOMP_CALLS)
DECOMP_EXPORT(003C67E8, Auto_003C67E8, DECOMP_CALLS)
DECOMP_EXPORT(003C703C, Auto_003C703C, DECOMP_CALLS)
DECOMP_EXPORT(003C704C, Auto_003C704C, DECOMP_CALLS)
DECOMP_EXPORT(003CA4D8, Auto_003CA4D8, DECOMP_CALLS)
DECOMP_EXPORT(003CA538, Auto_003CA538, DECOMP_CALLS)
DECOMP_EXPORT(003CAA90, Auto_003CAA90, DECOMP_CALLS)
DECOMP_EXPORT(003CAAD8, Auto_003CAAD8, DECOMP_CALLS)
DECOMP_EXPORT(003CAB1C, Auto_003CAB1C, DECOMP_CALLS)
DECOMP_EXPORT(003CAB64, Auto_003CAB64, DECOMP_CALLS)
DECOMP_EXPORT(003CACE8, Auto_003CACE8, DECOMP_CALLS)
DECOMP_EXPORT(003CAD2C, Auto_003CAD2C, DECOMP_CALLS)
DECOMP_EXPORT(003CB1B0, Auto_003CB1B0, DECOMP_CALLS)
DECOMP_EXPORT(003CB200, Auto_003CB200, DECOMP_CALLS)
DECOMP_EXPORT(003CBBB4, Auto_003CBBB4, DECOMP_CALLS)
DECOMP_EXPORT(003CC360, Auto_003CC360, DECOMP_CALLS)
DECOMP_EXPORT(003CC5B4, Auto_003CC5B4, DECOMP_CALLS)
DECOMP_EXPORT(003CC634, Auto_003CC634, DECOMP_CALLS)
DECOMP_EXPORT(003CC774, Auto_003CC774, DECOMP_CALLS)
DECOMP_EXPORT(003CC79C, Auto_003CC79C, DECOMP_CALLS)
DECOMP_EXPORT(003CC85C, Auto_003CC85C, DECOMP_CALLS)
DECOMP_EXPORT(003CC9BC, Auto_003CC9BC, DECOMP_CALLS)
DECOMP_EXPORT(003CCD74, Auto_003CCD74, DECOMP_CALLS)
DECOMP_EXPORT(003CCDC8, Auto_003CCDC8, DECOMP_CALLS)
