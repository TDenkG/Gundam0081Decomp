// calls_0062EBB4.cpp -- functions 0x0062EBB4-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_00631168()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x631178u, &func_004B1830);
    return uVar1;
}
}

void Auto_00639058(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D870F0u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D870F0u) + 0x18)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x639090u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x63909Cu, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x131f))) * 4u)))))));
    return;
}
}

void Auto_00639168(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D870F0u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D870F0u) + 0x18)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x6391A0u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x6391ACu, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x131f))) * 4u)))))));
    return;
}
}

uint32_t Auto_0063B548(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x63B55Cu, &func_004B1830, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return uVar1;
}
}

void Auto_0063BA90(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87198u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x63BAD8u, &func_00486208, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x12f2))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x17c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_0063A0D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_0063BB28(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87198u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x63BB70u, &func_00486208, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x12f2))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x17c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_0063A0D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

uint8_t Auto_0063F548()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63F558u, &func_005120C0);
    return uVar1;
}
}

uint8_t Auto_0063F570()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63F580u, &func_00667D38);
    return uVar1;
}
}

uint8_t Auto_0063F598()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63F5A8u, &func_00668418);
    return uVar1;
}
}

uint8_t Auto_0063F5C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63F5D0u, &func_006681E8);
    return uVar1;
}
}

uint8_t Auto_0063F5E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x63F5F8u, &func_00668640)));
    return uVar1;
}
}

uint32_t Auto_0063F610()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x63F620u, &func_006679E8)));
    return uVar1;
}
}

uint8_t Auto_0063F638()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x63F648u, &func_00667E70)));
    return uVar1;
}
}

uint32_t Auto_0063F660()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x63F670u, &func_00510CC0)));
    return uVar1;
}
}

void Auto_0063F688()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F698u, &func_005114A0);
    return;
}
}

void Auto_0063F6B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F6C0u, &func_00511570);
    return;
}
}

uint8_t Auto_0063F6D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x63F6E8u, &func_00511338)));
    return uVar1;
}
}

void Auto_0063F700()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F710u, &func_00512788);
    return;
}
}

void Auto_0063F728()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F738u, &func_00514080);
    return;
}
}


uint32_t Auto_0063F778()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x63F788u, &func_00514C50)));
    return uVar1;
}
}

void Auto_0063F7A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x63F7B0u, &func_0065F538);
    return;
}
}

void Auto_0063F7C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x63F7D8u, &func_00666570);
    return;
}
}

int32_t Auto_0063F7F0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x63F800u, &func_00668A98)));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_0063F818()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x63F828u, &func_00668A20)));
    return uVar1;
}
}

uint32_t Auto_0063F840()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x63F850u, &func_006689E0);
    return uVar1;
}
}

void Auto_0063F868()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F878u, &func_006689D8);
    return;
}
}

void Auto_0063F890()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F8A0u, &func_006689D0);
    return;
}
}

void Auto_0063F8B8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F8C8u, &func_006689C8);
    return;
}
}

void Auto_0063F8E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F8F0u, &func_006689C0);
    return;
}
}

void Auto_0063F908()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F918u, &func_006689B8);
    return;
}
}

void Auto_0063F930()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F940u, &func_006689B0);
    return;
}
}

void Auto_0063F958()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F968u, &func_006689A8);
    return;
}
}

void Auto_0063F980()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F990u, &func_006689A0);
    return;
}
}

void Auto_0063F9A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63F9B8u, &func_00668D60);
    return;
}
}

uint32_t Auto_0063F9D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x63F9E0u, &func_0051AC38)));
    return uVar1;
}
}

uint32_t Auto_0063F9F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int64_t>(c_, 0x63FA08u, &func_0051AC28)));
    return uVar1;
}
}

uint8_t Auto_0063FA20()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63FA30u, &func_0051B5A8);
    return uVar1;
}
}

void Auto_0063FA48()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63FA58u, &func_0051AE80);
    return;
}
}

void Auto_0063FA70()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63FA80u, &func_0051B520);
    return;
}
}

uint32_t Auto_0063FA98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x63FAA8u, &func_0051AB20)));
    return uVar1;
}
}

uint32_t Auto_0063FAC0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int64_t>(c_, 0x63FAD0u, &func_0051AB10)));
    return uVar1;
}
}

uint32_t Auto_0063FAE8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int64_t>(c_, 0x63FAF8u, &func_0051AB00)));
    return uVar1;
}
}

uint32_t Auto_0063FB10()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int64_t>(c_, 0x63FB20u, &func_0051AAF0)));
    return uVar1;
}
}

uint8_t Auto_0063FB38()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63FB48u, &func_0051A768);
    return uVar1;
}
}

uint8_t Auto_0063FB60()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63FB70u, &func_0051B078);
    return uVar1;
}
}

uint8_t Auto_0063FB88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63FB98u, &func_0051B2D8);
    return uVar1;
}
}

void Auto_0063FBB0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x63FBC0u, &func_0051AD30);
    return;
}
}

uint8_t Auto_0063FBD8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x63FBE8u, &func_0051AC58);
    return uVar1;
}
}

uint8_t Auto_00640108()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x640118u, &func_00512918)));
    return uVar1;
}
}

void Auto_006401A8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6401D0u, &func_00516E20);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x12d9))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    return;
}
}

void Auto_00640200(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x640228u, &func_00516E20);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x12d9))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    return;
}
}

uint32_t Auto_00640C28(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x640C4Cu, &func_006516A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00640C68(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x640C8Cu, &func_0064E350, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00640CA8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x640CCCu, &func_00650E70, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00640CE8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x640D0Cu, &func_00652FE8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00640D28(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x640D4Cu, &func_00652078, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00640D68(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x640D8Cu, &func_0064E7B8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00640DA8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x640DB8u, &func_004B1830);
    return uVar1;
}
}

void Auto_006428F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8722Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((rd32(0x00D8722Cu) + 0x11c)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x642924u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x642934u, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x12d2))) * 4u)))))));
    return;
}
}

void Auto_00642958(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8722Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((rd32(0x00D8722Cu) + 0x11c)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x64298Cu, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x64299Cu, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x12d2))) * 4u)))))));
    return;
}
}

void Auto_00645498(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D872ACu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D872A8u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x6454DCu, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x12ad))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xd8)))))));
    acall<uint64_t>(c_, 0x0u, &func_00645070, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_00645518(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64553Cu, &func_006516A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00645558(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64557Cu, &func_0064E350, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00645598(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x6455BCu, &func_00650E70, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_006455D8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x6455FCu, &func_00652FE8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00645618(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64563Cu, &func_00652078, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00645658(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64567Cu, &func_0064E7B8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00645698()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x6456A8u, &func_004B1830);
    return uVar1;
}
}

void Auto_00645878(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D872ACu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D872A8u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x6458BCu, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x12ad))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xd8)))))));
    acall<uint64_t>(c_, 0x0u, &func_00645070, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00647D78(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87300u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_006475D8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_00647DA0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87300u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_006475D8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1));
    return;
}
}

uint32_t Auto_006481B8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x6481C8u, &func_00658DE8);
    return uVar1;
}
}

void Auto_006481E0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x648208u, &func_00486208, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1292))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1294))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1293))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1295))) * 4u)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x44)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_00648270(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    ppuVar4 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x648298u, &func_00486208, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1292))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1294))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1293))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1295))) * 4u)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x44)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_0064A0E0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x64A104u, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_0064A120(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x64A138u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_0064A150(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x64A168u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_0064A180(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x64A198u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_0064A1B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x64A1C8u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_0064A1E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x64A1F8u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_0064A210(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x64A228u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

uint32_t Auto_0064A5C0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x64A5E4u, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint64_t Auto_0064C468(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x64C49Cu, &func_0064F940, (uint64_t)(uint32_t)((param_1 + 0xc)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_1 + 4)));
    acall<uint32_t>(c_, 0x64C4ACu, &func_004B2F38, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x54)))))));
    acall<uint64_t>(c_, 0x64C4C4u, &func_0064C100, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

uint32_t Auto_0064C568(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64C58Cu, &func_006516A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0064C5A8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64C5CCu, &func_0064E350, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0064C5E8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64C60Cu, &func_00650E70, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0064C628(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64C64Cu, &func_00652FE8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0064C668(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64C68Cu, &func_00652078, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0064C6A8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x64C6CCu, &func_0064E7B8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0064C6E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x64C6F8u, &func_004B1830);
    return uVar1;
}
}

void Auto_0064C710(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D873DCu)));
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D873D8u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x64C754u, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1261))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xc4)))))));
    acall<uint64_t>(c_, 0x0u, &func_0064C100, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0064C790(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D873DCu)));
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D873D8u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x64C7D4u, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1261))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xc4)))))));
    acall<uint64_t>(c_, 0x0u, &func_0064C100, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0064C810(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D873E0u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((rd32(0x00D873E0u) + 0xc4)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x64C844u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x64C854u, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1263))) * 4u)))))));
    return;
}
}

void Auto_0064C918(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D873E0u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((rd32(0x00D873E0u) + 0xc4)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x64C94Cu, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x64C95Cu, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1263))) * 4u)))))));
    return;
}
}

void Auto_0064FAB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x64FAD0u, &func_00486208);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1255))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_0064ECC8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}


}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00631168, Auto_00631168, DECOMP_CALLS)
DECOMP_EXPORT(00639058, Auto_00639058, DECOMP_CALLS)
DECOMP_EXPORT(00639168, Auto_00639168, DECOMP_CALLS)
DECOMP_EXPORT(0063B548, Auto_0063B548, DECOMP_CALLS)
DECOMP_EXPORT(0063BA90, Auto_0063BA90, DECOMP_CALLS)
DECOMP_EXPORT(0063BB28, Auto_0063BB28, DECOMP_CALLS)
DECOMP_EXPORT(0063F548, Auto_0063F548, DECOMP_CALLS)
DECOMP_EXPORT(0063F570, Auto_0063F570, DECOMP_CALLS)
DECOMP_EXPORT(0063F598, Auto_0063F598, DECOMP_CALLS)
DECOMP_EXPORT(0063F5C0, Auto_0063F5C0, DECOMP_CALLS)
DECOMP_EXPORT(0063F5E8, Auto_0063F5E8, DECOMP_CALLS)
DECOMP_EXPORT(0063F610, Auto_0063F610, DECOMP_CALLS)
DECOMP_EXPORT(0063F638, Auto_0063F638, DECOMP_CALLS)
DECOMP_EXPORT(0063F660, Auto_0063F660, DECOMP_CALLS)
DECOMP_EXPORT(0063F688, Auto_0063F688, DECOMP_CALLS)
DECOMP_EXPORT(0063F6B0, Auto_0063F6B0, DECOMP_CALLS)
DECOMP_EXPORT(0063F6D8, Auto_0063F6D8, DECOMP_CALLS)
DECOMP_EXPORT(0063F700, Auto_0063F700, DECOMP_CALLS)
DECOMP_EXPORT(0063F728, Auto_0063F728, DECOMP_CALLS)
DECOMP_EXPORT(0063F778, Auto_0063F778, DECOMP_CALLS)
DECOMP_EXPORT(0063F7A0, Auto_0063F7A0, DECOMP_CALLS)
DECOMP_EXPORT(0063F7C8, Auto_0063F7C8, DECOMP_CALLS)
DECOMP_EXPORT(0063F7F0, Auto_0063F7F0, DECOMP_CALLS)
DECOMP_EXPORT(0063F818, Auto_0063F818, DECOMP_CALLS)
DECOMP_EXPORT(0063F840, Auto_0063F840, DECOMP_CALLS)
DECOMP_EXPORT(0063F868, Auto_0063F868, DECOMP_CALLS)
DECOMP_EXPORT(0063F890, Auto_0063F890, DECOMP_CALLS)
DECOMP_EXPORT(0063F8B8, Auto_0063F8B8, DECOMP_CALLS)
DECOMP_EXPORT(0063F8E0, Auto_0063F8E0, DECOMP_CALLS)
DECOMP_EXPORT(0063F908, Auto_0063F908, DECOMP_CALLS)
DECOMP_EXPORT(0063F930, Auto_0063F930, DECOMP_CALLS)
DECOMP_EXPORT(0063F958, Auto_0063F958, DECOMP_CALLS)
DECOMP_EXPORT(0063F980, Auto_0063F980, DECOMP_CALLS)
DECOMP_EXPORT(0063F9A8, Auto_0063F9A8, DECOMP_CALLS)
DECOMP_EXPORT(0063F9D0, Auto_0063F9D0, DECOMP_CALLS)
DECOMP_EXPORT(0063F9F8, Auto_0063F9F8, DECOMP_CALLS)
DECOMP_EXPORT(0063FA20, Auto_0063FA20, DECOMP_CALLS)
DECOMP_EXPORT(0063FA48, Auto_0063FA48, DECOMP_CALLS)
DECOMP_EXPORT(0063FA70, Auto_0063FA70, DECOMP_CALLS)
DECOMP_EXPORT(0063FA98, Auto_0063FA98, DECOMP_CALLS)
DECOMP_EXPORT(0063FAC0, Auto_0063FAC0, DECOMP_CALLS)
DECOMP_EXPORT(0063FAE8, Auto_0063FAE8, DECOMP_CALLS)
DECOMP_EXPORT(0063FB10, Auto_0063FB10, DECOMP_CALLS)
DECOMP_EXPORT(0063FB38, Auto_0063FB38, DECOMP_CALLS)
DECOMP_EXPORT(0063FB60, Auto_0063FB60, DECOMP_CALLS)
DECOMP_EXPORT(0063FB88, Auto_0063FB88, DECOMP_CALLS)
DECOMP_EXPORT(0063FBB0, Auto_0063FBB0, DECOMP_CALLS)
DECOMP_EXPORT(0063FBD8, Auto_0063FBD8, DECOMP_CALLS)
DECOMP_EXPORT(00640108, Auto_00640108, DECOMP_CALLS)
DECOMP_EXPORT(006401A8, Auto_006401A8, DECOMP_CALLS)
DECOMP_EXPORT(00640200, Auto_00640200, DECOMP_CALLS)
DECOMP_EXPORT(00640C28, Auto_00640C28, DECOMP_CALLS)
DECOMP_EXPORT(00640C68, Auto_00640C68, DECOMP_CALLS)
DECOMP_EXPORT(00640CA8, Auto_00640CA8, DECOMP_CALLS)
DECOMP_EXPORT(00640CE8, Auto_00640CE8, DECOMP_CALLS)
DECOMP_EXPORT(00640D28, Auto_00640D28, DECOMP_CALLS)
DECOMP_EXPORT(00640D68, Auto_00640D68, DECOMP_CALLS)
DECOMP_EXPORT(00640DA8, Auto_00640DA8, DECOMP_CALLS)
DECOMP_EXPORT(006428F0, Auto_006428F0, DECOMP_CALLS)
DECOMP_EXPORT(00642958, Auto_00642958, DECOMP_CALLS)
DECOMP_EXPORT(00645498, Auto_00645498, DECOMP_CALLS)
DECOMP_EXPORT(00645518, Auto_00645518, DECOMP_CALLS)
DECOMP_EXPORT(00645558, Auto_00645558, DECOMP_CALLS)
DECOMP_EXPORT(00645598, Auto_00645598, DECOMP_CALLS)
DECOMP_EXPORT(006455D8, Auto_006455D8, DECOMP_CALLS)
DECOMP_EXPORT(00645618, Auto_00645618, DECOMP_CALLS)
DECOMP_EXPORT(00645658, Auto_00645658, DECOMP_CALLS)
DECOMP_EXPORT(00645698, Auto_00645698, DECOMP_CALLS)
DECOMP_EXPORT(00645878, Auto_00645878, DECOMP_CALLS)
DECOMP_EXPORT(00647D78, Auto_00647D78, DECOMP_CALLS)
DECOMP_EXPORT(00647DA0, Auto_00647DA0, DECOMP_CALLS)
DECOMP_EXPORT(006481B8, Auto_006481B8, DECOMP_CALLS)
DECOMP_EXPORT(006481E0, Auto_006481E0, DECOMP_CALLS)
DECOMP_EXPORT(00648270, Auto_00648270, DECOMP_CALLS)
DECOMP_EXPORT(0064A0E0, Auto_0064A0E0, DECOMP_CALLS)
DECOMP_EXPORT(0064A120, Auto_0064A120, DECOMP_CALLS)
DECOMP_EXPORT(0064A150, Auto_0064A150, DECOMP_CALLS)
DECOMP_EXPORT(0064A180, Auto_0064A180, DECOMP_CALLS)
DECOMP_EXPORT(0064A1B0, Auto_0064A1B0, DECOMP_CALLS)
DECOMP_EXPORT(0064A1E0, Auto_0064A1E0, DECOMP_CALLS)
DECOMP_EXPORT(0064A210, Auto_0064A210, DECOMP_CALLS)
DECOMP_EXPORT(0064A5C0, Auto_0064A5C0, DECOMP_CALLS)
DECOMP_EXPORT(0064C468, Auto_0064C468, DECOMP_CALLS)
DECOMP_EXPORT(0064C568, Auto_0064C568, DECOMP_CALLS)
DECOMP_EXPORT(0064C5A8, Auto_0064C5A8, DECOMP_CALLS)
DECOMP_EXPORT(0064C5E8, Auto_0064C5E8, DECOMP_CALLS)
DECOMP_EXPORT(0064C628, Auto_0064C628, DECOMP_CALLS)
DECOMP_EXPORT(0064C668, Auto_0064C668, DECOMP_CALLS)
DECOMP_EXPORT(0064C6A8, Auto_0064C6A8, DECOMP_CALLS)
DECOMP_EXPORT(0064C6E8, Auto_0064C6E8, DECOMP_CALLS)
DECOMP_EXPORT(0064C710, Auto_0064C710, DECOMP_CALLS)
DECOMP_EXPORT(0064C790, Auto_0064C790, DECOMP_CALLS)
DECOMP_EXPORT(0064C810, Auto_0064C810, DECOMP_CALLS)
DECOMP_EXPORT(0064C918, Auto_0064C918, DECOMP_CALLS)
DECOMP_EXPORT(0064FAB8, Auto_0064FAB8, DECOMP_CALLS)

// calls_00653608.cpp -- functions 0x00653608-0xFC9F6CFD that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint64_t Auto_00653C88(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x653CBCu, &func_0064F940, (uint64_t)(uint32_t)((param_1 + 0xc)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_1 + 4)));
    acall<uint32_t>(c_, 0x653CCCu, &func_004B2F38, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x54)))))));
    acall<uint64_t>(c_, 0x653CE4u, &func_006539D0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

uint32_t Auto_00653DB0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x653DD4u, &func_006516A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00653DF0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x653E14u, &func_0064E350, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00653E30(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x653E54u, &func_00650E70, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00653E70(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x653E94u, &func_00652FE8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00653EB0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x653ED4u, &func_00652078, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00653EF0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x653F14u, &func_0064E7B8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00653F30()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x653F40u, &func_004B1830);
    return uVar1;
}
}

void Auto_00653F58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D87468u)));
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87464u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x653F9Cu, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x123e))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xc0)))))));
    acall<uint64_t>(c_, 0x0u, &func_006539D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00653FD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D87468u)));
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87464u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x65401Cu, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x123e))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xc0)))))));
    acall<uint64_t>(c_, 0x0u, &func_006539D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00654058(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D8746Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D8746Cu) + 0xc0)))));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint32_t>(c_, 0x65408Cu, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x65409Cu, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1240))) * 4u)))))));
    return;
}
}

void Auto_00654160(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D8746Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D8746Cu) + 0xc0)))));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint32_t>(c_, 0x654194u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x6541A4u, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1240))) * 4u)))))));
    return;
}
}

uint32_t Auto_00655E18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x655E3Cu, &func_006516A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00655E58(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x655E7Cu, &func_0064E350, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00655E98(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x655EBCu, &func_00650E70, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00655ED8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x655EFCu, &func_00652FE8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00655F18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x655F3Cu, &func_00652078, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00655F58(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x655F7Cu, &func_0064E7B8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00655F98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x655FA8u, &func_004B1830);
    return uVar1;
}
}

uint32_t Auto_00658DE8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x658DF8u, &func_004B1830);
    return uVar1;
}
}

void Auto_00658F00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D874F0u)));
    acall<uint64_t>(c_, 0x658F1Cu, &func_00486278);
    return;
}
}

void Auto_00658F30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D874F0u)));
    acall<uint64_t>(c_, 0x658F4Cu, &func_00486278);
    return;
}
}

uint64_t Auto_006598A8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6598DCu, &func_0064F940, (uint64_t)(uint32_t)((param_1 + 0xc)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_1 + 4)));
    acall<uint32_t>(c_, 0x6598ECu, &func_004B2F38, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x54)))))));
    acall<uint64_t>(c_, 0x659904u, &func_00659568, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

uint32_t Auto_006599D8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x6599FCu, &func_006516A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00659A18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x659A3Cu, &func_0064E350, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00659A58(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x659A7Cu, &func_00650E70, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00659A98(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x659ABCu, &func_00652FE8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00659AD8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x659AFCu, &func_00652078, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00659B18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x659B3Cu, &func_0064E7B8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_00659B58()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x659B68u, &func_004B1830);
    return uVar1;
}
}

void Auto_00659B80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87500u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D874FCu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x659BC4u, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1218))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xc0)))))));
    acall<uint64_t>(c_, 0x0u, &func_00659568, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00659C00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87500u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D874FCu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x659C44u, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1218))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xc0)))))));
    acall<uint64_t>(c_, 0x0u, &func_00659568, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

uint64_t Auto_0065B9B0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x65B9E4u, &func_0064F940, (uint64_t)(uint32_t)((param_1 + 0xc)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_1 + 4)));
    acall<uint32_t>(c_, 0x65B9F4u, &func_004B2F38, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x54)))))));
    acall<uint64_t>(c_, 0x65BA0Cu, &func_0065B508, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

void Auto_0065BB10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D8753Cu)));
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87538u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x65BB54u, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1209))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xd0)))))));
    acall<uint64_t>(c_, 0x0u, &func_0065B508, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_0065BB90(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65BBB4u, &func_006516A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065BBD0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65BBF4u, &func_0064E350, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065BC10(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65BC34u, &func_00650E70, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065BC50(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65BC74u, &func_00652FE8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065BC90(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65BCB4u, &func_00652078, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065BCD0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65BCF4u, &func_0064E7B8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065BD10()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x65BD20u, &func_004B1830);
    return uVar1;
}
}

void Auto_0065BD38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D8753Cu)));
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87538u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x65BD7Cu, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1209))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xd0)))))));
    acall<uint64_t>(c_, 0x0u, &func_0065B508, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0065BDB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87540u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((rd32(0x00D87540u) + 0xd0)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x65BDECu, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x65BDFCu, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x120b))) * 4u)))))));
    return;
}
}

void Auto_0065BEC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87540u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((rd32(0x00D87540u) + 0xd0)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x65BEF4u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x65BF04u, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x120b))) * 4u)))))));
    return;
}
}

uint64_t Auto_0065DCE0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x65DD14u, &func_0064F940, (uint64_t)(uint32_t)((param_1 + 0xc)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_1 + 4)));
    acall<uint32_t>(c_, 0x65DD24u, &func_004B2F38, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x54)))))));
    acall<uint64_t>(c_, 0x65DD3Cu, &func_0065D960, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return ((uint64_t)(1));
}
}

void Auto_0065DD58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87570u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D8756Cu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x65DD9Cu, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x11fc))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xc4)))))));
    acall<uint64_t>(c_, 0x0u, &func_0065D960, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_0065DDD8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65DDFCu, &func_006516A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065DE18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65DE3Cu, &func_0064E350, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065DE58(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65DE7Cu, &func_00650E70, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065DE98(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65DEBCu, &func_00652FE8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065DED8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65DEFCu, &func_00652078, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065DF18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x65DF3Cu, &func_0064E7B8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + 0xc)));
    return param_1;
}
}

uint32_t Auto_0065DF58()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x65DF68u, &func_004B1830);
    return uVar1;
}
}

void Auto_0065E280(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87570u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D8756Cu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x65E2C4u, &func_0064FB10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x11fc))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xc4)))))));
    acall<uint64_t>(c_, 0x0u, &func_0065D960, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0065E300(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87574u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((rd32(0x00D87574u) + 0xc4)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x65E334u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x65E344u, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x11fe))) * 4u)))))));
    return;
}
}

void Auto_0065E408(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D87574u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((rd32(0x00D87574u) + 0xc4)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint32_t>(c_, 0x65E43Cu, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x65E44Cu, &func_0064E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x11fe))) * 4u)))))));
    return;
}
}

uint32_t Auto_00666750(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        uVar2 = (param_3 & 0xffff);
        uVar3 = (param_2 & 0xffff);
        if (((param_3 & 0xffff) < (param_2 & 0xffff)))
        {
            uVar2 = param_2;
            uVar3 = param_3;
        }
        uVar4 = ((uVar3 | (uVar2 << 0x10)) + (~(((uVar3 | (uVar2 << 0x10)) << 0xf))));
        uVar4 = ((uVar4 ^ (((int32_t)(uVar4)) >> 10)) * 9);
        uVar4 = (uVar4 ^ (((int32_t)(uVar4)) >> 6));
        uVar4 = (uVar4 + (~((uVar4 << 0xb))));
        iVar5 = ((int32_t)rd32(((uint32_t)(((((uVar4 ^ (((int32_t)(uVar4)) >> 0x10)) & ((uint32_t)rd32(((uint32_t)((param_1 + 4)))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))));
        if ((iVar5 != (-(1))))
        {
            do
            {
                puVar1 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) + (iVar5 * 8))));
                if (((((uint16_t)rd16(puVar1)) == uVar3) && (((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(1) * 2u)))) == uVar2)))
                {
                    return puVar1;
                }
                iVar5 = ((int32_t)rd32(((uint32_t)(((iVar5 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))))));
            }
            while ((iVar5 != (-(1))));
        }
    }
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_00668640(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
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
    float fVar8 = 0;
    float fVar9 = 0;
    uint32_t uVar10 = 0;
    uint32_t uVar11 = 0;
    fVar1 = rdf(param_1);
    uVar11 = ((uint32_t)(1));
    fVar2 = rdf(param_4);
    if (((!(fVar1 > fVar2)) && (uVar11 = ((uint32_t)(2)), (!(rdf(param_3) > fVar1)))))
    {
        uVar11 = ((uint32_t)(0));
    }
    fVar3 = rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)));
    fVar4 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
    if ((!(fVar3 > fVar4)))
    {
        if ((fVar3 < rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))))
        {
            uVar11 = (uVar11 | 8);
        }
    }
    else
    {
        uVar11 = (uVar11 | 4);
    }
    fVar5 = rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)));
    fVar6 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
    if ((!(fVar5 > fVar6)))
    {
        if ((fVar5 < rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))))
        {
            uVar11 = (uVar11 | 0x10);
        }
        else
        {
            if ((uVar11 == 0))
            {
                wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(fVar5));
                wrf(param_5, (float)(fVar1));
                wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(fVar3));
                return ((uint32_t)(1));
            }
        }
    }
    else
    {
        uVar11 = (uVar11 | 0x20);
    }
    fVar7 = rdf(param_2);
    uVar10 = ((uint32_t)(1));
    if (((!(fVar7 > fVar2)) && (uVar10 = ((uint32_t)(2)), (!(rdf(param_3) > fVar7)))))
    {
        uVar10 = ((uint32_t)(0));
    }
    fVar8 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    if ((!(fVar8 > fVar4)))
    {
        if ((!(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))) > fVar8)))
        {
            goto LAB_006686c8;
        }
        fVar9 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
        uVar10 = (uVar10 | 8);
        if ((!(fVar9 > fVar6)))
        {
            goto LAB_00668900;
        }
    }
    else
    {
        uVar10 = (uVar10 | 4);
LAB_006686c8:;
        fVar9 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
        if ((!(fVar9 > fVar6)))
        {
LAB_00668900:;
            if ((!(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) > fVar9)))
            {
                if ((uVar10 == 0))
                {
                    wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(fVar9));
                    wrf(param_5, (float)(fVar7));
                    wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(fVar8));
                    return ((uint32_t)(1));
                }
            }
            else
            {
                uVar10 = (uVar10 | 0x10);
            }
            goto LAB_006686d8;
        }
    }
    uVar10 = (uVar10 | 0x20);
LAB_006686d8:;
    if (((uVar10 & uVar11) == 0))
    {
        if (((uVar11 & 3) != 0))
        {
            if (((uVar11 & 1) == 0))
            {
                fVar2 = rdf(param_3);
                wrf(param_5, (float)(fVar2));
            }
            else
            {
                wrf(param_5, (float)(fVar2));
            }
            fVar1 = rdf(param_1);
            fVar7 = rdf(param_2);
            fVar3 = (fVar3 + (((fVar2 - fVar1) * (fVar8 - fVar3)) / (fVar7 - fVar1)));
            wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(fVar3));
            fVar4 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
            fVar5 = (fVar5 + (((fVar2 - fVar1) * (fVar9 - fVar5)) / (fVar7 - fVar1)));
            wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(fVar5));
            if (((((!(fVar3 > fVar4)) && (!(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))) > fVar3))) && (!(fVar5 > rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)))))) && (!(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) > fVar5))))
            {
                return ((uint32_t)(1));
            }
        }
        if (((uVar11 & 0xc) != 0))
        {
            if (((uVar11 & 4) == 0))
            {
                fVar4 = rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)));
                wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(fVar4));
            }
            else
            {
                wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(fVar4));
            }
            fVar4 = (fVar4 - rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
            fVar2 = rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)));
            fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
            fVar6 = (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
            fVar1 = (fVar1 + ((fVar4 * (fVar7 - fVar1)) / fVar6));
            wrf(param_5, (float)(fVar1));
            fVar5 = rdf(param_4);
            fVar2 = (fVar2 + ((fVar4 * (fVar3 - fVar2)) / fVar6));
            wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(fVar2));
            if ((((!(fVar1 > fVar5)) && (!(rdf(param_3) > fVar1))) && ((!(fVar2 > rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u))))) && (!(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) > fVar2)))))
            {
                return ((uint32_t)(1));
            }
        }
        if (((uVar11 & 0x30) != 0))
        {
            if (((uVar11 & 0x20) == 0))
            {
                fVar1 = rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)));
                wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(fVar1));
            }
            else
            {
                fVar1 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
                wrf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)), (float)(fVar1));
            }
            fVar1 = (fVar1 - rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
            fVar2 = rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)));
            fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
            fVar5 = (rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))));
            fVar6 = (rdf(param_1) + ((fVar1 * (rdf(param_2) - rdf(param_1))) / fVar5));
            wrf(param_5, (float)(fVar6));
            fVar4 = rdf(param_4);
            fVar2 = (fVar2 + ((fVar1 * (fVar3 - fVar2)) / fVar5));
            wrf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)), (float)(fVar2));
            if ((((!(fVar6 > fVar4)) && (!(rdf(param_3) > fVar6))) && ((!(fVar2 > rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u))))) && (!(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))) > fVar2)))))
            {
                return ((uint32_t)(1));
            }
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_00669048(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8760Cu)));
    acall<uint64_t>(c_, 0x669064u, &func_007265D8);
    return;
}
}

void Auto_00669078(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8760Cu)));
    acall<uint64_t>(c_, 0x669094u, &func_007265D8);
    return;
}
}

void Auto_006690A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6690C0u, &func_007265E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11d6))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_006690E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x669100u, &func_007265E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11d6))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_006692E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87614u)));
    acall<uint64_t>(c_, 0x6692FCu, &func_007265D8);
    return;
}
}

void Auto_00669310(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87614u)));
    acall<uint64_t>(c_, 0x66932Cu, &func_007265D8);
    return;
}
}

void Auto_00669340(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x669358u, &func_007265E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11d4))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00669380(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x669398u, &func_007265E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11d4))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0066CDF8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0066CD40, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0066CE08()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0066CD40, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0066DF98(uint32_t param_1)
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
    uint32_t ppuVar8 = 0;
    ppuVar8 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x66DFBCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D87638u)), (uint64_t)(uint32_t)(rd32(0x00D87654u)));
    puVar1 = rd32(((uint32_t)((ppuVar8) + (uint32_t)((-(0x11c3))) * 4u)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4) * 4u))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(5) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    return param_1;
}
}

uint32_t Auto_0066E058(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66E07Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D87638u)), (uint64_t)(uint32_t)(rd32(0x00D87660u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_0066E0E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66E10Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D87638u)), (uint64_t)(uint32_t)(rd32(0x00D87668u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_0066F508(uint32_t param_1)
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
    uint32_t ppuVar8 = 0;
    ppuVar8 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x66F52Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876B0u)));
    puVar1 = rd32(((uint32_t)((ppuVar8) + (uint32_t)((-(0x11ac))) * 4u)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4) * 4u))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(5) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    return param_1;
}
}

uint32_t Auto_0066F5C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66F5ECu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876BCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_0066F658(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66F67Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876C4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint64_t Auto_0066F6E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66F6FCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876CCu)));
    return ((uint64_t)(0));
}
}

void Auto_0066F718()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66F734u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876D0u)));
    return;
}
}

uint64_t Auto_0066F748()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66F764u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876D4u)));
    return ((uint64_t)(0));
}
}

void Auto_0066F780()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66F79Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876D8u)));
    return;
}
}

double Auto_0066F7B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x66F7CCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876DCu)));
    return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x11a1))) * 4u))))));
}
}

void Auto_0066F7E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66F804u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876E4u)));
    return;
}
}

uint32_t Auto_0066F818(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x66F83Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D876A8u)), (uint64_t)(uint32_t)(rd32(0x00D876E8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint64_t Auto_00670D00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670D1Cu, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D87740u)), (uint64_t)(uint32_t)(rd32(0x00D87744u)));
    return ((uint64_t)(0));
}
}

uint64_t Auto_00670D38()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670D54u, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D87740u)), (uint64_t)(uint32_t)(rd32(0x00D87748u)));
    return ((uint64_t)(0));
}
}

void Auto_00670D70()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670D8Cu, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D87740u)), (uint64_t)(uint32_t)(rd32(0x00D8774Cu)));
    return;
}
}

void Auto_00670DA0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670DBCu, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D87740u)), (uint64_t)(uint32_t)(rd32(0x00D87750u)));
    return;
}
}

void Auto_00670DD0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670DECu, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D87740u)), (uint64_t)(uint32_t)(rd32(0x00D87754u)));
    return;
}
}

uint64_t Auto_00670E00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670E1Cu, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D87740u)), (uint64_t)(uint32_t)(rd32(0x00D87758u)));
    return ((uint64_t)(0));
}
}

void Auto_00670E38()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670E54u, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D87740u)), (uint64_t)(uint32_t)(rd32(0x00D8775Cu)));
    return;
}
}

uint64_t Auto_00670E68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670E84u, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D87740u)), (uint64_t)(uint32_t)(rd32(0x00D87760u)));
    return ((uint64_t)(0));
}
}

void Auto_00670EA0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x670EBCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D87764u)), (uint64_t)(uint32_t)(rd32(0x00D87768u)));
    return;
}
}

uint32_t Auto_00671B28(uint32_t param_1)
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
    uint32_t ppuVar8 = 0;
    ppuVar8 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x671B4Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D87764u)), (uint64_t)(uint32_t)(rd32(0x00D87778u)));
    puVar1 = rd32(((uint32_t)((0xFFFFBA18u) + (uint32_t)(((int32_t)(ppuVar8))))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4) * 4u))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(5) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    return param_1;
}
}

uint32_t Auto_00671BE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x671C0Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D87764u)), (uint64_t)(uint32_t)(rd32(0x00D87784u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint64_t Auto_00671C78()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x671C94u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D87764u)), (uint64_t)(uint32_t)(rd32(0x00D8778Cu)));
    return ((uint64_t)(0));
}
}

void Auto_00672388()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6723A4u, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D877ACu)), (uint64_t)(uint32_t)(rd32(0x00D877B0u)));
    return;
}
}

uint32_t Auto_006723B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6723DCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D877B8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_00675EB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x675EDCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D87820u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_00675F40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x675F64u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D87828u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_00675F98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x675FBCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D8782Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_00676060(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x676084u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D87838u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint32_t Auto_006760E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x67610Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D87840u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint64_t Auto_00676178()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x676194u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D87848u)));
    return ((uint64_t)(0));
}
}

void Auto_006761B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6761CCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D8784Cu)));
    return;
}
}

uint64_t Auto_006761E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6761FCu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D87850u)));
    return ((uint64_t)(0));
}
}

void Auto_00676218()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x676234u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D87854u)));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00653C88, Auto_00653C88, DECOMP_CALLS)
DECOMP_EXPORT(00653DB0, Auto_00653DB0, DECOMP_CALLS)
DECOMP_EXPORT(00653DF0, Auto_00653DF0, DECOMP_CALLS)
DECOMP_EXPORT(00653E30, Auto_00653E30, DECOMP_CALLS)
DECOMP_EXPORT(00653E70, Auto_00653E70, DECOMP_CALLS)
DECOMP_EXPORT(00653EB0, Auto_00653EB0, DECOMP_CALLS)
DECOMP_EXPORT(00653EF0, Auto_00653EF0, DECOMP_CALLS)
DECOMP_EXPORT(00653F30, Auto_00653F30, DECOMP_CALLS)
DECOMP_EXPORT(00653F58, Auto_00653F58, DECOMP_CALLS)
DECOMP_EXPORT(00653FD8, Auto_00653FD8, DECOMP_CALLS)
DECOMP_EXPORT(00654058, Auto_00654058, DECOMP_CALLS)
DECOMP_EXPORT(00654160, Auto_00654160, DECOMP_CALLS)
DECOMP_EXPORT(00655E18, Auto_00655E18, DECOMP_CALLS)
DECOMP_EXPORT(00655E58, Auto_00655E58, DECOMP_CALLS)
DECOMP_EXPORT(00655E98, Auto_00655E98, DECOMP_CALLS)
DECOMP_EXPORT(00655ED8, Auto_00655ED8, DECOMP_CALLS)
DECOMP_EXPORT(00655F18, Auto_00655F18, DECOMP_CALLS)
DECOMP_EXPORT(00655F58, Auto_00655F58, DECOMP_CALLS)
DECOMP_EXPORT(00655F98, Auto_00655F98, DECOMP_CALLS)
DECOMP_EXPORT(00658DE8, Auto_00658DE8, DECOMP_CALLS)
DECOMP_EXPORT(00658F00, Auto_00658F00, DECOMP_CALLS)
DECOMP_EXPORT(00658F30, Auto_00658F30, DECOMP_CALLS)
DECOMP_EXPORT(006598A8, Auto_006598A8, DECOMP_CALLS)
DECOMP_EXPORT(006599D8, Auto_006599D8, DECOMP_CALLS)
DECOMP_EXPORT(00659A18, Auto_00659A18, DECOMP_CALLS)
DECOMP_EXPORT(00659A58, Auto_00659A58, DECOMP_CALLS)
DECOMP_EXPORT(00659A98, Auto_00659A98, DECOMP_CALLS)
DECOMP_EXPORT(00659AD8, Auto_00659AD8, DECOMP_CALLS)
DECOMP_EXPORT(00659B18, Auto_00659B18, DECOMP_CALLS)
DECOMP_EXPORT(00659B58, Auto_00659B58, DECOMP_CALLS)
DECOMP_EXPORT(00659B80, Auto_00659B80, DECOMP_CALLS)
DECOMP_EXPORT(00659C00, Auto_00659C00, DECOMP_CALLS)
DECOMP_EXPORT(0065B9B0, Auto_0065B9B0, DECOMP_CALLS)
DECOMP_EXPORT(0065BB10, Auto_0065BB10, DECOMP_CALLS)
DECOMP_EXPORT(0065BB90, Auto_0065BB90, DECOMP_CALLS)
DECOMP_EXPORT(0065BBD0, Auto_0065BBD0, DECOMP_CALLS)
DECOMP_EXPORT(0065BC10, Auto_0065BC10, DECOMP_CALLS)
DECOMP_EXPORT(0065BC50, Auto_0065BC50, DECOMP_CALLS)
DECOMP_EXPORT(0065BC90, Auto_0065BC90, DECOMP_CALLS)
DECOMP_EXPORT(0065BCD0, Auto_0065BCD0, DECOMP_CALLS)
DECOMP_EXPORT(0065BD10, Auto_0065BD10, DECOMP_CALLS)
DECOMP_EXPORT(0065BD38, Auto_0065BD38, DECOMP_CALLS)
DECOMP_EXPORT(0065BDB8, Auto_0065BDB8, DECOMP_CALLS)
DECOMP_EXPORT(0065BEC0, Auto_0065BEC0, DECOMP_CALLS)
DECOMP_EXPORT(0065DCE0, Auto_0065DCE0, DECOMP_CALLS)
DECOMP_EXPORT(0065DD58, Auto_0065DD58, DECOMP_CALLS)
DECOMP_EXPORT(0065DDD8, Auto_0065DDD8, DECOMP_CALLS)
DECOMP_EXPORT(0065DE18, Auto_0065DE18, DECOMP_CALLS)
DECOMP_EXPORT(0065DE58, Auto_0065DE58, DECOMP_CALLS)
DECOMP_EXPORT(0065DE98, Auto_0065DE98, DECOMP_CALLS)
DECOMP_EXPORT(0065DED8, Auto_0065DED8, DECOMP_CALLS)
DECOMP_EXPORT(0065DF18, Auto_0065DF18, DECOMP_CALLS)
DECOMP_EXPORT(0065DF58, Auto_0065DF58, DECOMP_CALLS)
DECOMP_EXPORT(0065E280, Auto_0065E280, DECOMP_CALLS)
DECOMP_EXPORT(0065E300, Auto_0065E300, DECOMP_CALLS)
DECOMP_EXPORT(0065E408, Auto_0065E408, DECOMP_CALLS)
DECOMP_EXPORT(00666750, Auto_00666750, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00668640, Auto_00668640, DECOMP_CALLS)
DECOMP_EXPORT(00669048, Auto_00669048, DECOMP_CALLS)
DECOMP_EXPORT(00669078, Auto_00669078, DECOMP_CALLS)
DECOMP_EXPORT(006690A8, Auto_006690A8, DECOMP_CALLS)
DECOMP_EXPORT(006690E8, Auto_006690E8, DECOMP_CALLS)
DECOMP_EXPORT(006692E0, Auto_006692E0, DECOMP_CALLS)
DECOMP_EXPORT(00669310, Auto_00669310, DECOMP_CALLS)
DECOMP_EXPORT(00669340, Auto_00669340, DECOMP_CALLS)
DECOMP_EXPORT(00669380, Auto_00669380, DECOMP_CALLS)
DECOMP_EXPORT(0066CDF8, Auto_0066CDF8, DECOMP_CALLS)
DECOMP_EXPORT(0066CE08, Auto_0066CE08, DECOMP_CALLS)
DECOMP_EXPORT(0066DF98, Auto_0066DF98, DECOMP_CALLS)
DECOMP_EXPORT(0066E058, Auto_0066E058, DECOMP_CALLS)
DECOMP_EXPORT(0066E0E8, Auto_0066E0E8, DECOMP_CALLS)
DECOMP_EXPORT(0066F508, Auto_0066F508, DECOMP_CALLS)
DECOMP_EXPORT(0066F5C8, Auto_0066F5C8, DECOMP_CALLS)
DECOMP_EXPORT(0066F658, Auto_0066F658, DECOMP_CALLS)
DECOMP_EXPORT(0066F6E0, Auto_0066F6E0, DECOMP_CALLS)
DECOMP_EXPORT(0066F718, Auto_0066F718, DECOMP_CALLS)
DECOMP_EXPORT(0066F748, Auto_0066F748, DECOMP_CALLS)
DECOMP_EXPORT(0066F780, Auto_0066F780, DECOMP_CALLS)
DECOMP_EXPORT(0066F7B0, Auto_0066F7B0, DECOMP_CALLS)
DECOMP_EXPORT(0066F7E8, Auto_0066F7E8, DECOMP_CALLS)
DECOMP_EXPORT(0066F818, Auto_0066F818, DECOMP_CALLS)
DECOMP_EXPORT(00670D00, Auto_00670D00, DECOMP_CALLS)
DECOMP_EXPORT(00670D38, Auto_00670D38, DECOMP_CALLS)
DECOMP_EXPORT(00670D70, Auto_00670D70, DECOMP_CALLS)
DECOMP_EXPORT(00670DA0, Auto_00670DA0, DECOMP_CALLS)
DECOMP_EXPORT(00670DD0, Auto_00670DD0, DECOMP_CALLS)
DECOMP_EXPORT(00670E00, Auto_00670E00, DECOMP_CALLS)
DECOMP_EXPORT(00670E38, Auto_00670E38, DECOMP_CALLS)
DECOMP_EXPORT(00670E68, Auto_00670E68, DECOMP_CALLS)
DECOMP_EXPORT(00670EA0, Auto_00670EA0, DECOMP_CALLS)
DECOMP_EXPORT(00671B28, Auto_00671B28, DECOMP_CALLS)
DECOMP_EXPORT(00671BE8, Auto_00671BE8, DECOMP_CALLS)
DECOMP_EXPORT(00671C78, Auto_00671C78, DECOMP_CALLS)
DECOMP_EXPORT(00672388, Auto_00672388, DECOMP_CALLS)
DECOMP_EXPORT(006723B8, Auto_006723B8, DECOMP_CALLS)
DECOMP_EXPORT(00675EB8, Auto_00675EB8, DECOMP_CALLS)
DECOMP_EXPORT(00675F40, Auto_00675F40, DECOMP_CALLS)
DECOMP_EXPORT(00675F98, Auto_00675F98, DECOMP_CALLS)
DECOMP_EXPORT(00676060, Auto_00676060, DECOMP_CALLS)
DECOMP_EXPORT(006760E8, Auto_006760E8, DECOMP_CALLS)
DECOMP_EXPORT(00676178, Auto_00676178, DECOMP_CALLS)
DECOMP_EXPORT(006761B0, Auto_006761B0, DECOMP_CALLS)
DECOMP_EXPORT(006761E0, Auto_006761E0, DECOMP_CALLS)
DECOMP_EXPORT(00676218, Auto_00676218, DECOMP_CALLS)

// calls_00676248.cpp -- functions 0x00676248-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_00676248(uint32_t param_1)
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
    uint32_t ppuVar8 = 0;
    ppuVar8 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x67626Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D877B4u)), (uint64_t)(uint32_t)(rd32(0x00D87858u)));
    puVar1 = rd32(((uint32_t)((ppuVar8) + (uint32_t)((-(0x1163))) * 4u)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x50)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x3c)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x40)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x44)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x48)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x4c)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    return param_1;
}
}

void Auto_00676308()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x676324u, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D877ACu)), (uint64_t)(uint32_t)(rd32(0x00D87860u)));
    return;
}
}

void Auto_00676518()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x676534u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D8786Cu)), (uint64_t)(uint32_t)(rd32(0x00D87870u)));
    return;
}
}

void Auto_006773E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x677404u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D8786Cu)), (uint64_t)(uint32_t)(rd32(0x00D878A0u)));
    return;
}
}

double Auto_00677418()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x677434u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D8786Cu)), (uint64_t)(uint32_t)(rd32(0x00D878A4u)));
    return ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1134))) * 4u))))));
}
}

void Auto_00677450()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x67746Cu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D8786Cu)), (uint64_t)(uint32_t)(rd32(0x00D878A8u)));
    return;
}
}

uint32_t Auto_00677480(uint32_t param_1)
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
    uint32_t ppuVar8 = 0;
    ppuVar8 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6774A4u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D8786Cu)), (uint64_t)(uint32_t)(rd32(0x00D878ACu)));
    puVar1 = rd32(((uint32_t)((ppuVar8) + (uint32_t)((-(0x112d))) * 4u)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4) * 4u))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(5) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar6));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    return param_1;
}
}

uint32_t Auto_00677540(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x677564u, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D8786Cu)), (uint64_t)(uint32_t)(rd32(0x00D878B8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}
}

uint64_t Auto_006775D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6775ECu, &func_00526018, (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(rd32(0x00D8786Cu)), (uint64_t)(uint32_t)(rd32(0x00D878C0u)));
    return ((uint64_t)(0));
}
}

void Auto_00677608(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x677628u, &func_00677910, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x677638u, &func_00677910, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(param_1));
    wr16(((uint32_t)((param_1 + 0xe))), (uint16_t)(((uint16_t)(0xffff))));
    wr16(((uint32_t)((param_1 + 0xc))), (uint16_t)(((uint16_t)(0xffff))));
    return;
}
}

void Auto_00677660(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x677680u, &func_006776A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x677690u, &func_006776A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(param_1));
    return;
}
}


void Auto_0067B110(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x67B140u, &func_0067AFA0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x67B14Cu, &func_00678528, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (int64_t)(int32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_0067CC38(uint32_t param_1, uint32_t param_2)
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
    fVar4 = (((fVar3 * rdf(((uint32_t)((param_1) + (uint32_t)(8) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(7) * 4u)))));
    if (((((fVar4 < rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) && ((-(rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))) < fVar4)) && (fVar4 = (((fVar3 * rdf(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_1) + (uint32_t)(9) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(10) * 4u))))), (fVar4 < rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))))) && (((-(rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))) < fVar4) && (fVar1 = (((fVar3 * rdf(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u))))), (fVar1 < rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))))
    {
        bVar5 = ((uint8_t)(((-(rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))) < fVar1)));
    }
    return bVar5;
}
}

void Auto_0067E430(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0067E2A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0067E448(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0067E2A0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

int32_t Auto_0067F0A0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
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
    iVar1 = ((int32_t)(rd32(0x00D87940u)));
    iVar4 = 2;
    if ((!(rdf(param_2) > rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))))
    {
        iVar4 = 0;
    }
    iVar5 = 4;
    if ((!(rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) > rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))))
    {
        iVar5 = 0;
    }
    iVar2 = 8;
    if ((!(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) > rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))
    {
        iVar2 = 0;
    }
    iVar6 = 0x10;
    if ((!(rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) > rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))))
    {
        iVar6 = 0;
    }
    iVar7 = 0x20;
    if ((!(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) > rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))
    {
        iVar7 = 0;
    }
    iVar3 = 0;
    iVar4 = ((int32_t)(((((((iVar6 + iVar5) + ((uint32_t)((rdf(param_2) < rdf(param_1))))) + iVar7) + iVar4) + iVar2) * 8)));
    iVar5 = ((int32_t)(((int8_t)rd8(((uint32_t)(((rd32(0x00D87940u) + iVar4) + 7)))))));
    wr32(param_3, (uint32_t)(iVar5));
    if ((iVar5 != 0))
    {
        iVar3 = (iVar4 + iVar1);
    }
    return iVar3;
}
}

uint8_t Auto_0067F170(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((((!(rdf(param_2) > rdf(param_1))) && (!(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) > rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))) && (!(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) > rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))) && ((!(rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u))) > rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))) && (!(rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u))) > rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))))))
    {
        bVar1 = ((uint8_t)((!(rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u))) > rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)))))));
    }
    return bVar1;
}
}

void Auto_0067F870(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87954u)));
    acall<uint64_t>(c_, 0x67F88Cu, &func_00759CC8);
    return;
}
}

void Auto_0067F8A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87954u)));
    acall<uint64_t>(c_, 0x67F8BCu, &func_00759CC8);
    return;
}
}

void Auto_0067F8D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x67F8F4u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1104))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0067F930(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x67F954u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1104))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0067F9D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x67F9F8u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1103))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1104))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x67FA34u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))));
    return;
}
}

void Auto_0067FA50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x67FA70u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1103))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1104))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x67FAACu, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))));
    return;
}
}

void Auto_0067FAC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D87958u)));
    acall<uint64_t>(c_, 0x67FAFCu, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1104))) * 4u)))))));
    acall<uint64_t>(c_, 0x67FB10u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x67FB1Cu, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0067FB38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D87958u)));
    acall<uint64_t>(c_, 0x67FB6Cu, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1104))) * 4u)))))));
    acall<uint64_t>(c_, 0x67FB80u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0067FBA0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D87958u)));
    acall<uint64_t>(c_, 0x67FBD4u, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1104))) * 4u)))))));
    acall<uint64_t>(c_, 0x67FBE8u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00680838(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint16_t uVar3 = 0;
    int16_t sVar4 = 0;
    int16_t sVar5 = 0;
    int16_t sVar6 = 0;
    uint16_t uVar7 = 0;
    uint16_t uVar8 = 0;
    uint32_t uVar9 = 0;
    float fVar10 = 0;
    float fVar11 = 0;
    float fVar12 = 0;
    uint64_t uVar13 = 0;
    int32_t iVar14 = 0;
    uint32_t piVar15 = 0;
    uint32_t uVar16 = 0;
    uint8_t bVar17 = 0;
    double dVar18 = 0;
    double dVar19 = 0;
    uVar13 = ZEXT48(0x00D8BD64u);
    if ((param_2 < param_3))
    {
        dVar19 = ((double)(rdf(0x00D87950u)));
        do
        {
            uVar3 = ((uint16_t)(((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(3) * 2u))))));
            sVar4 = ((int16_t)rd16(param_2));
            sVar5 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u))));
            sVar6 = ((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(2) * 2u))));
            uVar7 = ((uint16_t)(((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(4) * 2u))))));
            uVar8 = ((uint16_t)(((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)(5) * 2u))))));
            wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x2c))))) + 1)));
            fVar2 = (((float)(uVar3)) * rdf(((uint32_t)((param_1 + 0x20)))));
            fVar1 = (-(((((float)(((int64_t)(sVar4)))) * rdf(((uint32_t)((param_1 + 0x14))))) - rdf(((uint32_t)((param_1 + 0x34)))))));
            dVar18 = ((double)((fVar2 + fVar1)));
            iVar14 = ((int32_t)(uVar13));
            if ((dVar18 < dVar19))
            {
                fVar1 = ((float)((dVar18 * dVar18)));
                fVar2 = rdf(((uint32_t)((param_1 + 0x40))));
                if ((!(fVar1 > fVar2)))
                {
                    goto LAB_00680920;
                }
LAB_00680a64:;
                bVar17 = 0;
                uVar9 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((6) * 2u)))));
                uVar16 = (uVar9 & 0x80000000u);
                if ((uVar16 == 0))
                {
                    goto LAB_00680a74;
                }
LAB_00680a00:;
                if (bVar17)
                {
                    iVar14 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x14)))));
                    piVar15 = ((uint32_t)((((uVar9 * 0x10) + ((uVar9 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x10))))))));
                    iVar14 = ((int32_t)(acall<uint32_t>(c_, 0x680B1Cu, &func_0067FC08, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((iVar14 + (((int32_t)rd32(piVar15)) * 0xc))), (int64_t)(int32_t)((iVar14 + (((int32_t)rd32(((uint32_t)((piVar15) + (uint32_t)(1) * 4u)))) * 0xc))), (int64_t)(int32_t)((iVar14 + (((int32_t)rd32(((uint32_t)((piVar15) + (uint32_t)(2) * 4u)))) * 0xc))))));
                    bVar17 = 1;
                    if ((iVar14 != 0))
                    {
                        piVar15 = rd32(((uint32_t)((param_1 + 0x10))));
                        wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) | 4)));
                        uVar9 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((6) * 2u)))));
                        iVar14 = ((int32_t)rd32(((uint32_t)((piVar15) + (uint32_t)(1) * 4u))));
                        if ((iVar14 == ((int32_t)rd32(piVar15))))
                        {
                            acall<uint32_t>(c_, 0x680BA0u, &func_0054ECD0, (uint64_t)(uint32_t)(piVar15), (int64_t)(int32_t)(1));
                            iVar14 = ((int32_t)rd32(((uint32_t)((piVar15) + (uint32_t)(1) * 4u))));
                        }
                        wr32(((uint32_t)(((iVar14 * 4) + ((int32_t)rd32(((uint32_t)((piVar15) + (uint32_t)(2) * 4u))))))), (uint32_t)((uVar9 & 0x3fffffff)));
                        wr32(((uint32_t)((piVar15) + (uint32_t)(1) * 4u)), (uint32_t)((iVar14 + 1)));
                    }
                    goto LAB_00680a74;
                }
            }
            else
            {
                dVar18 = ((double)((fVar1 - fVar2)));
                if ((!(dVar18 > dVar19)))
                {
                    fVar1 = rdf(((uint32_t)((iVar14 + (-(0x4414))))));
                    fVar2 = rdf(((uint32_t)((param_1 + 0x40))));
                }
                else
                {
                    fVar1 = ((float)((dVar18 * dVar18)));
                    fVar2 = rdf(((uint32_t)((param_1 + 0x40))));
                    if ((fVar2 < fVar1))
                    {
                        goto LAB_00680a64;
                    }
                }
LAB_00680920:;
                fVar10 = (((float)(uVar7)) * rdf(((uint32_t)((param_1 + 0x24)))));
                fVar12 = (-(((((float)(((int64_t)(sVar5)))) * rdf(((uint32_t)((param_1 + 0x18))))) - rdf(((uint32_t)((param_1 + 0x38)))))));
                fVar11 = (fVar10 + fVar12);
                if ((fVar11 < rdf(((uint32_t)((iVar14 + (-(0x4414))))))))
                {
                    fVar1 = ((fVar11 * fVar11) + fVar1);
                    if ((!(fVar1 > fVar2)))
                    {
                        goto LAB_0068097c;
                    }
                    goto LAB_00680a64;
                }
                fVar12 = (fVar12 - fVar10);
                if (((rdf(((uint32_t)((iVar14 + (-(0x4414)))))) < fVar12) && (fVar1 = ((fVar12 * fVar12) + fVar1), (fVar2 < fVar1))))
                {
                    goto LAB_00680a64;
                }
LAB_0068097c:;
                fVar10 = (((float)(uVar8)) * rdf(((uint32_t)((param_1 + 0x28)))));
                fVar12 = (-(((((float)(((int64_t)(sVar6)))) * rdf(((uint32_t)((param_1 + 0x1c))))) - rdf(((uint32_t)((param_1 + 0x3c)))))));
                fVar11 = (fVar10 + fVar12);
                if ((fVar11 < rdf(((uint32_t)((iVar14 + (-(0x4414))))))))
                {
                    fVar11 = (fVar11 * fVar11);
joined_r0x00680b88:;
                    fVar1 = (fVar11 + fVar1);
                    if ((fVar2 < fVar1))
                    {
                        goto LAB_00680a64;
                    }
                }
                else
                {
                    fVar11 = (fVar12 - fVar10);
                    if ((rdf(((uint32_t)((iVar14 + (-(0x4414)))))) < fVar11))
                    {
                        fVar11 = (fVar11 * fVar11);
                        goto joined_r0x00680b88;
                    }
                }
                bVar17 = ((uint8_t)((!(fVar1 > fVar2))));
                uVar9 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((6) * 2u)))));
                uVar16 = (uVar9 & 0x80000000u);
                if ((uVar16 != 0))
                {
                    goto LAB_00680a00;
                }
LAB_00680a74:;
                if (((!(bVar17)) && (uVar16 == 0)))
                {
                    param_2 = ((uint32_t)((param_2) + (uint32_t)(((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)((10) * 2u))))) * 0xc)) * 2u)));
                }
            }
            param_2 = ((uint32_t)((param_2) + (uint32_t)((0xc) * 2u)));
        }
        while ((param_2 < param_3));
    }
    return;
}
}


uint32_t Auto_006821A0(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_4 != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x6821E0u, &func_0067FF58, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        uVar1 = ((uint32_t)(1));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x682218u, &func_00681EF8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_4 + 4)))))));
            return ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

uint32_t Auto_00683BF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 2) == 0) || ((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 1) != 0)))
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x683C24u, &func_00759CC0, (int64_t)(int32_t)(param_1))));
        return uVar1;
    }
    return rd32(0x00D8796Cu);
}
}

void Auto_00683CF8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x683D10u, &func_00759D88);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10fd))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00683D40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x683D58u, &func_00759D88);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10fd))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00683D88(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x683DA8u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10fc))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10fd))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x683DD4u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))));
    return;
}
}

void Auto_00683DF0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x683E10u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10fc))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10fd))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x683E3Cu, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))));
    return;
}
}

uint32_t Auto_00687A78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 2) == 0) || ((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 1) != 0)))
    {
        puVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x687AACu, &func_00759CC0, (int64_t)(int32_t)(param_1))));
        return puVar1;
    }
    return ((uint32_t)(rd32(0x00D87980u)));
}
}

void Auto_00687AE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87984u)));
    acall<uint64_t>(c_, 0x687AFCu, &func_00759CC8);
    return;
}
}

void Auto_00687B10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x687B28u, &func_00759D88);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f8))) * 4u)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_00687B98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87984u)));
    acall<uint64_t>(c_, 0x687BB4u, &func_00759CC8);
    return;
}
}

void Auto_00687BC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x687BE0u, &func_00759D88);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f8))) * 4u)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_00687C08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x687C28u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10f7))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10f8))) * 4u)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x687C50u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4d) * 4u)))));
    return;
}
}

void Auto_00687C70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x687C90u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10f7))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10f8))) * 4u)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x687CB8u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4d) * 4u)))));
    return;
}
}

void Auto_00687CD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D87988u)));
    acall<uint64_t>(c_, 0x687D0Cu, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4d) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f8))) * 4u)))))));
    acall<uint64_t>(c_, 0x687D20u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x687D2Cu, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00687D48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D87988u)));
    acall<uint64_t>(c_, 0x687D7Cu, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4d) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f8))) * 4u)))))));
    acall<uint64_t>(c_, 0x687D90u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00687DB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D87988u)));
    acall<uint64_t>(c_, 0x687DE4u, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4d) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f8))) * 4u)))))));
    acall<uint64_t>(c_, 0x687DF8u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_0068B630(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_4 != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x68B670u, &func_00689FB0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        uVar1 = ((uint32_t)(1));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x68B6A4u, &func_00687870, (uint64_t)(uint32_t)(param_1));
            acall<uint64_t>(c_, 0x68B6B0u, &func_00687E18, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_4 + 4)))))));
            return ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

void Auto_006913F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8799Cu)));
    acall<uint64_t>(c_, 0x69140Cu, &func_00759CC8);
    return;
}
}

void Auto_00691420(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x691438u, &func_00759D88);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f2))) * 4u)))))));
    return;
}
}

void Auto_00691458(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8799Cu)));
    acall<uint64_t>(c_, 0x691474u, &func_00759CC8);
    return;
}
}

void Auto_00691488(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6914A0u, &func_00759D88);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f2))) * 4u)))))));
    return;
}
}

void Auto_00691508(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x691528u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10f1))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10f2))) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x691548u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u)))));
    return;
}
}

void Auto_00691568(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x691588u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10f1))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10f2))) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x6915A8u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u)))));
    return;
}
}

void Auto_006915C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D879A0u)));
    acall<uint64_t>(c_, 0x6915FCu, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f2))) * 4u)))))));
    acall<uint64_t>(c_, 0x691610u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x69161Cu, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00691638(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D879A0u)));
    acall<uint64_t>(c_, 0x69166Cu, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f2))) * 4u)))))));
    acall<uint64_t>(c_, 0x691680u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_006916A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D879A0u)));
    acall<uint64_t>(c_, 0x6916D4u, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10f2))) * 4u)))))));
    acall<uint64_t>(c_, 0x6916E8u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_006952C0(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_4 != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x695300u, &func_00693A38, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        uVar1 = ((uint32_t)(1));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x695338u, &func_00691CA0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_4 + 4)))))));
            return ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

void Auto_006987C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D879C8u)));
    acall<uint64_t>(c_, 0x6987DCu, &func_00759CC8);
    return;
}
}

void Auto_006987F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x698808u, &func_00759D88);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10e7))) * 4u)))))));
    return;
}
}

void Auto_00698828(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D879C8u)));
    acall<uint64_t>(c_, 0x698844u, &func_00759CC8);
    return;
}
}

void Auto_00698858(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x698870u, &func_00759D88);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10e7))) * 4u)))))));
    return;
}
}

void Auto_006988D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6988F8u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10e6))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10e7))) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x698918u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    return;
}
}

void Auto_00698938(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x698958u, &func_00759D88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10e6))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10e7))) * 4u)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x698978u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    return;
}
}

void Auto_00698998(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D879CCu)));
    acall<uint64_t>(c_, 0x6989CCu, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10e7))) * 4u)))))));
    acall<uint64_t>(c_, 0x6989E0u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x6989ECu, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00698A08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D879CCu)));
    acall<uint64_t>(c_, 0x698A3Cu, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10e7))) * 4u)))))));
    acall<uint64_t>(c_, 0x698A50u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00698A70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D879CCu)));
    acall<uint64_t>(c_, 0x698AA4u, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10e7))) * 4u)))))));
    acall<uint64_t>(c_, 0x698AB8u, &func_00759CC8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_0069A300(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_4 != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x69A338u, &func_00699350, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
        uVar1 = ((uint32_t)(1));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x69A370u, &func_00698618, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_4 + 4)))))));
            return ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

uint8_t Auto_006A07D0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((param_2 < 3))
    {
        wr8(((uint32_t)((param_1 + 0x22))), (uint8_t)(((int8_t)(param_2))));
        return ((uint8_t)(1));
    }
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x6A0814u, &func_00465208, (uint64_t)(uint32_t)(rd32(0x00D879E4u)), (uint64_t)(uint32_t)(rd32(0x00D879E8u)), (int64_t)(int32_t)(0x74))));
    return uVar1;
}
}

uint8_t Auto_006A0B38(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint8_t uVar5 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar1));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(uVar4));
    if ((8 < uVar4))
    {
        wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(8))));
    }
    if (((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)))) == 1) || (((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)))) != 2)))
    {
        wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(2))));
        uVar5 = ((uint8_t)(acall<uint64_t>(c_, 0x6A0BBCu, &func_007639F0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        return uVar5;
    }
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(1))));
    uVar5 = ((uint8_t)(acall<uint64_t>(c_, 0x6A0BECu, &func_007639F0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    return uVar5;
}
}

uint8_t Auto_006A1580(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x44))))) != 0) && (((int8_t)rd8(((uint32_t)((param_2 + 0x22))))) != '\x02')))
    {
        acall<uint32_t>(c_, 0x6A15C4u, &func_006A0CB8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x44)))))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + 1)));
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6A15ECu, &func_00763508, (int64_t)(int32_t)((param_1 + 4)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

void Auto_006A7698(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x44))))) == 0))
    {
        acall<uint64_t>(c_, 0x0u, &func_006A68B8);
        return;
    }
    return;
}
}

void Auto_006A86B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6A86C8u, &func_00763AA8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10cc))) * 4u)))))));
    return;
}
}

void Auto_006A86E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6A8700u, &func_00763AA8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10cc))) * 4u)))))));
    return;
}
}

void Auto_006A8720(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87A34u)));
    acall<uint64_t>(c_, 0x6A873Cu, &func_007639F8);
    return;
}
}

void Auto_006A8750(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D87A34u)));
    acall<uint64_t>(c_, 0x6A876Cu, &func_007639F8);
    return;
}
}

uint8_t Auto_006A8C68(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x6A8CB8u, &func_006A8988, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6))));
    return uVar1;
}
}

void Auto_006A9680(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_006A90F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
    return;
}
}

uint8_t Auto_006A99C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x6A99E4u, &func_006A9698, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))))));
    return uVar1;
}
}

uint8_t Auto_006A9CE0(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x6A9D30u, &func_006A99F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6))));
    return uVar1;
}
}

uint32_t Auto_006A9F90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    uint32_t piVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    if ((iVar1 != 0))
    {
        if ((((uint32_t)rd32(((uint32_t)((iVar1 + 0x10))))) != 0))
        {
            piVar3 = ((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) + 0x28)));
            lVar2 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x10))))))) - 1) & 0xffffffffu) + 1)));
            do
            {
                if (((((((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)((-(3))) * 4u)))) & 0xfffffffeu) == 0) && (((int32_t)rd32(piVar3)) != 0)) && (((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)((-(1))) * 4u)))))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))))))) + 0x22))))) == '\x02')))
                {
                    return ((uint32_t)(0));
                }
                piVar3 = ((uint32_t)((piVar3) + (uint32_t)((0xb) * 4u)));
                lVar2 = (lVar2 + (-(1)));
            }
            while ((lVar2 != 0));
        }
    }
    return ((uint32_t)(1));
}
}

void Auto_006AA218(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6AA23Cu, &func_00759F88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x10c4))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x10c5))) * 4u)))))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x10c3))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0x7fffffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x6AA2D4u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    acall<uint64_t>(c_, 0x6AA2E0u, &func_0054E838, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x28) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(100))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xb5))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

uint8_t Auto_006AA318(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa4))))) != 0))
    {
        acall<uint64_t>(c_, 0x6AA388u, &func_006A99F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint8_t)(param_5), (uint64_t)(uint32_t)(param_6));
    }
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6AA3A8u, &func_0075A9B8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint8_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

uint8_t Auto_006AA3D8(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa4))))) != 0))
    {
        acall<uint64_t>(c_, 0x6AA44Cu, &func_006A9698, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa4)))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6), (uint64_t)(uint32_t)(param_7));
    }
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6AA470u, &func_0075B370, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6), (uint64_t)(uint32_t)(param_7))));
    return uVar1;
}
}

uint8_t Auto_006AA4A8(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa4))))) != 0))
    {
        acall<uint64_t>(c_, 0x6AA518u, &func_006A8988, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint8_t)(param_5), (uint64_t)(uint32_t)(param_6));
    }
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6AA538u, &func_0075AB60, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint8_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

uint8_t Auto_006AA568(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa4))))) != 0))
    {
        acall<uint64_t>(c_, 0x6AA5D8u, &func_006A8CD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint8_t)(param_5), (uint64_t)(uint32_t)(param_6));
    }
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6AA5F8u, &func_0075AD08, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint8_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

uint8_t Auto_006AA628(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa4))))) != 0))
    {
        acall<uint64_t>(c_, 0x6AA698u, &func_006A8F08, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xa4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint8_t)(param_5), (uint64_t)(uint32_t)(param_6));
    }
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6AA6B8u, &func_0075AF20, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint8_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

uint32_t Auto_006AA6E8(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint64_t param_6, uint64_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x6AA734u, &func_0075B0C8, (int64_t)(int32_t)(param_1))));
    if ((((uVar1 & 1) == 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0xa4))))) != 0)))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x6AA7ACu, &func_006A90F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa4)))))), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5), (uint64_t)(uint64_t)(param_6), (uint64_t)(uint64_t)(param_7))));
        return (uVar1 | uVar2);
    }
    return uVar1;
}
}

uint8_t Auto_006AA7E8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint8_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar1 = 0x00D8BD64u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x88))))) == 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x6AA90Cu, &func_0075A638, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
    }
    else
    {
        wr8(((uint32_t)((param_1 + 0xb5))), (uint8_t)(((uint8_t)(1))));
        if ((((int8_t)rd8(((uint32_t)((param_2 + 0x22))))) != '\x02'))
        {
            iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0xa4)))));
            ppuVar1 = 0x00D8BD64u;
            if ((iVar4 == ((int32_t)rd32(((uint32_t)((param_1 + 0xa0)))))))
            {
                ppuVar1 = 0x00D8BD64u;
                acall<uint32_t>(c_, 0x6AA8FCu, &func_0054EE60, (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0xa0)))), (int64_t)(int32_t)(1));
                iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0xa4)))));
            }
            wr32(((uint32_t)(((iVar4 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xa8)))))))), (uint32_t)(param_2));
            wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)((iVar4 + 1)));
        }
        wr8(((uint32_t)((param_1 + 0xb4))), (uint8_t)(((uint8_t)(1))));
        puVar3 = ((uint32_t)(0x0));
        if ((((int8_t)rd8(((uint32_t)((param_2 + 0x22))))) != '\x02'))
        {
            puVar3 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x10c2))) * 4u)));
        }
        acall<uint32_t>(c_, 0x6AA8B4u, &func_00763508, (int64_t)(int32_t)((param_1 + 4)), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(puVar3), (int64_t)(int32_t)(param_1));
        uVar2 = ((uint8_t)(1));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + 1)));
    }
    return uVar2;
}
}

void Auto_006AA9C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6AA9ECu, &func_00759F88, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x10c4))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x10c5))) * 4u)))))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x10c3))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0x7fffffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x6AAA84u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    acall<uint64_t>(c_, 0x6AAA90u, &func_0054E838, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x28) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2e) * 4u)), (uint32_t)(((uint32_t)(100))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x2c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x2d) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xb5))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

uint64_t Auto_006AB280(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr8(((uint32_t)((param_1 + 0xb5))), (uint8_t)(((uint8_t)(1))));
    if ((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x20))))))) < ((uint32_t)rd32(((uint32_t)((param_1 + 0x84)))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x20))))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x88))))))))));
        if ((iVar1 != (-(1))))
        {
            ppuVar2 = 0x00D8BD64u;
            acall<uint64_t>(c_, 0x6AB2ECu, &func_00456688, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))), (int64_t)(int32_t)(iVar1));
        }
    }
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x6AB304u, &func_0054E990, (int64_t)(int32_t)((param_1 + 0xa0)), (int64_t)(int32_t)(param_2))));
    if ((uVar3 < ((uint32_t)rd32(((uint32_t)((param_1 + 0xb0)))))))
    {
        wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb0))))) - 1)));
    }
    if ((((int8_t)rd8(((uint32_t)((param_2 + 0x22))))) == '\x02'))
    {
        puVar4 = ((uint32_t)(0x0));
        wr8(((uint32_t)((param_1 + 0xb4))), (uint8_t)(((uint8_t)(1))));
    }
    else
    {
        puVar4 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10c2))) * 4u)));
        wr8(((uint32_t)((param_1 + 0xb4))), (uint8_t)(((uint8_t)(1))));
    }
    acall<uint64_t>(c_, 0x6AB350u, &func_00762828, (uint64_t)(uint32_t)(((uint32_t)((param_1 + 4)))), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(puVar4), (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + 1)));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) == 0))
    {
        acall<uint64_t>(c_, 0x6AB380u, &func_006AB0B0, (int64_t)(int32_t)(param_1));
    }
    return ((uint64_t)(1));
}
}

void Auto_006AB3C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D87A50u)));
    acall<uint64_t>(c_, 0x6AB3ECu, &func_006AB0B0, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x6AB3F8u, &func_0054F280, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x28) * 4u)))));
    acall<uint64_t>(c_, 0x6AB408u, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10c4))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10c3))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x6AB424u, &func_0075A4C0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_006ABD48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D87A50u)));
    acall<uint64_t>(c_, 0x6ABD74u, &func_006AB0B0, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x6ABD80u, &func_0054F280, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x28) * 4u)))));
    acall<uint64_t>(c_, 0x6ABD90u, &func_0054F310, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x24) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10c4))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x10c3))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x6ABDACu, &func_0075A4C0, (uint64_t)(uint32_t)(param_1));
    return;
}
}


uint8_t Auto_006AFB10(double param_1, int32_t param_2, int64_t param_3, int64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    fVar2 = ((((float)((((double)(param_3)) + param_1))) - rdf(((uint32_t)((param_2 + 0x114))))) * rdf(((uint32_t)((param_2 + 0x118)))));
    fVar1 = ((((float)(param_4)) - rdf(((uint32_t)((param_2 + 0x11c))))) * rdf(((uint32_t)((param_2 + 0x120)))));
    return ((uint8_t)((!(rdf(((uint32_t)((param_2 + 0x110)))) > ((fVar2 * fVar2) + (fVar1 * fVar1))))));
}
}

void Auto_006B0328(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(param_2));
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0xb0))))) == 1) && ((param_2 & 0x10) == 0)))
    {
        acall<uint64_t>(c_, 0x6B0368u, &func_006AE958);
        return;
    }
    return;
}
}

void Auto_006B25E0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    iVar3 = ((int32_t)(rd32(0x00D87AE4u)));
    ppuVar4 = 0x00D8BD64u;
    wr16(((uint32_t)((((int32_t)(param_1)) + 6))), (uint16_t)(((uint16_t)(1))));
    wr32(param_1, (uint32_t)(iVar3));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    acall<uint64_t>(c_, 0x6B2644u, &func_0067A980, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x30)))))), (int64_t)(int32_t)(6));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x109d))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x109e))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x109f))) * 4u)))))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x2e))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)((param_3 + 4)));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar2) + (uint32_t)(0x18)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x2c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_006B26B0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    iVar3 = ((int32_t)(rd32(0x00D87AE4u)));
    ppuVar4 = 0x00D8BD64u;
    wr16(((uint32_t)((((int32_t)(param_1)) + 6))), (uint16_t)(((uint16_t)(1))));
    wr32(param_1, (uint32_t)(iVar3));
    wr16(((uint32_t)((param_1) + (uint32_t)((1) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    acall<uint64_t>(c_, 0x6B2714u, &func_0067A980, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x30)))))), (int64_t)(int32_t)(6));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x109d))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x109e))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x109f))) * 4u)))))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x2e))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)((param_3 + 4)));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xb) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar2) + (uint32_t)(0x18)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x2c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_006B31D0(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x6B320Cu, &func_006B9378, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x18))))))))))), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_006B3278(int32_t param_1, int32_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6B32B8u, &func_006B9410, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x18))))))))))), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

void Auto_006B32D0(int32_t param_1, int32_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6B3310u, &func_006B9448, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x18))))))))))), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

void Auto_006B5898(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    int32_t iVar5 = 0;
    puVar4 = f_bits((float)(rdf(0x00D87B2Cu)));
    puVar3 = f_bits((float)(rdf(0x00D87B28u)));
    wr32(((uint32_t)((param_1 + 0x580))), (uint32_t)(((uint32_t)(0))));
    iVar5 = ((int32_t)(rd32(0x00D87B30u)));
    wr32(((uint32_t)((param_1 + 0x21ae4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x21ae0)))))));
    wr32(((uint32_t)((param_1 + 0x588))), (uint32_t)(puVar4));
    wr32(((uint32_t)((param_1 + 0x584))), (uint32_t)(puVar4));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)(0x3f000000))));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1 + 0x58c))), (uint32_t)(((uint32_t)(0x40000000))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)(5))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x21af0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x21a7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0xe8))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x21b38))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x21b3c))), (uint32_t)(((uint32_t)(0))));
    fVar1 = rdf(((uint32_t)((iVar5 + 0x28))));
    fVar2 = (-(fVar1));
    wrf(((uint32_t)((0x00021AC0u + param_1))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x21ab8))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x21abc))), (float)(fVar1));
    wrf(((uint32_t)((param_1 + 0x21acc))), (float)(fVar2));
    wrf(((uint32_t)(((0x00021AC0u + param_1) + 4))), (float)(fVar2));
    wrf(((uint32_t)((param_1 + 0x21ac8))), (float)(fVar2));
    wr32(((uint32_t)((param_1 + 0x21ad0))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x21ad8))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x5b1))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0x5b4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1 + 0x5b8))), (uint16_t)(((uint16_t)(0))));
    wr8(((uint32_t)((param_1 + 0x5b0))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x5b3))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x5b2))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

uint8_t Auto_006B65C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint8_t)((!(rdf(((uint32_t)((param_1 + 0x5a4)))) > rdf(0x00D87B20u)))));
}
}

void Auto_006B65F8(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D87B20u)));
    wrf(((uint32_t)((param_2 + 0x59c))), (float)(((float)(param_1))));
    if ((param_1 == dVar1))
    {
        wr32(((uint32_t)((param_2 + 0x59c))), (uint32_t)(f_bits((float)(rdf(0x00D87B34u)))));
    }
    wr32(((uint32_t)((param_2 + 0x5a4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x59c)))))));
    return;
}
}


}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00676248, Auto_00676248, DECOMP_CALLS)
DECOMP_EXPORT(00676308, Auto_00676308, DECOMP_CALLS)
DECOMP_EXPORT(00676518, Auto_00676518, DECOMP_CALLS)
DECOMP_EXPORT(006773E8, Auto_006773E8, DECOMP_CALLS)
DECOMP_EXPORT(00677418, Auto_00677418, DECOMP_CALLS)
DECOMP_EXPORT(00677450, Auto_00677450, DECOMP_CALLS)
DECOMP_EXPORT(00677480, Auto_00677480, DECOMP_CALLS)
DECOMP_EXPORT(00677540, Auto_00677540, DECOMP_CALLS)
DECOMP_EXPORT(006775D0, Auto_006775D0, DECOMP_CALLS)
DECOMP_EXPORT(00677608, Auto_00677608, DECOMP_CALLS)
DECOMP_EXPORT(00677660, Auto_00677660, DECOMP_CALLS)
DECOMP_EXPORT(0067B110, Auto_0067B110, DECOMP_CALLS)
DECOMP_EXPORT(0067CC38, Auto_0067CC38, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0067E430, Auto_0067E430, DECOMP_CALLS)
DECOMP_EXPORT(0067E448, Auto_0067E448, DECOMP_CALLS)
DECOMP_EXPORT(0067F0A0, Auto_0067F0A0, DECOMP_CALLS)
DECOMP_EXPORT(0067F170, Auto_0067F170, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0067F870, Auto_0067F870, DECOMP_CALLS)
DECOMP_EXPORT(0067F8A0, Auto_0067F8A0, DECOMP_CALLS)
DECOMP_EXPORT(0067F8D0, Auto_0067F8D0, DECOMP_CALLS)
DECOMP_EXPORT(0067F930, Auto_0067F930, DECOMP_CALLS)
DECOMP_EXPORT(0067F9D8, Auto_0067F9D8, DECOMP_CALLS)
DECOMP_EXPORT(0067FA50, Auto_0067FA50, DECOMP_CALLS)
DECOMP_EXPORT(0067FAC8, Auto_0067FAC8, DECOMP_CALLS)
DECOMP_EXPORT(0067FB38, Auto_0067FB38, DECOMP_CALLS)
DECOMP_EXPORT(0067FBA0, Auto_0067FBA0, DECOMP_CALLS)
DECOMP_EXPORT(00680838, Auto_00680838, DECOMP_CALLS)
DECOMP_EXPORT(006821A0, Auto_006821A0, DECOMP_CALLS)
DECOMP_EXPORT(00683BF0, Auto_00683BF0, DECOMP_CALLS)
DECOMP_EXPORT(00683CF8, Auto_00683CF8, DECOMP_CALLS)
DECOMP_EXPORT(00683D40, Auto_00683D40, DECOMP_CALLS)
DECOMP_EXPORT(00683D88, Auto_00683D88, DECOMP_CALLS)
DECOMP_EXPORT(00683DF0, Auto_00683DF0, DECOMP_CALLS)
DECOMP_EXPORT(00687A78, Auto_00687A78, DECOMP_CALLS)
DECOMP_EXPORT(00687AE0, Auto_00687AE0, DECOMP_CALLS)
DECOMP_EXPORT(00687B10, Auto_00687B10, DECOMP_CALLS)
DECOMP_EXPORT(00687B98, Auto_00687B98, DECOMP_CALLS)
DECOMP_EXPORT(00687BC8, Auto_00687BC8, DECOMP_CALLS)
DECOMP_EXPORT(00687C08, Auto_00687C08, DECOMP_CALLS)
DECOMP_EXPORT(00687C70, Auto_00687C70, DECOMP_CALLS)
DECOMP_EXPORT(00687CD8, Auto_00687CD8, DECOMP_CALLS)
DECOMP_EXPORT(00687D48, Auto_00687D48, DECOMP_CALLS)
DECOMP_EXPORT(00687DB0, Auto_00687DB0, DECOMP_CALLS)
DECOMP_EXPORT(0068B630, Auto_0068B630, DECOMP_CALLS)
DECOMP_EXPORT(006913F0, Auto_006913F0, DECOMP_CALLS)
DECOMP_EXPORT(00691420, Auto_00691420, DECOMP_CALLS)
DECOMP_EXPORT(00691458, Auto_00691458, DECOMP_CALLS)
DECOMP_EXPORT(00691488, Auto_00691488, DECOMP_CALLS)
DECOMP_EXPORT(00691508, Auto_00691508, DECOMP_CALLS)
DECOMP_EXPORT(00691568, Auto_00691568, DECOMP_CALLS)
DECOMP_EXPORT(006915C8, Auto_006915C8, DECOMP_CALLS)
DECOMP_EXPORT(00691638, Auto_00691638, DECOMP_CALLS)
DECOMP_EXPORT(006916A0, Auto_006916A0, DECOMP_CALLS)
DECOMP_EXPORT(006952C0, Auto_006952C0, DECOMP_CALLS)
DECOMP_EXPORT(006987C0, Auto_006987C0, DECOMP_CALLS)
DECOMP_EXPORT(006987F0, Auto_006987F0, DECOMP_CALLS)
DECOMP_EXPORT(00698828, Auto_00698828, DECOMP_CALLS)
DECOMP_EXPORT(00698858, Auto_00698858, DECOMP_CALLS)
DECOMP_EXPORT(006988D8, Auto_006988D8, DECOMP_CALLS)
DECOMP_EXPORT(00698938, Auto_00698938, DECOMP_CALLS)
DECOMP_EXPORT(00698998, Auto_00698998, DECOMP_CALLS)
DECOMP_EXPORT(00698A08, Auto_00698A08, DECOMP_CALLS)
DECOMP_EXPORT(00698A70, Auto_00698A70, DECOMP_CALLS)
DECOMP_EXPORT(0069A300, Auto_0069A300, DECOMP_CALLS)
DECOMP_EXPORT(006A07D0, Auto_006A07D0, DECOMP_CALLS)
DECOMP_EXPORT(006A0B38, Auto_006A0B38, DECOMP_CALLS)
DECOMP_EXPORT(006A1580, Auto_006A1580, DECOMP_CALLS)
DECOMP_EXPORT(006A7698, Auto_006A7698, DECOMP_CALLS)
DECOMP_EXPORT(006A86B0, Auto_006A86B0, DECOMP_CALLS)
DECOMP_EXPORT(006A86E8, Auto_006A86E8, DECOMP_CALLS)
DECOMP_EXPORT(006A8720, Auto_006A8720, DECOMP_CALLS)
DECOMP_EXPORT(006A8750, Auto_006A8750, DECOMP_CALLS)
DECOMP_EXPORT(006A8C68, Auto_006A8C68, DECOMP_CALLS)
DECOMP_EXPORT(006A9680, Auto_006A9680, DECOMP_CALLS)
DECOMP_EXPORT(006A99C0, Auto_006A99C0, DECOMP_CALLS)
DECOMP_EXPORT(006A9CE0, Auto_006A9CE0, DECOMP_CALLS)
DECOMP_EXPORT(006A9F90, Auto_006A9F90, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(006AA218, Auto_006AA218, DECOMP_CALLS)
DECOMP_EXPORT(006AA318, Auto_006AA318, DECOMP_CALLS)
DECOMP_EXPORT(006AA3D8, Auto_006AA3D8, DECOMP_CALLS)
DECOMP_EXPORT(006AA4A8, Auto_006AA4A8, DECOMP_CALLS)
DECOMP_EXPORT(006AA568, Auto_006AA568, DECOMP_CALLS)
DECOMP_EXPORT(006AA628, Auto_006AA628, DECOMP_CALLS)
DECOMP_EXPORT(006AA6E8, Auto_006AA6E8, DECOMP_CALLS)
DECOMP_EXPORT(006AA7E8, Auto_006AA7E8, DECOMP_CALLS)
DECOMP_EXPORT(006AA9C8, Auto_006AA9C8, DECOMP_CALLS)
DECOMP_EXPORT(006AB280, Auto_006AB280, DECOMP_CALLS)
DECOMP_EXPORT(006AB3C0, Auto_006AB3C0, DECOMP_CALLS)
DECOMP_EXPORT(006ABD48, Auto_006ABD48, DECOMP_CALLS)
DECOMP_EXPORT(006AFB10, Auto_006AFB10, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(006B0328, Auto_006B0328, DECOMP_CALLS)
DECOMP_EXPORT(006B25E0, Auto_006B25E0, DECOMP_CALLS)
DECOMP_EXPORT(006B26B0, Auto_006B26B0, DECOMP_CALLS)
DECOMP_EXPORT(006B31D0, Auto_006B31D0, DECOMP_CALLS)
DECOMP_EXPORT(006B3278, Auto_006B3278, DECOMP_CALLS)
DECOMP_EXPORT(006B32D0, Auto_006B32D0, DECOMP_CALLS)
DECOMP_EXPORT(006B5898, Auto_006B5898, DECOMP_CALLS)
DECOMP_EXPORT(006B65C8, Auto_006B65C8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(006B65F8, Auto_006B65F8, DECOMP_CALLS)

// calls_006BB380.cpp -- functions 0x006BB380-0x953C347D that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_006BCE68(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x580))))) == 1))
    {
        acall<uint64_t>(c_, 0x0u, &func_006B7548);
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x580))))) == 2))
    {
        acall<uint64_t>(c_, 0x0u, &func_006BC360, (int64_t)(int32_t)(param_1));
        return;
    }
    return;
}
}


uint8_t Auto_006C5F58(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x580))))) == 1))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6C5FE4u, &func_006C5C10, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
        return uVar1;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x580))))) == 2))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x6C5FC4u, &func_006C5890, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
        return uVar1;
    }
    return ((uint8_t)(0));
}
}

void Auto_006D0220(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x580))))) == 1))
    {
        acall<uint64_t>(c_, 0x0u, &func_006CF4A0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x580))))) == 2))
    {
        acall<uint64_t>(c_, 0x0u, &func_006CE1B0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
        return;
    }
    return;
}
}


void Auto_006E0908(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D87C2Cu)));
    ppuVar4 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D87C2Cu) + 0x244)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x6E0948u, &func_0058C638, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u))))), (uint64_t)(uint32_t)(param_1));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc6) * 4u)))) == 0))
    {
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(199) * 4u))))));
    }
    else
    {
        acall<uint64_t>(c_, 0x6E09DCu, &func_00674CC8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc6) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xc6) * 4u)), (uint32_t)(((uint32_t)(0))));
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(199) * 4u))))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(200) * 4u))))));
    }
    else
    {
        acall<uint64_t>(c_, 0x6E09FCu, &func_00674CC8, (uint64_t)(uint32_t)(iVar1));
        wr32(((uint32_t)((param_1) + (uint32_t)(199) * 4u)), (uint32_t)(((uint32_t)(0))));
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(200) * 4u))))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u))))));
    }
    else
    {
        acall<uint64_t>(c_, 0x6E0A1Cu, &func_00674CC8, (uint64_t)(uint32_t)(iVar1));
        wr32(((uint32_t)((param_1) + (uint32_t)(200) * 4u)), (uint32_t)(((uint32_t)(0))));
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u))))));
    }
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x6E0A3Cu, &func_00674CC8, (uint64_t)(uint32_t)(iVar1));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1052))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1050))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8e) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x104d))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xae) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8e) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    acall<uint64_t>(c_, 0x6E09B4u, &func_00700EA8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_006E0BC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D87C2Cu)));
    ppuVar4 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((rd32(0x00D87C2Cu) + 0x244)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    acall<uint64_t>(c_, 0x6E0C08u, &func_0058C638, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x4d) * 4u))))), (uint64_t)(uint32_t)(param_1));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc6) * 4u)))) == 0))
    {
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(199) * 4u))))));
    }
    else
    {
        acall<uint64_t>(c_, 0x6E0C9Cu, &func_00674CC8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc6) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xc6) * 4u)), (uint32_t)(((uint32_t)(0))));
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(199) * 4u))))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(200) * 4u))))));
    }
    else
    {
        acall<uint64_t>(c_, 0x6E0CBCu, &func_00674CC8, (uint64_t)(uint32_t)(iVar1));
        wr32(((uint32_t)((param_1) + (uint32_t)(199) * 4u)), (uint32_t)(((uint32_t)(0))));
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(200) * 4u))))));
    }
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u))))));
    }
    else
    {
        acall<uint64_t>(c_, 0x6E0CDCu, &func_00674CC8, (uint64_t)(uint32_t)(iVar1));
        wr32(((uint32_t)((param_1) + (uint32_t)(200) * 4u)), (uint32_t)(((uint32_t)(0))));
        iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u))))));
    }
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x6E0CFCu, &func_00674CC8, (uint64_t)(uint32_t)(iVar1));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xc9) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1052))) * 4u)));
    puVar3 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1050))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8e) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x104d))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xae) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8e) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
    acall<uint64_t>(c_, 0x6E0C74u, &func_00700EA8, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_006E89B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6E89D0u, &func_005898F8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x134)))))), (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x6E89DCu, &func_00700940, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_006E8A40(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x170)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0xa0)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iVar3 + 0x9c)))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0x98)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 0xa4)))))));
    return;
}
}

void Auto_006E98F8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6E9910u, &func_007004E0);
    acall<uint64_t>(c_, 0x0u, &func_006E9668, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_006F0518()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6F0528u, &func_005A88C8);
    return;
}
}

void Auto_006F0540()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6F0550u, &func_005A8BB0);
    return;
}
}

void Auto_006F0568(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D87D60u) + 0x228)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87D60u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x6F058Cu, &func_005AB198);
    return;
}
}

void Auto_006F05A0(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6F05C0u, &func_005A9808, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_3));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1001))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x228)))))));
    return;
}
}

void Auto_006F05E8(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6F0608u, &func_005A9808, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_3));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1001))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x228)))))));
    return;
}
}

void Auto_006F0630(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D87D60u) + 0x228)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87D60u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x6F0654u, &func_005AB198);
    return;
}
}

double Auto_006F07C0(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    dVar2 = ((double)(rdf(((uint32_t)((param_2 + 0x48))))));
    if ((!(param_1 > dVar2)))
    {
        dVar3 = ((double)(rdf(((uint32_t)((param_2 + 0x50))))));
        if ((!(dVar3 > 0.0)))
        {
            return 0.0;
        }
        dVar1 = ((double)(rdf(((uint32_t)((param_2 + 0x44))))));
        if ((!(param_1 > dVar1)))
        {
            return dVar3;
        }
        return ((double)(((((float)((param_1 * dVar3))) / ((float)((dVar1 - dVar2)))) + (((float)((dVar2 * dVar3))) / ((float)((dVar2 - dVar1)))))));
    }
    dVar3 = ((double)(rdf(((uint32_t)((param_2 + 0x54))))));
    if ((!(dVar3 > ((double)(rdf(0x00D87D64u))))))
    {
        return ((double)(rdf(0x00D87D64u)));
    }
    if ((!(((double)(rdf(((uint32_t)((param_2 + 0x4c)))))) > param_1)))
    {
        return (-(dVar3));
    }
    return ((double)((((float)((param_1 - dVar2))) * ((float)((dVar3 / ((double)(((float)((dVar2 - ((double)(rdf(((uint32_t)((param_2 + 0x4c)))))))))))))))));
}
}

void Auto_006F09D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6F09F8u, &func_007220C0, (uint64_t)(uint32_t)(param_1));
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFFC004u) + (uint32_t)(((int32_t)(ppuVar2)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((iVar1 + 0x4c)));
    wr32(param_1, (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_006F0A70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x6F0A90u, &func_007220C0, (uint64_t)(uint32_t)(param_1));
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFFC004u) + (uint32_t)(((int32_t)(ppuVar2)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((iVar1 + 0x4c)));
    wr32(param_1, (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_006F0D58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D87D68u) + 0x4c)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87D68u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x6F0D7Cu, &func_00722298);
    return;
}
}

void Auto_006F0D90(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D87D68u) + 0x4c)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87D68u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x6F0DB4u, &func_00722298);
    return;
}
}

void Auto_006F4630(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D87DD4u) + 0x23c)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87DD4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x6F4654u, &func_00700EA8);
    return;
}
}

void Auto_006F4A30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D87DD4u) + 0x23c)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D87DD4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x6F4A54u, &func_00700EA8);
    return;
}
}

void Auto_006FE2D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x6FE2E4u, &func_00627730, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    return;
}
}

uint32_t Auto_007000A0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xa4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xa0)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x9c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

uint32_t Auto_007000C8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xb4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xac)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xb0)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xa8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

void Auto_00700E38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D87F68u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D87F68u) + 0x230)))));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x700E70u, &func_006A08E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x43) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xf7e))) * 4u)))))));
    acall<uint64_t>(c_, 0x700E84u, &func_0067AB78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xf7d))) * 4u)))))));
    return;
}
}


void Auto_00703DE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    piVar1 = ((uint32_t)((param_1 + 0xc)));
    iVar4 = 0;
    lVar5 = ((int64_t)(0x129));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1020))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1030))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1040))), (uint32_t)(((uint32_t)(0))));
    do
    {
        iVar2 = (iVar4 * 0x10);
        iVar4 = (iVar4 + 1);
        piVar3 = ((uint32_t)((iVar2 + ((int32_t)rd32(piVar1)))));
        if ((((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))) < ((int32_t)rd32(piVar3))))
        {
            wr32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(piVar3))));
        }
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    return;
}
}

void Auto_00703E40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    piVar1 = ((uint32_t)((param_1) + (uint32_t)((3) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1030)))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1020)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1040)))))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xe90))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xe70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xe80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x700))), (uint32_t)(((uint32_t)(0))));
    iVar2 = ((int32_t)rd32(piVar1));
    wr32(((uint32_t)((iVar2 + 0x6a0))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x6a0))))) - (((((((((((((((((((((((((((((((int32_t)rd32(((uint32_t)((iVar2 + 0x390))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x3f0)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x4a0)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x4b0)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x570)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x620)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x680)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x690)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 2000)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x860)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x870)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x8e0)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x9b0)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0xa40)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0xa50)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x440)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x480)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x490)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x500)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x5d0)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x660)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x670)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x770)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x820)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x880)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x890)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x950)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0xa00)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0xa60)))))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0xa70)))))))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x390))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x3f0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x440))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x480))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x4a0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x490))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x4b0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x500))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x570))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x5d0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x620))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x660))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x680))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x670))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x690))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x770))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 2000))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x820))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x860))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x880))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x870))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x890))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x8e0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x950))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x9b0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xa00))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xa40))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xa60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xa50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xa70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1090))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x00001210u) + (uint32_t)(((int32_t)rd32(piVar1))))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1220))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x00001230u) + (uint32_t)(((int32_t)rd32(piVar1))))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x00001240u) + (uint32_t)(((int32_t)rd32(piVar1))))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1250))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1270))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x1280))), (uint32_t)(((uint32_t)(0))));
    return;
}
}


void Auto_00707448(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8800Cu);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x707474u, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))));
    return;
}
}


void Auto_007074F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8800Cu);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x70751Cu, &func_0054E610, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))));
    return;
}
}




uint64_t Auto_007086D8(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        return ((uint64_t)(0));
    }
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) < (iVar4 + 0x14)))
    {
        acall<uint32_t>(c_, 0x708868u, &func_0054ECD0, (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0x14)))), (int64_t)(int32_t)(0x14));
        iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    }
    puVar5 = ((uint32_t)(((iVar4 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)((iVar4 + 0x14)));
    wr32(((uint32_t)((puVar5) + (uint32_t)(4) * 4u)), (uint32_t)(param_5));
    wr32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u)), (uint32_t)(param_6));
    wr32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((puVar5) + (uint32_t)(3) * 4u)), (uint32_t)(param_4));
    wr32(puVar5, (uint32_t)(((uint32_t)(5))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(param_2))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(8) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar5) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0xc) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))))));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0x10) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0x11) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0x12) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar5) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u))))));
    return ((uint64_t)(0));
}
}

uint64_t Auto_00709040(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        return ((uint64_t)(0));
    }
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) < (iVar3 + 0xc)))
    {
        acall<uint32_t>(c_, 0x709190u, &func_0054ECD0, (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0x14)))), (int64_t)(int32_t)(0xc));
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    }
    puVar4 = ((uint32_t)(((iVar3 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)((iVar3 + 0xc)));
    wr32(((uint32_t)((puVar4) + (uint32_t)(4) * 4u)), (uint32_t)(param_5));
    wr32(puVar4, (uint32_t)(((uint32_t)(10))));
    wr32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u)), (uint32_t)(param_6));
    wr32(((uint32_t)((puVar4) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((puVar4) + (uint32_t)(3) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((puVar4) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(param_2))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((puVar4) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((puVar4) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))));
    wr32(((uint32_t)((puVar4) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((puVar4) + (uint32_t)(8) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar4) + (uint32_t)(9) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar4) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))))));
    return ((uint64_t)(0));
}
}




void Auto_00711000(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    uVar3 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((iVar4 + 0x128))))) != 0))
    {
        uVar3 = ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 0x128))))) + 0x168))))) >> 7) & 1);
    }
    uVar5 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((iVar4 + 300))))) != 0))
    {
        uVar5 = ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 300))))) + 0x168))))) >> 7) & 1);
    }
    if ((uVar3 == 0))
    {
        if ((uVar5 == 0))
        {
            goto LAB_007110e0;
        }
        cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 100)))));
    }
    else
    {
        if ((uVar5 != 0))
        {
            goto LAB_00711058;
        }
        cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 100)))));
    }
    if ((cVar1 != '\0'))
    {
LAB_007110e0:;
        if ((((int8_t)rd8(((uint32_t)((param_1 + 0x18))))) != '\0'))
        {
            return;
        }
        wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(1))));
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x128)))));
        if ((iVar2 != 0))
        {
            wr32(((uint32_t)((iVar2 + 0x54))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x54))))) + 1)));
            iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
        }
        iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 300)))));
        if ((iVar4 == 0))
        {
            return;
        }
        wr32(((uint32_t)((iVar4 + 0x54))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 0x54))))) + 1)));
        return;
    }
LAB_00711058:;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x18))))) == '\0'))
    {
        return;
    }
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(0))));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x128)))));
    if ((iVar2 != 0))
    {
        wr32(((uint32_t)((iVar2 + 0x54))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x54))))) + (-(1)))));
        iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    }
    iVar4 = ((int32_t)rd32(((uint32_t)((iVar4 + 300)))));
    if ((iVar4 == 0))
    {
        return;
    }
    wr32(((uint32_t)((iVar4 + 0x54))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 0x54))))) + (-(1)))));
    return;
}
}

void Auto_007111F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D880D0u) + 0x30)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D880D0u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x71121Cu, &func_00723AC8);
    return;
}
}

void Auto_00711230(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)((rd32(0x00D880D0u) + 0x30)));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D880D0u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x711254u, &func_00723AC8);
    return;
}
}

void Auto_00718C58(uint32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x170))))) + 0xb0))))) != 0xff))
    {
        acall<uint64_t>(c_, 0x718C88u, &func_0071A128, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    }
    return;
}
}

void Auto_00722070(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x722088u, &func_00711A00);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xec6))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x4c)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_007220C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7220D8u, &func_00711A00);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xec6))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x4c)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_007221F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(rd32(0x00D8824Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D8824Cu) + 0x4c)))));
    wr32(param_1, (uint32_t)(iVar1));
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x72223Cu, &func_00667540, (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))) + 0xbc)), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x722260u, &func_00667540, (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)))) + 0xbc)), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x722278u, &func_00711B38, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00722298(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(rd32(0x00D8824Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D8824Cu) + 0x4c)))));
    wr32(param_1, (uint32_t)(iVar1));
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x7222E4u, &func_00667540, (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))) + 0xbc)), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x722308u, &func_00667540, (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)))) + 0xbc)), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x722320u, &func_00711B38, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00723968(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88268u)));
    acall<uint64_t>(c_, 0x723984u, &func_007228A0);
    return;
}
}

void Auto_00723998(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7239B0u, &func_00722830);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xebf))) * 4u)))))));
    return;
}
}

void Auto_007239D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7239E8u, &func_00722830);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xebf))) * 4u)))))));
    return;
}
}

void Auto_00723A70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88268u)));
    acall<uint64_t>(c_, 0x723A8Cu, &func_007228A0);
    return;
}
}

uint32_t Auto_00723D60(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int64_t lVar4 = 0;
    piVar3 = ((uint32_t)(((int32_t)rd32(param_1))));
    iVar2 = ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) - ((int32_t)(piVar3))) >> 3);
    if ((iVar2 != 0))
    {
        iVar1 = ((int32_t)rd32(piVar3));
        lVar4 = (((((int64_t)(iVar2)) - 1) & 0xffffffffu) + 1);
        while (1)
        {
            if ((iVar1 == param_2))
            {
                return ((uint32_t)(1));
            }
            piVar3 = ((uint32_t)((piVar3) + (uint32_t)((2) * 4u)));
            lVar4 = (lVar4 + (-(1)));
            if ((lVar4 == 0))
            {
                break;
            }
            iVar1 = ((int32_t)rd32(piVar3));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_007245A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x7245B8u, &func_004B1830);
    return uVar1;
}
}

void Auto_007245D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7245E0u, &func_004B2F38);
    return;
}
}

void Auto_00724698(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D8828Cu)));
    ppuVar3 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x7246D8u, &func_00486208, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xeb4))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xb0)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_00724710(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    iVar2 = ((int32_t)(rd32(0x00D8828Cu)));
    ppuVar3 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(iVar2));
    acall<uint64_t>(c_, 0x724750u, &func_00486208, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xeb4))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xb0)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_00724788(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D88294u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D88294u) + 0xb0)))));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint32_t>(c_, 0x7247C0u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x7247CCu, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xeb6))) * 4u)))))));
    return;
}
}

void Auto_007247F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D88294u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D88294u) + 0xb0)))));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint32_t>(c_, 0x724828u, &func_004B2F38, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x724834u, &func_00486278, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xeb6))) * 4u)))))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(006BCE68, Auto_006BCE68, DECOMP_CALLS)
DECOMP_EXPORT(006C5F58, Auto_006C5F58, DECOMP_CALLS)
DECOMP_EXPORT(006D0220, Auto_006D0220, DECOMP_CALLS)
DECOMP_EXPORT(006E0908, Auto_006E0908, DECOMP_CALLS)
DECOMP_EXPORT(006E0BC8, Auto_006E0BC8, DECOMP_CALLS)
DECOMP_EXPORT(006E89B0, Auto_006E89B0, DECOMP_CALLS)
DECOMP_EXPORT(006E8A40, Auto_006E8A40, DECOMP_CALLS)
DECOMP_EXPORT(006E98F8, Auto_006E98F8, DECOMP_CALLS)
DECOMP_EXPORT(006F0518, Auto_006F0518, DECOMP_CALLS)
DECOMP_EXPORT(006F0540, Auto_006F0540, DECOMP_CALLS)
DECOMP_EXPORT(006F0568, Auto_006F0568, DECOMP_CALLS)
DECOMP_EXPORT(006F05A0, Auto_006F05A0, DECOMP_CALLS)
DECOMP_EXPORT(006F05E8, Auto_006F05E8, DECOMP_CALLS)
DECOMP_EXPORT(006F0630, Auto_006F0630, DECOMP_CALLS)
DECOMP_EXPORT(006F07C0, Auto_006F07C0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(006F09D8, Auto_006F09D8, DECOMP_CALLS)
DECOMP_EXPORT(006F0A70, Auto_006F0A70, DECOMP_CALLS)
DECOMP_EXPORT(006F0D58, Auto_006F0D58, DECOMP_CALLS)
DECOMP_EXPORT(006F0D90, Auto_006F0D90, DECOMP_CALLS)
DECOMP_EXPORT(006F4630, Auto_006F4630, DECOMP_CALLS)
DECOMP_EXPORT(006F4A30, Auto_006F4A30, DECOMP_CALLS)
DECOMP_EXPORT(006FE2D0, Auto_006FE2D0, DECOMP_CALLS)
DECOMP_EXPORT(007000A0, Auto_007000A0, DECOMP_CALLS)
DECOMP_EXPORT(007000C8, Auto_007000C8, DECOMP_CALLS)
DECOMP_EXPORT(00700E38, Auto_00700E38, DECOMP_CALLS)
DECOMP_EXPORT(00703DE0, Auto_00703DE0, DECOMP_CALLS)
DECOMP_EXPORT(00703E40, Auto_00703E40, DECOMP_CALLS)
DECOMP_EXPORT(00707448, Auto_00707448, DECOMP_CALLS)
DECOMP_EXPORT(007074F0, Auto_007074F0, DECOMP_CALLS)
DECOMP_EXPORT(007086D8, Auto_007086D8, DECOMP_CALLS)
DECOMP_EXPORT(00709040, Auto_00709040, DECOMP_CALLS)
DECOMP_EXPORT(00711000, Auto_00711000, DECOMP_CALLS)
DECOMP_EXPORT(007111F8, Auto_007111F8, DECOMP_CALLS)
DECOMP_EXPORT(00711230, Auto_00711230, DECOMP_CALLS)
DECOMP_EXPORT(00718C58, Auto_00718C58, DECOMP_CALLS)
DECOMP_EXPORT(00722070, Auto_00722070, DECOMP_CALLS)
DECOMP_EXPORT(007220C0, Auto_007220C0, DECOMP_CALLS)
DECOMP_EXPORT(007221F0, Auto_007221F0, DECOMP_CALLS)
DECOMP_EXPORT(00722298, Auto_00722298, DECOMP_CALLS)
DECOMP_EXPORT(00723968, Auto_00723968, DECOMP_CALLS)
DECOMP_EXPORT(00723998, Auto_00723998, DECOMP_CALLS)
DECOMP_EXPORT(007239D0, Auto_007239D0, DECOMP_CALLS)
DECOMP_EXPORT(00723A70, Auto_00723A70, DECOMP_CALLS)
DECOMP_EXPORT(00723D60, Auto_00723D60, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(007245A8, Auto_007245A8, DECOMP_CALLS)
DECOMP_EXPORT(007245D0, Auto_007245D0, DECOMP_CALLS)
DECOMP_EXPORT(00724698, Auto_00724698, DECOMP_CALLS)
DECOMP_EXPORT(00724710, Auto_00724710, DECOMP_CALLS)
DECOMP_EXPORT(00724788, Auto_00724788, DECOMP_CALLS)
DECOMP_EXPORT(007247F0, Auto_007247F0, DECOMP_CALLS)

// calls_00725010.cpp -- functions 0x00725010-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00726598(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D882B4u)));
    acall<uint64_t>(c_, 0x7265B4u, &func_008D726C);
    return;
}
}

uint64_t Auto_007267A0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 != ((uint32_t)(0x0))))
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((0x00002048u) + (uint32_t)(param_1)))))));
    }
    if ((param_3 == ((uint32_t)(0x0))))
    {
        return ((uint64_t)(1));
    }
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x204c)))))));
    return ((uint64_t)(1));
}
}

void Auto_00726978()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00726948, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00726988(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x20dc))))) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x7269B0u, &func_007947F0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x20dc)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint32_t Auto_007269D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x7269E4u, &func_0079E8A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf1c)))))))));
    return uVar1;
}
}

uint32_t Auto_00726A00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x726A14u, &func_0079EE40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf1c)))))))));
    return uVar1;
}
}

uint32_t Auto_00726A30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x726A44u, &func_0079ED68, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf1c)))))))));
    return uVar1;
}
}

uint32_t Auto_00726A60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x726A74u, &func_0079ECB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf1c)))))))));
    return uVar1;
}
}

uint32_t Auto_00726A90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x726AA4u, &func_007A4338, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf1c)))))));
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 0x20);
    }
    return ((uint32_t)(iVar1));
}
}

uint32_t Auto_00726AD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x726AE4u, &func_007A4788, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf1c)))))));
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 0x20);
    }
    return ((uint32_t)(iVar1));
}
}

uint32_t Auto_00726B10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x726B24u, &func_007A3778, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf1c)))))));
    iVar1 = 0;
    if ((iVar2 != 0))
    {
        iVar1 = (iVar2 + 0x20);
    }
    return ((uint32_t)(iVar1));
}
}

uint32_t Auto_00726B50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x726B64u, &func_007A3BC8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf1c)))))))));
    return uVar1;
}
}

void Auto_007316D0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007316A0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00732A40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))) | 0x40)));
    acall<uint64_t>(c_, 0x732A68u, &func_0072BBA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00732C90(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D88374u)));
    acall<uint64_t>(c_, 0x732CB8u, &func_0078CFE0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe7d))) * 4u)))))));
    return;
}
}

void Auto_00732D70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D88374u)));
    acall<uint64_t>(c_, 0x732DA0u, &func_0078CFE0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe7d))) * 4u)))))));
    acall<uint64_t>(c_, 0x732DB4u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00732DD0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D88374u)));
    acall<uint64_t>(c_, 0x732DF8u, &func_0078CFE0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x14) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe7d))) * 4u)))))));
    return;
}
}

void Auto_00733C40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00733C10, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00733EC0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    if ((((int32_t)(uVar1)) < 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    acall<uint32_t>(c_, 0x733F10u, &func_008B1A4C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(((((((((uint64_t)(uVar1)) & 0x1fffffff) * 8) + ((((uint64_t)(uVar1)) & 0x1ffffff) * 0x80)) + ((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x50)))))))) & 0xffffffffu) + 0x44)), (int64_t)(int32_t)(0xc));
    return param_1;
}
}

uint32_t Auto_00733F58(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    if ((((int32_t)(uVar1)) < 0))
    {
        acall<uint32_t>(c_, 0x733FA4u, &func_008B1A4C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10))))))) + 0x3c)), (int64_t)(int32_t)(0xc));
        return param_1;
    }
    acall<uint32_t>(c_, 0x733FD4u, &func_008B1A4C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(((((((((uint64_t)(uVar1)) & 0x1fffffff) * 8) + ((((uint64_t)(uVar1)) & 0x1ffffff) * 0x80)) + ((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x50)))))))) & 0xffffffffu) + 0x38)), (int64_t)(int32_t)(0xc));
    return param_1;
}
}

void Auto_00734E90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x734EB0u, &func_0073D6C8, (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5c)))))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x60)))))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74)))))));
    wr8(((uint32_t)((param_1 + 0x78))), (uint8_t)(((uint8_t)((((uint8_t)((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x4c))))) >> 7))) & 1)))));
    return;
}
}

void Auto_00734F90(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x734FB4u, &func_0073D720, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe6f))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00735050(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x735074u, &func_0073D720, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe6f))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_007380D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007380A8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007380E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x738108u, &func_0073D6C8, (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x54))), (uint8_t)(((uint8_t)((((uint8_t)((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x4c))))) >> 7))) & 1)))));
    return;
}
}

void Auto_007388F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x73891Cu, &func_0073D720, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe67))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_007389A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7389C4u, &func_0073D720, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe67))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0073D710()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0073D6E0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0073D9C0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0073D990, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0073D9D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8840Cu)));
    acall<uint64_t>(c_, 0x73D9ECu, &func_008D726C);
    return;
}
}

uint32_t Auto_0073DA00(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x73DA28u, &func_00523BB0, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x100), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1))));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return puVar1;
}
}

void Auto_0073E0E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x690)))));
    if ((iVar1 != 0))
    {
        iVar3 = 0;
        do
        {
            iVar2 = (iVar3 * 4);
            iVar3 = (iVar3 + 1);
            acall<uint64_t>(c_, 0x73E13Cu, &func_00799458, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 0x688)))))))))) + 8))))) + 0x10)))))));
        }
        while ((iVar1 != iVar3));
    }
    return;
}
}

void Auto_0073E168(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x280))))) != '\0'))
    {
        ppuVar1 = 0x00D8BD64u;
        acall<uint64_t>(c_, 0x73E1B4u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88414u)));
        wr8(((uint32_t)((param_1 + 0x280))), (uint8_t)(((uint8_t)(0))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x380))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x73E1E0u, &func_00445A48, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe55))) * 4u)))));
        wr8(((uint32_t)((param_1 + 0x380))), (uint8_t)(((uint8_t)(0))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x480))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x73E1F8u, &func_00445A48, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe52))) * 4u)))));
        wr8(((uint32_t)((param_1 + 0x480))), (uint8_t)(((uint8_t)(0))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x600))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x73E210u, &func_00445A48, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe51))) * 4u)))));
        wr8(((uint32_t)((param_1 + 0x600))), (uint8_t)(((uint8_t)(0))));
    }
    return;
}
}

void Auto_0073E220(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x280))))) == '\0'))
    {
        ppuVar1 = 0x00D8BD64u;
        acall<uint64_t>(c_, 0x73E26Cu, &func_00446AF0, (uint64_t)(uint32_t)(rd32(0x00D88414u)));
        wr8(((uint32_t)((param_1 + 0x280))), (uint8_t)(((uint8_t)(1))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x380))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x73E298u, &func_00446AF0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe55))) * 4u)))));
        wr8(((uint32_t)((param_1 + 0x380))), (uint8_t)(((uint8_t)(1))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x480))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x73E2B0u, &func_00446AF0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe52))) * 4u)))));
        wr8(((uint32_t)((param_1 + 0x480))), (uint8_t)(((uint8_t)(1))));
    }
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x600))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x73E2C8u, &func_00446AF0, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe51))) * 4u)))));
        wr8(((uint32_t)((param_1 + 0x600))), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_0073E7D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x73E7ECu, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D88424u)), (uint64_t)(uint32_t)(rd32(0x00D88428u)));
    return;
}
}

void Auto_00740FF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x74100Cu, &func_00740AA8, (int64_t)(int32_t)(param_1));
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x74102Cu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe4e))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_00741888(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00741210, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

uint32_t Auto_00741C00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x741C28u, &func_00447E70, (int64_t)(int32_t)(0x784), (uint64_t)(uint32_t)(rd32(0x00D8842Cu)), (int64_t)(int32_t)(0x13))));
    uVar1 = ((iVar2 + 0x84) & 0xffffff80u);
    uVar3 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        wr32(((uint32_t)((uVar1 - 4))), (uint32_t)(iVar2));
        uVar3 = uVar1;
        if ((uVar1 != 0))
        {
            acall<uint64_t>(c_, 0x741C68u, &func_00741898, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_1));
        }
    }
    return uVar3;
}
}

void Auto_007446C8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00744698, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007446D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7446F4u, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D88464u)), (uint64_t)(uint32_t)(rd32(0x00D88468u)));
    return;
}
}

uint64_t Auto_00744830(int32_t param_1)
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
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xfd))))) != '\0'))
    {
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x74))))) != 0))
        {
            lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x74))))))) - 1) & 0xffffffffu) + 1)));
            puVar2 = rd32(((uint32_t)((param_1 + 0x70))));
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
    }
    return (uVar3 & 0xffffffffu);
}
}

uint64_t Auto_007448D8(int32_t param_1)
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
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xfc))))) != '\0'))
    {
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x68))))) != 0))
        {
            lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x68))))))) - 1) & 0xffffffffu) + 1)));
            puVar2 = rd32(((uint32_t)((param_1 + 100))));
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
    }
    return (uVar3 & 0xffffffffu);
}
}

void Auto_00744980(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8846Cu)));
    acall<uint64_t>(c_, 0x74499Cu, &func_008D726C);
    return;
}
}

void Auto_007451F8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x745210u, &func_00744F98);
    acall<uint64_t>(c_, 0x745220u, &func_00447EB0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe3d))) * 4u)))), (int64_t)(int32_t)(0x28));
    return;
}
}

uint32_t Auto_00745588(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7455B0u, &func_00447E70, (int64_t)(int32_t)(0x104), (uint64_t)(uint32_t)(rd32(0x00D88470u)), (int64_t)(int32_t)(0x1c))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x7455CCu, &func_007453E0, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_1));
    }
    return ((uint32_t)(iVar1));
}
}

void Auto_00747230(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00746E68, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00748248()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00748218, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_00748258(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar2 = 0;
    cVar3 = ((int8_t)(acall<uint64_t>(c_, 0x74827Cu, &func_00953328, (int64_t)(int32_t)((param_1 + 0x68)))));
    bVar1 = 0;
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint64_t)(acall<uint8_t>(c_, 0x748298u, &func_007B34E0, (int64_t)(int32_t)((param_1 + 0xe0)))));
        bVar1 = ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
    }
    return bVar1;
}
}

uint8_t Auto_007482C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar2 = 0;
    cVar3 = ((int8_t)(acall<uint64_t>(c_, 0x7482ECu, &func_00953328, (int64_t)(int32_t)((param_1 + 0x58)))));
    bVar1 = 0;
    if ((cVar3 != '\0'))
    {
        uVar2 = ((uint64_t)(acall<uint8_t>(c_, 0x748308u, &func_007B34E0, (int64_t)(int32_t)((param_1 + 0xc4)))));
        bVar1 = ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
    }
    return bVar1;
}
}

uint64_t Auto_0074FBE0(int32_t param_1)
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
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xa0))))) != 0))
    {
        lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa0))))))) - 1) & 0xffffffffu) + 1)));
        puVar2 = rd32(((uint32_t)((param_1 + 0x9c))));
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

uint64_t Auto_0074FC78(int32_t param_1)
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
    if ((((int8_t)rd8(((uint32_t)((param_1 + 5))))) != '\0'))
    {
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x90))))) != 0))
        {
            lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x90))))))) - 1) & 0xffffffffu) + 1)));
            puVar2 = rd32(((uint32_t)((param_1 + 0x8c))));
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
    }
    return (uVar3 & 0xffffffffu);
}
}

uint64_t Auto_0074FD20(int32_t param_1)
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
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x94))))) != 0))
    {
        lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x94))))))) - 1) & 0xffffffffu) + 1)));
        puVar2 = rd32(((uint32_t)((param_1 + 0x90))));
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

void Auto_0074FDB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D884A8u)));
    acall<uint64_t>(c_, 0x74FDD4u, &func_008D726C);
    return;
}
}

uint64_t Auto_0074FDF8(int32_t param_1)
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
    if ((((int8_t)rd8(((uint32_t)((param_1 + 4))))) != '\0'))
    {
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x84))))) != 0))
        {
            lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x84))))))) - 1) & 0xffffffffu) + 1)));
            puVar2 = rd32(((uint32_t)((param_1 + 0x80))));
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
    }
    return (uVar3 & 0xffffffffu);
}
}

void Auto_0074FEA0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x74FEBCu, &func_00526018, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D884B0u)), (uint64_t)(uint32_t)(rd32(0x00D884B4u)));
    return;
}
}

void Auto_00750368(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x750380u, &func_00750130);
    acall<uint64_t>(c_, 0x750390u, &func_00447EB0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe28))) * 4u)))), (int64_t)(int32_t)(0x1d));
    return;
}
}

void Auto_00750728(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x750740u, &func_00750568);
    acall<uint64_t>(c_, 0x750750u, &func_00447EB0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe28))) * 4u)))), (int64_t)(int32_t)(0x2d1));
    return;
}
}

uint32_t Auto_00751D48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x751D70u, &func_00447E70, (int64_t)(int32_t)(0x178), (uint64_t)(uint32_t)(rd32(0x00D884C4u)), (int64_t)(int32_t)(0xf))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x751D8Cu, &func_00751850, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_1));
    }
    return ((uint32_t)(iVar1));
}
}

uint64_t Auto_00753198(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7531C0u, &func_00956A88, (int64_t)(int32_t)((param_1 + 0x68)));
    acall<uint64_t>(c_, 0x7531CCu, &func_00752AE0, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x7531D4u, &func_00751DA8, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x7531DCu, &func_00748338, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x7531E4u, &func_00953A68, (int64_t)(int32_t)((param_1 + 0x68)));
    acall<uint64_t>(c_, 0x7531F0u, &func_00793AB8, (int64_t)(int32_t)(param_1));
    return ((uint64_t)(1));
}
}

uint64_t Auto_00753870(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7538A0u, &func_00956A88, (int64_t)(int32_t)((param_1 + 0x58)));
    acall<uint64_t>(c_, 0x7538ACu, &func_00753210, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x7538B4u, &func_0074F5D0, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x7538BCu, &func_00751028, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x7538C4u, &func_0074BC80, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x7538CCu, &func_00953A68, (int64_t)(int32_t)((param_1 + 0x58)));
    acall<uint64_t>(c_, 0x7538E0u, &func_00793AB8, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x20b4)));
    return ((uint64_t)(1));
}
}

void Auto_00753D60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00753908, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

uint32_t Auto_00755B20(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x755B48u, &func_00447E70, (int64_t)(int32_t)(0x194), (uint64_t)(uint32_t)(rd32(0x00D884C4u)), (int64_t)(int32_t)(0x2c3))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x755B64u, &func_00755620, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_1));
    }
    return ((uint32_t)(iVar1));
}
}

void Auto_00755BD0(int32_t param_1, int32_t param_2)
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
        wrf(((uint32_t)(rd32(0x00D884E0u))), (float)(SQRT(rdf(((uint32_t)((rd32(0x00D884DCu) + 0x28)))))));
        return;
    }
    return;
}
}

void Auto_00755C00()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00755BD0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00756258(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D884E8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) != 0))
    {
        ppuVar1 = 0x00D8BD64u;
        acall<uint64_t>(c_, 0x7562ACu, &func_00524A40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))))), (uint64_t)(uint64_t)((((uint64_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(param_1)) + 0x3e))))))) << 1)));
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe20))) * 4u)))))));
    acall<uint64_t>(c_, 0x7562C0u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00756808(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        acall<uint64_t>(c_, 0x756858u, &func_00756C08, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (int64_t)(int32_t)((param_1 + 0x38)));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        acall<uint64_t>(c_, 0x756878u, &func_00799100, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (int64_t)(int32_t)((param_1 + 0x38)));
    }
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x756898u, &func_00757CB8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_1 + 0x38)));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        acall<uint64_t>(c_, 0x7568B8u, &func_0079AFC0, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (int64_t)(int32_t)((param_1 + 0x38)));
    }
    acall<uint64_t>(c_, 0x7568C4u, &func_00756350, (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x000020D4u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))));
    return;
}
}

void Auto_007568F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    piVar1 = ((uint32_t)((param_1 + 0x38)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        acall<uint64_t>(c_, 0x756934u, &func_00756C08, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint32_t)(piVar1));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        acall<uint64_t>(c_, 0x756950u, &func_00799100, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (uint64_t)(uint32_t)(piVar1));
    }
    if ((((int32_t)rd32(piVar1)) == 0))
    {
        wr16(((uint32_t)((param_1 + 0x3e))), (uint16_t)(((uint16_t)(0xffff))));
        wr16(((uint32_t)((param_1 + 0x3c))), (uint16_t)(((uint16_t)(0xffff))));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x756984u, &func_0072C1E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
        return;
    }
    wr16(((uint32_t)((param_1 + 0x3c))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x7569C8u, &func_0072C1E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_00756B38(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint16_t uVar4 = 0;
    uint32_t uVar5 = 0;
    puVar2 = rd32(((uint32_t)((param_1 + 0xc0))));
    if ((puVar2 != ((uint32_t)(0x0))))
    {
        uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0xc4)))));
        if ((uVar1 == 0))
        {
            return;
        }
        uVar4 = ((uint16_t)rd16(puVar2));
        puVar3 = puVar2;
        if ((uVar4 != param_2))
        {
            uVar5 = ((uint32_t)(uVar1));
            do
            {
                puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 2u)));
                uVar5 = (uVar5 - 1);
                if ((uVar5 == 0))
                {
                    return;
                }
                uVar4 = ((uint16_t)rd16(puVar3));
            }
            while ((((uint32_t)(uVar4)) != (param_2 & 0xffff)));
        }
        wr16(puVar3, (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)((uVar1 - 1)) * 2u))))));
        wr16(((uint32_t)((puVar2) + (uint32_t)((uVar1 - 1)) * 2u)), (uint16_t)(uVar4));
        wr16(((uint32_t)((param_1 + 0xc4))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0xc4))))) + (-(1)))))));
        return;
    }
    if ((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0xc4))))))) == (param_2 & 0xffff)))
    {
        wr16(((uint32_t)((param_1 + 0xc4))), (uint16_t)(((uint16_t)(0xffff))));
        return;
    }
    if ((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0xc6))))))) == (param_2 & 0xffff)))
    {
        wr16(((uint32_t)((param_1 + 0xc6))), (uint16_t)(((uint16_t)(0xffff))));
        return;
    }
    return;
}
}

void Auto_00756F50(int32_t param_1, int32_t param_2)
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
        wrf(((uint32_t)(rd32(0x00D884F4u))), (float)(SQRT(rdf(((uint32_t)((rd32(0x00D884F0u) + 0x28)))))));
        return;
    }
    return;
}
}

void Auto_00756F80()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00756F50, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00756F90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x756FB0u, &func_007A4D60, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    wr8(((uint32_t)((param_1 + 0x94))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00756FD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x756FF0u, &func_007A3628, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    wr8(((uint32_t)((param_1 + 0x94))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_00757050(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x757068u, &func_007A16E8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_007570D0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(param_2, (float)(SQRT(rdf(((uint32_t)((param_1 + 0x7c)))))));
    wrf(param_3, (float)(SQRT(rdf(((uint32_t)((param_1 + 0x80)))))));
    return;
}
}

uint8_t Auto_00758950(double param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    fVar1 = rdf(param_2);
    fVar2 = rdf(param_4);
    if (((fVar1 < fVar2) || (fVar2 = rdf(param_5), fVar3 = rdf(0x00D88528u), (fVar2 < fVar1))))
    {
        fVar3 = ((fVar1 - fVar2) * (fVar1 - fVar2));
    }
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
    if (((fVar1 < fVar2) || (fVar2 = rdf(((uint32_t)((param_5) + (uint32_t)(1) * 4u))), (fVar2 < fVar1))))
    {
        fVar3 = (((fVar1 - fVar2) * (fVar1 - fVar2)) + fVar3);
    }
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    fVar2 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
    if (((fVar1 < fVar2) || (fVar2 = rdf(((uint32_t)((param_5) + (uint32_t)(2) * 4u))), (fVar2 < fVar1))))
    {
        fVar3 = (((fVar1 - fVar2) * (fVar1 - fVar2)) + fVar3);
    }
    return ((uint8_t)((!(fVar3 > ((float)((param_1 * param_1)))))));
}
}

void Auto_00759CC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88538u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x759CECu, &func_00563470);
    return;
}
}

void Auto_00759D50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88538u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x759D74u, &func_00563470);
    return;
}
}

void Auto_00759D88(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x759DA0u, &func_005633F0);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe0b))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00759DD0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x759DE8u, &func_005633F0);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe0b))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00759F48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x759F60u, &func_00763AA8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe09))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00759F88(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x759FA0u, &func_00763AA8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xe09))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0075B450(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) == 0))
    {
        acall<uint8_t>(c_, 0x0u, &func_0075A708);
        return;
    }
    return;
}
}

uint8_t Auto_0075BD88(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint8_t uVar5 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar1));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(uVar4));
    if ((8 < uVar4))
    {
        wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(8))));
    }
    if (((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)))) == 1) || (((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)))) != 2)))
    {
        wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(2))));
        uVar5 = ((uint8_t)(acall<uint64_t>(c_, 0x75BE0Cu, &func_007639F0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        return uVar5;
    }
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)(1))));
    uVar5 = ((uint8_t)(acall<uint64_t>(c_, 0x75BE3Cu, &func_007639F0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    return uVar5;
}
}

void Auto_0075F8B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x44))))) == 0))
    {
        acall<uint64_t>(c_, 0x0u, &func_0075F168);
        return;
    }
    return;
}
}

uint8_t Auto_0075F8D0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x44))))) != 0) && (((int8_t)rd8(((uint32_t)((param_2 + 0x22))))) != '\x02')))
    {
        acall<uint32_t>(c_, 0x75F914u, &func_0075EC50, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x44)))))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + 1)));
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x75F93Cu, &func_00763508, (int64_t)(int32_t)((param_1 + 4)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00726598, Auto_00726598, DECOMP_CALLS)
DECOMP_EXPORT(007267A0, Auto_007267A0, DECOMP_CALLS)
DECOMP_EXPORT(00726978, Auto_00726978, DECOMP_CALLS)
DECOMP_EXPORT(00726988, Auto_00726988, DECOMP_CALLS)
DECOMP_EXPORT(007269D0, Auto_007269D0, DECOMP_CALLS)
DECOMP_EXPORT(00726A00, Auto_00726A00, DECOMP_CALLS)
DECOMP_EXPORT(00726A30, Auto_00726A30, DECOMP_CALLS)
DECOMP_EXPORT(00726A60, Auto_00726A60, DECOMP_CALLS)
DECOMP_EXPORT(00726A90, Auto_00726A90, DECOMP_CALLS)
DECOMP_EXPORT(00726AD0, Auto_00726AD0, DECOMP_CALLS)
DECOMP_EXPORT(00726B10, Auto_00726B10, DECOMP_CALLS)
DECOMP_EXPORT(00726B50, Auto_00726B50, DECOMP_CALLS)
DECOMP_EXPORT(007316D0, Auto_007316D0, DECOMP_CALLS)
DECOMP_EXPORT(00732A40, Auto_00732A40, DECOMP_CALLS)
DECOMP_EXPORT(00732C90, Auto_00732C90, DECOMP_CALLS)
DECOMP_EXPORT(00732D70, Auto_00732D70, DECOMP_CALLS)
DECOMP_EXPORT(00732DD0, Auto_00732DD0, DECOMP_CALLS)
DECOMP_EXPORT(00733C40, Auto_00733C40, DECOMP_CALLS)
DECOMP_EXPORT(00733EC0, Auto_00733EC0, DECOMP_CALLS)
DECOMP_EXPORT(00733F58, Auto_00733F58, DECOMP_CALLS)
DECOMP_EXPORT(00734E90, Auto_00734E90, DECOMP_CALLS)
DECOMP_EXPORT(00734F90, Auto_00734F90, DECOMP_CALLS)
DECOMP_EXPORT(00735050, Auto_00735050, DECOMP_CALLS)
DECOMP_EXPORT(007380D8, Auto_007380D8, DECOMP_CALLS)
DECOMP_EXPORT(007380E8, Auto_007380E8, DECOMP_CALLS)
DECOMP_EXPORT(007388F8, Auto_007388F8, DECOMP_CALLS)
DECOMP_EXPORT(007389A0, Auto_007389A0, DECOMP_CALLS)
DECOMP_EXPORT(0073D710, Auto_0073D710, DECOMP_CALLS)
DECOMP_EXPORT(0073D9C0, Auto_0073D9C0, DECOMP_CALLS)
DECOMP_EXPORT(0073D9D0, Auto_0073D9D0, DECOMP_CALLS)
DECOMP_EXPORT(0073DA00, Auto_0073DA00, DECOMP_CALLS)
DECOMP_EXPORT(0073E0E8, Auto_0073E0E8, DECOMP_CALLS)
DECOMP_EXPORT(0073E168, Auto_0073E168, DECOMP_CALLS)
DECOMP_EXPORT(0073E220, Auto_0073E220, DECOMP_CALLS)
DECOMP_EXPORT(0073E7D0, Auto_0073E7D0, DECOMP_CALLS)
DECOMP_EXPORT(00740FF0, Auto_00740FF0, DECOMP_CALLS)
DECOMP_EXPORT(00741888, Auto_00741888, DECOMP_CALLS)
DECOMP_EXPORT(00741C00, Auto_00741C00, DECOMP_CALLS)
DECOMP_EXPORT(007446C8, Auto_007446C8, DECOMP_CALLS)
DECOMP_EXPORT(007446D8, Auto_007446D8, DECOMP_CALLS)
DECOMP_EXPORT(00744830, Auto_00744830, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(007448D8, Auto_007448D8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00744980, Auto_00744980, DECOMP_CALLS)
DECOMP_EXPORT(007451F8, Auto_007451F8, DECOMP_CALLS)
DECOMP_EXPORT(00745588, Auto_00745588, DECOMP_CALLS)
DECOMP_EXPORT(00747230, Auto_00747230, DECOMP_CALLS)
DECOMP_EXPORT(00748248, Auto_00748248, DECOMP_CALLS)
DECOMP_EXPORT(00748258, Auto_00748258, DECOMP_CALLS)
DECOMP_EXPORT(007482C8, Auto_007482C8, DECOMP_CALLS)
DECOMP_EXPORT(0074FBE0, Auto_0074FBE0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0074FC78, Auto_0074FC78, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0074FD20, Auto_0074FD20, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0074FDB8, Auto_0074FDB8, DECOMP_CALLS)
DECOMP_EXPORT(0074FDF8, Auto_0074FDF8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0074FEA0, Auto_0074FEA0, DECOMP_CALLS)
DECOMP_EXPORT(00750368, Auto_00750368, DECOMP_CALLS)
DECOMP_EXPORT(00750728, Auto_00750728, DECOMP_CALLS)
DECOMP_EXPORT(00751D48, Auto_00751D48, DECOMP_CALLS)
DECOMP_EXPORT(00753198, Auto_00753198, DECOMP_CALLS)
DECOMP_EXPORT(00753870, Auto_00753870, DECOMP_CALLS)
DECOMP_EXPORT(00753D60, Auto_00753D60, DECOMP_CALLS)
DECOMP_EXPORT(00755B20, Auto_00755B20, DECOMP_CALLS)
DECOMP_EXPORT(00755BD0, Auto_00755BD0, DECOMP_CALLS)
DECOMP_EXPORT(00755C00, Auto_00755C00, DECOMP_CALLS)
DECOMP_EXPORT(00756258, Auto_00756258, DECOMP_CALLS)
DECOMP_EXPORT(00756808, Auto_00756808, DECOMP_CALLS)
DECOMP_EXPORT(007568F8, Auto_007568F8, DECOMP_CALLS)
DECOMP_EXPORT(00756B38, Auto_00756B38, DECOMP_CALLS)
DECOMP_EXPORT(00756F50, Auto_00756F50, DECOMP_CALLS)
DECOMP_EXPORT(00756F80, Auto_00756F80, DECOMP_CALLS)
DECOMP_EXPORT(00756F90, Auto_00756F90, DECOMP_CALLS)
DECOMP_EXPORT(00756FD0, Auto_00756FD0, DECOMP_CALLS)
DECOMP_EXPORT(00757050, Auto_00757050, DECOMP_CALLS)
DECOMP_EXPORT(007570D0, Auto_007570D0, DECOMP_CALLS)
DECOMP_EXPORT(00758950, Auto_00758950, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00759CC8, Auto_00759CC8, DECOMP_CALLS)
DECOMP_EXPORT(00759D50, Auto_00759D50, DECOMP_CALLS)
DECOMP_EXPORT(00759D88, Auto_00759D88, DECOMP_CALLS)
DECOMP_EXPORT(00759DD0, Auto_00759DD0, DECOMP_CALLS)
DECOMP_EXPORT(00759F48, Auto_00759F48, DECOMP_CALLS)
DECOMP_EXPORT(00759F88, Auto_00759F88, DECOMP_CALLS)
DECOMP_EXPORT(0075B450, Auto_0075B450, DECOMP_CALLS)
DECOMP_EXPORT(0075BD88, Auto_0075BD88, DECOMP_CALLS)
DECOMP_EXPORT(0075F8B8, Auto_0075F8B8, DECOMP_CALLS)
DECOMP_EXPORT(0075F8D0, Auto_0075F8D0, DECOMP_CALLS)
