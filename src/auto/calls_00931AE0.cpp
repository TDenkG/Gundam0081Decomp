// calls_00931AE0.cpp -- functions 0x00931AE0-0x00938630 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00931DE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84B78u)));
    acall<uint64_t>(c_, 0x931DFCu, &func_008D726C);
    return;
}
}

void Auto_00931E20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_00476238, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E28(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00476248, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00476250, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00476258, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00476260, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00476288, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004762B8, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E58(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004767F0, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00476868, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_00476870, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931E70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00476930, (int64_t)(int64_t)((param_1 + (-(0x15c)))));
    return;
}
}

void Auto_00931F70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D1Cu)));
    acall<uint64_t>(c_, 0x931F8Cu, &func_008D726C);
    return;
}
}

void Auto_00931FC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D24u)));
    acall<uint64_t>(c_, 0x931FDCu, &func_008D726C);
    return;
}
}

void Auto_00932000(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D20u)));
    acall<uint64_t>(c_, 0x93201Cu, &func_008D726C);
    return;
}
}

void Auto_00932030(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00932038, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_009320C8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009320D0, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_009320D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84D58u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D84D58u) + 0x44)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x932100u, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c12))) * 4u)))))));
    return;
}
}

void Auto_00932188(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D30u)));
    acall<uint64_t>(c_, 0x9321A4u, &func_00517260);
    return;
}
}

void Auto_009328F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = f_bits((float)(rdf(0x00D84D88u)));
    puVar2 = ((uint32_t)(rd32(0x00D84D84u)));
    puVar1 = f_bits((float)(rdf(0x00D84D80u)));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x28)))))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x28)))))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_009329A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84DC0u)));
    acall<uint64_t>(c_, 0x9329BCu, &func_008D726C);
    return;
}
}

void Auto_009329F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84DC8u)));
    acall<uint64_t>(c_, 0x932A0Cu, &func_008D726C);
    return;
}
}

void Auto_00932A30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84DCCu)));
    acall<uint64_t>(c_, 0x932A4Cu, &func_008D726C);
    return;
}
}

void Auto_00932A70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00489A38, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_00932A78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84DC0u)));
    acall<uint64_t>(c_, 0x932A94u, &func_008D726C);
    return;
}
}

void Auto_00932AA8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0048C0D0, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_00932F48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00496668, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_00932F50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00497610, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_00932F58(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00497970, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_00932F60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00497970, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00932F68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0049A1C0, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_00932F70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0049A1C0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009332A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004A63D0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009332B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85028u)));
    acall<uint64_t>(c_, 0x9332CCu, &func_008D726C);
    return;
}
}

void Auto_00933300(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004A7A60, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933308(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85028u)));
    acall<uint64_t>(c_, 0x933324u, &func_008D726C);
    return;
}
}

void Auto_00933338(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004A7B70, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933340(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004A9318, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933348(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AA9F0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933360(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AB868, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933368(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D850A4u)));
    acall<uint64_t>(c_, 0x933384u, &func_008D726C);
    return;
}
}

void Auto_00933398(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004ACF00, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009333A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004ACFC8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009333A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AD170, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009333B0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AD658, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009333B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D850E8u)));
    acall<uint64_t>(c_, 0x9333D4u, &func_008D726C);
    return;
}
}

void Auto_009333F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AE550, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933400(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AE618, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933408(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AE7C0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933410(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AECE8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933418(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8512Cu)));
    acall<uint64_t>(c_, 0x933434u, &func_008D726C);
    return;
}
}

void Auto_00933448(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AF090, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933460(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AFD38, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933468(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004AFF20, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933480(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B04D8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00933488(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8516Cu)));
    acall<uint64_t>(c_, 0x9334A4u, &func_008D726C);
    return;
}
}

void Auto_009334B8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B1400, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009334C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B14C8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009335F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B17C8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00933678(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851ACu)));
    acall<uint64_t>(c_, 0x933694u, &func_008D726C);
    return;
}
}

void Auto_009336B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B0u)));
    acall<uint64_t>(c_, 0x9336D4u, &func_008D726C);
    return;
}
}

void Auto_00933708(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B4u)));
    acall<uint64_t>(c_, 0x933724u, &func_008D726C);
    return;
}
}

void Auto_00933758(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B8u)));
    acall<uint64_t>(c_, 0x933774u, &func_008D726C);
    return;
}
}

void Auto_00933798(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851BCu)));
    acall<uint64_t>(c_, 0x9337B4u, &func_008D726C);
    return;
}
}

void Auto_009337D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851C0u)));
    acall<uint64_t>(c_, 0x9337F4u, &func_008D726C);
    return;
}
}

void Auto_00933818(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851C4u)));
    acall<uint64_t>(c_, 0x933834u, &func_008D726C);
    return;
}
}

void Auto_00933858(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x933880u, &func_005754D8, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7));
    return;
}
}

void Auto_00933898(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9338BCu, &func_00575308, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return;
}
}

uint8_t Auto_009339B0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x9339D8u, &func_0057C2C0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8));
    return uVar1;
}
}

uint8_t Auto_009339F0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933A18u, &func_00584F78, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8));
    return uVar1;
}
}

uint8_t Auto_00933A30(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933A58u, &func_0057DF98, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8));
    return uVar1;
}
}

uint8_t Auto_00933A70(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933A94u, &func_00586698, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7));
    return uVar1;
}
}

uint8_t Auto_00933AB0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933AD4u, &func_00583CC0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7));
    return uVar1;
}
}

uint8_t Auto_00933AF0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933B1Cu, &func_00640108, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8));
    return uVar1;
}
}

uint8_t Auto_00933B90(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933BB0u, &func_00501178, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return uVar1;
}
}

uint32_t Auto_00933BC8(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x933BE8u, &func_00501310, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return uVar1;
}
}

uint8_t Auto_00933C00(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933C20u, &func_0063F598, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return uVar1;
}
}

uint8_t Auto_00933C38(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933C58u, &func_0063F570, (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return uVar1;
}
}

uint8_t Auto_00933C70(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933C94u, &func_0063F5C0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return uVar1;
}
}

uint32_t Auto_00933CB0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x933CD8u, &func_0063F610, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7));
    return uVar1;
}
}

uint8_t Auto_00933CF0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933D14u, &func_0063F638, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return uVar1;
}
}

uint8_t Auto_00933D30(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933D54u, &func_0063F5E8, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return uVar1;
}
}

uint8_t Auto_00933D70(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933D94u, &func_005015B0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8));
    return uVar1;
}
}

uint8_t Auto_00933DB0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933DD0u, &func_005015D8, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return uVar1;
}
}

void Auto_00933DE8(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x933E0Cu, &func_00501600, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return;
}
}

uint32_t Auto_00933E20(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x933E4Cu, &func_00501650, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8))));
    return uVar1;
}
}

uint8_t Auto_00933E68(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933E8Cu, &func_0063F548, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6));
    return uVar1;
}
}

uint8_t Auto_00933EA8(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7, uint64_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x933ED4u, &func_00501628, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7), (uint64_t)(uint64_t)(param_8));
    return uVar1;
}
}

void Auto_00933EF0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x933F08u, &func_0063FE18, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_00933F20(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x933F38u, &func_0063FC00, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_00933F50(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x933F68u, &func_00501E40, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_5));
    return;
}
}

void Auto_00933F80(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x933F94u, &func_00502698, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00933FA8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x933FB8u, &func_005026D8);
    return;
}
}

void Auto_00933FD0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x933FE0u, &func_00502848);
    return;
}
}

void Auto_00933FF8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x934008u, &func_00502830);
    return;
}
}

void Auto_00934020()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x934030u, &func_005026F8);
    return;
}
}

void Auto_00934048(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x93405Cu, &func_005027E0, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00934070(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x934084u, &func_00501DF0, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00934098(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x9340ACu, &func_00502798, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_009340C0(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x9340D4u, &func_00501DA8, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_009340E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x9340F8u, &func_00502710);
    return;
}
}

void Auto_00934110()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x934120u, &func_00502868);
    return;
}
}

uint32_t Auto_00934138(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x934150u, &func_0063F660, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

void Auto_00934168(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934188u, &func_0063F688, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return;
}
}

void Auto_009341A0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9341BCu, &func_0063F6B0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

uint8_t Auto_009341D0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x9341ECu, &func_0063F6D8, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return uVar1;
}
}

void Auto_00934208(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934224u, &func_0063F700, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

void Auto_00934238(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934254u, &func_0063F728, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

uint8_t Auto_00934268(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x934284u, &func_0063F750, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return uVar1;
}
}

uint32_t Auto_009342A0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x9342BCu, &func_0063F778, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return uVar1;
}
}

void Auto_009342D8(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9342F4u, &func_0063F7A0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

void Auto_00934308(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934324u, &func_0063F7C8, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

int32_t Auto_00934338(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x93434Cu, &func_0063F7F0, (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_00934368(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x93437Cu, &func_0063F818, (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_00934398(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x9343ACu, &func_0063F840, (uint64_t)(uint64_t)(param_2));
    return ((int32_t)(uVar1));
}
}

void Auto_009343C8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9343DCu, &func_0063F868, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_009343F0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934400u, &func_0063F890);
    return;
}
}

void Auto_00934418()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934428u, &func_0063F8B8);
    return;
}
}

void Auto_00934440()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934450u, &func_0063F8E0);
    return;
}
}

void Auto_00934468()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934478u, &func_0063F908);
    return;
}
}

void Auto_00934490()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9344A0u, &func_0063F930);
    return;
}
}

void Auto_009344B8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9344C8u, &func_0063F958);
    return;
}
}

void Auto_009344E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9344F0u, &func_0063F980);
    return;
}
}

void Auto_00934508(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x934520u, &func_0063F9A8, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return;
}
}

uint32_t Auto_00934538(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x93454Cu, &func_0063F9D0, (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_00934568()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x934578u, &func_0063F9F8);
    return uVar1;
}
}

uint8_t Auto_00934590(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x9345A8u, &func_0063FA20, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

void Auto_009345C0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9345D8u, &func_0063FA48, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_009345F0(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x93460Cu, &func_0063FA70, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

uint32_t Auto_00934620()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x934630u, &func_0063FA98);
    return uVar1;
}
}

uint32_t Auto_00934648()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x934658u, &func_0063FAC0);
    return uVar1;
}
}

uint32_t Auto_00934670()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x934680u, &func_0063FAE8);
    return uVar1;
}
}

uint32_t Auto_00934698()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x9346A8u, &func_0063FB10);
    return uVar1;
}
}

uint8_t Auto_009346C0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x9346D8u, &func_0063FB38, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

uint8_t Auto_009346F0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x934708u, &func_0063FB60, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

uint8_t Auto_00934720(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x934738u, &func_0063FB88, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

void Auto_00934750(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x93476Cu, &func_0063FBB0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

uint8_t Auto_00934780(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x934798u, &func_0063FBD8, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

void Auto_009347B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B4u)));
    acall<uint64_t>(c_, 0x9347CCu, &func_008D726C);
    return;
}
}

void Auto_009347E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B0u)));
    acall<uint64_t>(c_, 0x9347FCu, &func_008D726C);
    return;
}
}

void Auto_00934810(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D851C4u)));
    acall<uint64_t>(c_, 0x93482Cu, &func_008D726C);
    return;
}
}

void Auto_00934940(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B3470, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00934948(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B44F0, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00934950(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D852A0u)));
    acall<uint64_t>(c_, 0x93496Cu, &func_008D726C);
    return;
}
}

void Auto_00934990(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B96F0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00934998(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B97E0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009349A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85354u)));
    acall<uint64_t>(c_, 0x9349BCu, &func_00517260);
    return;
}
}

void Auto_00934A40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85364u)));
    acall<uint64_t>(c_, 0x934A5Cu, &func_008D726C);
    return;
}
}

void Auto_00934A80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85384u)));
    acall<uint64_t>(c_, 0x934A9Cu, &func_008D726C);
    return;
}
}

void Auto_00934AC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C0910, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00934AC8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C1788, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00934B20(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C1F80, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x48)))));
    return;
}
}

void Auto_00934B28(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C1FF0, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C1FF8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C2000, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_004C2008, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C2010, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B50(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C2018, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x48)))));
    return;
}
}

void Auto_00934B58(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C2040, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_004C2048, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_004C2050, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C2058, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934B78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    acall<uint64_t>(c_, 0x934B94u, &func_008D726C);
    return;
}
}

void Auto_00934BB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    acall<uint64_t>(c_, 0x934BD4u, &func_008D726C);
    return;
}
}

void Auto_00934BE8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C22A8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934BF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C22B0, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934BF8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C22B8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934C00(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C22C0, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934C08(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C22C8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934C10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C22D0, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934C18(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C23B0, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x48)))));
    return;
}
}

void Auto_00934C20(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C2420, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x48)))));
    return;
}
}

void Auto_00934C28(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C2490, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x48)))));
    return;
}
}

void Auto_00934C30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C25A0, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934C38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C25C8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934C40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C25F0, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934C48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004C2618, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934C60(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    acall<uint64_t>(c_, 0x934C7Cu, &func_008D726C);
    return;
}
}

void Auto_00934CA0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    acall<uint64_t>(c_, 0x934CBCu, &func_008D726C);
    return;
}
}

void Auto_00934CE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    acall<uint64_t>(c_, 0x934CFCu, &func_008D726C);
    return;
}
}

void Auto_00934D20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C2AC8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D28(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C2C78, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C2DB0, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C2EE8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C3030, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C30F8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C31C0, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D58(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C3378, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C3530, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C3688, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C3750, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D78(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C3908, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C3A40, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C3FC8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C4110, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934D98(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C4278, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C43B8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DA8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C4508, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C4640, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DB8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C4850, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C48F8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DC8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C49E8, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DD0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C4A90, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DD8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C4B80, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C4C28, (int64_t)(int64_t)((param_1 + (-(0x48)))));
    return;
}
}

void Auto_00934DE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D853F0u)));
    acall<uint64_t>(c_, 0x934E04u, &func_008D726C);
    return;
}
}

void Auto_00934E38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004C9B30, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00934E40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D853F0u)));
    acall<uint64_t>(c_, 0x934E5Cu, &func_008D726C);
    return;
}
}

void Auto_00934E70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004CA170, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00934EC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85428u)));
    acall<uint64_t>(c_, 0x934EE4u, &func_008D726C);
    return;
}
}

void Auto_00934F08(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004CC578, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00934F10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004CD3E0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00934F18(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D19A0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00934F20(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85484u)));
    acall<uint64_t>(c_, 0x934F3Cu, &func_008D726C);
    return;
}
}

void Auto_00934F60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D2010, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00934F68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D2CB8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00934F70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D2EA0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00934F88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D3CD0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00934F90(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D854E0u)));
    acall<uint64_t>(c_, 0x934FACu, &func_008D726C);
    return;
}
}

void Auto_00934FC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D4D70, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00934FC8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D4E38, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00934FD0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8551Cu)));
    acall<uint64_t>(c_, 0x934FECu, &func_008D726C);
    return;
}
}

void Auto_00935010(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D6F08, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00935018(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D8C40, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00935020(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D94E0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00935028(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D855ACu)));
    acall<uint64_t>(c_, 0x935044u, &func_008D726C);
    return;
}
}

void Auto_00935068(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004D9820, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00935070(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004DACE0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00935078(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D855F0u)));
    acall<uint64_t>(c_, 0x935094u, &func_008D726C);
    return;
}
}

void Auto_009350A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004DB1C8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009350C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004DB4A0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009350C8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004DC148, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00935188(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85630u)));
    acall<uint64_t>(c_, 0x9351A4u, &func_008D726C);
    return;
}
}

void Auto_009351C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85634u)));
    acall<uint64_t>(c_, 0x9351E4u, &func_008D726C);
    return;
}
}

void Auto_00935598(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85678u)));
    acall<uint64_t>(c_, 0x9355B4u, &func_008D726C);
    return;
}
}

void Auto_009355D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004E0F58, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009355E0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004E1058, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009355E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004ED1C8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_009355F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004ED1D0, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_009355F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004FA208, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00935600(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004FB648, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00935618(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00517D18, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935620(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00517D20, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935628(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00517D50, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935630(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00517D60, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935638(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00517D68, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935640(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00517D78, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935648(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00517E18, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935650(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00517E30, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935668(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85B74u)));
    acall<uint64_t>(c_, 0x935684u, &func_008D726C);
    return;
}
}

void Auto_00935760(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00518140, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_00935768(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85B70u)));
    acall<uint64_t>(c_, 0x935784u, &func_008D726C);
    return;
}
}

void Auto_00935798(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00518480, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_009357A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005185A8, (int64_t)(int64_t)((param_1 + (-(0x14)))));
    return;
}
}

void Auto_009357A8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9357DCu, &func_008D71AC, (int64_t)(int32_t)((param_1 + 8)));
    acall<uint64_t>(c_, 0x9357ECu, &func_0051BA18, (int64_t)(int32_t)((param_1 + 0x30)), (uint64_t)(uint32_t)(param_2));
    acall<uint64_t>(c_, 0x9357F8u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 8)));
    return;
}
}

void Auto_00935BB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D85BF8u)));
    acall<uint64_t>(c_, 0x935BCCu, &func_008D726C);
    return;
}
}

void Auto_00936470(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D86038u)));
    acall<uint64_t>(c_, 0x93648Cu, &func_0067AB78);
    return;
}
}

void Auto_00936670(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936678, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936680(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint16_t>(c_, 0x0u, &func_00936688, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936690(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936698, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009366C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_009366C8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009366D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint16_t>(c_, 0x0u, &func_009366E0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009366E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009366F0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009366F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936700, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936708(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936710, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936718(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936720, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936728(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936730, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936738(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00936740, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936748(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936750, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936758(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936760, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936780(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00936788, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936790(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564B30, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936798(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00564B38, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564B40, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564B48, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367B0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564B50, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367B8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564B58, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564B60, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367C8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00564B68, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367D0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00564B70, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00564B78, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367E0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564B80, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564B88, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00564B90, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009367F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564B98, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936800(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564BA0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936808(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564BB8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936810(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564C50, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936818(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00564C58, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936820(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00564C68, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936828(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00564C70, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936830(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564C78, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936838(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564C80, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936840(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564C88, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936848(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564DC0, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00936850(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564E48, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936858(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564EE0, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00936860(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564F08, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936868(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564F30, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00936870(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564F58, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936878(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564F80, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00936880(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564F98, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936888(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00564FC0, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00936890(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00564FE8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936898(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_00565120, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009368A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00565140, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009368A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9368B8u, &func_0067B110);
    return;
}
}

void Auto_009368D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9368E0u, &func_0067B970);
    return;
}
}

void Auto_009368F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint16_t>(c_, 0x0u, &func_00565408, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936900(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005657C0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936908(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005657F8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936910(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565848, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936918(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565878, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936920(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005658A8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936928(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005658D8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936930(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565908, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936938(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565938, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936940(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00565A90, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00936948(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_00565C10, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936950(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00565C48, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936958(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565CE0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936960(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565D10, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936968(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565D40, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936970(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565D70, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936978(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565DA0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936980(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565DD0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936988(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00936990, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00936998(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565F28, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565F78, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00565FC8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369B0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00566018, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369B8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00566050, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005662A0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369C8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005668F8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369D0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00567978, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00568000, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009369E0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00568228, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009373D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00568738, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009373E0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005688E0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009373E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_005699E8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}


void Auto_009373F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0056ADF8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00937400(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0056BFA8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00937408(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0056BFB8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00937410(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0056D780, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00937418(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00937420, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00937420(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_0056F580, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

void Auto_00937430(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D860ECu)));
    acall<uint64_t>(c_, 0x93744Cu, &func_008D726C);
    return;
}
}

void Auto_009375C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x9375D8u, &func_00517A40, (int64_t)(int32_t)((param_1 + 0x1ac)));
    return;
}
}

void Auto_009375F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x937608u, &func_00517AC0, (int64_t)(int32_t)((param_1 + 0x1ac)));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00931DE0, Auto_00931DE0, DECOMP_CALLS)
DECOMP_EXPORT(00931E20, Auto_00931E20, DECOMP_CALLS)
DECOMP_EXPORT(00931E28, Auto_00931E28, DECOMP_CALLS)
DECOMP_EXPORT(00931E30, Auto_00931E30, DECOMP_CALLS)
DECOMP_EXPORT(00931E38, Auto_00931E38, DECOMP_CALLS)
DECOMP_EXPORT(00931E40, Auto_00931E40, DECOMP_CALLS)
DECOMP_EXPORT(00931E48, Auto_00931E48, DECOMP_CALLS)
DECOMP_EXPORT(00931E50, Auto_00931E50, DECOMP_CALLS)
DECOMP_EXPORT(00931E58, Auto_00931E58, DECOMP_CALLS)
DECOMP_EXPORT(00931E60, Auto_00931E60, DECOMP_CALLS)
DECOMP_EXPORT(00931E68, Auto_00931E68, DECOMP_CALLS)
DECOMP_EXPORT(00931E70, Auto_00931E70, DECOMP_CALLS)
DECOMP_EXPORT(00931F70, Auto_00931F70, DECOMP_CALLS)
DECOMP_EXPORT(00931FC0, Auto_00931FC0, DECOMP_CALLS)
DECOMP_EXPORT(00932000, Auto_00932000, DECOMP_CALLS)
DECOMP_EXPORT(00932030, Auto_00932030, DECOMP_CALLS)
DECOMP_EXPORT(009320C8, Auto_009320C8, DECOMP_CALLS)
DECOMP_EXPORT(009320D0, Auto_009320D0, DECOMP_CALLS)
DECOMP_EXPORT(00932188, Auto_00932188, DECOMP_CALLS)
DECOMP_EXPORT(009328F8, Auto_009328F8, DECOMP_CALLS)
DECOMP_EXPORT(009329A0, Auto_009329A0, DECOMP_CALLS)
DECOMP_EXPORT(009329F0, Auto_009329F0, DECOMP_CALLS)
DECOMP_EXPORT(00932A30, Auto_00932A30, DECOMP_CALLS)
DECOMP_EXPORT(00932A70, Auto_00932A70, DECOMP_CALLS)
DECOMP_EXPORT(00932A78, Auto_00932A78, DECOMP_CALLS)
DECOMP_EXPORT(00932AA8, Auto_00932AA8, DECOMP_CALLS)
DECOMP_EXPORT(00932F48, Auto_00932F48, DECOMP_CALLS)
DECOMP_EXPORT(00932F50, Auto_00932F50, DECOMP_CALLS)
DECOMP_EXPORT(00932F58, Auto_00932F58, DECOMP_CALLS)
DECOMP_EXPORT(00932F60, Auto_00932F60, DECOMP_CALLS)
DECOMP_EXPORT(00932F68, Auto_00932F68, DECOMP_CALLS)
DECOMP_EXPORT(00932F70, Auto_00932F70, DECOMP_CALLS)
DECOMP_EXPORT(009332A8, Auto_009332A8, DECOMP_CALLS)
DECOMP_EXPORT(009332B0, Auto_009332B0, DECOMP_CALLS)
DECOMP_EXPORT(00933300, Auto_00933300, DECOMP_CALLS)
DECOMP_EXPORT(00933308, Auto_00933308, DECOMP_CALLS)
DECOMP_EXPORT(00933338, Auto_00933338, DECOMP_CALLS)
DECOMP_EXPORT(00933340, Auto_00933340, DECOMP_CALLS)
DECOMP_EXPORT(00933348, Auto_00933348, DECOMP_CALLS)
DECOMP_EXPORT(00933360, Auto_00933360, DECOMP_CALLS)
DECOMP_EXPORT(00933368, Auto_00933368, DECOMP_CALLS)
DECOMP_EXPORT(00933398, Auto_00933398, DECOMP_CALLS)
DECOMP_EXPORT(009333A0, Auto_009333A0, DECOMP_CALLS)
DECOMP_EXPORT(009333A8, Auto_009333A8, DECOMP_CALLS)
DECOMP_EXPORT(009333B0, Auto_009333B0, DECOMP_CALLS)
DECOMP_EXPORT(009333B8, Auto_009333B8, DECOMP_CALLS)
DECOMP_EXPORT(009333F8, Auto_009333F8, DECOMP_CALLS)
DECOMP_EXPORT(00933400, Auto_00933400, DECOMP_CALLS)
DECOMP_EXPORT(00933408, Auto_00933408, DECOMP_CALLS)
DECOMP_EXPORT(00933410, Auto_00933410, DECOMP_CALLS)
DECOMP_EXPORT(00933418, Auto_00933418, DECOMP_CALLS)
DECOMP_EXPORT(00933448, Auto_00933448, DECOMP_CALLS)
DECOMP_EXPORT(00933460, Auto_00933460, DECOMP_CALLS)
DECOMP_EXPORT(00933468, Auto_00933468, DECOMP_CALLS)
DECOMP_EXPORT(00933480, Auto_00933480, DECOMP_CALLS)
DECOMP_EXPORT(00933488, Auto_00933488, DECOMP_CALLS)
DECOMP_EXPORT(009334B8, Auto_009334B8, DECOMP_CALLS)
DECOMP_EXPORT(009334C0, Auto_009334C0, DECOMP_CALLS)
DECOMP_EXPORT(009335F0, Auto_009335F0, DECOMP_CALLS)
DECOMP_EXPORT(00933678, Auto_00933678, DECOMP_CALLS)
DECOMP_EXPORT(009336B8, Auto_009336B8, DECOMP_CALLS)
DECOMP_EXPORT(00933708, Auto_00933708, DECOMP_CALLS)
DECOMP_EXPORT(00933758, Auto_00933758, DECOMP_CALLS)
DECOMP_EXPORT(00933798, Auto_00933798, DECOMP_CALLS)
DECOMP_EXPORT(009337D8, Auto_009337D8, DECOMP_CALLS)
DECOMP_EXPORT(00933818, Auto_00933818, DECOMP_CALLS)
DECOMP_EXPORT(00933858, Auto_00933858, DECOMP_CALLS)
DECOMP_EXPORT(00933898, Auto_00933898, DECOMP_CALLS)
DECOMP_EXPORT(009339B0, Auto_009339B0, DECOMP_CALLS)
DECOMP_EXPORT(009339F0, Auto_009339F0, DECOMP_CALLS)
DECOMP_EXPORT(00933A30, Auto_00933A30, DECOMP_CALLS)
DECOMP_EXPORT(00933A70, Auto_00933A70, DECOMP_CALLS)
DECOMP_EXPORT(00933AB0, Auto_00933AB0, DECOMP_CALLS)
DECOMP_EXPORT(00933AF0, Auto_00933AF0, DECOMP_CALLS)
DECOMP_EXPORT(00933B90, Auto_00933B90, DECOMP_CALLS)
DECOMP_EXPORT(00933BC8, Auto_00933BC8, DECOMP_CALLS)
DECOMP_EXPORT(00933C00, Auto_00933C00, DECOMP_CALLS)
DECOMP_EXPORT(00933C38, Auto_00933C38, DECOMP_CALLS)
DECOMP_EXPORT(00933C70, Auto_00933C70, DECOMP_CALLS)
DECOMP_EXPORT(00933CB0, Auto_00933CB0, DECOMP_CALLS)
DECOMP_EXPORT(00933CF0, Auto_00933CF0, DECOMP_CALLS)
DECOMP_EXPORT(00933D30, Auto_00933D30, DECOMP_CALLS)
DECOMP_EXPORT(00933D70, Auto_00933D70, DECOMP_CALLS)
DECOMP_EXPORT(00933DB0, Auto_00933DB0, DECOMP_CALLS)
DECOMP_EXPORT(00933DE8, Auto_00933DE8, DECOMP_CALLS)
DECOMP_EXPORT(00933E20, Auto_00933E20, DECOMP_CALLS)
DECOMP_EXPORT(00933E68, Auto_00933E68, DECOMP_CALLS)
DECOMP_EXPORT(00933EA8, Auto_00933EA8, DECOMP_CALLS)
DECOMP_EXPORT(00933EF0, Auto_00933EF0, DECOMP_CALLS)
DECOMP_EXPORT(00933F20, Auto_00933F20, DECOMP_CALLS)
DECOMP_EXPORT(00933F50, Auto_00933F50, DECOMP_CALLS)
DECOMP_EXPORT(00933F80, Auto_00933F80, DECOMP_CALLS)
DECOMP_EXPORT(00933FA8, Auto_00933FA8, DECOMP_CALLS)
DECOMP_EXPORT(00933FD0, Auto_00933FD0, DECOMP_CALLS)
DECOMP_EXPORT(00933FF8, Auto_00933FF8, DECOMP_CALLS)
DECOMP_EXPORT(00934020, Auto_00934020, DECOMP_CALLS)
DECOMP_EXPORT(00934048, Auto_00934048, DECOMP_CALLS)
DECOMP_EXPORT(00934070, Auto_00934070, DECOMP_CALLS)
DECOMP_EXPORT(00934098, Auto_00934098, DECOMP_CALLS)
DECOMP_EXPORT(009340C0, Auto_009340C0, DECOMP_CALLS)
DECOMP_EXPORT(009340E8, Auto_009340E8, DECOMP_CALLS)
DECOMP_EXPORT(00934110, Auto_00934110, DECOMP_CALLS)
DECOMP_EXPORT(00934138, Auto_00934138, DECOMP_CALLS)
DECOMP_EXPORT(00934168, Auto_00934168, DECOMP_CALLS)
DECOMP_EXPORT(009341A0, Auto_009341A0, DECOMP_CALLS)
DECOMP_EXPORT(009341D0, Auto_009341D0, DECOMP_CALLS)
DECOMP_EXPORT(00934208, Auto_00934208, DECOMP_CALLS)
DECOMP_EXPORT(00934238, Auto_00934238, DECOMP_CALLS)
DECOMP_EXPORT(00934268, Auto_00934268, DECOMP_CALLS)
DECOMP_EXPORT(009342A0, Auto_009342A0, DECOMP_CALLS)
DECOMP_EXPORT(009342D8, Auto_009342D8, DECOMP_CALLS)
DECOMP_EXPORT(00934308, Auto_00934308, DECOMP_CALLS)
DECOMP_EXPORT(00934338, Auto_00934338, DECOMP_CALLS)
DECOMP_EXPORT(00934368, Auto_00934368, DECOMP_CALLS)
DECOMP_EXPORT(00934398, Auto_00934398, DECOMP_CALLS)
DECOMP_EXPORT(009343C8, Auto_009343C8, DECOMP_CALLS)
DECOMP_EXPORT(009343F0, Auto_009343F0, DECOMP_CALLS)
DECOMP_EXPORT(00934418, Auto_00934418, DECOMP_CALLS)
DECOMP_EXPORT(00934440, Auto_00934440, DECOMP_CALLS)
DECOMP_EXPORT(00934468, Auto_00934468, DECOMP_CALLS)
DECOMP_EXPORT(00934490, Auto_00934490, DECOMP_CALLS)
DECOMP_EXPORT(009344B8, Auto_009344B8, DECOMP_CALLS)
DECOMP_EXPORT(009344E0, Auto_009344E0, DECOMP_CALLS)
DECOMP_EXPORT(00934508, Auto_00934508, DECOMP_CALLS)
DECOMP_EXPORT(00934538, Auto_00934538, DECOMP_CALLS)
DECOMP_EXPORT(00934568, Auto_00934568, DECOMP_CALLS)
DECOMP_EXPORT(00934590, Auto_00934590, DECOMP_CALLS)
DECOMP_EXPORT(009345C0, Auto_009345C0, DECOMP_CALLS)
DECOMP_EXPORT(009345F0, Auto_009345F0, DECOMP_CALLS)
DECOMP_EXPORT(00934620, Auto_00934620, DECOMP_CALLS)
DECOMP_EXPORT(00934648, Auto_00934648, DECOMP_CALLS)
DECOMP_EXPORT(00934670, Auto_00934670, DECOMP_CALLS)
DECOMP_EXPORT(00934698, Auto_00934698, DECOMP_CALLS)
DECOMP_EXPORT(009346C0, Auto_009346C0, DECOMP_CALLS)
DECOMP_EXPORT(009346F0, Auto_009346F0, DECOMP_CALLS)
DECOMP_EXPORT(00934720, Auto_00934720, DECOMP_CALLS)
DECOMP_EXPORT(00934750, Auto_00934750, DECOMP_CALLS)
DECOMP_EXPORT(00934780, Auto_00934780, DECOMP_CALLS)
DECOMP_EXPORT(009347B0, Auto_009347B0, DECOMP_CALLS)
DECOMP_EXPORT(009347E0, Auto_009347E0, DECOMP_CALLS)
DECOMP_EXPORT(00934810, Auto_00934810, DECOMP_CALLS)
DECOMP_EXPORT(00934940, Auto_00934940, DECOMP_CALLS)
DECOMP_EXPORT(00934948, Auto_00934948, DECOMP_CALLS)
DECOMP_EXPORT(00934950, Auto_00934950, DECOMP_CALLS)
DECOMP_EXPORT(00934990, Auto_00934990, DECOMP_CALLS)
DECOMP_EXPORT(00934998, Auto_00934998, DECOMP_CALLS)
DECOMP_EXPORT(009349A0, Auto_009349A0, DECOMP_CALLS)
DECOMP_EXPORT(00934A40, Auto_00934A40, DECOMP_CALLS)
DECOMP_EXPORT(00934A80, Auto_00934A80, DECOMP_CALLS)
DECOMP_EXPORT(00934AC0, Auto_00934AC0, DECOMP_CALLS)
DECOMP_EXPORT(00934AC8, Auto_00934AC8, DECOMP_CALLS)
DECOMP_EXPORT(00934B20, Auto_00934B20, DECOMP_CALLS)
DECOMP_EXPORT(00934B28, Auto_00934B28, DECOMP_CALLS)
DECOMP_EXPORT(00934B30, Auto_00934B30, DECOMP_CALLS)
DECOMP_EXPORT(00934B38, Auto_00934B38, DECOMP_CALLS)
DECOMP_EXPORT(00934B40, Auto_00934B40, DECOMP_CALLS)
DECOMP_EXPORT(00934B48, Auto_00934B48, DECOMP_CALLS)
DECOMP_EXPORT(00934B50, Auto_00934B50, DECOMP_CALLS)
DECOMP_EXPORT(00934B58, Auto_00934B58, DECOMP_CALLS)
DECOMP_EXPORT(00934B60, Auto_00934B60, DECOMP_CALLS)
DECOMP_EXPORT(00934B68, Auto_00934B68, DECOMP_CALLS)
DECOMP_EXPORT(00934B70, Auto_00934B70, DECOMP_CALLS)
DECOMP_EXPORT(00934B78, Auto_00934B78, DECOMP_CALLS)
DECOMP_EXPORT(00934BB8, Auto_00934BB8, DECOMP_CALLS)
DECOMP_EXPORT(00934BE8, Auto_00934BE8, DECOMP_CALLS)
DECOMP_EXPORT(00934BF0, Auto_00934BF0, DECOMP_CALLS)
DECOMP_EXPORT(00934BF8, Auto_00934BF8, DECOMP_CALLS)
DECOMP_EXPORT(00934C00, Auto_00934C00, DECOMP_CALLS)
DECOMP_EXPORT(00934C08, Auto_00934C08, DECOMP_CALLS)
DECOMP_EXPORT(00934C10, Auto_00934C10, DECOMP_CALLS)
DECOMP_EXPORT(00934C18, Auto_00934C18, DECOMP_CALLS)
DECOMP_EXPORT(00934C20, Auto_00934C20, DECOMP_CALLS)
DECOMP_EXPORT(00934C28, Auto_00934C28, DECOMP_CALLS)
DECOMP_EXPORT(00934C30, Auto_00934C30, DECOMP_CALLS)
DECOMP_EXPORT(00934C38, Auto_00934C38, DECOMP_CALLS)
DECOMP_EXPORT(00934C40, Auto_00934C40, DECOMP_CALLS)
DECOMP_EXPORT(00934C48, Auto_00934C48, DECOMP_CALLS)
DECOMP_EXPORT(00934C60, Auto_00934C60, DECOMP_CALLS)
DECOMP_EXPORT(00934CA0, Auto_00934CA0, DECOMP_CALLS)
DECOMP_EXPORT(00934CE0, Auto_00934CE0, DECOMP_CALLS)
DECOMP_EXPORT(00934D20, Auto_00934D20, DECOMP_CALLS)
DECOMP_EXPORT(00934D28, Auto_00934D28, DECOMP_CALLS)
DECOMP_EXPORT(00934D30, Auto_00934D30, DECOMP_CALLS)
DECOMP_EXPORT(00934D38, Auto_00934D38, DECOMP_CALLS)
DECOMP_EXPORT(00934D40, Auto_00934D40, DECOMP_CALLS)
DECOMP_EXPORT(00934D48, Auto_00934D48, DECOMP_CALLS)
DECOMP_EXPORT(00934D50, Auto_00934D50, DECOMP_CALLS)
DECOMP_EXPORT(00934D58, Auto_00934D58, DECOMP_CALLS)
DECOMP_EXPORT(00934D60, Auto_00934D60, DECOMP_CALLS)
DECOMP_EXPORT(00934D68, Auto_00934D68, DECOMP_CALLS)
DECOMP_EXPORT(00934D70, Auto_00934D70, DECOMP_CALLS)
DECOMP_EXPORT(00934D78, Auto_00934D78, DECOMP_CALLS)
DECOMP_EXPORT(00934D80, Auto_00934D80, DECOMP_CALLS)
DECOMP_EXPORT(00934D88, Auto_00934D88, DECOMP_CALLS)
DECOMP_EXPORT(00934D90, Auto_00934D90, DECOMP_CALLS)
DECOMP_EXPORT(00934D98, Auto_00934D98, DECOMP_CALLS)
DECOMP_EXPORT(00934DA0, Auto_00934DA0, DECOMP_CALLS)
DECOMP_EXPORT(00934DA8, Auto_00934DA8, DECOMP_CALLS)
DECOMP_EXPORT(00934DB0, Auto_00934DB0, DECOMP_CALLS)
DECOMP_EXPORT(00934DB8, Auto_00934DB8, DECOMP_CALLS)
DECOMP_EXPORT(00934DC0, Auto_00934DC0, DECOMP_CALLS)
DECOMP_EXPORT(00934DC8, Auto_00934DC8, DECOMP_CALLS)
DECOMP_EXPORT(00934DD0, Auto_00934DD0, DECOMP_CALLS)
DECOMP_EXPORT(00934DD8, Auto_00934DD8, DECOMP_CALLS)
DECOMP_EXPORT(00934DE0, Auto_00934DE0, DECOMP_CALLS)
DECOMP_EXPORT(00934DE8, Auto_00934DE8, DECOMP_CALLS)
DECOMP_EXPORT(00934E38, Auto_00934E38, DECOMP_CALLS)
DECOMP_EXPORT(00934E40, Auto_00934E40, DECOMP_CALLS)
DECOMP_EXPORT(00934E70, Auto_00934E70, DECOMP_CALLS)
DECOMP_EXPORT(00934EC8, Auto_00934EC8, DECOMP_CALLS)
DECOMP_EXPORT(00934F08, Auto_00934F08, DECOMP_CALLS)
DECOMP_EXPORT(00934F10, Auto_00934F10, DECOMP_CALLS)
DECOMP_EXPORT(00934F18, Auto_00934F18, DECOMP_CALLS)
DECOMP_EXPORT(00934F20, Auto_00934F20, DECOMP_CALLS)
DECOMP_EXPORT(00934F60, Auto_00934F60, DECOMP_CALLS)
DECOMP_EXPORT(00934F68, Auto_00934F68, DECOMP_CALLS)
DECOMP_EXPORT(00934F70, Auto_00934F70, DECOMP_CALLS)
DECOMP_EXPORT(00934F88, Auto_00934F88, DECOMP_CALLS)
DECOMP_EXPORT(00934F90, Auto_00934F90, DECOMP_CALLS)
DECOMP_EXPORT(00934FC0, Auto_00934FC0, DECOMP_CALLS)
DECOMP_EXPORT(00934FC8, Auto_00934FC8, DECOMP_CALLS)
DECOMP_EXPORT(00934FD0, Auto_00934FD0, DECOMP_CALLS)
DECOMP_EXPORT(00935010, Auto_00935010, DECOMP_CALLS)
DECOMP_EXPORT(00935018, Auto_00935018, DECOMP_CALLS)
DECOMP_EXPORT(00935020, Auto_00935020, DECOMP_CALLS)
DECOMP_EXPORT(00935028, Auto_00935028, DECOMP_CALLS)
DECOMP_EXPORT(00935068, Auto_00935068, DECOMP_CALLS)
DECOMP_EXPORT(00935070, Auto_00935070, DECOMP_CALLS)
DECOMP_EXPORT(00935078, Auto_00935078, DECOMP_CALLS)
DECOMP_EXPORT(009350A8, Auto_009350A8, DECOMP_CALLS)
DECOMP_EXPORT(009350C0, Auto_009350C0, DECOMP_CALLS)
DECOMP_EXPORT(009350C8, Auto_009350C8, DECOMP_CALLS)
DECOMP_EXPORT(00935188, Auto_00935188, DECOMP_CALLS)
DECOMP_EXPORT(009351C8, Auto_009351C8, DECOMP_CALLS)
DECOMP_EXPORT(00935598, Auto_00935598, DECOMP_CALLS)
DECOMP_EXPORT(009355D8, Auto_009355D8, DECOMP_CALLS)
DECOMP_EXPORT(009355E0, Auto_009355E0, DECOMP_CALLS)
DECOMP_EXPORT(009355E8, Auto_009355E8, DECOMP_CALLS)
DECOMP_EXPORT(009355F0, Auto_009355F0, DECOMP_CALLS)
DECOMP_EXPORT(009355F8, Auto_009355F8, DECOMP_CALLS)
DECOMP_EXPORT(00935600, Auto_00935600, DECOMP_CALLS)
DECOMP_EXPORT(00935618, Auto_00935618, DECOMP_CALLS)
DECOMP_EXPORT(00935620, Auto_00935620, DECOMP_CALLS)
DECOMP_EXPORT(00935628, Auto_00935628, DECOMP_CALLS)
DECOMP_EXPORT(00935630, Auto_00935630, DECOMP_CALLS)
DECOMP_EXPORT(00935638, Auto_00935638, DECOMP_CALLS)
DECOMP_EXPORT(00935640, Auto_00935640, DECOMP_CALLS)
DECOMP_EXPORT(00935648, Auto_00935648, DECOMP_CALLS)
DECOMP_EXPORT(00935650, Auto_00935650, DECOMP_CALLS)
DECOMP_EXPORT(00935668, Auto_00935668, DECOMP_CALLS)
DECOMP_EXPORT(00935760, Auto_00935760, DECOMP_CALLS)
DECOMP_EXPORT(00935768, Auto_00935768, DECOMP_CALLS)
DECOMP_EXPORT(00935798, Auto_00935798, DECOMP_CALLS)
DECOMP_EXPORT(009357A0, Auto_009357A0, DECOMP_CALLS)
DECOMP_EXPORT(009357A8, Auto_009357A8, DECOMP_CALLS)
DECOMP_EXPORT(00935BB0, Auto_00935BB0, DECOMP_CALLS)
DECOMP_EXPORT(00936470, Auto_00936470, DECOMP_CALLS)
DECOMP_EXPORT(00936670, Auto_00936670, DECOMP_CALLS)
DECOMP_EXPORT(00936680, Auto_00936680, DECOMP_CALLS)
DECOMP_EXPORT(00936690, Auto_00936690, DECOMP_CALLS)
DECOMP_EXPORT(009366C0, Auto_009366C0, DECOMP_CALLS)
DECOMP_EXPORT(009366D8, Auto_009366D8, DECOMP_CALLS)
DECOMP_EXPORT(009366E8, Auto_009366E8, DECOMP_CALLS)
DECOMP_EXPORT(009366F8, Auto_009366F8, DECOMP_CALLS)
DECOMP_EXPORT(00936708, Auto_00936708, DECOMP_CALLS)
DECOMP_EXPORT(00936718, Auto_00936718, DECOMP_CALLS)
DECOMP_EXPORT(00936728, Auto_00936728, DECOMP_CALLS)
DECOMP_EXPORT(00936738, Auto_00936738, DECOMP_CALLS)
DECOMP_EXPORT(00936748, Auto_00936748, DECOMP_CALLS)
DECOMP_EXPORT(00936758, Auto_00936758, DECOMP_CALLS)
DECOMP_EXPORT(00936780, Auto_00936780, DECOMP_CALLS)
DECOMP_EXPORT(00936790, Auto_00936790, DECOMP_CALLS)
DECOMP_EXPORT(00936798, Auto_00936798, DECOMP_CALLS)
DECOMP_EXPORT(009367A0, Auto_009367A0, DECOMP_CALLS)
DECOMP_EXPORT(009367A8, Auto_009367A8, DECOMP_CALLS)
DECOMP_EXPORT(009367B0, Auto_009367B0, DECOMP_CALLS)
DECOMP_EXPORT(009367B8, Auto_009367B8, DECOMP_CALLS)
DECOMP_EXPORT(009367C0, Auto_009367C0, DECOMP_CALLS)
DECOMP_EXPORT(009367C8, Auto_009367C8, DECOMP_CALLS)
DECOMP_EXPORT(009367D0, Auto_009367D0, DECOMP_CALLS)
DECOMP_EXPORT(009367D8, Auto_009367D8, DECOMP_CALLS)
DECOMP_EXPORT(009367E0, Auto_009367E0, DECOMP_CALLS)
DECOMP_EXPORT(009367E8, Auto_009367E8, DECOMP_CALLS)
DECOMP_EXPORT(009367F0, Auto_009367F0, DECOMP_CALLS)
DECOMP_EXPORT(009367F8, Auto_009367F8, DECOMP_CALLS)
DECOMP_EXPORT(00936800, Auto_00936800, DECOMP_CALLS)
DECOMP_EXPORT(00936808, Auto_00936808, DECOMP_CALLS)
DECOMP_EXPORT(00936810, Auto_00936810, DECOMP_CALLS)
DECOMP_EXPORT(00936818, Auto_00936818, DECOMP_CALLS)
DECOMP_EXPORT(00936820, Auto_00936820, DECOMP_CALLS)
DECOMP_EXPORT(00936828, Auto_00936828, DECOMP_CALLS)
DECOMP_EXPORT(00936830, Auto_00936830, DECOMP_CALLS)
DECOMP_EXPORT(00936838, Auto_00936838, DECOMP_CALLS)
DECOMP_EXPORT(00936840, Auto_00936840, DECOMP_CALLS)
DECOMP_EXPORT(00936848, Auto_00936848, DECOMP_CALLS)
DECOMP_EXPORT(00936850, Auto_00936850, DECOMP_CALLS)
DECOMP_EXPORT(00936858, Auto_00936858, DECOMP_CALLS)
DECOMP_EXPORT(00936860, Auto_00936860, DECOMP_CALLS)
DECOMP_EXPORT(00936868, Auto_00936868, DECOMP_CALLS)
DECOMP_EXPORT(00936870, Auto_00936870, DECOMP_CALLS)
DECOMP_EXPORT(00936878, Auto_00936878, DECOMP_CALLS)
DECOMP_EXPORT(00936880, Auto_00936880, DECOMP_CALLS)
DECOMP_EXPORT(00936888, Auto_00936888, DECOMP_CALLS)
DECOMP_EXPORT(00936890, Auto_00936890, DECOMP_CALLS)
DECOMP_EXPORT(00936898, Auto_00936898, DECOMP_CALLS)
DECOMP_EXPORT(009368A0, Auto_009368A0, DECOMP_CALLS)
DECOMP_EXPORT(009368A8, Auto_009368A8, DECOMP_CALLS)
DECOMP_EXPORT(009368D0, Auto_009368D0, DECOMP_CALLS)
DECOMP_EXPORT(009368F8, Auto_009368F8, DECOMP_CALLS)
DECOMP_EXPORT(00936900, Auto_00936900, DECOMP_CALLS)
DECOMP_EXPORT(00936908, Auto_00936908, DECOMP_CALLS)
DECOMP_EXPORT(00936910, Auto_00936910, DECOMP_CALLS)
DECOMP_EXPORT(00936918, Auto_00936918, DECOMP_CALLS)
DECOMP_EXPORT(00936920, Auto_00936920, DECOMP_CALLS)
DECOMP_EXPORT(00936928, Auto_00936928, DECOMP_CALLS)
DECOMP_EXPORT(00936930, Auto_00936930, DECOMP_CALLS)
DECOMP_EXPORT(00936938, Auto_00936938, DECOMP_CALLS)
DECOMP_EXPORT(00936940, Auto_00936940, DECOMP_CALLS)
DECOMP_EXPORT(00936948, Auto_00936948, DECOMP_CALLS)
DECOMP_EXPORT(00936950, Auto_00936950, DECOMP_CALLS)
DECOMP_EXPORT(00936958, Auto_00936958, DECOMP_CALLS)
DECOMP_EXPORT(00936960, Auto_00936960, DECOMP_CALLS)
DECOMP_EXPORT(00936968, Auto_00936968, DECOMP_CALLS)
DECOMP_EXPORT(00936970, Auto_00936970, DECOMP_CALLS)
DECOMP_EXPORT(00936978, Auto_00936978, DECOMP_CALLS)
DECOMP_EXPORT(00936980, Auto_00936980, DECOMP_CALLS)
DECOMP_EXPORT(00936988, Auto_00936988, DECOMP_CALLS)
DECOMP_EXPORT(00936998, Auto_00936998, DECOMP_CALLS)
DECOMP_EXPORT(009369A0, Auto_009369A0, DECOMP_CALLS)
DECOMP_EXPORT(009369A8, Auto_009369A8, DECOMP_CALLS)
DECOMP_EXPORT(009369B0, Auto_009369B0, DECOMP_CALLS)
DECOMP_EXPORT(009369B8, Auto_009369B8, DECOMP_CALLS)
DECOMP_EXPORT(009369C0, Auto_009369C0, DECOMP_CALLS)
DECOMP_EXPORT(009369C8, Auto_009369C8, DECOMP_CALLS)
DECOMP_EXPORT(009369D0, Auto_009369D0, DECOMP_CALLS)
DECOMP_EXPORT(009369D8, Auto_009369D8, DECOMP_CALLS)
DECOMP_EXPORT(009369E0, Auto_009369E0, DECOMP_CALLS)
DECOMP_EXPORT(009373D8, Auto_009373D8, DECOMP_CALLS)
DECOMP_EXPORT(009373E0, Auto_009373E0, DECOMP_CALLS)
DECOMP_EXPORT(009373E8, Auto_009373E8, DECOMP_CALLS)
DECOMP_EXPORT(009373F8, Auto_009373F8, DECOMP_CALLS)
DECOMP_EXPORT(00937400, Auto_00937400, DECOMP_CALLS)
DECOMP_EXPORT(00937408, Auto_00937408, DECOMP_CALLS)
DECOMP_EXPORT(00937410, Auto_00937410, DECOMP_CALLS)
DECOMP_EXPORT(00937418, Auto_00937418, DECOMP_CALLS)
DECOMP_EXPORT(00937420, Auto_00937420, DECOMP_CALLS)
DECOMP_EXPORT(00937430, Auto_00937430, DECOMP_CALLS)
DECOMP_EXPORT(009375C0, Auto_009375C0, DECOMP_CALLS)
DECOMP_EXPORT(009375F0, Auto_009375F0, DECOMP_CALLS)

// calls_00938630.cpp -- functions 0x00938630-0x00948AA0 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00938AE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938AE8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938AF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938AF8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938B00(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938B08, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938B10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938B18, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938B20(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00938B28, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00938B30(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00938B38, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00938B40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938B48, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938B50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938B58, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938B60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938B68, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938B70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938B78, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938B80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938B88, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938B90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938B98, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938BA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938BA8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938BB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938BB8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938BC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938BC8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938BD0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938BD8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938BE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938BE8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938BF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938BF8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C00(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00938C08, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00938C10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C18, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C28, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C38, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C48, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C58, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C68, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C78, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C88, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938C90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938C98, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938CA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938CA8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938CB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938CB8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938CC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938CC8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938CD0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938CD8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938CE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938CE8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938CF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938CF8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D00(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00938D08, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00938D10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938D18, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938D28, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938D38, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938D48, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938D58, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938D68, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938D78, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938D88, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938D90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938D98, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938DA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938DA8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938DB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938DB8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938DC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938DC8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938DD0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938DD8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938DE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938DE8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938DF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938DF8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938E00(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938E08, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938E18(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00938E20, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00938E40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938E48, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938E50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938E58, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938E60(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00938E68, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00938EA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938EA8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938EB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938EB8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938EC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938EC8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938ED0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00938ED8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938EE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938EE8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938EF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938EF8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F00(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F08, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F18, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F28, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F38, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F48, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F58, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F68, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F78, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F88, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938F90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938F98, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938FA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938FA8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938FB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938FB8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938FC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938FC8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938FD0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938FD8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938FE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938FE8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00938FF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00938FF8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939000(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00939008, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939010(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939018, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939020(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939028, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939030(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939038, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939040(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939048, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939050(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939058, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939060(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00939068, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939070(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939078, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939080(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00939088, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939090(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939098, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009390A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_009390A8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009390B0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009390B8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009390C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009390C8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009390D0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009390D8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009390E0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009390E8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009390F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009390F8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939100(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939108, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939110(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_00939118, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939120(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939128, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939130(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00939138, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939140(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00939148, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939178(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_005A8618, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939180(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_005A8620, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939188(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005A8628, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939190(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_005A8630, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939198(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_005A8640, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009391A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_005A8648, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009391A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005A8668, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009391B0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005A8678, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009391B8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005A8680, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009391C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_005A86C0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009391C8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_005A86C8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009391D0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_005A86D0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_009391D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D86730u)));
    acall<uint64_t>(c_, 0x9391F4u, &func_008D726C);
    return;
}
}

void Auto_00939218(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00939220, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00939228(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00939230, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00939238(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00939240, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00939248(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00939250, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x6c)))));
    return;
}
}

void Auto_00939288(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005A9660, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939B60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005AB6A8, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939B68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005AB878, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939B70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005ABA18, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939B78(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005ABBD0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939B80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005ABCC0, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_00939B88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005ABE08, (int64_t)(int64_t)((param_1 + (-(0x6c)))));
    return;
}
}

void Auto_0093A188()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x93A198u, &func_00701BC0);
    return;
}
}

void Auto_0093A1B8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005B33B8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0093A228(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005B3A78, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0093A8F0(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x93A910u, &func_00939290, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint64_t)(param_1));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x34u)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x3Cu)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x38u)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32((sp_ - 0x40u)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    return;
}
}

void Auto_0093A978(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0093A980, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093A9D0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0093A9D8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093AB78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((uint16_t)rd16(((uint32_t)((param_1 + 6))))) & 0x10) != 0))
    {
        acall<uint64_t>(c_, 0x93ABA0u, &func_005EC9C0);
        wr16(((uint32_t)((param_1 + 6))), (uint16_t)(((uint16_t)((((uint16_t)rd16(((uint32_t)((param_1 + 6))))) & 0xffef)))));
    }
    wr16(((uint32_t)((param_1 + 4))), (uint16_t)(((uint16_t)(0))));
    return;
}
}

void Auto_0093ABD0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D86860u)));
    acall<uint64_t>(c_, 0x93ABECu, &func_008D726C);
    return;
}
}

void Auto_0093ACA8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0093ACB0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093AE80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0093AE88, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093B330(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005B4DF0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093B338(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0093B340, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093B3C8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0093B3D0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093BA78(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0093BA80, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093BCF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0093BCF8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093C158(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005B5FC8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093C160(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005B60F8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0093C168(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005B69A0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00942888(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005CFFF8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00942C38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005D2208, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00945160(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00945168, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00945170(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005E2480, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00945178(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005E2488, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00945180(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00945188, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009451C8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009451D0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00945258(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005E24F0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00945260(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005E2770, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00945268(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00945270, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009452E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009452F0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

uint32_t Auto_009454A8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 500)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1ec)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1f0)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1e8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

void Auto_00945DD0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005ECC80, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00945DD8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_005ECD68, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}


void Auto_00946C08(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00604860, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_009479E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061B0C8, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_009479F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_0061B0D0, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_009479F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061B0E8, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A00(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_0061B0F0, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A08(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_0061B110, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061B128, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A18(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_0061B4D0, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061B5E0, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947A28(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_0061B660, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061BB08, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_0061BCC8, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061C0F8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947A48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061C178, (int64_t)(int64_t)((param_1 + (-(0x170)))));
    return;
}
}

void Auto_00947A50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00947A58, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947A60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00947A68, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}


void Auto_00947A78(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061E460, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947A80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_0061E518, (int64_t)(int64_t)((param_1 + (-(0x70)))));
    return;
}
}

void Auto_00947A88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_0061E518, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947A90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061E538, (int64_t)(int64_t)((param_1 + (-(0x70)))));
    return;
}
}

void Auto_00947A98(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061E538, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947AA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00947AA8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947AB8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061ED60, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947AC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061EF38, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947AC8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_00947AD0, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947B18(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061F390, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947B20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061F4A8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947B28(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0061FA70, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947B30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00620650, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947B38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00620DD8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00947B40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00625920, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00948480(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00627FC8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00948488(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00628070, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_009484D0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0062E1B0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009484D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0062E318, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009485B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8703Cu)));
    acall<uint64_t>(c_, 0x9485CCu, &func_008D726C);
    return;
}
}

void Auto_009485F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00632928, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009485F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00632BC8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00948608(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006390C0, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00948610(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00639168, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00948618(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87198u)));
    acall<uint64_t>(c_, 0x948634u, &func_008D726C);
    return;
}
}

void Auto_00948658(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0063F170, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00948660(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0063F3E0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00948668(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87200u)));
    acall<uint64_t>(c_, 0x948684u, &func_00517260);
    return;
}
}

void Auto_00948700(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8721Cu)));
    acall<uint64_t>(c_, 0x94871Cu, &func_008D726C);
    return;
}
}

void Auto_00948740(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00640DD0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948748(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8721Cu)));
    acall<uint64_t>(c_, 0x948764u, &func_008D726C);
    return;
}
}

void Auto_00948778(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00640FA8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948790(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00641048, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948798(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006428F0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009487A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00645070, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009487A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00645298, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009487B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D872A8u)));
    acall<uint64_t>(c_, 0x9487CCu, &func_008D726C);
    return;
}
}

void Auto_009487F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006459B0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009487F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00645AA0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948808(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D872D8u)));
    acall<uint64_t>(c_, 0x948824u, &func_008D726C);
    return;
}
}

void Auto_00948848(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648008, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948850(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648010, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948858(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648080, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948860(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006480C8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948868(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00648148, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948870(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_006481B8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948878(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87310u)));
    acall<uint64_t>(c_, 0x948894u, &func_008D726C);
    return;
}
}

void Auto_009488B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87310u)));
    acall<uint64_t>(c_, 0x9488D4u, &func_008D726C);
    return;
}
}

void Auto_009488F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648300, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948900(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648388, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948908(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648490, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948910(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648550, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948918(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648670, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948920(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648858, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948928(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00648A30, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948930(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0064A600, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948938(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87390u)));
    acall<uint64_t>(c_, 0x948954u, &func_008D726C);
    return;
}
}

void Auto_00948978(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0064B9A8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948980(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0064BA70, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948988(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0064C100, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948990(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0064C3A8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948998(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D873D8u)));
    acall<uint64_t>(c_, 0x9489B4u, &func_008D726C);
    return;
}
}

void Auto_009489D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0064C878, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009489E0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0064C918, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009489E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00653958, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_009489F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006539D0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948A08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87464u)));
    acall<uint64_t>(c_, 0x948A24u, &func_008D726C);
    return;
}
}

void Auto_00948A38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006540C0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948A40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00654160, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948A48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00655FC8, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948A90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00656440, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948A98(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00656530, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00938AE0, Auto_00938AE0, DECOMP_CALLS)
DECOMP_EXPORT(00938AF0, Auto_00938AF0, DECOMP_CALLS)
DECOMP_EXPORT(00938B00, Auto_00938B00, DECOMP_CALLS)
DECOMP_EXPORT(00938B10, Auto_00938B10, DECOMP_CALLS)
DECOMP_EXPORT(00938B20, Auto_00938B20, DECOMP_CALLS)
DECOMP_EXPORT(00938B30, Auto_00938B30, DECOMP_CALLS)
DECOMP_EXPORT(00938B40, Auto_00938B40, DECOMP_CALLS)
DECOMP_EXPORT(00938B50, Auto_00938B50, DECOMP_CALLS)
DECOMP_EXPORT(00938B60, Auto_00938B60, DECOMP_CALLS)
DECOMP_EXPORT(00938B70, Auto_00938B70, DECOMP_CALLS)
DECOMP_EXPORT(00938B80, Auto_00938B80, DECOMP_CALLS)
DECOMP_EXPORT(00938B90, Auto_00938B90, DECOMP_CALLS)
DECOMP_EXPORT(00938BA0, Auto_00938BA0, DECOMP_CALLS)
DECOMP_EXPORT(00938BB0, Auto_00938BB0, DECOMP_CALLS)
DECOMP_EXPORT(00938BC0, Auto_00938BC0, DECOMP_CALLS)
DECOMP_EXPORT(00938BD0, Auto_00938BD0, DECOMP_CALLS)
DECOMP_EXPORT(00938BE0, Auto_00938BE0, DECOMP_CALLS)
DECOMP_EXPORT(00938BF0, Auto_00938BF0, DECOMP_CALLS)
DECOMP_EXPORT(00938C00, Auto_00938C00, DECOMP_CALLS)
DECOMP_EXPORT(00938C10, Auto_00938C10, DECOMP_CALLS)
DECOMP_EXPORT(00938C20, Auto_00938C20, DECOMP_CALLS)
DECOMP_EXPORT(00938C30, Auto_00938C30, DECOMP_CALLS)
DECOMP_EXPORT(00938C40, Auto_00938C40, DECOMP_CALLS)
DECOMP_EXPORT(00938C50, Auto_00938C50, DECOMP_CALLS)
DECOMP_EXPORT(00938C60, Auto_00938C60, DECOMP_CALLS)
DECOMP_EXPORT(00938C70, Auto_00938C70, DECOMP_CALLS)
DECOMP_EXPORT(00938C80, Auto_00938C80, DECOMP_CALLS)
DECOMP_EXPORT(00938C90, Auto_00938C90, DECOMP_CALLS)
DECOMP_EXPORT(00938CA0, Auto_00938CA0, DECOMP_CALLS)
DECOMP_EXPORT(00938CB0, Auto_00938CB0, DECOMP_CALLS)
DECOMP_EXPORT(00938CC0, Auto_00938CC0, DECOMP_CALLS)
DECOMP_EXPORT(00938CD0, Auto_00938CD0, DECOMP_CALLS)
DECOMP_EXPORT(00938CE0, Auto_00938CE0, DECOMP_CALLS)
DECOMP_EXPORT(00938CF0, Auto_00938CF0, DECOMP_CALLS)
DECOMP_EXPORT(00938D00, Auto_00938D00, DECOMP_CALLS)
DECOMP_EXPORT(00938D10, Auto_00938D10, DECOMP_CALLS)
DECOMP_EXPORT(00938D20, Auto_00938D20, DECOMP_CALLS)
DECOMP_EXPORT(00938D30, Auto_00938D30, DECOMP_CALLS)
DECOMP_EXPORT(00938D40, Auto_00938D40, DECOMP_CALLS)
DECOMP_EXPORT(00938D50, Auto_00938D50, DECOMP_CALLS)
DECOMP_EXPORT(00938D60, Auto_00938D60, DECOMP_CALLS)
DECOMP_EXPORT(00938D70, Auto_00938D70, DECOMP_CALLS)
DECOMP_EXPORT(00938D80, Auto_00938D80, DECOMP_CALLS)
DECOMP_EXPORT(00938D90, Auto_00938D90, DECOMP_CALLS)
DECOMP_EXPORT(00938DA0, Auto_00938DA0, DECOMP_CALLS)
DECOMP_EXPORT(00938DB0, Auto_00938DB0, DECOMP_CALLS)
DECOMP_EXPORT(00938DC0, Auto_00938DC0, DECOMP_CALLS)
DECOMP_EXPORT(00938DD0, Auto_00938DD0, DECOMP_CALLS)
DECOMP_EXPORT(00938DE0, Auto_00938DE0, DECOMP_CALLS)
DECOMP_EXPORT(00938DF0, Auto_00938DF0, DECOMP_CALLS)
DECOMP_EXPORT(00938E00, Auto_00938E00, DECOMP_CALLS)
DECOMP_EXPORT(00938E18, Auto_00938E18, DECOMP_CALLS)
DECOMP_EXPORT(00938E40, Auto_00938E40, DECOMP_CALLS)
DECOMP_EXPORT(00938E50, Auto_00938E50, DECOMP_CALLS)
DECOMP_EXPORT(00938E60, Auto_00938E60, DECOMP_CALLS)
DECOMP_EXPORT(00938EA0, Auto_00938EA0, DECOMP_CALLS)
DECOMP_EXPORT(00938EB0, Auto_00938EB0, DECOMP_CALLS)
DECOMP_EXPORT(00938EC0, Auto_00938EC0, DECOMP_CALLS)
DECOMP_EXPORT(00938ED0, Auto_00938ED0, DECOMP_CALLS)
DECOMP_EXPORT(00938EE0, Auto_00938EE0, DECOMP_CALLS)
DECOMP_EXPORT(00938EF0, Auto_00938EF0, DECOMP_CALLS)
DECOMP_EXPORT(00938F00, Auto_00938F00, DECOMP_CALLS)
DECOMP_EXPORT(00938F10, Auto_00938F10, DECOMP_CALLS)
DECOMP_EXPORT(00938F20, Auto_00938F20, DECOMP_CALLS)
DECOMP_EXPORT(00938F30, Auto_00938F30, DECOMP_CALLS)
DECOMP_EXPORT(00938F40, Auto_00938F40, DECOMP_CALLS)
DECOMP_EXPORT(00938F50, Auto_00938F50, DECOMP_CALLS)
DECOMP_EXPORT(00938F60, Auto_00938F60, DECOMP_CALLS)
DECOMP_EXPORT(00938F70, Auto_00938F70, DECOMP_CALLS)
DECOMP_EXPORT(00938F80, Auto_00938F80, DECOMP_CALLS)
DECOMP_EXPORT(00938F90, Auto_00938F90, DECOMP_CALLS)
DECOMP_EXPORT(00938FA0, Auto_00938FA0, DECOMP_CALLS)
DECOMP_EXPORT(00938FB0, Auto_00938FB0, DECOMP_CALLS)
DECOMP_EXPORT(00938FC0, Auto_00938FC0, DECOMP_CALLS)
DECOMP_EXPORT(00938FD0, Auto_00938FD0, DECOMP_CALLS)
DECOMP_EXPORT(00938FE0, Auto_00938FE0, DECOMP_CALLS)
DECOMP_EXPORT(00938FF0, Auto_00938FF0, DECOMP_CALLS)
DECOMP_EXPORT(00939000, Auto_00939000, DECOMP_CALLS)
DECOMP_EXPORT(00939010, Auto_00939010, DECOMP_CALLS)
DECOMP_EXPORT(00939020, Auto_00939020, DECOMP_CALLS)
DECOMP_EXPORT(00939030, Auto_00939030, DECOMP_CALLS)
DECOMP_EXPORT(00939040, Auto_00939040, DECOMP_CALLS)
DECOMP_EXPORT(00939050, Auto_00939050, DECOMP_CALLS)
DECOMP_EXPORT(00939060, Auto_00939060, DECOMP_CALLS)
DECOMP_EXPORT(00939070, Auto_00939070, DECOMP_CALLS)
DECOMP_EXPORT(00939080, Auto_00939080, DECOMP_CALLS)
DECOMP_EXPORT(00939090, Auto_00939090, DECOMP_CALLS)
DECOMP_EXPORT(009390A0, Auto_009390A0, DECOMP_CALLS)
DECOMP_EXPORT(009390B0, Auto_009390B0, DECOMP_CALLS)
DECOMP_EXPORT(009390C0, Auto_009390C0, DECOMP_CALLS)
DECOMP_EXPORT(009390D0, Auto_009390D0, DECOMP_CALLS)
DECOMP_EXPORT(009390E0, Auto_009390E0, DECOMP_CALLS)
DECOMP_EXPORT(009390F0, Auto_009390F0, DECOMP_CALLS)
DECOMP_EXPORT(00939100, Auto_00939100, DECOMP_CALLS)
DECOMP_EXPORT(00939110, Auto_00939110, DECOMP_CALLS)
DECOMP_EXPORT(00939120, Auto_00939120, DECOMP_CALLS)
DECOMP_EXPORT(00939130, Auto_00939130, DECOMP_CALLS)
DECOMP_EXPORT(00939140, Auto_00939140, DECOMP_CALLS)
DECOMP_EXPORT(00939178, Auto_00939178, DECOMP_CALLS)
DECOMP_EXPORT(00939180, Auto_00939180, DECOMP_CALLS)
DECOMP_EXPORT(00939188, Auto_00939188, DECOMP_CALLS)
DECOMP_EXPORT(00939190, Auto_00939190, DECOMP_CALLS)
DECOMP_EXPORT(00939198, Auto_00939198, DECOMP_CALLS)
DECOMP_EXPORT(009391A0, Auto_009391A0, DECOMP_CALLS)
DECOMP_EXPORT(009391A8, Auto_009391A8, DECOMP_CALLS)
DECOMP_EXPORT(009391B0, Auto_009391B0, DECOMP_CALLS)
DECOMP_EXPORT(009391B8, Auto_009391B8, DECOMP_CALLS)
DECOMP_EXPORT(009391C0, Auto_009391C0, DECOMP_CALLS)
DECOMP_EXPORT(009391C8, Auto_009391C8, DECOMP_CALLS)
DECOMP_EXPORT(009391D0, Auto_009391D0, DECOMP_CALLS)
DECOMP_EXPORT(009391D8, Auto_009391D8, DECOMP_CALLS)
DECOMP_EXPORT(00939218, Auto_00939218, DECOMP_CALLS)
DECOMP_EXPORT(00939228, Auto_00939228, DECOMP_CALLS)
DECOMP_EXPORT(00939238, Auto_00939238, DECOMP_CALLS)
DECOMP_EXPORT(00939248, Auto_00939248, DECOMP_CALLS)
DECOMP_EXPORT(00939288, Auto_00939288, DECOMP_CALLS)
DECOMP_EXPORT(00939B60, Auto_00939B60, DECOMP_CALLS)
DECOMP_EXPORT(00939B68, Auto_00939B68, DECOMP_CALLS)
DECOMP_EXPORT(00939B70, Auto_00939B70, DECOMP_CALLS)
DECOMP_EXPORT(00939B78, Auto_00939B78, DECOMP_CALLS)
DECOMP_EXPORT(00939B80, Auto_00939B80, DECOMP_CALLS)
DECOMP_EXPORT(00939B88, Auto_00939B88, DECOMP_CALLS)
DECOMP_EXPORT(0093A188, Auto_0093A188, DECOMP_CALLS)
DECOMP_EXPORT(0093A1B8, Auto_0093A1B8, DECOMP_CALLS)
DECOMP_EXPORT(0093A228, Auto_0093A228, DECOMP_CALLS)
DECOMP_EXPORT(0093A8F0, Auto_0093A8F0, DECOMP_CALLS)
DECOMP_EXPORT(0093A978, Auto_0093A978, DECOMP_CALLS)
DECOMP_EXPORT(0093A9D0, Auto_0093A9D0, DECOMP_CALLS)
DECOMP_EXPORT(0093AB78, Auto_0093AB78, DECOMP_CALLS)
DECOMP_EXPORT(0093ABD0, Auto_0093ABD0, DECOMP_CALLS)
DECOMP_EXPORT(0093ACA8, Auto_0093ACA8, DECOMP_CALLS)
DECOMP_EXPORT(0093AE80, Auto_0093AE80, DECOMP_CALLS)
DECOMP_EXPORT(0093B330, Auto_0093B330, DECOMP_CALLS)
DECOMP_EXPORT(0093B338, Auto_0093B338, DECOMP_CALLS)
DECOMP_EXPORT(0093B3C8, Auto_0093B3C8, DECOMP_CALLS)
DECOMP_EXPORT(0093BA78, Auto_0093BA78, DECOMP_CALLS)
DECOMP_EXPORT(0093BCF0, Auto_0093BCF0, DECOMP_CALLS)
DECOMP_EXPORT(0093C158, Auto_0093C158, DECOMP_CALLS)
DECOMP_EXPORT(0093C160, Auto_0093C160, DECOMP_CALLS)
DECOMP_EXPORT(0093C168, Auto_0093C168, DECOMP_CALLS)
DECOMP_EXPORT(00942888, Auto_00942888, DECOMP_CALLS)
DECOMP_EXPORT(00942C38, Auto_00942C38, DECOMP_CALLS)
DECOMP_EXPORT(00945160, Auto_00945160, DECOMP_CALLS)
DECOMP_EXPORT(00945170, Auto_00945170, DECOMP_CALLS)
DECOMP_EXPORT(00945178, Auto_00945178, DECOMP_CALLS)
DECOMP_EXPORT(00945180, Auto_00945180, DECOMP_CALLS)
DECOMP_EXPORT(009451C8, Auto_009451C8, DECOMP_CALLS)
DECOMP_EXPORT(00945258, Auto_00945258, DECOMP_CALLS)
DECOMP_EXPORT(00945260, Auto_00945260, DECOMP_CALLS)
DECOMP_EXPORT(00945268, Auto_00945268, DECOMP_CALLS)
DECOMP_EXPORT(009452E8, Auto_009452E8, DECOMP_CALLS)
DECOMP_EXPORT(009454A8, Auto_009454A8, DECOMP_CALLS)
DECOMP_EXPORT(00945DD0, Auto_00945DD0, DECOMP_CALLS)
DECOMP_EXPORT(00945DD8, Auto_00945DD8, DECOMP_CALLS)
DECOMP_EXPORT(00946C08, Auto_00946C08, DECOMP_CALLS)
DECOMP_EXPORT(009479E8, Auto_009479E8, DECOMP_CALLS)
DECOMP_EXPORT(009479F0, Auto_009479F0, DECOMP_CALLS)
DECOMP_EXPORT(009479F8, Auto_009479F8, DECOMP_CALLS)
DECOMP_EXPORT(00947A00, Auto_00947A00, DECOMP_CALLS)
DECOMP_EXPORT(00947A08, Auto_00947A08, DECOMP_CALLS)
DECOMP_EXPORT(00947A10, Auto_00947A10, DECOMP_CALLS)
DECOMP_EXPORT(00947A18, Auto_00947A18, DECOMP_CALLS)
DECOMP_EXPORT(00947A20, Auto_00947A20, DECOMP_CALLS)
DECOMP_EXPORT(00947A28, Auto_00947A28, DECOMP_CALLS)
DECOMP_EXPORT(00947A30, Auto_00947A30, DECOMP_CALLS)
DECOMP_EXPORT(00947A38, Auto_00947A38, DECOMP_CALLS)
DECOMP_EXPORT(00947A40, Auto_00947A40, DECOMP_CALLS)
DECOMP_EXPORT(00947A48, Auto_00947A48, DECOMP_CALLS)
DECOMP_EXPORT(00947A50, Auto_00947A50, DECOMP_CALLS)
DECOMP_EXPORT(00947A60, Auto_00947A60, DECOMP_CALLS)
DECOMP_EXPORT(00947A78, Auto_00947A78, DECOMP_CALLS)
DECOMP_EXPORT(00947A80, Auto_00947A80, DECOMP_CALLS)
DECOMP_EXPORT(00947A88, Auto_00947A88, DECOMP_CALLS)
DECOMP_EXPORT(00947A90, Auto_00947A90, DECOMP_CALLS)
DECOMP_EXPORT(00947A98, Auto_00947A98, DECOMP_CALLS)
DECOMP_EXPORT(00947AA0, Auto_00947AA0, DECOMP_CALLS)
DECOMP_EXPORT(00947AB8, Auto_00947AB8, DECOMP_CALLS)
DECOMP_EXPORT(00947AC0, Auto_00947AC0, DECOMP_CALLS)
DECOMP_EXPORT(00947AC8, Auto_00947AC8, DECOMP_CALLS)
DECOMP_EXPORT(00947B18, Auto_00947B18, DECOMP_CALLS)
DECOMP_EXPORT(00947B20, Auto_00947B20, DECOMP_CALLS)
DECOMP_EXPORT(00947B28, Auto_00947B28, DECOMP_CALLS)
DECOMP_EXPORT(00947B30, Auto_00947B30, DECOMP_CALLS)
DECOMP_EXPORT(00947B38, Auto_00947B38, DECOMP_CALLS)
DECOMP_EXPORT(00947B40, Auto_00947B40, DECOMP_CALLS)
DECOMP_EXPORT(00948480, Auto_00948480, DECOMP_CALLS)
DECOMP_EXPORT(00948488, Auto_00948488, DECOMP_CALLS)
DECOMP_EXPORT(009484D0, Auto_009484D0, DECOMP_CALLS)
DECOMP_EXPORT(009484D8, Auto_009484D8, DECOMP_CALLS)
DECOMP_EXPORT(009485B0, Auto_009485B0, DECOMP_CALLS)
DECOMP_EXPORT(009485F0, Auto_009485F0, DECOMP_CALLS)
DECOMP_EXPORT(009485F8, Auto_009485F8, DECOMP_CALLS)
DECOMP_EXPORT(00948608, Auto_00948608, DECOMP_CALLS)
DECOMP_EXPORT(00948610, Auto_00948610, DECOMP_CALLS)
DECOMP_EXPORT(00948618, Auto_00948618, DECOMP_CALLS)
DECOMP_EXPORT(00948658, Auto_00948658, DECOMP_CALLS)
DECOMP_EXPORT(00948660, Auto_00948660, DECOMP_CALLS)
DECOMP_EXPORT(00948668, Auto_00948668, DECOMP_CALLS)
DECOMP_EXPORT(00948700, Auto_00948700, DECOMP_CALLS)
DECOMP_EXPORT(00948740, Auto_00948740, DECOMP_CALLS)
DECOMP_EXPORT(00948748, Auto_00948748, DECOMP_CALLS)
DECOMP_EXPORT(00948778, Auto_00948778, DECOMP_CALLS)
DECOMP_EXPORT(00948790, Auto_00948790, DECOMP_CALLS)
DECOMP_EXPORT(00948798, Auto_00948798, DECOMP_CALLS)
DECOMP_EXPORT(009487A0, Auto_009487A0, DECOMP_CALLS)
DECOMP_EXPORT(009487A8, Auto_009487A8, DECOMP_CALLS)
DECOMP_EXPORT(009487B0, Auto_009487B0, DECOMP_CALLS)
DECOMP_EXPORT(009487F0, Auto_009487F0, DECOMP_CALLS)
DECOMP_EXPORT(009487F8, Auto_009487F8, DECOMP_CALLS)
DECOMP_EXPORT(00948808, Auto_00948808, DECOMP_CALLS)
DECOMP_EXPORT(00948848, Auto_00948848, DECOMP_CALLS)
DECOMP_EXPORT(00948850, Auto_00948850, DECOMP_CALLS)
DECOMP_EXPORT(00948858, Auto_00948858, DECOMP_CALLS)
DECOMP_EXPORT(00948860, Auto_00948860, DECOMP_CALLS)
DECOMP_EXPORT(00948868, Auto_00948868, DECOMP_CALLS)
DECOMP_EXPORT(00948870, Auto_00948870, DECOMP_CALLS)
DECOMP_EXPORT(00948878, Auto_00948878, DECOMP_CALLS)
DECOMP_EXPORT(009488B8, Auto_009488B8, DECOMP_CALLS)
DECOMP_EXPORT(009488F8, Auto_009488F8, DECOMP_CALLS)
DECOMP_EXPORT(00948900, Auto_00948900, DECOMP_CALLS)
DECOMP_EXPORT(00948908, Auto_00948908, DECOMP_CALLS)
DECOMP_EXPORT(00948910, Auto_00948910, DECOMP_CALLS)
DECOMP_EXPORT(00948918, Auto_00948918, DECOMP_CALLS)
DECOMP_EXPORT(00948920, Auto_00948920, DECOMP_CALLS)
DECOMP_EXPORT(00948928, Auto_00948928, DECOMP_CALLS)
DECOMP_EXPORT(00948930, Auto_00948930, DECOMP_CALLS)
DECOMP_EXPORT(00948938, Auto_00948938, DECOMP_CALLS)
DECOMP_EXPORT(00948978, Auto_00948978, DECOMP_CALLS)
DECOMP_EXPORT(00948980, Auto_00948980, DECOMP_CALLS)
DECOMP_EXPORT(00948988, Auto_00948988, DECOMP_CALLS)
DECOMP_EXPORT(00948990, Auto_00948990, DECOMP_CALLS)
DECOMP_EXPORT(00948998, Auto_00948998, DECOMP_CALLS)
DECOMP_EXPORT(009489D8, Auto_009489D8, DECOMP_CALLS)
DECOMP_EXPORT(009489E0, Auto_009489E0, DECOMP_CALLS)
DECOMP_EXPORT(009489E8, Auto_009489E8, DECOMP_CALLS)
DECOMP_EXPORT(009489F0, Auto_009489F0, DECOMP_CALLS)
DECOMP_EXPORT(00948A08, Auto_00948A08, DECOMP_CALLS)
DECOMP_EXPORT(00948A38, Auto_00948A38, DECOMP_CALLS)
DECOMP_EXPORT(00948A40, Auto_00948A40, DECOMP_CALLS)
DECOMP_EXPORT(00948A48, Auto_00948A48, DECOMP_CALLS)
DECOMP_EXPORT(00948A90, Auto_00948A90, DECOMP_CALLS)
DECOMP_EXPORT(00948A98, Auto_00948A98, DECOMP_CALLS)

// calls_00948AA0.cpp -- functions 0x00948AA0-0x7FA5ECBC that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00948AA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00657BE0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948AA8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00659568, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948AB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00659790, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948AB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D874FCu)));
    acall<uint64_t>(c_, 0x948AD4u, &func_008D726C);
    return;
}
}

void Auto_00948AF8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00659D68, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948B00(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00659E90, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948B08(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0065B508, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948B10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0065B8B0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948B18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87538u)));
    acall<uint64_t>(c_, 0x948B34u, &func_008D726C);
    return;
}
}


void Auto_00948B60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0065BEC0, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948B68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0065D960, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948B70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0065DC18, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948B78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8756Cu)));
    acall<uint64_t>(c_, 0x948B94u, &func_008D726C);
    return;
}
}

void Auto_00948BB8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0065E368, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948BC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0065E408, (int64_t)(int64_t)((param_1 + (-(0xc)))));
    return;
}
}

void Auto_00948BC8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00948BD0, (int64_t)(int64_t)((param_1 + (-(0x24)))));
    return;
}
}

void Auto_00948D10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_00948D18, (int64_t)(int64_t)((param_1 + (-(0x24)))));
    return;
}
}

void Auto_00948E50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D875ACu)));
    acall<uint64_t>(c_, 0x948E6Cu, &func_008D726C);
    return;
}
}

void Auto_00948E90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_00948E98, (int64_t)(int64_t)((param_1 + (-(0x24)))));
    return;
}
}

void Auto_00949778(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00949780, (int64_t)(int64_t)((param_1 + (-(0x24)))));
    return;
}
}

void Auto_00949890(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00949898, (int64_t)(int64_t)((param_1 + (-(0x24)))));
    return;
}
}

void Auto_00949990(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00949998, (int64_t)(int64_t)((param_1 + (-(0x24)))));
    return;
}
}

void Auto_00949C90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00949C98, (int64_t)(int64_t)((param_1 + (-(0x24)))));
    return;
}
}

uint8_t Auto_0094AC28(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + 1)));
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x94AC58u, &func_00763508, (int64_t)(int32_t)((param_1 + 4)), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

uint64_t Auto_0094AC88(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + 1)));
    acall<uint64_t>(c_, 0x94ACB8u, &func_00762828, (int64_t)(int32_t)((param_1 + 4)), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

uint32_t Auto_0094ACF8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xd0)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xd8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xdc)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xd4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(param_1, (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar2));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xe4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xe8)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xec)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xe0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xf0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xf4)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xf8)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xfc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

uint32_t Auto_0094ADF8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xfc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xf8)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xf4)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

void Auto_0094B0F8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    acall<uint64_t>(c_, 0x94B154u, &func_006B1C08);
    return;
}
}

void Auto_0094B1D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094B1E0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094B1E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094B1F0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094B1F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094B200, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094B208(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006B2780, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094B210(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006B2800, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094B218(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006B2888, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094B220(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006B2CD8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

uint32_t Auto_0094B4F8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xa8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xa4)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xa0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

uint32_t Auto_0094D230(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2e4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2d4)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2d8)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2dc)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2e0)))));
    wr32(param_1, (uint32_t)(rd32(0x00D87C1Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

void Auto_0094D3F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E0A50, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0094D3F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E0BC8, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0094D828(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_006E74C8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094D830(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E74F8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094D838(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E7900, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094D840(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E7D50, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094D848(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E7E00, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094D850(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E7ED0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094D858(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E8170, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094D8A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E8AB0, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0094D8A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006E9528, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

uint32_t Auto_0094DC68(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x180)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x17c)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x178)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

void Auto_0094DD80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006F49C0, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0094DD88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006F4A30, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0094DDA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094DDA8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094DE68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006F6E18, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094DE70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094DE78, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094DEF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094DEF8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094E560(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094E568, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094EB28(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006F95C0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094EB30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006F9DB8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094F230(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006FB4E0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094F238(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006FB640, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094F240(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006FC938, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094F248(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_006FE2F8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094F250(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094F258, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094F308(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094F310, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_0094F378(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006FFD78, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}


void Auto_0094FDE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0094FDE8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009507E0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00700E38, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_009507E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00700F18, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00950928(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87FFCu)));
    acall<uint64_t>(c_, 0x950944u, &func_008D726C);
    return;
}
}

void Auto_00950978(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88000u)));
    acall<uint64_t>(c_, 0x950994u, &func_008D726C);
    return;
}
}

void Auto_009509B0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00711158, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_009509B8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007111F8, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_009509C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007113A8, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_00951988(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00721F50, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00951990(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00723AA0, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_00951998(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00723AB0, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_009519A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00723AE0, (int64_t)(int64_t)((param_1 + (-(0x1c)))));
    return;
}
}

void Auto_009519A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8828Cu)));
    acall<uint64_t>(c_, 0x9519C4u, &func_008D726C);
    return;
}
}

void Auto_009519E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00724788, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009519F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00724858, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00951C38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D882C8u)));
    acall<uint64_t>(c_, 0x951C54u, &func_008D726C);
    return;
}
}

void Auto_00951CF8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88370u)));
    acall<uint64_t>(c_, 0x951D14u, &func_008D726C);
    return;
}
}

void Auto_00952210(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D883F0u)));
    acall<uint64_t>(c_, 0x95222Cu, &func_008D726C);
    return;
}
}

void Auto_009522D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8840Cu)));
    acall<uint64_t>(c_, 0x9522F4u, &func_008D726C);
    return;
}
}

void Auto_009523F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x952414u, &func_00740AA8, (int64_t)(int32_t)(param_1));
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x952434u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe4e))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

uint8_t Auto_00952460()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x952470u, &func_007438C8)));
    return uVar1;
}
}

void Auto_009524C8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x9524E0u, &func_00744F98);
    acall<uint64_t>(c_, 0x9524F0u, &func_00447EB0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe3d))) * 4u)))), (int64_t)(int32_t)(0x28));
    return;
}
}

uint8_t Auto_009525D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x9525E8u, &func_00746618);
    return uVar1;
}
}

void Auto_009526E0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x9526F8u, &func_00750130);
    acall<uint64_t>(c_, 0x952708u, &func_00447EB0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe28))) * 4u)))), (int64_t)(int32_t)(0x1d));
    return;
}
}

uint8_t Auto_00952720()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x952730u, &func_00753870)));
    return uVar1;
}
}

void Auto_00952758(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D884E4u)));
    acall<uint64_t>(c_, 0x952774u, &func_008D726C);
    return;
}
}

void Auto_00952798(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D884F8u)));
    acall<uint64_t>(c_, 0x9527B4u, &func_008D726C);
    return;
}
}

void Auto_009529D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D888D0u)));
    acall<uint64_t>(c_, 0x9529F4u, &func_008D726C);
    return;
}
}

void Auto_00952A18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88914u)));
    acall<uint64_t>(c_, 0x952A34u, &func_008D726C);
    return;
}
}

void Auto_00952A58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88928u)));
    acall<uint64_t>(c_, 0x952A74u, &func_008D726C);
    return;
}
}

void Auto_00952A98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88938u)));
    acall<uint64_t>(c_, 0x952AB4u, &func_008D726C);
    return;
}
}

void Auto_00952C80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_007A4EB0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952C88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A4ED8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}


void Auto_00952C98(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_007A4F40, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A4F90, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CA8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A4FA8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A4FC8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CB8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A4FE0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A4FF8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CC8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5010, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CD0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A5028, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CD8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5040, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A5058, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CE8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5088, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A50B8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952CF8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A50E8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D00(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A5118, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D08(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5148, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D10(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A5178, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D18(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5180, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007A5188, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D28(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A5198, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A51A0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A51A8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A51B0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_007A51B8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A51C0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D58(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_007A51C8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A51D0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A51D8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_007A51E0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D78(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A51E8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_007A51F0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A51F8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A5200, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952D98(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5208, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952DA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007A5210, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952DA8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5218, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952DB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5260, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952DB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D889A8u)));
    acall<uint64_t>(c_, 0x952DD4u, &func_008D726C);
    return;
}
}

void Auto_00952DE8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A55D8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952DF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5610, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952ED8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5648, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952EE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5AB0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952EE8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5AF8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952EF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5B40, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952EF8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007A5B88, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F00(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007A5B98, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F18(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5BA8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F20(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5D48, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F28(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007AF478, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF4A0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F38(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_007AF4B8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007AF4C0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F48(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF4D0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F50(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF4F0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F58(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF4F8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F60(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF500, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F68(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF508, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F70(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF510, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F78(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF518, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF520, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF528, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F90(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF530, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952F98(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF538, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF540, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FA8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF548, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FB0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_007AF550, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FB8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF558, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FC0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF560, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FC8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF568, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FD0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF570, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FD8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF578, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FE0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007AF580, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FE8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF5E0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007AF648, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00952FF8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007AF658, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953000(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007AF668, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953008(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF870, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953010(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF890, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953018(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF8B0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953020(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00953028, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953030(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00953038, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953050(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007B0560, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953058(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0588, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953060(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_007B05A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x20)))));
    return;
}
}

void Auto_00953068(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B05E0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953070(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0628, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953078(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_007B0648, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x20)))));
    return;
}
}

void Auto_00953080(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B0688, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953088(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0690, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953090(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B0698, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953098(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B06A0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530A0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B06A8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530A8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B06B0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530B0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B06B8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530B8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B06C0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530C0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B06C8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530C8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B06D0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530D0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B06D8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530D8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B06E0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530E0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B06E8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530E8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B06F0, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530F0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_007B06F8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_009530F8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0700, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953100(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_007B0708, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953108(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0710, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953110(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B0718, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953118(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0720, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953120(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<double>(c_, 0x0u, &func_007B0728, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953128(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0730, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953130(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0778, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953138(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_007B07E0, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x20)))));
    return;
}
}

void Auto_00953140(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_007B0820, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x20)))));
    return;
}
}

void Auto_00953210(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0860, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953218(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0AB8, (int64_t)(int64_t)((param_1 + (-(0x20)))));
    return;
}
}

void Auto_00953220(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_007B0B00, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(0x20)))));
    return;
}
}

uint64_t Auto_00953290(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int64_t lVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int64_t lVar4 = 0;
    uint64_t uVar5 = 0;
    uVar3 = ((uint64_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x2c))))) != 0))
    {
        lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c))))))) - 1) & 0xffffffffu) + 1)));
        puVar2 = rd32(((uint32_t)((param_1 + 0x28))));
        do
        {
            uVar5 = (((uint64_t)(((uint32_t)rd32(puVar2)))) - (((uint64_t)((((uint32_t)rd32(puVar2)) >> 1))) & 0x55555555));
            uVar5 = ((uVar5 & 0x33333333) + (((uVar5 & 0xffffffffu) >> 2) & 0x33333333));
            uVar5 = (uVar5 + (uVar5 >> 4));
            lVar1 = ((int64_t)((((uVar5 & 0xf0f0f) * 0x100) + (uVar5 & 0xf0f0f0f))));
            uVar3 = (uVar3 + ((lVar1 + ((lVar1 * 0x10000) & 0xffff0000u)) >> 0x18));
            lVar4 = (lVar4 + (-(1)));
            puVar2 = ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
        }
        while ((lVar4 != 0));
    }
    return (uVar3 & 0xffffffffu);
}
}

uint32_t Auto_00953330(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint64_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint32_t puVar9 = 0;
    if ((param_2 != 0))
    {
        do
        {
            uVar2 = (((uint32_t)(((((uint64_t)(param_2)) & 0x3fffffff) >> 1))) & 0x1ffffffc);
            puVar1 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) + (param_2 * 0x10)) + ((param_2 & 0x3fffffff) * (-(4))))));
            uVar6 = (((param_2 & 7) * (-(4))) + 0x1c);
            uVar7 = ((uint64_t)((((int32_t)((((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u)))) ^ param_3))) >> 0x1f)));
            uVar3 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u))))))) >> 0x1f)));
            uVar4 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u))))))) >> 0x1f)));
            uVar5 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(puVar1))))) >> 0x1f)));
            uVar8 = ((((((uint32_t)(((((((uVar7 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u))))) ^ param_3) - uVar7) - 1) & 0xffffffffu) >> 0x1f))) | (((uint32_t)(((((((uVar3 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u))))) - uVar3) - 1) & 0xffffffffu) >> 0x1e))) & 2)) | (((uint32_t)(((((((uVar4 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u))))) - uVar4) - 1) & 0xffffffffu) >> 0x1d))) & 4)) | (((uint32_t)(((((((uVar5 ^ param_3) ^ ((uint16_t)rd16(puVar1))) - uVar5) - 1) & 0xffffffffu) >> 0x1c))) & 8)) & (~((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + uVar2))))) >> (uVar6 & 0x3f)))));
            if ((uVar8 != 0))
            {
                puVar9 = ((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                wr32(puVar9, (uint32_t)((((uint32_t)rd32(puVar9)) & (((~(uVar8)) << (uVar6 & 0x3f)) | (~((0xf << (uVar6 & 0x3f))))))));
                return ((uint32_t)(1));
            }
            param_2 = ((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(4) * 2u))))));
        }
        while ((param_2 != 0));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00953490(int32_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint64_t uVar8 = 0;
    uint32_t puVar9 = 0;
    uint32_t uVar10 = 0;
    uint32_t uVar11 = 0;
    if ((param_2 != 0))
    {
        do
        {
            uVar2 = (((uint32_t)(((((uint64_t)(param_2)) & 0x3fffffff) >> 1))) & 0x1ffffffc);
            iVar3 = ((int32_t)(((param_2 * 0x10) + ((param_2 & 0x3fffffff) * (-(4))))));
            puVar1 = ((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))))));
            uVar11 = (0x1c - ((param_2 * 4) & 0x1f));
            uVar8 = ((uint64_t)((((int32_t)((((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u)))) ^ param_3))) >> 0x1f)));
            uVar4 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u))))))) >> 0x1f)));
            uVar5 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u))))))) >> 0x1f)));
            uVar6 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(puVar1))))) >> 0x1f)));
            uVar7 = ((((uint32_t)rd32(((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))))))) >> (uVar11 & 0x3f)) & 0xf);
            uVar10 = ((((((uint32_t)(((((((uVar8 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u))))) ^ param_3) - uVar8) - 1) & 0xffffffffu) >> 0x1f))) | (((uint32_t)(((((((uVar4 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u))))) - uVar4) - 1) & 0xffffffffu) >> 0x1e))) & 2)) | (((uint32_t)(((((((uVar5 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u))))) - uVar5) - 1) & 0xffffffffu) >> 0x1d))) & 4)) | (((uint32_t)(((((((uVar6 ^ param_3) ^ ((uint16_t)rd16(puVar1))) - uVar6) - 1) & 0xffffffffu) >> 0x1c))) & 8)) & (~(uVar7)));
            if ((uVar10 != 0))
            {
                puVar9 = ((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                wr32(puVar9, (uint32_t)((((uint32_t)rd32(puVar9)) | (uVar10 << (uVar11 & 0x3f)))));
                return ((uint32_t)(1));
            }
            if ((uVar7 != 0))
            {
                wr32(param_5, (uint32_t)(param_2));
            }
            wr32(param_4, (uint32_t)((((int32_t)rd32(param_4)) + 1)));
            param_2 = ((uint32_t)(((uint16_t)rd16(((uint32_t)(((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8)))))));
        }
        while ((param_2 != 0));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00953680(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint64_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint32_t puVar9 = 0;
    if ((param_2 != 0))
    {
        do
        {
            uVar2 = (((uint32_t)(((((uint64_t)(param_2)) & 0x3fffffff) >> 1))) & 0x1ffffffc);
            puVar1 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) + (param_2 * 0x10)) + ((param_2 & 0x3fffffff) * (-(4))))));
            uVar6 = (((param_2 & 7) * (-(4))) + 0x1c);
            uVar7 = ((uint64_t)((((int32_t)((((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u)))) ^ param_3))) >> 0x1f)));
            uVar3 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u))))))) >> 0x1f)));
            uVar4 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u))))))) >> 0x1f)));
            uVar5 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(puVar1))))) >> 0x1f)));
            uVar8 = ((((((uint32_t)(((((((uVar7 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u))))) ^ param_3) - uVar7) - 1) & 0xffffffffu) >> 0x1f))) | (((uint32_t)(((((((uVar3 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u))))) - uVar3) - 1) & 0xffffffffu) >> 0x1e))) & 2)) | (((uint32_t)(((((((uVar4 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u))))) - uVar4) - 1) & 0xffffffffu) >> 0x1d))) & 4)) | (((uint32_t)(((((((uVar5 ^ param_3) ^ ((uint16_t)rd16(puVar1))) - uVar5) - 1) & 0xffffffffu) >> 0x1c))) & 8)) & (~((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + uVar2))))) >> (uVar6 & 0x3f)))));
            if ((uVar8 != 0))
            {
                puVar9 = ((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                wr32(puVar9, (uint32_t)((((uint32_t)rd32(puVar9)) & (((~(uVar8)) << (uVar6 & 0x3f)) | (~((0xf << (uVar6 & 0x3f))))))));
                return ((uint32_t)(1));
            }
            param_2 = ((uint32_t)(((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(4) * 2u))))));
        }
        while ((param_2 != 0));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_009537E0(int32_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint64_t uVar8 = 0;
    uint32_t puVar9 = 0;
    uint32_t uVar10 = 0;
    uint32_t uVar11 = 0;
    if ((param_2 != 0))
    {
        do
        {
            uVar2 = (((uint32_t)(((((uint64_t)(param_2)) & 0x3fffffff) >> 1))) & 0x1ffffffc);
            iVar3 = ((int32_t)(((param_2 * 0x10) + ((param_2 & 0x3fffffff) * (-(4))))));
            puVar1 = ((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))))));
            uVar11 = (0x1c - ((param_2 * 4) & 0x1f));
            uVar8 = ((uint64_t)((((int32_t)((((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u)))) ^ param_3))) >> 0x1f)));
            uVar4 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u))))))) >> 0x1f)));
            uVar5 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u))))))) >> 0x1f)));
            uVar6 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(puVar1))))) >> 0x1f)));
            uVar7 = ((((uint32_t)rd32(((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))))))) >> (uVar11 & 0x3f)) & 0xf);
            uVar10 = ((((((uint32_t)(((((((uVar8 ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(3) * 2u))))) ^ param_3) - uVar8) - 1) & 0xffffffffu) >> 0x1f))) | (((uint32_t)(((((((uVar4 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(2) * 2u))))) - uVar4) - 1) & 0xffffffffu) >> 0x1e))) & 2)) | (((uint32_t)(((((((uVar5 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u))))) - uVar5) - 1) & 0xffffffffu) >> 0x1d))) & 4)) | (((uint32_t)(((((((uVar6 ^ param_3) ^ ((uint16_t)rd16(puVar1))) - uVar6) - 1) & 0xffffffffu) >> 0x1c))) & 8)) & (~(uVar7)));
            if ((uVar10 != 0))
            {
                puVar9 = ((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                wr32(puVar9, (uint32_t)((((uint32_t)rd32(puVar9)) | (uVar10 << (uVar11 & 0x3f)))));
                return ((uint32_t)(1));
            }
            if ((uVar7 != 0))
            {
                wr32(param_5, (uint32_t)(param_2));
            }
            wr32(param_4, (uint32_t)((((int32_t)rd32(param_4)) + 1)));
            param_2 = ((uint32_t)(((uint16_t)rd16(((uint32_t)(((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8)))))));
        }
        while ((param_2 != 0));
    }
    return ((uint32_t)(0));
}
}

void Auto_009539C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = (param_1 + 4);
    iVar2 = (param_1 + 0x10);
    acall<uint64_t>(c_, 0x953A08u, &func_00793FE0, (int64_t)(int32_t)((param_1 + 0x28)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2));
    acall<uint64_t>(c_, 0x953A24u, &func_00793FE0, (int64_t)(int32_t)((param_1 + 0x34)), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x953A38u, &func_00793D78, (uint64_t)(uint32_t)((param_1 + 0x1c)), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x953A48u, &func_00794238, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar1));
    return;
}
}

void Auto_00953A68(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = (param_1 + 4);
    iVar2 = (param_1 + 0x10);
    acall<uint64_t>(c_, 0x953AA8u, &func_00793FE0, (int64_t)(int32_t)((param_1 + 0x28)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2));
    acall<uint64_t>(c_, 0x953AC4u, &func_00793FE0, (int64_t)(int32_t)((param_1 + 0x34)), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x953AD8u, &func_00793D78, (uint64_t)(uint32_t)((param_1 + 0x1c)), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x953AE8u, &func_00794238, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar1));
    return;
}
}

uint64_t Auto_00953C30(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint64_t uVar7 = 0;
    uint64_t uVar8 = 0;
    uint64_t uVar9 = 0;
    int64_t lVar10 = 0;
    uint64_t uVar11 = 0;
    uint64_t uVar12 = 0;
    uVar12 = ((uint64_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)((((param_2 * 0x20) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100))))))) + 0x1c)))));
    if ((uVar1 != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        do
        {
            lVar10 = ((int64_t)((((uint64_t)(uVar1)) * 4)));
            uVar3 = ((0x80000000u >> (((uint32_t)(lVar10)) & 0x1f)) & ((uint32_t)rd32(((uint32_t)((((uVar1 >> 1) & 0x7ffc) + iVar2))))));
            uVar11 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
            uVar4 = ((0x80000000u >> (((uint32_t)((lVar10 + 1))) & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((uint32_t)(((lVar10 + 1) >> 3))) & 0x1ffffffc) + iVar2))))));
            uVar5 = ((0x80000000u >> (((uint32_t)((lVar10 + 2))) & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((uint32_t)(((lVar10 + 2) >> 3))) & 0x1ffffffc) + iVar2))))));
            uVar7 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            uVar6 = ((0x80000000u >> (((uint32_t)((lVar10 + 3))) & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((uint32_t)(((lVar10 + 3) >> 3))) & 0x1ffffffc) + iVar2))))));
            uVar8 = ((uint64_t)((((int32_t)(uVar5)) >> 0x1f)));
            uVar9 = ((uint64_t)((((int32_t)(uVar6)) >> 0x1f)));
            uVar1 = ((uint16_t)rd16(((uint32_t)(((((((uint32_t)(uVar1)) * 0x10) - ((uint32_t)(lVar10))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8)))));
            uVar12 = ((((uVar12 + (((((uVar11 ^ uVar3) - uVar11) - 1) & 0xffffffffu) >> 0x1f)) + (((((uVar7 ^ uVar4) - uVar7) - 1) & 0xffffffffu) >> 0x1f)) + (((((uVar8 ^ uVar5) - uVar8) - 1) & 0xffffffffu) >> 0x1f)) + (((((uVar9 ^ uVar6) - uVar9) - 1) & 0xffffffffu) >> 0x1f));
        }
        while ((uVar1 != 0));
    }
    return (uVar12 & 0xffffffffu);
}
}

int32_t Auto_00953D90(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((((param_2 * 0x20) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100))))))) + 0x1c)))));
    if ((uVar1 != 0))
    {
        do
        {
            iVar2 = (iVar2 + 1);
            uVar1 = ((uint16_t)rd16(((uint32_t)(((((((uint32_t)(uVar1)) * 0x10) + (((uint32_t)(uVar1)) * (-(4)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8)))));
        }
        while ((uVar1 != 0));
    }
    return iVar2;
}
}

int64_t Auto_00953DE8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x953DF8u, &func_00953D90)));
    return ((int64_t)(((uVar1 & 0x3fffffff) << 2)));
}
}

void Auto_00953E10(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar6 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t uVar7 = 0;
    uint64_t uVar8 = 0;
    uint32_t uVar9 = 0;
    uint32_t puVar10 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)(((((int32_t)(((param_2 & 0xffffffffu) << 5))) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100))))))) + 0x1c)))));
    if ((uVar1 != 0))
    {
        do
        {
            uVar2 = ((uint32_t)(((uVar1 >> 1) & 0x7ffc)));
            puVar6 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) + (((uint32_t)(uVar1)) * 0xc))));
            uVar7 = ((uint32_t)((((uVar1 & 7) * (-(4))) + 0x1c)));
            uVar8 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(3) * 2u))))))) >> 0x1f)));
            uVar3 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2) * 2u))))))) >> 0x1f)));
            uVar4 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(1) * 2u))))))) >> 0x1f)));
            uVar5 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(puVar6))))) >> 0x1f)));
            uVar9 = ((((((uint32_t)(((((((uVar8 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(3) * 2u))))) - uVar8) - 1) & 0xffffffffu) >> 0x1f))) | (((uint32_t)(((((((uVar3 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2) * 2u))))) - uVar3) - 1) & 0xffffffffu) >> 0x1e))) & 2)) | (((uint32_t)(((((((uVar4 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(1) * 2u))))) - uVar4) - 1) & 0xffffffffu) >> 0x1d))) & 4)) | (((uint32_t)(((((((uVar5 ^ param_3) ^ ((uint16_t)rd16(puVar6))) - uVar5) - 1) & 0xffffffffu) >> 0x1c))) & 8)) & (~((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + uVar2))))) >> (uVar7 & 0x3f)))));
            if ((uVar9 != 0))
            {
                puVar10 = ((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                wr32(puVar10, (uint32_t)((((uint32_t)rd32(puVar10)) & (((~(uVar9)) << (uVar7 & 0x3f)) | (~((0xf << (uVar7 & 0x3f))))))));
                return;
            }
            uVar1 = ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(4) * 2u))));
        }
        while ((uVar1 != 0));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)(((((int32_t)(((param_3 & 0xffffffffu) << 5))) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100))))))) + 0x1c)))));
    if ((uVar1 != 0))
    {
        do
        {
            uVar2 = ((uint32_t)(((uVar1 >> 1) & 0x1ffffffc)));
            puVar6 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) + (((uint32_t)(uVar1)) * 0xc))));
            uVar7 = ((uint32_t)((((uVar1 & 7) * (-(4))) + 0x1c)));
            uVar8 = ((uint64_t)((((int32_t)((param_2 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(3) * 2u))))))) >> 0x1f)));
            uVar3 = ((uint64_t)((((int32_t)((param_2 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2) * 2u))))))) >> 0x1f)));
            uVar4 = ((uint64_t)((((int32_t)((param_2 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(1) * 2u))))))) >> 0x1f)));
            uVar5 = ((uint64_t)((((int32_t)((param_2 ^ ((uint16_t)rd16(puVar6))))) >> 0x1f)));
            uVar9 = ((((((uint32_t)(((((((uVar8 ^ param_2) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(3) * 2u))))) - uVar8) - 1) & 0xffffffffu) >> 0x1f))) | (((uint32_t)(((((((uVar3 ^ param_2) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2) * 2u))))) - uVar3) - 1) & 0xffffffffu) >> 0x1e))) & 2)) | (((uint32_t)(((((((uVar4 ^ param_2) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(1) * 2u))))) - uVar4) - 1) & 0xffffffffu) >> 0x1d))) & 4)) | (((uint32_t)(((((((uVar5 ^ param_2) ^ ((uint16_t)rd16(puVar6))) - uVar5) - 1) & 0xffffffffu) >> 0x1c))) & 8)) & (~((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + uVar2))))) >> (uVar7 & 0x3f)))));
            if ((uVar9 != 0))
            {
                puVar10 = ((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                wr32(puVar10, (uint32_t)((((uint32_t)rd32(puVar10)) & (((~(uVar9)) << (uVar7 & 0x3f)) | (~((0xf << (uVar7 & 0x3f))))))));
                return;
            }
            uVar1 = ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(4) * 2u))));
        }
        while ((uVar1 != 0));
    }
    return;
}
}

void Auto_009540B0(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar6 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t uVar7 = 0;
    uint64_t uVar8 = 0;
    uint32_t uVar9 = 0;
    uint32_t puVar10 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)(((param_2 & 0xffffffffu) << 1))) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100)))))))))));
    if ((uVar1 != 0))
    {
        do
        {
            uVar2 = ((uint32_t)(((uVar1 >> 1) & 0x7ffc)));
            puVar6 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) + (((uint32_t)(uVar1)) * 0xc))));
            uVar7 = ((uint32_t)((((uVar1 & 7) * (-(4))) + 0x1c)));
            uVar8 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(3) * 2u))))))) >> 0x1f)));
            uVar3 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2) * 2u))))))) >> 0x1f)));
            uVar4 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(1) * 2u))))))) >> 0x1f)));
            uVar5 = ((uint64_t)((((int32_t)((param_3 ^ ((uint16_t)rd16(puVar6))))) >> 0x1f)));
            uVar9 = ((((((uint32_t)(((((((uVar8 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(3) * 2u))))) - uVar8) - 1) & 0xffffffffu) >> 0x1f))) | (((uint32_t)(((((((uVar3 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2) * 2u))))) - uVar3) - 1) & 0xffffffffu) >> 0x1e))) & 2)) | (((uint32_t)(((((((uVar4 ^ param_3) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(1) * 2u))))) - uVar4) - 1) & 0xffffffffu) >> 0x1d))) & 4)) | (((uint32_t)(((((((uVar5 ^ param_3) ^ ((uint16_t)rd16(puVar6))) - uVar5) - 1) & 0xffffffffu) >> 0x1c))) & 8)) & (~((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + uVar2))))) >> (uVar7 & 0x3f)))));
            if ((uVar9 != 0))
            {
                puVar10 = ((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                wr32(puVar10, (uint32_t)((((uint32_t)rd32(puVar10)) & (((~(uVar9)) << (uVar7 & 0x3f)) | (~((0xf << (uVar7 & 0x3f))))))));
                return;
            }
            uVar1 = ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(4) * 2u))));
        }
        while ((uVar1 != 0));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)(((param_3 & 0xffffffffu) << 1))) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100)))))))))));
    if ((uVar1 != 0))
    {
        do
        {
            uVar2 = ((uint32_t)(((uVar1 >> 1) & 0x1ffffffc)));
            puVar6 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) + (((uint32_t)(uVar1)) * 0xc))));
            uVar7 = ((uint32_t)((((uVar1 & 7) * (-(4))) + 0x1c)));
            uVar8 = ((uint64_t)((((int32_t)((param_2 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(3) * 2u))))))) >> 0x1f)));
            uVar3 = ((uint64_t)((((int32_t)((param_2 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2) * 2u))))))) >> 0x1f)));
            uVar4 = ((uint64_t)((((int32_t)((param_2 ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(1) * 2u))))))) >> 0x1f)));
            uVar5 = ((uint64_t)((((int32_t)((param_2 ^ ((uint16_t)rd16(puVar6))))) >> 0x1f)));
            uVar9 = ((((((uint32_t)(((((((uVar8 ^ param_2) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(3) * 2u))))) - uVar8) - 1) & 0xffffffffu) >> 0x1f))) | (((uint32_t)(((((((uVar3 ^ param_2) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(2) * 2u))))) - uVar3) - 1) & 0xffffffffu) >> 0x1e))) & 2)) | (((uint32_t)(((((((uVar4 ^ param_2) ^ ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(1) * 2u))))) - uVar4) - 1) & 0xffffffffu) >> 0x1d))) & 4)) | (((uint32_t)(((((((uVar5 ^ param_2) ^ ((uint16_t)rd16(puVar6))) - uVar5) - 1) & 0xffffffffu) >> 0x1c))) & 8)) & (~((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) + uVar2))))) >> (uVar7 & 0x3f)))));
            if ((uVar9 != 0))
            {
                puVar10 = ((uint32_t)((uVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                wr32(puVar10, (uint32_t)((((uint32_t)rd32(puVar10)) & (((~(uVar9)) << (uVar7 & 0x3f)) | (~((0xf << (uVar7 & 0x3f))))))));
                return;
            }
            uVar1 = ((uint16_t)rd16(((uint32_t)((puVar6) + (uint32_t)(4) * 2u))));
        }
        while ((uVar1 != 0));
    }
    return;
}
}

int64_t Auto_009544D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x9544E0u, &func_00954478)));
    return ((int64_t)(((uVar1 & 0x3fffffff) << 2)));
}
}

uint32_t Auto_00954B28(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    int64_t lVar4 = 0;
    uint32_t uVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t uVar8 = 0;
    uint32_t piVar9 = 0;
    if ((param_2 != 0))
    {
        piVar9 = ((uint32_t)((param_1 + 0x1c)));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))));
        uVar8 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
        do
        {
            uVar3 = (((uint64_t)(param_2)) & 0x3fffffff);
            lVar4 = ((int64_t)((uVar3 * 4)));
            uVar5 = ((uint32_t)(lVar4));
            uVar6 = ((((uint64_t)(param_2)) & 0x3fffffff) >> 3);
            iVar2 = ((int32_t)(((param_2 * 0x10) + (((int32_t)(uVar3)) * (-(4))))));
            if ((((uVar8 <= uVar6) || (((0x80000000u >> (uVar5 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((int32_t)(uVar6)) * 4) + ((int32_t)rd32(piVar9)))))))) == 0)) && (((uint16_t)rd16(((uint32_t)((iVar2 + iVar1))))) == param_3)))
            {
LAB_00954cc8:;
                iVar1 = ((int32_t)((uVar6 << 2)));
                puVar7 = ((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                uVar8 = (~((0x80000000u >> (uVar5 & 0x1f))));
                wr32(puVar7, (uint32_t)((((uint32_t)rd32(puVar7)) & uVar8)));
                puVar7 = ((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
                wr32(puVar7, (uint32_t)((uVar8 & ((uint32_t)rd32(puVar7)))));
                return ((uint32_t)(1));
            }
            uVar5 = ((uint32_t)((lVar4 + 1)));
            uVar6 = ((uint64_t)(((lVar4 + 1) >> 5)));
            if ((((uVar8 <= uVar6) || (((0x80000000u >> (uVar5 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((int32_t)(uVar6)) * 4) + ((int32_t)rd32(piVar9)))))))) == 0)) && (((uint16_t)rd16(((uint32_t)(((iVar2 + iVar1) + 2))))) == param_3)))
            {
                goto LAB_00954cc8;
            }
            uVar5 = ((uint32_t)((lVar4 + 2)));
            uVar6 = ((uint64_t)(((lVar4 + 2) >> 5)));
            if ((((uVar8 <= uVar6) || (((0x80000000u >> (uVar5 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((int32_t)(uVar6)) * 4) + ((int32_t)rd32(piVar9)))))))) == 0)) && (((uint16_t)rd16(((uint32_t)(((iVar2 + iVar1) + 4))))) == param_3)))
            {
                goto LAB_00954cc8;
            }
            uVar5 = ((uint32_t)((lVar4 + 3)));
            uVar6 = ((uint64_t)(((lVar4 + 3) >> 5)));
            if ((((uVar8 <= uVar6) || (((0x80000000u >> (uVar5 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((int32_t)(uVar6)) * 4) + ((int32_t)rd32(piVar9)))))))) == 0)) && (((uint16_t)rd16(((uint32_t)(((iVar2 + iVar1) + 6))))) == param_3)))
            {
                goto LAB_00954cc8;
            }
            param_2 = ((uint32_t)(((uint16_t)rd16(((uint32_t)(((iVar2 + iVar1) + 8)))))));
        }
        while ((param_2 != 0));
    }
    return ((uint32_t)(0));
}
}

uint64_t Auto_00956180(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t piVar7 = 0;
    uint64_t uVar8 = 0;
    uVar8 = ((uint64_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)(((param_2 * 2) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100)))))))))));
    if ((uVar1 != 0))
    {
        piVar7 = ((uint32_t)((param_1 + 4)));
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        do
        {
            lVar5 = ((int64_t)((((uint64_t)(uVar1)) * 4)));
            iVar4 = ((int32_t)((((uint32_t)((uVar1 >> 3))) * 4)));
            uVar3 = (0x80000000u >> (((uint32_t)(lVar5)) & 0x1f));
            if ((((uVar3 & ((uint32_t)rd32(((uint32_t)((iVar2 + iVar4)))))) == 0) && (((uint32_t)((uVar1 >> 3))) < ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))
            {
                uVar3 = (uVar3 & ((uint32_t)rd32(((uint32_t)((iVar4 + ((int32_t)rd32(piVar7))))))));
                uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                uVar8 = (uVar8 + (((uVar6 - (uVar6 ^ uVar3)) & 0xffffffffu) >> 0x1f));
            }
            uVar6 = ((uint64_t)(((lVar5 + 1) >> 5)));
            iVar4 = (((int32_t)(uVar6)) * 4);
            uVar3 = (0x80000000u >> (((uint32_t)((lVar5 + 1))) & 0x1f));
            if ((((uVar3 & ((uint32_t)rd32(((uint32_t)((iVar2 + iVar4)))))) == 0) && (uVar6 < ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))
            {
                uVar3 = (uVar3 & ((uint32_t)rd32(((uint32_t)((iVar4 + ((int32_t)rd32(piVar7))))))));
                uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                uVar8 = (uVar8 + (((uVar6 - (uVar6 ^ uVar3)) & 0xffffffffu) >> 0x1f));
            }
            uVar6 = ((uint64_t)(((lVar5 + 2) >> 5)));
            iVar4 = (((int32_t)(uVar6)) * 4);
            uVar3 = (0x80000000u >> (((uint32_t)((lVar5 + 2))) & 0x1f));
            if ((((uVar3 & ((uint32_t)rd32(((uint32_t)((iVar2 + iVar4)))))) == 0) && (uVar6 < ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))
            {
                uVar3 = (uVar3 & ((uint32_t)rd32(((uint32_t)((iVar4 + ((int32_t)rd32(piVar7))))))));
                uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                uVar8 = (uVar8 + (((uVar6 - (uVar6 ^ uVar3)) & 0xffffffffu) >> 0x1f));
            }
            uVar6 = ((uint64_t)(((lVar5 + 3) >> 5)));
            iVar4 = (((int32_t)(uVar6)) * 4);
            uVar3 = (0x80000000u >> (((uint32_t)((lVar5 + 3))) & 0x1f));
            if ((((uVar3 & ((uint32_t)rd32(((uint32_t)((iVar2 + iVar4)))))) == 0) && (uVar6 < ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))
            {
                uVar3 = (uVar3 & ((uint32_t)rd32(((uint32_t)((iVar4 + ((int32_t)rd32(piVar7))))))));
                uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                uVar8 = (uVar8 + (((uVar6 - (uVar6 ^ uVar3)) & 0xffffffffu) >> 0x1f));
            }
            uVar1 = ((uint16_t)rd16(((uint32_t)(((((((uint32_t)(uVar1)) * 0x10) - ((uint32_t)(lVar5))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8)))));
        }
        while ((uVar1 != 0));
    }
    return (uVar8 & 0xffffffffu);
}
}

uint64_t Auto_00956398(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint64_t uVar7 = 0;
    uint64_t uVar8 = 0;
    uint64_t uVar9 = 0;
    int64_t lVar10 = 0;
    uint64_t uVar11 = 0;
    uint64_t uVar12 = 0;
    uVar12 = ((uint64_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)(((param_2 * 2) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100)))))))))));
    if ((uVar1 != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        do
        {
            lVar10 = ((int64_t)((((uint64_t)(uVar1)) * 4)));
            uVar3 = ((0x80000000u >> (((uint32_t)(lVar10)) & 0x1f)) & ((uint32_t)rd32(((uint32_t)((((uVar1 >> 1) & 0x7ffc) + iVar2))))));
            uVar11 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
            uVar4 = ((0x80000000u >> (((uint32_t)((lVar10 + 1))) & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((uint32_t)(((lVar10 + 1) >> 3))) & 0x1ffffffc) + iVar2))))));
            uVar5 = ((0x80000000u >> (((uint32_t)((lVar10 + 2))) & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((uint32_t)(((lVar10 + 2) >> 3))) & 0x1ffffffc) + iVar2))))));
            uVar7 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
            uVar6 = ((0x80000000u >> (((uint32_t)((lVar10 + 3))) & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((uint32_t)(((lVar10 + 3) >> 3))) & 0x1ffffffc) + iVar2))))));
            uVar8 = ((uint64_t)((((int32_t)(uVar5)) >> 0x1f)));
            uVar9 = ((uint64_t)((((int32_t)(uVar6)) >> 0x1f)));
            uVar1 = ((uint16_t)rd16(((uint32_t)(((((((uint32_t)(uVar1)) * 0x10) - ((uint32_t)(lVar10))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8)))));
            uVar12 = ((((uVar12 + (((((uVar11 ^ uVar3) - uVar11) - 1) & 0xffffffffu) >> 0x1f)) + (((((uVar7 ^ uVar4) - uVar7) - 1) & 0xffffffffu) >> 0x1f)) + (((((uVar8 ^ uVar5) - uVar8) - 1) & 0xffffffffu) >> 0x1f)) + (((((uVar9 ^ uVar6) - uVar9) - 1) & 0xffffffffu) >> 0x1f));
        }
        while ((uVar1 != 0));
    }
    return (uVar12 & 0xffffffffu);
}
}

uint64_t Auto_00956738(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t piVar7 = 0;
    uint64_t uVar8 = 0;
    uVar8 = ((uint64_t)(0));
    uVar1 = ((uint16_t)rd16(((uint32_t)((((param_2 * 0x20) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100))))))) + 0x1c)))));
    if ((uVar1 != 0))
    {
        piVar7 = ((uint32_t)((param_1 + 4)));
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        do
        {
            lVar5 = ((int64_t)((((uint64_t)(uVar1)) * 4)));
            iVar4 = ((int32_t)((((uint32_t)((uVar1 >> 3))) * 4)));
            uVar3 = (0x80000000u >> (((uint32_t)(lVar5)) & 0x1f));
            if ((((uVar3 & ((uint32_t)rd32(((uint32_t)((iVar2 + iVar4)))))) == 0) && (((uint32_t)((uVar1 >> 3))) < ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))
            {
                uVar3 = (uVar3 & ((uint32_t)rd32(((uint32_t)((iVar4 + ((int32_t)rd32(piVar7))))))));
                uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                uVar8 = (uVar8 + (((uVar6 - (uVar6 ^ uVar3)) & 0xffffffffu) >> 0x1f));
            }
            uVar6 = ((uint64_t)(((lVar5 + 1) >> 5)));
            iVar4 = (((int32_t)(uVar6)) * 4);
            uVar3 = (0x80000000u >> (((uint32_t)((lVar5 + 1))) & 0x1f));
            if ((((uVar3 & ((uint32_t)rd32(((uint32_t)((iVar2 + iVar4)))))) == 0) && (uVar6 < ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))
            {
                uVar3 = (uVar3 & ((uint32_t)rd32(((uint32_t)((iVar4 + ((int32_t)rd32(piVar7))))))));
                uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                uVar8 = (uVar8 + (((uVar6 - (uVar6 ^ uVar3)) & 0xffffffffu) >> 0x1f));
            }
            uVar6 = ((uint64_t)(((lVar5 + 2) >> 5)));
            iVar4 = (((int32_t)(uVar6)) * 4);
            uVar3 = (0x80000000u >> (((uint32_t)((lVar5 + 2))) & 0x1f));
            if ((((uVar3 & ((uint32_t)rd32(((uint32_t)((iVar2 + iVar4)))))) == 0) && (uVar6 < ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))
            {
                uVar3 = (uVar3 & ((uint32_t)rd32(((uint32_t)((iVar4 + ((int32_t)rd32(piVar7))))))));
                uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                uVar8 = (uVar8 + (((uVar6 - (uVar6 ^ uVar3)) & 0xffffffffu) >> 0x1f));
            }
            uVar6 = ((uint64_t)(((lVar5 + 3) >> 5)));
            iVar4 = (((int32_t)(uVar6)) * 4);
            uVar3 = (0x80000000u >> (((uint32_t)((lVar5 + 3))) & 0x1f));
            if ((((uVar3 & ((uint32_t)rd32(((uint32_t)((iVar2 + iVar4)))))) == 0) && (uVar6 < ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))))
            {
                uVar3 = (uVar3 & ((uint32_t)rd32(((uint32_t)((iVar4 + ((int32_t)rd32(piVar7))))))));
                uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
                uVar8 = (uVar8 + (((uVar6 - (uVar6 ^ uVar3)) & 0xffffffffu) >> 0x1f));
            }
            uVar1 = ((uint16_t)rd16(((uint32_t)(((((((uint32_t)(uVar1)) * 0x10) - ((uint32_t)(lVar5))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8)))));
        }
        while ((uVar1 != 0));
    }
    return (uVar8 & 0xffffffffu);
}
}

uint64_t Auto_00956E20(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int64_t lVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int64_t lVar4 = 0;
    uint64_t uVar5 = 0;
    uVar3 = ((uint64_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))) - 1) & 0xffffffffu) + 1)));
        puVar2 = rd32(((uint32_t)((param_1 + 4))));
        do
        {
            uVar5 = (((uint64_t)(((uint32_t)rd32(puVar2)))) - (((uint64_t)((((uint32_t)rd32(puVar2)) >> 1))) & 0x55555555));
            uVar5 = ((uVar5 & 0x33333333) + (((uVar5 & 0xffffffffu) >> 2) & 0x33333333));
            uVar5 = (uVar5 + (uVar5 >> 4));
            lVar1 = ((int64_t)((((uVar5 & 0xf0f0f) * 0x100) + (uVar5 & 0xf0f0f0f))));
            uVar3 = (uVar3 + ((lVar1 + ((lVar1 * 0x10000) & 0xffff0000u)) >> 0x18));
            lVar4 = (lVar4 + (-(1)));
            puVar2 = ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
        }
        while ((lVar4 != 0));
    }
    return (uVar3 & 0xffffffffu);
}
}

uint64_t Auto_00956EB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int64_t lVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int64_t lVar4 = 0;
    uint64_t uVar5 = 0;
    uVar3 = ((uint64_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x38))))) != 0))
    {
        lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38))))))) - 1) & 0xffffffffu) + 1)));
        puVar2 = rd32(((uint32_t)((param_1 + 0x34))));
        do
        {
            uVar5 = (((uint64_t)(((uint32_t)rd32(puVar2)))) - (((uint64_t)((((uint32_t)rd32(puVar2)) >> 1))) & 0x55555555));
            uVar5 = ((uVar5 & 0x33333333) + (((uVar5 & 0xffffffffu) >> 2) & 0x33333333));
            uVar5 = (uVar5 + (uVar5 >> 4));
            lVar1 = ((int64_t)((((uVar5 & 0xf0f0f) * 0x100) + (uVar5 & 0xf0f0f0f))));
            uVar3 = (uVar3 + ((lVar1 + ((lVar1 * 0x10000) & 0xffff0000u)) >> 0x18));
            lVar4 = (lVar4 + (-(1)));
            puVar2 = ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
        }
        while ((lVar4 != 0));
    }
    return (uVar3 & 0xffffffffu);
}
}

uint64_t Auto_00956F50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int64_t lVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int64_t lVar4 = 0;
    uint64_t uVar5 = 0;
    uVar3 = ((uint64_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x2c))))) != 0))
    {
        lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c))))))) - 1) & 0xffffffffu) + 1)));
        puVar2 = rd32(((uint32_t)((param_1 + 0x28))));
        do
        {
            uVar5 = (((uint64_t)(((uint32_t)rd32(puVar2)))) - (((uint64_t)((((uint32_t)rd32(puVar2)) >> 1))) & 0x55555555));
            uVar5 = ((uVar5 & 0x33333333) + (((uVar5 & 0xffffffffu) >> 2) & 0x33333333));
            uVar5 = (uVar5 + (uVar5 >> 4));
            lVar1 = ((int64_t)((((uVar5 & 0xf0f0f) * 0x100) + (uVar5 & 0xf0f0f0f))));
            uVar3 = (uVar3 + ((lVar1 + ((lVar1 * 0x10000) & 0xffff0000u)) >> 0x18));
            lVar4 = (lVar4 + (-(1)));
            puVar2 = ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
        }
        while ((lVar4 != 0));
    }
    return (uVar3 & 0xffffffffu);
}
}

uint64_t Auto_00956FE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int64_t lVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int64_t lVar4 = 0;
    uint64_t uVar5 = 0;
    uVar3 = ((uint64_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))) - 1) & 0xffffffffu) + 1)));
        puVar2 = rd32(((uint32_t)((param_1 + 4))));
        do
        {
            uVar5 = (((uint64_t)(((uint32_t)rd32(puVar2)))) - (((uint64_t)((((uint32_t)rd32(puVar2)) >> 1))) & 0x55555555));
            uVar5 = ((uVar5 & 0x33333333) + (((uVar5 & 0xffffffffu) >> 2) & 0x33333333));
            uVar5 = (uVar5 + (uVar5 >> 4));
            lVar1 = ((int64_t)((((uVar5 & 0xf0f0f) * 0x100) + (uVar5 & 0xf0f0f0f))));
            uVar3 = (uVar3 + ((lVar1 + ((lVar1 * 0x10000) & 0xffff0000u)) >> 0x18));
            lVar4 = (lVar4 + (-(1)));
            puVar2 = ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
        }
        while ((lVar4 != 0));
    }
    return (uVar3 & 0xffffffffu);
}
}

uint64_t Auto_00957080(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int64_t lVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int64_t lVar4 = 0;
    uint64_t uVar5 = 0;
    uVar3 = ((uint64_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x38))))) != 0))
    {
        lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38))))))) - 1) & 0xffffffffu) + 1)));
        puVar2 = rd32(((uint32_t)((param_1 + 0x34))));
        do
        {
            uVar5 = (((uint64_t)(((uint32_t)rd32(puVar2)))) - (((uint64_t)((((uint32_t)rd32(puVar2)) >> 1))) & 0x55555555));
            uVar5 = ((uVar5 & 0x33333333) + (((uVar5 & 0xffffffffu) >> 2) & 0x33333333));
            uVar5 = (uVar5 + (uVar5 >> 4));
            lVar1 = ((int64_t)((((uVar5 & 0xf0f0f) * 0x100) + (uVar5 & 0xf0f0f0f))));
            uVar3 = (uVar3 + ((lVar1 + ((lVar1 * 0x10000) & 0xffff0000u)) >> 0x18));
            lVar4 = (lVar4 + (-(1)));
            puVar2 = ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
        }
        while ((lVar4 != 0));
    }
    return (uVar3 & 0xffffffffu);
}
}

void Auto_00957118(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A58u)));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x957158u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88A5Cu)), (int64_t)(int32_t)(0x38));
    }
    acall<uint64_t>(c_, 0x957168u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10) * 4u)))));
    acall<uint64_t>(c_, 0x957178u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u)))));
    acall<uint64_t>(c_, 0x957188u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    acall<uint64_t>(c_, 0x957198u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x9571A8u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x9571B8u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_009571D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A68u)));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x957210u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88A5Cu)), (int64_t)(int32_t)(0x38));
    }
    acall<uint64_t>(c_, 0x957220u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10) * 4u)))));
    acall<uint64_t>(c_, 0x957230u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u)))));
    acall<uint64_t>(c_, 0x957240u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    acall<uint64_t>(c_, 0x957250u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x957260u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x957270u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00957288(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A68u)));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x9572C8u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88A5Cu)), (int64_t)(int32_t)(0x38));
    }
    acall<uint64_t>(c_, 0x9572D8u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10) * 4u)))));
    acall<uint64_t>(c_, 0x9572E8u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u)))));
    acall<uint64_t>(c_, 0x9572F8u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    acall<uint64_t>(c_, 0x957308u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x957318u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x957328u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00957340(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A58u)));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x957380u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88A5Cu)), (int64_t)(int32_t)(0x38));
    }
    acall<uint64_t>(c_, 0x957390u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10) * 4u)))));
    acall<uint64_t>(c_, 0x9573A0u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u)))));
    acall<uint64_t>(c_, 0x9573B0u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))));
    acall<uint64_t>(c_, 0x9573C0u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x9573D0u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x9573E0u, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0095A768(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D68u)));
    acall<uint64_t>(c_, 0x95A784u, &func_008D726C);
    return;
}
}

int32_t Auto_0095AAF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x95AB04u, &func_008BBEA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    return ((int32_t)(uVar1));
}
}

int32_t Auto_0095AB1C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x95AB34u, &func_008BBEA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    return ((int32_t)(uVar1));
}
}

void Auto_0095AB4C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007E1BA0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    return;
}
}

uint32_t Auto_0095AB54(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int64_t>(c_, 0x95AB68u, &func_008B4AE4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
    return uVar1;
}
}

void Auto_0095AD1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88DACu)));
    acall<uint64_t>(c_, 0x95AD38u, &func_008D726C);
    return;
}
}

void Auto_0095BD10(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D89354u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    puVar1 = ((uint32_t)(rd32(0x00D89358u)));
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x95BDF4u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D89358u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x95BE10u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x95BE2Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x95BE48u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x95BD74u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x95BD8Cu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x95BDA4u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x95BDBCu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0095BF04(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D8936Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    puVar1 = ((uint32_t)(rd32(0x00D89358u)));
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x95BFE8u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D89358u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x95C004u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x95C020u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x95C03Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x95BF68u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x95BF80u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x95BF98u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x95BFB0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0095CFAC(int32_t param_1, int32_t param_2, uint32_t param_3, int8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    uint64_t uVar7 = 0;
    int32_t iVar8 = 0;
    uint32_t uVar9 = 0;
    uint64_t uVar10 = 0;
    uint32_t uVar11 = 0;
    uint32_t piVar12 = 0;
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0xc6))))) != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0xa4)))));
        uVar7 = ((uint64_t)(0));
        uVar10 = ((uint64_t)(0));
        do
        {
            iVar6 = ((((int32_t)((uVar10 << 6))) - ((int32_t)((uVar10 << 3)))) + iVar2);
            iVar4 = ((int32_t)rd32(((uint32_t)((iVar6 + 0x14)))));
            if (((iVar4 != 0) && (((int16_t)rd16(((uint32_t)((iVar4 + 8))))) != 0)))
            {
                uVar9 = ((uint32_t)(0));
                uVar11 = ((uint32_t)(0));
                do
                {
                    iVar8 = ((int32_t)((uVar11 * 2)));
                    uVar9 = (uVar9 + 1);
                    uVar11 = (uVar9 & 0xffff);
                    iVar4 = ((int32_t)((((uint32_t)(((uint16_t)rd16(((uint32_t)(((iVar8 + iVar4) + 10))))))) + iVar4)));
                    if (((((int8_t)rd8(((uint32_t)((iVar4 + 0x34))))) == param_4) && (uVar5 = ((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar4 + 0x30))))))), (uVar5 < (param_3 & 0xffff)))))
                    {
                        iVar4 = ((int32_t)((param_2 + (uVar5 * 0x34))));
                        wr16(((uint32_t)((iVar4 + 0x32))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((iVar4 + 0x32))))) + 1)))));
                    }
                    iVar4 = ((int32_t)rd32(((uint32_t)((iVar6 + 0x14)))));
                }
                while ((uVar11 < ((uint16_t)rd16(((uint32_t)((iVar4 + 8)))))));
            }
            uVar7 = (uVar7 + 1);
            uVar10 = (uVar7 & 0xffff);
        }
        while ((uVar10 < ((uint16_t)rd16(((uint32_t)((param_1 + 0xc6)))))));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0xac)))));
    if ((iVar2 != 0))
    {
        iVar4 = 0;
        do
        {
            piVar12 = ((uint32_t)((iVar4 + iVar2)));
            if (((((int32_t)rd32(piVar12)) != 0) && (iVar6 = ((int32_t)rd32(((uint32_t)((piVar12) + (uint32_t)(1) * 4u)))), (((int16_t)rd16(((uint32_t)((iVar6 + 0xc))))) != 0))))
            {
                uVar9 = ((uint32_t)(0));
                uVar11 = ((uint32_t)(0));
                iVar8 = (iVar4 + ((int32_t)rd32(((uint32_t)((param_1 + 0xac))))));
                do
                {
                    while (1)
                    {
                        iVar3 = ((int32_t)((uVar11 * 4)));
                        uVar9 = (uVar9 + 1);
                        uVar11 = (uVar9 & 0xffff);
                        iVar6 = (iVar6 + ((int32_t)rd32(((uint32_t)(((iVar3 + iVar6) + 0x1c))))));
                        if ((((int8_t)rd8(((uint32_t)((iVar6 + 0x3c))))) != param_4))
                        {
                            break;
                        }
                        iVar6 = ((int32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar6 + 0x38))))))) * 0x34) + param_2)));
                        wr16(((uint32_t)((iVar6 + 0x32))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((iVar6 + 0x32))))) + 1)))));
                        iVar6 = ((int32_t)rd32(((uint32_t)((iVar8 + 4)))));
                        if ((((uint16_t)rd16(((uint32_t)((iVar6 + 0xc))))) <= uVar11))
                        {
                            goto LAB_0095d140;
                        }
                    }
                    iVar6 = ((int32_t)rd32(((uint32_t)((iVar8 + 4)))));
                }
                while ((uVar11 < ((uint16_t)rd16(((uint32_t)((iVar6 + 0xc)))))));
            }
LAB_0095d140:;
            bVar1 = ((uint8_t)((iVar4 != 0xc)));
            iVar4 = (iVar4 + 0xc);
        }
        while (bVar1);
    }
    return;
}
}

void Auto_0095D1D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D895ECu)));
    acall<uint64_t>(c_, 0x95D1ECu, &func_0082A0B8);
    return;
}
}

void Auto_0095DC7C(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_0095DC84, (int64_t)(int64_t)((param_1 + (-(0x2c)))));
    return;
}
}


}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00948AA0, Auto_00948AA0, DECOMP_CALLS)
DECOMP_EXPORT(00948AA8, Auto_00948AA8, DECOMP_CALLS)
DECOMP_EXPORT(00948AB0, Auto_00948AB0, DECOMP_CALLS)
DECOMP_EXPORT(00948AB8, Auto_00948AB8, DECOMP_CALLS)
DECOMP_EXPORT(00948AF8, Auto_00948AF8, DECOMP_CALLS)
DECOMP_EXPORT(00948B00, Auto_00948B00, DECOMP_CALLS)
DECOMP_EXPORT(00948B08, Auto_00948B08, DECOMP_CALLS)
DECOMP_EXPORT(00948B10, Auto_00948B10, DECOMP_CALLS)
DECOMP_EXPORT(00948B18, Auto_00948B18, DECOMP_CALLS)
DECOMP_EXPORT(00948B60, Auto_00948B60, DECOMP_CALLS)
DECOMP_EXPORT(00948B68, Auto_00948B68, DECOMP_CALLS)
DECOMP_EXPORT(00948B70, Auto_00948B70, DECOMP_CALLS)
DECOMP_EXPORT(00948B78, Auto_00948B78, DECOMP_CALLS)
DECOMP_EXPORT(00948BB8, Auto_00948BB8, DECOMP_CALLS)
DECOMP_EXPORT(00948BC0, Auto_00948BC0, DECOMP_CALLS)
DECOMP_EXPORT(00948BC8, Auto_00948BC8, DECOMP_CALLS)
DECOMP_EXPORT(00948D10, Auto_00948D10, DECOMP_CALLS)
DECOMP_EXPORT(00948E50, Auto_00948E50, DECOMP_CALLS)
DECOMP_EXPORT(00948E90, Auto_00948E90, DECOMP_CALLS)
DECOMP_EXPORT(00949778, Auto_00949778, DECOMP_CALLS)
DECOMP_EXPORT(00949890, Auto_00949890, DECOMP_CALLS)
DECOMP_EXPORT(00949990, Auto_00949990, DECOMP_CALLS)
DECOMP_EXPORT(00949C90, Auto_00949C90, DECOMP_CALLS)
DECOMP_EXPORT(0094AC28, Auto_0094AC28, DECOMP_CALLS)
DECOMP_EXPORT(0094AC88, Auto_0094AC88, DECOMP_CALLS)
DECOMP_EXPORT(0094ACF8, Auto_0094ACF8, DECOMP_CALLS)
DECOMP_EXPORT(0094ADF8, Auto_0094ADF8, DECOMP_CALLS)
DECOMP_EXPORT(0094B0F8, Auto_0094B0F8, DECOMP_CALLS)
DECOMP_EXPORT(0094B1D8, Auto_0094B1D8, DECOMP_CALLS)
DECOMP_EXPORT(0094B1E8, Auto_0094B1E8, DECOMP_CALLS)
DECOMP_EXPORT(0094B1F8, Auto_0094B1F8, DECOMP_CALLS)
DECOMP_EXPORT(0094B208, Auto_0094B208, DECOMP_CALLS)
DECOMP_EXPORT(0094B210, Auto_0094B210, DECOMP_CALLS)
DECOMP_EXPORT(0094B218, Auto_0094B218, DECOMP_CALLS)
DECOMP_EXPORT(0094B220, Auto_0094B220, DECOMP_CALLS)
DECOMP_EXPORT(0094B4F8, Auto_0094B4F8, DECOMP_CALLS)
DECOMP_EXPORT(0094D230, Auto_0094D230, DECOMP_CALLS)
DECOMP_EXPORT(0094D3F0, Auto_0094D3F0, DECOMP_CALLS)
DECOMP_EXPORT(0094D3F8, Auto_0094D3F8, DECOMP_CALLS)
DECOMP_EXPORT(0094D828, Auto_0094D828, DECOMP_CALLS)
DECOMP_EXPORT(0094D830, Auto_0094D830, DECOMP_CALLS)
DECOMP_EXPORT(0094D838, Auto_0094D838, DECOMP_CALLS)
DECOMP_EXPORT(0094D840, Auto_0094D840, DECOMP_CALLS)
DECOMP_EXPORT(0094D848, Auto_0094D848, DECOMP_CALLS)
DECOMP_EXPORT(0094D850, Auto_0094D850, DECOMP_CALLS)
DECOMP_EXPORT(0094D858, Auto_0094D858, DECOMP_CALLS)
DECOMP_EXPORT(0094D8A0, Auto_0094D8A0, DECOMP_CALLS)
DECOMP_EXPORT(0094D8A8, Auto_0094D8A8, DECOMP_CALLS)
DECOMP_EXPORT(0094DC68, Auto_0094DC68, DECOMP_CALLS)
DECOMP_EXPORT(0094DD80, Auto_0094DD80, DECOMP_CALLS)
DECOMP_EXPORT(0094DD88, Auto_0094DD88, DECOMP_CALLS)
DECOMP_EXPORT(0094DDA0, Auto_0094DDA0, DECOMP_CALLS)
DECOMP_EXPORT(0094DE68, Auto_0094DE68, DECOMP_CALLS)
DECOMP_EXPORT(0094DE70, Auto_0094DE70, DECOMP_CALLS)
DECOMP_EXPORT(0094DEF0, Auto_0094DEF0, DECOMP_CALLS)
DECOMP_EXPORT(0094E560, Auto_0094E560, DECOMP_CALLS)
DECOMP_EXPORT(0094EB28, Auto_0094EB28, DECOMP_CALLS)
DECOMP_EXPORT(0094EB30, Auto_0094EB30, DECOMP_CALLS)
DECOMP_EXPORT(0094F230, Auto_0094F230, DECOMP_CALLS)
DECOMP_EXPORT(0094F238, Auto_0094F238, DECOMP_CALLS)
DECOMP_EXPORT(0094F240, Auto_0094F240, DECOMP_CALLS)
DECOMP_EXPORT(0094F248, Auto_0094F248, DECOMP_CALLS)
DECOMP_EXPORT(0094F250, Auto_0094F250, DECOMP_CALLS)
DECOMP_EXPORT(0094F308, Auto_0094F308, DECOMP_CALLS)
DECOMP_EXPORT(0094F378, Auto_0094F378, DECOMP_CALLS)
DECOMP_EXPORT(0094FDE0, Auto_0094FDE0, DECOMP_CALLS)
DECOMP_EXPORT(009507E0, Auto_009507E0, DECOMP_CALLS)
DECOMP_EXPORT(009507E8, Auto_009507E8, DECOMP_CALLS)
DECOMP_EXPORT(00950928, Auto_00950928, DECOMP_CALLS)
DECOMP_EXPORT(00950978, Auto_00950978, DECOMP_CALLS)
DECOMP_EXPORT(009509B0, Auto_009509B0, DECOMP_CALLS)
DECOMP_EXPORT(009509B8, Auto_009509B8, DECOMP_CALLS)
DECOMP_EXPORT(009509C0, Auto_009509C0, DECOMP_CALLS)
DECOMP_EXPORT(00951988, Auto_00951988, DECOMP_CALLS)
DECOMP_EXPORT(00951990, Auto_00951990, DECOMP_CALLS)
DECOMP_EXPORT(00951998, Auto_00951998, DECOMP_CALLS)
DECOMP_EXPORT(009519A0, Auto_009519A0, DECOMP_CALLS)
DECOMP_EXPORT(009519A8, Auto_009519A8, DECOMP_CALLS)
DECOMP_EXPORT(009519E8, Auto_009519E8, DECOMP_CALLS)
DECOMP_EXPORT(009519F0, Auto_009519F0, DECOMP_CALLS)
DECOMP_EXPORT(00951C38, Auto_00951C38, DECOMP_CALLS)
DECOMP_EXPORT(00951CF8, Auto_00951CF8, DECOMP_CALLS)
DECOMP_EXPORT(00952210, Auto_00952210, DECOMP_CALLS)
DECOMP_EXPORT(009522D8, Auto_009522D8, DECOMP_CALLS)
DECOMP_EXPORT(009523F8, Auto_009523F8, DECOMP_CALLS)
DECOMP_EXPORT(00952460, Auto_00952460, DECOMP_CALLS)
DECOMP_EXPORT(009524C8, Auto_009524C8, DECOMP_CALLS)
DECOMP_EXPORT(009525D8, Auto_009525D8, DECOMP_CALLS)
DECOMP_EXPORT(009526E0, Auto_009526E0, DECOMP_CALLS)
DECOMP_EXPORT(00952720, Auto_00952720, DECOMP_CALLS)
DECOMP_EXPORT(00952758, Auto_00952758, DECOMP_CALLS)
DECOMP_EXPORT(00952798, Auto_00952798, DECOMP_CALLS)
DECOMP_EXPORT(009529D8, Auto_009529D8, DECOMP_CALLS)
DECOMP_EXPORT(00952A18, Auto_00952A18, DECOMP_CALLS)
DECOMP_EXPORT(00952A58, Auto_00952A58, DECOMP_CALLS)
DECOMP_EXPORT(00952A98, Auto_00952A98, DECOMP_CALLS)
DECOMP_EXPORT(00952C80, Auto_00952C80, DECOMP_CALLS)
DECOMP_EXPORT(00952C88, Auto_00952C88, DECOMP_CALLS)
DECOMP_EXPORT(00952C98, Auto_00952C98, DECOMP_CALLS)
DECOMP_EXPORT(00952CA0, Auto_00952CA0, DECOMP_CALLS)
DECOMP_EXPORT(00952CA8, Auto_00952CA8, DECOMP_CALLS)
DECOMP_EXPORT(00952CB0, Auto_00952CB0, DECOMP_CALLS)
DECOMP_EXPORT(00952CB8, Auto_00952CB8, DECOMP_CALLS)
DECOMP_EXPORT(00952CC0, Auto_00952CC0, DECOMP_CALLS)
DECOMP_EXPORT(00952CC8, Auto_00952CC8, DECOMP_CALLS)
DECOMP_EXPORT(00952CD0, Auto_00952CD0, DECOMP_CALLS)
DECOMP_EXPORT(00952CD8, Auto_00952CD8, DECOMP_CALLS)
DECOMP_EXPORT(00952CE0, Auto_00952CE0, DECOMP_CALLS)
DECOMP_EXPORT(00952CE8, Auto_00952CE8, DECOMP_CALLS)
DECOMP_EXPORT(00952CF0, Auto_00952CF0, DECOMP_CALLS)
DECOMP_EXPORT(00952CF8, Auto_00952CF8, DECOMP_CALLS)
DECOMP_EXPORT(00952D00, Auto_00952D00, DECOMP_CALLS)
DECOMP_EXPORT(00952D08, Auto_00952D08, DECOMP_CALLS)
DECOMP_EXPORT(00952D10, Auto_00952D10, DECOMP_CALLS)
DECOMP_EXPORT(00952D18, Auto_00952D18, DECOMP_CALLS)
DECOMP_EXPORT(00952D20, Auto_00952D20, DECOMP_CALLS)
DECOMP_EXPORT(00952D28, Auto_00952D28, DECOMP_CALLS)
DECOMP_EXPORT(00952D30, Auto_00952D30, DECOMP_CALLS)
DECOMP_EXPORT(00952D38, Auto_00952D38, DECOMP_CALLS)
DECOMP_EXPORT(00952D40, Auto_00952D40, DECOMP_CALLS)
DECOMP_EXPORT(00952D48, Auto_00952D48, DECOMP_CALLS)
DECOMP_EXPORT(00952D50, Auto_00952D50, DECOMP_CALLS)
DECOMP_EXPORT(00952D58, Auto_00952D58, DECOMP_CALLS)
DECOMP_EXPORT(00952D60, Auto_00952D60, DECOMP_CALLS)
DECOMP_EXPORT(00952D68, Auto_00952D68, DECOMP_CALLS)
DECOMP_EXPORT(00952D70, Auto_00952D70, DECOMP_CALLS)
DECOMP_EXPORT(00952D78, Auto_00952D78, DECOMP_CALLS)
DECOMP_EXPORT(00952D80, Auto_00952D80, DECOMP_CALLS)
DECOMP_EXPORT(00952D88, Auto_00952D88, DECOMP_CALLS)
DECOMP_EXPORT(00952D90, Auto_00952D90, DECOMP_CALLS)
DECOMP_EXPORT(00952D98, Auto_00952D98, DECOMP_CALLS)
DECOMP_EXPORT(00952DA0, Auto_00952DA0, DECOMP_CALLS)
DECOMP_EXPORT(00952DA8, Auto_00952DA8, DECOMP_CALLS)
DECOMP_EXPORT(00952DB0, Auto_00952DB0, DECOMP_CALLS)
DECOMP_EXPORT(00952DB8, Auto_00952DB8, DECOMP_CALLS)
DECOMP_EXPORT(00952DE8, Auto_00952DE8, DECOMP_CALLS)
DECOMP_EXPORT(00952DF0, Auto_00952DF0, DECOMP_CALLS)
DECOMP_EXPORT(00952ED8, Auto_00952ED8, DECOMP_CALLS)
DECOMP_EXPORT(00952EE0, Auto_00952EE0, DECOMP_CALLS)
DECOMP_EXPORT(00952EE8, Auto_00952EE8, DECOMP_CALLS)
DECOMP_EXPORT(00952EF0, Auto_00952EF0, DECOMP_CALLS)
DECOMP_EXPORT(00952EF8, Auto_00952EF8, DECOMP_CALLS)
DECOMP_EXPORT(00952F00, Auto_00952F00, DECOMP_CALLS)
DECOMP_EXPORT(00952F18, Auto_00952F18, DECOMP_CALLS)
DECOMP_EXPORT(00952F20, Auto_00952F20, DECOMP_CALLS)
DECOMP_EXPORT(00952F28, Auto_00952F28, DECOMP_CALLS)
DECOMP_EXPORT(00952F30, Auto_00952F30, DECOMP_CALLS)
DECOMP_EXPORT(00952F38, Auto_00952F38, DECOMP_CALLS)
DECOMP_EXPORT(00952F40, Auto_00952F40, DECOMP_CALLS)
DECOMP_EXPORT(00952F48, Auto_00952F48, DECOMP_CALLS)
DECOMP_EXPORT(00952F50, Auto_00952F50, DECOMP_CALLS)
DECOMP_EXPORT(00952F58, Auto_00952F58, DECOMP_CALLS)
DECOMP_EXPORT(00952F60, Auto_00952F60, DECOMP_CALLS)
DECOMP_EXPORT(00952F68, Auto_00952F68, DECOMP_CALLS)
DECOMP_EXPORT(00952F70, Auto_00952F70, DECOMP_CALLS)
DECOMP_EXPORT(00952F78, Auto_00952F78, DECOMP_CALLS)
DECOMP_EXPORT(00952F80, Auto_00952F80, DECOMP_CALLS)
DECOMP_EXPORT(00952F88, Auto_00952F88, DECOMP_CALLS)
DECOMP_EXPORT(00952F90, Auto_00952F90, DECOMP_CALLS)
DECOMP_EXPORT(00952F98, Auto_00952F98, DECOMP_CALLS)
DECOMP_EXPORT(00952FA0, Auto_00952FA0, DECOMP_CALLS)
DECOMP_EXPORT(00952FA8, Auto_00952FA8, DECOMP_CALLS)
DECOMP_EXPORT(00952FB0, Auto_00952FB0, DECOMP_CALLS)
DECOMP_EXPORT(00952FB8, Auto_00952FB8, DECOMP_CALLS)
DECOMP_EXPORT(00952FC0, Auto_00952FC0, DECOMP_CALLS)
DECOMP_EXPORT(00952FC8, Auto_00952FC8, DECOMP_CALLS)
DECOMP_EXPORT(00952FD0, Auto_00952FD0, DECOMP_CALLS)
DECOMP_EXPORT(00952FD8, Auto_00952FD8, DECOMP_CALLS)
DECOMP_EXPORT(00952FE0, Auto_00952FE0, DECOMP_CALLS)
DECOMP_EXPORT(00952FE8, Auto_00952FE8, DECOMP_CALLS)
DECOMP_EXPORT(00952FF0, Auto_00952FF0, DECOMP_CALLS)
DECOMP_EXPORT(00952FF8, Auto_00952FF8, DECOMP_CALLS)
DECOMP_EXPORT(00953000, Auto_00953000, DECOMP_CALLS)
DECOMP_EXPORT(00953008, Auto_00953008, DECOMP_CALLS)
DECOMP_EXPORT(00953010, Auto_00953010, DECOMP_CALLS)
DECOMP_EXPORT(00953018, Auto_00953018, DECOMP_CALLS)
DECOMP_EXPORT(00953020, Auto_00953020, DECOMP_CALLS)
DECOMP_EXPORT(00953030, Auto_00953030, DECOMP_CALLS)
DECOMP_EXPORT(00953050, Auto_00953050, DECOMP_CALLS)
DECOMP_EXPORT(00953058, Auto_00953058, DECOMP_CALLS)
DECOMP_EXPORT(00953060, Auto_00953060, DECOMP_CALLS)
DECOMP_EXPORT(00953068, Auto_00953068, DECOMP_CALLS)
DECOMP_EXPORT(00953070, Auto_00953070, DECOMP_CALLS)
DECOMP_EXPORT(00953078, Auto_00953078, DECOMP_CALLS)
DECOMP_EXPORT(00953080, Auto_00953080, DECOMP_CALLS)
DECOMP_EXPORT(00953088, Auto_00953088, DECOMP_CALLS)
DECOMP_EXPORT(00953090, Auto_00953090, DECOMP_CALLS)
DECOMP_EXPORT(00953098, Auto_00953098, DECOMP_CALLS)
DECOMP_EXPORT(009530A0, Auto_009530A0, DECOMP_CALLS)
DECOMP_EXPORT(009530A8, Auto_009530A8, DECOMP_CALLS)
DECOMP_EXPORT(009530B0, Auto_009530B0, DECOMP_CALLS)
DECOMP_EXPORT(009530B8, Auto_009530B8, DECOMP_CALLS)
DECOMP_EXPORT(009530C0, Auto_009530C0, DECOMP_CALLS)
DECOMP_EXPORT(009530C8, Auto_009530C8, DECOMP_CALLS)
DECOMP_EXPORT(009530D0, Auto_009530D0, DECOMP_CALLS)
DECOMP_EXPORT(009530D8, Auto_009530D8, DECOMP_CALLS)
DECOMP_EXPORT(009530E0, Auto_009530E0, DECOMP_CALLS)
DECOMP_EXPORT(009530E8, Auto_009530E8, DECOMP_CALLS)
DECOMP_EXPORT(009530F0, Auto_009530F0, DECOMP_CALLS)
DECOMP_EXPORT(009530F8, Auto_009530F8, DECOMP_CALLS)
DECOMP_EXPORT(00953100, Auto_00953100, DECOMP_CALLS)
DECOMP_EXPORT(00953108, Auto_00953108, DECOMP_CALLS)
DECOMP_EXPORT(00953110, Auto_00953110, DECOMP_CALLS)
DECOMP_EXPORT(00953118, Auto_00953118, DECOMP_CALLS)
DECOMP_EXPORT(00953120, Auto_00953120, DECOMP_CALLS)
DECOMP_EXPORT(00953128, Auto_00953128, DECOMP_CALLS)
DECOMP_EXPORT(00953130, Auto_00953130, DECOMP_CALLS)
DECOMP_EXPORT(00953138, Auto_00953138, DECOMP_CALLS)
DECOMP_EXPORT(00953140, Auto_00953140, DECOMP_CALLS)
DECOMP_EXPORT(00953210, Auto_00953210, DECOMP_CALLS)
DECOMP_EXPORT(00953218, Auto_00953218, DECOMP_CALLS)
DECOMP_EXPORT(00953220, Auto_00953220, DECOMP_CALLS)
DECOMP_EXPORT(00953290, Auto_00953290, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00953330, Auto_00953330, DECOMP_CALLS)
DECOMP_EXPORT(00953490, Auto_00953490, DECOMP_CALLS)
DECOMP_EXPORT(00953680, Auto_00953680, DECOMP_CALLS)
DECOMP_EXPORT(009537E0, Auto_009537E0, DECOMP_CALLS)
DECOMP_EXPORT(009539C8, Auto_009539C8, DECOMP_CALLS)
DECOMP_EXPORT(00953A68, Auto_00953A68, DECOMP_CALLS)
DECOMP_EXPORT(00953C30, Auto_00953C30, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00953D90, Auto_00953D90, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00953DE8, Auto_00953DE8, DECOMP_CALLS)
DECOMP_EXPORT(00953E10, Auto_00953E10, DECOMP_CALLS)
DECOMP_EXPORT(009540B0, Auto_009540B0, DECOMP_CALLS)
DECOMP_EXPORT(009544D0, Auto_009544D0, DECOMP_CALLS)
DECOMP_EXPORT(00954B28, Auto_00954B28, DECOMP_CALLS)
DECOMP_EXPORT(00956180, Auto_00956180, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00956398, Auto_00956398, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00956738, Auto_00956738, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00956E20, Auto_00956E20, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00956EB8, Auto_00956EB8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00956F50, Auto_00956F50, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00956FE8, Auto_00956FE8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00957080, Auto_00957080, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00957118, Auto_00957118, DECOMP_CALLS)
DECOMP_EXPORT(009571D0, Auto_009571D0, DECOMP_CALLS)
DECOMP_EXPORT(00957288, Auto_00957288, DECOMP_CALLS)
DECOMP_EXPORT(00957340, Auto_00957340, DECOMP_CALLS)
DECOMP_EXPORT(0095A768, Auto_0095A768, DECOMP_CALLS)
DECOMP_EXPORT(0095AAF0, Auto_0095AAF0, DECOMP_CALLS)
DECOMP_EXPORT(0095AB1C, Auto_0095AB1C, DECOMP_CALLS)
DECOMP_EXPORT(0095AB4C, Auto_0095AB4C, DECOMP_CALLS)
DECOMP_EXPORT(0095AB54, Auto_0095AB54, DECOMP_CALLS)
DECOMP_EXPORT(0095AD1C, Auto_0095AD1C, DECOMP_CALLS)
DECOMP_EXPORT(0095BD10, Auto_0095BD10, DECOMP_CALLS)
DECOMP_EXPORT(0095BF04, Auto_0095BF04, DECOMP_CALLS)
DECOMP_EXPORT(0095CFAC, Auto_0095CFAC, DECOMP_CALLS)
DECOMP_EXPORT(0095D1D0, Auto_0095D1D0, DECOMP_CALLS)
DECOMP_EXPORT(0095DC7C, Auto_0095DC7C, DECOMP_CALLS)

// calls_0095DC94.cpp -- functions 0x0095DC94-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_0095DC94(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0082CED4, (int64_t)(int64_t)((param_1 + (-(0x2c)))));
    return;
}
}

void Auto_0095DC9C(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0082D13C, (int64_t)(int64_t)((param_1 + (-(0x2c)))));
    return;
}
}

void Auto_0095DCA4(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0082D6D8, (int64_t)(int64_t)((param_1 + (-(0x2c)))));
    return;
}
}

void Auto_0095DD64(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00832684, (int64_t)(int64_t)((param_1 + (-(0x10c)))));
    return;
}
}

void Auto_0095DD6C(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00832EEC, (int64_t)(int64_t)((param_1 + (-(0x10c)))));
    return;
}
}

void Auto_0095DD74(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0083300C, (int64_t)(int64_t)((param_1 + (-(0x10c)))));
    return;
}
}

void Auto_0095DD7C(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00833058, (int64_t)(int64_t)((param_1 + (-(0x10c)))));
    return;
}
}

void Auto_0095EB14(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D898C8u)));
    acall<uint64_t>(c_, 0x95EB30u, &func_008D726C);
    return;
}
}

void Auto_0095EB48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D89998u)));
    acall<uint64_t>(c_, 0x95EB64u, &func_008D726C);
    return;
}
}

void Auto_0095F488(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x95F4A4u, &func_008D731C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0095F4F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x4e8))))) == 4))
    {
        acall<uint64_t>(c_, 0x0u, &func_008554F4);
        return;
    }
    return;
}
}

void Auto_0095F508(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x4e8))))) == 3))
    {
        acall<uint64_t>(c_, 0x0u, &func_008554F4);
        return;
    }
    return;
}
}

void Auto_0095F51C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x4e8))))) == 2))
    {
        acall<uint64_t>(c_, 0x0u, &func_008554F4);
        return;
    }
    return;
}
}

void Auto_0095F530(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x4e8))))) == 1))
    {
        acall<uint64_t>(c_, 0x0u, &func_008554F4);
        return;
    }
    return;
}
}

void Auto_0095F544(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x4e8))))) == 0))
    {
        acall<uint64_t>(c_, 0x0u, &func_008554F4);
        return;
    }
    return;
}
}

void Auto_0095F574(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A2C0u)));
    acall<uint64_t>(c_, 0x95F590u, &func_008D726C);
    return;
}
}

void Auto_0095F5B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A2E4u)));
    acall<uint64_t>(c_, 0x95F5CCu, &func_008D726C);
    return;
}
}

void Auto_0095F6BC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A4D4u)));
    acall<uint64_t>(c_, 0x95F6D8u, &func_008D726C);
    return;
}
}

void Auto_0095F7EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A4ECu)));
    acall<uint32_t>(c_, 0x95F808u, &func_0087E3CC);
    return;
}
}

void Auto_00962E08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A830u)));
    acall<uint64_t>(c_, 0x962E24u, &func_008D726C);
    return;
}
}

void Auto_00962E78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A830u)));
    acall<uint64_t>(c_, 0x962E94u, &func_008D726C);
    return;
}
}

void Auto_00962EB4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A830u)));
    acall<uint64_t>(c_, 0x962ED0u, &func_008D726C);
    return;
}
}

void Auto_00962F5C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AD70u)));
    acall<uint64_t>(c_, 0x962F78u, &func_008D726C);
    return;
}
}

void Auto_0096305C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AE20u)));
    acall<uint64_t>(c_, 0x963078u, &func_008D726C);
    return;
}
}

void Auto_009630E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AE24u)));
    acall<uint64_t>(c_, 0x963104u, &func_008A59D4);
    return;
}
}

void Auto_0096315C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AE28u)));
    acall<uint64_t>(c_, 0x963178u, &func_008D736C);
    return;
}
}

uint32_t Auto_0096318C(uint64_t param_1, int32_t param_2, int32_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9631B4u, &func_008B1488, (uint64_t)(uint64_t)(param_5), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((param_3 - param_2)));
    return ((uint32_t)(param_3));
}
}

uint32_t Auto_009631D0(uint64_t param_1, int32_t param_2, int32_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9631F8u, &func_008B1488, (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((param_3 - param_2)));
    return ((uint32_t)(param_3));
}
}

void Auto_00963214(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x96322Cu, &func_008A5134, (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}

void Auto_00963240(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x963258u, &func_008A515C, (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}

void Auto_00963B14(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AE20u)));
    acall<uint64_t>(c_, 0x963B30u, &func_008D726C);
    return;
}
}

void Auto_00963B44(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AE20u)));
    acall<uint64_t>(c_, 0x963B60u, &func_008D726C);
    return;
}
}

void Auto_00964180(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00964194, (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(0xc))))))))));
    return;
}
}

void Auto_00964194(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8AE58u)));
    puVar1 = ((uint32_t)(rd32(0x00D8AE24u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D8AE58u) + 0x14)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x9641CCu, &func_008A59D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    acall<uint64_t>(c_, 0x9641D8u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_009641F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00964204, (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(0xc))))))))));
    return;
}
}

void Auto_00964204(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8AE24u)));
    puVar2 = ((uint32_t)((rd32(0x00D8AE58u) + 0x14)));
    wr32(param_1, (uint32_t)(rd32(0x00D8AE58u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x964230u, &func_008A59D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    return;
}
}

void Auto_00964244(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00964258, (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(0xc))))))))));
    return;
}
}

void Auto_00964258(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8AE5Cu)));
    puVar1 = ((uint32_t)(rd32(0x00D8AE24u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D8AE5Cu) + 0x14)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x964290u, &func_008A59D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x96429Cu, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_009642B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_009642C8, (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(0xc))))))))));
    return;
}
}

void Auto_009642C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8AE24u)));
    puVar2 = ((uint32_t)((rd32(0x00D8AE5Cu) + 0x14)));
    wr32(param_1, (uint32_t)(rd32(0x00D8AE5Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x9642F4u, &func_008A59D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_0096683C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x966854u, &func_008A5134, (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}

void Auto_00966868(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x966880u, &func_008A515C, (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}

void Auto_009669F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AEF4u)));
    acall<uint64_t>(c_, 0x966A14u, &func_008A59D4);
    return;
}
}

uint32_t Auto_00966FEC(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)((((int32_t)((param_3 ^ param_4))) >> 0x1f)));
    wr32(param_5, (uint32_t)(param_3));
    wr32(param_8, (uint32_t)(((uint32_t)(param_6))));
    uVar3 = ((uVar3 - ((uVar3 ^ param_3) ^ param_4)) >> 0x1f);
    if (((param_3 != param_4) && (param_6 != param_7)))
    {
        do
        {
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x967084u, &func_008B7270, (uint64_t)(uint32_t)(param_6), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)((param_4 - param_3)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))))));
            iVar2 = 0;
            if ((iVar1 == (-(1))))
            {
                return ((uint32_t)(2));
            }
            if ((iVar1 == 0))
            {
                param_6 = ((uint32_t)(((uint32_t)rd32(param_8))));
                if ((((int16_t)rd16(param_6)) == 0))
                {
                    iVar2 = ((int32_t)(acall<int64_t>(c_, 0x967128u, &func_008B4AE4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_5))))));
                    param_6 = ((uint32_t)(((uint32_t)rd32(param_8))));
                    iVar2 = (iVar2 + 1);
                }
            }
            else
            {
                if ((iVar1 == (-(2))))
                {
                    wr32(param_5, (uint32_t)(param_4));
                    return uVar3;
                }
                param_6 = ((uint32_t)(((uint32_t)rd32(param_8))));
                iVar2 = iVar1;
            }
            param_6 = ((uint32_t)((param_6) + (uint32_t)((1) * 2u)));
            uVar3 = ((uint32_t)(0));
            param_3 = (iVar2 + ((uint32_t)rd32(param_5)));
            wr32(param_5, (uint32_t)(param_3));
            wr32(param_8, (uint32_t)(((uint32_t)(param_6))));
        }
        while (((param_4 != param_3) && (param_7 != param_6)));
        uVar3 = ((uint32_t)(0));
    }
    return uVar3;
}
}

uint32_t Auto_00967620(int32_t param_1, uint32_t param_2, int32_t param_3, int32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(param_5, (uint32_t)(param_3));
    uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)(param_2)) + 6)))));
    uVar2 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((1) * 4u)))));
    uVar3 = ((uint32_t)rd32(param_2));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x96768Cu, &func_008BB4E0, (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
    uVar5 = ((uint32_t)(2));
    iVar6 = (iVar4 + (-(1)));
    if ((0 < iVar4))
    {
        if (((param_4 - ((int32_t)rd32(param_5))) < iVar6))
        {
            wr32(param_2, (uint32_t)(uVar3));
            wr16(((uint32_t)((((int32_t)(param_2)) + 6))), (uint16_t)(uVar1));
            wr16(((uint32_t)((param_2) + (uint32_t)((1) * 4u))), (uint16_t)(uVar2));
            return ((uint32_t)(1));
        }
        uVar5 = ((uint32_t)(0));
        if ((0 < iVar6))
        {
            acall<uint64_t>(c_, 0x9676D0u, &func_008B1488, (int64_t)(int32_t)(((int32_t)rd32(param_5))), (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)(iVar6));
            uVar5 = ((uint32_t)(0));
            wr32(param_5, (uint32_t)((((int32_t)rd32(param_5)) + iVar6)));
        }
    }
    return uVar5;
}
}

uint32_t Auto_00967758(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, int32_t param_6, int32_t param_7, uint32_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uVar6 = ((uint32_t)((((int32_t)((((uint32_t)(param_4)) ^ ((uint32_t)(param_3))))) >> 0x1f)));
    uVar6 = ((uVar6 - ((uVar6 ^ ((uint32_t)(param_4))) ^ ((uint32_t)(param_3)))) >> 0x1f);
    wr32(param_5, (uint32_t)(((int32_t)(param_3))));
    wr32(param_8, (uint32_t)(param_6));
    do
    {
        if ((param_4 == param_3))
        {
            return uVar6;
        }
        iVar5 = ((int32_t)rd32(param_8));
        if ((iVar5 == param_7))
        {
            return uVar6;
        }
        if (((param_7 - iVar5) < 3))
        {
            uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)(param_2)) + 6)))));
            uVar2 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((1) * 4u)))));
            uVar4 = ((uint32_t)rd32(param_2));
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x967820u, &func_008BB4E0, (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint16_t)(((uint16_t)rd16(param_3))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
            if ((iVar5 < 0))
            {
                return ((uint32_t)(2));
            }
            if (((param_7 - ((int32_t)rd32(param_8))) < iVar5))
            {
                wr32(param_2, (uint32_t)(uVar4));
                wr16(((uint32_t)((((int32_t)(param_2)) + 6))), (uint16_t)(uVar1));
                wr16(((uint32_t)((param_2) + (uint32_t)((1) * 4u))), (uint16_t)(uVar2));
                return uVar6;
            }
            acall<uint64_t>(c_, 0x9678F8u, &func_008B1488, (int64_t)(int32_t)(((int32_t)rd32(param_8))), (uint64_t)(uint32_t)((sp_ - 0x80u)), (int64_t)(int32_t)(iVar5));
            iVar3 = ((int32_t)rd32(param_8));
            param_3 = ((uint32_t)((((int32_t)rd32(param_5)) + 2)));
            wr32(param_5, (uint32_t)(((int32_t)(param_3))));
            wr32(param_8, (uint32_t)((iVar3 + iVar5)));
        }
        else
        {
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x9678C8u, &func_008BB4E0, (int64_t)(int32_t)(iVar5), (uint64_t)(uint16_t)(((uint16_t)rd16(param_3))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
            if ((iVar5 < 0))
            {
                return ((uint32_t)(2));
            }
            iVar3 = ((int32_t)rd32(param_8));
            param_3 = ((uint32_t)((((int32_t)rd32(param_5)) + 2)));
            wr32(param_5, (uint32_t)(((int32_t)(param_3))));
            wr32(param_8, (uint32_t)((iVar3 + iVar5)));
        }
        uVar6 = ((uint32_t)(0));
    }
    while (1);
}
}


void Auto_00967FC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00967FD8, (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(0xc))))))))));
    return;
}
}

void Auto_00967FD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8AF0Cu)));
    puVar1 = ((uint32_t)(rd32(0x00D8AEF4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D8AF0Cu) + 0x14)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x968010u, &func_008A59D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    acall<uint64_t>(c_, 0x96801Cu, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00968034(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00968048, (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(0xc))))))))));
    return;
}
}

void Auto_00968048(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8AEF4u)));
    puVar2 = ((uint32_t)((rd32(0x00D8AF0Cu) + 0x14)));
    wr32(param_1, (uint32_t)(rd32(0x00D8AF0Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x968074u, &func_008A59D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00968088(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0096809C, (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(0xc))))))))));
    return;
}
}

void Auto_0096809C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8AF10u)));
    puVar1 = ((uint32_t)(rd32(0x00D8AEF4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D8AF10u) + 0x14)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x9680D4u, &func_008A59D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    acall<uint64_t>(c_, 0x9680E0u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_009680F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0096810C, (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(0xc))))))))));
    return;
}
}

void Auto_0096810C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8AEF4u)));
    puVar2 = ((uint32_t)((rd32(0x00D8AF10u) + 0x14)));
    wr32(param_1, (uint32_t)(rd32(0x00D8AF10u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x968138u, &func_008A59D4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    return;
}
}

uint32_t Auto_0096A358(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x96A370u, &func_008B7BB4)));
    wr32(param_1, (uint32_t)(uVar1));
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x96A37Cu, &func_008BB208)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

void Auto_0096A39C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x96A3B8u, &func_008BACF4, (int64_t)(int32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != (-(1))))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 1)));
    }
    acall<uint64_t>(c_, 0x96A3D8u, &func_008BAC78, (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0096A7B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96A7CCu, &func_008D726C);
    return;
}
}

void Auto_0096A7EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96A808u, &func_008D726C);
    return;
}
}

void Auto_0096A828(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96A844u, &func_008D726C);
    return;
}
}

void Auto_0096A97C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96A998u, &func_008D726C);
    return;
}
}

void Auto_0096A9B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96A9D4u, &func_008D726C);
    return;
}
}

void Auto_0096A9F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96AA10u, &func_008D726C);
    return;
}
}

void Auto_0096AA30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96AA4Cu, &func_008D726C);
    return;
}
}

void Auto_0096ABD4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96ABF0u, &func_008D726C);
    return;
}
}

void Auto_0096AC10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    acall<uint64_t>(c_, 0x96AC2Cu, &func_008D726C);
    return;
}
}

void Auto_0096AEC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t ppuStack_54 = 0x00D8BD64u;
    puVar1 = ((uint32_t)(rd32(0x00D8AFD0u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8AFCCu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    ppuVar2 = 0x00D8BD64u;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96AF00u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96AF18u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96AF30u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96AF48u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x386))) * 4u)))))));
    acall<uint64_t>(c_, 0x96AF5Cu, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0096AF78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t ppuStack_64 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D8AFD0u)));
    ppuVar1 = 0x00D8BD64u;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96AFB8u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96AFD0u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96AFE8u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96B000u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x386))) * 4u)))))));
    acall<uint64_t>(c_, 0x96B014u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0096B0D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t ppuStack_54 = 0x00D8BD64u;
    puVar1 = ((uint32_t)(rd32(0x00D8AFD0u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8AFD4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    ppuVar2 = 0x00D8BD64u;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96B118u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96B130u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96B148u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x96B160u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x386))) * 4u)))))));
    acall<uint64_t>(c_, 0x96B174u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_0096B948(int32_t param_1, uint64_t param_2, uint16_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    if ((((uint64_t)((~(((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))))))) <= (param_2 & 0xffffffffu)))
    {
        acall<uint64_t>(c_, 0x96BA80u, &func_008A1B7C, (int64_t)(int32_t)(param_1));
    }
    if ((((int32_t)(param_2)) != 0))
    {
        uVar4 = (param_2 + ((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))));
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x96B9DCu, &func_0096B5F8, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((uVar4 & 0xffffffffu)), (int64_t)(int32_t)(0))));
        if ((cVar2 != '\0'))
        {
            if ((((int32_t)(param_2)) == 1))
            {
                uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
                iVar3 = (param_1 + 4);
                if ((7 < uVar1))
                {
                    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
                }
                wr16(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) * 2) + iVar3))), (uint16_t)(param_3));
            }
            else
            {
                iVar3 = (param_1 + 4);
                if ((7 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
                {
                    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
                }
                acall<uint32_t>(c_, 0x96BA20u, &func_008B598C, (int64_t)(int32_t)((iVar3 + (((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) * 2))), (uint64_t)(uint16_t)(param_3), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
                uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
            }
            if ((uVar1 < 8))
            {
                wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((int32_t)(uVar4))));
                wr16(((uint32_t)(((((int32_t)(((uVar4 & 0xffffffffu) << 1))) + param_1) + 4))), (uint16_t)(((uint16_t)(0))));
            }
            else
            {
                wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((int32_t)(uVar4))));
                wr16(((uint32_t)((((int32_t)(((uVar4 & 0xffffffffu) << 1))) + ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))), (uint16_t)(((uint16_t)(0))));
            }
            return ((uint32_t)(param_1));
        }
    }
    return ((uint32_t)(param_1));
}
}

void Auto_00981AB4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8B140u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8B13Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))))
    {
        acall<uint64_t>(c_, 0x981B14u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    }
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x981B08u, &func_008D736C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x981B38u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00981B5C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B140u)));
    if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))))
    {
        acall<uint64_t>(c_, 0x981BB4u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x981BA8u, &func_008D736C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x981BD8u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00981BE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B140u)));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)))) < 0x10))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0xf))));
        wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x981C2Cu, &func_008D736C, (uint64_t)(uint32_t)(param_1));
        return;
    }
    acall<uint64_t>(c_, 0x981C50u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x981C70u, &func_008D736C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00981C8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8B140u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8B13Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))))
    {
        acall<uint64_t>(c_, 0x981D04u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    }
    wr8(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x981CE0u, &func_008D736C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

int8_t Auto_00981D28(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((int8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0xc)))))));
}
}

int8_t Auto_00981D34(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((int8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0xd)))))));
}
}

void Auto_00981F54(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B168u)));
    acall<uint64_t>(c_, 0x981F70u, &func_008D726C);
    return;
}
}

void Auto_00981F9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B168u)));
    acall<uint64_t>(c_, 0x981FB8u, &func_008D726C);
    return;
}
}

int8_t Auto_0098CDA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((int8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0xc)))))));
}
}

int8_t Auto_0098CDB4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((int8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0xd)))))));
}
}

uint32_t Auto_0098CE74(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    if ((uVar2 < param_2))
    {
        acall<uint64_t>(c_, 0x98CFB8u, &func_008A1FC0, (int64_t)(int32_t)(param_1));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    }
    uVar2 = (uVar2 - param_2);
    uVar4 = uVar2;
    if ((param_3 < uVar2))
    {
        uVar4 = param_3;
    }
    if ((uVar4 != 0))
    {
        iVar1 = ((int32_t)(((param_2 + param_1) + 4)));
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) < 0x10))
        {
            acall<uint32_t>(c_, 0x98CF08u, &func_008B1A4C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)((uVar4 + iVar1)), (uint64_t)(uint32_t)((uVar2 - uVar4)));
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
            iVar1 = ((int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) - uVar4)));
        }
        else
        {
            iVar1 = ((int32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
            acall<uint32_t>(c_, 0x98CF90u, &func_008B1A4C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)((uVar4 + iVar1)), (uint64_t)(uint32_t)((uVar2 - uVar4)));
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
            iVar1 = ((int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) - uVar4)));
        }
        iVar3 = (param_1 + 4);
        if ((0xf < uVar2))
        {
            iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        }
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(iVar1));
        wr8(((uint32_t)((iVar3 + iVar1))), (uint8_t)(((uint8_t)(0))));
    }
    return ((uint32_t)(param_1));
}
}

void Auto_0098CFC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B2ECu)));
    acall<uint64_t>(c_, 0x98CFE0u, &func_008D726C);
    return;
}
}

void Auto_0098D000(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B2ECu)));
    acall<uint64_t>(c_, 0x98D01Cu, &func_008D726C);
    return;
}
}

void Auto_0098D03C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B2ECu)));
    acall<uint64_t>(c_, 0x98D058u, &func_008D726C);
    return;
}
}

void Auto_0098D078(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B2ECu)));
    acall<uint64_t>(c_, 0x98D094u, &func_008D726C);
    return;
}
}

void Auto_0098D254(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t ppuStack_64 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D8B348u)));
    ppuVar1 = 0x00D8BD64u;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98D294u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98D2ACu, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x29e))) * 4u)))))));
    acall<uint64_t>(c_, 0x98D2C0u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0098D46C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t ppuStack_54 = 0x00D8BD64u;
    puVar1 = ((uint32_t)(rd32(0x00D8B354u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8B350u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    ppuVar2 = 0x00D8BD64u;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98D4ACu, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98D4C4u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98D4DCu, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98D4F4u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x29e))) * 4u)))))));
    acall<uint64_t>(c_, 0x98D508u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0098DD94(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t ppuStack_64 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D8B354u)));
    ppuVar1 = 0x00D8BD64u;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98DDD4u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98DDECu, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98DE04u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98DE1Cu, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        ppuVar1 = ppuStack_64;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x29e))) * 4u)))))));
    acall<uint64_t>(c_, 0x98DE30u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0098E300(uint32_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x130u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = rd32(0x00D8B378u);
    puVar2 = ((uint32_t)(rd32(0x00D8B354u)));
    puVar1 = ((uint32_t)(rd32(0x00D8B2ECu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(param_1, (uint32_t)(uVar3));
    wr8(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint8_t)(param_3));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x98E35Cu, &func_008A0E08, (uint64_t)(uint32_t)((sp_ - 0xC0u)), (uint64_t)(uint32_t)(rd32(0x00D8B344u)));
    acall<uint64_t>(c_, 0x98E36Cu, &func_0098DEF4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0xC0u)));
    acall<uint64_t>(c_, 0x98E378u, &func_0089F894, (uint64_t)(uint32_t)((sp_ - 0xC0u)));
    return;
}
}

void Auto_0098E524(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t ppuStack_54 = 0x00D8BD64u;
    puVar1 = ((uint32_t)(rd32(0x00D8B354u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8B37Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    ppuVar2 = 0x00D8BD64u;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98E564u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98E57Cu, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98E594u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x98E5ACu, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        ppuVar2 = ppuStack_54;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x29e))) * 4u)))))));
    acall<uint64_t>(c_, 0x98E5C0u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00999CE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B3E4u)));
    acall<uint64_t>(c_, 0x999CFCu, &func_008AF128);
    return;
}
}

void Auto_00999D10(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D8B3E8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    puVar1 = ((uint32_t)(rd32(0x00D8B3ECu)));
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x999DF4u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D8B3ECu)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x999E10u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x999E2Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x999E48u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x999D74u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x999D8Cu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x999DA4u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x999DBCu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0099B468(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B92Cu)));
    acall<uint64_t>(c_, 0x99B484u, &func_008D736C);
    return;
}
}

void Auto_0099B4F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B96Cu)));
    acall<uint64_t>(c_, 0x99B510u, &func_008D736C);
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0095DC94, Auto_0095DC94, DECOMP_CALLS)
DECOMP_EXPORT(0095DC9C, Auto_0095DC9C, DECOMP_CALLS)
DECOMP_EXPORT(0095DCA4, Auto_0095DCA4, DECOMP_CALLS)
DECOMP_EXPORT(0095DD64, Auto_0095DD64, DECOMP_CALLS)
DECOMP_EXPORT(0095DD6C, Auto_0095DD6C, DECOMP_CALLS)
DECOMP_EXPORT(0095DD74, Auto_0095DD74, DECOMP_CALLS)
DECOMP_EXPORT(0095DD7C, Auto_0095DD7C, DECOMP_CALLS)
DECOMP_EXPORT(0095EB14, Auto_0095EB14, DECOMP_CALLS)
DECOMP_EXPORT(0095EB48, Auto_0095EB48, DECOMP_CALLS)
DECOMP_EXPORT(0095F488, Auto_0095F488, DECOMP_CALLS)
DECOMP_EXPORT(0095F4F4, Auto_0095F4F4, DECOMP_CALLS)
DECOMP_EXPORT(0095F508, Auto_0095F508, DECOMP_CALLS)
DECOMP_EXPORT(0095F51C, Auto_0095F51C, DECOMP_CALLS)
DECOMP_EXPORT(0095F530, Auto_0095F530, DECOMP_CALLS)
DECOMP_EXPORT(0095F544, Auto_0095F544, DECOMP_CALLS)
DECOMP_EXPORT(0095F574, Auto_0095F574, DECOMP_CALLS)
DECOMP_EXPORT(0095F5B0, Auto_0095F5B0, DECOMP_CALLS)
DECOMP_EXPORT(0095F6BC, Auto_0095F6BC, DECOMP_CALLS)
DECOMP_EXPORT(0095F7EC, Auto_0095F7EC, DECOMP_CALLS)
DECOMP_EXPORT(00962E08, Auto_00962E08, DECOMP_CALLS)
DECOMP_EXPORT(00962E78, Auto_00962E78, DECOMP_CALLS)
DECOMP_EXPORT(00962EB4, Auto_00962EB4, DECOMP_CALLS)
DECOMP_EXPORT(00962F5C, Auto_00962F5C, DECOMP_CALLS)
DECOMP_EXPORT(0096305C, Auto_0096305C, DECOMP_CALLS)
DECOMP_EXPORT(009630E8, Auto_009630E8, DECOMP_CALLS)
DECOMP_EXPORT(0096315C, Auto_0096315C, DECOMP_CALLS)
DECOMP_EXPORT(0096318C, Auto_0096318C, DECOMP_CALLS)
DECOMP_EXPORT(009631D0, Auto_009631D0, DECOMP_CALLS)
DECOMP_EXPORT(00963214, Auto_00963214, DECOMP_CALLS)
DECOMP_EXPORT(00963240, Auto_00963240, DECOMP_CALLS)
DECOMP_EXPORT(00963B14, Auto_00963B14, DECOMP_CALLS)
DECOMP_EXPORT(00963B44, Auto_00963B44, DECOMP_CALLS)
DECOMP_EXPORT(00964180, Auto_00964180, DECOMP_CALLS)
DECOMP_EXPORT(00964194, Auto_00964194, DECOMP_CALLS)
DECOMP_EXPORT(009641F0, Auto_009641F0, DECOMP_CALLS)
DECOMP_EXPORT(00964204, Auto_00964204, DECOMP_CALLS)
DECOMP_EXPORT(00964244, Auto_00964244, DECOMP_CALLS)
DECOMP_EXPORT(00964258, Auto_00964258, DECOMP_CALLS)
DECOMP_EXPORT(009642B4, Auto_009642B4, DECOMP_CALLS)
DECOMP_EXPORT(009642C8, Auto_009642C8, DECOMP_CALLS)
DECOMP_EXPORT(0096683C, Auto_0096683C, DECOMP_CALLS)
DECOMP_EXPORT(00966868, Auto_00966868, DECOMP_CALLS)
DECOMP_EXPORT(009669F8, Auto_009669F8, DECOMP_CALLS)
DECOMP_EXPORT(00966FEC, Auto_00966FEC, DECOMP_CALLS)
DECOMP_EXPORT(00967620, Auto_00967620, DECOMP_CALLS)
DECOMP_EXPORT(00967758, Auto_00967758, DECOMP_CALLS)
DECOMP_EXPORT(00967FC4, Auto_00967FC4, DECOMP_CALLS)
DECOMP_EXPORT(00967FD8, Auto_00967FD8, DECOMP_CALLS)
DECOMP_EXPORT(00968034, Auto_00968034, DECOMP_CALLS)
DECOMP_EXPORT(00968048, Auto_00968048, DECOMP_CALLS)
DECOMP_EXPORT(00968088, Auto_00968088, DECOMP_CALLS)
DECOMP_EXPORT(0096809C, Auto_0096809C, DECOMP_CALLS)
DECOMP_EXPORT(009680F8, Auto_009680F8, DECOMP_CALLS)
DECOMP_EXPORT(0096810C, Auto_0096810C, DECOMP_CALLS)
DECOMP_EXPORT(0096A358, Auto_0096A358, DECOMP_CALLS)
DECOMP_EXPORT(0096A39C, Auto_0096A39C, DECOMP_CALLS)
DECOMP_EXPORT(0096A7B0, Auto_0096A7B0, DECOMP_CALLS)
DECOMP_EXPORT(0096A7EC, Auto_0096A7EC, DECOMP_CALLS)
DECOMP_EXPORT(0096A828, Auto_0096A828, DECOMP_CALLS)
DECOMP_EXPORT(0096A97C, Auto_0096A97C, DECOMP_CALLS)
DECOMP_EXPORT(0096A9B8, Auto_0096A9B8, DECOMP_CALLS)
DECOMP_EXPORT(0096A9F4, Auto_0096A9F4, DECOMP_CALLS)
DECOMP_EXPORT(0096AA30, Auto_0096AA30, DECOMP_CALLS)
DECOMP_EXPORT(0096ABD4, Auto_0096ABD4, DECOMP_CALLS)
DECOMP_EXPORT(0096AC10, Auto_0096AC10, DECOMP_CALLS)
DECOMP_EXPORT(0096AEC0, Auto_0096AEC0, DECOMP_CALLS)
DECOMP_EXPORT(0096AF78, Auto_0096AF78, DECOMP_CALLS)
DECOMP_EXPORT(0096B0D8, Auto_0096B0D8, DECOMP_CALLS)
DECOMP_EXPORT(0096B948, Auto_0096B948, DECOMP_CALLS)
DECOMP_EXPORT(00981AB4, Auto_00981AB4, DECOMP_CALLS)
DECOMP_EXPORT(00981B5C, Auto_00981B5C, DECOMP_CALLS)
DECOMP_EXPORT(00981BE0, Auto_00981BE0, DECOMP_CALLS)
DECOMP_EXPORT(00981C8C, Auto_00981C8C, DECOMP_CALLS)
DECOMP_EXPORT(00981D28, Auto_00981D28, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00981D34, Auto_00981D34, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00981F54, Auto_00981F54, DECOMP_CALLS)
DECOMP_EXPORT(00981F9C, Auto_00981F9C, DECOMP_CALLS)
DECOMP_EXPORT(0098CDA8, Auto_0098CDA8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0098CDB4, Auto_0098CDB4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0098CE74, Auto_0098CE74, DECOMP_CALLS)
DECOMP_EXPORT(0098CFC4, Auto_0098CFC4, DECOMP_CALLS)
DECOMP_EXPORT(0098D000, Auto_0098D000, DECOMP_CALLS)
DECOMP_EXPORT(0098D03C, Auto_0098D03C, DECOMP_CALLS)
DECOMP_EXPORT(0098D078, Auto_0098D078, DECOMP_CALLS)
DECOMP_EXPORT(0098D254, Auto_0098D254, DECOMP_CALLS)
DECOMP_EXPORT(0098D46C, Auto_0098D46C, DECOMP_CALLS)
DECOMP_EXPORT(0098DD94, Auto_0098DD94, DECOMP_CALLS)
DECOMP_EXPORT(0098E300, Auto_0098E300, DECOMP_CALLS)
DECOMP_EXPORT(0098E524, Auto_0098E524, DECOMP_CALLS)
DECOMP_EXPORT(00999CE0, Auto_00999CE0, DECOMP_CALLS)
DECOMP_EXPORT(00999D10, Auto_00999D10, DECOMP_CALLS)
DECOMP_EXPORT(0099B468, Auto_0099B468, DECOMP_CALLS)
DECOMP_EXPORT(0099B4F4, Auto_0099B4F4, DECOMP_CALLS)
