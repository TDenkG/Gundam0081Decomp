// calls_003CCE50.cpp -- functions 0x003CCE50-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_003CD304()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x3CD318u, &func_003CC360)));
    if (((-(1)) < ((int32_t)(uVar2))))
    {
        puVar3 = ((uint32_t)((((uVar2 * 0x10) + ((uVar2 & 0x3fffffff) * (-(4)))) + ((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1ce7) * 4u)))) + (uint32_t)(0x24))))))));
        acall<uint64_t>(c_, 0x3CD344u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))));
        wr8(((uint32_t)((puVar3) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(0xffffffffu));
        wr32(puVar3, (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

uint32_t Auto_003CD370(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t piVar7 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D831C4u)));
    if ((param_1 == 0))
    {
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D831C4u) + 0x1c))))) != 0))
        {
            uVar6 = ((uint32_t)(0));
            do
            {
                iVar3 = ((int32_t)((uVar6 * 8)));
                uVar6 = (uVar6 + 1);
                piVar7 = ((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x20))))))));
                if ((((int32_t)rd32(piVar7)) != 0))
                {
                    acall<uint64_t>(c_, 0x3CD490u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(piVar7))));
                    wr32(((uint32_t)((piVar7) + (uint32_t)(1) * 4u)), (uint32_t)(0));
                    wr32(piVar7, (uint32_t)(0));
                }
            }
            while ((uVar6 < ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x1c)))))));
        }
        return ((uint32_t)(1));
    }
    iVar3 = ((int32_t)rd32(((uint32_t)((rd32(0x00D831C4u) + 0x1c)))));
    if ((iVar3 != 0))
    {
        iVar5 = 0;
        piVar7 = rd32(((uint32_t)((rd32(0x00D831C4u) + 0x20))));
        do
        {
            iVar5 = (iVar5 + 1);
            iVar1 = ((int32_t)rd32(piVar7));
            iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x3CD3E8u, &func_008D584C, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(param_1))));
            if ((iVar4 == 0))
            {
                iVar3 = ((int32_t)rd32(((uint32_t)((piVar7) + (uint32_t)(1) * 4u))));
                wr32(((uint32_t)((piVar7) + (uint32_t)(1) * 4u)), (uint32_t)((iVar3 + (-(1)))));
                if ((0 < (iVar3 + (-(1)))))
                {
                    return ((uint32_t)(1));
                }
                if ((iVar1 != 0))
                {
                    acall<uint64_t>(c_, 0x3CD4E8u, &func_00390C74, (uint64_t)(uint32_t)(iVar1));
                }
                wr32(((uint32_t)((piVar7) + (uint32_t)(1) * 4u)), (uint32_t)(0));
                wr32(piVar7, (uint32_t)(0));
                return ((uint32_t)(1));
            }
            piVar7 = ((uint32_t)((piVar7) + (uint32_t)((2) * 4u)));
        }
        while ((iVar3 != iVar5));
    }
    return ((uint32_t)(0));
}
}

void Auto_003CE154(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D831CCu)));
    acall<uint64_t>(c_, 0x0u, &func_003CDE44);
    return;
}
}

void Auto_003CE160(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D831CCu)));
    acall<uint64_t>(c_, 0x0u, &func_003CDE44);
    return;
}
}

uint8_t Auto_003CEABC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3CEACCu, &func_003D99C4)));
    return uVar1;
}
}

uint8_t Auto_003CEAE4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3CEAF4u, &func_003D8D28)));
    return uVar1;
}
}

uint8_t Auto_003CEB0C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x3CEB1Cu, &func_003D8D1C);
    return uVar1;
}
}

uint8_t Auto_003CEB34()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x3CEB44u, &func_003D3A48);
    return uVar1;
}
}


uint8_t Auto_003CEBD8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3CEBF0u, &func_003CEB5C);
    return ((uint8_t)((param_2 <= uVar1)));
}
}


uint8_t Auto_003CEC94()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x3CECA4u, &func_003CEC18);
    return uVar1;
}
}

uint32_t Auto_003CECB8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3CECC8u, &func_003D8D10);
    return uVar1;
}
}

uint8_t Auto_003CECE0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x3CECF0u, &func_003D8CEC);
    return uVar1;
}
}

uint8_t Auto_003CED08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x3CED18u, &func_003D8CE0);
    return uVar1;
}
}

void Auto_003CED30()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3CED40u, &func_003D8CD0);
    return;
}
}

void Auto_003CED54()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3CED64u, &func_003D8CC0);
    return;
}
}

uint32_t Auto_003CED78()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3CED88u, &func_003D9720);
    return uVar1;
}
}

uint32_t Auto_003CEDA0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3CEDB0u, &func_003D8BB4);
    return uVar1;
}
}

uint32_t Auto_003CEDC8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3CEDD8u, &func_003D90A8)));
    return uVar1;
}
}


void Auto_003CEE14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3CEE24u, &func_003D8B58);
    return;
}
}

























































uint8_t Auto_003D0E18(uint32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8323Cu)));
    acall<uint64_t>(c_, 0x3D0E44u, &func_003E3A80, (uint64_t)(uint32_t)(rd32(0x00D8323Cu)));
    uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x3D0E58u, &func_003DC480, (int64_t)(int32_t)(0x100), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(param_2))));
    acall<uint64_t>(c_, 0x3D0E6Cu, &func_003E3A24, (uint64_t)(uint32_t)(puVar1));
    return ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
}
}

void Auto_003D0F10()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003D0EBC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003D0F20()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003D0EBC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_003D0FDC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0) || (((int8_t)rd8(((uint32_t)((param_1 + 0x29))))) == '\0')))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
        return ((uint64_t)(1));
    }
    acall<uint64_t>(c_, 0x3D1034u, &func_0039037C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8)))))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return ((uint64_t)(1));
}
}

void Auto_003D105C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x28))), (uint8_t)(((uint8_t)(1))));
    acall<uint8_t>(c_, 0x3D1084u, &func_003DA3BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_003D1098(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iStack_54 = 0x00D7BE28u;
    if (((param_2 == ((uint32_t)(0x0))) || (((int8_t)rd8(param_2)) == '\0')))
    {
        return ((uint32_t)(0));
    }
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3D10F0u, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x3D1108u, &func_00391564, (int64_t)(int32_t)((iVar1 + 1)), (int64_t)(int32_t)(0x215), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_54 + 0x7420)))))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar2));
    acall<uint64_t>(c_, 0x3D1120u, &func_008D6FAC, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2));
    return ((uint32_t)(1));
}
}

uint32_t Auto_003D1160(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0x3D1188u, &func_003D0464, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar3));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) == 0))
        {
            uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3D1260u, &func_0038F7C4)));
            uVar3 = acall<uint32_t>(c_, 0x3D1284u, &func_003903E8, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1d6), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d08) * 4u)))));
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar3));
        }
        else
        {
            uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3D132Cu, &func_0038F7C4)));
            uVar3 = acall<uint32_t>(c_, 0x3D1350u, &func_003903E8, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1d8), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d08) * 4u)))));
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar3));
        }
        if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
        {
            return ((uint32_t)(0));
        }
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d09) * 4u)));
        wr8(((uint32_t)((param_1 + 0x29))), (uint8_t)(((uint8_t)(1))));
        acall<uint8_t>(c_, 0x3D11B4u, &func_003CFDA4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (uint64_t)(uint32_t)(puVar1), (uint64_t)(uint32_t)(param_1));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x3D11C8u, &func_003D034C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))))));
    }
    else
    {
        acall<uint8_t>(c_, 0x3D12B8u, &func_003CFDA4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d09) * 4u)))), (uint64_t)(uint32_t)(param_1));
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x3D12CCu, &func_003D034C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))))));
    }
    if ((cVar5 == '\0'))
    {
        acall<uint8_t>(c_, 0x3D12E4u, &func_003D04E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
        wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d07) * 4u)))))));
        acall<uint64_t>(c_, 0x3D12FCu, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
        return ((uint32_t)(0));
    }
    wr8(((uint32_t)((param_1 + 0x28))), (uint8_t)(((uint8_t)(0))));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x2a))))) == '\0') || (((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 0)))
    {
        return ((uint32_t)(1));
    }
    acall<uint32_t>(c_, 0x3D1204u, &func_003E1740, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return ((uint32_t)(1));
}
}

void Auto_003D1F24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D83268u)));
    acall<uint64_t>(c_, 0x0u, &func_003D1404);
    return;
}
}

void Auto_003D1F34(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D83268u)));
    acall<uint64_t>(c_, 0x0u, &func_003D1404);
    return;
}
}

void Auto_003D1F44(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D83244u)))));
    wr32(param_1, (uint32_t)(rd32(0x00D83268u)));
    wr64(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint64_t)(0xffffffffffffffffull));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar1));
    wr8(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2a))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x29))), (uint8_t)(((uint8_t)(0))));
    uVar1 = acall<uint32_t>(c_, 0x3D1FA0u, &func_003D8D48);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    return;
}
}

void Auto_003D1FBC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D83244u)))));
    wr32(param_1, (uint32_t)(rd32(0x00D83268u)));
    wr64(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint64_t)(0xffffffffffffffffull));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(uVar1));
    wr8(((uint32_t)((param_1) + (uint32_t)((10) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x2a))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x29))), (uint8_t)(((uint8_t)(0))));
    uVar1 = acall<uint32_t>(c_, 0x3D2018u, &func_003D8D48);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    return;
}
}

uint32_t Auto_003D241C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x3D2434u, &func_003D21AC)));
    uVar2 = ((uint32_t)(0));
    if (((-(1)) < ((int32_t)(uVar1))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)(((((int32_t)(((uVar1 & 0xffffffffu) << 2))) + ((int32_t)(((uVar1 & 0xffffffffu) << 4)))) + ((int32_t)rd32(param_1)))))));
    }
    return uVar2;
}
}

uint64_t Auto_003D24B4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x24))))) == '\0'))
    {
        uVar1 = ((uint64_t)(acall<uint16_t>(c_, 0x3D24E8u, &func_003D2478, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
        uVar2 = ((uint64_t)(acall<uint16_t>(c_, 0x3D24FCu, &func_003D2478, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 2)))));
        return ((uVar1 & 0xffff) | ((uVar2 & 0xffff) << 0x10));
    }
    uVar1 = ((uint64_t)(acall<uint16_t>(c_, 0x3D2534u, &func_003D2478, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    uVar2 = ((uint64_t)(acall<uint16_t>(c_, 0x3D2548u, &func_003D2478, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 2)))));
    return ((uVar2 & 0xffff) | ((uVar1 & 0xffff) << 0x10));
}
}

uint64_t Auto_003D2574()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3D2584u, &func_003D2160);
    return ((uint64_t)(1));
}
}

void Auto_003D2598(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(param_1)) != 0))
    {
        acall<uint64_t>(c_, 0x3D25B8u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(param_1))));
    }
    return;
}
}


uint64_t Auto_003D2D74(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x3D2D94u, &func_003D27A4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
    acall<uint64_t>(c_, 0x3D2DA4u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    if ((cVar1 != '\0'))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(5))));
        acall<uint64_t>(c_, 0x3D2DD0u, &func_003D3944, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    }
    return ((uint64_t)(0));
}
}

void Auto_003D3144(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = '\0';
    do
    {
        while (1)
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
            if ((iVar1 != 2))
            {
                break;
            }
            cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3D31BCu, &func_003D2DF0, (int64_t)(int32_t)(param_1), (uint64_t)(uint8_t)(param_2))));
LAB_003d31c0:;
            if ((cVar2 == '\0'))
            {
                return;
            }
        }
        if ((iVar1 < 3))
        {
            if ((iVar1 != 1))
            {
LAB_003d3190:;
                acall<uint64_t>(c_, 0x3D3198u, &func_003D38E8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
                return;
            }
            goto LAB_003d31c0;
        }
        if ((iVar1 == 3))
        {
            goto LAB_003d31c0;
        }
        if ((iVar1 != 4))
        {
            goto LAB_003d3190;
        }
        cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x3D31FCu, &func_003D2D74, (int64_t)(int32_t)(param_1))));
        if ((cVar2 == '\0'))
        {
            return;
        }
    }
    while (1);
}
}




uint32_t Auto_003D3690(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    if (((param_2 != 0) && (0 < ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)))))))
    {
        iVar5 = 0;
        iVar4 = 0;
        do
        {
            iVar2 = ((int32_t)rd32(param_1));
            iVar5 = (iVar5 + 1);
            uVar1 = ((uint32_t)rd32(((uint32_t)((iVar4 + iVar2)))));
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x3D36FCu, &func_008D584C, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(param_2))));
            if ((iVar3 == 0))
            {
                return ((uint32_t)rd32(((uint32_t)((((uint32_t)((iVar4 + iVar2)))) + (uint32_t)(3) * 4u))));
            }
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3D36E0u, &func_008D59AC, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x2f))));
            if (((iVar2 != 0) && (iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3D3738u, &func_008D584C, (int64_t)(int32_t)((iVar2 + 1)), (int64_t)(int32_t)(param_2)))), (iVar2 == 0))))
            {
                return ((uint32_t)rd32(((uint32_t)(((iVar4 + ((int32_t)rd32(param_1))) + 0xc)))));
            }
            iVar4 = (iVar4 + 0x14);
        }
        while ((iVar5 < ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))));
    }
    return 0xffffffffu;
}
}

int32_t Auto_003D37E8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    if (((param_2 != 0) && (0 < ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)))))))
    {
        iVar5 = 0;
        iVar4 = 0;
        do
        {
            puVar3 = ((uint32_t)((iVar4 + ((int32_t)rd32(param_1)))));
            iVar4 = (iVar4 + 0x14);
            uVar1 = ((uint32_t)rd32(puVar3));
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3D3878u, &func_008D584C, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(param_2))));
            if ((iVar2 == 0))
            {
                return iVar5;
            }
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3D3890u, &func_008D59AC, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x2f))));
            if (((iVar2 != 0) && (iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3D38ACu, &func_008D584C, (int64_t)(int32_t)((iVar2 + 1)), (int64_t)(int32_t)(param_2)))), (iVar2 == 0))))
            {
                return iVar5;
            }
            iVar5 = (iVar5 + 1);
        }
        while ((iVar5 < ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))));
    }
    return (-(1));
}
}

uint8_t Auto_003D3900(int32_t param_1, int64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if ((param_2 == 0))
    {
        uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D393Cu, &func_003D38E8, (int64_t)(int32_t)(param_1))));
    }
    else
    {
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_3));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((int32_t)(param_2))));
        uVar1 = ((uint8_t)(1));
    }
    return uVar1;
}
}

uint8_t Auto_003D3958()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3968u, &func_003D7E58)));
    return uVar1;
}
}

uint8_t Auto_003D3980()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x3D3990u, &func_003D4414);
    return uVar1;
}
}

uint8_t Auto_003D39D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D39E0u, &func_003D4534)));
    return uVar1;
}
}

uint8_t Auto_003D3A20()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D3A30u, &func_003D5030)));
    return uVar1;
}
}

uint8_t Auto_003D3A48()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D3A58u, &func_003D5340)));
    return uVar1;
}
}

uint64_t Auto_003D3A70(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3D3A8Cu, &func_003E3628, (int64_t)(int32_t)((param_1 + 0x40)), (uint64_t)(uint64_t)(param_3));
    return ((uint64_t)(1));
}
}

uint64_t Auto_003D3AA4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3D3ABCu, &func_003E36B0, (int64_t)(int32_t)((param_1 + 0x40)));
    return ((uint64_t)(1));
}
}

void Auto_003D3AD4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3D3AE4u, &func_003D7438);
    return;
}
}

uint8_t Auto_003D3AF8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3B08u, &func_003D56A4)));
    return uVar1;
}
}

uint8_t Auto_003D3B20()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3B30u, &func_003D76B8)));
    return uVar1;
}
}

uint8_t Auto_003D3B48()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D3B58u, &func_003D71AC)));
    return uVar1;
}
}

uint8_t Auto_003D3B70()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3B80u, &func_003D57F0)));
    return uVar1;
}
}

uint8_t Auto_003D3B98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x3D3BA8u, &func_003D58EC);
    return uVar1;
}
}

uint8_t Auto_003D3BC0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x3D3BD0u, &func_003D4030);
    return uVar1;
}
}

uint8_t Auto_003D3CCC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3CDCu, &func_003D3F94)));
    return uVar1;
}
}

uint8_t Auto_003D3CF4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3D04u, &func_003D5930)));
    return uVar1;
}
}

uint8_t Auto_003D3D1C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3D2Cu, &func_003D5C50)));
    return uVar1;
}
}

void Auto_003D3D44(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x3D3D64u, &func_003D5CE0, (int64_t)(int32_t)(((int32_t)rd32(param_1))));
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x3D3D80u, &func_003E397C, (int64_t)(int32_t)((iVar1 + 0x40)));
        acall<uint64_t>(c_, 0x3D3D8Cu, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
    }
    wr32(param_1, (uint32_t)(0));
    return;
}
}

uint8_t Auto_003D3DB0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3DC0u, &func_003D7990)));
    return uVar1;
}
}


uint8_t Auto_003D3E1C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3E2Cu, &func_003D44C0)));
    return uVar1;
}
}

uint8_t Auto_003D3E44()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3E54u, &func_003D66E4)));
    return uVar1;
}
}

uint32_t Auto_003D3E6C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((param_1 != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3D3E90u, &func_003D6950, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

void Auto_003D3EAC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3D3EBCu, &func_003D3F90);
    return;
}
}

uint8_t Auto_003D3ED0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D3EE0u, &func_003D6F18)));
    return uVar1;
}
}

uint8_t Auto_003D3EF8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D3F08u, &func_003D6FF0)));
    return uVar1;
}
}

uint32_t Auto_003D4170(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(1));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x7b))))) == '\0'))
    {
        uVar2 = ((uint32_t)(0));
        if ((((int32_t)rd32(((uint32_t)(rd32(0x00D832B0u))))) != 0))
        {
            uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x3D41B4u, &func_003D40E0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D832B0u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x80)))))))));
            uVar2 = ((uint32_t)((((int32_t)((~(uVar1)))) >> 0x1f)));
            uVar2 = (((((uVar2 ^ (~(uVar1))) - uVar2) - 1) >> 0x1f) ^ 1);
        }
    }
    return uVar2;
}
}

uint32_t Auto_003D42E0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar3 = 0;
    lVar5 = ((int64_t)(0x10));
    do
    {
        iVar4 = (param_1 + iVar3);
        iVar3 = (iVar3 + 4);
        if ((((int32_t)rd32(((uint32_t)((iVar4 + 4))))) == param_2))
        {
            return ((uint32_t)(0));
        }
        lVar5 = (lVar5 + (-(1)));
    }
    while ((lVar5 != 0));
    iVar4 = 0;
    lVar5 = ((int64_t)(0x10));
    iVar3 = 0;
    do
    {
        iVar2 = (iVar4 + param_1);
        iVar4 = (iVar4 + 4);
        if ((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) == (-(1))))
        {
            wr32(((uint32_t)(((param_1 + (iVar3 * 4)) + 4))), (uint32_t)(param_2));
            return ((uint32_t)(1));
        }
        lVar5 = (lVar5 + (-(1)));
        iVar3 = (iVar3 + 1);
    }
    while ((lVar5 != 0));
    acall<uint64_t>(c_, 0x3D4358u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D832C4u)), (int64_t)(int32_t)(0x10));
    acall<uint64_t>(c_, 0x3D4368u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1d28) * 4u)))), (int64_t)(int32_t)(0x10));
    acall<uint64_t>(c_, 0x3D4388u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1d29) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1d24) * 4u)))) + 0x20)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1d25) * 4u)))), (int64_t)(int32_t)(0xb9a));
    return ((uint32_t)(0));
}
}

void Auto_003D43CC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D832ACu)));
    acall<uint64_t>(c_, 0x3D43E8u, &func_00390CC0);
    return;
}
}

void Auto_003D8B58(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D83490u)));
    if ((param_1 == 0))
    {
        param_1 = 1;
    }
    wr32(((uint32_t)(rd32(0x00D83490u))), (uint32_t)(param_1));
    if ((param_2 == 0))
    {
        wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(((uint32_t)(1))));
        return;
    }
    wr32(((uint32_t)((puVar1) + (uint32_t)(4))), (uint32_t)(param_2));
    return;
}
}

void Auto_003D8EE8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8348Cu)));
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            acall<uint64_t>(c_, 0x3D8F40u, &func_003E3518, (uint64_t)(uint32_t)((rd32(0x00D8348Cu) + 0x5c)));
            acall<uint64_t>(c_, 0x3D8F4Cu, &func_003E3CF8, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0xa8)))));
            lVar3 = ((int64_t)(8));
            puVar2 = ((uint32_t)((puVar1) + (uint32_t)(0x14)));
            do
            {
                wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
                wr32(puVar2, (uint32_t)(((uint32_t)(0))));
                lVar3 = (lVar3 + (-(1)));
                puVar2 = ((uint32_t)((puVar2) + (uint32_t)((2) * 4u)));
            }
            while ((lVar3 != 0));
        }
    }
    else
    {
        if (((param_1 == 0) && (param_2 == 0xffff)))
        {
            acall<uint64_t>(c_, 0x3D8F84u, &func_003E3C20, (uint64_t)(uint32_t)((rd32(0x00D8348Cu) + 0xa8)));
            acall<uint64_t>(c_, 0x3D8F90u, &func_003E3510, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x5c)))));
            return;
        }
    }
    return;
}
}

void Auto_003D8FA8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003D8EE8, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003D8FB8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003D8EE8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_003D8FC8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D8FE4u, &func_003E24E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb0)))))), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

uint32_t Auto_003D8FFC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3D901Cu, &func_003E269C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb0)))))), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint32_t Auto_003D9214(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3D9244u, &func_008D59FC)));
    puVar6 = ((uint32_t)(0x0));
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x3D9258u, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
    uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3D9264u, &func_0038F7C4)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iStack_74 + 0x7674)))));
    puVar5 = ((uint32_t)(acall<uint32_t>(c_, 0x3D9294u, &func_003903E8, (int64_t)(int32_t)(((iVar2 + iVar3) + 2)), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xaed), (uint64_t)(uint32_t)(uVar1))));
    if ((puVar5 == ((uint32_t)(0x0))))
    {
        acall<uint64_t>(c_, 0x3D9340u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + 0x7678)))))), (uint64_t)(uint64_t)((((uint64_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + 0x7670))))))) + 0x18)), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0xaef));
    }
    else
    {
        acall<uint64_t>(c_, 0x3D92C0u, &func_008D6FAC, (uint64_t)(uint32_t)(puVar5), (uint64_t)(uint64_t)(param_1));
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3D92D0u, &func_008D59AC, (uint64_t)(uint32_t)(puVar5), (int64_t)(int32_t)(0x2f))));
        puVar6 = puVar5;
        if ((iVar2 != 0))
        {
            puVar6 = ((uint32_t)((iVar2 + 1)));
            wr8(puVar6, (uint8_t)(((uint8_t)(0))));
        }
        acall<uint64_t>(c_, 0x3D92F8u, &func_008D6FAC, (uint64_t)(uint32_t)(puVar6), (uint64_t)(uint32_t)(param_2));
        acall<uint64_t>(c_, 0x3D9304u, &func_003D9034, (uint64_t)(uint32_t)(puVar6));
        puVar6 = puVar5;
    }
    return puVar6;
}
}

uint32_t Auto_003D94A8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        piVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x3D9500u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if (((piVar2 != ((uint32_t)(0x0))) && (iVar1 = ((int32_t)rd32(piVar2)), (iVar1 != 0))))
        {
            if ((param_2 != ((uint32_t)(0x0))))
            {
                wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x60)))))));
            }
            if ((param_3 != ((uint32_t)(0x0))))
            {
                wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 100)))))));
            }
            if ((param_4 != ((uint32_t)(0x0))))
            {
                wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x68)))))));
            }
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_003D95B4(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D95D8u, &func_003D94A8, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)((param_2 + 4)), (int64_t)(int32_t)((param_2 + 8)))));
    return uVar1;
}
}

uint32_t Auto_003D95EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3D962Cu, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar1 != ((uint32_t)(0x0))))
        {
            return ((uint32_t)rd32(puVar1));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_003D9650(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        piVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3D9678u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((piVar1 != ((uint32_t)(0x0))))
        {
            return ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(piVar1)) + 0x7d)))));
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_003D96B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        piVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3D96E0u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((piVar1 != ((uint32_t)(0x0))))
        {
            return ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(piVar1)) + 0x7b)))));
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_003D9720(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        piVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3D9748u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((piVar1 != ((uint32_t)(0x0))))
        {
            return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x3c)))));
        }
    }
    return ((uint32_t)(10));
}
}

uint8_t Auto_003D9788(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D97B4u, &func_003E4CC4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc)))))), (uint64_t)(uint32_t)(param_1))));
    }
    return uVar1;
}
}

uint8_t Auto_003D97D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3D97F8u, &func_003E55F4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc)))))))));
    }
    return uVar1;
}
}

uint8_t Auto_003D9814(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D9858u, &func_003E5BEC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
    }
    return uVar1;
}
}

uint8_t Auto_003D98D4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D9908u, &func_003E59D0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint8_t Auto_003D9924(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D9958u, &func_003E5768, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint8_t Auto_003D9974(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D99A8u, &func_003E58B4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xbc)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint32_t Auto_003D9B48(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3D9B64u, &func_003E3030, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D8348Cu)) + 0x5c)), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_003D9CB0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3D9CC8u, &func_003E8014)));
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x3D9CDCu, &func_003D9B7C, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0))));
    acall<uint64_t>(c_, 0x3D9CE8u, &func_0039037C, (uint64_t)(uint32_t)(uVar1));
    return uVar2;
}
}

uint8_t Auto_003D9E08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3D9E18u, &func_003CC634)));
    return uVar1;
}
}

uint32_t Auto_003D9E30(uint32_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) == 0))
    {
        return ((uint32_t)rd32(((uint32_t)(rd32(0x00D834B0u)))));
    }
    uVar1 = acall<uint32_t>(c_, 0x3D9E60u, &func_003E76CC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint16_t)(param_2));
    return uVar1;
}
}

uint8_t Auto_003D9E94(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint8_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3D9ECCu, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar1 != ((uint32_t)(0x0))))
        {
            uVar2 = ((uint8_t)(acall<uint64_t>(c_, 0x3D9EE8u, &func_003D3A70, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_003D9F2C(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint8_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3D9F64u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar1 != ((uint32_t)(0x0))))
        {
            uVar2 = ((uint8_t)(acall<uint64_t>(c_, 0x3D9F80u, &func_003D3AA4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_003D9FC4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x3D9FDCu, &func_003D9F2C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)((sp_ - 0xCu)))));
    uVar1 = ((uint32_t)(0));
    if ((cVar2 != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((sp_ - 0xCu)) + (uint32_t)(0) * 4u))));
    }
    return uVar1;
}
}

uint32_t Auto_003DA004(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar3 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        piVar3 = ((uint32_t)(acall<uint32_t>(c_, 0x3DA048u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((piVar3 != ((uint32_t)(0x0))))
        {
            uVar2 = ((uint64_t)(acall<int32_t>(c_, 0x3DA06Cu, &func_003E3694, (int64_t)(int32_t)((((int32_t)rd32(piVar3)) + 0x40)), (uint64_t)(uint32_t)(param_2))));
            iVar1 = ((int32_t)rd32(piVar3));
            wr32(param_3, (uint32_t)(((uint32_t)(((int32_t)(uVar2))))));
            uVar4 = ((uint32_t)(acall<int32_t>(c_, 0x3DA08Cu, &func_003E3724, (int64_t)(int32_t)((iVar1 + 0x40)), (uint64_t)(uint64_t)(uVar2))));
            wr32(param_4, (uint32_t)(uVar4));
            acall<uint8_t>(c_, 0x3DA09Cu, &func_003D3B48, (int64_t)(int32_t)(((int32_t)rd32(piVar3))));
            acall<uint64_t>(c_, 0x3DA0B0u, &func_003E35B8, (int64_t)(int32_t)((((int32_t)rd32(piVar3)) + 0x40)));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_003DA104(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint8_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3DA12Cu, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar1 != ((uint32_t)(0x0))))
        {
            uVar2 = acall<uint8_t>(c_, 0x3DA140u, &func_003D3AF8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_003DA174(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint8_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3DA1A4u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar1 != ((uint32_t)(0x0))))
        {
            uVar2 = acall<uint8_t>(c_, 0x3DA1BCu, &func_003D3B20, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint64_t)(param_2));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_003DA1F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint8_t uVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8348Cu)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar3 = ((uint32_t)(acall<uint32_t>(c_, 0x3DA234u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar3 != ((uint32_t)(0x0))))
        {
            iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))))));
            if ((iVar1 != 0))
            {
                acall<uint64_t>(c_, 0x3DA25Cu, &func_003D2CEC, (int64_t)(int32_t)(iVar1));
                acall<uint64_t>(c_, 0x3DA268u, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
                wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            }
            acall<uint8_t>(c_, 0x3DA27Cu, &func_003D3B70, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))));
            uVar4 = ((uint8_t)(acall<uint32_t>(c_, 0x3DA28Cu, &func_003E753C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xb8)))))), (uint64_t)(uint32_t)(param_1))));
            return uVar4;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_003DA2E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint8_t uVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8348Cu)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3DA31Cu, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((iVar3 != 0))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar3 + 4)))));
            if ((iVar1 != 0))
            {
                acall<uint64_t>(c_, 0x3DA344u, &func_003D2CEC, (int64_t)(int32_t)(iVar1));
                acall<uint64_t>(c_, 0x3DA350u, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
                wr32(((uint32_t)((iVar3 + 4))), (uint32_t)(((uint32_t)(0))));
            }
            uVar4 = ((uint8_t)(acall<uint32_t>(c_, 0x3DA368u, &func_003E753C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xb8)))))), (uint64_t)(uint32_t)(param_1))));
            return uVar4;
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_003DA584(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3DA5E4u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((iVar2 != 0))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
            if ((iVar1 == 0))
            {
                cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x3DA63Cu, &func_003DA46C, (int64_t)(int32_t)(iVar2))));
                if ((cVar4 == '\0'))
                {
                    return ((uint32_t)(0));
                }
                iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
            }
            uVar3 = acall<uint32_t>(c_, 0x3DA614u, &func_003D241C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
            return uVar3;
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_003DA650(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) == 0))
    {
        return ((uint32_t)(0));
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3DA684u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
    if ((iVar2 == 0))
    {
        return ((uint32_t)(0));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
    if ((iVar1 == 0))
    {
        cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x3DA710u, &func_003DA46C, (int64_t)(int32_t)(iVar2))));
        if ((cVar4 == '\0'))
        {
            return 0xffffffffu;
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
    }
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x3DA6B0u, &func_003D37E8, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2))));
    iVar2 = acall<int32_t>(c_, 0x3DA6C0u, &func_003D20AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))), (uint64_t)(uint32_t)(uVar3));
    if ((iVar2 == 0))
    {
        return 0xffffffffu;
    }
    return ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))));
}
}

uint32_t Auto_003DA744(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) == 0))
    {
        return ((uint32_t)(0));
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3DA778u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
    if ((iVar2 == 0))
    {
        return ((uint32_t)(0));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
    if ((iVar1 == 0))
    {
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x3DA7F4u, &func_003DA46C, (int64_t)(int32_t)(iVar2))));
        if ((cVar3 == '\0'))
        {
            return 0xffffffffu;
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
    }
    iVar2 = acall<int32_t>(c_, 0x3DA7A4u, &func_003D20AC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2));
    if ((iVar2 == 0))
    {
        return 0xffffffffu;
    }
    return ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))));
}
}

uint32_t Auto_003DA828(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) == 0))
    {
        return ((uint32_t)(0));
    }
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x3DA854u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
    if ((iVar1 == 0))
    {
        return ((uint32_t)(0));
    }
    iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 4)))));
    if ((iVar3 == 0))
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3DA8B4u, &func_003DA46C, (int64_t)(int32_t)(iVar1))));
        if ((cVar2 == '\0'))
        {
            return ((uint32_t)(0));
        }
        iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 4)))));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar3 + 0x20)))));
}
}

uint32_t Auto_003DA8CC(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) == 0))
    {
        return ((uint32_t)(0));
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3DA908u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
    if ((iVar2 == 0))
    {
        return ((uint32_t)(0));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
    if ((iVar1 == 0))
    {
        cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x3DA988u, &func_003DA46C, (int64_t)(int32_t)(iVar2))));
        if ((cVar4 == '\0'))
        {
            return ((uint32_t)(0));
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
    }
    uVar3 = acall<uint32_t>(c_, 0x3DA938u, &func_003D2474, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return uVar3;
}
}

uint8_t Auto_003DA9A0(uint32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint8_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3DA9E0u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar1 != ((uint32_t)(0x0))))
        {
            uVar2 = acall<uint8_t>(c_, 0x3DAA00u, &func_003D3CF4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}


uint8_t Auto_003DAD80(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint8_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3DADB0u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar1 != ((uint32_t)(0x0))))
        {
            uVar2 = acall<uint8_t>(c_, 0x3DADC8u, &func_003D3B98, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(param_2));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

uint8_t Auto_003DAE04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint8_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        puVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3DAE2Cu, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
        if ((puVar1 != ((uint32_t)(0x0))))
        {
            uVar2 = acall<uint8_t>(c_, 0x3DAE40u, &func_003D3D1C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}



uint32_t Auto_003DAFD8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8348Cu)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) == 0))
    {
        return ((uint32_t)rd32(((uint32_t)(rd32(0x00D834B0u)))));
    }
    uVar3 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D834B0u)))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3DB020u, &func_003E736C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8)))))), (uint64_t)(uint32_t)(param_1))));
    if ((iVar2 != 0))
    {
        uVar3 = ((uint32_t)(acall<uint32_t>(c_, 0x3DB03Cu, &func_003E6B18, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_2))));
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3DB04Cu, &func_003E7514, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb8)))))), (uint64_t)(uint32_t)(uVar3))));
    }
    acall<uint32_t>(c_, 0x3DB060u, &func_003E753C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb8)))))), (uint64_t)(uint32_t)(param_1));
    return uVar3;
}
}

uint64_t Auto_003DB388(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) == 0))
    {
        return ((uint64_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D834B0u)))))));
    }
    uVar4 = (param_1 & 0xffffffffu);
    uVar1 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D834C8u)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D834B0u)))));
    uVar5 = ((uint32_t)(0));
    do
    {
        do
        {
            uVar3 = acall<uint32_t>(c_, 0x3DB3E0u, &func_003D8D54, (uint64_t)(uint64_t)(param_1));
            uVar6 = (uVar5 + 1);
            if ((uVar3 <= uVar5))
            {
                uVar4 = ((uint64_t)(acall<int32_t>(c_, 0x3DB418u, &func_003DB190, (uint64_t)(uint64_t)(uVar4), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)((uVar1 | 0x20000)))));
                return uVar4;
            }
            uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x3DB3F8u, &func_003D9B7C, (uint64_t)(uint64_t)(uVar4), (uint64_t)(uint32_t)(uVar5))));
            param_1 = ((uint64_t)(uVar3));
            uVar5 = uVar6;
        }
        while ((uVar3 == 0));
        uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x3DB418u, &func_003DB190, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)((uVar1 | 0x20000)))));
        param_1 = acall<uint64_t>(c_, 0x3DB424u, &func_0039037C, (uint64_t)(uint64_t)(param_1));
    }
    while ((uVar2 == uVar3));
    return ((uint64_t)(uVar3));
}
}

void Auto_003DBAC8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8348Cu)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8348Cu) + 0xb8))))) != 0))
    {
        acall<uint64_t>(c_, 0x3DBAECu, &func_003D3EAC);
        acall<uint64_t>(c_, 0x3DBAF8u, &func_003E7998, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb8)))))));
    }
    return;
}
}

uint32_t Auto_003DBD00(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar3 = ((uint32_t)(0));
    iVar2 = acall<int32_t>(c_, 0x3DBD28u, &func_003DBB98, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D834CCu)))))));
    if ((iVar2 != ((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1da2) * 4u)))))))
    {
        uVar3 = acall<uint32_t>(c_, 0x3DBD48u, &func_003DACF4, (int64_t)(int32_t)(iVar2));
        acall<uint8_t>(c_, 0x3DBD54u, &func_003DA2E0, (int64_t)(int32_t)(iVar2));
    }
    return uVar3;
}
}

uint8_t Auto_003DC050(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3DC074u, &func_003E325C, (uint64_t)(uint64_t)((ZEXT48(rd32(0x00D8348Cu)) + 0x5c)), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}


uint32_t Auto_003DC1E8(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3DC228u, &func_008D59FC, (uint64_t)(uint64_t)(param_2))));
    if ((0x3ff < uVar1))
    {
        acall<uint64_t>(c_, 0x3DC254u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x76b8)))))), (uint64_t)(uint64_t)((((uint64_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x7670))))))) + 0x38)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x7674)))))), (int64_t)(int32_t)(0x76e));
        return ((uint32_t)(0));
    }
    iVar4 = iStack_84;
    iVar2 = acall<int32_t>(c_, 0x3DC2A8u, &func_003DBD70, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_84 + 0x76a4))))))));
    if ((iVar2 == ((int32_t)rd32(rd32(((uint32_t)((iVar4 + 0x7688))))))))
    {
        return ((uint32_t)(0));
    }
    piVar3 = ((uint32_t)(acall<uint32_t>(c_, 0x3DC2CCu, &func_003E736C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar4 + 0x7664))))) + 0xb8)))))), (int64_t)(int32_t)(iVar2))));
    if ((piVar3 == ((uint32_t)(0x0))))
    {
        return ((uint32_t)(0));
    }
    iVar4 = ((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u))));
    if (((iVar4 == 0) || (((int32_t)rd32(((uint32_t)((iVar4 + 0x20))))) == 0)))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
        acall<uint64_t>(c_, 0x3DC310u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint64_t)(param_2));
        iVar4 = ((int32_t)rd32(piVar3));
        wr32(param_1, (uint32_t)(0));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((iVar4 + 0x24)))))));
        acall<uint8_t>(c_, 0x3DC330u, &func_003DA2E0, (int64_t)(int32_t)(iVar2));
        return ((uint32_t)(1));
    }
    iVar4 = acall<int32_t>(c_, 0x3DC370u, &func_003D37E8, (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(param_3));
    if (((iVar4 < 0) || (iVar4 = acall<int32_t>(c_, 0x3DC388u, &func_003D20AC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u))))), (int64_t)(int32_t)(iVar4)), (iVar4 == 0))))
    {
LAB_003dc3e4:;
        acall<uint8_t>(c_, 0x3DC3ECu, &func_003DA2E0, (int64_t)(int32_t)(iVar2));
        return ((uint32_t)(0));
    }
    wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))) + 0x25))))) == '\0'))
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3DC3B8u, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
        if ((0x3ff < uVar1))
        {
            acall<uint64_t>(c_, 0x3DC3E0u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x76b8)))))), (uint64_t)(uint64_t)((((uint64_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x7670))))))) + 0x38)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x7674)))))), (int64_t)(int32_t)(0x79a));
            goto LAB_003dc3e4;
        }
        acall<uint64_t>(c_, 0x3DC434u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint32_t)(param_3));
        wr32(param_1, (uint32_t)(0));
    }
    else
    {
        acall<uint64_t>(c_, 0x3DC474u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint64_t)(param_2));
        wr32(param_1, (uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))) + 0x18))))) + ((int32_t)rd32(((uint32_t)((iVar4 + 4))))))));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((iVar4 + 8)))))));
    acall<uint8_t>(c_, 0x3DC45Cu, &func_003DA2E0, (int64_t)(int32_t)(iVar2));
    return ((uint32_t)(1));
}
}

uint32_t Auto_003DC480(uint32_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3DC4ACu, &func_003D8B88);
    acall<uint64_t>(c_, 0x3DC4B0u, &func_003D8CD0);
    acall<uint8_t>(c_, 0x3DC4BCu, &func_003D8CEC, (uint64_t)(uint32_t)(0xffffffffu));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d99) * 4u)));
    if (((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xa4))))) == 0) || (acall<uint64_t>(c_, 0x3DC61Cu, &func_003E347C, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x5c))))), (((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xa4))))) == 0))))
    {
        acall<uint8_t>(c_, 0x3DC4D8u, &func_003DC050, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1daf) * 4u)))), (int64_t)(int32_t)(0xff));
    }
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x3DC4E8u, &func_003E2DCC, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0xb0)))), (uint64_t)(uint32_t)(param_1))));
    if ((cVar4 != '\0'))
    {
        acall<uint8_t>(c_, 0x3DC52Cu, &func_003DC050, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_3));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x3DC530u, &func_003D3EF8)));
        if ((cVar4 != '\0'))
        {
            if ((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb8))))) == 0))
            {
                uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x3DC644u, &func_00391674, (int64_t)(int32_t)(0x10), (int64_t)(int32_t)(0x12a), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d9d) * 4u)))))));
                acall<uint64_t>(c_, 0x3DC6C8u, &func_003E78A8, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(param_1));
                wr32(((uint32_t)((puVar1) + (uint32_t)(0xb8))), (uint32_t)(uVar3));
            }
            if ((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xbc))))) == 0))
            {
                uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x3DC678u, &func_00391674, (int64_t)(int32_t)(0x38), (int64_t)(int32_t)(0x136), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d9d) * 4u)))))));
                acall<uint64_t>(c_, 0x3DC658u, &func_003E47CC, (uint64_t)(uint32_t)(uVar3));
                wr32(((uint32_t)((puVar1) + (uint32_t)(0xbc))), (uint32_t)(uVar3));
            }
            acall<uint64_t>(c_, 0x3DC560u, &func_003E7BBC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb8)))))));
            if ((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x58))))) == 0))
            {
                uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x3DC6B0u, &func_00391674, (int64_t)(int32_t)(0x18), (int64_t)(int32_t)(0x145), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d9d) * 4u)))))));
                acall<uint64_t>(c_, 0x3DC690u, &func_003E1D60, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0x100));
                wr32(((uint32_t)((puVar1) + (uint32_t)(0x58))), (uint32_t)(uVar3));
            }
            acall<uint64_t>(c_, 0x3DC578u, &func_003E1A48, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x58)))))));
            acall<uint32_t>(c_, 0x3DC588u, &func_003DCF2C, (uint64_t)(uint64_t)(0xffffffffffffff9cull), (int64_t)(int32_t)(0x4000));
            acall<uint8_t>(c_, 0x3DC594u, &func_003DCD68, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1db5) * 4u)))));
            acall<uint64_t>(c_, 0x3DC5A8u, &func_003CE16C, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d9a) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1d9a) * 4u))))) + 4)))))));
            acall<uint64_t>(c_, 0x3DC5B0u, &func_003CD504);
            acall<uint64_t>(c_, 0x3DC5B8u, &func_003E8F00);
            if ((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xbc))))) != 0))
            {
                acall<uint32_t>(c_, 0x3DC5D4u, &func_003DCCF4, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1db6) * 4u)))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xbc)))))));
            }
            acall<uint8_t>(c_, 0x3DC5E0u, &func_003DCD68, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1db7) * 4u)))));
            wr8(((uint32_t)((puVar1) + (uint32_t)(0x55) * 1u)), (uint8_t)(((uint8_t)(1))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_003DC810(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x3DC84Cu, &func_008D59FC, (uint64_t)(uint64_t)(param_2))));
    if ((0x3ff < uVar2))
    {
        acall<uint64_t>(c_, 0x3DC878u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x76b8)))))), (uint64_t)(uint64_t)((((uint64_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x7670))))))) + 0x60)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x7674)))))), (int64_t)(int32_t)(0x7b9));
        return ((uint32_t)(0));
    }
    iVar3 = acall<int32_t>(c_, 0x3DC8C8u, &func_003DBB98, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_84 + 0x76a4))))))));
    if ((iVar3 != ((int32_t)rd32(rd32(((uint32_t)((iStack_84 + 0x7688))))))))
    {
        piVar4 = ((uint32_t)(acall<uint32_t>(c_, 0x3DC8ECu, &func_003E736C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_84 + 0x7664))))) + 0xb8)))))), (int64_t)(int32_t)(iVar3))));
        if ((piVar4 != ((uint32_t)(0x0))))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u))));
            if (((iVar1 == 0) || (((int32_t)rd32(((uint32_t)((iVar1 + 0x20))))) == 0)))
            {
                wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
                acall<uint64_t>(c_, 0x3DC930u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint64_t)(param_2));
                iVar1 = ((int32_t)rd32(piVar4));
                wr32(param_1, (uint32_t)(0));
                wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x24)))))));
                acall<uint8_t>(c_, 0x3DC950u, &func_003DA2E0, (int64_t)(int32_t)(iVar3));
                return ((uint32_t)(1));
            }
            puVar5 = ((uint32_t)(acall<int32_t>(c_, 0x3DC9C0u, &func_003D20AC, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3))));
            if ((puVar5 == ((uint32_t)(0x0))))
            {
                acall<uint8_t>(c_, 0x3DCA20u, &func_003DA2E0, (int64_t)(int32_t)(iVar3));
                return ((uint32_t)(0));
            }
            wr8(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint8_t)(((uint8_t)(0))));
            if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)))) + 0x25))))) == '\0'))
            {
                acall<uint64_t>(c_, 0x3DC9F8u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar5))));
                wr32(param_1, (uint32_t)(0));
            }
            else
            {
                acall<uint64_t>(c_, 0x3DCA38u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint64_t)(param_2));
                wr32(param_1, (uint32_t)(((int32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)))) + 0x18))))) + ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(1) * 4u)))))))));
            }
            wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(2) * 4u))))))));
            acall<uint8_t>(c_, 0x3DCA4Cu, &func_003DA2E0, (int64_t)(int32_t)(iVar3));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_003DCA54(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    puVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x3DCA88u, &func_008D59AC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x2f))));
    if ((puVar1 != ((uint32_t)(0x0))))
    {
        wr8(puVar1, (uint8_t)(((uint8_t)(0))));
        puVar2 = puVar1;
        while ((cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x3DCACCu, &func_003D39A8, (uint64_t)(uint32_t)(param_1)))), ((cVar4 == '\0') && (puVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x3DCAACu, &func_008D59AC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x2f)))), (puVar2 != ((uint32_t)(0x0)))))))
        {
            wr8(puVar2, (uint8_t)(((uint8_t)(0))));
        }
        while ((puVar2 < puVar1))
        {
            if ((puVar2 != ((uint32_t)(0x0))))
            {
                wr8(puVar2, (uint8_t)(((uint8_t)(0x2f))));
            }
            cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x3DCB08u, &func_003D39F8, (uint64_t)(uint32_t)(param_1))));
            if ((cVar4 == '\0'))
            {
                return ((uint32_t)(0));
            }
            iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x3DCB20u, &func_008D59FC, (uint64_t)(uint32_t)(param_1))));
            puVar2 = ((uint32_t)((param_1 + iVar3)));
        }
    }
    return ((uint32_t)(1));
}
}

void Auto_003DCB88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t puVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3DCBA4u, &func_003DCE88);
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1d99) * 4u)));
    acall<uint64_t>(c_, 0x3DCBB4u, &func_003E3A80, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0xa8)))));
    acall<uint64_t>(c_, 0x3DCBBCu, &func_003E8F00);
    acall<uint32_t>(c_, 0x3DCBC8u, &func_003E8848, (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x3DCBD0u, &func_003CDE44);
    iVar2 = ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x58)))));
    if ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x3DCBECu, &func_003E1B48, (int64_t)(int32_t)(iVar2));
        acall<uint64_t>(c_, 0x3DCBF8u, &func_00390CC0, (uint64_t)(uint32_t)(iVar2));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb8)))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x58))), (uint32_t)(((uint32_t)(0))));
    if ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x3DCC1Cu, &func_003E7C80, (int64_t)(int32_t)(iVar2));
        acall<uint64_t>(c_, 0x3DCC28u, &func_00390CC0, (uint64_t)(uint32_t)(iVar2));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xbc)))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xb8))), (uint32_t)(((uint32_t)(0))));
    if ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x3DCC48u, &func_003E4BF4, (int64_t)(int32_t)(iVar2));
        acall<uint64_t>(c_, 0x3DCC54u, &func_00390CC0, (uint64_t)(uint32_t)(iVar2));
    }
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xbc))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3DCC64u, &func_003E347C, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x5c)))));
    acall<uint8_t>(c_, 0x3DCC6Cu, &func_003D3ED0);
    acall<uint64_t>(c_, 0x3DCC78u, &func_003E2178, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0xb0)))));
    lVar5 = ((int64_t)(8));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xb0))), (uint32_t)(((uint32_t)(0))));
    puVar4 = ((uint32_t)((puVar1) + (uint32_t)(0x14)));
    do
    {
        wr32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar4, (uint32_t)(((uint32_t)(0))));
        lVar5 = (lVar5 + (-(1)));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((2) * 4u)));
    }
    while ((lVar5 != 0));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xb4))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3DCCACu, &func_003D8B98);
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x55) * 1u)), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x3DCCB8u, &func_003E3A24, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0xa8)))));
    return;
}
}

uint8_t Auto_003DCD68(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3DCD7Cu, &func_003DCCF4, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

int32_t Auto_003DD200(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u))))));
    do
    {
        iVar1 = ((int32_t)(((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + (uVar2 * 0x10)) + ((uVar2 & 0x3fffffff) * (-(4))))));
        if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == 0))
        {
            wr32(((uint32_t)((iVar1 + 8))), (uint32_t)((((int32_t)rd32(param_1)) + (uVar2 * 0x20))));
            acall<uint64_t>(c_, 0x3DD298u, &func_003DD1CC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar1));
            return iVar1;
        }
        uVar2 = (uVar2 + 1);
        if ((((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)))))) <= uVar2))
        {
            uVar2 = ((uint32_t)(0));
        }
    }
    while ((uVar2 != ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(10) * 4u))))));
    return 0;
}
}

uint32_t Auto_003DD2B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x3DD2C0u, &func_003DD200);
    uVar1 = ((uint32_t)(0));
    if ((iVar2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 8)))));
    }
    return uVar1;
}
}

uint8_t Auto_003DD348()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3DD358u, &func_003DD2E4)));
    return uVar1;
}
}

uint64_t Auto_003DD36C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    if ((((int32_t)rd32(param_1)) == 0))
    {
        return ((uint64_t)(0));
    }
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_003DD2B0, (int64_t)(int32_t)(((int32_t)rd32(param_1))))));
    return uVar1;
}
}

uint8_t Auto_003DD384(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(param_1)) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x3DD3ACu, &func_003DD348, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_2));
    }
    return uVar1;
}
}

void Auto_003DD3C4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 == ((uint32_t)(0x0))))
    {
        return;
    }
    if ((((int32_t)rd32(param_2)) != 0))
    {
        acall<uint64_t>(c_, 0x3DD408u, &func_003DD3C4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(((int32_t)rd32(param_2))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x3DD420u, &func_003DD3C4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    }
    acall<uint8_t>(c_, 0x0u, &func_003DD384, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

uint64_t Auto_003DD4F0(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    piVar1 = ((uint32_t)(((int32_t)rd32(param_2))));
    piVar2 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u))))));
    iVar3 = ((int32_t)rd32(piVar1));
    acall<uint8_t>(c_, 0x3DD520u, &func_003DD384, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(piVar1));
    if ((piVar2 == ((uint32_t)(0x0))))
    {
        wr32(param_2, (uint32_t)(iVar3));
        return ((uint64_t)(1));
    }
    wr32(param_2, (uint32_t)(((int32_t)(piVar2))));
    if ((iVar3 != 0))
    {
        for (piVar1 = ((uint32_t)(((int32_t)rd32(piVar2)))); (piVar1 != ((uint32_t)(0x0))); piVar1 = ((uint32_t)(((int32_t)rd32(piVar1)))))
        {
            piVar2 = piVar1;
        }
        wr32(piVar2, (uint32_t)(iVar3));
    }
    return ((uint64_t)(1));
}
}

uint32_t Auto_003DD648(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))));
    do
    {
        if ((((int8_t)rd8(rd32(((uint32_t)(((uVar1 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x48))))))))))) == '\0'))
        {
            return uVar1;
        }
        uVar1 = (uVar1 + 1);
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))) <= uVar1))
        {
            uVar1 = ((uint32_t)(0));
        }
    }
    while ((uVar1 != ((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))));
    return 0xffffffffu;
}
}

void Auto_003DD724(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3DD73Cu, &func_003DD460);
    acall<uint64_t>(c_, 0x3DD744u, &func_00390CC0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

void Auto_003DD75C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3DD774u, &func_003DD460);
    acall<uint64_t>(c_, 0x3DD77Cu, &func_00390CC0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

void Auto_003DD794(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    acall<uint64_t>(c_, 0x3DD7BCu, &func_00390CC0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))));
    iVar3 = 0;
    acall<uint64_t>(c_, 0x3DD7CCu, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))))));
    do
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + param_1)))));
        if ((iVar2 != 0))
        {
            acall<uint64_t>(c_, 0x3DD7F0u, &func_003DD724, (uint64_t)(uint32_t)(iVar2));
            acall<uint64_t>(c_, 0x3DD7F8u, &func_00390CC0, (uint64_t)(uint32_t)(iVar2));
        }
        bVar1 = ((uint8_t)((iVar3 != 0x40)));
        iVar3 = (iVar3 + 4);
    }
    while (bVar1);
    return;
}
}

void Auto_003DD8B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3DD8D0u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    acall<uint64_t>(c_, 0x3DD8DCu, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_003DD8F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3DD910u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    acall<uint64_t>(c_, 0x3DD91Cu, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

uint32_t Auto_003DDECC(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    puVar3 = ((uint32_t)((param_1 + 4)));
LAB_003ddef4:;
    puVar1 = ((uint32_t)(((uint32_t)rd32(puVar3))));
    puVar4 = puVar3;
    do
    {
        puVar3 = puVar1;
        if ((puVar3 == ((uint32_t)(0x0))))
        {
            return puVar4;
        }
        if ((((uint64_t)rd64(((uint32_t)((puVar3) + (uint32_t)((4) * 4u))))) == param_2))
        {
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3DDF64u, &func_008D584C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))))), (uint64_t)(uint32_t)(param_3))));
            if ((iVar2 == 0))
            {
                return puVar4;
            }
            if ((0 < iVar2))
            {
                goto LAB_003ddef4;
            }
        }
        else
        {
            if ((param_2 < ((uint64_t)rd64(((uint32_t)((puVar3) + (uint32_t)((4) * 4u)))))))
            {
                goto LAB_003ddef4;
            }
        }
        puVar4 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
        puVar1 = ((uint32_t)(((uint32_t)rd32(puVar4))));
    }
    while (1);
}
}

uint64_t Auto_003DDF80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar2 = 0;
    uint64_t uVar1 = 0;
    piVar2 = acall<uint32_t>(c_, 0x3DDF90u, &func_003DDECC);
    uVar1 = 0xffffffffffffffffull;
    if ((((int32_t)rd32(piVar2)) != 0))
    {
        uVar1 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar2)) + 0x18)))))));
    }
    return uVar1;
}
}

uint64_t Auto_003DDFB8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar3 = 0;
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if (((param_2 == ((uint32_t)(0x0))) || (((int8_t)rd8(param_2)) == '\0')))
    {
        return 0xffffffffffffffffull;
    }
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3DE01Cu, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
    if ((0x1f < uVar3))
    {
        param_2 = ((uint32_t)((param_2) + (uint32_t)((uVar3 - 0x1f))));
        uVar3 = ((uint32_t)(0x1f));
    }
    uVar1 = ((uint64_t)(acall<int64_t>(c_, 0x3DE048u, &func_003DD69C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar3))));
    uVar2 = acall<uint64_t>(c_, 0x0u, &func_003DDF80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + ((int32_t)(((uVar1 % 0x11) << 2))))))))), (uint64_t)(uint64_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    return uVar2;
}
}

uint64_t Auto_003DE0AC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3DE0C4u, &func_003DDECC)));
    acall<uint64_t>(c_, 0x3DE0D0u, &func_003DD4F0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(uVar1));
    return ((uint64_t)(1));
}
}

uint8_t Auto_003DE0E8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar3 = 0;
    bVar1 = ((uint8_t)((((int64_t)(param_2)) < ((int64_t)(((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4c))))))))))));
    if (bVar1)
    {
        puVar2 = rd32(((uint32_t)((((int32_t)(((param_2 & 0xffffffffu) << 2))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x48)))))))));
        uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3DE130u, &func_008D59FC, (uint64_t)(uint32_t)(puVar2))));
        uVar3 = ((uint64_t)(acall<int64_t>(c_, 0x3DE144u, &func_003DD69C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar2), (uint64_t)(uint32_t)(uVar4))));
        acall<uint64_t>(c_, 0x3DE184u, &func_003DE0AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + ((int32_t)(((uVar3 % 0x11) << 2))))))))), (uint64_t)(uint64_t)(uVar3), (uint64_t)(uint32_t)(puVar2));
        wr8(puVar2, (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x50))))) + (-(1)))));
    }
    return bVar1;
}
}

uint32_t Auto_003DE1BC(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t puVar3 = 0;
    piVar2 = acall<uint32_t>(c_, 0x3DE1F0u, &func_003DDECC);
    if ((((int32_t)rd32(piVar2)) != 0))
    {
        return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar2)) + 0x18)))));
    }
    puVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3DE20Cu, &func_003DD36C, (uint64_t)(uint64_t)(param_1))));
    uVar1 = 0xffffffffu;
    if ((puVar3 != ((uint32_t)(0x0))))
    {
        wr32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar3, (uint32_t)(((uint32_t)(0))));
        wr64(((uint32_t)((puVar3) + (uint32_t)((4) * 4u))), (uint64_t)(param_2));
        wr32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
        wr32(piVar2, (uint32_t)(((int32_t)(puVar3))));
        wr32(((uint32_t)((puVar3) + (uint32_t)(6) * 4u)), (uint32_t)(param_4));
        uVar1 = param_4;
    }
    return uVar1;
}
}

uint64_t Auto_003DE288(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar4 = 0;
    if (((param_2 != ((uint32_t)(0x0))) && (((int8_t)rd8(param_2)) != '\0')))
    {
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3DE310u, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
        uVar4 = uVar3;
        if ((0x1f < uVar3))
        {
            uVar4 = ((uint32_t)(0x1f));
            param_2 = ((uint32_t)((param_2) + (uint32_t)((uVar3 - 0x1f))));
        }
        uVar2 = ((uint64_t)(acall<int64_t>(c_, 0x3DE34Cu, &func_003DD69C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar4))));
        uVar3 = acall<uint32_t>(c_, 0x3DE358u, &func_003DD648, (int64_t)(int32_t)(param_1));
        if ((uVar3 != 0xffffffffu))
        {
            puVar1 = rd32(((uint32_t)(((uVar3 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x48)))))))));
            acall<uint64_t>(c_, 0x3DE398u, &func_008D58AC, (uint64_t)(uint32_t)(puVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar4));
            wr8(((uint32_t)((puVar1) + (uint32_t)(uVar4) * 1u)), (uint8_t)(((uint8_t)(0))));
            uVar4 = acall<uint32_t>(c_, 0x3DE3E4u, &func_003DE1BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + ((int32_t)(((uVar2 % 0x11) << 2))))))))), (uint64_t)(uint64_t)(uVar2), (uint64_t)(uint32_t)(puVar1), (uint64_t)(uint32_t)(uVar3));
            if ((uVar4 != 0xffffffffu))
            {
                if ((uVar3 == uVar4))
                {
                    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x50))))) + 1)));
                    return ((uint64_t)(uVar4));
                }
                wr8(puVar1, (uint8_t)(((uint8_t)(0))));
                return ((uint64_t)(uVar4));
            }
        }
    }
    return 0xffffffffffffffffull;
}
}

void Auto_003DE414(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3DE440u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)))) << 5)));
    acall<uint64_t>(c_, 0x3DE468u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)))) * 0x10) + ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)))) & 0x3fffffff) * (-(4))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((5) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003DE49C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3DE500u, &func_0038F7C4)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1dc3) * 4u)));
    uVar4 = acall<uint32_t>(c_, 0x3DE528u, &func_003903E8, (uint64_t)(uint64_t)(((param_2 & 0x7ffffff) << 5)), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x36), (uint64_t)(uint32_t)(puVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))));
    wr32(param_1, (uint32_t)(uVar4));
    uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3DE544u, &func_0038F7C4)));
    uVar4 = acall<uint32_t>(c_, 0x3DE568u, &func_003903E8, (uint64_t)(uint32_t)(((uVar2 * 0x10) + ((uVar2 & 0x3fffffff) * (-(4))))), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x37), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar4));
    acall<uint64_t>(c_, 0x0u, &func_003DE414, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003DE594(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3DE5F8u, &func_0038F7C4)));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1dc3) * 4u)));
    uVar4 = acall<uint32_t>(c_, 0x3DE620u, &func_003903E8, (uint64_t)(uint64_t)(((param_2 & 0x7ffffff) << 5)), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x36), (uint64_t)(uint32_t)(puVar1));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))));
    wr32(param_1, (uint32_t)(uVar4));
    uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x3DE63Cu, &func_0038F7C4)));
    uVar4 = acall<uint32_t>(c_, 0x3DE660u, &func_003903E8, (uint64_t)(uint32_t)(((uVar2 * 0x10) + ((uVar2 & 0x3fffffff) * (-(4))))), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x37), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar4));
    acall<uint64_t>(c_, 0x0u, &func_003DE414, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_003DE68C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    if ((uVar1 == ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
LAB_003de6ec:;
        if ((((int32_t)rd32(((uint32_t)(((uVar1 * 4) + iVar2))))) != param_2))
        {
            uVar1 = 0xffffffffu;
        }
    }
    else
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        if ((((int32_t)rd32(((uint32_t)(((uVar1 * 4) + iVar2))))) != param_2))
        {
            do
            {
                uVar1 = ((uVar1 + 1) & ((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))));
                if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) == uVar1))
                {
                    goto LAB_003de6ec;
                }
            }
            while ((((int32_t)rd32(((uint32_t)(((uVar1 * 4) + iVar2))))) != param_2));
        }
    }
    return uVar1;
}
}

uint32_t Auto_003DE718(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3DE730u, &func_003DE68C)));
    uVar3 = ((uint32_t)(1));
    if (((-(1)) < iVar2))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((((iVar2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0xc))))) ^ 3);
        uVar3 = ((uint32_t)((((int32_t)(uVar1)) >> 0x1f)));
        uVar3 = ((((uVar3 ^ uVar1) - uVar3) - 1) >> 0x1f);
    }
    return uVar3;
}
}

void Auto_003DE780(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) == uVar2))
    {
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)(((uVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))));
    if ((iVar1 != ((int32_t)rd32(((uint32_t)(rd32(0x00D83540u)))))))
    {
        return;
    }
    do
    {
        uVar2 = ((uVar2 + 1) & ((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))));
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar2));
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x18))))) == uVar2))
        {
            return;
        }
    }
    while ((((int32_t)rd32(((uint32_t)(((uVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))))) == iVar1));
    return;
}
}

void Auto_003DE8B8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar2 = ((int32_t)(((param_2 & 0x3fffffff) << 2)));
    iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x3DE8F4u, &func_003DAC88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))))));
    if (((iVar4 == 0) || (iVar4 == 2)))
    {
        iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1dc6) * 4u)))));
        wr32(((uint32_t)(((((int32_t)(((param_2 & 0xffffffffu) << 4))) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0xc))), (uint32_t)(((uint32_t)(3))));
        wr32(((uint32_t)((iVar2 + iVar4))), (uint32_t)(uVar1));
        return;
    }
    return;
}
}

void Auto_003DE96C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar4 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)(((param_2 & 0x3fffffff) << 2)));
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3DE9ACu, &func_003DAC88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))))));
    if ((iVar2 == 0))
    {
        iVar2 = ((int32_t)(((param_2 & 0xfffffff) << 4)));
        puVar1 = ((uint32_t)((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x3DEA08u, &func_003DAF0C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))))));
        if ((cVar4 != '\0'))
        {
            wr32(((uint32_t)(((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0xc))), (uint32_t)(((uint32_t)(2))));
            return;
        }
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3DEA50u, &func_003D8BB4)));
        if ((iVar3 != 0))
        {
            wr32(((uint32_t)(((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0xc))), (uint32_t)(((uint32_t)(3))));
            return;
        }
    }
    else
    {
        if ((iVar2 == 2))
        {
            wr32(((uint32_t)(((((int32_t)(((param_2 & 0xffffffffu) << 4))) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0xc))), (uint32_t)(((uint32_t)(3))));
            return;
        }
    }
    return;
}
}

void Auto_003DEAC8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    iVar1 = ((int32_t)(((param_2 & 0x3fffffff) << 2)));
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3DEB08u, &func_003DAC88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))))));
    if ((iVar2 == 0))
    {
        iVar2 = ((int32_t)(((param_2 & 0xfffffff) << 4)));
        cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x3DEB68u, &func_003DA9A0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 4)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
        if ((cVar3 == '\0'))
        {
            wr32(((uint32_t)(((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0xc))), (uint32_t)(((uint32_t)(3))));
            return;
        }
        wr32(((uint32_t)(((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0xc))), (uint32_t)(((uint32_t)(1))));
        return;
    }
    if ((iVar2 == 2))
    {
        wr32(((uint32_t)(((((int32_t)(((param_2 & 0xffffffffu) << 4))) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) + 0xc))), (uint32_t)(((uint32_t)(3))));
        return;
    }
    return;
}
}

int32_t Auto_003DEE90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar2 = ZEXT48(0x00D7BE28u);
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D83540u)))));
    do
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
        do
        {
            if ((((int32_t)rd32(((uint32_t)(((uVar3 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))))) == iVar1))
            {
                wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(uVar3));
                return ((int32_t)(uVar3));
            }
            uVar3 = ((uVar3 + 1) & ((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))));
        }
        while ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) != uVar3));
        acall<uint64_t>(c_, 0x3DEEF8u, &func_003C33BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + 0x772c)))))));
        acall<uint64_t>(c_, 0x3DEF04u, &func_003DED24, (int64_t)(int32_t)(param_1));
    }
    while (1);
}
}

uint32_t Auto_003DEF2C(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3DEF64u, &func_003DEE90)));
    if ((iVar3 < 0))
    {
        acall<uint64_t>(c_, 0x3DEFE4u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1dcc) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1dc9) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1dc7) * 4u)))), (int64_t)(int32_t)(0x8d));
        return 0xffffffffu;
    }
    cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x3DEF84u, &func_003DA9A0, (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0))));
    uVar1 = 0xffffffffu;
    if ((cVar4 != '\0'))
    {
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x3DF018u, &func_003DAF0C, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5))));
        uVar1 = 0xffffffffu;
        if ((cVar4 != '\0'))
        {
            uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
        }
    }
    return uVar1;
}
}

int32_t Auto_003DF034(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3DF06Cu, &func_003DEE90)));
    if ((iVar4 < 0))
    {
        acall<uint64_t>(c_, 0x3DF0F4u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1dcc) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1dc9) * 4u)))) + 0x20)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1dc7) * 4u)))), (int64_t)(int32_t)(0x72));
        iVar4 = (-(1));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        puVar2 = ((uint32_t)(((iVar4 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
        wr32(((uint32_t)(((iVar4 * 4) + iVar1))), (uint32_t)(param_5));
        wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar2, (uint32_t)(param_2));
        wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    }
    return iVar4;
}
}

void Auto_003DF748()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3DF758u, &func_003E9470);
    return;
}
}


void Auto_003DFB98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3DFBB0u, &func_003E93E4);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1dda) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0x3c))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003DFCF0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3DFD08u, &func_003E93E4);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1dda) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0x3c))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003E0018(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3E0030u, &func_003DFECC);
    acall<uint64_t>(c_, 0x3E0038u, &func_003E9470, (uint64_t)(uint64_t)(param_1));
    return;
}
}

uint32_t Auto_003E0264(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
    if ((iVar1 == 3))
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3E02B8u, &func_003E0050)));
        if ((cVar2 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(4))));
            return ((uint32_t)(1));
        }
    }
    else
    {
        if ((iVar1 == 4))
        {
            return ((uint32_t)(0));
        }
        if (((iVar1 == 2) && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3E02ECu, &func_003DF880))), (cVar2 != '\0'))))
        {
            wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(3))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(1));
}
}


uint64_t Auto_003E1680(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = acall<uint64_t>(c_, 0x3E1694u, &func_003DDFB8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return ((~(uVar1)) >> 0x3f);
}
}

int64_t Auto_003E16B0(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int64_t lVar1 = 0;
    uint64_t uVar2 = 0;
    lVar1 = ((int64_t)(acall<uint64_t>(c_, 0x3E16D8u, &func_008D59AC, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x2f))));
    uVar2 = ((uint64_t)((lVar1 + 1)));
    if ((((int32_t)(lVar1)) == 0))
    {
        uVar2 = param_2;
    }
    lVar1 = ((int64_t)(acall<uint64_t>(c_, 0x3E16F4u, &func_003DE288, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint64_t)((uVar2 & 0xffffffffu)))));
    if ((lVar1 < ((int64_t)(((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))))))
    {
        return lVar1;
    }
    return ((int64_t)((-(1))));
}
}

void Auto_003E1B48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x3E1B70u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x3E1B88u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x3E1BA0u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    }
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x3E1BBCu, &func_003DD794, (int64_t)(int32_t)(iVar1));
        acall<uint64_t>(c_, 0x3E1BC8u, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
    }
    acall<uint64_t>(c_, 0x0u, &func_003E1AE8);
    return;
}
}

void Auto_003E1BE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x3E1C08u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x3E1C20u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x3E1C38u, &func_00390C74, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    }
    iVar1 = ((int32_t)rd32(param_1));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x3E1C54u, &func_003DD794, (int64_t)(int32_t)(iVar1));
        acall<uint64_t>(c_, 0x3E1C60u, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
    }
    acall<uint64_t>(c_, 0x0u, &func_003E1AE8);
    return;
}
}

void Auto_003E1D60(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x3E1DBCu, &func_003E1C78, (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1dee) * 4u)));
    iVar3 = acall<int32_t>(c_, 0x3E1DD0u, &func_00391674, (int64_t)(int32_t)(0x58), (int64_t)(int32_t)(0x40), (uint64_t)(uint32_t)(puVar1));
    acall<uint64_t>(c_, 0x3E1DF0u, &func_003DDA8C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1ded) * 4u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
    wr32(param_1, (uint32_t)(iVar3));
    if ((((int32_t)rd32(param_1)) == 0))
    {
        acall<uint64_t>(c_, 0x3E1EC4u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df1) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df0) * 4u)))) + 0x18)), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x43));
    }
    lVar4 = ((int64_t)(((param_2 & 0x3fffffff) << 2)));
    iVar3 = acall<int32_t>(c_, 0x3E1E1Cu, &func_00391564, (int64_t)(int64_t)(lVar4), (int64_t)(int32_t)(0x48), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar3));
    iVar3 = acall<int32_t>(c_, 0x3E1E34u, &func_00391564, (int64_t)(int64_t)(lVar4), (int64_t)(int32_t)(0x49), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar3));
    iVar3 = acall<int32_t>(c_, 0x3E1E4Cu, &func_00391564, (int64_t)(int64_t)(lVar4), (int64_t)(int32_t)(0x4a), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(iVar3));
    if ((((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == 0) || (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == 0)) || (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) == 0)))
    {
        acall<uint64_t>(c_, 0x3E1F14u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df2) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df0) * 4u)))) + 0x18)), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x4d));
        acall<uint64_t>(c_, 0x0u, &func_003E1A48, (uint64_t)(uint32_t)(param_1));
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_003E1A48, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003E1F6C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x3E1FC8u, &func_003E1C78, (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1dee) * 4u)));
    iVar3 = acall<int32_t>(c_, 0x3E1FDCu, &func_00391674, (int64_t)(int32_t)(0x58), (int64_t)(int32_t)(0x40), (uint64_t)(uint32_t)(puVar1));
    acall<uint64_t>(c_, 0x3E1FFCu, &func_003DDA8C, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1ded) * 4u)))))), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)));
    wr32(param_1, (uint32_t)(iVar3));
    if ((((int32_t)rd32(param_1)) == 0))
    {
        acall<uint64_t>(c_, 0x3E20D0u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df1) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df0) * 4u)))) + 0x18)), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x43));
    }
    lVar4 = ((int64_t)(((param_2 & 0x3fffffff) << 2)));
    iVar3 = acall<int32_t>(c_, 0x3E2028u, &func_00391564, (int64_t)(int64_t)(lVar4), (int64_t)(int32_t)(0x48), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar3));
    iVar3 = acall<int32_t>(c_, 0x3E2040u, &func_00391564, (int64_t)(int64_t)(lVar4), (int64_t)(int32_t)(0x49), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar3));
    iVar3 = acall<int32_t>(c_, 0x3E2058u, &func_00391564, (int64_t)(int64_t)(lVar4), (int64_t)(int32_t)(0x4a), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(iVar3));
    if ((((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == 0) || (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))) == 0)) || (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) == 0)))
    {
        acall<uint64_t>(c_, 0x3E2120u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df2) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df0) * 4u)))) + 0x18)), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x4d));
        acall<uint64_t>(c_, 0x0u, &func_003E1A48, (uint64_t)(uint32_t)(param_1));
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_003E1A48, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003E21DC(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    if ((param_2 != 0))
    {
        if ((param_3 == ((uint32_t)(0x0))))
        {
            param_3 = rd32(((uint32_t)((param_1 + 8))));
            goto LAB_003e2250;
        }
        do
        {
            if (((((int8_t)rd8(((uint32_t)((((int32_t)(param_3)) + 0x17))))) == '\0') || (((uint32_t)rd32(((uint32_t)((param_2 + 0xc))))) < ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)))))))
            {
                param_3 = ((uint32_t)(((uint32_t)rd32(param_3))));
            }
            else
            {
                puVar1 = ((uint32_t)(((uint32_t)rd32(param_3))));
                acall<uint32_t>(c_, 0x3E2290u, &func_003E46D0, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(param_2));
                acall<uint64_t>(c_, 0x3E22A4u, &func_003E437C, (int64_t)(int32_t)((param_1 + 4)), (uint64_t)(uint32_t)(param_3));
                acall<uint64_t>(c_, 0x3E22B8u, &func_003E405C, (int64_t)(int32_t)((param_1 + 4)), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3));
                param_3 = puVar1;
            }
LAB_003e2250:;
        }
        while ((param_3 != ((uint32_t)(0x0))));
    }
    return;
}
}

uint8_t Auto_003E2674(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x3E2688u, &func_003E24E0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
    return uVar1;
}
}

uint32_t Auto_003E269C(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint8_t bVar4 = 0;
    uint8_t bVar5 = 0;
    uint32_t piVar6 = 0;
    int16_t sVar8 = 0;
    int16_t sVar9 = 0;
    int32_t iVar7 = 0;
    int32_t iVar10 = 0;
    uint64_t local_98 = 0x00D7BE28u;
    if ((param_2 != 0))
    {
        sVar8 = ((int16_t)(acall<uint64_t>(c_, 0x3E272Cu, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
        if ((param_3 != 0))
        {
            sVar9 = ((int16_t)(acall<uint64_t>(c_, 0x3E2748u, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
            sVar8 = ((int16_t)((sVar8 + sVar9)));
        }
        uVar3 = ((uint32_t)(((uint16_t)((sVar8 + 1)))));
        bVar4 = 1;
        iVar10 = (param_1 + 4);
        iVar7 = 0;
        if ((sVar8 != 0))
        {
            do
            {
                while (1)
                {
                    iVar7 = acall<int32_t>(c_, 0x3E2784u, &func_003E45C4, (int64_t)(int32_t)(iVar10), (uint64_t)(uint32_t)(iVar7));
                    bVar5 = ((uint8_t)((!(bVar4))));
                    if ((iVar7 != 0))
                    {
                        break;
                    }
                    bVar4 = 0;
                    if (bVar5)
                    {
                        acall<uint64_t>(c_, 0x3E28D8u, &func_003C33BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(local_98)) + 0x77cc)))))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) + 1)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
                        iVar7 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
                        acall<uint64_t>(c_, 0x3E27CCu, &func_003E437C, (int64_t)(int32_t)((param_1 + 0xc)), (int64_t)(int32_t)(iVar7));
                        acall<uint8_t>(c_, 0x3E290Cu, &func_003E42C0, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
                        acall<uint64_t>(c_, 0x3E291Cu, &func_003E3FE4, (int64_t)(int32_t)(iVar10), (int64_t)(int32_t)(iVar7));
                        goto LAB_003e2830;
                    }
                    acall<uint64_t>(c_, 0x3E2898u, &func_003E22CC, (int64_t)(int32_t)(param_1));
                    iVar7 = 0;
                }
            }
            while ((((uint32_t)rd32(((uint32_t)((iVar7 + 0xc))))) < uVar3));
            if ((((uint32_t)rd32(((uint32_t)((iVar7 + 0xc))))) == uVar3))
            {
                acall<uint64_t>(c_, 0x3E2800u, &func_003E4210, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar7 + 8)))))), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
            }
            else
            {
                uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
                acall<uint64_t>(c_, 0x3E28F4u, &func_003E437C, (int64_t)(int32_t)((param_1 + 0xc)), (uint64_t)(uint32_t)(uVar1));
                iVar2 = ((int32_t)rd32(((uint32_t)((iVar7 + 0xc)))));
                acall<uint64_t>(c_, 0x3E27E4u, &func_003E40D4, (int64_t)(int32_t)(iVar10), (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(uVar1));
                acall<uint64_t>(c_, 0x3E282Cu, &func_003E4210, (int64_t)(int32_t)(iVar7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar7 + 8)))))), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
                acall<uint64_t>(c_, 0x3E28B4u, &func_003E4210, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((iVar7 + 0xc))))) + ((int32_t)rd32(((uint32_t)((iVar7 + 8))))))), (uint64_t)(uint32_t)((iVar2 - ((int32_t)rd32(((uint32_t)((iVar7 + 0xc))))))), (uint64_t)(uint32_t)(0), (uint64_t)(uint32_t)(0));
            }
LAB_003e2830:;
            piVar6 = ((uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar7 + 0x14))))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x18))))))));
            wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) + 1)));
            wr32(piVar6, (uint32_t)(iVar7));
            return piVar6;
        }
    }
    return ((uint32_t)(0x0));
}
}

void Auto_003E2924(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_003E269C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_003E2C94(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int64_t lVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D835F8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3E2D00u, &func_0038F7C4)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df8) * 4u)));
    lVar4 = ((int64_t)(((param_2 & 0x1ffffff) << 7)));
    uVar3 = acall<uint32_t>(c_, 0x3E2D38u, &func_003903E8, (uint64_t)(uint64_t)(((((param_2 & 0x7ffffff) * 0x20) + ((param_2 & 0x1fffffff) * (-(8)))) & 0xfffffff8u)), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3d), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3E2D44u, &func_0038F7C4)));
    uVar3 = acall<uint32_t>(c_, 0x3E2D68u, &func_003903E8, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(lVar4))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3E2D78u, &func_0038F7C4)));
    uVar3 = acall<uint32_t>(c_, 0x3E2D9Cu, &func_003903E8, (int64_t)(int64_t)(lVar4), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x45), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    acall<uint64_t>(c_, 0x0u, &func_003E292C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003E2EF8(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int64_t lVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D835F8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3E2F64u, &func_0038F7C4)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1df8) * 4u)));
    lVar4 = ((int64_t)(((param_2 & 0x1ffffff) << 7)));
    uVar3 = acall<uint32_t>(c_, 0x3E2F9Cu, &func_003903E8, (uint64_t)(uint64_t)(((((param_2 & 0x7ffffff) * 0x20) + ((param_2 & 0x1fffffff) * (-(8)))) & 0xfffffff8u)), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x3d), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3E2FA8u, &func_0038F7C4)));
    uVar3 = acall<uint32_t>(c_, 0x3E2FCCu, &func_003903E8, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x40), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(lVar4))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3E2FDCu, &func_0038F7C4)));
    uVar3 = acall<uint32_t>(c_, 0x3E3000u, &func_003903E8, (int64_t)(int64_t)(lVar4), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x45), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    acall<uint64_t>(c_, 0x0u, &func_003E292C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003E307C(int32_t param_1, int32_t param_2, uint64_t param_3, uint8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3E30B8u, &func_008D59FC, (uint64_t)(uint64_t)(param_3))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x77e8)))));
    wr32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x20))), (uint32_t)(iVar1));
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x3E30F0u, &func_00391564, (int64_t)(int32_t)((iVar1 + 1)), (int64_t)(int32_t)(0xcf), (uint64_t)(uint32_t)(uVar2))));
    wr32(((uint32_t)((param_1 + (param_2 * 4)))), (uint32_t)(uVar2));
    acall<uint64_t>(c_, 0x3E3108u, &func_008D6FAC, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint64_t)(param_3));
    wr8(((uint32_t)(((param_1 + param_2) + 0x40))), (uint8_t)(param_4));
    return;
}
}

uint64_t Auto_003E3210(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3E3238u, &func_003E307C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x48))))) + 1)));
    return ((uint64_t)(1));
}
}

void Auto_003E347C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    iVar3 = 0;
    puVar4 = ((uint32_t)((param_1 + 0x40)));
    do
    {
        puVar2 = ((uint32_t)((iVar3 + param_1)));
        acall<uint64_t>(c_, 0x3E34C4u, &func_00390CC0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
        bVar1 = ((uint8_t)((iVar3 != 0x1c)));
        wr8(puVar4, (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar2, (uint32_t)(((uint32_t)(0))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)(1)));
        iVar3 = (iVar3 + 4);
    }
    while (bVar1);
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003E3518(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    do
    {
        puVar1 = ((uint32_t)((iVar2 + param_1)));
        iVar2 = (iVar2 + 4);
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    acall<uint64_t>(c_, 0x0u, &func_003E347C, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_003E3544(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(8));
    do
    {
        puVar1 = ((uint32_t)((iVar2 + param_1)));
        iVar2 = (iVar2 + 4);
        wr32(puVar1, (uint32_t)(((uint32_t)(0))));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    acall<uint64_t>(c_, 0x0u, &func_003E347C, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_003E397C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(param_1)) != 0))
    {
        acall<uint64_t>(c_, 0x3E399Cu, &func_0039037C, (int64_t)(int32_t)(((int32_t)rd32(param_1))));
    }
    return;
}
}

void Auto_003E3F28(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x16))))) != '\0'))
    {
        return;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 == 0))
    {
        return;
    }
    if ((((int8_t)rd8(((uint32_t)((iVar1 + 0x16))))) == '\0'))
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + ((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))))));
        acall<uint64_t>(c_, 0x0u, &func_003E3EEC, (int64_t)(int32_t)(iVar1));
        return;
    }
    return;
}
}

void Auto_003E3F6C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(param_1)) != 0))
    {
        acall<uint64_t>(c_, 0x3E3FA0u, &func_003E3E9C, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (int64_t)(int32_t)(param_2));
    }
    wr32(param_1, (uint32_t)(param_2));
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
        return;
    }
    return;
}
}

void Auto_003E405C(uint32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3E408Cu, &func_003E3E9C, (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_3));
    if ((((int32_t)rd32(param_1)) == param_2))
    {
        wr32(param_1, (uint32_t)(((int32_t)(param_3))));
        return;
    }
    return;
}
}

void Auto_003E40D4(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3E4104u, &func_003E3EC4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint64_t)(param_3));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == param_2))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((int32_t)(param_3))));
        return;
    }
    return;
}
}

void Auto_003E41A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(rd32(((uint32_t)((param_1 + 8)))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x16))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x17))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x3E41E8u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
        wr8(((uint32_t)((param_1 + 0x17))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

uint8_t Auto_003E42C0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x3E42F8u, &func_0038F7C4)));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3E431Cu, &func_003903E8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x5e), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1e0d) * 4u)))))));
    if ((iVar3 != 0))
    {
        wr8(((uint32_t)((param_1 + 0x17))), (uint8_t)(((uint8_t)(1))));
        acall<uint64_t>(c_, 0x3E4350u, &func_003E4210, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    }
    return ((uint8_t)((iVar3 != 0)));
}
}

uint32_t Auto_003E46D0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    if (((((((int8_t)rd8(((uint32_t)((param_1 + 0x17))))) == '\0') || (param_2 == 0)) || (((int8_t)rd8(((uint32_t)((param_2 + 0x16))))) != '\0')) || (uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))), (((uint32_t)rd32(((uint32_t)((param_2 + 0xc))))) < uVar1))))
    {
        return ((uint32_t)(0));
    }
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    acall<uint64_t>(c_, 0x3E4764u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    acall<uint64_t>(c_, 0x3E4770u, &func_003E41A4, (int64_t)(int32_t)(param_1));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(uVar3));
    iVar4 = ((int32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    wr32(((uint32_t)((param_2 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 8))))) + uVar1)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar2));
    wr8(((uint32_t)((param_1 + 0x16))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)((iVar4 - uVar1)));
    return ((uint32_t)(1));
}
}

void Auto_003E4B4C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))))) == '\0'))
    {
        acall<uint32_t>(c_, 0x3E4BA8u, &func_003E96D8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
        return;
    }
    acall<uint64_t>(c_, 0x3E4B74u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003E4BC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3E4BD8u, &func_003E4B4C);
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003E4F70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3E4F8Cu, &func_003DAC88, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))))));
    if ((iVar1 == 0))
    {
        if ((((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)))))) <= ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 8)))))))
        {
            wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0));
            wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(9));
            return;
        }
        wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((int32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)))) - ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 8))))))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(5));
    }
    else
    {
        if ((iVar1 == 2))
        {
            wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(2));
            wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0));
            return;
        }
    }
    return;
}
}

void Auto_003E5018(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3E5034u, &func_003DAC88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))))));
    if ((iVar1 == 0))
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(7))));
    }
    else
    {
        if ((iVar1 == 2))
        {
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(2))));
            wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
            return;
        }
    }
    return;
}
}

void Auto_003E5128(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    if ((((uint32_t)rd32(((uint32_t)((iVar1 + 8))))) < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))))))
    {
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x3E5160u, &func_003DAF0C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))), (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))));
    }
    else
    {
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x3E519Cu, &func_003DAF0C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 4)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u))))), (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))))));
    }
    if ((cVar2 == '\0'))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(2));
        return;
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(6));
    return;
}
}

void Auto_003E51CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    pcVar1 = rd32(((uint32_t)((param_1 + 0x2c))));
    if (((pcVar1 == ((uint32_t)(0x0))) || (((int8_t)rd8(pcVar1)) == '\0')))
    {
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(2))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    uVar2 = acall<uint32_t>(c_, 0x3E5230u, &func_003D9184, (uint64_t)(uint32_t)(pcVar1));
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x3E5240u, &func_003DCA54, (uint64_t)(uint32_t)(uVar2))));
    if ((cVar3 == '\0'))
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(2))));
    }
    else
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(4))));
    }
    acall<uint64_t>(c_, 0x3E5260u, &func_0039037C, (uint64_t)(uint32_t)(uVar2));
    return;
}
}

uint32_t Auto_003E528C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar5 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = ((uint32_t)(acall<int32_t>(c_, 0x3E52B4u, &func_003DB190, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8369Cu)))))))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e12) * 4u)));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar4));
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) ^ ((uint32_t)rd32(puVar1)));
    uVar5 = ((uint64_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar5 - (uVar5 ^ uVar2)) & 0xffffffffu) >> 0x1f)))));
}
}

uint32_t Auto_003E52F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar3 = 0x00D7BE28u;
    uVar4 = ((uint32_t)(acall<int32_t>(c_, 0x3E531Cu, &func_003DB190, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))), (uint64_t)(uint64_t)(0xffffffffffffffffull), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D836A0u)))))))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e12) * 4u)));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar4));
    uVar2 = ((uint32_t)((((int32_t)((((uint32_t)rd32(puVar1)) ^ uVar4))) >> 0x1f)));
    return ((uVar2 - ((uVar2 ^ ((uint32_t)rd32(puVar1))) ^ uVar4)) >> 0x1f);
}
}

uint64_t Auto_003E55F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D83670u)))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) == iVar1))
    {
        acall<uint8_t>(c_, 0x3E5698u, &func_003DAE04, (int64_t)(int32_t)(iVar1));
        acall<uint8_t>(c_, 0x3E56A4u, &func_003DA2E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == iVar1))
    {
        acall<uint8_t>(c_, 0x3E56B0u, &func_003DAE04, (int64_t)(int32_t)(iVar1));
        acall<uint8_t>(c_, 0x3E56BCu, &func_003DA2E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    }
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(iVar1));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(iVar1));
    return ((uint64_t)(1));
}
}

void Auto_003E56C4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 1))
    {
        ppuVar2 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x3E5764u, &func_003E55F4, (int64_t)(int32_t)(param_1));
    }
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3E570Cu, &func_003E4BC0, (int64_t)(int32_t)(param_1));
    uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1e12) * 4u)))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_003E5768(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar3 = 0;
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x3E5868u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D836ACu)));
        return ((uint32_t)(0));
    }
    if (((param_2 != 0) && (param_3 != 0)))
    {
        cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x3E57ACu, &func_003E4BFC)));
        if ((cVar3 != '\0'))
        {
            uVar1 = acall<uint32_t>(c_, 0x3E57E4u, &func_003D9184, (uint64_t)(uint32_t)(param_3));
            uVar2 = acall<uint32_t>(c_, 0x3E57F8u, &func_003D9184, (uint64_t)(uint32_t)(param_2));
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x3E5810u, &func_003E9784, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar2))));
            if ((cVar3 == '\0'))
            {
                acall<uint64_t>(c_, 0x3E582Cu, &func_0039037C, (uint64_t)(uint32_t)(uVar1));
                acall<uint64_t>(c_, 0x3E5838u, &func_0039037C, (uint64_t)(uint32_t)(uVar2));
            }
            else
            {
                wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(1))));
                wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(1))));
                acall<uint64_t>(c_, 0x3E589Cu, &func_0039037C, (uint64_t)(uint32_t)(uVar1));
                acall<uint64_t>(c_, 0x3E58A8u, &func_0039037C, (uint64_t)(uint32_t)(uVar2));
            }
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_003E58B4(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((int32_t)rd32(param_1)) != 0) && (((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))))) != '\0')))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) != 0))
        {
            acall<uint64_t>(c_, 0x3E5940u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D836B0u)));
            return ((uint32_t)(0));
        }
        acall<uint64_t>(c_, 0x3E596Cu, &func_003E4B4C);
    }
    if ((param_3 == 0))
    {
        wr32(param_1, (uint32_t)(0));
        wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(1))));
    }
    else
    {
        wr32(param_1, (uint32_t)(param_3));
        wr8(((uint32_t)((param_1) + (uint32_t)((0xd) * 4u))), (uint8_t)(((uint8_t)(0))));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    return ((uint32_t)(1));
}
}

void Auto_003E6478(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D836BCu)));
    acall<uint64_t>(c_, 0x3E649Cu, &func_003E3A80, (uint64_t)(uint32_t)(rd32(0x00D836BCu)));
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x3E64B0u, &func_003E5358, (int64_t)(int32_t)(param_1));
    }
    acall<uint64_t>(c_, 0x3E64B8u, &func_003E3A24, (uint64_t)(uint32_t)(puVar1));
    return;
}
}

uint32_t Auto_003E6798(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    iVar2 = 0;
    if ((param_1 != 0))
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x3E67C8u, &func_008D59FC, (uint64_t)(uint32_t)(param_1))));
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3E67D4u, &func_0038F7C4)));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iStack_64 + 0x78a8)))));
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3E6800u, &func_003903E8, (int64_t)(int32_t)((iVar2 + 1)), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1ea), (uint64_t)(uint32_t)(uVar1))));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x3E685Cu, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x78b4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x78b8)))))), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x1ec));
            iVar2 = 0;
        }
        else
        {
            acall<uint64_t>(c_, 0x3E6828u, &func_008D6FAC, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(param_1));
        }
    }
    return ((uint32_t)(iVar2));
}
}

void Auto_003E6868(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x3E6884u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    acall<uint64_t>(c_, 0x3E6890u, &func_003D3D44, (int64_t)(int32_t)(param_1));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x3E68ACu, &func_003D2CEC, (int64_t)(int32_t)(iVar1));
        acall<uint64_t>(c_, 0x3E68B8u, &func_00390CC0, (uint64_t)(uint32_t)(iVar1));
    }
    return;
}
}



uint32_t Auto_003E6D4C(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uint64_t uVar7 = 0;
    uint64_t uVar8 = 0;
    uint32_t uVar9 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar6 = ((uint32_t)rd32(param_3));
    uVar7 = ((uint64_t)(1));
    if (((uVar6 & ((uint32_t)rd32(((uint32_t)(rd32(0x00D836C4u)))))) == 0))
    {
        uVar7 = ((uint64_t)((((int32_t)((uVar6 & ((uint32_t)rd32(((uint32_t)(rd32(0x00D836C8u)))))))) >> 0x1f)));
        uVar7 = ((((uVar7 - (uVar7 ^ (uVar6 & ((uint32_t)rd32(((uint32_t)(rd32(0x00D836C8u)))))))) & 0xffffffffu) >> 0x1e) & 2);
    }
    piVar4 = ((uint32_t)(0x0));
    uVar8 = ((uint64_t)((((int32_t)((uVar6 & ((uint32_t)rd32(((uint32_t)(rd32(0x00D836CCu)))))))) >> 0x1f)));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3E6DE4u, &func_003D3DD8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(uVar7), (uint64_t)(uint64_t)((((((uVar8 ^ (uVar6 & ((uint32_t)rd32(((uint32_t)(rd32(0x00D836CCu))))))) - uVar8) - 1) >> 0x1f) & 1)))));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1e2a) * 4u)));
        piVar4 = ((uint32_t)(acall<int32_t>(c_, 0x3E6E0Cu, &func_00391674, (int64_t)(int32_t)(0x18), (int64_t)(int32_t)(0xc6), (uint64_t)(uint32_t)(puVar1))));
        acall<uint64_t>(c_, 0x3E6E20u, &func_003E6518, (uint64_t)(uint32_t)(piVar4));
        if ((param_2 == 0))
        {
            uVar6 = ((uint32_t)rd32(param_3));
            uVar9 = ((uint32_t)(0));
            iVar5 = 0;
        }
        else
        {
            iVar5 = acall<int32_t>(c_, 0x3E6E38u, &func_00391674, (int64_t)(int32_t)(0x28), (int64_t)(int32_t)(0xd2), (uint64_t)(uint32_t)(puVar1));
            acall<uint64_t>(c_, 0x3E6E4Cu, &func_003D2070, (int64_t)(int32_t)(iVar5));
            acall<uint32_t>(c_, 0x3E6E60u, &func_003D3290, (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(0));
            uVar6 = ((uint32_t)(acall<uint8_t>(c_, 0x3E6E6Cu, &func_003D3210, (int64_t)(int32_t)(iVar5))));
            uVar9 = ((uVar6 ^ 1) & 0xff);
            uVar6 = (((uint32_t)rd32(param_3)) | ((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1e2f) * 4u))))));
            wr32(param_3, (uint32_t)(uVar6));
        }
        wr32(piVar4, (uint32_t)(iVar3));
        wr32(((uint32_t)((piVar4) + (uint32_t)(1) * 4u)), (uint32_t)(iVar5));
        wr32(((uint32_t)((piVar4) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(uVar6))));
        wr32(((uint32_t)((piVar4) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(uVar9))));
        wr32(((uint32_t)((piVar4) + (uint32_t)(4) * 4u)), (uint32_t)((-(1))));
        iVar3 = acall<int32_t>(c_, 0x3E6EB4u, &func_003E6798, (int64_t)(int32_t)(param_2));
        wr32(((uint32_t)((piVar4) + (uint32_t)(5) * 4u)), (uint32_t)(iVar3));
    }
    return piVar4;
}
}


uint32_t Auto_003E727C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    if ((((int8_t)rd8(((uint32_t)((((uVar3 * 0xc) + ((int32_t)rd32(param_1))) + 8))))) != '\0'))
    {
        uVar2 = uVar3;
        do
        {
            uVar2 = (uVar2 + 1);
            iVar1 = ((int32_t)(((uVar2 * 0x10) + ((uVar2 & 0x3fffffff) * (-(4))))));
            if ((((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))) <= uVar2))
            {
                uVar2 = ((uint32_t)(0));
                iVar1 = 0;
            }
            if ((((int8_t)rd8(((uint32_t)(((((int32_t)rd32(param_1)) + iVar1) + 8))))) == '\0'))
            {
                return uVar2;
            }
        }
        while ((uVar2 != uVar3));
        uVar3 = 0xffffffffu;
    }
    return uVar3;
}
}

uint32_t Auto_003E736C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar2 = 0;
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x3E7390u, &func_003E7314)));
    uVar1 = ((uint32_t)(0));
    if ((cVar3 != '\0'))
    {
        uVar2 = acall<uint64_t>(c_, 0x3E73ACu, &func_003E730C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2));
        uVar1 = ((uint32_t)rd32(((uint32_t)(((((int32_t)(((uVar2 & 0xffffffffu) << 4))) - ((int32_t)(((uVar2 & 0xffffffffu) << 2)))) + ((int32_t)rd32(param_1)))))));
    }
    return uVar1;
}
}

uint64_t Auto_003E7514(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    if ((param_1 != 0))
    {
        if ((param_2 != 0))
        {
            uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_003E73E8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
            return uVar1;
        }
    }
    return ((uint64_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D836E8u)))))));
}
}

uint32_t Auto_003E76CC(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32((sp_ + 0x40u), (uint32_t)(param_3));
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3E76F0u, &func_003E6540, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ + 0x40u)))));
    uVar1 = acall<uint32_t>(c_, 0x3E7700u, &func_003E73E8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar1));
    return uVar1;
}
}

uint32_t Auto_003E7718(uint32_t param_1, uint64_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32((sp_ + 0x48u), (uint32_t)(param_4));
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3E7740u, &func_003E6D4C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)((sp_ + 0x48u)))));
    uVar1 = acall<uint32_t>(c_, 0x3E7750u, &func_003E73E8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar1));
    return uVar1;
}
}


void Auto_003E7C80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3E7C98u, &func_003E7BBC);
    acall<uint64_t>(c_, 0x3E7CA0u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_003E7CB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3E7CD0u, &func_003E7BBC);
    acall<uint64_t>(c_, 0x3E7CD8u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

uint64_t Auto_003E7DCC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x34))))) == '\0'))
    {
        uVar1 = ((uint64_t)(acall<uint16_t>(c_, 0x3E7E00u, &func_003E7D80, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
        uVar2 = ((uint64_t)(acall<uint16_t>(c_, 0x3E7E14u, &func_003E7D80, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 2)))));
        return ((uVar1 & 0xffff) | ((uVar2 & 0xffff) << 0x10));
    }
    uVar1 = ((uint64_t)(acall<uint16_t>(c_, 0x3E7E4Cu, &func_003E7D80, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    uVar2 = ((uint64_t)(acall<uint16_t>(c_, 0x3E7E60u, &func_003E7D80, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_2 + 2)))));
    return ((uVar2 & 0xffff) | ((uVar1 & 0xffff) << 0x10));
}
}

uint32_t Auto_003E7E8C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t pcVar2 = 0;
    uint32_t pcVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t puVar7 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))))
    {
        puVar7 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (param_2 * 4))));
        uVar1 = ((uint16_t)rd16(((uint32_t)((puVar7) + (uint32_t)(1) * 2u))));
        pcVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x3E7EFCu, &func_003E7CF0, (int64_t)(int32_t)(param_1), (uint64_t)(uint16_t)(((uint16_t)rd16(puVar7))))));
        pcVar3 = ((uint32_t)(acall<uint32_t>(c_, 0x3E7F0Cu, &func_003E7D38, (int64_t)(int32_t)(param_1), (uint64_t)(uint16_t)(uVar1))));
        if (((pcVar3 != ((uint32_t)(0x0))) && (((int8_t)rd8(pcVar3)) != '\0')))
        {
            if (((pcVar2 == ((uint32_t)(0x0))) || (((int8_t)rd8(pcVar2)) == '\0')))
            {
                iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x3E7F48u, &func_008D59FC, (uint64_t)(uint32_t)(pcVar3))));
                uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0x3E7F54u, &func_0038F7C4)));
                uVar5 = acall<uint32_t>(c_, 0x3E7F7Cu, &func_003903E8, (int64_t)(int32_t)((iVar4 + 3)), (uint64_t)(uint32_t)(uVar5), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xc2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x78d8)))))));
            }
            else
            {
                iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x3E7FA0u, &func_008D59FC, (uint64_t)(uint32_t)(pcVar2))));
                iVar6 = ((int32_t)(acall<uint64_t>(c_, 0x3E7FB0u, &func_008D59FC, (uint64_t)(uint32_t)(pcVar3))));
                uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0x3E7FBCu, &func_0038F7C4)));
                uVar5 = acall<uint32_t>(c_, 0x3E7FE8u, &func_003903E8, (int64_t)(int32_t)((((iVar6 + 3) + iVar4) + 1)), (uint64_t)(uint32_t)(uVar5), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xc2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x78d8)))))));
                if (((iVar4 + 1) != 0))
                {
                    acall<uint64_t>(c_, 0x3E800Cu, &func_008D68FC, (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x78dc)))))), (uint64_t)(uint32_t)(pcVar2), (uint64_t)(uint32_t)(pcVar3));
                    return uVar5;
                }
            }
            acall<uint64_t>(c_, 0x3E7F90u, &func_008D6FAC, (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(pcVar3));
            return uVar5;
        }
    }
    return ((uint32_t)(0));
}
}

uint64_t Auto_003E9240(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t puVar6 = 0;
    int64_t lVar7 = 0;
    uVar3 = ((uint64_t)((((int32_t)(param_1)) >> 0x1f)));
    lVar7 = ((int64_t)(4));
    uVar3 = (((((uVar3 ^ param_1) - uVar3) - 1) & 0xffffffffu) >> 0x1f);
    puVar6 = ((uint32_t)(rd32(0x00D8372Cu)));
    while (1)
    {
        bVar1 = ((uint8_t)((uVar3 != 0)));
        uVar2 = ((uint32_t)rd32(puVar6));
        uVar4 = (param_1 ^ uVar2);
        uVar5 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
        if (((uVar2 != 0) && (uVar3 = (((((uVar5 ^ uVar4) - uVar5) - 1) & 0xffffffffu) >> 0x1f), bVar1)))
        {
            break;
        }
        lVar7 = (lVar7 + (-(1)));
        puVar6 = ((uint32_t)((puVar6) + (uint32_t)((1) * 4u)));
        if ((lVar7 == 0))
        {
            return ((uint64_t)(0));
        }
    }
    return ((uint64_t)(uVar2));
}
}

uint8_t Auto_003E9424(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    wr8(((uint32_t)((param_1 + 0xd))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(((uint8_t)(1))));
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x3E9448u, &func_003E900C)));
    return ((uint8_t)(((-(1)) < ((int64_t)(((uVar1 & 0xff) - 1))))));
}
}

void Auto_003E9470(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x3E9488u, &func_003E90B4);
    wr8(((uint32_t)((param_1 + 0xc))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_003E955C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D83730u)));
    acall<uint64_t>(c_, 0x3E9578u, &func_00390CC0);
    return;
}
}

uint32_t Auto_003E95A4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t pcVar2 = 0;
    if (((param_1 != 0) && (param_2 != ((uint32_t)(0x0)))))
    {
        pcVar2 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
        if (((pcVar2 != ((uint32_t)(0x0))) && (((int8_t)rd8(pcVar2)) != '\0')))
        {
            wr32(param_2, (uint32_t)(((uint32_t)(pcVar2))));
            iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3E9614u, &func_008D59FC, (uint64_t)(uint32_t)(pcVar2))));
            pcVar2 = ((uint32_t)((((uint32_t)((pcVar2) + (uint32_t)(iVar1)))) + (uint32_t)(1)));
            wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(pcVar2))));
            wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(pcVar2))));
            iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x3E9630u, &func_008D59FC, (uint64_t)(uint32_t)(pcVar2))));
            wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((((uint32_t)((pcVar2) + (uint32_t)(iVar1)))) + (uint32_t)(1)))))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_003E9660(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((param_1 != 0) && (param_2 != 0)))
    {
        if ((((int8_t)rd8(rd32(((uint32_t)((param_1 + 0x10)))))) != '\0'))
        {
            wr32(((uint32_t)((param_2 + 8))), (uint32_t)(rd32(((uint32_t)((param_1 + 0x10))))));
            uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3E96C0u, &func_003E95A4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
            return uVar1;
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_003E96D8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t puVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar1 = ((uint32_t)(0));
    if ((param_1 != ((uint32_t)(0x0))))
    {
        puVar3 = ((uint32_t)((param_1) + (uint32_t)((6) * 4u)));
        if ((param_2 < 0x21))
        {
            acall<uint64_t>(c_, 0x3E974Cu, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D83734u)), (uint64_t)(uint32_t)(param_2));
            acall<uint64_t>(c_, 0x3E9768u, &func_003C33C4, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1e44) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1e45) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1e46) * 4u)))), (int64_t)(int32_t)(0x33));
            return ((uint32_t)(0));
        }
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))))));
        uVar1 = ((uint32_t)(1));
        wr32(param_1, (uint32_t)(param_2));
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 - 0x20)));
        wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar3))));
        wr8(puVar3, (uint8_t)(((uint8_t)(0))));
    }
    return uVar1;
}
}

uint32_t Auto_003E9B4C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((((int32_t)rd32(((uint32_t)(((rd32(0x00D8374Cu) + (((int32_t)rd32(((uint32_t)(rd32(0x00D83750u))))) * 4)) + 0x28))))) == 0) || (param_1 < 0)) || (iVar1 = (((int32_t)rd32(((uint32_t)(((rd32(0x00D8374Cu) + (((int32_t)rd32(((uint32_t)(rd32(0x00D83750u))))) * 4)) + 0x28))))) + (param_1 * 0x14)), (((int32_t)rd32(((uint32_t)(((rd32(0x00D8374Cu) + (((int32_t)rd32(((uint32_t)(rd32(0x00D83750u))))) * 4)) + 0x20))))) <= param_1))))
    {
        iVar1 = 0;
    }
    return ((uint32_t)(iVar1));
}
}

void Auto_003EA918()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003EA648, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(003CD304, Auto_003CD304, DECOMP_CALLS)
DECOMP_EXPORT(003CD370, Auto_003CD370, DECOMP_CALLS)
DECOMP_EXPORT(003CE154, Auto_003CE154, DECOMP_CALLS)
DECOMP_EXPORT(003CE160, Auto_003CE160, DECOMP_CALLS)
DECOMP_EXPORT(003CEABC, Auto_003CEABC, DECOMP_CALLS)
DECOMP_EXPORT(003CEAE4, Auto_003CEAE4, DECOMP_CALLS)
DECOMP_EXPORT(003CEB0C, Auto_003CEB0C, DECOMP_CALLS)
DECOMP_EXPORT(003CEB34, Auto_003CEB34, DECOMP_CALLS)
DECOMP_EXPORT(003CEBD8, Auto_003CEBD8, DECOMP_CALLS)
DECOMP_EXPORT(003CEC94, Auto_003CEC94, DECOMP_CALLS)
DECOMP_EXPORT(003CECB8, Auto_003CECB8, DECOMP_CALLS)
DECOMP_EXPORT(003CECE0, Auto_003CECE0, DECOMP_CALLS)
DECOMP_EXPORT(003CED08, Auto_003CED08, DECOMP_CALLS)
DECOMP_EXPORT(003CED30, Auto_003CED30, DECOMP_CALLS)
DECOMP_EXPORT(003CED54, Auto_003CED54, DECOMP_CALLS)
DECOMP_EXPORT(003CED78, Auto_003CED78, DECOMP_CALLS)
DECOMP_EXPORT(003CEDA0, Auto_003CEDA0, DECOMP_CALLS)
DECOMP_EXPORT(003CEDC8, Auto_003CEDC8, DECOMP_CALLS)
DECOMP_EXPORT(003CEE14, Auto_003CEE14, DECOMP_CALLS)
DECOMP_EXPORT(003D0E18, Auto_003D0E18, DECOMP_CALLS)
DECOMP_EXPORT(003D0F10, Auto_003D0F10, DECOMP_CALLS)
DECOMP_EXPORT(003D0F20, Auto_003D0F20, DECOMP_CALLS)
DECOMP_EXPORT(003D0FDC, Auto_003D0FDC, DECOMP_CALLS)
DECOMP_EXPORT(003D105C, Auto_003D105C, DECOMP_CALLS)
DECOMP_EXPORT(003D1098, Auto_003D1098, DECOMP_CALLS)
DECOMP_EXPORT(003D1160, Auto_003D1160, DECOMP_CALLS)
DECOMP_EXPORT(003D1F24, Auto_003D1F24, DECOMP_CALLS)
DECOMP_EXPORT(003D1F34, Auto_003D1F34, DECOMP_CALLS)
DECOMP_EXPORT(003D1F44, Auto_003D1F44, DECOMP_CALLS)
DECOMP_EXPORT(003D1FBC, Auto_003D1FBC, DECOMP_CALLS)
DECOMP_EXPORT(003D241C, Auto_003D241C, DECOMP_CALLS)
DECOMP_EXPORT(003D24B4, Auto_003D24B4, DECOMP_CALLS)
DECOMP_EXPORT(003D2574, Auto_003D2574, DECOMP_CALLS)
DECOMP_EXPORT(003D2598, Auto_003D2598, DECOMP_CALLS)
DECOMP_EXPORT(003D2D74, Auto_003D2D74, DECOMP_CALLS)
DECOMP_EXPORT(003D3144, Auto_003D3144, DECOMP_CALLS)
DECOMP_EXPORT(003D3690, Auto_003D3690, DECOMP_CALLS)
DECOMP_EXPORT(003D37E8, Auto_003D37E8, DECOMP_CALLS)
DECOMP_EXPORT(003D3900, Auto_003D3900, DECOMP_CALLS)
DECOMP_EXPORT(003D3958, Auto_003D3958, DECOMP_CALLS)
DECOMP_EXPORT(003D3980, Auto_003D3980, DECOMP_CALLS)
DECOMP_EXPORT(003D39D0, Auto_003D39D0, DECOMP_CALLS)
DECOMP_EXPORT(003D3A20, Auto_003D3A20, DECOMP_CALLS)
DECOMP_EXPORT(003D3A48, Auto_003D3A48, DECOMP_CALLS)
DECOMP_EXPORT(003D3A70, Auto_003D3A70, DECOMP_CALLS)
DECOMP_EXPORT(003D3AA4, Auto_003D3AA4, DECOMP_CALLS)
DECOMP_EXPORT(003D3AD4, Auto_003D3AD4, DECOMP_CALLS)
DECOMP_EXPORT(003D3AF8, Auto_003D3AF8, DECOMP_CALLS)
DECOMP_EXPORT(003D3B20, Auto_003D3B20, DECOMP_CALLS)
DECOMP_EXPORT(003D3B48, Auto_003D3B48, DECOMP_CALLS)
DECOMP_EXPORT(003D3B70, Auto_003D3B70, DECOMP_CALLS)
DECOMP_EXPORT(003D3B98, Auto_003D3B98, DECOMP_CALLS)
DECOMP_EXPORT(003D3BC0, Auto_003D3BC0, DECOMP_CALLS)
DECOMP_EXPORT(003D3CCC, Auto_003D3CCC, DECOMP_CALLS)
DECOMP_EXPORT(003D3CF4, Auto_003D3CF4, DECOMP_CALLS)
DECOMP_EXPORT(003D3D1C, Auto_003D3D1C, DECOMP_CALLS)
DECOMP_EXPORT(003D3D44, Auto_003D3D44, DECOMP_CALLS)
DECOMP_EXPORT(003D3DB0, Auto_003D3DB0, DECOMP_CALLS)
DECOMP_EXPORT(003D3E1C, Auto_003D3E1C, DECOMP_CALLS)
DECOMP_EXPORT(003D3E44, Auto_003D3E44, DECOMP_CALLS)
DECOMP_EXPORT(003D3E6C, Auto_003D3E6C, DECOMP_CALLS)
DECOMP_EXPORT(003D3EAC, Auto_003D3EAC, DECOMP_CALLS)
DECOMP_EXPORT(003D3ED0, Auto_003D3ED0, DECOMP_CALLS)
DECOMP_EXPORT(003D3EF8, Auto_003D3EF8, DECOMP_CALLS)
DECOMP_EXPORT(003D4170, Auto_003D4170, DECOMP_CALLS)
DECOMP_EXPORT(003D42E0, Auto_003D42E0, DECOMP_CALLS)
DECOMP_EXPORT(003D43CC, Auto_003D43CC, DECOMP_CALLS)
DECOMP_EXPORT(003D8B58, Auto_003D8B58, DECOMP_CALLS)
DECOMP_EXPORT(003D8EE8, Auto_003D8EE8, DECOMP_CALLS)
DECOMP_EXPORT(003D8FA8, Auto_003D8FA8, DECOMP_CALLS)
DECOMP_EXPORT(003D8FB8, Auto_003D8FB8, DECOMP_CALLS)
DECOMP_EXPORT(003D8FC8, Auto_003D8FC8, DECOMP_CALLS)
DECOMP_EXPORT(003D8FFC, Auto_003D8FFC, DECOMP_CALLS)
DECOMP_EXPORT(003D9214, Auto_003D9214, DECOMP_CALLS)
DECOMP_EXPORT(003D94A8, Auto_003D94A8, DECOMP_CALLS)
DECOMP_EXPORT(003D95B4, Auto_003D95B4, DECOMP_CALLS)
DECOMP_EXPORT(003D95EC, Auto_003D95EC, DECOMP_CALLS)
DECOMP_EXPORT(003D9650, Auto_003D9650, DECOMP_CALLS)
DECOMP_EXPORT(003D96B8, Auto_003D96B8, DECOMP_CALLS)
DECOMP_EXPORT(003D9720, Auto_003D9720, DECOMP_CALLS)
DECOMP_EXPORT(003D9788, Auto_003D9788, DECOMP_CALLS)
DECOMP_EXPORT(003D97D0, Auto_003D97D0, DECOMP_CALLS)
DECOMP_EXPORT(003D9814, Auto_003D9814, DECOMP_CALLS)
DECOMP_EXPORT(003D98D4, Auto_003D98D4, DECOMP_CALLS)
DECOMP_EXPORT(003D9924, Auto_003D9924, DECOMP_CALLS)
DECOMP_EXPORT(003D9974, Auto_003D9974, DECOMP_CALLS)
DECOMP_EXPORT(003D9B48, Auto_003D9B48, DECOMP_CALLS)
DECOMP_EXPORT(003D9CB0, Auto_003D9CB0, DECOMP_CALLS)
DECOMP_EXPORT(003D9E08, Auto_003D9E08, DECOMP_CALLS)
DECOMP_EXPORT(003D9E30, Auto_003D9E30, DECOMP_CALLS)
DECOMP_EXPORT(003D9E94, Auto_003D9E94, DECOMP_CALLS)
DECOMP_EXPORT(003D9F2C, Auto_003D9F2C, DECOMP_CALLS)
DECOMP_EXPORT(003D9FC4, Auto_003D9FC4, DECOMP_CALLS)
DECOMP_EXPORT(003DA004, Auto_003DA004, DECOMP_CALLS)
DECOMP_EXPORT(003DA104, Auto_003DA104, DECOMP_CALLS)
DECOMP_EXPORT(003DA174, Auto_003DA174, DECOMP_CALLS)
DECOMP_EXPORT(003DA1F8, Auto_003DA1F8, DECOMP_CALLS)
DECOMP_EXPORT(003DA2E0, Auto_003DA2E0, DECOMP_CALLS)
DECOMP_EXPORT(003DA584, Auto_003DA584, DECOMP_CALLS)
DECOMP_EXPORT(003DA650, Auto_003DA650, DECOMP_CALLS)
DECOMP_EXPORT(003DA744, Auto_003DA744, DECOMP_CALLS)
DECOMP_EXPORT(003DA828, Auto_003DA828, DECOMP_CALLS)
DECOMP_EXPORT(003DA8CC, Auto_003DA8CC, DECOMP_CALLS)
DECOMP_EXPORT(003DA9A0, Auto_003DA9A0, DECOMP_CALLS)
DECOMP_EXPORT(003DAD80, Auto_003DAD80, DECOMP_CALLS)
DECOMP_EXPORT(003DAE04, Auto_003DAE04, DECOMP_CALLS)
DECOMP_EXPORT(003DAFD8, Auto_003DAFD8, DECOMP_CALLS)
DECOMP_EXPORT(003DB388, Auto_003DB388, DECOMP_CALLS)
DECOMP_EXPORT(003DBAC8, Auto_003DBAC8, DECOMP_CALLS)
DECOMP_EXPORT(003DBD00, Auto_003DBD00, DECOMP_CALLS)
DECOMP_EXPORT(003DC050, Auto_003DC050, DECOMP_CALLS)
DECOMP_EXPORT(003DC1E8, Auto_003DC1E8, DECOMP_CALLS)
DECOMP_EXPORT(003DC480, Auto_003DC480, DECOMP_CALLS)
DECOMP_EXPORT(003DC810, Auto_003DC810, DECOMP_CALLS)
DECOMP_EXPORT(003DCA54, Auto_003DCA54, DECOMP_CALLS)
DECOMP_EXPORT(003DCB88, Auto_003DCB88, DECOMP_CALLS)
DECOMP_EXPORT(003DCD68, Auto_003DCD68, DECOMP_CALLS)
DECOMP_EXPORT(003DD200, Auto_003DD200, DECOMP_CALLS)
DECOMP_EXPORT(003DD2B0, Auto_003DD2B0, DECOMP_CALLS)
DECOMP_EXPORT(003DD348, Auto_003DD348, DECOMP_CALLS)
DECOMP_EXPORT(003DD36C, Auto_003DD36C, DECOMP_CALLS)
DECOMP_EXPORT(003DD384, Auto_003DD384, DECOMP_CALLS)
DECOMP_EXPORT(003DD3C4, Auto_003DD3C4, DECOMP_CALLS)
DECOMP_EXPORT(003DD4F0, Auto_003DD4F0, DECOMP_CALLS)
DECOMP_EXPORT(003DD648, Auto_003DD648, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003DD724, Auto_003DD724, DECOMP_CALLS)
DECOMP_EXPORT(003DD75C, Auto_003DD75C, DECOMP_CALLS)
DECOMP_EXPORT(003DD794, Auto_003DD794, DECOMP_CALLS)
DECOMP_EXPORT(003DD8B4, Auto_003DD8B4, DECOMP_CALLS)
DECOMP_EXPORT(003DD8F4, Auto_003DD8F4, DECOMP_CALLS)
DECOMP_EXPORT(003DDECC, Auto_003DDECC, DECOMP_CALLS)
DECOMP_EXPORT(003DDF80, Auto_003DDF80, DECOMP_CALLS)
DECOMP_EXPORT(003DDFB8, Auto_003DDFB8, DECOMP_CALLS)
DECOMP_EXPORT(003DE0AC, Auto_003DE0AC, DECOMP_CALLS)
DECOMP_EXPORT(003DE0E8, Auto_003DE0E8, DECOMP_CALLS)
DECOMP_EXPORT(003DE1BC, Auto_003DE1BC, DECOMP_CALLS)
DECOMP_EXPORT(003DE288, Auto_003DE288, DECOMP_CALLS)
DECOMP_EXPORT(003DE414, Auto_003DE414, DECOMP_CALLS)
DECOMP_EXPORT(003DE49C, Auto_003DE49C, DECOMP_CALLS)
DECOMP_EXPORT(003DE594, Auto_003DE594, DECOMP_CALLS)
DECOMP_EXPORT(003DE68C, Auto_003DE68C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003DE718, Auto_003DE718, DECOMP_CALLS)
DECOMP_EXPORT(003DE780, Auto_003DE780, DECOMP_CALLS)
DECOMP_EXPORT(003DE8B8, Auto_003DE8B8, DECOMP_CALLS)
DECOMP_EXPORT(003DE96C, Auto_003DE96C, DECOMP_CALLS)
DECOMP_EXPORT(003DEAC8, Auto_003DEAC8, DECOMP_CALLS)
DECOMP_EXPORT(003DEE90, Auto_003DEE90, DECOMP_CALLS)
DECOMP_EXPORT(003DEF2C, Auto_003DEF2C, DECOMP_CALLS)
DECOMP_EXPORT(003DF034, Auto_003DF034, DECOMP_CALLS)
DECOMP_EXPORT(003DF748, Auto_003DF748, DECOMP_CALLS)
DECOMP_EXPORT(003DFB98, Auto_003DFB98, DECOMP_CALLS)
DECOMP_EXPORT(003DFCF0, Auto_003DFCF0, DECOMP_CALLS)
DECOMP_EXPORT(003E0018, Auto_003E0018, DECOMP_CALLS)
DECOMP_EXPORT(003E0264, Auto_003E0264, DECOMP_CALLS)
DECOMP_EXPORT(003E1680, Auto_003E1680, DECOMP_CALLS)
DECOMP_EXPORT(003E16B0, Auto_003E16B0, DECOMP_CALLS)
DECOMP_EXPORT(003E1B48, Auto_003E1B48, DECOMP_CALLS)
DECOMP_EXPORT(003E1BE0, Auto_003E1BE0, DECOMP_CALLS)
DECOMP_EXPORT(003E1D60, Auto_003E1D60, DECOMP_CALLS)
DECOMP_EXPORT(003E1F6C, Auto_003E1F6C, DECOMP_CALLS)
DECOMP_EXPORT(003E21DC, Auto_003E21DC, DECOMP_CALLS)
DECOMP_EXPORT(003E2674, Auto_003E2674, DECOMP_CALLS)
DECOMP_EXPORT(003E269C, Auto_003E269C, DECOMP_CALLS)
DECOMP_EXPORT(003E2924, Auto_003E2924, DECOMP_CALLS)
DECOMP_EXPORT(003E2C94, Auto_003E2C94, DECOMP_CALLS)
DECOMP_EXPORT(003E2EF8, Auto_003E2EF8, DECOMP_CALLS)
DECOMP_EXPORT(003E307C, Auto_003E307C, DECOMP_CALLS)
DECOMP_EXPORT(003E3210, Auto_003E3210, DECOMP_CALLS)
DECOMP_EXPORT(003E347C, Auto_003E347C, DECOMP_CALLS)
DECOMP_EXPORT(003E3518, Auto_003E3518, DECOMP_CALLS)
DECOMP_EXPORT(003E3544, Auto_003E3544, DECOMP_CALLS)
DECOMP_EXPORT(003E397C, Auto_003E397C, DECOMP_CALLS)
DECOMP_EXPORT(003E3F28, Auto_003E3F28, DECOMP_CALLS)
DECOMP_EXPORT(003E3F6C, Auto_003E3F6C, DECOMP_CALLS)
DECOMP_EXPORT(003E405C, Auto_003E405C, DECOMP_CALLS)
DECOMP_EXPORT(003E40D4, Auto_003E40D4, DECOMP_CALLS)
DECOMP_EXPORT(003E41A4, Auto_003E41A4, DECOMP_CALLS)
DECOMP_EXPORT(003E42C0, Auto_003E42C0, DECOMP_CALLS)
DECOMP_EXPORT(003E46D0, Auto_003E46D0, DECOMP_CALLS)
DECOMP_EXPORT(003E4B4C, Auto_003E4B4C, DECOMP_CALLS)
DECOMP_EXPORT(003E4BC0, Auto_003E4BC0, DECOMP_CALLS)
DECOMP_EXPORT(003E4F70, Auto_003E4F70, DECOMP_CALLS)
DECOMP_EXPORT(003E5018, Auto_003E5018, DECOMP_CALLS)
DECOMP_EXPORT(003E5128, Auto_003E5128, DECOMP_CALLS)
DECOMP_EXPORT(003E51CC, Auto_003E51CC, DECOMP_CALLS)
DECOMP_EXPORT(003E528C, Auto_003E528C, DECOMP_CALLS)
DECOMP_EXPORT(003E52F4, Auto_003E52F4, DECOMP_CALLS)
DECOMP_EXPORT(003E55F4, Auto_003E55F4, DECOMP_CALLS)
DECOMP_EXPORT(003E56C4, Auto_003E56C4, DECOMP_CALLS)
DECOMP_EXPORT(003E5768, Auto_003E5768, DECOMP_CALLS)
DECOMP_EXPORT(003E58B4, Auto_003E58B4, DECOMP_CALLS)
DECOMP_EXPORT(003E6478, Auto_003E6478, DECOMP_CALLS)
DECOMP_EXPORT(003E6798, Auto_003E6798, DECOMP_CALLS)
DECOMP_EXPORT(003E6868, Auto_003E6868, DECOMP_CALLS)
DECOMP_EXPORT(003E6D4C, Auto_003E6D4C, DECOMP_CALLS)
DECOMP_EXPORT(003E727C, Auto_003E727C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003E736C, Auto_003E736C, DECOMP_CALLS)
DECOMP_EXPORT(003E7514, Auto_003E7514, DECOMP_CALLS)
DECOMP_EXPORT(003E76CC, Auto_003E76CC, DECOMP_CALLS)
DECOMP_EXPORT(003E7718, Auto_003E7718, DECOMP_CALLS)
DECOMP_EXPORT(003E7C80, Auto_003E7C80, DECOMP_CALLS)
DECOMP_EXPORT(003E7CB8, Auto_003E7CB8, DECOMP_CALLS)
DECOMP_EXPORT(003E7DCC, Auto_003E7DCC, DECOMP_CALLS)
DECOMP_EXPORT(003E7E8C, Auto_003E7E8C, DECOMP_CALLS)
DECOMP_EXPORT(003E9240, Auto_003E9240, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003E9424, Auto_003E9424, DECOMP_CALLS)
DECOMP_EXPORT(003E9470, Auto_003E9470, DECOMP_CALLS)
DECOMP_EXPORT(003E955C, Auto_003E955C, DECOMP_CALLS)
DECOMP_EXPORT(003E95A4, Auto_003E95A4, DECOMP_CALLS)
DECOMP_EXPORT(003E9660, Auto_003E9660, DECOMP_CALLS)
DECOMP_EXPORT(003E96D8, Auto_003E96D8, DECOMP_CALLS)
DECOMP_EXPORT(003E9B4C, Auto_003E9B4C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003EA918, Auto_003EA918, DECOMP_CALLS)

// calls_003F4194.cpp -- functions 0x003F4194-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_003F4288()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003F4194, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003F43A4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003F4298, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003F44D4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003F43B4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint64_t Auto_003F7C08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    iVar2 = 0;
    puVar4 = ((uint32_t)((param_1 + 0x1708)));
    iVar3 = (param_1 + 0x1504);
    do
    {
        acall<uint64_t>(c_, 0x3F7C48u, &func_008D592C, (uint64_t)(uint32_t)(iVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x2a0));
        bVar1 = ((uint8_t)((iVar2 != 7)));
        wr8(puVar4, (uint8_t)(((uint8_t)(0x7f))));
        wr8(((uint32_t)((puVar4) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0x7f))));
        wr8(((uint32_t)((puVar4) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)(0x7f))));
        wr8(((uint32_t)((puVar4) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)(0x7f))));
        iVar2 = (iVar2 + 1);
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)(0x2a0)));
        iVar3 = (iVar3 + 0x2a0);
    }
    while (bVar1);
    return ((uint64_t)(1));
}
}

uint64_t Auto_003F7C90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    iVar2 = 0;
    puVar4 = ((uint32_t)((param_1 + 0x208)));
    iVar3 = (param_1 + 4);
    do
    {
        acall<uint64_t>(c_, 0x3F7CD0u, &func_008D592C, (uint64_t)(uint32_t)(iVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x2a0));
        bVar1 = ((uint8_t)((iVar2 != 7)));
        wr8(puVar4, (uint8_t)(((uint8_t)(0x7f))));
        wr8(((uint32_t)((puVar4) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)(0x7f))));
        wr8(((uint32_t)((puVar4) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)(0x7f))));
        wr8(((uint32_t)((puVar4) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)(0x7f))));
        iVar2 = (iVar2 + 1);
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)(0x2a0)));
        iVar3 = (iVar3 + 0x2a0);
    }
    while (bVar1);
    return ((uint64_t)(1));
}
}

void Auto_003F7D18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8383Cu)));
    lVar3 = ((int64_t)(7));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xa8a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xa81) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa82) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar2 = 0;
    do
    {
        wr16(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x2a0c))), (uint16_t)(((uint16_t)(7))));
        lVar3 = (lVar3 + (-(1)));
        iVar2 = (iVar2 + 2);
    }
    while ((lVar3 != 0));
    acall<uint64_t>(c_, 0x3F7D78u, &func_003F7C90, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_003F7C08, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003F7D90(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8383Cu)));
    lVar3 = ((int64_t)(7));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xa8a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xa81) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa82) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar2 = 0;
    do
    {
        wr16(((uint32_t)(((((int32_t)(param_1)) + iVar2) + 0x2a0c))), (uint16_t)(((uint16_t)(7))));
        lVar3 = (lVar3 + (-(1)));
        iVar2 = (iVar2 + 2);
    }
    while ((lVar3 != 0));
    acall<uint64_t>(c_, 0x3F7DF0u, &func_003F7C90, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_003F7C08, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003F7ED0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8383Cu)));
    acall<uint64_t>(c_, 0x3F7EECu, &func_00390CC0);
    return;
}
}

double Auto_003F8374(double param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(((float)((param_1 - ((double)(rdf(0x00D83850u))))))));
    dVar1 = ((double)(rdf(0x00D8384Cu)));
    if ((!(dVar2 > dVar1)))
    {
        if ((!(dVar2 > ((double)(rdf(0x00D8385Cu))))))
        {
            if ((!(((double)(rdf(0x00D83860u))) > dVar2)))
            {
                dVar1 = ((double)((((float)((dVar2 + ((double)(rdf(0x00D83854u)))))) / rdf(0x00D83858u))));
            }
            else
            {
                dVar1 = ((double)(rdf(0x00D83864u)));
            }
        }
    }
    else
    {
        if ((!(dVar2 > ((double)(rdf(0x00D83850u))))))
        {
            if ((!(((double)(rdf(0x00D83854u))) > dVar2)))
            {
                return ((double)((((float)((dVar2 - ((double)(rdf(0x00D83854u)))))) / rdf(0x00D83858u))));
            }
        }
        else
        {
            dVar1 = ((double)(rdf(0x00D83844u)));
        }
    }
    return dVar1;
}
}

double Auto_003F83F4(double param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar1 = ((double)(((float)((param_1 - ((double)(rdf(0x00D83850u))))))));
    dVar2 = ((double)(rdf(0x00D8384Cu)));
    if ((!(dVar1 > dVar2)))
    {
        if ((!(dVar1 > ((double)(rdf(0x00D8385Cu))))))
        {
            if ((!(((double)(rdf(0x00D83870u))) > dVar1)))
            {
                dVar2 = ((double)((((float)((dVar1 + ((double)(rdf(0x00D83854u)))))) / rdf(0x00D8386Cu))));
            }
            else
            {
                dVar2 = ((double)(rdf(0x00D83864u)));
            }
        }
    }
    else
    {
        if ((!(dVar1 > ((double)(rdf(0x00D83868u))))))
        {
            if ((!(((double)(rdf(0x00D83854u))) > dVar1)))
            {
                return ((double)((((float)((dVar1 - ((double)(rdf(0x00D83854u)))))) / rdf(0x00D8386Cu))));
            }
        }
        else
        {
            dVar2 = ((double)(rdf(0x00D83844u)));
        }
    }
    return dVar2;
}
}

double Auto_003F8478(double param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar2 = ((double)(((float)((param_1 - ((double)(rdf(0x00D83850u))))))));
    dVar1 = ((double)(rdf(0x00D8384Cu)));
    if ((!(dVar2 > dVar1)))
    {
        if ((!(dVar2 > ((double)(rdf(0x00D8387Cu))))))
        {
            if ((!(((double)(rdf(0x00D83860u))) > dVar2)))
            {
                dVar1 = ((double)((((float)((dVar2 + ((double)(rdf(0x00D83874u)))))) / rdf(0x00D83878u))));
            }
            else
            {
                dVar1 = ((double)(rdf(0x00D83864u)));
            }
        }
    }
    else
    {
        if ((!(dVar2 > ((double)(rdf(0x00D83850u))))))
        {
            if ((!(((double)(rdf(0x00D83874u))) > dVar2)))
            {
                return ((double)((((float)((dVar2 - ((double)(rdf(0x00D83874u)))))) / rdf(0x00D83878u))));
            }
        }
        else
        {
            dVar1 = ((double)(rdf(0x00D83844u)));
        }
    }
    return dVar1;
}
}

void Auto_003F84F8(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint16_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    dVar4 = acall<double>(c_, 0x3F8530u, &func_003F8374, (double)(((double)(((uint16_t)rd16(param_3))))));
    uVar2 = ((uint16_t)rd16(((uint32_t)((param_3) + (uint32_t)(1) * 2u))));
    wrf(((uint32_t)((param_2 + 0x288))), (float)(((float)(dVar4))));
    dVar5 = acall<double>(c_, 0x3F8550u, &func_003F8374, (double)(((double)(uVar2))));
    uVar2 = ((uint16_t)rd16(((uint32_t)((param_3) + (uint32_t)(2) * 2u))));
    wrf(((uint32_t)((param_2 + 0x28c))), (float)(((float)(dVar5))));
    dVar5 = acall<double>(c_, 0x3F856Cu, &func_003F8374, (double)(((double)(uVar2))));
    uVar2 = ((uint16_t)rd16(((uint32_t)((param_3) + (uint32_t)(3) * 2u))));
    wrf(((uint32_t)((param_2 + 0x290))), (float)(((float)(dVar5))));
    dVar5 = acall<double>(c_, 0x3F8588u, &func_003F8478, (double)(((double)(uVar2))));
    uVar2 = ((uint16_t)rd16(((uint32_t)((param_3) + (uint32_t)(4) * 2u))));
    wrf(((uint32_t)((param_2 + 0x294))), (float)(((float)(dVar5))));
    dVar5 = acall<double>(c_, 0x3F85A4u, &func_003F83F4, (double)(((double)(uVar2))));
    uVar2 = ((uint16_t)rd16(((uint32_t)((param_3) + (uint32_t)(5) * 2u))));
    wrf(((uint32_t)((param_2 + 0x298))), (float)(((float)(dVar5))));
    dVar5 = acall<double>(c_, 0x3F85C0u, &func_003F83F4, (double)(((double)(uVar2))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e87) * 4u)));
    dVar6 = ((double)(bits_f(puVar1)));
    wrf(((uint32_t)((param_2 + 0x29c))), (float)(((float)(dVar5))));
    if ((!(dVar4 > dVar6)))
    {
        if ((dVar4 < ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u))))))))
        {
            wr32(((uint32_t)((param_2 + 0x288))), (uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u)))));
        }
    }
    else
    {
        wr32(((uint32_t)((param_2 + 0x288))), (uint32_t)(puVar1));
    }
    if ((!(((double)(rdf(((uint32_t)((param_2 + 0x28c)))))) > dVar6)))
    {
        if ((((double)(rdf(((uint32_t)((param_2 + 0x28c)))))) < ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u))))))))
        {
            wr32(((uint32_t)((param_2 + 0x28c))), (uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u)))));
        }
    }
    else
    {
        wr32(((uint32_t)((param_2 + 0x28c))), (uint32_t)(puVar1));
    }
    if ((!(((double)(rdf(((uint32_t)((param_2 + 0x290)))))) > dVar6)))
    {
        if ((((double)(rdf(((uint32_t)((param_2 + 0x290)))))) < ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u))))))))
        {
            wr32(((uint32_t)((param_2 + 0x290))), (uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u)))));
        }
    }
    else
    {
        wr32(((uint32_t)((param_2 + 0x290))), (uint32_t)(puVar1));
    }
    if ((!(((double)(rdf(((uint32_t)((param_2 + 0x294)))))) > dVar6)))
    {
        if ((((double)(rdf(((uint32_t)((param_2 + 0x294)))))) < ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u))))))))
        {
            wr32(((uint32_t)((param_2 + 0x294))), (uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u)))));
        }
    }
    else
    {
        wr32(((uint32_t)((param_2 + 0x294))), (uint32_t)(puVar1));
    }
    if ((!(((double)(rdf(((uint32_t)((param_2 + 0x298)))))) > dVar6)))
    {
        if ((((double)(rdf(((uint32_t)((param_2 + 0x298)))))) < ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u))))))))
        {
            wr32(((uint32_t)((param_2 + 0x298))), (uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u)))));
        }
    }
    else
    {
        wr32(((uint32_t)((param_2 + 0x298))), (uint32_t)(puVar1));
    }
    if (((!(((double)(rdf(((uint32_t)((param_2 + 0x29c)))))) > dVar6)) && (dVar6 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x1e8f) * 4u)))))), (!(dVar6 > ((double)(rdf(((uint32_t)((param_2 + 0x29c)))))))))))
    {
        return;
    }
    wrf(((uint32_t)((param_2 + 0x29c))), (float)(((float)(dVar6))));
    return;
}
}


uint64_t Auto_003F9DE4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x34))))) == '\0') && (uVar1 = ((uint32_t)(1)), (((int8_t)rd8(((uint32_t)((param_1 + 0x1f8))))) == '\0'))))
    {
        return ((uint64_t)(1));
    }
    wr32(((uint32_t)((rd32(0x00D838BCu) + 4))), (uint32_t)(uVar1));
    return ((uint64_t)(1));
}
}

void Auto_003F9F4C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D838C0u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x3F9F74u, &func_003F9E20);
    acall<uint64_t>(c_, 0x0u, &func_003F9F00, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003F9F8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D838C0u)));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1c5) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x3F9FB4u, &func_003F9E20);
    acall<uint64_t>(c_, 0x0u, &func_003F9F00, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003FA124(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D838C0u)));
    acall<uint64_t>(c_, 0x3FA140u, &func_00390CC0);
    return;
}
}


int32_t Auto_003FC6C0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return f2i(rdf(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0x170)))));
}
}

int32_t Auto_003FC700(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return f2i(rdf(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0x174)))));
}
}

int32_t Auto_003FC798(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return f2i(rdf(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0x184)))));
}
}

int32_t Auto_003FC7D8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return f2i(rdf(((uint32_t)(((param_1 + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((param_1 + (param_2 * 2)) + 0x7fc))))))) * 0xe8)) + 0x188)))));
}
}

uint64_t Auto_003FCE2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    iVar2 = 0;
    iVar3 = (param_1 + 0xa4);
    puVar4 = ((uint32_t)((param_1 + 4)));
    do
    {
        acall<uint64_t>(c_, 0x3FCE6Cu, &func_008D592C, (uint64_t)(uint32_t)(iVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xe8));
        bVar1 = ((uint8_t)((iVar2 != 7)));
        iVar2 = (iVar2 + 1);
        wr32(((uint32_t)((puVar4) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(puVar4, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar4) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        iVar3 = (iVar3 + 0xe8);
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((5) * 4u)));
    }
    while (bVar1);
    return ((uint64_t)(1));
}
}

void Auto_003FCEBC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(7));
    wr32(param_1, (uint32_t)(rd32(0x00D83920u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1f9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fa) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fd) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar1 = 0;
    do
    {
        wr16(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x7fc))), (uint16_t)(((uint16_t)(7))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 2);
    }
    while ((lVar2 != 0));
    acall<uint64_t>(c_, 0x0u, &func_003FCE2C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003FCF18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    lVar2 = ((int64_t)(7));
    wr32(param_1, (uint32_t)(rd32(0x00D83920u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1f9) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fa) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fc) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1fd) * 4u)), (uint32_t)(((uint32_t)(0))));
    iVar1 = 0;
    do
    {
        wr16(((uint32_t)(((((int32_t)(param_1)) + iVar1) + 0x7fc))), (uint16_t)(((uint16_t)(7))));
        lVar2 = (lVar2 + (-(1)));
        iVar1 = (iVar1 + 2);
    }
    while ((lVar2 != 0));
    acall<uint64_t>(c_, 0x0u, &func_003FCE2C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003FD03C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D83920u)));
    acall<uint64_t>(c_, 0x3FD058u, &func_00390CC0);
    return;
}
}

uint32_t Auto_003FDB38(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x3FDB60u, &func_003FD994, (uint64_t)(uint32_t)(param_2))));
    uVar2 = ((uint32_t)(1));
    if ((cVar1 == '\0'))
    {
        cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x3FDBA0u, &func_003FD9AC, (uint64_t)(uint32_t)(param_2))));
        if ((cVar1 != '\0'))
        {
            wr16(param_1, (uint16_t)(((uint16_t)((((((uint8_t)rd8(param_2)) & 0x1f) << 6) | (((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)))) & 0x3f))))));
            return ((uint32_t)(2));
        }
        cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x3FDBF0u, &func_003FD9D0, (uint64_t)(uint32_t)(param_2))));
        uVar2 = ((uint32_t)(0));
        if ((cVar1 != '\0'))
        {
            uVar2 = ((uint32_t)(3));
            wr16(param_1, (uint16_t)(((uint16_t)(((((((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)(1) * 1u)))) & 0x3f) << 6) | (((uint16_t)(((uint8_t)rd8(param_2)))) << 0xc)) | (((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)(2) * 1u)))) & 0x3f))))));
        }
    }
    else
    {
        wr16(param_1, (uint16_t)(((uint16_t)(((uint8_t)rd8(param_2))))));
    }
    return uVar2;
}
}

int32_t Auto_003FDE58(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = 0;
    bVar1 = ((uint8_t)rd8(((uint32_t)(param_1))));
    while ((bVar1 != 0))
    {
        if ((0x1f < bVar1))
        {
            uVar2 = ((uint64_t)(acall<uint8_t>(c_, 0x3FDECCu, &func_003FDD78, (uint64_t)(uint8_t)(bVar1))));
            iVar3 = (iVar3 + 1);
            param_1 = ((int64_t)((param_1 + (((-((uVar2 & 0xff))) & 0xffffffffu) >> 0x1f))));
        }
        param_1 = (param_1 + 1);
        bVar1 = ((uint8_t)rd8(((uint32_t)(param_1))));
    }
    return iVar3;
}
}

uint32_t Auto_003FE458(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t pcVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar7 = 0;
    int32_t iVar8 = 0;
    iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x3FE4A4u, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
    uVar7 = ((uint32_t)(0));
    iVar8 = 0;
    bVar1 = ((uint8_t)((2 < param_2)));
    pcVar3 = param_3;
    if ((iVar4 != (-(1))))
    {
        do
        {
            if ((!(bVar1)))
            {
                return ((uint32_t)(0));
            }
            if ((((int8_t)rd8(pcVar3)) == '\0'))
            {
                wr8(((uint32_t)((param_1 + iVar8))), (uint8_t)(((uint8_t)(0))));
                return ((uint32_t)(1));
            }
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x3FE4F0u, &func_003FDB38, (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)(pcVar3))));
            iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x3FE500u, &func_003FE3D0, (uint64_t)(uint32_t)((sp_ - 0x5Eu)), (uint64_t)(uint16_t)(((uint16_t)rd16((sp_ - 0x60u)))))));
            puVar2 = ((uint32_t)((iVar8 + param_1)));
            if ((iVar5 == 0))
            {
                iVar8 = (iVar8 + 1);
                wr8(puVar2, (uint8_t)(((uint8_t)(((int8_t)(((uint16_t)rd16((sp_ - 0x60u)))))))));
            }
            else
            {
                cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x3FE59Cu, &func_003FDDE0, (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)(((sp_ - 0x5Eu)) + (uint32_t)(0) * 2u))))))));
                iVar5 = (iVar8 + 1);
                puVar2 = ((uint32_t)((param_1 + iVar8)));
                if ((cVar6 == '\0'))
                {
                    iVar8 = (iVar8 + 1);
                    wr8(puVar2, (uint8_t)(((uint8_t)(((int8_t)(((uint16_t)rd16(((uint32_t)(((sp_ - 0x5Eu)) + (uint32_t)(0) * 2u))))))))));
                }
                else
                {
                    iVar8 = (iVar8 + 2);
                    wr8(puVar2, (uint8_t)(((uint8_t)(((int8_t)((((uint16_t)rd16(((uint32_t)(((sp_ - 0x5Eu)) + (uint32_t)(0) * 2u)))) >> 8)))))));
                    wr8(((uint32_t)((param_1 + iVar5))), (uint8_t)(((int8_t)(((uint16_t)rd16(((uint32_t)(((sp_ - 0x5Eu)) + (uint32_t)(0) * 2u))))))));
                }
            }
            uVar7 = (uVar7 + iVar4);
            iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x3FE528u, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
            pcVar3 = ((uint32_t)((param_3) + (uint32_t)(uVar7)));
            bVar1 = ((uint8_t)(((iVar8 + 2) < param_2)));
        }
        while ((uVar7 < (iVar4 + 1)));
    }
    return ((uint32_t)(1));
}
}

uint32_t Auto_003FE7EC(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3FE814u, &func_003FDDE0, (uint64_t)(uint64_t)(param_2))));
    if ((cVar2 == '\0'))
    {
        uVar1 = acall<uint32_t>(c_, 0x3FE838u, &func_003FE674, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)((param_2 & 0xffff)));
        return uVar1;
    }
    acall<uint64_t>(c_, 0x3FE85Cu, &func_003FDD20, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint64_t)(param_2));
    uVar1 = acall<uint32_t>(c_, 0x3FE868u, &func_003FE674, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 2u))))));
    return uVar1;
}
}


int32_t Auto_003FEAB4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = acall<int32_t>(c_, 0x3FEAD8u, &func_003FDA60);
    iVar2 = acall<int32_t>(c_, 0x3FEAE4u, &func_003FDA60, (uint64_t)(uint32_t)(param_2));
    uVar3 = 0xffffffffu;
    if ((iVar2 <= iVar1))
    {
        uVar3 = ((uint32_t)(1));
        if ((iVar1 <= iVar2))
        {
            uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x3FEB28u, &func_008D597C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar1))));
            return ((int32_t)(uVar3));
        }
    }
    return ((int32_t)(uVar3));
}
}

void Auto_003FF01C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D839A8u)));
    acall<uint64_t>(c_, 0x3FF044u, &func_003FF0C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003FF064(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D839A8u)));
    acall<uint64_t>(c_, 0x3FF08Cu, &func_003FF0C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003FF380(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D839ACu)));
    acall<uint32_t>(c_, 0x0u, &func_003FF1B0);
    return;
}
}

void Auto_003FF390(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D839ACu)));
    acall<uint32_t>(c_, 0x0u, &func_003FF1B0);
    return;
}
}



void Auto_003FF660(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x3FF678u, &func_003FF240, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_003FF860(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3FF880u, &func_003FF54C, (int64_t)(int32_t)(param_1));
    acall<uint32_t>(c_, 0x3FF888u, &func_003FF1B0, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_003FF8A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D839DCu)));
    acall<uint64_t>(c_, 0x3FF8E4u, &func_003FF0C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x3FF8F0u, &func_003FF01C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe) * 4u)))));
    acall<uint64_t>(c_, 0x3FF900u, &func_003FF01C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u)))));
    wr64(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint64_t)(((uint64_t)(0))));
    return;
}
}

void Auto_003FF990(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D839DCu)));
    acall<uint64_t>(c_, 0x3FF9D4u, &func_003FF0C0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    acall<uint64_t>(c_, 0x3FF9E0u, &func_003FF01C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe) * 4u)))));
    acall<uint64_t>(c_, 0x3FF9F0u, &func_003FF01C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u)))));
    wr64(((uint32_t)((param_1) + (uint32_t)((2) * 4u))), (uint64_t)(((uint64_t)(0))));
    return;
}
}

void Auto_003FFB40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D839E0u)));
    acall<uint64_t>(c_, 0x3FFB6Cu, &func_003FF15C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D839E0u)))))));
    uVar1 = ((uint32_t)rd32(puVar2));
    wr32(((uint32_t)((param_1 + 0xc34))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x3FFB80u, &func_003FF10C, (uint64_t)(uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x0u, &func_003FFA80, (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_004014F4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            acall<uint64_t>(c_, 0x40154Cu, &func_003FF0C0, (uint64_t)(uint32_t)(rd32(0x00D83A2Cu)));
        }
    }
    else
    {
        if (((param_1 == 0) && (param_2 == 0xffff)))
        {
            acall<uint64_t>(c_, 0x40155Cu, &func_003FF380, (uint64_t)(uint32_t)(rd32(0x00D83A2Cu)));
            return;
        }
    }
    return;
}
}

void Auto_00401570()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004014F4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00401580()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004014F4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_004015D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x4015E4u, &func_003FF240, (uint64_t)(uint32_t)(rd32(0x00D83A2Cu)))));
    if ((cVar2 == '\0'))
    {
        acall<uint64_t>(c_, 0x4015FCu, &func_004019B4, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1f03) * 4u)))));
    }
    return;
}
}

uint32_t Auto_00401B28(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t pcVar4 = 0;
    int32_t iVar5 = 0;
    if (((param_2 != ((uint32_t)(0x0))) && (cVar1 = ((int8_t)rd8(param_2)), (cVar1 != '\0'))))
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x401B94u, &func_008D59FC, (uint64_t)(uint32_t)(param_1))));
        iVar5 = ((param_1 + iVar3) - param_1);
        pcVar4 = ((uint32_t)(((param_1 + iVar3) + (-(1)))));
        cVar2 = ((int8_t)rd8(pcVar4));
        while ((cVar2 != '.'))
        {
            pcVar4 = ((uint32_t)((pcVar4) + (uint32_t)((-(1)))));
            iVar5 = (iVar5 + (-(1)));
            if ((iVar5 == 0))
            {
                return ((uint32_t)(0));
            }
            cVar2 = ((int8_t)rd8(pcVar4));
        }
        cVar2 = ((int8_t)rd8(((uint32_t)((pcVar4) + (uint32_t)(1) * 1u))));
        iVar5 = 0;
        if ((cVar2 == '\0'))
        {
            iVar5 = 0;
LAB_00401c60:;
            return ((uint32_t)(((((uint64_t)(((uint8_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(iVar5) * 1u)))))))) - 1) >> 0x3f)));
        }
        do
        {
            iVar5 = (iVar5 + 1);
            if ((((uint8_t)((cVar2 + 0x9f))) < 0x1a))
            {
                cVar2 = ((int8_t)((cVar2 + (-(0x20)))));
            }
            if ((((uint8_t)((cVar1 + 0x9f))) < 0x1a))
            {
                cVar1 = ((int8_t)((cVar1 + (-(0x20)))));
            }
            if ((cVar2 != cVar1))
            {
                return ((uint32_t)(0));
            }
            cVar2 = ((int8_t)rd8(((uint32_t)((((uint32_t)((pcVar4) + (uint32_t)(iVar5)))) + (uint32_t)(1) * 1u))));
            if ((cVar2 == '\0'))
            {
                goto LAB_00401c60;
            }
            cVar1 = ((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(iVar5) * 1u))));
        }
        while ((cVar1 != '\0'));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_00401C78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t pcVar3 = 0;
    uint32_t pcVar4 = 0;
    pcVar1 = param_1;
    if ((param_1 != ((uint32_t)(0x0))))
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x401CB0u, &func_008D59FC, (uint64_t)(uint32_t)(param_1))));
        pcVar1 = ((uint32_t)(0x0));
        if ((iVar2 != 0))
        {
            param_1 = ((uint32_t)((param_1) + (uint32_t)(iVar2)));
            if ((iVar2 < 1))
            {
                pcVar1 = param_1;
            }
            else
            {
                pcVar1 = ((uint32_t)((param_1) + (uint32_t)((-(1)))));
                if (((((int8_t)rd8(pcVar1)) != '\\') && (pcVar3 = ((uint32_t)((pcVar1) + (uint32_t)((1 - (((int32_t)(param_1)) - iVar2))))), (((int8_t)rd8(pcVar1)) != '/'))))
                {
                    while (1)
                    {
                        pcVar4 = ((uint32_t)((pcVar1) + (uint32_t)((-(1)))));
                        pcVar3 = ((uint32_t)((pcVar3) + (uint32_t)((-(1)))));
                        if ((pcVar3 == ((uint32_t)(0x0))))
                        {
                            break;
                        }
                        if ((((int8_t)rd8(pcVar4)) == '\\'))
                        {
                            return pcVar4;
                        }
                        pcVar1 = pcVar4;
                        if ((((int8_t)rd8(pcVar4)) == '/'))
                        {
                            return pcVar4;
                        }
                    }
                }
            }
        }
    }
    return pcVar1;
}
}

uint32_t Auto_00401D34(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iStack_64 = 0x00D7BE28u;
    if (((param_3 == ((uint32_t)(0x0))) || (((int8_t)rd8(param_3)) == '\0')))
    {
        return ((uint32_t)(0));
    }
    if ((((param_2 == ((uint32_t)(0x0))) || (((int8_t)rd8(param_2)) == '\0')) || (((int8_t)rd8(((uint32_t)((param_3) + (uint32_t)(1) * 1u)))) == ':')))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x401D8Cu, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x401DA4u, &func_00391564, (int64_t)(int32_t)((iVar1 + 1)), (int64_t)(int32_t)(0x4e0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x7c14)))))))));
        wr32(param_1, (uint32_t)(uVar2));
        acall<uint64_t>(c_, 0x401DB8u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_3));
        return ((uint32_t)(1));
    }
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x401DF8u, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x401E0Cu, &func_008D59FC, (uint64_t)(uint32_t)(param_3))));
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x401E24u, &func_00391564, (int64_t)(int32_t)(((iVar3 + iVar1) + 2)), (int64_t)(int32_t)(0x4e7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_64 + 0x7c14)))))))));
    wr32(param_1, (uint32_t)(uVar2));
    acall<uint64_t>(c_, 0x401E38u, &func_008D6FAC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_2));
    acall<uint64_t>(c_, 0x401E48u, &func_008D700C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_3));
    return ((uint32_t)(1));
}
}

void Auto_00403BE8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00403B6C, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00403BF8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00403B6C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_00403C08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x403C1Cu, &func_004019B4, (uint64_t)(uint32_t)(rd32(0x00D83A98u)));
    return ((uint64_t)(0));
}
}

void Auto_00403C34(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x403C50u, &func_003FF49C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}


void Auto_00404434(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar6 = 0;
    uint64_t uVar5 = 0;
    iVar4 = 0;
    iVar6 = (param_1 + 0x150);
    do
    {
        acall<uint64_t>(c_, 0x40446Cu, &func_0040B4B0, (int64_t)(int32_t)(iVar6));
        bVar1 = ((uint8_t)((iVar4 != 0x1f)));
        iVar4 = (iVar4 + 1);
        iVar6 = (iVar6 + 0x10);
    }
    while (bVar1);
    iVar4 = 0;
    iVar6 = (param_1 + 0x350);
    do
    {
        acall<uint64_t>(c_, 0x404490u, &func_0040B06C, (int64_t)(int32_t)(iVar6));
        bVar1 = ((uint8_t)((iVar4 != 0x7f)));
        iVar4 = (iVar4 + 1);
        iVar6 = (iVar6 + 0x1c);
    }
    while (bVar1);
    iVar4 = 0;
    iVar6 = (param_1 + 0x1158);
    do
    {
        acall<uint64_t>(c_, 0x4044B4u, &func_0040B4B0, (int64_t)(int32_t)(iVar6));
        bVar1 = ((uint8_t)((iVar4 != 1)));
        iVar4 = (iVar4 + 1);
        iVar6 = (iVar6 + 0x10);
    }
    while (bVar1);
    acall<uint64_t>(c_, 0x4044D0u, &func_0040B06C, (int64_t)(int32_t)((param_1 + 0x1178)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x110))))) != 0))
    {
        uVar5 = ((uint64_t)(0));
        do
        {
            uVar3 = (uVar5 & 0x7ffffff);
            uVar5 = (uVar5 + 1);
            acall<uint64_t>(c_, 0x404504u, &func_004038C8, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((((uVar3 * 0x20) + ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1150)))))))) & 0xffffffffu)));
        }
        while ((uVar5 != 0x20));
        uVar5 = ((uint64_t)(0));
        do
        {
            uVar3 = (uVar5 & 0x3ffffff);
            uVar5 = (uVar5 + 1);
            acall<uint64_t>(c_, 0x40452Cu, &func_00403940, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((((uVar3 * 0x40) + ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1154)))))))) & 0xffffffffu)));
        }
        while ((uVar5 != 0x80));
        uVar5 = ((uint64_t)(0));
        do
        {
            uVar3 = (uVar5 & 0x7ffffff);
            uVar5 = (uVar5 + 1);
            acall<uint64_t>(c_, 0x404554u, &func_004038C8, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((((uVar3 * 0x20) + ((uint64_t)(((uint32_t)rd32(((uint32_t)((0x00001194u) + (uint32_t)(param_1)))))))) & 0xffffffffu)));
        }
        while ((uVar5 != 2));
        acall<uint64_t>(c_, 0x404568u, &func_00403940, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1198)))))));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1150))))) != 0))
        {
            acall<uint64_t>(c_, 0x404584u, &func_008D592C, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1150)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x400));
        }
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1154))))) != 0))
        {
            acall<uint64_t>(c_, 0x4045A4u, &func_008D592C, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1154)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x2000));
        }
        puVar2 = rd32(((uint32_t)((0x00001194u) + (uint32_t)(param_1))));
        if ((puVar2 != ((uint32_t)(0x0))))
        {
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(puVar2, (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
        }
        puVar2 = rd32(((uint32_t)((param_1 + 0x1198))));
        if ((puVar2 != ((uint32_t)(0x0))))
        {
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(puVar2, (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
        }
    }
    return;
}
}

int16_t Auto_0040521C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int16_t sVar4 = 0;
    int32_t iVar5 = 0;
    sVar4 = ((int16_t)(0));
    iVar2 = 0;
    iVar3 = 0;
    do
    {
        iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 0x1150))))) + iVar2);
        iVar5 = (iVar3 << 5);
        iVar2 = (iVar2 + 0x20);
        if ((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) == 0))
        {
            goto LAB_00405298;
        }
        sVar4 = ((int16_t)((sVar4 + 1)));
        iVar3 = (iVar3 + 1);
    }
    while ((sVar4 != 0x20));
    iVar3 = 0x20;
    iVar5 = 0x400;
    sVar4 = ((int16_t)(0x20));
LAB_00405298:;
    acall<uint64_t>(c_, 0x4052A8u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D83B54u)), (int64_t)(int16_t)(sVar4));
    acall<uint64_t>(c_, 0x4052D4u, &func_00404F8C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(((param_1 + (iVar3 * 0x10)) + 0x150)), (uint64_t)(uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1150))))))), (uint64_t)(uint32_t)(param_2));
    return sVar4;
}
}

void Auto_0040530C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    uVar2 = ZEXT48(0x00D7BE28u);
    acall<uint64_t>(c_, 0x405340u, &func_00404434, (int64_t)(int32_t)(param_1));
    iVar6 = 0;
    puVar5 = rd32(((uint32_t)((((int32_t)(uVar2)) + 0x7d30))));
    do
    {
        iVar3 = (iVar6 * 0x10);
        iVar4 = (iVar6 * 0x20);
        uVar1 = ((uint32_t)rd32(puVar5));
        iVar6 = (iVar6 + 1);
        puVar5 = ((uint32_t)((puVar5) + (uint32_t)((1) * 4u)));
        acall<uint64_t>(c_, 0x405380u, &func_00404F8C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(((iVar3 + param_1) + 0x1158)), (uint64_t)(uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((0x00001194u) + (uint32_t)(param_1))))))), (uint64_t)(uint32_t)(uVar1));
    }
    while ((iVar6 != 2));
    acall<uint64_t>(c_, 0x0u, &func_004047B8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x1178)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1198)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)(uVar2)) + 0x7d34))))))));
    return;
}
}

void Auto_0040561C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x40563Cu, &func_00405454);
    acall<uint64_t>(c_, 0x0u, &func_004053C4, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

uint32_t Auto_00407FB0(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x407FDCu, &func_00403C64, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(7))));
    uVar2 = ((uint32_t)(0));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x407FFCu, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x80)))));
        acall<uint64_t>(c_, 0x40800Cu, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    }
    return uVar2;
}
}

uint32_t Auto_00408030(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x40805Cu, &func_00403C64, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(6))));
    uVar2 = ((uint32_t)(0));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x40807Cu, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x84)))));
        acall<uint64_t>(c_, 0x40808Cu, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    }
    return uVar2;
}
}

uint32_t Auto_004080B0(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x4080DCu, &func_00403C64, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(5))));
    uVar2 = ((uint32_t)(0));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x4080FCu, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xec)))));
        acall<uint64_t>(c_, 0x40810Cu, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    }
    return uVar2;
}
}

uint32_t Auto_00408130(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x40815Cu, &func_00403C64, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(4))));
    uVar2 = ((uint32_t)(0));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x40817Cu, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xe8)))));
        acall<uint64_t>(c_, 0x40818Cu, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    }
    return uVar2;
}
}

uint32_t Auto_004081B0(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x4081DCu, &func_00403C64, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(3))));
    uVar2 = ((uint32_t)(0));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x4081FCu, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xe4)))));
        acall<uint64_t>(c_, 0x40820Cu, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    }
    return uVar2;
}
}

uint32_t Auto_00408230(int32_t param_1, int32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x40825Cu, &func_00403C64, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(2))));
    uVar2 = ((uint32_t)(0));
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x40827Cu, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xe0)))));
        acall<uint64_t>(c_, 0x40828Cu, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    }
    return uVar2;
}
}


void Auto_004083BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x4083E8u, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x124))))) + 1) & 1)));
    wr64(((uint32_t)((param_1 + 0x130))), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1 + 0x124))), (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x408428u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (uVar1 * 4)) + 0x144)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x80));
    acall<uint64_t>(c_, 0x408434u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

uint32_t Auto_00408668(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x408694u, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10c)))));
    acall<uint64_t>(c_, 0x4086A4u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

uint32_t Auto_004086C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x4086F4u, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x108)))));
    acall<uint64_t>(c_, 0x408704u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

uint32_t Auto_00408728(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x408754u, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x104)))));
    acall<uint64_t>(c_, 0x408764u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

uint32_t Auto_00408788(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x4087B4u, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x100)))));
    acall<uint64_t>(c_, 0x4087C4u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

void Auto_00408EBC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)));
    acall<uint64_t>(c_, 0x408F04u, &func_003FF990, (uint64_t)(uint32_t)(param_1));
    iVar3 = 0x1e;
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1faf) * 4u)))))));
    do
    {
        acall<uint64_t>(c_, 0x408F24u, &func_0040B324, (uint64_t)(uint32_t)(puVar4));
        bVar1 = ((uint8_t)((iVar3 != (-(1)))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((4) * 4u)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)));
    iVar3 = 0x7e;
    do
    {
        acall<uint64_t>(c_, 0x408F54u, &func_0040AF34, (uint64_t)(uint32_t)(puVar4));
        bVar1 = ((uint8_t)((iVar3 != (-(1)))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((7) * 4u)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0x456) * 4u)));
    iVar3 = 0;
    do
    {
        acall<uint64_t>(c_, 0x408F84u, &func_0040B324, (uint64_t)(uint32_t)(puVar4));
        bVar1 = ((uint8_t)((iVar3 != (-(1)))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((4) * 4u)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    acall<uint64_t>(c_, 0x408FACu, &func_0040AF34, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x45e) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x468) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x454) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x455) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x469) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0x4a) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x41) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x45) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x46) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x47) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x49) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00409198(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)));
    acall<uint64_t>(c_, 0x4091E0u, &func_003FF990, (uint64_t)(uint32_t)(param_1));
    iVar3 = 0x1e;
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1faf) * 4u)))))));
    do
    {
        acall<uint64_t>(c_, 0x409200u, &func_0040B324, (uint64_t)(uint32_t)(puVar4));
        bVar1 = ((uint8_t)((iVar3 != (-(1)))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((4) * 4u)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)));
    iVar3 = 0x7e;
    do
    {
        acall<uint64_t>(c_, 0x409230u, &func_0040AF34, (uint64_t)(uint32_t)(puVar4));
        bVar1 = ((uint8_t)((iVar3 != (-(1)))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((7) * 4u)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    puVar4 = ((uint32_t)((param_1) + (uint32_t)((0x456) * 4u)));
    iVar3 = 0;
    do
    {
        acall<uint64_t>(c_, 0x409260u, &func_0040B324, (uint64_t)(uint32_t)(puVar4));
        bVar1 = ((uint8_t)((iVar3 != (-(1)))));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((4) * 4u)));
        iVar3 = (iVar3 + (-(1)));
    }
    while (bVar1);
    acall<uint64_t>(c_, 0x409288u, &func_0040AF34, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x45e) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x36) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x37) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x38) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x468) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint64_t)(((uint64_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x4f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x50) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x52) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x53) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x454) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x455) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x469) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0x4a) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x41) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x42) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x45) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x46) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x47) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x49) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_004094EC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x409504u, &func_00403B48, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

uint32_t Auto_0040951C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x409534u, &func_00403B24, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

uint32_t Auto_0040954C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x409564u, &func_00403AF8, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

uint32_t Auto_0040957C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x409594u, &func_00403AD4, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

void Auto_004095AC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4095C4u, &func_0040424C, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)), (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_004095D8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4095F0u, &func_00404344, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)), (uint64_t)(uint64_t)(param_1));
    return;
}
}

uint16_t Auto_00409604(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uVar1 = acall<uint16_t>(c_, 0x40961Cu, &func_00404EA0, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)), (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint16_t Auto_00409634(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)(acall<int16_t>(c_, 0x40964Cu, &func_0040521C, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)), (uint64_t)(uint64_t)(param_1))));
    return uVar1;
}
}

void Auto_00409724()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x409738u, &func_004083BC, (uint64_t)(uint32_t)(rd32(0x00D83CF0u)));
    return;
}
}




void Auto_00409F24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D83CE8u)));
    acall<uint64_t>(c_, 0x0u, &func_00409DA8);
    return;
}
}

void Auto_00409F34(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D83CE8u)));
    acall<uint64_t>(c_, 0x0u, &func_00409DA8);
    return;
}
}

void Auto_0040AEF8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0040AB3C, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0040AF08()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0040AB3C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0040AF60(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x40AF80u, &func_008D70EC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return;
}
}

uint32_t Auto_0040AFF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x40B004u, &func_008D70BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))));
    return uVar1;
}
}

int32_t Auto_0040B01C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x40B034u, &func_0040AFF0)));
    iVar2 = (-(1));
    if ((iVar1 != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x40B050u, &func_0040AF94, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar1))));
        iVar2 = (iVar2 + (-(0x800)));
    }
    return iVar2;
}
}

void Auto_0040B348(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x40B368u, &func_008D710C, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    return;
}
}

uint32_t Auto_0040B3D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x40B3ECu, &func_008D70BC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
    return uVar1;
}
}

uint8_t Auto_0040B404(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x40B41Cu, &func_0040B3D8)));
    cVar2 = '\x10';
    if ((iVar1 != 0))
    {
        cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x40B438u, &func_0040B37C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar1))));
        cVar2 = ((int8_t)((cVar2 + (-(0x41)))));
    }
    return ((uint8_t)(cVar2));
}
}

uint32_t Auto_0040B458(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x40B474u, &func_008D70BC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x40B490u, &func_008D717C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (int64_t)(int32_t)(iVar1))));
    }
    return uVar2;
}
}

void Auto_0040B5DC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0040B5D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0040B8D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40B8E8u, &func_0040B628);
    wr32(param_1, (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar1))))))))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040B908(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40B924u, &func_0040B628);
    wrf(rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar1)))))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040B97C(double param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40B998u, &func_0040B628);
    wrf(((uint32_t)((((int32_t)rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar1))))))) + 4))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040B9B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40B9D0u, &func_0040B628);
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar2)))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0xc)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x14)))))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040BA10(double param_1, double param_2, double param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40BA3Cu, &func_0040B628);
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar2)))))));
    wrf(((uint32_t)((iVar1 + 0x10))), (float)(((float)(param_3))));
    wrf(((uint32_t)((iVar1 + 0xc))), (float)(((float)(param_2))));
    wrf(((uint32_t)((iVar1 + 8))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040BABC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40BAD4u, &func_0040B628);
    wr32(rd32(((uint32_t)((0xFFFF8014u) + (uint32_t)(((int32_t)(ppuVar1)))))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040BB5C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40BB74u, &func_0040B628);
    wr32(rd32(((uint32_t)((0xFFFF8018u) + (uint32_t)(((int32_t)(ppuVar1)))))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040BC70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40BC88u, &func_0040B628);
    wr32(rd32(((uint32_t)((0xFFFF801Cu) + (uint32_t)(((int32_t)(ppuVar1)))))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040BCA4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40BCBCu, &func_0040B628);
    wr32(rd32(((uint32_t)((0xFFFF8020u) + (uint32_t)(((int32_t)(ppuVar1)))))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040BE40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x40BE58u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0xf0)));
    return;
}
}

uint32_t Auto_0040BE98(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x40BEB4u, &func_0040BE40);
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
    acall<uint64_t>(c_, 0x40BEC0u, &func_0040BE6C, (int64_t)(int32_t)(param_1));
    return ((uVar1 & 1) ^ 1);
}
}

void Auto_0040BEE4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x40BF04u, &func_0091BCD4)));
    if ((iVar1 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x40BF20u, &func_0040BE40, (int64_t)(int32_t)(iVar1));
    if ((param_1 == 0))
    {
        wr32(((uint32_t)((iVar1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 4))))) | 1)));
        acall<uint64_t>(c_, 0x0u, &func_0040BE6C, (int64_t)(int32_t)(iVar1));
        return;
    }
    wr32(((uint32_t)((iVar1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar1 + 4))))) & 0xfffffffeu)));
    acall<uint64_t>(c_, 0x0u, &func_0040BE6C, (int64_t)(int32_t)(iVar1));
    return;
}
}

uint8_t Auto_0040C1A0(int64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar3 = 0;
    if ((param_1 != 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x40C1E8u, &func_0091BCD4)));
        if ((iVar1 != 0))
        {
            uVar2 = acall<uint32_t>(c_, 0x40C1F8u, &func_0091BCD4);
            uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x40C20Cu, &func_0040C068, (uint64_t)(uint32_t)(uVar2), (int64_t)(int64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
            return uVar3;
        }
    }
    return ((uint8_t)(0));
}
}

void Auto_0040C22C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((rd32(0x00D83D68u) + 0x1a0))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x40C250u, &func_008ADB14, (uint64_t)(uint32_t)((param_1 + 8)));
    return;
}
}

void Auto_0040C604(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    int32_t iVar6 = 0;
    int8_t cVar7 = 0;
    ppuVar5 = 0x00D8BD64u;
    iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x40C624u, &func_0091BCD4)));
    if ((iVar6 != 0))
    {
        cVar7 = ((int8_t)(acall<uint32_t>(c_, 0x40C63Cu, &func_0040BE98, (int64_t)(int32_t)(iVar6))));
        if (((cVar7 != '\0') && ((param_1 >> 0x20) == ((uint64_t)rd64(((uint32_t)((((int32_t)rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar5))))))) + 0x20))))))))
        {
            puVar1 = rd32(((uint32_t)((((int32_t)(param_1)) + 0x10))));
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))));
            wr32(puVar1, (uint32_t)(((uint32_t)rd32(param_2))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
            wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
            wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar4));
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
            wr32(((uint32_t)((puVar1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar3));
            wr32(((uint32_t)((puVar1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar4));
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(9) * 4u)), (uint32_t)(uVar2));
            wr32(((uint32_t)((puVar1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar3));
            wr32(((uint32_t)((puVar1) + (uint32_t)(0xb) * 4u)), (uint32_t)(uVar4));
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(0xd) * 4u)), (uint32_t)(uVar3));
            wr32(((uint32_t)((puVar1) + (uint32_t)(0xe) * 4u)), (uint32_t)(uVar4));
            wr32(((uint32_t)((puVar1) + (uint32_t)(0xf) * 4u)), (uint32_t)(uVar2));
            return;
        }
    }
    return;
}
}

void Auto_0040C714(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40C72Cu, &func_0040B628);
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar2)))))));
    wr32(((uint32_t)((iVar1 + 0x28))), (uint32_t)(((uint32_t)rd32(param_1))));
    wr32(((uint32_t)((iVar1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040C76C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40C784u, &func_0040B628);
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar2)))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x3c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x40)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x44)))))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040C7C4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40C7DCu, &func_0040B628);
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar2)))))));
    wr32(((uint32_t)((iVar1 + 0x38))), (uint32_t)(((uint32_t)rd32(param_1))));
    wr32(((uint32_t)((iVar1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040C81C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40C834u, &func_0040B628);
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar2)))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x2c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x34)))))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040C874(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x40C8A4u, &func_0040B628);
    puVar1 = rd32(((uint32_t)((0xFFFF8010u) + (uint32_t)(((int32_t)(ppuVar2))))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xe) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xf) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x10) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x11) * 4u))))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(10) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xb) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xd) * 4u))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_0040B5EC);
    return;
}
}

void Auto_0040D010(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x40D040u, &func_0091BCD4)));
    if ((iVar1 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_0040CD54, (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_0040D0A8(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x40D0D8u, &func_0091BCD4)));
    if ((iVar1 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_0040CD54, (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (int64_t)(int32_t)(0));
    return;
}
}





void Auto_0040EB84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x40EB98u, &func_0091BCD4)));
    if ((iVar2 == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x40EBB0u, &func_008D71CC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1fc5))) * 4u)))));
    acall<uint64_t>(c_, 0x0u, &func_0040EA84, (int64_t)(int32_t)(iVar2));
    return;
}
}

void Auto_00410EB8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x410ECCu, &func_0091BCD4)));
    if ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x410EE4u, &func_008D71CC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1fa4))) * 4u)))));
        acall<uint64_t>(c_, 0x410EF0u, &func_00410D38, (int64_t)(int32_t)(iVar2));
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x410EF4u, &func_0091BCD4)));
        wr32(((uint32_t)((iVar2 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((iVar2 + 4))))) | 0x10)));
    }
    return;
}
}

uint64_t Auto_00411534(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar1 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x411564u, &func_0091BCD4)));
    if (((iVar2 == 0) || (cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x411580u, &func_0040BE98, (int64_t)(int32_t)(iVar2)))), (cVar3 == '\0'))))
    {
        return ((uint64_t)(0));
    }
    acall<uint64_t>(c_, 0x4115BCu, &func_0040BE40, (int64_t)(int32_t)(iVar2));
    uVar1 = acall<uint64_t>(c_, 0x4115DCu, &func_00410F18, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0x4115E8u, &func_0040BE6C, (int64_t)(int32_t)(iVar2));
    return uVar1;
}
}

uint64_t Auto_004116CC(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar1 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x4116FCu, &func_0091BCD4)));
    if (((iVar2 == 0) || (cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x411718u, &func_0040BE98, (int64_t)(int32_t)(iVar2)))), (cVar3 == '\0'))))
    {
        return ((uint64_t)(0));
    }
    acall<uint64_t>(c_, 0x411754u, &func_0040BE40, (int64_t)(int32_t)(iVar2));
    uVar1 = acall<uint64_t>(c_, 0x411774u, &func_00410F18, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x411780u, &func_0040BE6C, (int64_t)(int32_t)(iVar2));
    return uVar1;
}
}

uint64_t Auto_00411864(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    uint64_t uVar1 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x411894u, &func_0091BCD4)));
    if (((iVar2 == 0) || (cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x4118B0u, &func_0040BE98, (int64_t)(int32_t)(iVar2)))), (cVar3 == '\0'))))
    {
        return ((uint64_t)(0));
    }
    acall<uint64_t>(c_, 0x4118ECu, &func_0040BE40, (int64_t)(int32_t)(iVar2));
    uVar1 = acall<uint64_t>(c_, 0x41190Cu, &func_00410F18, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x411918u, &func_0040BE6C, (int64_t)(int32_t)(iVar2));
    return uVar1;
}
}

void Auto_00411940(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x41196Cu, &func_0091BCD4)));
    if (((iVar1 == 0) || (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x411984u, &func_0040BE98, (int64_t)(int32_t)(iVar1)))), (cVar2 == '\0'))))
    {
        return;
    }
    acall<uint64_t>(c_, 0x4119B8u, &func_0040BE40, (int64_t)(int32_t)(iVar1));
    acall<uint64_t>(c_, 0x4119D8u, &func_00410F18, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x0u, &func_0040BE6C, (int64_t)(int32_t)(iVar1));
    return;
}
}

void Auto_0041AA74(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D83F30u)));
    acall<uint64_t>(c_, 0x41AA90u, &func_008D726C);
    return;
}
}

void Auto_0041ACC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x41ACE0u, &func_0041AA28);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f8b))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0041AD08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x41AD20u, &func_0041AA28);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f8b))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_0041B0CC(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x41B0E8u, &func_008AD3F8, (int64_t)(int32_t)((param_1 + 0x10)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x10u)))));
    uVar1 = 0xffffffffu;
    if ((cVar2 != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))));
    }
    return uVar1;
}
}

uint32_t Auto_0041B114()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D8BD64u;
    uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x41B124u, &func_0041B0CC)));
    uVar3 = ((uint32_t)(0));
    if (((-(1)) < ((int32_t)(uVar2))))
    {
        uVar3 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((((((int32_t)(((uVar2 & 0x3fffffff) << 4))) + ((int32_t)(((uVar2 & 0x3fffffff) << 8)))) + ((int32_t)(((uint64_t)rd64(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f8a))) * 4u))))) + 0x10)))))))) + 0xc))))))))) >> 0x3f)));
    }
    return uVar3;
}
}

uint32_t Auto_0041B178(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x41B190u, &func_008AD3A8, (int64_t)(int32_t)((param_1 + 0x10)))));
    return uVar1;
}
}

uint8_t Auto_0041B1A8(int64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    uint8_t uVar4 = 0;
    if ((param_1 != 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x41B1F0u, &func_0091BC54)));
        if ((iVar1 != 0))
        {
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x41B200u, &func_0091BC54)));
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x41B218u, &func_008AD974, (int64_t)(int32_t)((iVar1 + 0x10)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x20u)))));
            if ((cVar3 != '\0'))
            {
                uVar2 = acall<uint32_t>(c_, 0x41B22Cu, &func_0091BC54);
                uVar4 = ((uint8_t)(acall<uint32_t>(c_, 0x41B244u, &func_0041AD48, (uint64_t)(uint32_t)(uVar2), (int64_t)(int64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))))));
                return uVar4;
            }
        }
    }
    return ((uint8_t)(0));
}
}

void Auto_0041B264(uint64_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_1 >> 0x20) == ((uint64_t)rd64(((uint32_t)(rd32(0x00D83F54u)))))))
    {
        acall<uint64_t>(c_, 0x41B2A4u, &func_00427DB8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(param_1)) + 0x10)))))), (uint64_t)(uint8_t)(param_2));
        return;
    }
    return;
}
}

void Auto_0041B394(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_1 >> 0x20) == ((uint64_t)rd64(((uint32_t)(rd32(0x00D83F54u)))))))
    {
        acall<uint64_t>(c_, 0x41B3D4u, &func_00427D54, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(param_1)) + 0x10)))))), (uint64_t)(uint32_t)(param_2));
        return;
    }
    return;
}
}

void Auto_0041B4C0(uint64_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_1 >> 0x20) == ((uint64_t)rd64(((uint32_t)(rd32(0x00D83F54u)))))))
    {
        acall<uint64_t>(c_, 0x41B500u, &func_00427E1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(param_1)) + 0x10)))))), (uint64_t)(uint8_t)(param_2));
        return;
    }
    return;
}
}

void Auto_0041C458()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x41C46Cu, &func_0091BC54)));
    if ((iVar1 == 0))
    {
        return;
    }
    uVar2 = acall<uint32_t>(c_, 0x41C47Cu, &func_0091BC54);
    acall<uint64_t>(c_, 0x0u, &func_0041C148, (uint64_t)(uint32_t)(uVar2));
    return;
}
}

void Auto_0041C4AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x41C4C8u, &func_0041C148, (int64_t)(int32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f8a))) * 4u)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x41C4E8u, &func_008ADB14, (uint64_t)(uint32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_0041CBE0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x41CC08u, &func_0091BC54)));
    if ((iVar2 == 0))
    {
        return;
    }
    uVar3 = acall<uint32_t>(c_, 0x41CC1Cu, &func_0091BC54, (int64_t)(int32_t)(0));
    acall<int32_t>(c_, 0x0u, &func_0041C990, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f69))) * 4u))))))), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)((param_1 & 0xbfffffffu)), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1));
    return;
}
}


}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(003F4288, Auto_003F4288, DECOMP_CALLS)
DECOMP_EXPORT(003F43A4, Auto_003F43A4, DECOMP_CALLS)
DECOMP_EXPORT(003F44D4, Auto_003F44D4, DECOMP_CALLS)
DECOMP_EXPORT(003F7C08, Auto_003F7C08, DECOMP_CALLS)
DECOMP_EXPORT(003F7C90, Auto_003F7C90, DECOMP_CALLS)
DECOMP_EXPORT(003F7D18, Auto_003F7D18, DECOMP_CALLS)
DECOMP_EXPORT(003F7D90, Auto_003F7D90, DECOMP_CALLS)
DECOMP_EXPORT(003F7ED0, Auto_003F7ED0, DECOMP_CALLS)
DECOMP_EXPORT(003F8374, Auto_003F8374, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003F83F4, Auto_003F83F4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003F8478, Auto_003F8478, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003F84F8, Auto_003F84F8, DECOMP_CALLS)
DECOMP_EXPORT(003F9DE4, Auto_003F9DE4, DECOMP_CALLS)
DECOMP_EXPORT(003F9F4C, Auto_003F9F4C, DECOMP_CALLS)
DECOMP_EXPORT(003F9F8C, Auto_003F9F8C, DECOMP_CALLS)
DECOMP_EXPORT(003FA124, Auto_003FA124, DECOMP_CALLS)
DECOMP_EXPORT(003FC6C0, Auto_003FC6C0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003FC700, Auto_003FC700, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003FC798, Auto_003FC798, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003FC7D8, Auto_003FC7D8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(003FCE2C, Auto_003FCE2C, DECOMP_CALLS)
DECOMP_EXPORT(003FCEBC, Auto_003FCEBC, DECOMP_CALLS)
DECOMP_EXPORT(003FCF18, Auto_003FCF18, DECOMP_CALLS)
DECOMP_EXPORT(003FD03C, Auto_003FD03C, DECOMP_CALLS)
DECOMP_EXPORT(003FDB38, Auto_003FDB38, DECOMP_CALLS)
DECOMP_EXPORT(003FDE58, Auto_003FDE58, DECOMP_CALLS)
DECOMP_EXPORT(003FE458, Auto_003FE458, DECOMP_CALLS)
DECOMP_EXPORT(003FE7EC, Auto_003FE7EC, DECOMP_CALLS)
DECOMP_EXPORT(003FEAB4, Auto_003FEAB4, DECOMP_CALLS)
DECOMP_EXPORT(003FF01C, Auto_003FF01C, DECOMP_CALLS)
DECOMP_EXPORT(003FF064, Auto_003FF064, DECOMP_CALLS)
DECOMP_EXPORT(003FF380, Auto_003FF380, DECOMP_CALLS)
DECOMP_EXPORT(003FF390, Auto_003FF390, DECOMP_CALLS)
DECOMP_EXPORT(003FF660, Auto_003FF660, DECOMP_CALLS)
DECOMP_EXPORT(003FF860, Auto_003FF860, DECOMP_CALLS)
DECOMP_EXPORT(003FF8A0, Auto_003FF8A0, DECOMP_CALLS)
DECOMP_EXPORT(003FF990, Auto_003FF990, DECOMP_CALLS)
DECOMP_EXPORT(003FFB40, Auto_003FFB40, DECOMP_CALLS)
DECOMP_EXPORT(004014F4, Auto_004014F4, DECOMP_CALLS)
DECOMP_EXPORT(00401570, Auto_00401570, DECOMP_CALLS)
DECOMP_EXPORT(00401580, Auto_00401580, DECOMP_CALLS)
DECOMP_EXPORT(004015D0, Auto_004015D0, DECOMP_CALLS)
DECOMP_EXPORT(00401B28, Auto_00401B28, DECOMP_CALLS)
DECOMP_EXPORT(00401C78, Auto_00401C78, DECOMP_CALLS)
DECOMP_EXPORT(00401D34, Auto_00401D34, DECOMP_CALLS)
DECOMP_EXPORT(00403BE8, Auto_00403BE8, DECOMP_CALLS)
DECOMP_EXPORT(00403BF8, Auto_00403BF8, DECOMP_CALLS)
DECOMP_EXPORT(00403C08, Auto_00403C08, DECOMP_CALLS)
DECOMP_EXPORT(00403C34, Auto_00403C34, DECOMP_CALLS)
DECOMP_EXPORT(00404434, Auto_00404434, DECOMP_CALLS)
DECOMP_EXPORT(0040521C, Auto_0040521C, DECOMP_CALLS)
DECOMP_EXPORT(0040530C, Auto_0040530C, DECOMP_CALLS)
DECOMP_EXPORT(0040561C, Auto_0040561C, DECOMP_CALLS)
DECOMP_EXPORT(00407FB0, Auto_00407FB0, DECOMP_CALLS)
DECOMP_EXPORT(00408030, Auto_00408030, DECOMP_CALLS)
DECOMP_EXPORT(004080B0, Auto_004080B0, DECOMP_CALLS)
DECOMP_EXPORT(00408130, Auto_00408130, DECOMP_CALLS)
DECOMP_EXPORT(004081B0, Auto_004081B0, DECOMP_CALLS)
DECOMP_EXPORT(00408230, Auto_00408230, DECOMP_CALLS)
DECOMP_EXPORT(004083BC, Auto_004083BC, DECOMP_CALLS)
DECOMP_EXPORT(00408668, Auto_00408668, DECOMP_CALLS)
DECOMP_EXPORT(004086C8, Auto_004086C8, DECOMP_CALLS)
DECOMP_EXPORT(00408728, Auto_00408728, DECOMP_CALLS)
DECOMP_EXPORT(00408788, Auto_00408788, DECOMP_CALLS)
DECOMP_EXPORT(00408EBC, Auto_00408EBC, DECOMP_CALLS)
DECOMP_EXPORT(00409198, Auto_00409198, DECOMP_CALLS)
DECOMP_EXPORT(004094EC, Auto_004094EC, DECOMP_CALLS)
DECOMP_EXPORT(0040951C, Auto_0040951C, DECOMP_CALLS)
DECOMP_EXPORT(0040954C, Auto_0040954C, DECOMP_CALLS)
DECOMP_EXPORT(0040957C, Auto_0040957C, DECOMP_CALLS)
DECOMP_EXPORT(004095AC, Auto_004095AC, DECOMP_CALLS)
DECOMP_EXPORT(004095D8, Auto_004095D8, DECOMP_CALLS)
DECOMP_EXPORT(00409604, Auto_00409604, DECOMP_CALLS)
DECOMP_EXPORT(00409634, Auto_00409634, DECOMP_CALLS)
DECOMP_EXPORT(00409724, Auto_00409724, DECOMP_CALLS)
DECOMP_EXPORT(00409F24, Auto_00409F24, DECOMP_CALLS)
DECOMP_EXPORT(00409F34, Auto_00409F34, DECOMP_CALLS)
DECOMP_EXPORT(0040AEF8, Auto_0040AEF8, DECOMP_CALLS)
DECOMP_EXPORT(0040AF08, Auto_0040AF08, DECOMP_CALLS)
DECOMP_EXPORT(0040AF60, Auto_0040AF60, DECOMP_CALLS)
DECOMP_EXPORT(0040AFF0, Auto_0040AFF0, DECOMP_CALLS)
DECOMP_EXPORT(0040B01C, Auto_0040B01C, DECOMP_CALLS)
DECOMP_EXPORT(0040B348, Auto_0040B348, DECOMP_CALLS)
DECOMP_EXPORT(0040B3D8, Auto_0040B3D8, DECOMP_CALLS)
DECOMP_EXPORT(0040B404, Auto_0040B404, DECOMP_CALLS)
DECOMP_EXPORT(0040B458, Auto_0040B458, DECOMP_CALLS)
DECOMP_EXPORT(0040B5DC, Auto_0040B5DC, DECOMP_CALLS)
DECOMP_EXPORT(0040B8D0, Auto_0040B8D0, DECOMP_CALLS)
DECOMP_EXPORT(0040B908, Auto_0040B908, DECOMP_CALLS)
DECOMP_EXPORT(0040B97C, Auto_0040B97C, DECOMP_CALLS)
DECOMP_EXPORT(0040B9B8, Auto_0040B9B8, DECOMP_CALLS)
DECOMP_EXPORT(0040BA10, Auto_0040BA10, DECOMP_CALLS)
DECOMP_EXPORT(0040BABC, Auto_0040BABC, DECOMP_CALLS)
DECOMP_EXPORT(0040BB5C, Auto_0040BB5C, DECOMP_CALLS)
DECOMP_EXPORT(0040BC70, Auto_0040BC70, DECOMP_CALLS)
DECOMP_EXPORT(0040BCA4, Auto_0040BCA4, DECOMP_CALLS)
DECOMP_EXPORT(0040BE40, Auto_0040BE40, DECOMP_CALLS)
DECOMP_EXPORT(0040BE98, Auto_0040BE98, DECOMP_CALLS)
DECOMP_EXPORT(0040BEE4, Auto_0040BEE4, DECOMP_CALLS)
DECOMP_EXPORT(0040C1A0, Auto_0040C1A0, DECOMP_CALLS)
DECOMP_EXPORT(0040C22C, Auto_0040C22C, DECOMP_CALLS)
DECOMP_EXPORT(0040C604, Auto_0040C604, DECOMP_CALLS)
DECOMP_EXPORT(0040C714, Auto_0040C714, DECOMP_CALLS)
DECOMP_EXPORT(0040C76C, Auto_0040C76C, DECOMP_CALLS)
DECOMP_EXPORT(0040C7C4, Auto_0040C7C4, DECOMP_CALLS)
DECOMP_EXPORT(0040C81C, Auto_0040C81C, DECOMP_CALLS)
DECOMP_EXPORT(0040C874, Auto_0040C874, DECOMP_CALLS)
DECOMP_EXPORT(0040D010, Auto_0040D010, DECOMP_CALLS)
DECOMP_EXPORT(0040D0A8, Auto_0040D0A8, DECOMP_CALLS)
DECOMP_EXPORT(0040EB84, Auto_0040EB84, DECOMP_CALLS)
DECOMP_EXPORT(00410EB8, Auto_00410EB8, DECOMP_CALLS)
DECOMP_EXPORT(00411534, Auto_00411534, DECOMP_CALLS)
DECOMP_EXPORT(004116CC, Auto_004116CC, DECOMP_CALLS)
DECOMP_EXPORT(00411864, Auto_00411864, DECOMP_CALLS)
DECOMP_EXPORT(00411940, Auto_00411940, DECOMP_CALLS)
DECOMP_EXPORT(0041AA74, Auto_0041AA74, DECOMP_CALLS)
DECOMP_EXPORT(0041ACC8, Auto_0041ACC8, DECOMP_CALLS)
DECOMP_EXPORT(0041AD08, Auto_0041AD08, DECOMP_CALLS)
DECOMP_EXPORT(0041B0CC, Auto_0041B0CC, DECOMP_CALLS)
DECOMP_EXPORT(0041B114, Auto_0041B114, DECOMP_CALLS)
DECOMP_EXPORT(0041B178, Auto_0041B178, DECOMP_CALLS)
DECOMP_EXPORT(0041B1A8, Auto_0041B1A8, DECOMP_CALLS)
DECOMP_EXPORT(0041B264, Auto_0041B264, DECOMP_CALLS)
DECOMP_EXPORT(0041B394, Auto_0041B394, DECOMP_CALLS)
DECOMP_EXPORT(0041B4C0, Auto_0041B4C0, DECOMP_CALLS)
DECOMP_EXPORT(0041C458, Auto_0041C458, DECOMP_CALLS)
DECOMP_EXPORT(0041C4AC, Auto_0041C4AC, DECOMP_CALLS)
DECOMP_EXPORT(0041CBE0, Auto_0041CBE0, DECOMP_CALLS)

// calls_0041CD54.cpp -- functions 0x0041CD54-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_004259F0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004259EC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00425A00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x425A10u, &func_0042750C);
    return;
}
}

void Auto_00425A24()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x425A34u, &func_00427500);
    return;
}
}

void Auto_00425A48()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x425A58u, &func_004274F4);
    return;
}
}

void Auto_00425A6C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x425A7Cu, &func_004274E8);
    return;
}
}

void Auto_00425A90()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x425AA0u, &func_004274DC);
    return;
}
}

uint8_t Auto_00425AB4(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar4 = 0;
    ppuVar3 = 0x00D8BD64u;
    cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x425AE8u, &func_008AD974, (int64_t)(int32_t)((param_1 + 0x1c)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    if ((cVar4 != '\0'))
    {
        puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1f46))) * 4u)));
        uVar1 = ((uint16_t)rd16(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) * 2))))) + (uint32_t)(0x2000)))));
        wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) * 4))))))));
        wr16(param_4, (uint16_t)(uVar1));
        wr16(param_5, (uint16_t)(((uint16_t)rd16(((uint32_t)((((uint32_t)((puVar2) + (uint32_t)((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) * 2))))) + (uint32_t)(0x3000)))))));
    }
    return ((uint8_t)((cVar4 != '\0')));
}
}

uint32_t Auto_00425B54(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x425B78u, &func_008AD974, (int64_t)(int32_t)((param_1 + 0x3c)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x20u)))));
    iVar2 = 0;
    if ((cVar1 != '\0'))
    {
        iVar2 = ((((int32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u)))) * 0x30) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))));
    }
    return ((uint32_t)(iVar2));
}
}

uint8_t Auto_00425BBC(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    uint64_t uVar3 = 0;
    uVar3 = ((uint64_t)rd64(((uint32_t)((param_2 + 0x28)))));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x425BE8u, &func_0091BB88)));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x425C00u, &func_008AD974, (int64_t)(int32_t)((iVar1 + 0x1c)), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    if ((cVar2 != '\0'))
    {
        wr16(((uint32_t)(((((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) * 0x20) + param_2) + ((int32_t)(uVar3))) + 6))), (uint16_t)(((uint16_t)(1))));
    }
    return ((uint8_t)((cVar2 != '\0')));
}
}

uint8_t Auto_00425C54(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    uint64_t uVar3 = 0;
    uVar3 = ((uint64_t)rd64(((uint32_t)((param_2 + 0x30)))));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x425C80u, &func_0091BB88)));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x425C98u, &func_008AD974, (int64_t)(int32_t)((iVar1 + 0x3c)), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    if ((cVar2 != '\0'))
    {
        wr16(((uint32_t)(((((((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) * 0x10) + param_2) + ((int32_t)(uVar3))) + 6))), (uint16_t)(((uint16_t)(1))));
    }
    return ((uint8_t)((cVar2 != '\0')));
}
}

void Auto_00425CEC(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, int32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuStack_74 = 0x00D8BD64u;
    ppuVar1 = 0x00D8BD64u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) == 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x425D88u, &func_008D723C, (int64_t)(int32_t)((param_3 + 1)), (int64_t)(int32_t)(0x9e), (uint64_t)(uint32_t)(rd32(0x00D84050u)))));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(uVar2));
        ppuVar1 = ppuStack_74;
        acall<uint64_t>(c_, 0x425DA4u, &func_008B1488, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
        acall<uint32_t>(c_, 0x425DB8u, &func_008ADBF0, (uint64_t)(uint32_t)((param_1 + 0x1c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x38))))) == 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x425DECu, &func_008D723C, (int64_t)(int32_t)((param_5 + 1)), (int64_t)(int32_t)(0xa8), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f45))) * 4u)))))));
        wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar2));
        acall<uint64_t>(c_, 0x425E08u, &func_008B1488, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5));
        acall<uint32_t>(c_, 0x425E1Cu, &func_008ADBF0, (uint64_t)(uint32_t)((param_1 + 0x3c)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
        return;
    }
    return;
}
}

void Auto_00425FDC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84058u)));
    acall<uint64_t>(c_, 0x426020u, &func_00425E24, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x42602Cu, &func_008ADB14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x42603Cu, &func_008ADB14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u)))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x426054u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x426074u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    acall<uint64_t>(c_, 0x426088u, &func_008ADD0C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u)))));
    acall<uint64_t>(c_, 0x426094u, &func_008ADD0C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x4260A0u, &func_00922E58, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x4260ACu, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0042611C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84058u)));
    acall<uint64_t>(c_, 0x426160u, &func_00425E24, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x42616Cu, &func_008ADB14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x42617Cu, &func_008ADB14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u)))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x426194u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x4261B4u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    acall<uint64_t>(c_, 0x4261C8u, &func_008ADD0C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u)))));
    acall<uint64_t>(c_, 0x4261D4u, &func_008ADD0C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x4261E0u, &func_00922E58, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00426250(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84058u)));
    acall<uint64_t>(c_, 0x426294u, &func_00425E24, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x4262A0u, &func_008ADB14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x4262B0u, &func_008ADB14, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u)))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x4262C8u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x4262E8u, &func_008D722C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    acall<uint64_t>(c_, 0x4262FCu, &func_008ADD0C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xf) * 4u)))));
    acall<uint64_t>(c_, 0x426308u, &func_008ADD0C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x426314u, &func_00922E58, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00426C40(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar7 = 0;
    uint64_t uVar6 = 0;
    uVar5 = ((param_1 >> 10) & 0x1f);
    uVar3 = (param_1 & 0x3ff);
    iVar7 = ((int32_t)(uVar5));
    uVar4 = ((uint32_t)(((param_1 & 0x8000) << 0x10)));
    if ((iVar7 == 0))
    {
        if ((((int32_t)(uVar3)) == 0))
        {
            wr32(param_2, (uint32_t)(uVar4));
            return;
        }
        do
        {
            uVar6 = uVar5;
            uVar1 = (uVar3 << 1);
            uVar3 = (uVar1 & 0xfffffffeu);
            uVar5 = (uVar6 - 1);
        }
        while (((uVar1 & 0x400) == 0));
        uVar2 = ((uint32_t)((((uVar6 + 0x70) & 0xffffffffu) << 0x17)));
        uVar3 = (uVar1 & 0xfffffbfeu);
    }
    else
    {
        uVar2 = ((uint32_t)(((iVar7 + 0x70) * 0x800000)));
        if ((iVar7 == 0x1f))
        {
            wr32(param_2, (uint32_t)(((uVar4 | ((uint32_t)((uVar3 << 0xd)))) | 0x7f800000)));
            return;
        }
    }
    wr32(param_2, (uint32_t)(((uVar4 | ((uint32_t)((uVar3 << 0xd)))) | uVar2)));
    return;
}
}

void Auto_00427338(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8407Cu)));
    acall<uint64_t>(c_, 0x0u, &func_00426D08);
    return;
}
}

void Auto_00427348(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8407Cu)));
    acall<uint64_t>(c_, 0x0u, &func_00426D08);
    return;
}
}

void Auto_00427BC8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0xd0)))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)(0))));
    if ((iVar2 == 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0xb8)))));
        if ((iVar2 != 0))
        {
            wr16(((uint32_t)((iVar2 + 0x44))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((iVar2 + 0x44))))) + (-(1)))))));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x40)))));
            if ((iVar2 == 0))
            {
                return;
            }
            goto LAB_00427c18;
        }
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xdc)))));
        if ((iVar1 != 0))
        {
            wr32(((uint32_t)((iVar1 + 0xd8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xd8)))))));
        }
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd8))))) == 0))
        {
            wr32(((uint32_t)((iVar2 + 0xd4))), (uint32_t)(iVar1));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x40)))));
            if ((iVar2 == 0))
            {
                return;
            }
            goto LAB_00427c18;
        }
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xd8))))) + 0xdc))), (uint32_t)(iVar1));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x40)))));
    if ((iVar2 == 0))
    {
        return;
    }
LAB_00427c18:;
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((iVar2 + 0x44))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((iVar2 + 0x44))))) + (-(1)))))));
    return;
}
}

void Auto_00427CF0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xd4)))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xc0))))) | param_2)));
    for (; (iVar1 != 0); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xdc))))))
    {
        acall<uint64_t>(c_, 0x427D30u, &func_00427CF0, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2));
    }
    return;
}
}

void Auto_00427D54(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xd4)))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xb0))))) | param_2)));
    for (; (iVar1 != 0); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xdc))))))
    {
        acall<uint64_t>(c_, 0x427D94u, &func_00427D54, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2));
    }
    return;
}
}

void Auto_00427DB8(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xd4)))));
    wr8(((uint32_t)((param_1 + 0xca))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0xca))))) | param_2)))));
    for (; (iVar1 != 0); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xdc))))))
    {
        acall<uint64_t>(c_, 0x427DF8u, &func_00427DB8, (int64_t)(int32_t)(iVar1), (uint64_t)(uint8_t)(param_2));
    }
    return;
}
}

void Auto_00427E1C(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xd4)))));
    wr8(((uint32_t)((param_1 + 0xca))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0xca))))) & (~(param_2)))))));
    for (; (iVar1 != 0); iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xdc))))))
    {
        acall<uint64_t>(c_, 0x427E5Cu, &func_00427E1C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint8_t)(param_2));
    }
    return;
}
}

void Auto_004284B0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x4284D8u, &func_00428460);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f28))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(6))));
    return;
}
}

void Auto_0042850C(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428534u, &func_00428460);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f28))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(6))));
    return;
}
}

void Auto_00428568(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428580u, &func_00428460);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f28))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(6))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_004285B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x4285C8u, &func_00428460);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f28))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(6))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_004285F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x42861Cu, &func_00428460, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f27))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(7))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00428654(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x42866Cu, &func_00428460);
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1f24))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1f25))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1f26))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_004286A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x4286B8u, &func_00428460);
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1f24))) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1f25))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x1f26))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_004286EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428704u, &func_00428460);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f25))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f23))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_00428730(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428748u, &func_00428460);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f25))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f23))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_00428774(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x4287A0u, &func_00428460, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f22))) * 4u)))))));
    acall<uint64_t>(c_, 0x4287B4u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x4287C0u, &func_004283D0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(4))));
    return;
}
}

uint32_t Auto_00428834(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x428848u, &func_008C0330, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0xc))));
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

uint32_t Auto_00428870(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x428884u, &func_008C0330, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0xc))));
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

void Auto_004288B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = f_bits((float)(rdf(0x00D840E8u)));
    puVar1 = f_bits((float)(rdf(0x00D840E0u)));
    wr16(((uint32_t)((param_1) + (uint32_t)(2) * 2u)), (uint16_t)(((uint16_t)(0x100))));
    puVar2 = f_bits((float)(rdf(0x00D840E4u)));
    wr16(((uint32_t)((param_1) + (uint32_t)(3) * 2u)), (uint16_t)(((uint16_t)(1000))));
    wr16(((uint32_t)((param_1) + (uint32_t)(5) * 2u)), (uint16_t)(((uint16_t)(0x20))));
    wr16(((uint32_t)((param_1) + (uint32_t)(6) * 2u)), (uint16_t)(((uint16_t)(100))));
    wr16(param_1, (uint16_t)(((uint16_t)(1000))));
    wr16(((uint32_t)((param_1) + (uint32_t)(1) * 2u)), (uint16_t)(((uint16_t)(1000))));
    wr16(((uint32_t)((param_1) + (uint32_t)(4) * 2u)), (uint16_t)(((uint16_t)(100))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x12) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x10) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((8) * 2u))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((10) * 2u))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xc) * 2u))), (uint32_t)(puVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x14) * 2u))), (uint32_t)(((uint32_t)(0x3e9))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1a) * 2u))), (uint32_t)(puVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x16) * 2u))), (uint32_t)(((uint32_t)(2))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x18) * 2u))), (uint32_t)(((uint32_t)(0x80000))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1e) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1c) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x47))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x20) * 2u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x41))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x21) * 2u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x43))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x22) * 2u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x45))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x23) * 2u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_004289A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x4289CCu, &func_00428460, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f25))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f1e))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_00428A14(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428A38u, &func_00428460, (uint64_t)(uint32_t)(param_1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f25))) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1f1e))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x19) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1a) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return;
}
}

void Auto_00428A80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428AA4u, &func_00428460, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f27))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(7))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00428BB4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00428ADC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00428D54(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428D80u, &func_00428460, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f18))) * 4u)))))));
    acall<uint64_t>(c_, 0x428D94u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x428DA0u, &func_004283D0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(5))));
    return;
}
}

void Auto_00428DC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428DF0u, &func_00428460, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f18))) * 4u)))))));
    acall<uint64_t>(c_, 0x428E04u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x428E10u, &func_004283D0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(5))));
    return;
}
}

void Auto_00428E34(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x428E60u, &func_00428460, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f22))) * 4u)))))));
    acall<uint64_t>(c_, 0x428E74u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x428E80u, &func_004283D0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(4))));
    return;
}
}

uint32_t Auto_0042905C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint64_t uVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x429074u, &func_00428FCC, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint64_t)(param_1));
    uVar2 = ((uint64_t)((((int32_t)((((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u)))) ^ ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f16))) * 4u)))) + (uint32_t)(8)))))))) >> 0x1f)));
    return (((uint32_t)((((((uVar2 ^ (((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u)))) ^ ((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f16))) * 4u)))) + (uint32_t)(8))))))) - uVar2) - 1) & 0xffffffffu) >> 0x1f))) ^ 1);
}
}


uint32_t Auto_00429414(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x429440u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x429450u, &func_00428870, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    uVar1 = ((uint32_t)(0));
    if ((cVar2 == '\0'))
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x429474u, &func_004290B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
        uVar1 = ((((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f) ^ 1);
    }
    return uVar1;
}
}

uint32_t Auto_0042950C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar3 = 0;
    int32_t iVar2 = 0;
    acall<uint64_t>(c_, 0x429538u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x429548u, &func_00428870, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    uVar1 = ((uint32_t)(0));
    if ((cVar3 == '\0'))
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x42956Cu, &func_004290B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x10)))));
    }
    return uVar1;
}
}

void Auto_00429590(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x4295C4u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x4295D4u, &func_00428870, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    if ((cVar2 == '\0'))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x4295F4u, &func_004290B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
        wr32(((uint32_t)((iVar1 + 0x10))), (uint32_t)(param_2));
    }
    return;
}
}

void Auto_0042CD40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0042CB64, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0042CD50()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0042CB64, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00430D34()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00430C5C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_004317B0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004316D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_00431B54(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_3 == 3))
    {
        if (((param_1 != 0) && (iVar1 = ((int32_t)(((((param_2 & 0xffff) * 0x10) + ((param_2 & 0xffff) * 0x80)) + ((int32_t)rd32(((uint32_t)((param_1 + 0x284)))))))), (((uint32_t)rd32(((uint32_t)((iVar1 + 0x80))))) == param_2))))
        {
            return iVar1;
        }
    }
    return 0;
}
}

void Auto_00432420()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00432348, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_00432564(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D84370u)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x43259Cu, &func_00428450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))))));
    if ((iVar2 != 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x4325B0u, &func_00428450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
        acall<uint64_t>(c_, 0x4325C0u, &func_00430364, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(param_1));
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1e86))) * 4u)))))));
    return;
}
}

int32_t Auto_004325F8(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_3 == 1))
    {
        if (((param_1 != 0) && (iVar1 = ((int32_t)(((((param_2 & 0xffff) * 0x80) + ((param_2 & 0xffff) * (-(0x20)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x23c)))))))), (((uint32_t)rd32(((uint32_t)((iVar1 + 0x50))))) == param_2))))
        {
            return iVar1;
        }
    }
    return 0;
}
}

void Auto_00432D38()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00432C60, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_00432E70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D843A0u)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x432EA8u, &func_00428450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))))));
    if ((iVar2 != 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x432EBCu, &func_00428450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
        acall<uint64_t>(c_, 0x432ECCu, &func_004305F4, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(param_1));
    }
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFF8610u) + (uint32_t)(((int32_t)(ppuVar1)))))))));
    acall<uint64_t>(c_, 0x432EE0u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_004330C4(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4330F0u, &func_008B1488, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(param_3));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + param_3)));
    return;
}
}

void Auto_00433228()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00433150, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_00433728(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t ppuStack_64 = 0x00D8BD64u;
    iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u))))));
    wr32(param_1, (uint32_t)(rd32(0x00D843A8u)));
    iVar3 = ((int32_t)(rd32(0x00D843D0u)));
    ppuVar4 = 0x00D8BD64u;
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x43376Cu, &func_008D71AC, (uint64_t)(uint32_t)(rd32(0x00D843D0u)));
        acall<uint64_t>(c_, 0x433780u, &func_0051BA18, (int64_t)(int32_t)((iVar3 + 0x28)), (uint64_t)(uint32_t)(iVar1));
        acall<uint64_t>(c_, 0x43378Cu, &func_008D71BC, (int64_t)(int32_t)(iVar3));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
        ppuVar4 = ppuStack_64;
    }
    iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))));
    if ((iVar1 != 0))
    {
        puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1e65))) * 4u)));
        acall<uint64_t>(c_, 0x4337BCu, &func_008D71AC, (uint64_t)(uint32_t)(puVar2));
        acall<uint64_t>(c_, 0x4337D0u, &func_0051BA18, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)(0x28)))), (uint64_t)(uint32_t)(iVar1));
        acall<uint64_t>(c_, 0x4337DCu, &func_008D71BC, (uint64_t)(uint32_t)(puVar2));
        wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
        ppuVar4 = ppuStack_64;
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x1e6e))) * 4u)))))));
    return;
}
}

int32_t Auto_00433828(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((param_3 == 2) && (param_1 != 0)) && (iVar1 = ((int32_t)((((param_2 & 0xffff) * 0xb0) + ((int32_t)rd32(((uint32_t)((param_1 + 0x260)))))))), (((uint32_t)rd32(((uint32_t)((iVar1 + 0xa0))))) == param_2))))
    {
        return iVar1;
    }
    return 0;
}
}

void Auto_004344C8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004343F0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_0043460C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D84408u)));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x434644u, &func_00428450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))))));
    if ((iVar2 != 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x434658u, &func_00428450, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
        acall<uint64_t>(c_, 0x434668u, &func_004304AC, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(param_1));
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1e63))) * 4u)))))));
    return;
}
}

int32_t Auto_0043477C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((param_3 == 6) && (param_1 != 0)) && (iVar1 = ((int32_t)((((param_2 & 0xffff) * 0xb0) + ((int32_t)rd32(((uint32_t)((param_1 + 0x218)))))))), (((uint32_t)rd32(((uint32_t)((iVar1 + 0xa0))))) == param_2))))
    {
        return iVar1;
    }
    return 0;
}
}

void Auto_004349A4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004348CC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0043771C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00437644, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00437E78()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00437DA0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00439EFC(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)((((((uint32_t)rd32(param_2)) & 0xffff) * 0x80) + ((int32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) + 0x2c4))))))));
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((iVar2 + 0x74))))) == ((uint32_t)rd32(param_2))))
    {
        iVar1 = iVar2;
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x50)))));
    wr32(((uint32_t)((iVar1 + 0x6c))), (uint32_t)(iVar2));
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x439F74u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x20u)));
        acall<uint64_t>(c_, 0x439F84u, &func_004283D0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x20u)));
        return param_1;
    }
    acall<uint64_t>(c_, 0x439FA8u, &func_004283D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar2));
    return param_1;
}
}

uint32_t Auto_00439FC8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)((((((uint32_t)rd32(param_2)) & 0xffff) * 0x80) + ((int32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) + 0x2c4))))))));
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((iVar2 + 0x74))))) == ((uint32_t)rd32(param_2))))
    {
        iVar1 = iVar2;
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x2c)))));
    wr32(((uint32_t)((iVar1 + 0x70))), (uint32_t)(iVar2));
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x43A040u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x20u)));
        acall<uint64_t>(c_, 0x43A050u, &func_004283D0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x20u)));
        return param_1;
    }
    acall<uint64_t>(c_, 0x43A074u, &func_004283D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar2));
    return param_1;
}
}

void Auto_0043A16C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0043A094, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0043A17C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)((((((uint32_t)rd32(param_2)) & 0xffff) * 0x80) + ((int32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) + 0x2c4))))))));
    iVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((iVar2 + 0x74))))) == ((uint32_t)rd32(param_2))))
    {
        iVar1 = iVar2;
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 0x6c))))) + 0x14)))));
    wr32(((uint32_t)((iVar1 + 0x6c))), (uint32_t)(iVar2));
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x43A1F4u, &func_004283BC, (uint64_t)(uint32_t)((sp_ - 0x20u)));
        acall<uint64_t>(c_, 0x43A204u, &func_004283D0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x20u)));
        return param_1;
    }
    acall<uint64_t>(c_, 0x43A228u, &func_004283D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar2));
    return param_1;
}
}

void Auto_0043BC6C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0043BB94, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0043CB38()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0043CA60, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0043D9CC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0043D8F4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0043DD3C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
    if ((iVar3 == 7))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x5c))))) != 0))
        {
            uVar4 = ((uint32_t)(0));
            do
            {
                iVar3 = ((int32_t)((uVar4 * 4)));
                uVar4 = (uVar4 + 1);
                cVar1 = ((int8_t)(acall<uint8_t>(c_, 0x43DDCCu, &func_0043DD3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x54))))))))))))));
                if ((cVar1 != '\0'))
                {
                    return ((uint8_t)(1));
                }
            }
            while ((uVar4 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x5c)))))));
        }
    }
    else
    {
        if ((iVar3 == 4))
        {
            return ((uint8_t)(1));
        }
        if ((iVar3 == 6))
        {
            uVar2 = acall<uint8_t>(c_, 0x43DE00u, &func_0043DD3C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))));
            return uVar2;
        }
    }
    return ((uint8_t)(0));
}
}

void Auto_0043DEF8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0043DE20, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_004400C8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0043FFF0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00440450(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t puVar8 = 0;
    uint64_t uVar9 = 0;
    uint64_t uVar10 = 0;
    uint32_t puVar11 = 0;
    uint32_t puVar12 = 0;
    uint32_t piVar13 = 0;
    uVar5 = rd32(0x00D847F8u);
    uVar6 = ZEXT48(0x00D8BD64u);
    uVar10 = ((uint64_t)(((uint32_t)rd32(param_3))));
    puVar12 = ((uint32_t)(0x0));
    piVar13 = ((uint32_t)((param_1 + 0x340)));
    puVar8 = ((uint32_t)(0x0));
    puVar11 = puVar12;
    if ((uVar10 < ((uint32_t)rd32(((uint32_t)((param_2 + 4)))))))
    {
        do
        {
            puVar1 = rd32(((uint32_t)((param_1 + 0x358))));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 8)))));
            wr32(param_3, (uint32_t)(((uint32_t)((((int32_t)(uVar10)) + 1)))));
            if ((puVar1 == ((uint32_t)(0x0))))
            {
                acall<uint64_t>(c_, 0x44065Cu, &func_008D71CC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar6)) + (-(0x7570)))))))));
                return puVar11;
            }
            iVar3 = ((int32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(6) * 4u))))));
            wr32(((uint32_t)((param_1 + 0x358))), (uint32_t)(iVar3));
            if ((iVar3 == 0))
            {
                wr32(((uint32_t)((param_1 + 0x35c))), (uint32_t)(((uint32_t)(0))));
                wr32(((uint32_t)((param_1 + 0x358))), (uint32_t)(((uint32_t)(0))));
            }
            else
            {
                wr32(((uint32_t)((iVar3 + 0x14))), (uint32_t)(((uint32_t)(0))));
            }
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x350))))) != 0))
            {
                wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x350))))) + 0x14))), (uint32_t)(puVar1));
            }
            wr32(((uint32_t)((puVar1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x350)))))));
            wr32(((uint32_t)((param_1 + 0x350))), (uint32_t)(puVar1));
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x354))))) != 0))
            {
                wr32(((uint32_t)((param_1 + 0x354))), (uint32_t)(puVar1));
            }
            wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x348))))) + 1)));
            wr32(((uint32_t)((puVar1) + (uint32_t)(4) * 4u)), (uint32_t)((((uint32_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(puVar1)) + 0x12))))))) | (((int32_t)rd32(piVar13)) << 0x10))));
            iVar3 = ((int32_t)rd32(piVar13));
            wr32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)((iVar2 + (((int32_t)((uVar10 << 5))) - ((int32_t)((uVar10 << 3)))))))));
            wr32(piVar13, (uint32_t)((iVar3 + 2)));
            wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
            wr32(puVar1, (uint32_t)(uVar5));
            puVar12 = puVar1;
            if ((puVar8 != ((uint32_t)(0x0))))
            {
                wr32(((uint32_t)((puVar8) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
                puVar12 = puVar11;
            }
            uVar4 = ((uint32_t)rd32(param_3));
            uVar10 = ((uint64_t)(uVar4));
            uVar9 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
            if (((uVar10 < uVar9) && (uVar4 = ((uint32_t)rd32(((uint32_t)(((((uVar4 * 0x20) + ((uVar4 & 0x1fffffff) * (-(8)))) + ((int32_t)rd32(((uint32_t)((param_2 + 8)))))) + 0x10))))), (uVar4 != param_4))))
            {
                if ((uVar4 <= param_4))
                {
                    return puVar12;
                }
                uVar7 = ((uint32_t)(acall<uint32_t>(c_, 0x4405E8u, &func_00440450, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)((param_4 + 1)))));
                uVar10 = ((uint64_t)(((uint32_t)rd32(param_3))));
                uVar9 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
                wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar7));
            }
            puVar8 = puVar1;
            puVar11 = puVar12;
        }
        while ((uVar10 < uVar9));
    }
    return puVar12;
}
}

void Auto_00440968()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00440890, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00441050()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00440F78, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00441B00()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00441A28, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_00443128(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D848D8u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D848D8u) + 100)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x44315Cu, &func_0051C9E0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1d24))) * 4u)))))));
    return;
}
}

void Auto_00443180(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D848D8u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D848D8u) + 100)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4431BCu, &func_0051C9E0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1d24))) * 4u)))))));
    acall<uint64_t>(c_, 0x4431D0u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00444DE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8492Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D8492Cu) + 0x54)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x444E14u, &func_0051C9E0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1d10))) * 4u)))))));
    return;
}
}

void Auto_00444E38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8492Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D8492Cu) + 0x54)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x444E74u, &func_0051C9E0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1d10))) * 4u)))))));
    acall<uint64_t>(c_, 0x444E88u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00444EA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8492Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((rd32(0x00D8492Cu) + 0x54)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x444EDCu, &func_0051C9E0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1d10))) * 4u)))))));
    return;
}
}

uint64_t Auto_004457C0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D84950u)));
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D84950u) + 0x1984)))));
    acall<uint64_t>(c_, 0x4457FCu, &func_008B1488, (uint64_t)(uint32_t)(((rd32(0x00D84950u) + (iVar1 * 0x80)) + 0x1a00)), (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x80));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x1984))), (uint32_t)((iVar1 + 1)));
    return ((uint64_t)(1));
}
}

void Auto_00445820()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84950u)));
    acall<uint64_t>(c_, 0x445844u, &func_008C0258, (uint64_t)(uint32_t)((rd32(0x00D84950u) + 0x1a00)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x4000));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x1984))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00447DA8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00446D90, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00447DB8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00446D90, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00447EF0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x447F00u, &func_00524D60);
    acall<uint64_t>(c_, 0x447F08u, &func_00522D30);
    acall<uint64_t>(c_, 0x447F18u, &func_00522E80, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x447F20u, &func_00523770);
    acall<uint32_t>(c_, 0x447F28u, &func_00445BF8);
    return;
}
}

uint32_t Auto_00447FA8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x447FB8u, &func_00448470)));
    return uVar1;
}
}


uint32_t Auto_00448030()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x448040u, &func_004B1688);
    return uVar1;
}
}

uint32_t Auto_00448058()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x448068u, &func_004B1678);
    return uVar1;
}
}

uint32_t Auto_00448080()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x448090u, &func_004B1668);
    return uVar1;
}
}

uint32_t Auto_00448108(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    if ((param_1 < 0x2060101))
    {
        uVar2 = acall<uint32_t>(c_, 0x448158u, &func_004B2190, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)((sp_ - 0x20u)));
        wr32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1cd2))) * 4u)))) + (uint32_t)(4))), (uint32_t)(uVar2));
        return uVar2;
    }
    if ((param_5 == ((uint32_t)(0x0))))
    {
        uVar2 = acall<uint32_t>(c_, 0x44818Cu, &func_004B2190, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)((sp_ - 0x20u)));
        wr32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1cd2))) * 4u)))) + (uint32_t)(4))), (uint32_t)(uVar2));
        return uVar2;
    }
    wr32(param_5, (uint32_t)(((uint32_t)(1))));
    uVar2 = acall<uint32_t>(c_, 0x4481BCu, &func_004B2190, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)((sp_ - 0x20u)));
    wr32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1cd2))) * 4u)))) + (uint32_t)(4))), (uint32_t)(uVar2));
    wr32(param_5, (uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x20u)) + (uint32_t)(0) * 4u))))));
    return uVar2;
}
}

uint32_t Auto_004481E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x4481F8u, &func_00448470)));
    return uVar1;
}
}

void Auto_00449290()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00449220, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_004492A0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00449220, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00449D28(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A8Cu)));
    acall<uint64_t>(c_, 0x449D44u, &func_00476578);
    return;
}
}

void Auto_00449D58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A8Cu)));
    acall<uint64_t>(c_, 0x449D74u, &func_00476578);
    return;
}
}

void Auto_00449D88(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x449DA0u, &func_004765F0);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1cb6))) * 4u)))))));
    return;
}
}

void Auto_00449DC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x449DD8u, &func_004765F0);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1cb6))) * 4u)))))));
    return;
}
}

uint8_t Auto_0044B108(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x44B120u, &func_00543AF8)));
    if ((cVar1 != '\0'))
    {
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x6c))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x50))))) + 4))))))));
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x70))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x50))))) + 4))))))));
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x74))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x50))))) + 4))))))));
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x78))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x50))))) + 4))))))));
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x7c))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x50))))) + 4))))))));
        wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x80))), (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 0x50))))) + 4))))))));
    }
    return ((uint8_t)((cVar1 != '\0')));
}
}

void Auto_0044B1C8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x44B1E8u, &func_00541840);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1cab))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_2));
    return;
}
}

void Auto_0044B218(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x44B238u, &func_00541840);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1cab))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_2));
    return;
}
}


uint8_t Auto_0044B600(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t uVar2 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x44B618u, &func_005448B0)));
    uVar2 = ((uint8_t)(0));
    if ((cVar1 != '\0'))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x44B634u, &func_0044B348, (uint64_t)(uint64_t)(param_1))));
    }
    return uVar2;
}
}

uint32_t Auto_0044DD28(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x4B0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    if (((param_2 != 0) && (uVar3 = ((uint32_t)(acall<int64_t>(c_, 0x44DD9Cu, &func_008B4AE4, (uint64_t)(uint32_t)(param_2)))), (uVar3 < 0x400))))
    {
        piVar2 = ((uint32_t)(((int32_t)rd32(param_1))));
        iVar6 = ((int32_t)rd32(piVar2));
        wr8(((uint32_t)(((sp_ - 0x440u)) + (uint32_t)(uVar3) * 1u)), (uint8_t)(((uint8_t)(0))));
        iVar5 = ((int32_t)((((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(2) * 4u)))) - uVar3)));
        if ((iVar5 != (-(1))))
        {
            iVar5 = (iVar5 + iVar6);
            do
            {
                acall<uint64_t>(c_, 0x44DE08u, &func_008B1488, (uint64_t)(uint32_t)((sp_ - 0x440u)), (int64_t)(int32_t)(iVar6), (uint64_t)(uint32_t)(uVar3));
                iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x44DE18u, &func_008BBEA8, (uint64_t)(uint32_t)((sp_ - 0x440u)), (int64_t)(int32_t)(param_2))));
                bVar1 = ((uint8_t)((iVar5 != iVar6)));
                if ((iVar4 == 0))
                {
                    wr32(((uint32_t)((((uint32_t)(((int32_t)rd32(param_1))))) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(((uVar3 + iVar6) - ((int32_t)rd32(((uint32_t)(((int32_t)rd32(param_1)))))))))));
                    return (uVar3 + iVar6);
                }
                iVar6 = (iVar6 + 1);
            }
            while (bVar1);
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_0044E400(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    wr16(((uint32_t)((param_1 + 0x16))), (uint16_t)(((uint16_t)(0))));
    wr8(((uint32_t)((param_1 + 0x19))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(((uint16_t)(0))));
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(0))));
    puVar1 = ((uint32_t)(rd32(0x00D84ABCu)));
    if ((param_2 == 0))
    {
        param_2 = 0;
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x44E464u, &func_008B0598, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D84ABCu)))));
        if ((iVar2 != 0))
        {
            acall<uint32_t>(c_, 0x44E488u, &func_008B0D20, (uint64_t)(uint32_t)(iVar2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(2));
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x44E494u, &func_008B0DFC, (uint64_t)(uint32_t)(iVar2))));
            acall<uint32_t>(c_, 0x44E4A4u, &func_008AF994, (int64_t)(int32_t)(iVar2));
            if ((iVar3 != 0))
            {
                goto LAB_0044e4b4;
            }
        }
    }
    iVar3 = 0x1000;
LAB_0044e4b4:;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x44E4C0u, &func_008B0598, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(puVar1))));
    if ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x44E4ECu, &func_0044E280, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(0));
        acall<uint32_t>(c_, 0x44E4F4u, &func_008AF994, (int64_t)(int32_t)(iVar2));
    }
    return;
}
}

uint32_t Auto_0044F888(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x44F8B8u, &func_008BC9CC, (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(rd32(0x00D84AC8u)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x44F8C8u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    return param_1;
}
}

uint32_t Auto_0044F8E8(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x44F918u, &func_008BC9CC, (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(rd32(0x00D84AC8u)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x44F928u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    return param_1;
}
}

uint32_t Auto_0044F948(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x44F978u, &func_008BC9CC, (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(rd32(0x00D84ACCu)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x44F988u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    return param_1;
}
}

uint32_t Auto_0044F9A8(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x44F9D8u, &func_008BC9CC, (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(rd32(0x00D84AC8u)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x44F9E8u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    return param_1;
}
}

uint32_t Auto_0044FA08(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x44FA38u, &func_008BC9CC, (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(rd32(0x00D84ACCu)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x44FA48u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    return param_1;
}
}

uint32_t Auto_0044FA68(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x44FA98u, &func_008BC9CC, (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(rd32(0x00D84AC8u)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x44FAA8u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    return param_1;
}
}

uint32_t Auto_0044FAC8(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x44FAF8u, &func_008BC9CC, (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(rd32(0x00D84ACCu)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x44FB08u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    return param_1;
}
}

uint32_t Auto_0044FB28(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 == 0))
    {
        acall<uint32_t>(c_, 0x44FB50u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D84AD4u)));
        return param_1;
    }
    acall<uint32_t>(c_, 0x44FB78u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D84AD0u)));
    return param_1;
}
}

uint32_t Auto_0044FB90(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x44FBC0u, &func_008BC9CC, (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)(rd32(0x00D84ACCu)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x44FBD0u, &func_0044F168, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    return param_1;
}
}

uint64_t Auto_00451508(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    acall<int32_t>(c_, 0x451534u, &func_0044DEA8);
    iVar6 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    for (iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0xc))))); (iVar2 != 0); iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xc))))))
    {
        iVar6 = (iVar6 + ((int32_t)rd32(((uint32_t)((iVar1 + 4))))));
        iVar1 = iVar2;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 4)))));
    uVar4 = ((uint32_t)(acall<int32_t>(c_, 0x451580u, &func_00450DE8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0))));
    iVar5 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    for (iVar3 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0xc))))); (iVar3 != 0); iVar3 = ((int32_t)rd32(((uint32_t)((iVar3 + 0xc))))))
    {
        iVar5 = (iVar5 + ((int32_t)rd32(((uint32_t)((iVar2 + 4))))));
        iVar2 = iVar3;
    }
    acall<uint64_t>(c_, 0x4515E4u, &func_0044E280, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)((iVar1 + iVar6)), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0), (int64_t)(int32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((iVar2 + 4))))))));
    return param_1;
}
}

void Auto_00451608(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    wr8(((uint32_t)((param_1 + 0x19))), (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1 + 0x16))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(((uint16_t)(0))));
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(0))));
    iVar6 = 0;
    for (iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))); (iVar2 != 0); iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xc))))))
    {
        iVar6 = (iVar6 + ((int32_t)rd32(((uint32_t)((iVar1 + 4))))));
        iVar1 = iVar2;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 4)))));
    uVar4 = ((uint32_t)(acall<int32_t>(c_, 0x4516A0u, &func_00450DE8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0))));
    iVar5 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    for (iVar3 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0xc))))); (iVar3 != 0); iVar3 = ((int32_t)rd32(((uint32_t)((iVar3 + 0xc))))))
    {
        iVar5 = (iVar5 + ((int32_t)rd32(((uint32_t)((iVar2 + 4))))));
        iVar2 = iVar3;
    }
    acall<uint64_t>(c_, 0x0u, &func_0044E280, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((iVar1 + iVar6)), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0), (int64_t)(int32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((iVar2 + 4))))))));
    return;
}
}

void Auto_00451720(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    wr8(((uint32_t)((param_1 + 0x19))), (uint8_t)(((uint8_t)(0))));
    wr16(((uint32_t)((param_1 + 0x16))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1 + 0x14))), (uint16_t)(((uint16_t)(0))));
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(((uint8_t)(0))));
    iVar7 = 0;
    for (iVar5 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))); (iVar5 != 0); iVar5 = ((int32_t)rd32(((uint32_t)((iVar5 + 0xc))))))
    {
        iVar7 = (iVar7 + ((int32_t)rd32(((uint32_t)((iVar1 + 4))))));
        iVar1 = iVar5;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 4)))));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x4517B8u, &func_00450DE8, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0))));
    iVar5 = ((int32_t)rd32(((uint32_t)((param_2 + 4)))));
    iVar6 = 0;
    iVar4 = iVar5;
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar5 + 0xc)))));
    if ((((int32_t)rd32(((uint32_t)((iVar5 + 0xc))))) != 0))
    {
        while (1)
        {
            iVar5 = iVar2;
            iVar6 = (iVar6 + ((int32_t)rd32(((uint32_t)((iVar4 + 4))))));
            if ((((int32_t)rd32(((uint32_t)((iVar5 + 0xc))))) == 0))
            {
                break;
            }
            iVar4 = iVar5;
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar5 + 0xc)))));
        }
    }
    acall<uint64_t>(c_, 0x0u, &func_0044E280, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((iVar1 + iVar7)), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)((iVar6 + ((int32_t)rd32(((uint32_t)((iVar5 + 4))))))));
    return;
}
}

void Auto_004520E8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004520C0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_00452178(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    int64_t lVar6 = 0;
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    iVar3 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
        iVar4 = 0;
        lVar6 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))) - 1) & 0xffffffffu) + 1)));
        do
        {
            while (1)
            {
                piVar5 = ((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
                iVar4 = (iVar4 + 0xc);
                iVar8 = (iVar1 + (((int32_t)rd32(piVar5)) * 0xc));
                iVar7 = (iVar1 + (((int32_t)rd32(((uint32_t)((piVar5) + (uint32_t)(1) * 4u)))) * 0xc));
                if ((((iVar8 == iVar7) || (iVar2 = (iVar1 + (((int32_t)rd32(((uint32_t)((piVar5) + (uint32_t)(2) * 4u)))) * 0xc)), (iVar7 == iVar2))) || (iVar8 == iVar2)))
                {
                    break;
                }
                lVar6 = (lVar6 + (-(1)));
                if ((lVar6 == 0))
                {
                    return iVar3;
                }
            }
            iVar3 = (iVar3 + 1);
            lVar6 = (lVar6 + (-(1)));
        }
        while ((lVar6 != 0));
    }
    return iVar3;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(004259F0, Auto_004259F0, DECOMP_CALLS)
DECOMP_EXPORT(00425A00, Auto_00425A00, DECOMP_CALLS)
DECOMP_EXPORT(00425A24, Auto_00425A24, DECOMP_CALLS)
DECOMP_EXPORT(00425A48, Auto_00425A48, DECOMP_CALLS)
DECOMP_EXPORT(00425A6C, Auto_00425A6C, DECOMP_CALLS)
DECOMP_EXPORT(00425A90, Auto_00425A90, DECOMP_CALLS)
DECOMP_EXPORT(00425AB4, Auto_00425AB4, DECOMP_CALLS)
DECOMP_EXPORT(00425B54, Auto_00425B54, DECOMP_CALLS)
DECOMP_EXPORT(00425BBC, Auto_00425BBC, DECOMP_CALLS)
DECOMP_EXPORT(00425C54, Auto_00425C54, DECOMP_CALLS)
DECOMP_EXPORT(00425CEC, Auto_00425CEC, DECOMP_CALLS)
DECOMP_EXPORT(00425FDC, Auto_00425FDC, DECOMP_CALLS)
DECOMP_EXPORT(0042611C, Auto_0042611C, DECOMP_CALLS)
DECOMP_EXPORT(00426250, Auto_00426250, DECOMP_CALLS)
DECOMP_EXPORT(00426C40, Auto_00426C40, DECOMP_CALLS)
DECOMP_EXPORT(00427338, Auto_00427338, DECOMP_CALLS)
DECOMP_EXPORT(00427348, Auto_00427348, DECOMP_CALLS)
DECOMP_EXPORT(00427BC8, Auto_00427BC8, DECOMP_CALLS)
DECOMP_EXPORT(00427CF0, Auto_00427CF0, DECOMP_CALLS)
DECOMP_EXPORT(00427D54, Auto_00427D54, DECOMP_CALLS)
DECOMP_EXPORT(00427DB8, Auto_00427DB8, DECOMP_CALLS)
DECOMP_EXPORT(00427E1C, Auto_00427E1C, DECOMP_CALLS)
DECOMP_EXPORT(004284B0, Auto_004284B0, DECOMP_CALLS)
DECOMP_EXPORT(0042850C, Auto_0042850C, DECOMP_CALLS)
DECOMP_EXPORT(00428568, Auto_00428568, DECOMP_CALLS)
DECOMP_EXPORT(004285B0, Auto_004285B0, DECOMP_CALLS)
DECOMP_EXPORT(004285F8, Auto_004285F8, DECOMP_CALLS)
DECOMP_EXPORT(00428654, Auto_00428654, DECOMP_CALLS)
DECOMP_EXPORT(004286A0, Auto_004286A0, DECOMP_CALLS)
DECOMP_EXPORT(004286EC, Auto_004286EC, DECOMP_CALLS)
DECOMP_EXPORT(00428730, Auto_00428730, DECOMP_CALLS)
DECOMP_EXPORT(00428774, Auto_00428774, DECOMP_CALLS)
DECOMP_EXPORT(00428834, Auto_00428834, DECOMP_CALLS)
DECOMP_EXPORT(00428870, Auto_00428870, DECOMP_CALLS)
DECOMP_EXPORT(004288B0, Auto_004288B0, DECOMP_CALLS)
DECOMP_EXPORT(004289A8, Auto_004289A8, DECOMP_CALLS)
DECOMP_EXPORT(00428A14, Auto_00428A14, DECOMP_CALLS)
DECOMP_EXPORT(00428A80, Auto_00428A80, DECOMP_CALLS)
DECOMP_EXPORT(00428BB4, Auto_00428BB4, DECOMP_CALLS)
DECOMP_EXPORT(00428D54, Auto_00428D54, DECOMP_CALLS)
DECOMP_EXPORT(00428DC4, Auto_00428DC4, DECOMP_CALLS)
DECOMP_EXPORT(00428E34, Auto_00428E34, DECOMP_CALLS)
DECOMP_EXPORT(0042905C, Auto_0042905C, DECOMP_CALLS)
DECOMP_EXPORT(00429414, Auto_00429414, DECOMP_CALLS)
DECOMP_EXPORT(0042950C, Auto_0042950C, DECOMP_CALLS)
DECOMP_EXPORT(00429590, Auto_00429590, DECOMP_CALLS)
DECOMP_EXPORT(0042CD40, Auto_0042CD40, DECOMP_CALLS)
DECOMP_EXPORT(0042CD50, Auto_0042CD50, DECOMP_CALLS)
DECOMP_EXPORT(00430D34, Auto_00430D34, DECOMP_CALLS)
DECOMP_EXPORT(004317B0, Auto_004317B0, DECOMP_CALLS)
DECOMP_EXPORT(00431B54, Auto_00431B54, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00432420, Auto_00432420, DECOMP_CALLS)
DECOMP_EXPORT(00432564, Auto_00432564, DECOMP_CALLS)
DECOMP_EXPORT(004325F8, Auto_004325F8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00432D38, Auto_00432D38, DECOMP_CALLS)
DECOMP_EXPORT(00432E70, Auto_00432E70, DECOMP_CALLS)
DECOMP_EXPORT(004330C4, Auto_004330C4, DECOMP_CALLS)
DECOMP_EXPORT(00433228, Auto_00433228, DECOMP_CALLS)
DECOMP_EXPORT(00433728, Auto_00433728, DECOMP_CALLS)
DECOMP_EXPORT(00433828, Auto_00433828, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(004344C8, Auto_004344C8, DECOMP_CALLS)
DECOMP_EXPORT(0043460C, Auto_0043460C, DECOMP_CALLS)
DECOMP_EXPORT(0043477C, Auto_0043477C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(004349A4, Auto_004349A4, DECOMP_CALLS)
DECOMP_EXPORT(0043771C, Auto_0043771C, DECOMP_CALLS)
DECOMP_EXPORT(00437E78, Auto_00437E78, DECOMP_CALLS)
DECOMP_EXPORT(00439EFC, Auto_00439EFC, DECOMP_CALLS)
DECOMP_EXPORT(00439FC8, Auto_00439FC8, DECOMP_CALLS)
DECOMP_EXPORT(0043A16C, Auto_0043A16C, DECOMP_CALLS)
DECOMP_EXPORT(0043A17C, Auto_0043A17C, DECOMP_CALLS)
DECOMP_EXPORT(0043BC6C, Auto_0043BC6C, DECOMP_CALLS)
DECOMP_EXPORT(0043CB38, Auto_0043CB38, DECOMP_CALLS)
DECOMP_EXPORT(0043D9CC, Auto_0043D9CC, DECOMP_CALLS)
DECOMP_EXPORT(0043DD3C, Auto_0043DD3C, DECOMP_CALLS)
DECOMP_EXPORT(0043DEF8, Auto_0043DEF8, DECOMP_CALLS)
DECOMP_EXPORT(004400C8, Auto_004400C8, DECOMP_CALLS)
DECOMP_EXPORT(00440450, Auto_00440450, DECOMP_CALLS)
DECOMP_EXPORT(00440968, Auto_00440968, DECOMP_CALLS)
DECOMP_EXPORT(00441050, Auto_00441050, DECOMP_CALLS)
DECOMP_EXPORT(00441B00, Auto_00441B00, DECOMP_CALLS)
DECOMP_EXPORT(00443128, Auto_00443128, DECOMP_CALLS)
DECOMP_EXPORT(00443180, Auto_00443180, DECOMP_CALLS)
DECOMP_EXPORT(00444DE0, Auto_00444DE0, DECOMP_CALLS)
DECOMP_EXPORT(00444E38, Auto_00444E38, DECOMP_CALLS)
DECOMP_EXPORT(00444EA8, Auto_00444EA8, DECOMP_CALLS)
DECOMP_EXPORT(004457C0, Auto_004457C0, DECOMP_CALLS)
DECOMP_EXPORT(00445820, Auto_00445820, DECOMP_CALLS)
DECOMP_EXPORT(00447DA8, Auto_00447DA8, DECOMP_CALLS)
DECOMP_EXPORT(00447DB8, Auto_00447DB8, DECOMP_CALLS)
DECOMP_EXPORT(00447EF0, Auto_00447EF0, DECOMP_CALLS)
DECOMP_EXPORT(00447FA8, Auto_00447FA8, DECOMP_CALLS)
DECOMP_EXPORT(00448030, Auto_00448030, DECOMP_CALLS)
DECOMP_EXPORT(00448058, Auto_00448058, DECOMP_CALLS)
DECOMP_EXPORT(00448080, Auto_00448080, DECOMP_CALLS)
DECOMP_EXPORT(00448108, Auto_00448108, DECOMP_CALLS)
DECOMP_EXPORT(004481E8, Auto_004481E8, DECOMP_CALLS)
DECOMP_EXPORT(00449290, Auto_00449290, DECOMP_CALLS)
DECOMP_EXPORT(004492A0, Auto_004492A0, DECOMP_CALLS)
DECOMP_EXPORT(00449D28, Auto_00449D28, DECOMP_CALLS)
DECOMP_EXPORT(00449D58, Auto_00449D58, DECOMP_CALLS)
DECOMP_EXPORT(00449D88, Auto_00449D88, DECOMP_CALLS)
DECOMP_EXPORT(00449DC0, Auto_00449DC0, DECOMP_CALLS)
DECOMP_EXPORT(0044B108, Auto_0044B108, DECOMP_CALLS)
DECOMP_EXPORT(0044B1C8, Auto_0044B1C8, DECOMP_CALLS)
DECOMP_EXPORT(0044B218, Auto_0044B218, DECOMP_CALLS)
DECOMP_EXPORT(0044B600, Auto_0044B600, DECOMP_CALLS)
DECOMP_EXPORT(0044DD28, Auto_0044DD28, DECOMP_CALLS)
DECOMP_EXPORT(0044E400, Auto_0044E400, DECOMP_CALLS)
DECOMP_EXPORT(0044F888, Auto_0044F888, DECOMP_CALLS)
DECOMP_EXPORT(0044F8E8, Auto_0044F8E8, DECOMP_CALLS)
DECOMP_EXPORT(0044F948, Auto_0044F948, DECOMP_CALLS)
DECOMP_EXPORT(0044F9A8, Auto_0044F9A8, DECOMP_CALLS)
DECOMP_EXPORT(0044FA08, Auto_0044FA08, DECOMP_CALLS)
DECOMP_EXPORT(0044FA68, Auto_0044FA68, DECOMP_CALLS)
DECOMP_EXPORT(0044FAC8, Auto_0044FAC8, DECOMP_CALLS)
DECOMP_EXPORT(0044FB28, Auto_0044FB28, DECOMP_CALLS)
DECOMP_EXPORT(0044FB90, Auto_0044FB90, DECOMP_CALLS)
DECOMP_EXPORT(00451508, Auto_00451508, DECOMP_CALLS)
DECOMP_EXPORT(00451608, Auto_00451608, DECOMP_CALLS)
DECOMP_EXPORT(00451720, Auto_00451720, DECOMP_CALLS)
DECOMP_EXPORT(004520E8, Auto_004520E8, DECOMP_CALLS)
DECOMP_EXPORT(00452178, Auto_00452178, DECOMP_CALLS | DECOMP_PURE)

// calls_00452228.cpp -- functions 0x00452228-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_004525F0(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint32_t uVar1 = 0;
    uint32_t uVar3 = 0;
    uVar3 = (param_2 & 0xff);
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x452624u, &func_00453A08, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar3))));
    uVar1 = ((uint32_t)(0));
    if ((cVar2 != '\0'))
    {
        acall<uint64_t>(c_, 0x452674u, &func_0044C2A8, (int64_t)(int32_t)(0x48), (int64_t)(int32_t)(0x42), (int64_t)(int32_t)(0x4d), (int64_t)(int32_t)((param_2 != 0)), (uint64_t)(uint64_t)(param_3));
        acall<uint64_t>(c_, 0x452688u, &func_0044C138, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint64_t)(param_3));
        acall<uint64_t>(c_, 0x45269Cu, &func_0044C138, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint64_t)(param_3));
        if ((1 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))))
        {
            uVar1 = acall<uint32_t>(c_, 0x4526B8u, &func_0044BDD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
            acall<uint64_t>(c_, 0x4526D0u, &func_0044C138, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint64_t)(param_3));
            acall<uint64_t>(c_, 0x4526ECu, &func_0044C4F0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(uVar3));
        }
        acall<uint64_t>(c_, 0x452700u, &func_0044C138, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint64_t)(param_3));
        uVar1 = ((uint32_t)(1));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) != 0))
        {
            uVar1 = acall<uint32_t>(c_, 0x452750u, &func_0044BDD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
            acall<uint64_t>(c_, 0x452768u, &func_0044C138, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint64_t)(param_3));
            acall<uint64_t>(c_, 0x452784u, &func_0044C4F0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(uVar3));
            return ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

void Auto_00452930(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x452948u, &func_004539E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1c9e))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00452980(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x452998u, &func_004539E8);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1c9e))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint64_t Auto_004529D0(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) & 0xfffffffeu) == 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))) == ((int32_t)rd32(param_3))))
        {
            acall<uint32_t>(c_, 0x452A54u, &func_0054ECD0, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1));
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
        wr32(((uint32_t)(((iVar1 * 4) + ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))))), (uint32_t)(param_1));
        wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)((iVar1 + 1)));
    }
    return ((uint64_t)(1));
}
}

void Auto_004530E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84AECu)));
    acall<uint64_t>(c_, 0x453108u, &func_004527B0);
    acall<uint64_t>(c_, 0x453110u, &func_00454478, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00453128(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84AECu)));
    acall<uint64_t>(c_, 0x453148u, &func_004527B0);
    acall<uint64_t>(c_, 0x453150u, &func_00454478, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00455E60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x455E7Cu, &func_00455C60, (uint64_t)(uint32_t)(param_1));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x455E90u, &func_008D722C, (uint64_t)(uint32_t)(iVar1));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_00464C08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((!(rdf(0x00D84B5Cu) > rdf(((uint32_t)((param_1 + 0xd0)))))))
    {
        iVar1 = (param_1 + 0xd0);
    }
    return ((uint32_t)(iVar1));
}
}

uint64_t Auto_00464C70(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    if ((param_2 == 0))
    {
        bVar1 = ((uint8_t)((param_3 == 5)));
        if (((param_3 < 3) && (bVar1 = ((uint8_t)((param_3 == 0))), (0 < param_3))))
        {
            return ((uint64_t)(1));
        }
        if (bVar1)
        {
            return ((uint64_t)(4));
        }
    }
    return ((uint64_t)(0));
}
}

uint64_t Auto_00464CC8(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    if (((param_2 == 0) && ((-(1)) < param_3)))
    {
        uVar1 = ((uint64_t)(0xc));
        if (((param_3 < 3) || (uVar1 = ((uint64_t)(4)), (param_3 == 5))))
        {
            return uVar1;
        }
    }
    return ((uint64_t)(0));
}
}

uint32_t Auto_00464DA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb8))))) != 0))
    {
        acall<uint64_t>(c_, 0x464DECu, &func_0044E660, (uint64_t)(uint32_t)((sp_ - 0x40u)), (int64_t)(int32_t)(0x1000), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x464E00u, &func_0046DD40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xb8)))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((sp_ - 0x40u)));
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x464E0Cu, &func_0044D538, (uint64_t)(uint32_t)((sp_ - 0x40u)))));
        acall<int32_t>(c_, 0x464E1Cu, &func_0044E020, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    }
    return uVar1;
}
}

uint8_t Auto_00464E40(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint8_t bVar4 = 0;
    bVar4 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xb8))))) != 0))
    {
        acall<uint64_t>(c_, 0x464E90u, &func_0044E660, (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)(0x1000), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x464EA4u, &func_0046DD40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xb8)))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((sp_ - 0x50u)));
        iVar1 = ((int32_t)rd32(param_2));
        iVar2 = acall<int32_t>(c_, 0x464EB4u, &func_0044D538, (uint64_t)(uint32_t)((sp_ - 0x50u)));
        bVar4 = ((uint8_t)((iVar1 == iVar2)));
        if (bVar4)
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
            uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x464F08u, &func_00450DE8, (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)(0))));
            acall<uint64_t>(c_, 0x464F20u, &func_008B1488, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(((int32_t)rd32(param_2))));
        }
        acall<int32_t>(c_, 0x464ED0u, &func_0044E020, (uint64_t)(uint32_t)((sp_ - 0x50u)));
    }
    return bVar4;
}
}

uint64_t Auto_00465208(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x465228u, &func_00931930, (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_1));
    return ((uint64_t)(0));
}
}

void Auto_00465390(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D84B7Cu)));
    acall<uint64_t>(c_, 0x4653BCu, &func_00465240, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x4653C4u, &func_0046FA68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1c79))) * 4u)))))));
    return;
}
}

void Auto_004653E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D84B7Cu)));
    acall<uint64_t>(c_, 0x465414u, &func_00465240, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x46541Cu, &func_0046FA68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1c79))) * 4u)))))));
    return;
}
}


uint64_t Auto_00467A30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int64_t lVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    int32_t iVar6 = 0;
    int64_t lVar7 = 0;
    uint32_t puVar8 = 0;
    uint64_t uVar9 = 0;
    uint64_t uVar10 = 0;
    int32_t iVar11 = 0;
    uint64_t uVar12 = 0;
    uint64_t uVar13 = 0;
    uint64_t uVar14 = 0;
    int32_t iVar15 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))));
    iVar11 = 0;
    uVar9 = ((uint64_t)(uVar1));
    if ((uVar1 == 0))
    {
        return ((uint64_t)(1));
    }
LAB_00467a5c:;
    iVar15 = 0;
LAB_00467a60:;
    lVar2 = ((int64_t)(0));
    lVar7 = ((int64_t)((((((uint64_t)(uVar1)) - 1) & 0xffffffffu) + 1)));
    do
    {
        iVar6 = (((int32_t)(uVar9)) + (-(1)));
        uVar10 = 0xffffffffffffffffull;
        uVar12 = 0xffffffffffffffffull;
        uVar14 = 0xffffffffffffffffull;
        uVar13 = 0xffffffffffffffffull;
        uVar3 = ((uint64_t)((((((int64_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5c))))))))) * ((int64_t)(iVar11))) + (((int64_t)(((int32_t)(uVar9)))) * ((int64_t)(iVar15)))) + lVar2)));
        uVar5 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x5c))))) + uVar3);
        uVar4 = (uVar9 + uVar3);
        uVar9 = (uVar9 + uVar5);
        if ((iVar6 != ((int32_t)(lVar2))))
        {
            uVar10 = (uVar3 + 1);
            uVar12 = (uVar4 + 1);
            uVar14 = (uVar5 + 1);
            uVar13 = (uVar9 + 1);
        }
        if ((iVar6 == iVar15))
        {
            uVar4 = 0xffffffffffffffffull;
            uVar12 = 0xffffffffffffffffull;
            uVar9 = 0xffffffffffffffffull;
            uVar13 = 0xffffffffffffffffull;
            if ((iVar6 != iVar11))
            {
                goto LAB_00467a80;
            }
LAB_00467c18:;
            uVar5 = 0xffffffffffffffffull;
            uVar14 = 0xffffffffffffffffull;
            uVar9 = 0xffffffffffffffffull;
            uVar13 = 0xffffffffffffffffull;
            if ((((int32_t)(uVar3)) != (-(1))))
            {
                goto LAB_00467a88;
            }
LAB_00467c30:;
            iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0x6c)))));
LAB_00467aa4:;
            if (((((((((int32_t)(uVar10)) == (-(1))) || (((int32_t)rd32(((uint32_t)((((int32_t)(((uVar10 & 0xffffffffu) << 2))) + iVar6))))) < 0)) && ((((int32_t)(uVar4)) == (-(1))) || (((int32_t)rd32(((uint32_t)((((int32_t)(((uVar4 & 0xffffffffu) << 2))) + iVar6))))) < 0))) && ((((int32_t)(uVar5)) == (-(1))) || (((int32_t)rd32(((uint32_t)((((int32_t)(((uVar5 & 0xffffffffu) << 2))) + iVar6))))) < 0))) && ((((int32_t)(uVar14)) == (-(1))) || (((int32_t)rd32(((uint32_t)((((int32_t)(((uVar14 & 0xffffffffu) << 2))) + iVar6))))) < 0))) && ((((((int32_t)(uVar9)) == (-(1))) || (((int32_t)rd32(((uint32_t)((((int32_t)(((uVar9 & 0xffffffffu) << 2))) + iVar6))))) < 0)) && ((((int32_t)(uVar12)) == (-(1))) || (((int32_t)rd32(((uint32_t)((((int32_t)(((uVar12 & 0xffffffffu) << 2))) + iVar6))))) < 0))) && ((((int32_t)(uVar13)) == (-(1))) || (((int32_t)rd32(((uint32_t)((((int32_t)(((uVar13 & 0xffffffffu) << 2))) + iVar6))))) < 0)))))
            {
                puVar8 = ((uint32_t)((((int32_t)(((uVar3 & 0xffffffffu) << 2))) + iVar6)));
                wr32(puVar8, (uint32_t)((((uint32_t)rd32(puVar8)) | 0x40000000)));
            }
        }
        else
        {
            if ((iVar6 == iVar11))
            {
                goto LAB_00467c18;
            }
LAB_00467a80:;
            if ((((int32_t)(uVar3)) == (-(1))))
            {
                goto LAB_00467c30;
            }
LAB_00467a88:;
            iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0x6c)))));
            if ((((int32_t)rd32(((uint32_t)((((int32_t)(((uVar3 & 0xffffffffu) << 2))) + iVar6))))) < 0))
            {
                goto LAB_00467aa4;
            }
        }
        lVar2 = (lVar2 + 1);
        lVar7 = (lVar7 + (-(1)));
        if ((lVar7 == 0))
        {
            break;
        }
        uVar9 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))))));
    }
    while (1);
    iVar15 = (iVar15 + 1);
    if ((((int32_t)(lVar2)) == iVar15))
    {
        goto LAB_00467c6c;
    }
    uVar9 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))))));
    goto LAB_00467a60;
LAB_00467c6c:;
    iVar11 = (iVar11 + 1);
    if ((iVar15 == iVar11))
    {
        return ((uint64_t)(1));
    }
    uVar9 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))))));
    goto LAB_00467a5c;
}
}

void Auto_0046F200(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(f_bits((float)(rdf(0x00D84BE4u)))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x46F244u, &func_004520F8, (int64_t)(int32_t)((param_1 + 100)));
    acall<uint64_t>(c_, 0x46F258u, &func_008C0258, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x4c));
    return;
}
}

void Auto_0046F270(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(f_bits((float)(rdf(0x00D84BE4u)))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x46F2B4u, &func_004520F8, (int64_t)(int32_t)((param_1 + 100)));
    acall<uint64_t>(c_, 0x46F2C8u, &func_008C0258, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x4c));
    return;
}
}

void Auto_0046FA68(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x46FA88u, &func_0046F720, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x46FA90u, &func_00452120, (uint64_t)(uint32_t)((param_1 + 100)));
    return;
}
}

void Auto_0046FAA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x46FAC8u, &func_0046F720, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x46FAD0u, &func_00452120, (uint64_t)(uint32_t)((param_1 + 100)));
    return;
}
}

void Auto_0046FE10(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x46FE30u, &func_00470BB0);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c5b))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0046FE68(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x46FE88u, &func_00470BB0);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c5b))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0046FEC0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x46FEE0u, &func_00470BB0);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c5a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0046FF10(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x46FF30u, &func_00470BB0);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c5a))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0046FF60(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x46FF80u, &func_00470BB0);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c5c))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0046FFB0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x46FFD0u, &func_00470BB0);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c5c))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint8_t Auto_00471850(uint32_t param_1, uint32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint8_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    if ((((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == 0) || (param_3 == 0)) || (param_2 == 0)))
    {
        uVar3 = ((uint8_t)(acall<uint64_t>(c_, 0x471A50u, &func_00465208, (uint64_t)(uint32_t)(rd32(0x00D84C34u)), (uint64_t)(uint32_t)(rd32(0x00D84C2Cu)), (int64_t)(int32_t)(0xc3))));
    }
    else
    {
        if ((param_4 != 0))
        {
            acall<uint64_t>(c_, 0x4718B0u, &func_008C0258, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(param_2));
            if ((((uint32_t)rd32(param_1)) != 0))
            {
                uVar4 = ((uint32_t)(0));
                iVar5 = 0;
                do
                {
                    while ((puVar2 = ((uint32_t)((iVar5 + ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))), ((((uint32_t)rd32(puVar2)) & 0x1fffffff) != 0x1fffffff)))
                    {
                        if (((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)))) & 0x1fffffff) == 0x1fffffff))
                        {
                            goto LAB_00471978;
                        }
LAB_004718e8:;
                        if (((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)))) & 0x1fffffff) == 0x1fffffff))
                        {
                            goto LAB_004719c8;
                        }
LAB_004718f8:;
                        uVar4 = (uVar4 + 1);
                        iVar5 = (iVar5 + 0xc);
                        if ((((uint32_t)rd32(param_1)) <= uVar4))
                        {
                            return ((uint8_t)(1));
                        }
                    }
                    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar5 + param_4)))));
                    if ((param_2 <= uVar1))
                    {
                        return ((uint8_t)(0));
                    }
                    wr8(((uint32_t)((param_3 + uVar1))), (uint8_t)(((uint8_t)(1))));
                    uVar1 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((iVar5 + param_4)))) + (uint32_t)(1) * 4u))));
                    if ((param_2 <= uVar1))
                    {
                        return ((uint8_t)(0));
                    }
                    wr8(((uint32_t)((param_3 + uVar1))), (uint8_t)(((uint8_t)(1))));
                    if (((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)))) & 0x1fffffff) != 0x1fffffff))
                    {
                        goto LAB_004718e8;
                    }
LAB_00471978:;
                    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar5 + param_4)))));
                    if ((param_2 <= uVar1))
                    {
                        return ((uint8_t)(0));
                    }
                    wr8(((uint32_t)((param_3 + uVar1))), (uint8_t)(((uint8_t)(1))));
                    uVar1 = ((uint32_t)rd32(((uint32_t)((((uint32_t)((iVar5 + param_4)))) + (uint32_t)(2) * 4u))));
                    if ((param_2 <= uVar1))
                    {
                        return ((uint8_t)(0));
                    }
                    wr8(((uint32_t)((param_3 + uVar1))), (uint8_t)(((uint8_t)(1))));
                    if (((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)))) & 0x1fffffff) != 0x1fffffff))
                    {
                        goto LAB_004718f8;
                    }
LAB_004719c8:;
                    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_4 + iVar5) + 4)))));
                    if ((param_2 <= uVar1))
                    {
                        return ((uint8_t)(0));
                    }
                    wr8(((uint32_t)((param_3 + uVar1))), (uint8_t)(((uint8_t)(1))));
                    uVar1 = ((uint32_t)rd32(((uint32_t)(((param_4 + iVar5) + 8)))));
                    if ((param_2 <= uVar1))
                    {
                        return ((uint8_t)(0));
                    }
                    uVar4 = (uVar4 + 1);
                    iVar5 = (iVar5 + 0xc);
                    wr8(((uint32_t)((param_3 + uVar1))), (uint8_t)(((uint8_t)(1))));
                }
                while ((uVar4 < ((uint32_t)rd32(param_1))));
            }
            return ((uint8_t)(1));
        }
        uVar3 = ((uint8_t)(acall<uint64_t>(c_, 0x471AB4u, &func_00465208, (uint64_t)(uint32_t)(rd32(0x00D84C34u)), (uint64_t)(uint32_t)(rd32(0x00D84C2Cu)), (int64_t)(int32_t)(0xc5))));
    }
    return uVar3;
}
}

uint64_t Auto_00471D40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int64_t lVar4 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == 0) || (((uint32_t)rd32(param_1)) == 0)))
    {
        return ((uint64_t)(0));
    }
    lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(param_1)))) - 1) & 0xffffffffu) + 1)));
    uVar1 = ((uint64_t)(0));
    iVar2 = 0;
    do
    {
        puVar3 = ((uint32_t)((iVar2 + ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))));
        iVar2 = (iVar2 + 0xc);
        uVar1 = (((uVar1 + (((((~(((uint64_t)(((uint32_t)rd32(puVar3)))))) & 0x1fffffff) - 1) & 0xffffffffu) >> 0x1f)) + (((((((uint64_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u)))))) & 0x1fffffff) ^ 0x1fffffff) - 1) & 0xffffffffu) >> 0x1f)) + (((((((uint64_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u)))))) & 0x1fffffff) ^ 0x1fffffff) - 1) & 0xffffffffu) >> 0x1f));
        lVar4 = (lVar4 + (-(1)));
    }
    while ((lVar4 != 0));
    return (uVar1 & 0xffffffffu);
}
}

uint32_t Auto_00476198(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((!(rdf(0x00D84C7Cu) > rdf(((uint32_t)((param_1 + 0x124)))))))
    {
        iVar1 = (param_1 + 0x124);
    }
    return ((uint32_t)(iVar1));
}
}

uint32_t Auto_00476288(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4762A0u, &func_00478038, (int64_t)(int32_t)((param_1 + 0x9c)));
    return uVar1;
}
}

uint32_t Auto_004762B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x4762D0u, &func_00477A50, (int64_t)(int32_t)((param_1 + 0x9c)))));
    return uVar1;
}
}

void Auto_00476500(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D84C90u)));
    acall<uint64_t>(c_, 0x47652Cu, &func_004762E8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x476538u, &func_0047AA78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x27) * 4u)))));
    acall<uint64_t>(c_, 0x476548u, &func_00452120, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))));
    acall<uint64_t>(c_, 0x476554u, &func_004530E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1c34))) * 4u)))))));
    return;
}
}

void Auto_00476578(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D84C90u)));
    acall<uint64_t>(c_, 0x4765A4u, &func_004762E8, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x4765B0u, &func_0047AA78, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x27) * 4u)))));
    acall<uint64_t>(c_, 0x4765C0u, &func_00452120, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))));
    acall<uint64_t>(c_, 0x4765CCu, &func_004530E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1c34))) * 4u)))))));
    return;
}
}


uint32_t Auto_00477BB8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    float fVar2 = 0;
    uint32_t piVar3 = 0;
    int64_t lVar4 = 0;
    uint32_t uVar5 = 0;
    int32_t iVar6 = 0;
    double dVar7 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))));
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
        {
            uVar5 = ((uint32_t)(0));
            dVar7 = ((double)(rdf(0x00D84CC4u)));
            iVar6 = 0;
            do
            {
                uVar5 = (uVar5 + 1);
                piVar3 = ((uint32_t)((iVar6 + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
                iVar6 = (iVar6 + 0xc);
                acall<uint32_t>(c_, 0x477D58u, &func_0054CF00, (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)((iVar1 + (((int32_t)rd32(piVar3)) * 0xc))), (int64_t)(int32_t)((iVar1 + (((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)))) * 0xc))), (int64_t)(int32_t)((iVar1 + (((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(2) * 4u)))) * 0xc))));
                if ((dVar7 < ((double)(((((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf((sp_ - 0x48u))) + (rdf(param_2) * rdf((sp_ - 0x50u)))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf((sp_ - 0x4Cu)))) + rdf((sp_ - 0x44u)))))))
                {
                    return ((uint32_t)(0));
                }
            }
            while ((uVar5 < ((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        }
    }
    else
    {
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
        {
            lVar4 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))))) - 1) & 0xffffffffu) + 1)));
            fVar2 = ((((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((iVar1 + 0x14))))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((iVar1 + 0x10)))))) + (rdf(param_2) * rdf(((uint32_t)((iVar1 + 0xc)))))) + rdf(((uint32_t)((iVar1 + 0x18)))));
            while (1)
            {
                if ((rdf(0x00D84CC4u) < fVar2))
                {
                    return ((uint32_t)(0));
                }
                lVar4 = (lVar4 + (-(1)));
                if ((lVar4 == 0))
                {
                    break;
                }
                fVar2 = ((((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((iVar1 + 0x38))))) + (rdf(param_2) * rdf(((uint32_t)((iVar1 + 0x30)))))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((iVar1 + 0x34)))))) + rdf(((uint32_t)((iVar1 + 0x3c)))));
                iVar1 = (iVar1 + 0x24);
            }
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(1));
}
}

uint32_t Auto_00477EC8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        uVar3 = ((uint32_t)(0));
        iVar4 = 0;
        do
        {
            uVar3 = (uVar3 + 1);
            piVar2 = ((uint32_t)((iVar4 + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
            iVar4 = (iVar4 + 0xc);
            acall<uint32_t>(c_, 0x477F90u, &func_0054CF00, (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)((iVar1 + (((int32_t)rd32(piVar2)) * 0xc))), (int64_t)(int32_t)((iVar1 + (((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(1) * 4u)))) * 0xc))), (int64_t)(int32_t)((iVar1 + (((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(2) * 4u)))) * 0xc))));
            if (((-(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))) < ((((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf((sp_ - 0x48u))) + (rdf(param_2) * rdf((sp_ - 0x50u)))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf((sp_ - 0x4Cu)))) + rdf((sp_ - 0x44u)))))
            {
                return ((uint32_t)(0));
            }
        }
        while ((uVar3 < ((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    return ((uint32_t)(1));
}
}

void Auto_0047AA78(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84CDCu)));
    acall<uint64_t>(c_, 0x47AAA4u, &func_005737D8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u)))));
    acall<uint64_t>(c_, 0x47AAB0u, &func_00479A10, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0047AAC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x47AAE8u, &func_00477718, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1c22))) * 4u)))))));
    acall<uint64_t>(c_, 0x47AB04u, &func_00573758, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0047AB40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x47AB60u, &func_00477718, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1c22))) * 4u)))))));
    acall<uint64_t>(c_, 0x47AB7Cu, &func_00573758, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0047ABB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84CDCu)));
    acall<uint64_t>(c_, 0x47ABE4u, &func_005737D8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x16) * 4u)))));
    acall<uint64_t>(c_, 0x47ABF0u, &func_00479A10, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_0047C070(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x47C098u, &func_00516E20);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c0d))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    return;
}
}

void Auto_0047C210(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x47C224u, &func_004F0C10, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return;
}
}

uint32_t Auto_0047C238(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x47C24Cu, &func_004F09A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
    return uVar1;
}
}

uint32_t Auto_0047C268(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x47C27Cu, &func_004F1B38, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
    return uVar1;
}
}

uint8_t Auto_0047C298(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x47C2ACu, &func_004F1DC8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))))));
    return uVar1;
}
}

void Auto_0047FFB0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x47FFD8u, &func_00516E20);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1c0d))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_2));
    return;
}
}




void Auto_00486238(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D7Cu)));
    acall<uint64_t>(c_, 0x486254u, &func_008D726C);
    return;
}
}

void Auto_004862C0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x90))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x90)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x94))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x94)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1120))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1120)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1124))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1124)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1130))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1130)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1134))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1134)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1140))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1140)))))));
    wr32(((uint32_t)((0x00001144u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 4)))))))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001144u) + (uint32_t)(((int32_t)rd32(param_1)))))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1150))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1150)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1154))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1154)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1160))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1160)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1164))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1164)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1170))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1170)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1174))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1174)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1180))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1180)))))));
    wr32(((uint32_t)((0x00001184u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 4)))))))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001184u) + (uint32_t)(((int32_t)rd32(param_1)))))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1190))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1190)))))));
    wr32(((uint32_t)((0x00001194u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 4)))))))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001194u) + (uint32_t)(((int32_t)rd32(param_1)))))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11a0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11a0)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11a4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11a4)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11b0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11b0)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11b4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11b4)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11c0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11c0)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11c4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11c4)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11d0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11d0)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11d4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11d4)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11e0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11e0)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11e4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11e4)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11f0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11f0)))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x11f4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x11f4)))))));
    wr32(((uint32_t)((0x00001200u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 4)))))))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x00001200u) + (uint32_t)(((int32_t)rd32(param_1)))))))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 0x1204))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0x1204)))))));
    return;
}
}

void Auto_00486EE8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00486B60, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_00486F18(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00486B60, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

uint8_t Auto_00486FD8(uint32_t param_1, uint32_t param_2)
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
    uint32_t puVar10 = 0;
    puVar10 = f_bits((float)(rdf(0x00D84DACu)));
    if ((param_2 != ((uint32_t)(0x0))))
    {
        fVar1 = rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)));
        fVar2 = rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)));
        fVar3 = rdf(param_1);
        fVar6 = rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)));
        fVar4 = rdf(((uint32_t)((param_1) + (uint32_t)(5) * 4u)));
        fVar5 = rdf(((uint32_t)((param_1) + (uint32_t)(4) * 4u)));
        wrf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)), (float)(((float)(0.0))));
        fVar7 = ((fVar6 - fVar3) * bits_f(puVar10));
        fVar8 = ((fVar1 + fVar4) * bits_f(puVar10));
        wrf(((uint32_t)((param_2) + (uint32_t)(0x12) * 4u)), (float)(bits_f(0xBF800000u)));
        wrf(((uint32_t)((param_2) + (uint32_t)(0x16) * 4u)), (float)(((float)(1.0))));
        fVar9 = ((fVar2 + fVar5) * bits_f(puVar10));
        fVar3 = ((fVar3 + fVar6) * bits_f(puVar10));
        wrf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (float)(((float)(0.0))));
        fVar2 = ((fVar5 - fVar2) * bits_f(puVar10));
        wrf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (float)(((float)(0.0))));
        fVar1 = ((fVar4 - fVar1) * bits_f(puVar10));
        wrf(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (float)(bits_f(0xBF800000u)));
        wrf(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)), (float)(((float)(1.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0x11) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0x15) * 4u)), (float)(((float)(0.0))));
        wrf(param_2, (float)(bits_f(0xBF800000u)));
        wrf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (float)(((float)(1.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0x10) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0x14) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (float)(((((fVar3 + fVar7) * rdf(param_2)) + (fVar9 * rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))) + (fVar8 * rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))));
        wrf(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (float)(((((fVar3 - fVar7) * rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)))) + (fVar9 * rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u))))) + (fVar8 * rdf(((uint32_t)((param_2) + (uint32_t)(6) * 4u)))))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (float)(((((fVar9 + fVar2) * rdf(((uint32_t)((param_2) + (uint32_t)(9) * 4u)))) + (fVar3 * rdf(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))) + (fVar8 * rdf(((uint32_t)((param_2) + (uint32_t)(10) * 4u)))))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u)), (float)(((((fVar9 - fVar2) * rdf(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)))) + (fVar3 * rdf(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))))) + (fVar8 * rdf(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)))))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0x13) * 4u)), (float)(((((fVar8 + fVar1) * rdf(((uint32_t)((param_2) + (uint32_t)(0x12) * 4u)))) + (fVar3 * rdf(((uint32_t)((param_2) + (uint32_t)(0x10) * 4u))))) + (fVar9 * rdf(((uint32_t)((param_2) + (uint32_t)(0x11) * 4u)))))));
        wrf(((uint32_t)((param_2) + (uint32_t)(0x17) * 4u)), (float)(((((fVar8 - fVar1) * rdf(((uint32_t)((param_2) + (uint32_t)(0x16) * 4u)))) + (fVar3 * rdf(((uint32_t)((param_2) + (uint32_t)(0x14) * 4u))))) + (fVar9 * rdf(((uint32_t)((param_2) + (uint32_t)(0x15) * 4u)))))));
    }
    return ((uint8_t)((param_2 != ((uint32_t)(0x0)))));
}
}

uint8_t Auto_004888A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x4888BCu, &func_00517A80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))))));
    if ((cVar1 != '\0'))
    {
        acall<uint32_t>(c_, 0x4888D8u, &func_00517A40, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    }
    return ((uint8_t)((cVar1 != '\0')));
}
}

void Auto_004888F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x488910u, &func_00504610, (int64_t)(int32_t)((param_1 + 0x58)));
    return;
}
}

uint32_t Auto_00488928(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x488940u, &func_005049A0, (int64_t)(int32_t)((param_1 + 0x58)));
    return uVar1;
}
}

uint32_t Auto_00488F50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x488F68u, &func_00503CF0, (int64_t)(int32_t)((param_1 + 0x58)));
    return uVar1;
}
}

uint32_t Auto_00489A38(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x489A50u, &func_00503BB0, (int64_t)(int32_t)((param_1 + 0x58)))));
    return uVar1;
}
}

uint32_t Auto_0048A020(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((param_2 < 2))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x510))))) != 0))
        {
            acall<uint64_t>(c_, 0x48A050u, &func_00931930, (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(rd32(0x00D84DD0u)), (int64_t)(int32_t)(0x1118), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D84DD8u)));
            return ((uint32_t)(0));
        }
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x48A0C0u, &func_004D6218, (int64_t)(int32_t)((param_1 + 0x3f8)), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0x1118), (int64_t)(int32_t)(0))));
    }
    else
    {
        acall<uint64_t>(c_, 0x48A0A0u, &func_00931930, (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(rd32(0x00D84DD0u)), (int64_t)(int32_t)(0x110d), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D84DD4u)));
        uVar1 = ((uint32_t)(0));
    }
    return uVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(004525F0, Auto_004525F0, DECOMP_CALLS)
DECOMP_EXPORT(00452930, Auto_00452930, DECOMP_CALLS)
DECOMP_EXPORT(00452980, Auto_00452980, DECOMP_CALLS)
DECOMP_EXPORT(004529D0, Auto_004529D0, DECOMP_CALLS)
DECOMP_EXPORT(004530E8, Auto_004530E8, DECOMP_CALLS)
DECOMP_EXPORT(00453128, Auto_00453128, DECOMP_CALLS)
DECOMP_EXPORT(00455E60, Auto_00455E60, DECOMP_CALLS)
DECOMP_EXPORT(00464C08, Auto_00464C08, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00464C70, Auto_00464C70, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00464CC8, Auto_00464CC8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00464DA8, Auto_00464DA8, DECOMP_CALLS)
DECOMP_EXPORT(00464E40, Auto_00464E40, DECOMP_CALLS)
DECOMP_EXPORT(00465208, Auto_00465208, DECOMP_CALLS)
DECOMP_EXPORT(00465390, Auto_00465390, DECOMP_CALLS)
DECOMP_EXPORT(004653E8, Auto_004653E8, DECOMP_CALLS)
DECOMP_EXPORT(00467A30, Auto_00467A30, DECOMP_CALLS)
DECOMP_EXPORT(0046F200, Auto_0046F200, DECOMP_CALLS)
DECOMP_EXPORT(0046F270, Auto_0046F270, DECOMP_CALLS)
DECOMP_EXPORT(0046FA68, Auto_0046FA68, DECOMP_CALLS)
DECOMP_EXPORT(0046FAA8, Auto_0046FAA8, DECOMP_CALLS)
DECOMP_EXPORT(0046FE10, Auto_0046FE10, DECOMP_CALLS)
DECOMP_EXPORT(0046FE68, Auto_0046FE68, DECOMP_CALLS)
DECOMP_EXPORT(0046FEC0, Auto_0046FEC0, DECOMP_CALLS)
DECOMP_EXPORT(0046FF10, Auto_0046FF10, DECOMP_CALLS)
DECOMP_EXPORT(0046FF60, Auto_0046FF60, DECOMP_CALLS)
DECOMP_EXPORT(0046FFB0, Auto_0046FFB0, DECOMP_CALLS)
DECOMP_EXPORT(00471850, Auto_00471850, DECOMP_CALLS)
DECOMP_EXPORT(00471D40, Auto_00471D40, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00476198, Auto_00476198, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00476288, Auto_00476288, DECOMP_CALLS)
DECOMP_EXPORT(004762B8, Auto_004762B8, DECOMP_CALLS)
DECOMP_EXPORT(00476500, Auto_00476500, DECOMP_CALLS)
DECOMP_EXPORT(00476578, Auto_00476578, DECOMP_CALLS)
DECOMP_EXPORT(00477BB8, Auto_00477BB8, DECOMP_CALLS)
DECOMP_EXPORT(00477EC8, Auto_00477EC8, DECOMP_CALLS)
DECOMP_EXPORT(0047AA78, Auto_0047AA78, DECOMP_CALLS)
DECOMP_EXPORT(0047AAC8, Auto_0047AAC8, DECOMP_CALLS)
DECOMP_EXPORT(0047AB40, Auto_0047AB40, DECOMP_CALLS)
DECOMP_EXPORT(0047ABB8, Auto_0047ABB8, DECOMP_CALLS)
DECOMP_EXPORT(0047C070, Auto_0047C070, DECOMP_CALLS)
DECOMP_EXPORT(0047C210, Auto_0047C210, DECOMP_CALLS)
DECOMP_EXPORT(0047C238, Auto_0047C238, DECOMP_CALLS)
DECOMP_EXPORT(0047C268, Auto_0047C268, DECOMP_CALLS)
DECOMP_EXPORT(0047C298, Auto_0047C298, DECOMP_CALLS)
DECOMP_EXPORT(0047FFB0, Auto_0047FFB0, DECOMP_CALLS)
DECOMP_EXPORT(00486238, Auto_00486238, DECOMP_CALLS)
DECOMP_EXPORT(004862C0, Auto_004862C0, DECOMP_CALLS)
DECOMP_EXPORT(00486EE8, Auto_00486EE8, DECOMP_CALLS)
DECOMP_EXPORT(00486F18, Auto_00486F18, DECOMP_CALLS)
DECOMP_EXPORT(00486FD8, Auto_00486FD8, DECOMP_CALLS)
DECOMP_EXPORT(004888A0, Auto_004888A0, DECOMP_CALLS)
DECOMP_EXPORT(004888F8, Auto_004888F8, DECOMP_CALLS)
DECOMP_EXPORT(00488928, Auto_00488928, DECOMP_CALLS)
DECOMP_EXPORT(00488F50, Auto_00488F50, DECOMP_CALLS)
DECOMP_EXPORT(00489A38, Auto_00489A38, DECOMP_CALLS)
DECOMP_EXPORT(0048A020, Auto_0048A020, DECOMP_CALLS)

// calls_0048AAE0.cpp -- functions 0x0048AAE0-0xFD7251BF that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_0048B518(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((param_2 < 2))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x510))))) != 0))
        {
            acall<uint64_t>(c_, 0x48B548u, &func_00931930, (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(rd32(0x00D84DD0u)), (int64_t)(int32_t)(0x1131), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D84E34u)));
            return ((uint32_t)(0));
        }
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x48B5B8u, &func_004D5EC0, (int64_t)(int32_t)((param_1 + 0x3f8)), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0x1131), (int64_t)(int32_t)(0))));
    }
    else
    {
        acall<uint64_t>(c_, 0x48B598u, &func_00931930, (int64_t)(int32_t)(1), (uint64_t)(uint32_t)(rd32(0x00D84DD0u)), (int64_t)(int32_t)(0x1124), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D84E30u)));
        uVar1 = ((uint32_t)(0));
    }
    return uVar1;
}
}

uint32_t Auto_004A7140(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4A7164u, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_004A7180(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4A7198u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004A71B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4A71C8u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004A71E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4A71F8u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004A7210(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4A7228u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004A7240(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4A7258u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004A7270(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4A7288u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

uint32_t Auto_004A76E0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4A7704u, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004A77B0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8502Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D85028u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4A7808u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1b4d))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xb4)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4A7830u, &func_004A63D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_004A79A8(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8502Cu)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D85028u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4A7A00u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1b4d))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0xb4)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4A7A28u, &func_004A63D0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004AB338(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4AB350u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004AB368(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AB38Cu, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_004AB3A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4AB3C0u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004AB3D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4AB3F0u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004AB408(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AB420u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004AB438(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AB450u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004AB468(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AB480u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

uint32_t Auto_004AB828(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AB84Cu, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004ABCA0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D850B0u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D850A4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4ABCF8u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1b2c))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x94)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4ABD20u, &func_004AA9F0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

void Auto_004ABD58(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D850B0u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D850A4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4ABDB0u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1b2c))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x94)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4ABDD8u, &func_004AA9F0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004AD2E8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AD30Cu, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004AD328(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AD348u, &func_004BD038, (int64_t)(int32_t)((param_1 + 0xc)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

uint32_t Auto_004AD360(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4AD378u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004AD390(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4AD3A8u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004AD3C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4AD3D8u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004AD3F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AD408u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004AD420(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AD438u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004AD450(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AD468u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004AD480(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D850ECu)));
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D850E8u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4AD4D8u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFF938Cu) + (uint32_t)(((int32_t)(ppuVar3)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((iVar1 + 0x84)));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x4AD500u, &func_004AD170, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004AD7A8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AD7CCu, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004AD878(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D850ECu)));
    ppuVar3 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D850E8u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4AD8D0u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    iVar1 = ((int32_t)rd32(((uint32_t)((0xFFFF938Cu) + (uint32_t)(((int32_t)(ppuVar3)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)((iVar1 + 0x84)));
    wr32(param_1, (uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x4AD8F8u, &func_004AD170, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004AE938(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AE95Cu, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004AE978(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AE998u, &func_004BD038, (int64_t)(int32_t)((param_1 + 0xc)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

uint32_t Auto_004AE9B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4AE9C8u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004AE9E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4AE9F8u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004AEA10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4AEA28u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004AEA40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AEA58u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004AEA70(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AEA88u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004AEAA0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AEAB8u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004AEAD0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85130u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D8512Cu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4AEB28u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1b0c))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x84)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4AEB50u, &func_004AE7C0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004AECA8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4AECCCu, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004AEFD8(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D85130u)));
    ppuVar2 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(((int32_t)(rd32(0x00D8512Cu)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x4AF030u, &func_004BAD98, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x1b0c))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar1) + (uint32_t)(0x84)))))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar1))));
    acall<uint64_t>(c_, 0x4AF058u, &func_004AE7C0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(0));
    return;
}
}

uint32_t Auto_004B0098(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4B00BCu, &func_004BB268, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_004B00D8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4B00F8u, &func_004BD038, (int64_t)(int32_t)((param_1 + 0xc)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

uint32_t Auto_004B0110(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4B0128u, &func_004BAB90, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint32_t Auto_004B0140(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4B0158u, &func_004B1830, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

uint8_t Auto_004B0170(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x4B0188u, &func_004BC358, (int64_t)(int32_t)((param_1 + 0xc)));
    return uVar1;
}
}

void Auto_004B01A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4B01B8u, &func_004BB4E8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004B01D0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4B01E8u, &func_004BB5B8, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

void Auto_004B0200(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4B0218u, &func_004BCA80, (int64_t)(int32_t)((param_1 + 0xc)));
    return;
}
}

uint32_t Auto_004B0408(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x4B042Cu, &func_004BB0C0, (int64_t)(int32_t)((param_2 + 0xc)), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint64_t Auto_004B1730(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint64_t)((1 << (param_1 & 0x7f))));
    uVar2 = ((uint64_t)(0x30001));
    if ((((param_1 & 0xffffffffu) < 6) && (((uVar1 & 0x15) != 0) || (uVar2 = ((uint64_t)(0x20000)), ((uVar1 & 0x2a) != 0)))))
    {
        return uVar2;
    }
    return ((uint64_t)(0));
}
}

void Auto_004B18C8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x4B18F0u, &func_008BC9CC, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D851C8u)), (uint64_t)(uint64_t)(((param_3 >> 0x18) & 0xff)), (uint64_t)(uint64_t)(((param_3 >> 0x10) & 0xff)), (uint64_t)(uint64_t)(((param_3 >> 8) & 0xff)));
    return;
}
}

void Auto_004B1EF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B1B70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

void Auto_004B2A50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B2360, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

void Auto_004B2A58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B2360, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

void Auto_004B3450()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B33E8, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_004B3460()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004B33E8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_004BAD48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x4BAD60u, &func_00486208);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1aa5))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_004BAD98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x4BADB0u, &func_00486208);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1aa5))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_004BFFC8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x48)))));
    if ((iVar1 == ((int32_t)rd32(((uint32_t)((param_1 + 0x44)))))))
    {
        acall<uint32_t>(c_, 0x4C0054u, &func_0054EE60, (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0x44)))), (int64_t)(int32_t)(1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x48)))));
    }
    uVar3 = ((uint32_t)(((iVar1 + 1) ^ 1)));
    uVar2 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
    wr32(((uint32_t)(((iVar1 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)((iVar1 + 1)))));
    return ((((uVar2 ^ uVar3) - uVar2) - 1) >> 0x1f);
}
}

uint32_t Auto_004C0060()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4C0070u, &func_004B1830);
    return uVar1;
}
}

uint32_t Auto_004C0388(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x48)))));
    puVar2 = rd32(((uint32_t)((param_1 + 0x4c))));
    if ((iVar1 != 0))
    {
        iVar5 = 0;
        iVar3 = 4;
        iVar6 = iVar1;
        if (((((uint32_t)rd32(puVar2)) & 0xfffffffeu) == param_2))
        {
LAB_004c0404:;
            wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)((iVar1 + (-(1)))));
            wr32(((uint32_t)((((int32_t)(puVar2)) + iVar5))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)((iVar1 + (-(1)))) * 4u))))));
            uVar4 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x48))))))) >> 0x1f)));
            return ((uint32_t)(((int32_t)((((((uVar4 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))) - uVar4) - 1) & 0xffffffffu) >> 0x1f)))));
        }
        while (1)
        {
            iVar5 = iVar3;
            iVar6 = (iVar6 + (-(1)));
            if ((iVar6 == 0))
            {
                break;
            }
            if (((((uint32_t)rd32(((uint32_t)((iVar5 + ((int32_t)(puVar2))))))) & 0xfffffffeu) == param_2))
            {
                goto LAB_004c0404;
            }
            iVar3 = (iVar5 + 4);
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_004C0858(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x48)))));
    piVar2 = rd32(((uint32_t)((param_1 + 0x4c))));
    if ((iVar1 != 0))
    {
        iVar5 = 0;
        iVar3 = 4;
        iVar6 = iVar1;
        if ((((int32_t)rd32(piVar2)) == param_2))
        {
LAB_004c08c8:;
            wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)((iVar1 + (-(1)))));
            wr32(((uint32_t)((((int32_t)(piVar2)) + iVar5))), (uint32_t)(((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)((iVar1 + (-(1)))) * 4u))))));
            uVar4 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x48))))))) >> 0x1f)));
            return ((uint32_t)(((int32_t)((((((uVar4 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))) - uVar4) - 1) & 0xffffffffu) >> 0x1f)))));
        }
        while (1)
        {
            iVar5 = iVar3;
            iVar6 = (iVar6 + (-(1)));
            if ((iVar6 == 0))
            {
                break;
            }
            if ((((int32_t)rd32(((uint32_t)((iVar5 + ((int32_t)(piVar2))))))) == param_2))
            {
                goto LAB_004c08c8;
            }
            iVar3 = (iVar5 + 4);
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_004C2158()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4C2168u, &func_004B1830);
    return uVar1;
}
}

uint8_t Auto_004C2180(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    fVar2 = (rdf(((uint32_t)((param_1 + 0x54)))) - rdf(param_2));
    fVar1 = (rdf(((uint32_t)((param_1 + 0x58)))) - rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    fVar3 = (rdf(((uint32_t)((param_1 + 0x5c)))) - rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    return ((uint8_t)((!((((fVar3 * fVar3) + (fVar2 * fVar2)) + (fVar1 * fVar1)) > rdf(((uint32_t)((param_1 + 0x60))))))));
}
}

uint8_t Auto_004C21D0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = acall<double>(c_, 0x4C21F0u, &func_0054ABF8, (int64_t)(int32_t)((param_1 + 0x54)), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    return ((uint8_t)((!(dVar1 > ((double)((rdf(((uint32_t)((param_1 + 0x6c)))) * rdf(((uint32_t)((param_1 + 0x6c)))))))))));
}
}

uint8_t Auto_004C22D8(int32_t param_1, uint32_t param_2)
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
    fVar2 = (rdf(param_2) - rdf(((uint32_t)((param_1 + 0x54)))));
    fVar1 = (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_1 + 0x58)))));
    fVar3 = (rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_1 + 0x5c)))));
    fVar4 = (((fVar3 * rdf(((uint32_t)((param_1 + 0x84))))) + (fVar2 * rdf(((uint32_t)((param_1 + 0x6c)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x78))))));
    if (((((fVar4 < rdf(((uint32_t)((param_1 + 0x60))))) && ((-(rdf(((uint32_t)((param_1 + 0x60)))))) < fVar4)) && (fVar4 = (((fVar3 * rdf(((uint32_t)((param_1 + 0x88))))) + (fVar2 * rdf(((uint32_t)((param_1 + 0x70)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x7c)))))), (fVar4 < rdf(((uint32_t)((param_1 + 100))))))) && (((-(rdf(((uint32_t)((param_1 + 100)))))) < fVar4) && (fVar1 = (((fVar3 * rdf(((uint32_t)((param_1 + 0x8c))))) + (fVar2 * rdf(((uint32_t)((param_1 + 0x74)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x80)))))), (fVar1 < rdf(((uint32_t)((param_1 + 0x68)))))))))
    {
        bVar5 = ((uint8_t)(((-(rdf(((uint32_t)((param_1 + 0x68)))))) < fVar1)));
    }
    return bVar5;
}
}

uint32_t Auto_004C23B0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(param_1, (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar2));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x20)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x24)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x28)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x30)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x34)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    return param_1;
}
}

uint32_t Auto_004C25A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4C25B0u, &func_004B1830);
    return uVar1;
}
}

uint32_t Auto_004C25C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4C25D8u, &func_004B1830);
    return uVar1;
}
}

uint32_t Auto_004C25F0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4C2600u, &func_004B1830);
    return uVar1;
}
}

uint32_t Auto_004C2618()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x4C2628u, &func_004B1830);
    return uVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0048B518, Auto_0048B518, DECOMP_CALLS)
DECOMP_EXPORT(004A7140, Auto_004A7140, DECOMP_CALLS)
DECOMP_EXPORT(004A7180, Auto_004A7180, DECOMP_CALLS)
DECOMP_EXPORT(004A71B0, Auto_004A71B0, DECOMP_CALLS)
DECOMP_EXPORT(004A71E0, Auto_004A71E0, DECOMP_CALLS)
DECOMP_EXPORT(004A7210, Auto_004A7210, DECOMP_CALLS)
DECOMP_EXPORT(004A7240, Auto_004A7240, DECOMP_CALLS)
DECOMP_EXPORT(004A7270, Auto_004A7270, DECOMP_CALLS)
DECOMP_EXPORT(004A76E0, Auto_004A76E0, DECOMP_CALLS)
DECOMP_EXPORT(004A77B0, Auto_004A77B0, DECOMP_CALLS)
DECOMP_EXPORT(004A79A8, Auto_004A79A8, DECOMP_CALLS)
DECOMP_EXPORT(004AB338, Auto_004AB338, DECOMP_CALLS)
DECOMP_EXPORT(004AB368, Auto_004AB368, DECOMP_CALLS)
DECOMP_EXPORT(004AB3A8, Auto_004AB3A8, DECOMP_CALLS)
DECOMP_EXPORT(004AB3D8, Auto_004AB3D8, DECOMP_CALLS)
DECOMP_EXPORT(004AB408, Auto_004AB408, DECOMP_CALLS)
DECOMP_EXPORT(004AB438, Auto_004AB438, DECOMP_CALLS)
DECOMP_EXPORT(004AB468, Auto_004AB468, DECOMP_CALLS)
DECOMP_EXPORT(004AB828, Auto_004AB828, DECOMP_CALLS)
DECOMP_EXPORT(004ABCA0, Auto_004ABCA0, DECOMP_CALLS)
DECOMP_EXPORT(004ABD58, Auto_004ABD58, DECOMP_CALLS)
DECOMP_EXPORT(004AD2E8, Auto_004AD2E8, DECOMP_CALLS)
DECOMP_EXPORT(004AD328, Auto_004AD328, DECOMP_CALLS)
DECOMP_EXPORT(004AD360, Auto_004AD360, DECOMP_CALLS)
DECOMP_EXPORT(004AD390, Auto_004AD390, DECOMP_CALLS)
DECOMP_EXPORT(004AD3C0, Auto_004AD3C0, DECOMP_CALLS)
DECOMP_EXPORT(004AD3F0, Auto_004AD3F0, DECOMP_CALLS)
DECOMP_EXPORT(004AD420, Auto_004AD420, DECOMP_CALLS)
DECOMP_EXPORT(004AD450, Auto_004AD450, DECOMP_CALLS)
DECOMP_EXPORT(004AD480, Auto_004AD480, DECOMP_CALLS)
DECOMP_EXPORT(004AD7A8, Auto_004AD7A8, DECOMP_CALLS)
DECOMP_EXPORT(004AD878, Auto_004AD878, DECOMP_CALLS)
DECOMP_EXPORT(004AE938, Auto_004AE938, DECOMP_CALLS)
DECOMP_EXPORT(004AE978, Auto_004AE978, DECOMP_CALLS)
DECOMP_EXPORT(004AE9B0, Auto_004AE9B0, DECOMP_CALLS)
DECOMP_EXPORT(004AE9E0, Auto_004AE9E0, DECOMP_CALLS)
DECOMP_EXPORT(004AEA10, Auto_004AEA10, DECOMP_CALLS)
DECOMP_EXPORT(004AEA40, Auto_004AEA40, DECOMP_CALLS)
DECOMP_EXPORT(004AEA70, Auto_004AEA70, DECOMP_CALLS)
DECOMP_EXPORT(004AEAA0, Auto_004AEAA0, DECOMP_CALLS)
DECOMP_EXPORT(004AEAD0, Auto_004AEAD0, DECOMP_CALLS)
DECOMP_EXPORT(004AECA8, Auto_004AECA8, DECOMP_CALLS)
DECOMP_EXPORT(004AEFD8, Auto_004AEFD8, DECOMP_CALLS)
DECOMP_EXPORT(004B0098, Auto_004B0098, DECOMP_CALLS)
DECOMP_EXPORT(004B00D8, Auto_004B00D8, DECOMP_CALLS)
DECOMP_EXPORT(004B0110, Auto_004B0110, DECOMP_CALLS)
DECOMP_EXPORT(004B0140, Auto_004B0140, DECOMP_CALLS)
DECOMP_EXPORT(004B0170, Auto_004B0170, DECOMP_CALLS)
DECOMP_EXPORT(004B01A0, Auto_004B01A0, DECOMP_CALLS)
DECOMP_EXPORT(004B01D0, Auto_004B01D0, DECOMP_CALLS)
DECOMP_EXPORT(004B0200, Auto_004B0200, DECOMP_CALLS)
DECOMP_EXPORT(004B0408, Auto_004B0408, DECOMP_CALLS)
DECOMP_EXPORT(004B1730, Auto_004B1730, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(004B18C8, Auto_004B18C8, DECOMP_CALLS)
DECOMP_EXPORT(004B1EF0, Auto_004B1EF0, DECOMP_CALLS)
DECOMP_EXPORT(004B2A50, Auto_004B2A50, DECOMP_CALLS)
DECOMP_EXPORT(004B2A58, Auto_004B2A58, DECOMP_CALLS)
DECOMP_EXPORT(004B3450, Auto_004B3450, DECOMP_CALLS)
DECOMP_EXPORT(004B3460, Auto_004B3460, DECOMP_CALLS)
DECOMP_EXPORT(004BAD48, Auto_004BAD48, DECOMP_CALLS)
DECOMP_EXPORT(004BAD98, Auto_004BAD98, DECOMP_CALLS)
DECOMP_EXPORT(004BFFC8, Auto_004BFFC8, DECOMP_CALLS)
DECOMP_EXPORT(004C0060, Auto_004C0060, DECOMP_CALLS)
DECOMP_EXPORT(004C0388, Auto_004C0388, DECOMP_CALLS)
DECOMP_EXPORT(004C0858, Auto_004C0858, DECOMP_CALLS)
DECOMP_EXPORT(004C2158, Auto_004C2158, DECOMP_CALLS)
DECOMP_EXPORT(004C2180, Auto_004C2180, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(004C21D0, Auto_004C21D0, DECOMP_CALLS)
DECOMP_EXPORT(004C22D8, Auto_004C22D8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(004C23B0, Auto_004C23B0, DECOMP_CALLS)
DECOMP_EXPORT(004C25A0, Auto_004C25A0, DECOMP_CALLS)
DECOMP_EXPORT(004C25C8, Auto_004C25C8, DECOMP_CALLS)
DECOMP_EXPORT(004C25F0, Auto_004C25F0, DECOMP_CALLS)
DECOMP_EXPORT(004C2618, Auto_004C2618, DECOMP_CALLS)
