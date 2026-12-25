// calls_00889708.cpp -- functions 0x00889708-0x28D4FE5D that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_00889B94(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = 0xffffffffu;
    if ((((param_1 != 0) && (puVar1 = ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((param_2 + 0x18)))))))), (((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) != 0))) && (param_3 < ((uint32_t)rd32(puVar1)))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)((param_3 + 1)) * 4u))));
    }
    return uVar2;
}
}

int32_t Auto_00889D9C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = (-(0x7fdeff01));
    if ((((int32_t)rd32(param_1)) == 0x1b5b))
    {
        puVar1 = ((uint32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)))))));
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x889E10u, &func_00889BDC, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)((((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)))))))));
        if (((-(1)) < iVar2))
        {
            wr32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
            return iVar2;
        }
    }
    return iVar2;
}
}

void Auto_0088CED4(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x88CEECu, &func_0088AF0C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0088E560(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x88E574u, &func_0088F7AC, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00891A30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    if (((param_1 & 0x18000000) != 0))
    {
        param_1 = (param_1 | 0x2000000);
    }
    acall<uint64_t>(c_, 0x891A5Cu, &func_00892488, (uint64_t)(uint32_t)(param_1));
    if (((param_1 & 0x24000000) != 0))
    {
        puVar1 = acall<uint32_t>(c_, 0x891A94u, &func_008AF94C);
        wr32(puVar1, (uint32_t)(0x8001001bu));
        return;
    }
    if (((param_1 & 0x18000000) == 0))
    {
        return;
    }
    puVar1 = acall<uint32_t>(c_, 0x891ABCu, &func_008AF94C);
    wr32(puVar1, (uint32_t)(0x8001001cu));
    return;
}
}

void Auto_00892BD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = f_bits((float)(rdf(0x00D8AD38u)));
    puVar2 = ((uint32_t)(rd32(0x00D8AD30u)));
    puVar1 = ((uint32_t)(rd32(0x00D8AD2Cu)));
    if ((param_1 == 0x83))
    {
        wr32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x14))), (uint32_t)(((uint32_t)(1))));
        return;
    }
    if ((param_1 == 0x213))
    {
        wr32(((uint32_t)((rd32(0x00D8AD2Cu) + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((puVar2) + (uint32_t)(4))), (uint32_t)(puVar3));
        wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)(0))));
        wr32(puVar2, (uint32_t)(puVar3));
        return;
    }
    return;
}
}

int32_t Auto_00892FF8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    uint64_t uVar5 = 0;
    iVar3 = (-(0x7fcefffe));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) == 0))
        {
LAB_00893068:;
            iVar3 = (-(0x7fcefffd));
        }
        else
        {
            iVar3 = 0xc;
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) != param_2))
            {
                uVar5 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
                piVar4 = ((uint32_t)((param_1 + 0x38)));
                iVar3 = 0xc;
                do
                {
                    iVar1 = ((int32_t)rd32(piVar4));
                    piVar2 = ((uint32_t)((piVar4) + (uint32_t)(((-(7))) * 4u)));
                    piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
                    iVar3 = (iVar3 + iVar1);
                    uVar5 = (uVar5 - 1);
                    if ((uVar5 == 0))
                    {
                        goto LAB_00893068;
                    }
                }
                while ((((int32_t)rd32(piVar2)) != param_2));
            }
        }
    }
    return iVar3;
}
}

int32_t Auto_008930C4(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0x80310002u;
    if ((((-(1)) < ((int32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x1c)))))) && (uVar1 = 0x80310003u, (param_2 < 8))))
    {
        uVar1 = ((uint32_t)(0));
        wr32(param_3, (uint32_t)(((uint32_t)(0x301))));
    }
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_008935B4(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t piVar4 = 0;
    uint64_t uVar5 = 0;
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x1c)))))))
    {
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) == 0))
        {
            return 0x80310008u;
        }
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
        {
            uVar5 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x58)))));
            iVar2 = 0;
            piVar4 = ((uint32_t)((param_1 + 0x38)));
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) == param_2))
            {
                iVar2 = 0;
            }
            else
            {
                do
                {
                    piVar3 = ((uint32_t)((piVar4) + (uint32_t)(((-(7))) * 4u)));
                    iVar2 = (iVar2 + 1);
                    iVar1 = (iVar1 + ((int32_t)rd32(piVar4)));
                    piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
                    uVar5 = (uVar5 - 1);
                    if ((uVar5 == 0))
                    {
                        return 0x80310003u;
                    }
                }
                while ((((int32_t)rd32(piVar3)) != param_2));
            }
            if ((param_3 < ((uint32_t)rd32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0x38)))))))
            {
                wr32(param_4, (uint32_t)(((int32_t)((param_3 + iVar1)))));
                return ((uint32_t)(0));
            }
            return 0x80310003u;
        }
    }
    return 0x80310002u;
}
}

uint64_t Auto_00893688(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x18))))) == 0))
    {
        return 0xffffffff80310002ull;
    }
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x0u, &func_008935B4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x18)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_1))));
    return uVar1;
}
}


void Auto_008943D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00894238, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    return;
}
}

int32_t Auto_00894A40(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = 0x80310002u;
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((rd32(0x00D8AD2Cu) + 0x1c)))))))
    {
        if ((param_2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))))))
        {
            uVar2 = ((uint32_t)(0));
            wr32(param_3, (uint32_t)(((uint32_t)(0x301))));
        }
        else
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
            {
                uVar1 = acall<uint32_t>(c_, 0x894AC0u, &func_00897DE8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (uint64_t)(uint32_t)((param_2 - ((uint32_t)rd32(((uint32_t)((param_1 + 0x58))))))), (uint64_t)(uint32_t)(param_3));
                uVar2 = ((uint32_t)(0));
                wr32(param_3, (uint32_t)(uVar1));
            }
        }
    }
    return ((int32_t)(uVar2));
}
}

int32_t Auto_008952D4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x8952E4u, &func_0089BCB8);
    return (iVar1 + 0x1d0);
}
}

uint32_t Auto_00895300()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x895310u, &func_00897B74)));
    return uVar1;
}
}

int32_t Auto_00895328()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x895338u, &func_00897C34)));
    if (((uVar1 & 0x7f) != 0))
    {
        uVar1 = ((uVar1 & 0xffffff80u) + 0x80);
    }
    return ((int32_t)((uVar1 + 0x8200)));
}
}

uint64_t Auto_008957AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8957BCu, &func_00895598);
    return ((uint64_t)(0));
}
}

int32_t Auto_00897B74(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    iVar2 = 0x4e00;
    if (((((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + iVar3) + iVar4) + uVar1) != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x897BC4u, &func_00897B58, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0xad0)))));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x897BD4u, &func_00897B58, (int64_t)(int32_t)((iVar3 * 0x12d0)))));
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x897BECu, &func_00897B58, (int64_t)(int32_t)((iVar4 * 0x240)))));
        iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x897C04u, &func_00897B58, (uint64_t)(uint32_t)(((uVar1 * 0x100) + ((uVar1 & 0x3ffffff) * (-(0x40))))))));
        iVar2 = ((((iVar2 + iVar3) + iVar4) + iVar5) + 0x4e00);
    }
    return iVar2;
}
}

uint32_t Auto_00897DE8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    uint64_t uVar5 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xf4))))) == 0))
    {
        return 0x8031000au;
    }
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xfc)))));
    iVar3 = 0;
    if ((uVar2 <= param_2))
    {
        uVar5 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))))));
        piVar4 = ((uint32_t)((param_1 + 0x100)));
        iVar3 = 0;
        do
        {
            iVar3 = (iVar3 + 1);
            uVar5 = (uVar5 - 1);
            if ((uVar5 == 0))
            {
                return 0x8031000au;
            }
            iVar1 = ((int32_t)rd32(piVar4));
            piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
            uVar2 = (uVar2 + iVar1);
        }
        while ((uVar2 <= param_2));
    }
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (iVar3 * 4)) + 0x40)))))));
    return ((uint32_t)(0));
}
}

uint32_t Auto_00897E6C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint64_t uVar4 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xf4))))) == 0))
    {
        return ((uint32_t)(0));
    }
    iVar2 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x11c))))) <= param_2))
    {
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))))));
        iVar2 = 0;
        puVar3 = ((uint32_t)((param_1 + 0x120)));
        do
        {
            iVar2 = (iVar2 + 1);
            uVar4 = (uVar4 - 1);
            if ((uVar4 == 0))
            {
                return ((uint32_t)(0));
            }
            uVar1 = ((uint32_t)rd32(puVar3));
            puVar3 = ((uint32_t)((puVar3) + (uint32_t)((1) * 4u)));
        }
        while ((uVar1 <= param_2));
    }
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0x20)))));
}
}

void Auto_00898018()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00897B58, (int64_t)(int32_t)(0xad0));
    return;
}
}

void Auto_008980D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00897B58, (int64_t)(int32_t)(0x12d0));
    return;
}
}

void Auto_00898148(int32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    param_4 = (param_4 + ((int32_t)rd32(((uint32_t)((param_2 + 0x508))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_4 + 0x230))), (uint32_t)(param_3));
    acall<uint64_t>(c_, 0x0u, &func_008980E4);
    return;
}
}

void Auto_00898168()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00897B58, (int64_t)(int32_t)(0x240));
    return;
}
}

void Auto_00898210(int32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    param_4 = (param_4 + ((int32_t)rd32(((uint32_t)((param_2 + 0x508))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_4 + 0xb0))), (uint32_t)(param_3));
    acall<uint64_t>(c_, 0x0u, &func_00898170);
    return;
}
}

void Auto_00898230()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00897B58, (int64_t)(int32_t)(0xc0));
    return;
}
}

void Auto_008983B0(int32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    param_4 = (param_4 + ((int32_t)rd32(((uint32_t)((param_2 + 0x508))))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_4 + 0x12c0))), (uint32_t)(param_3));
    acall<uint64_t>(c_, 0x0u, &func_00898238);
    return;
}
}

void Auto_008985C0(int32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    param_4 = (param_4 + ((int32_t)rd32(((uint32_t)((param_2 + 0x508))))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_4 + 0xac0))), (uint32_t)(param_3));
    acall<uint64_t>(c_, 0x0u, &func_008983D0);
    return;
}
}

uint64_t Auto_008985E0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t piVar8 = 0;
    int32_t iVar9 = 0;
    int32_t iVar10 = 0;
    int32_t iVar11 = 0;
    uVar2 = ZEXT48(0x00D8BD64u);
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x898624u, &func_00898018)));
    wr32(((uint32_t)((param_2 + 0x534))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x89862Cu, &func_008980D8)));
    wr32(((uint32_t)((param_2 + 0x538))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x898638u, &func_00898168)));
    wr32(((uint32_t)((param_2 + 0x53c))), (uint32_t)(uVar3));
    uVar4 = ((uint32_t)(acall<uint64_t>(c_, 0x898644u, &func_00898230)));
    iVar5 = ((int32_t)(uVar2));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x140)))));
    wr32(((uint32_t)((param_2 + 0x540))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_2 + 0x50c))), (uint32_t)(uVar3));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))));
    if ((uVar6 != 0))
    {
        piVar8 = ((uint32_t)((param_1 + 0x20)));
        iVar9 = 0;
        iVar11 = 0;
        uVar7 = ((uint32_t)(0));
        do
        {
            while (1)
            {
                iVar5 = ((int32_t)(uVar2));
                iVar10 = ((int32_t)rd32(piVar8));
                if ((iVar10 != 1))
                {
                    break;
                }
                wr32(((uint32_t)((param_2 + 0x544))), (uint32_t)(iVar9));
                wr32(((uint32_t)((param_2 + 0x554))), (uint32_t)(iVar11));
                iVar5 = acall<int32_t>(c_, 0x8986B8u, &func_00897C70, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
                if ((((int32_t)rd32(((uint32_t)((param_2 + 0x524))))) != 0))
                {
                    uVar6 = ((uint32_t)(0));
                    iVar10 = iVar9;
                    do
                    {
                        iVar1 = ((int32_t)((uVar6 * 4)));
                        uVar6 = (uVar6 + 1);
                        iVar9 = (iVar10 + (iVar5 * 4));
                        acall<uint64_t>(c_, 0x8986FCu, &func_008985C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1b4))))))))))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar10), (int64_t)(int32_t)(iVar11));
                        iVar11 = (iVar11 + ((int32_t)rd32(((uint32_t)((param_2 + 0x534))))));
                        iVar10 = iVar9;
                    }
                    while ((uVar6 < ((uint32_t)rd32(((uint32_t)((param_2 + 0x524)))))));
                }
LAB_00898710:;
                uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))));
LAB_00898714:;
                iVar5 = ((int32_t)(uVar2));
                uVar7 = (uVar7 + 1);
                piVar8 = ((uint32_t)((piVar8) + (uint32_t)((1) * 4u)));
                if ((uVar6 <= uVar7))
                {
                    goto LAB_00898724;
                }
            }
            if ((iVar10 == 2))
            {
                wr32(((uint32_t)((param_2 + 0x548))), (uint32_t)(iVar9));
                wr32(((uint32_t)((param_2 + 0x558))), (uint32_t)(iVar11));
                iVar5 = acall<int32_t>(c_, 0x8987B8u, &func_00897C70, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(2));
                if ((((int32_t)rd32(((uint32_t)((param_2 + 0x528))))) == 0))
                {
                    goto LAB_00898710;
                }
                uVar6 = ((uint32_t)(0));
                iVar10 = iVar9;
                do
                {
                    iVar1 = ((int32_t)((uVar6 * 4)));
                    uVar6 = (uVar6 + 1);
                    iVar9 = (iVar10 + (iVar5 * 4));
                    acall<uint64_t>(c_, 0x8987FCu, &func_008983B0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1b8))))))))))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar10), (int64_t)(int32_t)(iVar11));
                    iVar11 = (iVar11 + ((int32_t)rd32(((uint32_t)((param_2 + 0x538))))));
                    iVar10 = iVar9;
                }
                while ((uVar6 < ((uint32_t)rd32(((uint32_t)((param_2 + 0x528)))))));
                uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))));
                goto LAB_00898714;
            }
            if ((iVar10 == 3))
            {
                wr32(((uint32_t)((param_2 + 0x54c))), (uint32_t)(iVar9));
                wr32(((uint32_t)((param_2 + 0x55c))), (uint32_t)(iVar11));
                iVar5 = acall<int32_t>(c_, 0x89882Cu, &func_00897C70, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(3));
                if ((((int32_t)rd32(((uint32_t)((param_2 + 0x52c))))) == 0))
                {
                    goto LAB_00898710;
                }
                uVar6 = ((uint32_t)(0));
                iVar10 = iVar9;
                do
                {
                    iVar1 = ((int32_t)((uVar6 * 4)));
                    uVar6 = (uVar6 + 1);
                    iVar9 = (iVar10 + (iVar5 * 4));
                    acall<uint64_t>(c_, 0x898870u, &func_00898148, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1bc))))))))))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar10), (int64_t)(int32_t)(iVar11));
                    iVar11 = (iVar11 + ((int32_t)rd32(((uint32_t)((param_2 + 0x53c))))));
                    iVar10 = iVar9;
                }
                while ((uVar6 < ((uint32_t)rd32(((uint32_t)((param_2 + 0x52c)))))));
                uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))));
                goto LAB_00898714;
            }
            if ((iVar10 == 4))
            {
                wr32(((uint32_t)((param_2 + 0x550))), (uint32_t)(iVar9));
                wr32(((uint32_t)((param_2 + 0x560))), (uint32_t)(iVar11));
                iVar5 = acall<int32_t>(c_, 0x8988A0u, &func_00897C70, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(4));
                if ((((int32_t)rd32(((uint32_t)((param_2 + 0x530))))) == 0))
                {
                    goto LAB_00898710;
                }
                uVar6 = ((uint32_t)(0));
                iVar10 = iVar9;
                do
                {
                    iVar1 = ((int32_t)((uVar6 * 4)));
                    uVar6 = (uVar6 + 1);
                    iVar9 = (iVar10 + (iVar5 * 4));
                    acall<uint64_t>(c_, 0x8988E4u, &func_00898210, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c0))))))))))), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar10), (int64_t)(int32_t)(iVar11));
                    iVar11 = (iVar11 + ((int32_t)rd32(((uint32_t)((param_2 + 0x540))))));
                    iVar10 = iVar9;
                }
                while ((uVar6 < ((uint32_t)rd32(((uint32_t)((param_2 + 0x530)))))));
                uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))));
                goto LAB_00898714;
            }
            uVar7 = (uVar7 + 1);
            piVar8 = ((uint32_t)((piVar8) + (uint32_t)((1) * 4u)));
        }
        while ((uVar7 < uVar6));
    }
LAB_00898724:;
    piVar8 = rd32(((uint32_t)((iVar5 + (-(0xf8c))))));
    iVar5 = ((int32_t)rd32(((uint32_t)((param_2 + 0x500)))));
    uVar6 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x8c)))));
    iVar9 = ((int32_t)rd32(((uint32_t)((param_2 + 0x508)))));
    iVar11 = ((int32_t)rd32(((uint32_t)((param_1 + 0x140)))));
    wr32(((uint32_t)((piVar8) + (uint32_t)(5) * 4u)), (uint32_t)((iVar5 + (((int32_t)rd32(((uint32_t)((param_2 + 0x514))))) * 4))));
    wr32(piVar8, (uint32_t)(param_2));
    wr32(((uint32_t)((piVar8) + (uint32_t)(2) * 4u)), (uint32_t)(iVar5));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)((uVar6 | 6)));
    wr32(((uint32_t)((piVar8) + (uint32_t)(3) * 4u)), (uint32_t)(iVar11));
    wr32(((uint32_t)((piVar8) + (uint32_t)(4) * 4u)), (uint32_t)(iVar9));
    wr32(((uint32_t)((piVar8) + (uint32_t)(1) * 4u)), (uint32_t)(iVar5));
    return ((uint64_t)(0));
}
}

void Auto_0089DA88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x89DA98u, &func_008D726C);
    return;
}
}

void Auto_0089F3C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x89F3E0u, &func_0089EA2C, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    acall<uint64_t>(c_, 0x0u, &func_0089DAAC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0089F400()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x89F420u, &func_0089EA2C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    acall<uint64_t>(c_, 0x0u, &func_0089DAAC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_0089F4B4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(param_1));
    if (((param_2 < ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))))) && (iVar1 = ((int32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((iVar2 + 8)))))))))), (iVar1 != 0))))
    {
        return iVar1;
    }
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 0x14))))) != '\0'))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x89F538u, &func_008B6F5C)));
        if ((param_2 < ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))))))
        {
            return ((int32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((iVar2 + 8))))))))));
        }
    }
    return 0;
}
}

void Auto_0089F7B4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0089F68C, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0089F7C4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0089F68C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0089F894(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)))) != 0))
    {
        puVar1 = ((uint32_t)((param_1) + (uint32_t)((0x17) * 4u)));
        if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u))))))
        {
            puVar1 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u))))));
        }
        acall<uint32_t>(c_, 0x89F8E8u, &func_008B3E18, (int64_t)(int32_t)(0x3f), (uint64_t)(uint32_t)(puVar1));
    }
    if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))))
    {
        acall<uint64_t>(c_, 0x89F96Cu, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u))))));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)))) < 0x10))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0xf))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x89F934u, &func_008BAC78, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
        return;
    }
    acall<uint64_t>(c_, 0x89F9B8u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x89F988u, &func_008BAC78, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_0089FD8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)))) != 0))
    {
        puVar1 = ((uint32_t)((param_1) + (uint32_t)((0x17) * 4u)));
        if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u))))))
        {
            puVar1 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u))))));
        }
        acall<uint32_t>(c_, 0x89FDE0u, &func_008B3E18, (int64_t)(int32_t)(0x3f), (uint64_t)(uint32_t)(puVar1));
    }
    if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))))
    {
        acall<uint64_t>(c_, 0x89FE64u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u))))));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)))) < 0x10))
    {
        wr8(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0xf))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x89FE2Cu, &func_008BAC78, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
        return;
    }
    acall<uint64_t>(c_, 0x89FEB0u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x17) * 4u))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0xf))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1b) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x89FE80u, &func_008BAC78, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

int64_t Auto_008A0CD8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<int32_t>(c_, 0x8A0CE8u, &func_008A09D8);
    return ((int64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x3b4))) * 4u)))) + 0xc)));
}
}

void Auto_008A0D00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x8A0D18u, &func_008A09D8)));
    wr32(param_1, (uint32_t)(uVar1));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x8A0D20u, &func_008B6F5C)));
    acall<uint64_t>(c_, 0x8A0D30u, &func_008BACF4, (int64_t)(int32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) != (-(1))))
    {
        wr32(((uint32_t)((iVar2 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) + 1)));
    }
    acall<uint64_t>(c_, 0x8A0D50u, &func_008BAC78, (int64_t)(int32_t)(0));
    return;
}
}

void Auto_008A0D84(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x8A0D9Cu, &func_008A09D8)));
    wr32(param_1, (uint32_t)(uVar1));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x8A0DA4u, &func_008B6F5C)));
    acall<uint64_t>(c_, 0x8A0DB4u, &func_008BACF4, (int64_t)(int32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) != (-(1))))
    {
        wr32(((uint32_t)((iVar2 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) + 1)));
    }
    acall<uint64_t>(c_, 0x8A0DD4u, &func_008BAC78, (int64_t)(int32_t)(0));
    return;
}
}

void Auto_008A3C24()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008A3254, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008A3C34()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008A3254, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008A3DD0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008A3C44, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008A5134(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8A5148u, &func_008C0488, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_008A515C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8A5170u, &func_008C04CC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_008A5184(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8A51A0u, &func_008C0574, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    acall<uint64_t>(c_, 0x8A51ACu, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_008A51C4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8A51E0u, &func_008C0574, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    acall<uint64_t>(c_, 0x8A51ECu, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_008A531C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    acall<uint64_t>(c_, 0x8A533Cu, &func_008A5294, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    puVar2 = rd32(((uint32_t)((param_1 + 0x1c))));
    while ((puVar2 != ((uint32_t)(0x0))))
    {
        puVar1 = ((uint32_t)(((uint32_t)rd32(puVar2))));
        acall<uint64_t>(c_, 0x8A5358u, &func_008D726C, (uint64_t)(uint32_t)(puVar2));
        puVar2 = puVar1;
    }
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    puVar2 = rd32(((uint32_t)((param_1 + 0x20))));
    while ((puVar2 != ((uint32_t)(0x0))))
    {
        puVar1 = ((uint32_t)(((uint32_t)rd32(puVar2))));
        acall<uint64_t>(c_, 0x8A5388u, &func_008D726C, (uint64_t)(uint32_t)(puVar2));
        puVar2 = puVar1;
    }
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_008A541C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x8A543Cu, &func_008BACF4, (int64_t)(int32_t)(2));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x30b))) * 4u)));
    uVar4 = ((uint32_t)(1));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    do
    {
        iVar3 = ((int32_t)((uVar4 * 4)));
        if (((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(iVar3))))) == 0) || (param_1 == ((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(iVar3))))))))
        {
            goto LAB_008a5488;
        }
        uVar4 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 1)));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(uVar4));
    }
    while ((uVar4 < 8));
    iVar3 = ((int32_t)((uVar4 * 4)));
LAB_008a5488:;
    wr32(((uint32_t)((puVar1) + (uint32_t)(iVar3))), (uint32_t)(param_1));
    wr8(((uint32_t)((puVar1) + (uint32_t)((uVar4 + 0x28)) * 1u)), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((puVar1) + (uint32_t)((uVar4 + 0x28)) * 1u)))) + '\x01')))));
    acall<uint64_t>(c_, 0x8A54ACu, &func_008BAC78, (int64_t)(int32_t)(2));
    return;
}
}

void Auto_008A6868()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008A67B4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008A6878()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8B1B8u)));
    wr32(((uint32_t)(rd32(0x00D8B1B8u))), (uint32_t)(((uint32_t)(rd32(0x00D8B174u)))));
    acall<uint64_t>(c_, 0x8A6898u, &func_008D736C, (uint64_t)(uint32_t)(puVar1));
    return;
}
}

void Auto_008A68C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((rd32(0x00D8B1B8u) + 4)));
    wr32(puVar1, (uint32_t)(rd32(0x00D8B174u)));
    acall<uint64_t>(c_, 0x8A68E4u, &func_008D736C, (uint64_t)(uint32_t)(puVar1));
    return;
}
}

void Auto_008AA7F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008AA6A4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008AB528(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 1) != 0))
    {
        acall<uint32_t>(c_, 0x8AB560u, &func_008ADD2C, (int64_t)(int32_t)((param_1 + 0xac)), (int64_t)(int32_t)((param_1 + 8)));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 0xfffffffeu)));
    }
    return;
}
}

uint8_t Auto_008AB584(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x8AB5B4u, &func_008AB528, (int64_t)(int32_t)(param_1));
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x8AB5C4u, &func_008AD4FC, (int64_t)(int32_t)((param_1 + 0xac)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    return uVar1;
}
}

void Auto_008AD494(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int8_t cVar1 = 0;
    do
    {
        wr8(param_1, (uint8_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(7) * 1u))))));
        wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(6) * 1u))))));
        wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(5) * 1u))))));
        wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(4) * 1u))))));
        wr8(((uint32_t)((param_1) + (uint32_t)(4) * 1u)), (uint8_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(3) * 1u))))));
        wr8(((uint32_t)((param_1) + (uint32_t)(5) * 1u)), (uint8_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(2) * 1u))))));
        wr8(((uint32_t)((param_1) + (uint32_t)(6) * 1u)), (uint8_t)(((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)(1) * 1u))))));
        wr8(((uint32_t)((param_1) + (uint32_t)(7) * 1u)), (uint8_t)(((int8_t)rd8(param_2))));
        cVar1 = ((int8_t)rd8(param_2));
        param_1 = ((uint32_t)((param_1) + (uint32_t)(8)));
        param_2 = ((uint32_t)((param_2) + (uint32_t)(8)));
    }
    while ((cVar1 != '\0'));
    wr8(param_1, (uint8_t)('\0'));
    return;
}
}

uint32_t Auto_008ADBF0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int64_t lVar5 = 0;
    int64_t lVar6 = 0;
    int64_t lVar7 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x8ADC18u, &func_008ADB14);
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x8ADC28u, &func_008BC24C, (uint64_t)(uint64_t)((param_2 & 0xffffffffu)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x250))) * 4u)))), (int64_t)(int32_t)(4))));
    uVar4 = ((uint32_t)(0));
    if ((iVar3 == 0))
    {
        iVar3 = ((int32_t)(param_2));
        lVar6 = ((int64_t)((param_2 - ((uint64_t)rd64(((uint32_t)((iVar3 + 0x10))))))));
        if ((param_2 == ((uint64_t)rd64(((uint32_t)((iVar3 + 0x10)))))))
        {
            lVar5 = ((int64_t)rd64(((uint32_t)((iVar3 + 0x18)))));
            lVar7 = ((int64_t)rd64(((uint32_t)((iVar3 + 0x20)))));
            lVar6 = ((int64_t)rd64(((uint32_t)((iVar3 + 0x28)))));
        }
        else
        {
            lVar5 = (lVar6 + ((int64_t)rd64(((uint32_t)((iVar3 + 0x18))))));
            lVar7 = (lVar6 + ((int64_t)rd64(((uint32_t)((iVar3 + 0x20))))));
            lVar6 = (lVar6 + ((int64_t)rd64(((uint32_t)((iVar3 + 0x28))))));
            wr64(((uint32_t)((iVar3 + 0x10))), (uint64_t)(param_2));
            wr64(((uint32_t)((iVar3 + 0x18))), (uint64_t)(lVar5));
            wr64(((uint32_t)((iVar3 + 0x20))), (uint64_t)(lVar7));
            wr64(((uint32_t)((iVar3 + 0x28))), (uint64_t)(lVar6));
        }
        uVar4 = ((uint32_t)(1));
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar3 + 4)))))));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((int32_t)(lVar6))));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar3 + 8)))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((int32_t)(lVar5))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((int32_t)(lVar7))));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(uVar1));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) | 2)));
    }
    return uVar4;
}
}

void Auto_008ADD0C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B414u)));
    acall<uint64_t>(c_, 0x0u, &func_008ADB14);
    return;
}
}

void Auto_008ADD1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B414u)));
    acall<uint64_t>(c_, 0x0u, &func_008ADB14);
    return;
}
}

uint32_t Auto_008AF04C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 < 0))
    {
        acall<int32_t>(c_, 0x8AF0A8u, &func_008AEC20, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D8B444u)));
        acall<uint32_t>(c_, 0x8AF07Cu, &func_008AEF3C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((-(param_2))));
        return param_1;
    }
    acall<uint32_t>(c_, 0x8AF0B4u, &func_008AEF3C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    return param_1;
}
}

void Auto_008AF37C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008AF2D4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008AF38C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008AF2D4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008AF940(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_008AF7E0, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_008AFF98(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x8AFFB8u, &func_008BAD40);
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x8AFFC8u, &func_008B6050, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    acall<uint64_t>(c_, 0x8AFFD8u, &func_008BACC4, (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_008B0598(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x8B05BCu, &func_008BACF4, (int64_t)(int32_t)(2));
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x8B05C4u, &func_008B6240)));
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x8B05DCu, &func_008B63C0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(0xffffffffffffffffull))));
    acall<uint64_t>(c_, 0x8B05ECu, &func_008BAC78, (int64_t)(int32_t)(2));
    return uVar1;
}
}

uint32_t Auto_008B0D20(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x8B0D48u, &func_008BAD40);
    uVar1 = acall<uint32_t>(c_, 0x8B0D60u, &func_008B698C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
    acall<uint64_t>(c_, 0x8B0D70u, &func_008BACC4, (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_008B0D94(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x8B0DB4u, &func_008BAD40);
    uVar1 = acall<uint32_t>(c_, 0x8B0DCCu, &func_008B698C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x8B0DDCu, &func_008BACC4, (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_008B0DFC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x8B0E18u, &func_008BAD40);
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x8B0E28u, &func_008B6050, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0))));
    acall<uint64_t>(c_, 0x8B0E38u, &func_008BACC4, (uint64_t)(uint64_t)(param_1));
    return uVar1;
}
}

uint32_t Auto_008B10D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x8B10E0u, &func_008AFE14);
    return uVar1;
}
}

int32_t Auto_008B2F24(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x8B2F38u, &func_008B060C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D8B4DCu)));
    return ((int32_t)(uVar1));
}
}

void Auto_008B3D00(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008B3710, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4));
    return;
}
}

int32_t Auto_008B4140(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t piVar6 = 0;
    uint32_t uVar7 = 0;
    uVar2 = ZEXT48(0x00D8BD64u);
    if (((param_2 & 0x3f) == param_2))
    {
        if ((((int8_t)rd8(param_3)) == '\0'))
        {
            param_3 = ((uint32_t)(acall<uint32_t>(c_, 0x8B424Cu, &func_008B59D0)));
        }
        uVar4 = ((uint32_t)(0));
        uVar7 = ((uint32_t)(1));
        puVar5 = rd32(((uint32_t)((((int32_t)(uVar2)) + (-(0x87c))))));
        piVar6 = param_1;
        do
        {
            piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
            if (((((1 << (uVar7 & 0x3f)) >> 1) & param_2) != 0))
            {
                iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x8B4224u, &func_008B6F7C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar5))), (uint64_t)(uint32_t)(param_3))));
                if ((iVar3 == 0))
                {
                    goto LAB_008b4188;
                }
                if ((((int32_t)rd32(piVar6)) != iVar3))
                {
                    uVar4 = ((uint32_t)(1));
                }
                wr32(piVar6, (uint32_t)(iVar3));
            }
            bVar1 = ((uint8_t)((uVar7 != 6)));
            uVar7 = (uVar7 + 1);
            puVar5 = ((uint32_t)((puVar5) + (uint32_t)((1) * 4u)));
        }
        while (bVar1);
        if ((((param_2 == 0x3f) && (iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x8B4260u, &func_008B6F7C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + (-(0x878)))))))), (uint64_t)(uint32_t)(param_3)))), (iVar3 != 0))) && (((int32_t)rd32(param_1)) != iVar3)))
        {
            uVar4 = ((uint32_t)(1));
            wr32(param_1, (uint32_t)(iVar3));
        }
    }
    else
    {
LAB_008b4188:;
        uVar4 = 0xffffffffu;
    }
    return ((int32_t)(uVar4));
}
}

void Auto_008B42B4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t ppuVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t uVar9 = 0;
    ppuVar6 = 0x00D8BD64u;
    puVar7 = ((uint32_t)(acall<int32_t>(c_, 0x8B42C8u, &func_008B59B4)));
    puVar1 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x21b))) * 4u)));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(8))), (uint32_t)(((uint32_t)rd32(puVar7))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xc))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x10))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x14))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x1c))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x20))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x24))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(10) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x34))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x2c))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x30))), (uint32_t)(uVar2));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xf) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xd) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xe) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x3c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x40))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x44))), (uint32_t)(uVar9));
    puVar8 = ((uint32_t)(acall<int32_t>(c_, 0x8B4354u, &func_008BB1F8)));
    puVar7 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x21a))) * 4u)));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x48))), (uint32_t)(((uint32_t)rd32(puVar8))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x4c))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x50))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x54))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x5c))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x60))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(100))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(10) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x74))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x6c))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x70))), (uint32_t)(uVar2));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(0xf) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(0xd) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(0xe) * 4u))));
    uVar4 = ((uint32_t)rd32(puVar7));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x78))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar8) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x7c))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x80))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x84))), (uint32_t)(uVar9));
    puVar7 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x219))) * 4u)));
    puVar8 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x218))) * 4u)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x88))), (uint32_t)(uVar4));
    uVar9 = ((uint32_t)rd32(puVar8));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x8c))), (uint32_t)(((uint32_t)rd32(puVar7))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x90))), (uint32_t)(uVar9));
    puVar7 = ((uint32_t)(acall<int32_t>(c_, 0x8B4400u, &func_008B7BB4)));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x98))), (uint32_t)(((uint32_t)rd32(puVar7))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x9c))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xa0))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xa4))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xa8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xac))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xb0))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xb4))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(10) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xb) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xb8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xc4))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xbc))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xc0))), (uint32_t)(uVar2));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xf) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xd) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xe) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(200))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xcc))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xd0))), (uint32_t)(uVar3));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xd4))), (uint32_t)(uVar9));
    puVar7 = ((uint32_t)(acall<int32_t>(c_, 0x8B4488u, &func_008BB208)));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(1) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(2) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(3) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xd8))), (uint32_t)(((uint32_t)rd32(puVar7))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xdc))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xe0))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xe4))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(5) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(6) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(7) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xe8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xec))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xf0))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xf4))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(8) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(9) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(10) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x104))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xb) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xf8))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0xfc))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x100))), (uint32_t)(uVar3));
    uVar9 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xf) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xe) * 4u))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xc) * 4u))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x10c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar7) + (uint32_t)(0xd) * 4u))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x110))), (uint32_t)(uVar2));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x114))), (uint32_t)(uVar9));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x108))), (uint32_t)(uVar3));
    uVar9 = acall<uint32_t>(c_, 0x8B4510u, &func_008BB7F0);
    puVar5 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x217))) * 4u)));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x11c))), (uint32_t)(uVar9));
    wr8(((uint32_t)((puVar1) + (uint32_t)(0x94) * 1u)), (uint8_t)(((uint8_t)(3))));
    acall<uint64_t>(c_, 0x8B4530u, &func_008B1488, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x120)))), (uint64_t)(uint32_t)(puVar5), (int64_t)(int32_t)(0x50));
    uVar9 = ((uint32_t)(acall<uint32_t>(c_, 0x8B4538u, &func_008AF50C)));
    acall<uint64_t>(c_, 0x8B454Cu, &func_008B1488, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x170)))), (uint64_t)(uint32_t)(uVar9), (int64_t)(int32_t)(0x54));
    return;
}
}

uint32_t Auto_008B47D4(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(param_1));
    uVar1 = acall<uint32_t>(c_, 0x8B4800u, &func_008BA56C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x20), (uint64_t)(uint32_t)((param_1 + 0x24)), (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_008B4AB8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x8B4ACCu, &func_008B9C5C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0))));
    return uVar1;
}
}

uint32_t Auto_008B4CD4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t pcVar2 = 0;
    uint32_t pcVar3 = 0;
    cVar1 = ((int8_t)rd8(param_2));
    if ((cVar1 != '\0'))
    {
        while ((param_1 = ((uint32_t)(acall<uint64_t>(c_, 0x8B4D30u, &func_008BBC9C, (uint64_t)(uint32_t)(param_1), (int64_t)(int8_t)(cVar1)))), pcVar3 = param_2, pcVar2 = param_1, (param_1 != ((uint32_t)(0x0)))))
        {
            do
            {
                cVar1 = ((int8_t)rd8(((uint32_t)((pcVar3) + (uint32_t)(1) * 1u))));
                pcVar2 = ((uint32_t)((pcVar2) + (uint32_t)(1)));
                if ((cVar1 == '\0'))
                {
                    return param_1;
                }
                pcVar3 = ((uint32_t)((pcVar3) + (uint32_t)(1)));
            }
            while ((((int8_t)rd8(pcVar2)) == cVar1));
            param_1 = ((uint32_t)((param_1) + (uint32_t)(1)));
            cVar1 = ((int8_t)rd8(param_2));
        }
        param_1 = ((uint32_t)(0x0));
    }
    return param_1;
}
}

int32_t Auto_008B51AC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    acall<uint64_t>(c_, 0x8B51DCu, &func_008BAD40, (uint64_t)(uint32_t)(param_2));
    if ((param_1 != (-(1))))
    {
        if ((((uint32_t)((param_2) + (uint32_t)((0x20) * 2u))) < rd32(((uint32_t)((param_2) + (uint32_t)((0xe) * 2u))))))
        {
            puVar1 = ((uint32_t)((((int32_t)(rd32(((uint32_t)((param_2) + (uint32_t)((0xe) * 2u)))))) + (-(1)))));
            if (((((uint16_t)rd16(param_2)) & 0xa001) == 1))
            {
                wr16(param_2, (uint16_t)(((uint16_t)(((((uint16_t)rd16(param_2)) & 0xfeff) | 0x5000)))));
                if ((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)((0x14) * 2u))))) == 0))
                {
                    wr32(((uint32_t)((param_2) + (uint32_t)((0x14) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((10) * 2u)))))));
                    wr32(((uint32_t)((param_2) + (uint32_t)((10) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((4) * 2u)))))));
                }
                wr32(((uint32_t)((param_2) + (uint32_t)((0xe) * 2u))), (uint32_t)(puVar1));
                wr8(puVar1, (uint8_t)(((uint8_t)(((int8_t)(param_1))))));
                goto LAB_008b51ec;
            }
        }
        param_1 = (-(1));
    }
LAB_008b51ec:;
    acall<uint64_t>(c_, 0x8B51F4u, &func_008BACC4, (uint64_t)(uint32_t)(param_2));
    return param_1;
}
}

int32_t Auto_008B528C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    acall<uint64_t>(c_, 0x8B52BCu, &func_008BAD40, (uint64_t)(uint32_t)(param_2));
    if ((param_1 != (-(1))))
    {
        if ((((uint32_t)((param_2) + (uint32_t)((0x12) * 2u))) < rd32(((uint32_t)((param_2) + (uint32_t)((0x10) * 2u))))))
        {
            puVar1 = ((uint32_t)((rd32(((uint32_t)((param_2) + (uint32_t)((0x10) * 2u))))) + (uint32_t)(((-(1))) * 2u)));
            if (((((uint16_t)rd16(param_2)) & 0x6001) == 1))
            {
                wr16(param_2, (uint16_t)(((uint16_t)(((((uint16_t)rd16(param_2)) & 0xfeff) | 0x9000)))));
                wr32(((uint32_t)((param_2) + (uint32_t)((0x10) * 2u))), (uint32_t)(puVar1));
                wr16(puVar1, (uint16_t)(((uint16_t)(param_1))));
                goto LAB_008b52cc;
            }
        }
        param_1 = (-(1));
    }
LAB_008b52cc:;
    acall<uint64_t>(c_, 0x8B52D4u, &func_008BACC4, (uint64_t)(uint32_t)(param_2));
    return param_1;
}
}

uint32_t Auto_008B53BC(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    if ((param_3 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))))
    {
        uVar1 = param_3;
    }
    if ((uVar1 != 0))
    {
        acall<uint64_t>(c_, 0x8B5404u, &func_008B1488, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1));
        wr32(param_1, (uint32_t)(((int32_t)((((int32_t)rd32(param_1)) + uVar1)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) - uVar1)))));
    }
    return param_1;
}
}

int32_t Auto_008B5440(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    do
    {
        wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(param_1));
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x8B5498u, &func_008BB218, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x40)), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)((param_1 + 0x4c)), (uint64_t)(uint64_t)(param_2))));
        if (((iVar1 != 0) && (((int16_t)rd16(((uint32_t)(((param_1 + (iVar1 * 2)) + (-(2))))))) == 0)))
        {
            return iVar1;
        }
        if ((((int16_t)rd16(rd32(((uint32_t)((param_1 + 0x40)))))) == 0))
        {
            wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))))));
        }
    }
    while ((iVar1 == 0));
    return iVar1;
}
}

uint32_t Auto_008B5884(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar4 = 0;
    if ((param_3 == 0))
    {
LAB_008b58d0:;
        uVar3 = ((uint32_t)(0));
    }
    else
    {
        uVar1 = ((uint16_t)rd16(param_1));
        uVar4 = ((uint64_t)(param_3));
        uVar2 = ((uint16_t)rd16(param_2));
        if ((uVar1 == uVar2))
        {
            do
            {
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    goto LAB_008b58d0;
                }
                param_1 = ((uint32_t)((param_1) + (uint32_t)((1) * 2u)));
                uVar1 = ((uint16_t)rd16(param_1));
                param_2 = ((uint32_t)((param_2) + (uint32_t)((1) * 2u)));
                uVar2 = ((uint16_t)rd16(param_2));
            }
            while ((uVar1 == uVar2));
        }
        uVar3 = 0xffffffffu;
        if ((uVar2 <= uVar1))
        {
            return ((uint32_t)(1));
        }
    }
    return uVar3;
}
}

void Auto_008B71C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8B71DCu, &func_008AF940, (uint64_t)(uint32_t)(rd32(0x00D8B560u)));
    return;
}
}

void Auto_008BACC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x8BACE0u, &func_008C0488, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))))));
    }
    return;
}
}

void Auto_008BB1C8(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32((sp_ + 0x38u), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x8BB1E4u, &func_008B1488, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ + 0x38u)), (int64_t)(int32_t)(4));
    return;
}
}

uint64_t Auto_008BB218(uint32_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uint8_t bVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t uVar9 = 0;
    puVar8 = ((uint32_t)(((uint32_t)rd32(param_2))));
    if ((((int32_t)rd32(param_5)) == 0))
    {
        uVar4 = ((uint64_t)(0));
        if ((((int32_t)(param_3)) != 0))
        {
            param_3 = (param_3 & 0xffffffffu);
            uVar4 = ((uint64_t)(1));
            uVar1 = ((uint16_t)rd16(puVar8));
            wr16(param_1, (uint16_t)(uVar1));
            while ((uVar1 != 0))
            {
                puVar8 = ((uint32_t)((puVar8) + (uint32_t)((1) * 2u)));
                param_3 = (param_3 - 1);
                if ((param_3 == 0))
                {
                    break;
                }
                uVar4 = (uVar4 + 1);
                uVar1 = ((uint16_t)rd16(puVar8));
                param_1 = ((uint32_t)((param_1) + (uint32_t)((1) * 2u)));
                wr16(param_1, (uint16_t)(uVar1));
            }
        }
        wr32(param_2, (uint32_t)(((uint32_t)(puVar8))));
        return (uVar4 & 0xffffffffu);
    }
    uVar4 = ((uint64_t)(((uint32_t)rd32(param_4))));
    if ((((uint32_t)rd32(param_4)) == 0))
    {
        uVar4 = ((uint64_t)(((uint16_t)rd16(puVar8))));
    }
    if ((((((uint8_t)rd8(((uint32_t)((((int32_t)(param_4)) + 7))))) < 0x10) && (((int32_t)rd32(((uint32_t)((param_5) + (uint32_t)(((uint8_t)rd8(((uint32_t)((((int32_t)(param_4)) + 7)))))) * 4u)))) != 0)) && (((int32_t)(param_3)) != 0)))
    {
        uVar5 = ((uint64_t)(0));
        iVar7 = 1;
        uVar1 = ((uint16_t)rd16(((uint32_t)(((((uint32_t)((uVar4 << 1))) & 0x1fe) + ((int32_t)rd32(((uint32_t)((param_5) + (uint32_t)(((uint8_t)rd8(((uint32_t)((((int32_t)(param_4)) + 7)))))) * 4u)))))))));
        if ((uVar1 != 0))
        {
            do
            {
                uVar6 = ((uint32_t)(((uVar1 >> 8) & 0xf)));
                if ((((int16_t)(uVar1)) < 0))
                {
                    uVar4 = (((uint64_t)(uVar1)) & 0xff);
                }
                if (((uVar1 & 0x1000) != 0))
                {
                    uVar4 = (((uVar4 & 0xffff) << 8) | ((uVar4 & 0xffff) >> 8));
                }
                if (((uVar1 & 0x2000) == 0))
                {
LAB_008bb300:;
                    bVar3 = 0;
                }
                else
                {
                    uVar2 = (uVar5 & 0xffffffffu);
                    uVar5 = (uVar5 + 1);
                    wr16(((uint32_t)((((int32_t)((uVar2 << 1))) + ((int32_t)(param_1))))), (uint16_t)(((int16_t)(uVar4))));
                    if ((((uVar4 & 0xffff) != 0) && ((uVar5 & 0xffffffffu) < (param_3 & 0xffffffffu))))
                    {
                        goto LAB_008bb300;
                    }
                    bVar3 = 1;
                }
                if (((uVar1 & 0x4000) != 0))
                {
                    if ((((uint16_t)rd16(puVar8)) == 0))
                    {
                        uVar9 = ((uint32_t)(0));
                        goto LAB_008bb3dc;
                    }
                    puVar8 = ((uint32_t)((puVar8) + (uint32_t)((1) * 2u)));
                    iVar7 = 0;
                    uVar4 = ((uint64_t)(((uint16_t)rd16(puVar8))));
                }
                if (bVar3)
                {
                    uVar9 = (((uint32_t)(uVar4)) & 0xffff);
LAB_008bb3dc:;
                    wr32(param_2, (uint32_t)(((uint32_t)(puVar8))));
                    wr32(param_4, (uint32_t)(uVar9));
                    wr16(((uint32_t)((((int32_t)(param_4)) + 6))), (uint16_t)(((int16_t)(uVar6))));
                    return (uVar5 & 0xffffffffu);
                }
            }
            while ((((uVar6 < 0x10) && (((int32_t)rd32(((uint32_t)((param_5) + (uint32_t)(uVar6) * 4u)))) != 0)) && (((uVar5 & 0xffffffffu) < (param_3 & 0xffffffffu)) && (iVar7 = (iVar7 + 1), ((iVar7 < 0xff0) && (uVar1 = ((uint16_t)rd16(((uint32_t)(((((uint32_t)((uVar4 << 1))) & 0x1fe) + ((int32_t)rd32(((uint32_t)((param_5) + (uint32_t)(uVar6) * 4u))))))))), (uVar1 != 0)))))));
            iVar7 = ((int32_t)(((uVar5 & 0x7fffffff) << 1)));
            uVar5 = (uVar5 + 1);
            goto LAB_008bb38c;
        }
    }
    iVar7 = 0;
    uVar5 = ((uint64_t)(1));
LAB_008bb38c:;
    wr32(param_2, (uint32_t)(((uint32_t)(puVar8))));
    wr16(((uint32_t)((iVar7 + ((int32_t)(param_1))))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_4)) + 6))), (uint16_t)(((uint16_t)(0x10))));
    return (uVar5 & 0xffffffffu);
}
}


uint32_t Auto_008BC948(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    if ((param_3 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))))
    {
        uVar1 = param_3;
    }
    if ((uVar1 != 0))
    {
        acall<uint64_t>(c_, 0x8BC990u, &func_008B1488, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1));
        wr32(param_1, (uint32_t)(((int32_t)((((int32_t)rd32(param_1)) + uVar1)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) - uVar1)))));
    }
    return param_1;
}
}

int32_t Auto_008BCA84(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x8BCAACu, &func_008BCB1C, (uint64_t)(uint32_t)(rd32(0x00D8B6E4u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    if (((-(1)) < iVar1))
    {
        wr8(((uint32_t)((param_1 + iVar1))), (uint8_t)(((uint8_t)(0))));
    }
    return iVar1;
}
}

uint32_t Auto_008BCAE0(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x8BCAFCu, &func_008B1488, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    return ((uint32_t)((iVar1 + param_3)));
}
}


void Auto_008C0128(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x8C0144u, &func_008BACF4, (int64_t)(int32_t)(4));
    if ((param_1 < 0x100))
    {
        wr32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x188))) * 4u)))) + (uint32_t)((param_1 * 4)))), (uint32_t)(0xffffffffu));
    }
    acall<uint64_t>(c_, 0x8C0170u, &func_008BAC78, (int64_t)(int32_t)(4));
    return;
}
}

int32_t Auto_008C0188(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x8C01B0u, &func_008BACF4, (int64_t)(int32_t)(4));
    piVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x188))) * 4u)));
    iVar4 = 0;
    lVar5 = ((int64_t)(0x100));
    piVar3 = piVar1;
    do
    {
        if ((((int32_t)rd32(piVar3)) == (-(1))))
        {
            wr32(((uint32_t)((piVar1) + (uint32_t)(iVar4) * 4u)), (uint32_t)(param_1));
            wr32(((uint32_t)((piVar1) + (uint32_t)((iVar4 + 0x100)) * 4u)), (uint32_t)(param_2));
            acall<uint64_t>(c_, 0x8C0204u, &func_008BAC78, (int64_t)(int32_t)(4));
            return iVar4;
        }
        iVar4 = (iVar4 + 1);
        lVar5 = (lVar5 + (-(1)));
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
    }
    while ((lVar5 != 0));
    acall<uint64_t>(c_, 0x8C0234u, &func_008BAC78, (int64_t)(int32_t)(4));
    return (-(1));
}
}

uint8_t Auto_008C0A6C(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint8_t bVar4 = 0;
    bVar4 = 0;
    if ((param_2 != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + (-(4)))))));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x8C0AA8u, &func_008C087C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 + (-(8)))))));
        bVar4 = 1;
        uVar2 = (uVar1 & 0xfffffffcu);
        if (((((iVar3 == 0) && ((uVar1 & 0xc) == 0)) && (0xf < uVar2)) && (param_3 <= uVar2)))
        {
            bVar4 = ((uint8_t)(((param_3 + 0x10) <= uVar2)));
        }
    }
    return bVar4;
}
}

void Auto_008C1028(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int64_t lVar3 = 0;
    iVar2 = 0;
    lVar3 = ((int64_t)(0x20));
    do
    {
        iVar1 = (iVar2 * 8);
        iVar2 = (iVar2 + 1);
        iVar1 = ((param_1 + 0x24) + iVar1);
        wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(iVar1));
        wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(iVar1));
        lVar3 = (lVar3 + (-(1)));
    }
    while ((lVar3 != 0));
    return;
}
}


int32_t Auto_008C4F68(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t pcVar2 = 0;
    int8_t cVar3 = 0;
    int8_t cVar4 = 0;
    int8_t cVar5 = 0;
    int32_t iVar6 = 0;
    cVar3 = ((int8_t)rd8(param_1));
    iVar6 = 0;
    if ((cVar3 != '\0'))
    {
        pcVar2 = param_1;
        cVar5 = ((int8_t)rd8(param_2));
        while ((pcVar1 = param_2, cVar4 = ((int8_t)rd8(param_2)), (cVar5 != '\0')))
        {
            while ((cVar4 != cVar3))
            {
                pcVar1 = ((uint32_t)((pcVar1) + (uint32_t)(1)));
                cVar4 = ((int8_t)rd8(pcVar1));
                if ((cVar4 == '\0'))
                {
                    goto LAB_008c4fbc;
                }
            }
            pcVar2 = ((uint32_t)((pcVar2) + (uint32_t)(1)));
            cVar3 = ((int8_t)rd8(pcVar2));
            cVar5 = cVar3;
        }
LAB_008c4fbc:;
        iVar6 = (((int32_t)(pcVar2)) - ((int32_t)(param_1)));
    }
    return iVar6;
}
}

int16_t Auto_008C4FDC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int16_t sVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    sVar3 = ((int16_t)(1));
    uVar1 = ((uint16_t)rd16(param_1));
    uVar2 = ((uint16_t)((uVar1 & 0xf)));
    wr16(param_1, (uint16_t)(uVar2));
    if ((uVar2 == 0))
    {
        puVar4 = ((uint32_t)((param_1) + (uint32_t)((1) * 2u)));
        uVar2 = ((uint16_t)rd16(puVar4));
        if ((((uVar2 == 0) && (((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(2) * 2u)))) == 0)) && (sVar3 = ((int16_t)(1)), (((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(3) * 2u)))) == 0))))
        {
            uVar2 = ((uint16_t)(0));
            goto LAB_008c5168;
        }
        sVar3 = ((int16_t)(1));
        while (1)
        {
            wr16(param_1, (uint16_t)(uVar2));
            sVar3 = ((int16_t)((sVar3 + (-(0x10)))));
            wr16(puVar4, (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(2) * 2u))))));
            wr16(((uint32_t)((param_1) + (uint32_t)(2) * 2u)), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(3) * 2u))))));
            wr16(((uint32_t)((param_1) + (uint32_t)(3) * 2u)), (uint16_t)(((uint16_t)(0))));
            uVar2 = ((uint16_t)rd16(param_1));
            if ((uVar2 != 0))
            {
                break;
            }
            uVar2 = ((uint16_t)rd16(puVar4));
        }
    }
    if ((uVar2 < 0x10))
    {
        puVar4 = ((uint32_t)((param_1) + (uint32_t)((1) * 2u)));
        puVar5 = ((uint32_t)((param_1) + (uint32_t)((2) * 2u)));
        puVar6 = ((uint32_t)((param_1) + (uint32_t)((3) * 2u)));
        do
        {
            sVar3 = ((int16_t)((sVar3 + (-(1)))));
            wr16(param_1, (uint16_t)(((uint16_t)(((uVar2 << 1) | (((uint16_t)rd16(puVar4)) >> 0xf))))));
            wr16(puVar4, (uint16_t)(((uint16_t)(((((uint16_t)rd16(puVar4)) << 1) | (((uint16_t)rd16(puVar5)) >> 0xf))))));
            wr16(puVar5, (uint16_t)(((uint16_t)(((((uint16_t)rd16(puVar5)) << 1) | (((uint16_t)rd16(puVar6)) >> 0xf))))));
            wr16(puVar6, (uint16_t)(((uint16_t)((((uint16_t)rd16(puVar6)) << 1)))));
            uVar2 = ((uint16_t)rd16(param_1));
        }
        while ((uVar2 < 0x10));
    }
    if ((0x1f < uVar2))
    {
        puVar4 = ((uint32_t)((param_1) + (uint32_t)((1) * 2u)));
        puVar5 = ((uint32_t)((param_1) + (uint32_t)((2) * 2u)));
        do
        {
            sVar3 = ((int16_t)((sVar3 + 1)));
            wr16(((uint32_t)((param_1) + (uint32_t)(3) * 2u)), (uint16_t)(((uint16_t)(((((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(3) * 2u)))) >> 1) | (((uint16_t)rd16(puVar5)) << 0xf))))));
            wr16(puVar5, (uint16_t)(((uint16_t)(((((uint16_t)rd16(puVar5)) >> 1) | (((uint16_t)rd16(puVar4)) << 0xf))))));
            wr16(puVar4, (uint16_t)(((uint16_t)(((((uint16_t)rd16(puVar4)) >> 1) | (((uint16_t)rd16(param_1)) << 0xf))))));
            uVar2 = ((uint16_t)((((uint16_t)rd16(param_1)) >> 1)));
            wr16(param_1, (uint16_t)(uVar2));
        }
        while ((0x1f < uVar2));
    }
    uVar2 = ((uint16_t)((uVar2 & 0xf)));
    wr16(param_1, (uint16_t)(uVar2));
LAB_008c5168:;
    wr16(param_1, (uint16_t)(((uint16_t)(((uVar1 & 0x8000) | uVar2)))));
    return sVar3;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00889B94, Auto_00889B94, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00889D9C, Auto_00889D9C, DECOMP_CALLS)
DECOMP_EXPORT(0088CED4, Auto_0088CED4, DECOMP_CALLS)
DECOMP_EXPORT(0088E560, Auto_0088E560, DECOMP_CALLS)
DECOMP_EXPORT(00891A30, Auto_00891A30, DECOMP_CALLS)
DECOMP_EXPORT(00892BD0, Auto_00892BD0, DECOMP_CALLS)
DECOMP_EXPORT(00892FF8, Auto_00892FF8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(008930C4, Auto_008930C4, DECOMP_CALLS)
DECOMP_EXPORT(008935B4, Auto_008935B4, DECOMP_CALLS)
DECOMP_EXPORT(00893688, Auto_00893688, DECOMP_CALLS)
DECOMP_EXPORT(008943D4, Auto_008943D4, DECOMP_CALLS)
DECOMP_EXPORT(00894A40, Auto_00894A40, DECOMP_CALLS)
DECOMP_EXPORT(008952D4, Auto_008952D4, DECOMP_CALLS)
DECOMP_EXPORT(00895300, Auto_00895300, DECOMP_CALLS)
DECOMP_EXPORT(00895328, Auto_00895328, DECOMP_CALLS)
DECOMP_EXPORT(008957AC, Auto_008957AC, DECOMP_CALLS)
DECOMP_EXPORT(00897B74, Auto_00897B74, DECOMP_CALLS)
DECOMP_EXPORT(00897DE8, Auto_00897DE8, DECOMP_CALLS)
DECOMP_EXPORT(00897E6C, Auto_00897E6C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00898018, Auto_00898018, DECOMP_CALLS)
DECOMP_EXPORT(008980D8, Auto_008980D8, DECOMP_CALLS)
DECOMP_EXPORT(00898148, Auto_00898148, DECOMP_CALLS)
DECOMP_EXPORT(00898168, Auto_00898168, DECOMP_CALLS)
DECOMP_EXPORT(00898210, Auto_00898210, DECOMP_CALLS)
DECOMP_EXPORT(00898230, Auto_00898230, DECOMP_CALLS)
DECOMP_EXPORT(008983B0, Auto_008983B0, DECOMP_CALLS)
DECOMP_EXPORT(008985C0, Auto_008985C0, DECOMP_CALLS)
DECOMP_EXPORT(008985E0, Auto_008985E0, DECOMP_CALLS)
DECOMP_EXPORT(0089DA88, Auto_0089DA88, DECOMP_CALLS)
DECOMP_EXPORT(0089F3C0, Auto_0089F3C0, DECOMP_CALLS)
DECOMP_EXPORT(0089F400, Auto_0089F400, DECOMP_CALLS)
DECOMP_EXPORT(0089F4B4, Auto_0089F4B4, DECOMP_CALLS)
DECOMP_EXPORT(0089F7B4, Auto_0089F7B4, DECOMP_CALLS)
DECOMP_EXPORT(0089F7C4, Auto_0089F7C4, DECOMP_CALLS)
DECOMP_EXPORT(0089F894, Auto_0089F894, DECOMP_CALLS)
DECOMP_EXPORT(0089FD8C, Auto_0089FD8C, DECOMP_CALLS)
DECOMP_EXPORT(008A0CD8, Auto_008A0CD8, DECOMP_CALLS)
DECOMP_EXPORT(008A0D00, Auto_008A0D00, DECOMP_CALLS)
DECOMP_EXPORT(008A0D84, Auto_008A0D84, DECOMP_CALLS)
DECOMP_EXPORT(008A3C24, Auto_008A3C24, DECOMP_CALLS)
DECOMP_EXPORT(008A3C34, Auto_008A3C34, DECOMP_CALLS)
DECOMP_EXPORT(008A3DD0, Auto_008A3DD0, DECOMP_CALLS)
DECOMP_EXPORT(008A5134, Auto_008A5134, DECOMP_CALLS)
DECOMP_EXPORT(008A515C, Auto_008A515C, DECOMP_CALLS)
DECOMP_EXPORT(008A5184, Auto_008A5184, DECOMP_CALLS)
DECOMP_EXPORT(008A51C4, Auto_008A51C4, DECOMP_CALLS)
DECOMP_EXPORT(008A531C, Auto_008A531C, DECOMP_CALLS)
DECOMP_EXPORT(008A541C, Auto_008A541C, DECOMP_CALLS)
DECOMP_EXPORT(008A6868, Auto_008A6868, DECOMP_CALLS)
DECOMP_EXPORT(008A6878, Auto_008A6878, DECOMP_CALLS)
DECOMP_EXPORT(008A68C8, Auto_008A68C8, DECOMP_CALLS)
DECOMP_EXPORT(008AA7F8, Auto_008AA7F8, DECOMP_CALLS)
DECOMP_EXPORT(008AB528, Auto_008AB528, DECOMP_CALLS)
DECOMP_EXPORT(008AB584, Auto_008AB584, DECOMP_CALLS)
DECOMP_EXPORT(008AD494, Auto_008AD494, DECOMP_CALLS)
DECOMP_EXPORT(008ADBF0, Auto_008ADBF0, DECOMP_CALLS)
DECOMP_EXPORT(008ADD0C, Auto_008ADD0C, DECOMP_CALLS)
DECOMP_EXPORT(008ADD1C, Auto_008ADD1C, DECOMP_CALLS)
DECOMP_EXPORT(008AF04C, Auto_008AF04C, DECOMP_CALLS)
DECOMP_EXPORT(008AF37C, Auto_008AF37C, DECOMP_CALLS)
DECOMP_EXPORT(008AF38C, Auto_008AF38C, DECOMP_CALLS)
DECOMP_EXPORT(008AF940, Auto_008AF940, DECOMP_CALLS)
DECOMP_EXPORT(008AFF98, Auto_008AFF98, DECOMP_CALLS)
DECOMP_EXPORT(008B0598, Auto_008B0598, DECOMP_CALLS)
DECOMP_EXPORT(008B0D20, Auto_008B0D20, DECOMP_CALLS)
DECOMP_EXPORT(008B0D94, Auto_008B0D94, DECOMP_CALLS)
DECOMP_EXPORT(008B0DFC, Auto_008B0DFC, DECOMP_CALLS)
DECOMP_EXPORT(008B10D0, Auto_008B10D0, DECOMP_CALLS)
DECOMP_EXPORT(008B2F24, Auto_008B2F24, DECOMP_CALLS)
DECOMP_EXPORT(008B3D00, Auto_008B3D00, DECOMP_CALLS)
DECOMP_EXPORT(008B4140, Auto_008B4140, DECOMP_CALLS)
DECOMP_EXPORT(008B42B4, Auto_008B42B4, DECOMP_CALLS)
DECOMP_EXPORT(008B47D4, Auto_008B47D4, DECOMP_CALLS)
DECOMP_EXPORT(008B4AB8, Auto_008B4AB8, DECOMP_CALLS)
DECOMP_EXPORT(008B4CD4, Auto_008B4CD4, DECOMP_CALLS)
DECOMP_EXPORT(008B51AC, Auto_008B51AC, DECOMP_CALLS)
DECOMP_EXPORT(008B528C, Auto_008B528C, DECOMP_CALLS)
DECOMP_EXPORT(008B53BC, Auto_008B53BC, DECOMP_CALLS)
DECOMP_EXPORT(008B5440, Auto_008B5440, DECOMP_CALLS)
DECOMP_EXPORT(008B5884, Auto_008B5884, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(008B71C8, Auto_008B71C8, DECOMP_CALLS)
DECOMP_EXPORT(008BACC4, Auto_008BACC4, DECOMP_CALLS)
DECOMP_EXPORT(008BB1C8, Auto_008BB1C8, DECOMP_CALLS)
DECOMP_EXPORT(008BB218, Auto_008BB218, DECOMP_CALLS)
DECOMP_EXPORT(008BC948, Auto_008BC948, DECOMP_CALLS)
DECOMP_EXPORT(008BCA84, Auto_008BCA84, DECOMP_CALLS)
DECOMP_EXPORT(008BCAE0, Auto_008BCAE0, DECOMP_CALLS)
DECOMP_EXPORT(008C0128, Auto_008C0128, DECOMP_CALLS)
DECOMP_EXPORT(008C0188, Auto_008C0188, DECOMP_CALLS)
DECOMP_EXPORT(008C0A6C, Auto_008C0A6C, DECOMP_CALLS)
DECOMP_EXPORT(008C1028, Auto_008C1028, DECOMP_CALLS)
DECOMP_EXPORT(008C4F68, Auto_008C4F68, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(008C4FDC, Auto_008C4FDC, DECOMP_CALLS)

// calls_008C54A8.cpp -- functions 0x008C54A8-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_008C5CA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int8_t)rd8(param_1)) != '\0'))
    {
        iVar1 = acall<int32_t>(c_, 0x8C5CDCu, &func_008C4F68, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)(1)))), (uint64_t)(uint32_t)(rd32(0x00D8B818u)));
        param_1 = ((uint32_t)((((uint32_t)((param_1) + (uint32_t)(iVar1)))) + (uint32_t)(1)));
    }
    return param_1;
}
}

int16_t Auto_008C5D04(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D8B81Cu) + ((param_2 & 3) * 4))))));
    if (((param_2 & 4) != 0))
    {
        uVar2 = (uVar2 | 0x400);
    }
    if (((param_2 & 8) != 0))
    {
        uVar2 = (uVar2 | 0x200);
    }
    if (((param_2 & 0x10) != 0))
    {
        uVar2 = (uVar2 | 0x40);
    }
    uVar1 = ((uint16_t)(acall<uint32_t>(c_, 0x8C5D5Cu, &func_008BF6EC, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0x1b6))));
    return ((int16_t)(uVar1));
}
}

int32_t Auto_008C61D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x8C61F8u, &func_008C60C0, (int64_t)(int32_t)(param_1));
    if ((iVar1 == 0))
    {
        param_1 = (param_1 + (-(1)));
    }
    else
    {
        if ((iVar1 < 1))
        {
            return (param_1 + 1);
        }
    }
    return param_1;
}
}

uint32_t Auto_008C8BF0(uint32_t param_1, uint8_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t pbVar2 = 0;
    uint64_t uVar3 = 0;
    while ((pbVar2 = param_1, (2 < param_3)))
    {
        while ((param_1 = ((uint32_t)((pbVar2) + (uint32_t)(1))), (((uint8_t)rd8(param_1)) != 0x2d)))
        {
            param_3 = (param_3 - 1);
            if ((((uint8_t)rd8(pbVar2)) == param_2))
            {
                return ((uint32_t)(1));
            }
            pbVar2 = param_1;
            if ((param_3 < 3))
            {
                goto LAB_008c8c54;
            }
        }
        param_3 = (param_3 - 3);
        if (((((uint8_t)rd8(pbVar2)) <= param_2) && (param_2 <= ((uint8_t)rd8(((uint32_t)((pbVar2) + (uint32_t)(2) * 1u)))))))
        {
            return ((uint32_t)(1));
        }
        param_1 = ((uint32_t)((pbVar2) + (uint32_t)(3)));
    }
LAB_008c8c54:;
    if ((param_3 == 0))
    {
        return ((uint32_t)(0));
    }
    bVar1 = ((uint8_t)rd8(param_1));
    uVar3 = ((uint64_t)(param_3));
    while (1)
    {
        if ((bVar1 == param_2))
        {
            return ((uint32_t)(1));
        }
        uVar3 = (uVar3 - 1);
        if ((uVar3 == 0))
        {
            break;
        }
        param_1 = ((uint32_t)((param_1) + (uint32_t)(1)));
        bVar1 = ((uint8_t)rd8(param_1));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_008C92E0(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t pcVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    cVar1 = ((int8_t)rd8(param_1));
    cVar4 = '\0';
    if ((cVar1 != '\0'))
    {
        param_1 = ((uint32_t)((param_1) + (uint32_t)(1)));
        cVar4 = cVar1;
    }
    while (1)
    {
        pcVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x8C9368u, &func_008BBC9C, (uint64_t)(uint32_t)(param_1), (int64_t)(int8_t)(cVar4))));
        if ((pcVar2 == ((uint32_t)(0x0))))
        {
            iVar3 = ((int32_t)(acall<int64_t>(c_, 0x8C9380u, &func_008B4AE4, (uint64_t)(uint32_t)(param_1))));
            pcVar2 = ((uint32_t)((param_1) + (uint32_t)(iVar3)));
        }
        if ((param_2 < 1))
        {
            break;
        }
        param_2 = (param_2 + (-(1)));
        param_1 = ((uint32_t)((pcVar2) + (uint32_t)(1)));
        if ((((int8_t)rd8(pcVar2)) == '\0'))
        {
            wr32(param_3, (uint32_t)(0));
            return pcVar2;
        }
    }
    wr32(param_3, (uint32_t)((((int32_t)(pcVar2)) - ((int32_t)(param_1)))));
    return param_1;
}
}

uint16_t Auto_008C93F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)(acall<uint32_t>(c_, 0x8C9408u, &func_008B59D8)));
    return uVar1;
}
}

int16_t Auto_008C9E8C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)(acall<uint32_t>(c_, 0x8C9E9Cu, &func_008B5C24)));
    return ((int16_t)(uVar1));
}
}


uint32_t Auto_008CAF50(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    if ((param_3 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))))
    {
        uVar1 = param_3;
    }
    if ((uVar1 != 0))
    {
        acall<uint64_t>(c_, 0x8CAF98u, &func_008B1488, (int64_t)(int32_t)(((int32_t)rd32(param_1))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1));
        wr32(param_1, (uint32_t)(((int32_t)((((int32_t)rd32(param_1)) + uVar1)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) - uVar1)))));
    }
    return param_1;
}
}

uint32_t Auto_008CCCC8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x8CCCE4u, &func_008D1494, (int64_t)(int32_t)((param_1 + (-(1)))), (uint64_t)(uint32_t)((sp_ - 0x10u)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)rd32((sp_ - 0x8u)));
    }
    return uVar2;
}
}

int32_t Auto_008CFB58(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_2 + 8))))) <= ((uint32_t)rd32(((uint32_t)((param_3 + 8)))))) && (uVar1 = 0xffffffffu, (((uint32_t)rd32(((uint32_t)((param_3 + 8))))) <= ((uint32_t)rd32(((uint32_t)((param_2 + 8)))))))))
    {
        uVar1 = ((uint32_t)(0));
    }
    return ((int32_t)(uVar1));
}
}

void Auto_008CFDD4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x8CFDECu, &func_008D1A60, (uint64_t)(uint32_t)(rd32(0x00D8B8FCu)), (uint64_t)(uint32_t)(rd32(0x00D8B900u)));
    return;
}
}

void Auto_008CFE00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8CFE18u, &func_008D1880, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D8B8FCu))) + 8)));
    return;
}
}

int32_t Auto_008D00BC(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x8D00F8u, &func_008CFE2C, (uint64_t)(uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) >> 0x15) & 0xff)), (int64_t)(int32_t)(param_1));
    acall<uint32_t>(c_, 0x8D0118u, &func_008CFEB8, (uint64_t)(uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) >> 0x15) & 0xff)), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)((param_2 + 8)), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint32_t>(c_, 0x8D0130u, &func_008CFEB8, (uint64_t)(uint32_t)(((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) >> 0x15) & 0xff)), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)((param_3 + 8)), (uint64_t)(uint32_t)((sp_ - 0x3Cu)));
    uVar1 = ((uint32_t)(1));
    if (((((uint32_t)rd32((sp_ - 0x40u))) <= ((uint32_t)rd32(((uint32_t)(((sp_ - 0x3Cu)) + (uint32_t)(0) * 4u))))) && (uVar1 = 0xffffffffu, (((uint32_t)rd32(((uint32_t)(((sp_ - 0x3Cu)) + (uint32_t)(0) * 4u)))) <= ((uint32_t)rd32((sp_ - 0x40u)))))))
    {
        uVar1 = ((uint32_t)(0));
    }
    return ((int32_t)(uVar1));
}
}

void Auto_008D08B0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    if (((param_1 == ((uint32_t)(0x0))) || (((int32_t)rd32(param_1)) == 0)))
    {
        return;
    }
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(param_1))));
    wr32(param_2, (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0x1fe00000))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(param_4));
    acall<uint64_t>(c_, 0x8D091Cu, &func_008CFDD4);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x11a))) * 4u)));
    acall<uint32_t>(c_, 0x8D0930u, &func_008D180C, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(8)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x20)))))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(0x20))), (uint32_t)(param_2));
    acall<uint32_t>(c_, 0x8D0948u, &func_008D17D4, (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(8)))));
    return;
}
}

void Auto_008D0968(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8D0980u, &func_008D08B0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_008D0B60()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x8D0B70u, &func_008D09E8)));
    return uVar1;
}
}

void Auto_008D0C50(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8D0C68u, &func_008D0BC8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

int32_t Auto_008D16E4(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar2 = 0;
    uint32_t uVar1 = 0;
    uVar2 = acall<uint8_t>(c_, 0x8D1724u, &func_008D0174, (int64_t)(int32_t)(((param_2 + 4) - ((int32_t)rd32(((uint32_t)((param_2 + 4))))))));
    uVar1 = acall<uint32_t>(c_, 0x8D173Cu, &func_008CFE2C, (uint64_t)(uint8_t)(uVar2), (uint64_t)(uint32_t)(param_1));
    acall<uint32_t>(c_, 0x8D1754u, &func_008CFEB8, (uint64_t)(uint8_t)(uVar2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)((param_2 + 8)), (uint64_t)(uint32_t)((sp_ - 0x50u)));
    uVar2 = acall<uint8_t>(c_, 0x8D1768u, &func_008D0174, (int64_t)(int32_t)(((param_3 + 4) - ((int32_t)rd32(((uint32_t)((param_3 + 4))))))));
    uVar1 = acall<uint32_t>(c_, 0x8D1778u, &func_008CFE2C, (uint64_t)(uint8_t)(uVar2), (uint64_t)(uint32_t)(param_1));
    acall<uint32_t>(c_, 0x8D178Cu, &func_008CFEB8, (uint64_t)(uint8_t)(uVar2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)((param_3 + 8)), (uint64_t)(uint32_t)((sp_ - 0x4Cu)));
    uVar1 = ((uint32_t)(1));
    if (((((uint32_t)rd32((sp_ - 0x50u))) <= ((uint32_t)rd32(((uint32_t)(((sp_ - 0x4Cu)) + (uint32_t)(0) * 4u))))) && (uVar1 = 0xffffffffu, (((uint32_t)rd32(((uint32_t)(((sp_ - 0x4Cu)) + (uint32_t)(0) * 4u)))) <= ((uint32_t)rd32((sp_ - 0x50u)))))))
    {
        uVar1 = ((uint32_t)(0));
    }
    return ((int32_t)(uVar1));
}
}

void Auto_008D248C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B944u)));
    acall<uint64_t>(c_, 0x8D24A8u, &func_008D726C);
    return;
}
}

void Auto_008D2514(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B948u)));
    acall<uint64_t>(c_, 0x0u, &func_008D24C8);
    return;
}
}

void Auto_008D2524(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B948u)));
    acall<uint64_t>(c_, 0x0u, &func_008D24C8);
    return;
}
}

void Auto_008D2574(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B94Cu)));
    acall<uint64_t>(c_, 0x0u, &func_008D2524);
    return;
}
}

void Auto_008D2584(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B94Cu)));
    acall<uint64_t>(c_, 0x0u, &func_008D2524);
    return;
}
}

void Auto_008D25D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B950u)));
    acall<uint64_t>(c_, 0x0u, &func_008D2524);
    return;
}
}

void Auto_008D25E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B950u)));
    acall<uint64_t>(c_, 0x0u, &func_008D2524);
    return;
}
}

uint32_t Auto_008D27C0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((param_2 != param_1))
    {
        uVar1 = acall<uint32_t>(c_, 0x8D27E4u, &func_008BBEA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))));
        uVar1 = (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
    }
    return uVar1;
}
}

uint32_t Auto_008D2810(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((param_1 == param_2) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x8D2840u, &func_008BBEA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4))))))))), (iVar1 == 0))))
    {
        wr32(param_4, (uint32_t)(param_3));
        wr32(((uint32_t)((param_4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(6))));
        wr32(((uint32_t)((param_4) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(8))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

uint64_t Auto_008D33F4(int32_t param_1, uint64_t param_2, int32_t param_3, int32_t param_4, int32_t param_5, int32_t param_6, int32_t param_7, uint32_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((param_5 == param_7) && ((param_1 == param_6) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x8D3450u, &func_008BBEA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_6 + 4))))))))), (iVar1 == 0)))))
    {
        wr32(((uint32_t)((param_8) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
        return ((uint64_t)(0));
    }
    if (((param_1 == param_4) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x8D34A8u, &func_008BBEA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_4 + 4))))))))), (iVar1 == 0))))
    {
        wr32(param_8, (uint32_t)(param_5));
        wr32(((uint32_t)((param_8) + (uint32_t)(3) * 4u)), (uint32_t)(1));
        wr32(((uint32_t)((param_8) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    }
    return ((uint64_t)(0));
}
}

void Auto_008D38E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8D3900u, &func_008D1880, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D8B954u))) + 8)));
    return;
}
}

uint32_t Auto_008D39E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x8D39F8u, &func_008D3E20)));
    uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 4))))))) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar2 - (uVar2 ^ ((uint32_t)rd32(((uint32_t)((iVar1 + 4))))))) & 0xffffffffu) >> 0x1f)))));
}
}

void Auto_008D3D50()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008D3C8C, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008D3D60()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008D3C8C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008D4EF4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B980u)));
    acall<uint64_t>(c_, 0x8D4F10u, &func_008D24C8);
    return;
}
}

void Auto_008D4F24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B980u)));
    acall<uint64_t>(c_, 0x8D4F40u, &func_008D24C8);
    return;
}
}

void Auto_008D4F94(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B984u)));
    acall<uint64_t>(c_, 0x0u, &func_008D4F24);
    return;
}
}

void Auto_008D4FA4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B984u)));
    acall<uint64_t>(c_, 0x0u, &func_008D4F24);
    return;
}
}

void Auto_008D5058(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B98Cu)));
    acall<uint64_t>(c_, 0x8D5074u, &func_008D24C8);
    return;
}
}

void Auto_008D5088(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B98Cu)));
    acall<uint64_t>(c_, 0x8D50A4u, &func_008D24C8);
    return;
}
}

void Auto_008D50FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B990u)));
    acall<uint64_t>(c_, 0x8D5118u, &func_008D24C8);
    return;
}
}

void Auto_008D512C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B990u)));
    acall<uint64_t>(c_, 0x8D5148u, &func_008D24C8);
    return;
}
}

void Auto_008D5244(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B998u)));
    acall<uint64_t>(c_, 0x8D5260u, &func_008D24C8);
    return;
}
}

void Auto_008D5274(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B998u)));
    acall<uint64_t>(c_, 0x8D5290u, &func_008D24C8);
    return;
}
}

uint32_t Auto_008D56A4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x8D56C4u, &func_008BACF4, (int64_t)(int32_t)(1));
    uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xf1))) * 4u)))));
    wr32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xf1))) * 4u))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8D56DCu, &func_008BAC78, (int64_t)(int32_t)(1));
    return uVar1;
}
}

uint32_t Auto_008D5718(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x8D5738u, &func_008BACF4, (int64_t)(int32_t)(1));
    uVar1 = ((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xf0))) * 4u)))));
    wr32(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xf0))) * 4u))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8D5750u, &func_008BAC78, (int64_t)(int32_t)(1));
    return uVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(008C5CA8, Auto_008C5CA8, DECOMP_CALLS)
DECOMP_EXPORT(008C5D04, Auto_008C5D04, DECOMP_CALLS)
DECOMP_EXPORT(008C61D4, Auto_008C61D4, DECOMP_CALLS)
DECOMP_EXPORT(008C8BF0, Auto_008C8BF0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(008C92E0, Auto_008C92E0, DECOMP_CALLS)
DECOMP_EXPORT(008C93F8, Auto_008C93F8, DECOMP_CALLS)
DECOMP_EXPORT(008C9E8C, Auto_008C9E8C, DECOMP_CALLS)
DECOMP_EXPORT(008CAF50, Auto_008CAF50, DECOMP_CALLS)
DECOMP_EXPORT(008CCCC8, Auto_008CCCC8, DECOMP_CALLS)
DECOMP_EXPORT(008CFB58, Auto_008CFB58, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(008CFDD4, Auto_008CFDD4, DECOMP_CALLS)
DECOMP_EXPORT(008CFE00, Auto_008CFE00, DECOMP_CALLS)
DECOMP_EXPORT(008D00BC, Auto_008D00BC, DECOMP_CALLS)
DECOMP_EXPORT(008D08B0, Auto_008D08B0, DECOMP_CALLS)
DECOMP_EXPORT(008D0968, Auto_008D0968, DECOMP_CALLS)
DECOMP_EXPORT(008D0B60, Auto_008D0B60, DECOMP_CALLS)
DECOMP_EXPORT(008D0C50, Auto_008D0C50, DECOMP_CALLS)
DECOMP_EXPORT(008D16E4, Auto_008D16E4, DECOMP_CALLS)
DECOMP_EXPORT(008D248C, Auto_008D248C, DECOMP_CALLS)
DECOMP_EXPORT(008D2514, Auto_008D2514, DECOMP_CALLS)
DECOMP_EXPORT(008D2524, Auto_008D2524, DECOMP_CALLS)
DECOMP_EXPORT(008D2574, Auto_008D2574, DECOMP_CALLS)
DECOMP_EXPORT(008D2584, Auto_008D2584, DECOMP_CALLS)
DECOMP_EXPORT(008D25D4, Auto_008D25D4, DECOMP_CALLS)
DECOMP_EXPORT(008D25E4, Auto_008D25E4, DECOMP_CALLS)
DECOMP_EXPORT(008D27C0, Auto_008D27C0, DECOMP_CALLS)
DECOMP_EXPORT(008D2810, Auto_008D2810, DECOMP_CALLS)
DECOMP_EXPORT(008D33F4, Auto_008D33F4, DECOMP_CALLS)
DECOMP_EXPORT(008D38E8, Auto_008D38E8, DECOMP_CALLS)
DECOMP_EXPORT(008D39E8, Auto_008D39E8, DECOMP_CALLS)
DECOMP_EXPORT(008D3D50, Auto_008D3D50, DECOMP_CALLS)
DECOMP_EXPORT(008D3D60, Auto_008D3D60, DECOMP_CALLS)
DECOMP_EXPORT(008D4EF4, Auto_008D4EF4, DECOMP_CALLS)
DECOMP_EXPORT(008D4F24, Auto_008D4F24, DECOMP_CALLS)
DECOMP_EXPORT(008D4F94, Auto_008D4F94, DECOMP_CALLS)
DECOMP_EXPORT(008D4FA4, Auto_008D4FA4, DECOMP_CALLS)
DECOMP_EXPORT(008D5058, Auto_008D5058, DECOMP_CALLS)
DECOMP_EXPORT(008D5088, Auto_008D5088, DECOMP_CALLS)
DECOMP_EXPORT(008D50FC, Auto_008D50FC, DECOMP_CALLS)
DECOMP_EXPORT(008D512C, Auto_008D512C, DECOMP_CALLS)
DECOMP_EXPORT(008D5244, Auto_008D5244, DECOMP_CALLS)
DECOMP_EXPORT(008D5274, Auto_008D5274, DECOMP_CALLS)
DECOMP_EXPORT(008D56A4, Auto_008D56A4, DECOMP_CALLS)
DECOMP_EXPORT(008D5718, Auto_008D5718, DECOMP_CALLS)

// calls_008D742C.cpp -- functions 0x008D742C-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_008D7ED8(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_00015038, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_008D7EEC(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_00016060, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_008D7EF4(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint8_t>(c_, 0x0u, &func_0001618C, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_008D7EFC(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00016784, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_008D7F04(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7411Cu)));
    acall<uint64_t>(c_, 0x8D7F20u, &func_00390CC0);
    return;
}
}

void Auto_008D7F34(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00019450, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_008D7F3C(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_000195A0, (int64_t)(int64_t)((param_1 + (-(0x18)))));
    return;
}
}

void Auto_008D83B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D742D0u)));
    acall<uint64_t>(c_, 0x8D83D0u, &func_00390CC0);
    return;
}
}

void Auto_008D8E88(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D746CCu)));
    acall<uint64_t>(c_, 0x8D8EA4u, &func_00390CC0);
    return;
}
}

void Auto_008D8EE4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D74868u)));
    acall<uint64_t>(c_, 0x8D8F00u, &func_00390CC0);
    return;
}
}

void Auto_008DA9D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8DA9E8u, &func_0039037C);
    return;
}
}

uint32_t Auto_008DA9FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x8DAA14u, &func_0038F7C4)));
    uVar2 = acall<uint32_t>(c_, 0x8DAA38u, &func_003903E8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xe3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1ba2))) * 4u)))));
    return uVar2;
}
}

void Auto_008DAA54(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == 0))
    {
        if ((param_1 != param_2))
        {
            acall<uint64_t>(c_, 0x8DAAACu, &func_00050EFC, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x10))))) + 1)));
            acall<uint64_t>(c_, 0x8DAABCu, &func_00050D88, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
            if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xc))))) < ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))))))
            {
                acall<uint64_t>(c_, 0x8DAB4Cu, &func_00050EFC, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))))));
            }
            if ((((int32_t)rd32(((uint32_t)((param_2 + 0x10))))) != 0))
            {
                uVar2 = ((uint32_t)(0));
                do
                {
                    iVar1 = ((int32_t)((uVar2 * 4)));
                    uVar2 = (uVar2 + 1);
                    acall<int32_t>(c_, 0x8DAB00u, &func_00051120, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_2 + 8))))))))))));
                }
                while ((uVar2 < ((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
            }
        }
        acall<int32_t>(c_, 0x8DAB1Cu, &func_00051120, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(param_3))));
    }
    return;
}
}

void Auto_008DB26C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D75150u)));
    acall<uint64_t>(c_, 0x8DB288u, &func_00390CC0);
    return;
}
}

void Auto_008DD82C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D75620u)));
    acall<uint64_t>(c_, 0x8DD848u, &func_003C6600);
    return;
}
}

void Auto_008DE328(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D75734u)));
    acall<uint64_t>(c_, 0x8DE344u, &func_00390CC0);
    return;
}
}


void Auto_008DF250(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D75830u)));
    acall<uint64_t>(c_, 0x8DF26Cu, &func_00390CC0);
    return;
}
}

void Auto_008DFC08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8DFC18u, &func_0039037C);
    return;
}
}

uint32_t Auto_008DFC2C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x8DFC44u, &func_0038F7C4)));
    uVar2 = acall<uint32_t>(c_, 0x8DFC68u, &func_003903E8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x4c), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x193a))) * 4u)))));
    return uVar2;
}
}

void Auto_008DFC84(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D75974u)));
    acall<uint64_t>(c_, 0x8DFCA0u, &func_00390CC0);
    return;
}
}

void Auto_008E0B2C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76270u)));
    acall<uint64_t>(c_, 0x8E0B48u, &func_008D5FFC);
    return;
}
}

void Auto_008E20C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D764D4u)));
    acall<uint64_t>(c_, 0x8E20F8u, &func_008D90B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(8) * 4u))))));
    acall<uint64_t>(c_, 0x8E2104u, &func_008D90B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(6) * 4u))))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1677))) * 4u)))))));
    acall<uint64_t>(c_, 0x8E211Cu, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8E2128u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_008E446C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x8E4484u, &func_0009F7BC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return uVar1;
}
}

void Auto_008E48C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76848u)));
    acall<uint64_t>(c_, 0x8E48DCu, &func_00390CC0);
    return;
}
}

void Auto_008E4908(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8E4920u, &func_008D59CC, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_008E4994(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D76848u)));
    acall<uint64_t>(c_, 0x8E49B0u, &func_00390CC0);
    return;
}
}

uint32_t Auto_008E4A04(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x8E4A30u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((iVar1 + 0x40))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((iVar1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_008E4A7C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x8E4AA8u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((iVar1 + 0x40))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((iVar1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_008E4AF4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x8E4B20u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((iVar1 + 0x40))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((iVar1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_008E4B6C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x8E4B98u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(((uint32_t)((iVar1 + 0x40))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((iVar1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((iVar1 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_008E4BE4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x8E4C10u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x40)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x44)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x48)))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_008E4C5C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x8E4C88u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x40)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x44)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x48)))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_008E4CD4(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x8E4D00u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x40)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x44)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x48)))))));
    return ((uint32_t)(1));
}
}

uint32_t Auto_008E4D4C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D76C84u))))) == 0) || (iVar1 = acall<int32_t>(c_, 0x8E4D78u, &func_000AB7C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1)))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x40)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x44)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x48)))))));
    return ((uint32_t)(1));
}
}


void Auto_008E8ED0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77030u)));
    acall<uint64_t>(c_, 0x8E8EECu, &func_003C6600);
    return;
}
}

void Auto_008E8F7C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D771F4u)));
    acall<uint64_t>(c_, 0x8E8F98u, &func_000C1CC4);
    return;
}
}

void Auto_008E8FF0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D771F8u)));
    acall<uint64_t>(c_, 0x8E900Cu, &func_000C1CC4);
    return;
}
}

void Auto_008E9064(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D771FCu)));
    acall<uint64_t>(c_, 0x8E9080u, &func_000C1CC4);
    return;
}
}

void Auto_008E90D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77200u)));
    acall<uint64_t>(c_, 0x8E90F4u, &func_000C1CC4);
    return;
}
}

void Auto_008E914C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77204u)));
    acall<uint64_t>(c_, 0x8E9168u, &func_000C1CC4);
    return;
}
}

uint32_t Auto_008E93B8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t puVar6 = 0;
    uint32_t puVar7 = 0;
    iVar5 = ((int32_t)(acall<int64_t>(c_, 0x8E93F0u, &func_008E91CC)));
    iVar2 = ((int32_t)rd32(((uint32_t)(((iVar5 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))));
    if ((iVar2 == 0))
    {
LAB_008e9448:;
        puVar6 = ((uint32_t)(acall<int32_t>(c_, 0x8E9450u, &func_008E919C, (int64_t)(int32_t)(param_1))));
        if ((puVar6 != ((uint32_t)(0x0))))
        {
            uVar1 = ((uint32_t)rd32(param_3));
            wr32(puVar6, (uint32_t)(((uint32_t)rd32(param_2))));
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
            wr32(((uint32_t)((puVar6) + (uint32_t)(1) * 4u)), (uint32_t)(uVar4));
            wr32(((uint32_t)((puVar6) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(4) * 4u))))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(5) * 4u))))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(6) * 4u))))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(7) * 4u))))));
            puVar7 = ((uint32_t)(((iVar5 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))));
            wr32(((uint32_t)((puVar6) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(puVar7))));
            wr32(puVar7, (uint32_t)(((uint32_t)(puVar6))));
            return ((uint32_t)(1));
        }
    }
    else
    {
        iVar3 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
        while ((iVar3 != ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))))
        {
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x30)))));
            if ((iVar2 == 0))
            {
                goto LAB_008e9448;
            }
            iVar3 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
        }
    }
    return ((uint32_t)(0));
}
}

int32_t Auto_008E9514(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        iVar2 = ((int32_t)(acall<int64_t>(c_, 0x8E9544u, &func_008E91CC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        iVar2 = ((int32_t)rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))));
        if ((iVar2 != 0))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
            while (1)
            {
                if ((iVar1 == ((int32_t)rd32(((uint32_t)((param_2 + 4)))))))
                {
                    return (iVar2 + 0x10);
                }
                iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x30)))));
                if ((iVar2 == 0))
                {
                    break;
                }
                iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 4)))));
            }
        }
    }
    return 0;
}
}

void Auto_008E95F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D773B4u)));
    acall<uint64_t>(c_, 0x8E9610u, &func_00390CC0);
    return;
}
}

void Auto_008E9670(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D773FCu)));
    acall<uint64_t>(c_, 0x0u, &func_000C8590);
    return;
}
}

void Auto_008E96C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77400u)));
    acall<uint64_t>(c_, 0x0u, &func_000C8590);
    return;
}
}

void Auto_008E9710(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77404u)));
    acall<uint64_t>(c_, 0x0u, &func_000C8590);
    return;
}
}

void Auto_008E9720(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7740Cu)));
    acall<uint64_t>(c_, 0x8E973Cu, &func_00390CC0);
    return;
}
}

void Auto_008E979C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77410u)));
    acall<uint64_t>(c_, 0x0u, &func_000C8B08);
    return;
}
}

void Auto_008E97AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77410u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77414u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_000C8B08, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008E9884(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77410u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77460u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8E98B4u, &func_000C8B08, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8E98BCu, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008E98D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77410u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77460u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_000C8B08, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008E98F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77410u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77464u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8E9920u, &func_000C8B08, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8E9928u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008E9940(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77410u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77468u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8E9970u, &func_000C8B08, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8E9978u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008E9990(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77410u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77464u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_000C8B08, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008E99AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77410u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77414u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8E99DCu, &func_000C8B08, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8E99E4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008E99FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77410u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77468u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x0u, &func_000C8B08, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008E9C7C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if ((((iVar3 != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0)) && (iVar4 = 0, (0 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))))
    {
        do
        {
            while (1)
            {
                piVar2 = ((uint32_t)(((iVar4 * 4) + iVar3)));
                iVar1 = ((int32_t)rd32(piVar2));
                if ((iVar1 == 0))
                {
                    break;
                }
                wr32(piVar2, (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 8)))))));
                acall<uint64_t>(c_, 0x8E9D00u, &func_008E9C60, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
                if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
                {
                    return;
                }
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
            }
            iVar4 = (iVar4 + 1);
        }
        while ((iVar4 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    return;
}
}

void Auto_008E9D44(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if ((((iVar3 != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0)) && (iVar4 = 0, (0 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))))
    {
        do
        {
            while (1)
            {
                piVar2 = ((uint32_t)(((iVar4 * 4) + iVar3)));
                iVar1 = ((int32_t)rd32(piVar2));
                if ((iVar1 == 0))
                {
                    break;
                }
                wr32(piVar2, (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x30)))))));
                acall<uint64_t>(c_, 0x8E9DC8u, &func_008E9C14, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
                if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
                {
                    return;
                }
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
            }
            iVar4 = (iVar4 + 1);
        }
        while ((iVar4 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    return;
}
}

uint32_t Auto_008E9F00(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 0xc))));
    if (((puVar1 != ((uint32_t)(0x0))) && (((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0)))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
        if ((0 < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))))
        {
            uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
            iVar3 = 1;
            puVar2 = ((uint32_t)(((uint32_t)rd32(puVar1))));
            while (1)
            {
                if ((puVar2 != ((uint32_t)(0x0))))
                {
                    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(puVar2));
                    wr32(param_2, (uint32_t)(((uint32_t)rd32(puVar2))));
                    return ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
                }
                wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(iVar3));
                puVar2 = ((uint32_t)((puVar1) + (uint32_t)((iVar3) * 4u)));
                iVar3 = (iVar3 + 1);
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    break;
                }
                puVar2 = ((uint32_t)(((uint32_t)rd32(puVar2))));
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_008EA0A0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 0xc))));
    if (((puVar1 != ((uint32_t)(0x0))) && (((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0)))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
        if ((0 < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))))
        {
            uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
            iVar3 = 1;
            puVar2 = ((uint32_t)(((uint32_t)rd32(puVar1))));
            while (1)
            {
                if ((puVar2 != ((uint32_t)(0x0))))
                {
                    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(puVar2));
                    wr32(param_2, (uint32_t)(((uint32_t)rd32(puVar2))));
                    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u))))));
                    return ((uint32_t)((puVar2) + (uint32_t)((4) * 4u)));
                }
                wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(iVar3));
                puVar2 = ((uint32_t)((puVar1) + (uint32_t)((iVar3) * 4u)));
                iVar3 = (iVar3 + 1);
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    break;
                }
                puVar2 = ((uint32_t)(((uint32_t)rd32(puVar2))));
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

void Auto_008EA17C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77520u)));
    acall<uint64_t>(c_, 0x8EA198u, &func_00390CC0);
    return;
}
}

void Auto_008EA314(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8EA334u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != 0))
    {
        acall<uint64_t>(c_, 0x8EA358u, &func_0039037C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_008EA38C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8EA39Cu, &func_008EA314);
    return;
}
}

void Auto_008EA3B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8EA3D0u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != 0))
    {
        acall<uint64_t>(c_, 0x8EA3F4u, &func_0039037C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_008EA428()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8EA438u, &func_008EA3B0);
    return;
}
}

void Auto_008EA490(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77588u)));
    acall<uint64_t>(c_, 0x8EA4ACu, &func_000C1CC4);
    return;
}
}

void Auto_008EA504(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7758Cu)));
    acall<uint64_t>(c_, 0x8EA520u, &func_000C1CC4);
    return;
}
}

void Auto_008EA534(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77594u)));
    wr32(param_1, (uint32_t)(rd32(0x00D77590u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8EA564u, &func_000C1CC4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8EA570u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008EA664(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77520u)));
    acall<uint64_t>(c_, 0x8EA680u, &func_00390CC0);
    return;
}
}

void Auto_008EA84C(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(rd32(0x00D775E8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((param_2 != 0))
    {
        if ((param_3 != 0))
        {
            acall<uint64_t>(c_, 0x8EA8B4u, &func_008EA694, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
            return;
        }
    }
    return;
}
}

void Auto_008EAAF8(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(rd32(0x00D775E8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((param_2 != 0))
    {
        if ((param_3 != 0))
        {
            acall<uint64_t>(c_, 0x8EAB60u, &func_008EA8C8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
            return;
        }
    }
    return;
}
}

uint32_t Auto_008EAD9C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        iVar2 = ((int32_t)(acall<int64_t>(c_, 0x8EADCCu, &func_008EABB0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        piVar1 = rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
        if ((piVar1 != ((uint32_t)(0x0))))
        {
            iVar2 = ((int32_t)rd32(piVar1));
            while (1)
            {
                if ((iVar2 == ((int32_t)rd32(param_2))))
                {
                    return ((uint32_t)((piVar1) + (uint32_t)((1) * 4u)));
                }
                piVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u))))));
                if ((piVar1 == ((uint32_t)(0x0))))
                {
                    break;
                }
                iVar2 = ((int32_t)rd32(piVar1));
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_008EB04C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t piVar4 = 0;
    iVar2 = ((int32_t)(acall<int64_t>(c_, 0x8EB080u, &func_008EAE60)));
    piVar3 = rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
    if ((piVar3 == ((uint32_t)(0x0))))
    {
LAB_008eb0d4:;
        piVar3 = ((uint32_t)(acall<int32_t>(c_, 0x8EB0DCu, &func_008E9C30, (int64_t)(int32_t)(param_1))));
        if ((piVar3 != ((uint32_t)(0x0))))
        {
            piVar4 = ((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))));
            iVar2 = ((int32_t)rd32(param_3));
            wr32(piVar3, (uint32_t)(((int32_t)rd32(param_2))));
            wr32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)), (uint32_t)(iVar2));
            wr32(((uint32_t)((piVar3) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)rd32(piVar4))));
            wr32(piVar4, (uint32_t)(((int32_t)(piVar3))));
            return ((uint32_t)(1));
        }
    }
    else
    {
        iVar1 = ((int32_t)rd32(piVar3));
        while ((iVar1 != ((int32_t)rd32(param_2))))
        {
            piVar3 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(2) * 4u))))));
            if ((piVar3 == ((uint32_t)(0x0))))
            {
                goto LAB_008eb0d4;
            }
            iVar1 = ((int32_t)rd32(piVar3));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_008EB168(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        iVar2 = ((int32_t)(acall<int64_t>(c_, 0x8EB198u, &func_008EAE60, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        piVar1 = rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
        if ((piVar1 != ((uint32_t)(0x0))))
        {
            iVar2 = ((int32_t)rd32(piVar1));
            while (1)
            {
                if ((iVar2 == ((int32_t)rd32(param_2))))
                {
                    return ((uint32_t)((piVar1) + (uint32_t)((1) * 4u)));
                }
                piVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u))))));
                if ((piVar1 == ((uint32_t)(0x0))))
                {
                    break;
                }
                iVar2 = ((int32_t)rd32(piVar1));
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

void Auto_008EBCD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if ((((iVar3 != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0)) && (iVar4 = 0, (0 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))))
    {
        do
        {
            while (1)
            {
                piVar2 = ((uint32_t)(((iVar4 * 4) + iVar3)));
                iVar1 = ((int32_t)rd32(piVar2));
                if ((iVar1 == 0))
                {
                    break;
                }
                wr32(piVar2, (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x38)))))));
                acall<uint64_t>(c_, 0x8EBD54u, &func_008EBCB4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
                if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
                {
                    return;
                }
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
            }
            iVar4 = (iVar4 + 1);
        }
        while ((iVar4 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    return;
}
}

uint32_t Auto_008EBE8C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 0xc))));
    if (((puVar1 != ((uint32_t)(0x0))) && (((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0)))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
        if ((0 < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))))
        {
            uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
            iVar3 = 1;
            puVar2 = ((uint32_t)(((uint32_t)rd32(puVar1))));
            while (1)
            {
                if ((puVar2 != ((uint32_t)(0x0))))
                {
                    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(puVar2));
                    wr32(param_2, (uint32_t)(((uint32_t)rd32(puVar2))));
                    return ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
                }
                wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(iVar3));
                puVar2 = ((uint32_t)((puVar1) + (uint32_t)((iVar3) * 4u)));
                iVar3 = (iVar3 + 1);
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    break;
                }
                puVar2 = ((uint32_t)(((uint32_t)rd32(puVar2))));
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

uint32_t Auto_008EC114(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t piVar6 = 0;
    uint32_t piVar7 = 0;
    iVar5 = ((int32_t)(acall<int64_t>(c_, 0x8EC148u, &func_008EBF28)));
    piVar6 = rd32(((uint32_t)(((iVar5 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
    if ((piVar6 == ((uint32_t)(0x0))))
    {
LAB_008ec19c:;
        piVar6 = ((uint32_t)(acall<int32_t>(c_, 0x8EC1A4u, &func_008EBC84, (int64_t)(int32_t)(param_1))));
        if ((piVar6 != ((uint32_t)(0x0))))
        {
            wr32(piVar6, (uint32_t)(((int32_t)rd32(param_2))));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(4) * 4u))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(param_3))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(5) * 4u)), (uint32_t)(iVar1));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(5) * 4u))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(6) * 4u)), (uint32_t)(iVar1));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(6) * 4u))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(7) * 4u)), (uint32_t)(iVar1));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(7) * 4u))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(8) * 4u)), (uint32_t)(iVar1));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(0xc) * 4u))));
            piVar7 = ((uint32_t)(((iVar5 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))));
            iVar5 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(8) * 4u))));
            iVar2 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(9) * 4u))));
            iVar3 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(10) * 4u))));
            iVar4 = ((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(0xb) * 4u))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(0xe) * 4u)), (uint32_t)(((int32_t)rd32(piVar7))));
            wr32(piVar7, (uint32_t)(((int32_t)(piVar6))));
            wr32(((uint32_t)((piVar6) + (uint32_t)(0xd) * 4u)), (uint32_t)(iVar1));
            wr32(((uint32_t)((piVar6) + (uint32_t)(9) * 4u)), (uint32_t)(iVar5));
            wr32(((uint32_t)((piVar6) + (uint32_t)(10) * 4u)), (uint32_t)(iVar2));
            wr32(((uint32_t)((piVar6) + (uint32_t)(0xb) * 4u)), (uint32_t)(iVar3));
            wr32(((uint32_t)((piVar6) + (uint32_t)(0xc) * 4u)), (uint32_t)(iVar4));
            return ((uint32_t)(1));
        }
    }
    else
    {
        iVar1 = ((int32_t)rd32(piVar6));
        while ((iVar1 != ((int32_t)rd32(param_2))))
        {
            piVar6 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar6) + (uint32_t)(0xe) * 4u))))));
            if ((piVar6 == ((uint32_t)(0x0))))
            {
                goto LAB_008ec19c;
            }
            iVar1 = ((int32_t)rd32(piVar6));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_008EC294(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        iVar2 = ((int32_t)(acall<int64_t>(c_, 0x8EC2C4u, &func_008EBF28, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        piVar1 = rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
        if ((piVar1 != ((uint32_t)(0x0))))
        {
            iVar2 = ((int32_t)rd32(piVar1));
            while (1)
            {
                if ((iVar2 == ((int32_t)rd32(param_2))))
                {
                    return ((uint32_t)((piVar1) + (uint32_t)((1) * 4u)));
                }
                piVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(0xe) * 4u))))));
                if ((piVar1 == ((uint32_t)(0x0))))
                {
                    break;
                }
                iVar2 = ((int32_t)rd32(piVar1));
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

void Auto_008EC3D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8EC3E0u, &func_008EC358);
    return;
}
}

void Auto_008EC6A0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(rd32(0x00D7776Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((param_2 != 0))
    {
        if ((param_3 != 0))
        {
            acall<uint64_t>(c_, 0x8EC708u, &func_008EC3F4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
            return;
        }
    }
    return;
}
}

void Auto_008F0060(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77888u)));
    acall<uint64_t>(c_, 0x8F007Cu, &func_00390CC0);
    return;
}
}

void Auto_008F009C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7788Cu)));
    acall<uint64_t>(c_, 0x8F00B8u, &func_00390CC0);
    return;
}
}

void Auto_008F00D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7788Cu)));
    acall<uint64_t>(c_, 0x8F00F4u, &func_00390CC0);
    return;
}
}

void Auto_008F0108(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77890u)));
    acall<uint64_t>(c_, 0x8F0124u, &func_00390CC0);
    return;
}
}

void Auto_008F0188(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7789Cu)));
    acall<uint64_t>(c_, 0x8F01A4u, &func_00390CC0);
    return;
}
}

void Auto_008F021C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(uVar3));
    acall<uint64_t>(c_, 0x8F02B0u, &func_000E0270, (uint64_t)(uint32_t)((param_1 + 0x50)), (uint64_t)(uint32_t)(((uint32_t)((param_1 + 0x10)))));
    return;
}
}


void Auto_008F03A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    piVar1 = ((uint32_t)((param_1 + 4)));
    iVar3 = ((int32_t)rd32(piVar1));
    while ((iVar3 != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x40)))));
        wr32(((uint32_t)((iVar3 + 0x44))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar3 + 0x40))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x8F03F8u, &func_000DFF34, (uint64_t)(uint32_t)(piVar1), (uint64_t)(uint32_t)(iVar3));
        iVar3 = iVar2;
    }
    wr32(piVar1, (uint32_t)(0));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_008F0438(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t ppuVar6 = 0;
    uint64_t uVar5 = 0;
    uVar5 = ZEXT48(0x00D7BE28u);
    ppuVar6 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D778CCu)));
    piVar1 = ((uint32_t)((param_1) + (uint32_t)((1) * 4u)));
    iVar4 = ((int32_t)rd32(piVar1));
    while ((iVar4 != 0))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x40)))));
        wr32(((uint32_t)((iVar4 + 0x44))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar4 + 0x40))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x8F04A0u, &func_000DFF34, (uint64_t)(uint32_t)(piVar1), (uint64_t)(uint32_t)(iVar4));
        ppuVar6 = ((uint32_t)(uVar5));
        iVar4 = iVar2;
    }
    puVar3 = rd32(((uint32_t)((ppuVar6) + (uint32_t)((-(0x1168))) * 4u)));
    wr32(piVar1, (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    return;
}
}



void Auto_008F40A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if ((((iVar3 != 0) && (((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0)) && (iVar4 = 0, (0 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))))
    {
        do
        {
            while (1)
            {
                piVar2 = ((uint32_t)(((iVar4 * 4) + iVar3)));
                iVar1 = ((int32_t)rd32(piVar2));
                if ((iVar1 == 0))
                {
                    break;
                }
                wr32(piVar2, (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 8)))))));
                acall<uint64_t>(c_, 0x8F4128u, &func_008F4088, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1));
                if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) == 0))
                {
                    return;
                }
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
            }
            iVar4 = (iVar4 + 1);
        }
        while ((iVar4 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))));
    }
    return;
}
}

uint32_t Auto_008F42BC(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t piVar4 = 0;
    iVar2 = ((int32_t)(acall<int64_t>(c_, 0x8F42F0u, &func_008EABB0)));
    piVar3 = rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
    if ((piVar3 == ((uint32_t)(0x0))))
    {
LAB_008f4344:;
        piVar3 = ((uint32_t)(acall<int32_t>(c_, 0x8F434Cu, &func_008F4058, (int64_t)(int32_t)(param_1))));
        if ((piVar3 != ((uint32_t)(0x0))))
        {
            piVar4 = ((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))));
            wr32(piVar3, (uint32_t)(((int32_t)rd32(param_2))));
            wr32(((uint32_t)((piVar3) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(param_3))));
            wr32(((uint32_t)((piVar3) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)rd32(piVar4))));
            wr32(piVar4, (uint32_t)(((int32_t)(piVar3))));
            return ((uint32_t)(1));
        }
    }
    else
    {
        iVar1 = ((int32_t)rd32(piVar3));
        while ((iVar1 != ((int32_t)rd32(param_2))))
        {
            piVar3 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(2) * 4u))))));
            if ((piVar3 == ((uint32_t)(0x0))))
            {
                goto LAB_008f4344;
            }
            iVar1 = ((int32_t)rd32(piVar3));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_008F4450()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F4460u, &func_008F43D8);
    return;
}
}

void Auto_008F4638(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(rd32(0x00D779A0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((param_2 != 0))
    {
        if ((param_3 != 0))
        {
            acall<uint64_t>(c_, 0x8F46A0u, &func_008F4474, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
            return;
        }
    }
    return;
}
}

void Auto_008F46C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77A18u)));
    acall<uint64_t>(c_, 0x8F46DCu, &func_00390CC0);
    return;
}
}

void Auto_008F46FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77A8Cu)));
    acall<uint64_t>(c_, 0x8F4718u, &func_00390CC0);
    return;
}
}

void Auto_008F4738(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77AB4u)));
    acall<uint64_t>(c_, 0x8F4754u, &func_00390CC0);
    return;
}
}

void Auto_008F47E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77ADCu)));
    acall<uint64_t>(c_, 0x8F4804u, &func_000E4184);
    return;
}
}

void Auto_008F4898(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77B0Cu)));
    acall<uint64_t>(c_, 0x8F48B4u, &func_000E4184);
    return;
}
}

void Auto_008F48C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77B0Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D77B10u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8F48F8u, &func_000E4184, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8F4904u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008F4960(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77B14u)));
    acall<uint64_t>(c_, 0x8F497Cu, &func_000E4184);
    return;
}
}

void Auto_008F4990(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77B0Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D77B10u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8F49B8u, &func_000E4184, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008F49CC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77B0Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D77B40u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8F49FCu, &func_000E4184, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8F4A08u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008F4A20(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D77B0Cu)));
    wr32(param_1, (uint32_t)(rd32(0x00D77B40u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8F4A48u, &func_000E4184, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008F5248(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77C10u)));
    acall<uint64_t>(c_, 0x8F5264u, &func_00390CC0);
    return;
}
}

void Auto_008F52A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77D98u)));
    acall<uint64_t>(c_, 0x8F52BCu, &func_00390CC0);
    return;
}
}

void Auto_008F52DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77DE4u)));
    acall<uint64_t>(c_, 0x8F52F8u, &func_00390CC0);
    return;
}
}

void Auto_008F539C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D77E9Cu)));
    acall<uint64_t>(c_, 0x8F53B8u, &func_00390CC0);
    return;
}
}


void Auto_008F557C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78040u)));
    acall<uint64_t>(c_, 0x8F5598u, &func_00390CC0);
    return;
}
}

void Auto_008F55B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78084u)));
    acall<uint64_t>(c_, 0x8F55D4u, &func_00390CC0);
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(008D7ED8, Auto_008D7ED8, DECOMP_CALLS)
DECOMP_EXPORT(008D7EEC, Auto_008D7EEC, DECOMP_CALLS)
DECOMP_EXPORT(008D7EF4, Auto_008D7EF4, DECOMP_CALLS)
DECOMP_EXPORT(008D7EFC, Auto_008D7EFC, DECOMP_CALLS)
DECOMP_EXPORT(008D7F04, Auto_008D7F04, DECOMP_CALLS)
DECOMP_EXPORT(008D7F34, Auto_008D7F34, DECOMP_CALLS)
DECOMP_EXPORT(008D7F3C, Auto_008D7F3C, DECOMP_CALLS)
DECOMP_EXPORT(008D83B4, Auto_008D83B4, DECOMP_CALLS)
DECOMP_EXPORT(008D8E88, Auto_008D8E88, DECOMP_CALLS)
DECOMP_EXPORT(008D8EE4, Auto_008D8EE4, DECOMP_CALLS)
DECOMP_EXPORT(008DA9D8, Auto_008DA9D8, DECOMP_CALLS)
DECOMP_EXPORT(008DA9FC, Auto_008DA9FC, DECOMP_CALLS)
DECOMP_EXPORT(008DAA54, Auto_008DAA54, DECOMP_CALLS)
DECOMP_EXPORT(008DB26C, Auto_008DB26C, DECOMP_CALLS)
DECOMP_EXPORT(008DD82C, Auto_008DD82C, DECOMP_CALLS)
DECOMP_EXPORT(008DE328, Auto_008DE328, DECOMP_CALLS)
DECOMP_EXPORT(008DF250, Auto_008DF250, DECOMP_CALLS)
DECOMP_EXPORT(008DFC08, Auto_008DFC08, DECOMP_CALLS)
DECOMP_EXPORT(008DFC2C, Auto_008DFC2C, DECOMP_CALLS)
DECOMP_EXPORT(008DFC84, Auto_008DFC84, DECOMP_CALLS)
DECOMP_EXPORT(008E0B2C, Auto_008E0B2C, DECOMP_CALLS)
DECOMP_EXPORT(008E20C8, Auto_008E20C8, DECOMP_CALLS)
DECOMP_EXPORT(008E446C, Auto_008E446C, DECOMP_CALLS)
DECOMP_EXPORT(008E48C0, Auto_008E48C0, DECOMP_CALLS)
DECOMP_EXPORT(008E4908, Auto_008E4908, DECOMP_CALLS)
DECOMP_EXPORT(008E4994, Auto_008E4994, DECOMP_CALLS)
DECOMP_EXPORT(008E4A04, Auto_008E4A04, DECOMP_CALLS)
DECOMP_EXPORT(008E4A7C, Auto_008E4A7C, DECOMP_CALLS)
DECOMP_EXPORT(008E4AF4, Auto_008E4AF4, DECOMP_CALLS)
DECOMP_EXPORT(008E4B6C, Auto_008E4B6C, DECOMP_CALLS)
DECOMP_EXPORT(008E4BE4, Auto_008E4BE4, DECOMP_CALLS)
DECOMP_EXPORT(008E4C5C, Auto_008E4C5C, DECOMP_CALLS)
DECOMP_EXPORT(008E4CD4, Auto_008E4CD4, DECOMP_CALLS)
DECOMP_EXPORT(008E4D4C, Auto_008E4D4C, DECOMP_CALLS)
DECOMP_EXPORT(008E8ED0, Auto_008E8ED0, DECOMP_CALLS)
DECOMP_EXPORT(008E8F7C, Auto_008E8F7C, DECOMP_CALLS)
DECOMP_EXPORT(008E8FF0, Auto_008E8FF0, DECOMP_CALLS)
DECOMP_EXPORT(008E9064, Auto_008E9064, DECOMP_CALLS)
DECOMP_EXPORT(008E90D8, Auto_008E90D8, DECOMP_CALLS)
DECOMP_EXPORT(008E914C, Auto_008E914C, DECOMP_CALLS)
DECOMP_EXPORT(008E93B8, Auto_008E93B8, DECOMP_CALLS)
DECOMP_EXPORT(008E9514, Auto_008E9514, DECOMP_CALLS)
DECOMP_EXPORT(008E95F4, Auto_008E95F4, DECOMP_CALLS)
DECOMP_EXPORT(008E9670, Auto_008E9670, DECOMP_CALLS)
DECOMP_EXPORT(008E96C0, Auto_008E96C0, DECOMP_CALLS)
DECOMP_EXPORT(008E9710, Auto_008E9710, DECOMP_CALLS)
DECOMP_EXPORT(008E9720, Auto_008E9720, DECOMP_CALLS)
DECOMP_EXPORT(008E979C, Auto_008E979C, DECOMP_CALLS)
DECOMP_EXPORT(008E97AC, Auto_008E97AC, DECOMP_CALLS)
DECOMP_EXPORT(008E9884, Auto_008E9884, DECOMP_CALLS)
DECOMP_EXPORT(008E98D4, Auto_008E98D4, DECOMP_CALLS)
DECOMP_EXPORT(008E98F0, Auto_008E98F0, DECOMP_CALLS)
DECOMP_EXPORT(008E9940, Auto_008E9940, DECOMP_CALLS)
DECOMP_EXPORT(008E9990, Auto_008E9990, DECOMP_CALLS)
DECOMP_EXPORT(008E99AC, Auto_008E99AC, DECOMP_CALLS)
DECOMP_EXPORT(008E99FC, Auto_008E99FC, DECOMP_CALLS)
DECOMP_EXPORT(008E9C7C, Auto_008E9C7C, DECOMP_CALLS)
DECOMP_EXPORT(008E9D44, Auto_008E9D44, DECOMP_CALLS)
DECOMP_EXPORT(008E9F00, Auto_008E9F00, DECOMP_CALLS)
DECOMP_EXPORT(008EA0A0, Auto_008EA0A0, DECOMP_CALLS)
DECOMP_EXPORT(008EA17C, Auto_008EA17C, DECOMP_CALLS)
DECOMP_EXPORT(008EA314, Auto_008EA314, DECOMP_CALLS)
DECOMP_EXPORT(008EA38C, Auto_008EA38C, DECOMP_CALLS)
DECOMP_EXPORT(008EA3B0, Auto_008EA3B0, DECOMP_CALLS)
DECOMP_EXPORT(008EA428, Auto_008EA428, DECOMP_CALLS)
DECOMP_EXPORT(008EA490, Auto_008EA490, DECOMP_CALLS)
DECOMP_EXPORT(008EA504, Auto_008EA504, DECOMP_CALLS)
DECOMP_EXPORT(008EA534, Auto_008EA534, DECOMP_CALLS)
DECOMP_EXPORT(008EA664, Auto_008EA664, DECOMP_CALLS)
DECOMP_EXPORT(008EA84C, Auto_008EA84C, DECOMP_CALLS)
DECOMP_EXPORT(008EAAF8, Auto_008EAAF8, DECOMP_CALLS)
DECOMP_EXPORT(008EAD9C, Auto_008EAD9C, DECOMP_CALLS)
DECOMP_EXPORT(008EB04C, Auto_008EB04C, DECOMP_CALLS)
DECOMP_EXPORT(008EB168, Auto_008EB168, DECOMP_CALLS)
DECOMP_EXPORT(008EBCD0, Auto_008EBCD0, DECOMP_CALLS)
DECOMP_EXPORT(008EBE8C, Auto_008EBE8C, DECOMP_CALLS)
DECOMP_EXPORT(008EC114, Auto_008EC114, DECOMP_CALLS)
DECOMP_EXPORT(008EC294, Auto_008EC294, DECOMP_CALLS)
DECOMP_EXPORT(008EC3D0, Auto_008EC3D0, DECOMP_CALLS)
DECOMP_EXPORT(008EC6A0, Auto_008EC6A0, DECOMP_CALLS)
DECOMP_EXPORT(008F0060, Auto_008F0060, DECOMP_CALLS)
DECOMP_EXPORT(008F009C, Auto_008F009C, DECOMP_CALLS)
DECOMP_EXPORT(008F00D8, Auto_008F00D8, DECOMP_CALLS)
DECOMP_EXPORT(008F0108, Auto_008F0108, DECOMP_CALLS)
DECOMP_EXPORT(008F0188, Auto_008F0188, DECOMP_CALLS)
DECOMP_EXPORT(008F021C, Auto_008F021C, DECOMP_CALLS)
DECOMP_EXPORT(008F03A8, Auto_008F03A8, DECOMP_CALLS)
DECOMP_EXPORT(008F0438, Auto_008F0438, DECOMP_CALLS)
DECOMP_EXPORT(008F40A4, Auto_008F40A4, DECOMP_CALLS)
DECOMP_EXPORT(008F42BC, Auto_008F42BC, DECOMP_CALLS)
DECOMP_EXPORT(008F4450, Auto_008F4450, DECOMP_CALLS)
DECOMP_EXPORT(008F4638, Auto_008F4638, DECOMP_CALLS)
DECOMP_EXPORT(008F46C0, Auto_008F46C0, DECOMP_CALLS)
DECOMP_EXPORT(008F46FC, Auto_008F46FC, DECOMP_CALLS)
DECOMP_EXPORT(008F4738, Auto_008F4738, DECOMP_CALLS)
DECOMP_EXPORT(008F47E8, Auto_008F47E8, DECOMP_CALLS)
DECOMP_EXPORT(008F4898, Auto_008F4898, DECOMP_CALLS)
DECOMP_EXPORT(008F48C8, Auto_008F48C8, DECOMP_CALLS)
DECOMP_EXPORT(008F4960, Auto_008F4960, DECOMP_CALLS)
DECOMP_EXPORT(008F4990, Auto_008F4990, DECOMP_CALLS)
DECOMP_EXPORT(008F49CC, Auto_008F49CC, DECOMP_CALLS)
DECOMP_EXPORT(008F4A20, Auto_008F4A20, DECOMP_CALLS)
DECOMP_EXPORT(008F5248, Auto_008F5248, DECOMP_CALLS)
DECOMP_EXPORT(008F52A0, Auto_008F52A0, DECOMP_CALLS)
DECOMP_EXPORT(008F52DC, Auto_008F52DC, DECOMP_CALLS)
DECOMP_EXPORT(008F539C, Auto_008F539C, DECOMP_CALLS)
DECOMP_EXPORT(008F557C, Auto_008F557C, DECOMP_CALLS)
DECOMP_EXPORT(008F55B8, Auto_008F55B8, DECOMP_CALLS)

// calls_008F5620.cpp -- functions 0x008F5620-0xA86CFA1D that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_008F562C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7822Cu)));
    acall<uint64_t>(c_, 0x8F5648u, &func_00390CC0);
    return;
}
}

void Auto_008F56E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78268u)));
    acall<uint64_t>(c_, 0x8F56FCu, &func_00390CC0);
    return;
}
}

void Auto_008F571C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7826Cu)));
    acall<uint64_t>(c_, 0x8F5738u, &func_00390CC0);
    return;
}
}

void Auto_008F57DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78290u)));
    acall<uint64_t>(c_, 0x8F57F8u, &func_00390CC0);
    return;
}
}

void Auto_008F5848(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 4))))) != '\0'))
    {
        wrf(((uint32_t)((param_1 + 0x10))), (float)(rdf(param_3)));
        fVar1 = rdf(param_3);
        wr8(((uint32_t)((param_1 + 4))), (uint8_t)(((uint8_t)(0))));
        wrf(((uint32_t)((param_1 + 0x14))), (float)(fVar1));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
        return;
    }
    fVar1 = rdf(param_3);
    fVar2 = rdf(((uint32_t)((param_1 + 0x10))));
    if ((!(fVar1 > fVar2)))
    {
        fVar3 = rdf(((uint32_t)((param_1 + 0x14))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    }
    else
    {
        fVar3 = rdf(((uint32_t)((param_1 + 0x14))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    }
    if ((fVar1 < fVar3))
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
    }
    else
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    }
    if ((!(fVar1 > fVar2)))
    {
        wrf(((uint32_t)((param_1 + 0x10))), (float)(fVar2));
        fVar1 = rdf(param_3);
    }
    else
    {
        wrf(((uint32_t)((param_1 + 0x10))), (float)(fVar1));
        fVar1 = rdf(param_3);
    }
    if ((!(fVar3 > fVar1)))
    {
        wrf(((uint32_t)((param_1 + 0x14))), (float)(fVar3));
        return;
    }
    wrf(((uint32_t)((param_1 + 0x14))), (float)(fVar1));
    return;
}
}

void Auto_008F5910(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D783D4u)));
    acall<uint64_t>(c_, 0x8F592Cu, &func_00390CC0);
    return;
}
}

void Auto_008F594C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D784D4u)));
    acall<uint64_t>(c_, 0x8F5968u, &func_00390CC0);
    return;
}
}

void Auto_008F59EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7862Cu)));
    acall<uint64_t>(c_, 0x8F5A08u, &func_00390CC0);
    return;
}
}

void Auto_008F5A50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78730u)));
    acall<uint64_t>(c_, 0x8F5A6Cu, &func_00390CC0);
    return;
}
}

void Auto_008F5AD0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D789E4u)));
    acall<uint64_t>(c_, 0x8F5AECu, &func_00390CC0);
    return;
}
}

void Auto_008F5B1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78A3Cu)));
    acall<uint64_t>(c_, 0x8F5B38u, &func_00390CC0);
    return;
}
}

void Auto_008F5B6C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78A90u)));
    acall<uint64_t>(c_, 0x8F5B88u, &func_00390CC0);
    return;
}
}

void Auto_008F5C18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78D28u)));
    acall<uint64_t>(c_, 0x8F5C34u, &func_00390CC0);
    return;
}
}

void Auto_008F5EAC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78EB4u)));
    acall<uint64_t>(c_, 0x8F5EC8u, &func_0012B494);
    return;
}
}

void Auto_008F607C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F6094u, &func_00109658, (uint64_t)(uint32_t)((param_1 + 4)));
    return;
}
}

void Auto_008F61DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D78F60u)));
    acall<uint64_t>(c_, 0x8F61F8u, &func_00390CC0);
    return;
}
}

void Auto_008F6210(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F6224u, &func_00146800, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(7));
    return;
}
}

void Auto_008F6238(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F624Cu, &func_00146800, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(6));
    return;
}
}

void Auto_008F6260(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F6274u, &func_00146800, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(5));
    return;
}
}

void Auto_008F6288(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F629Cu, &func_00146800, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(4));
    return;
}
}

void Auto_008F62B0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F62C4u, &func_00146800, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(3));
    return;
}
}

void Auto_008F62D8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F62ECu, &func_00146800, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(2));
    return;
}
}

void Auto_008F6300(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F6314u, &func_00146800, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_008F6328(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F633Cu, &func_00146800, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_008F6350(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79140u)));
    acall<uint64_t>(c_, 0x8F636Cu, &func_00390CC0);
    return;
}
}

void Auto_008F63A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D791ECu)));
    acall<uint64_t>(c_, 0x8F63C4u, &func_00390CC0);
    return;
}
}

void Auto_008F63E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D791F0u)));
    acall<uint64_t>(c_, 0x8F6400u, &func_00390CC0);
    return;
}
}

void Auto_008F6420(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D791F4u)));
    acall<uint64_t>(c_, 0x8F643Cu, &func_00390CC0);
    return;
}
}

void Auto_008F645C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D791F8u)));
    acall<uint64_t>(c_, 0x8F6478u, &func_00390CC0);
    return;
}
}

void Auto_008F6498(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D791FCu)));
    acall<uint64_t>(c_, 0x8F64B4u, &func_00390CC0);
    return;
}
}

void Auto_008F64D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79200u)));
    acall<uint64_t>(c_, 0x8F64F0u, &func_00390CC0);
    return;
}
}

void Auto_008F6554(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F656Cu, &func_0012344C, (uint64_t)(uint32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_008F6580(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F6598u, &func_00122BD8, (int64_t)(int32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_008F65C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x2f71))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x8F65E4u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x2f80)));
    return;
}
}

void Auto_008F65F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F6610u, &func_0011A750, (int64_t)(int32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_008F6624(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F663Cu, &func_00117B84, (int64_t)(int32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_008F6650(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79308u)));
    acall<uint64_t>(c_, 0x8F666Cu, &func_00390CC0);
    return;
}
}

void Auto_008F668C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F66A4u, &func_0012344C, (uint64_t)(uint32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_008F66B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F66D0u, &func_00122BD8, (int64_t)(int32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_008F6700(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x2f71))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x8F6724u, &func_00103B00, (uint64_t)(uint32_t)((param_1 + 0x2f80)));
    return;
}
}

void Auto_008F6738(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F6750u, &func_0011A750, (int64_t)(int32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_008F6764(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F677Cu, &func_00117B84, (int64_t)(int32_t)((param_1 + 0x200)));
    return;
}
}

void Auto_008F6E98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D796BCu)));
    acall<uint64_t>(c_, 0x8F6EB4u, &func_00390CC0);
    return;
}
}

void Auto_008F6ED4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79714u)));
    acall<uint64_t>(c_, 0x8F6EF0u, &func_00390CC0);
    return;
}
}

void Auto_008F7078(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    wrf(((uint32_t)((param_2 + 0x10))), (float)(((float)(param_1))));
    dVar1 = ((double)(rdf(((uint32_t)((param_2 + 8))))));
    if ((!(param_1 > ((double)(rdf(((uint32_t)((param_2 + 8)))))))))
    {
        dVar1 = param_1;
    }
    wrf(((uint32_t)((param_2 + 0x10))), (float)(((float)(dVar1))));
    if ((dVar1 < ((double)(rdf(((uint32_t)((param_2 + 0xc))))))))
    {
        wrf(((uint32_t)((param_2 + 0x10))), (float)(rdf(((uint32_t)((param_2 + 0xc))))));
        return;
    }
    wrf(((uint32_t)((param_2 + 0x10))), (float)(((float)(dVar1))));
    return;
}
}

void Auto_008F70B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8F70C8u, &func_008F7078, (uint64_t)(uint32_t)((param_1 + 0x4a0)));
    return;
}
}

int32_t Auto_008F7144(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t pcVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0) && (0 < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4))))))))))
    {
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        iVar3 = 0;
        iVar2 = 0;
        do
        {
            pcVar1 = ((uint32_t)((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 8))))))));
            iVar3 = (iVar3 + 8);
            if (((((int8_t)rd8(pcVar1)) != '\0') && (((int32_t)rd32(((uint32_t)((pcVar1) + (uint32_t)(4))))) == ((int32_t)rd32(param_2)))))
            {
                return iVar2;
            }
            iVar2 = (iVar2 + 1);
            uVar4 = (uVar4 - 1);
        }
        while ((uVar4 != 0));
    }
    return (-(1));
}
}

void Auto_008F72A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D797F8u)));
    acall<uint64_t>(c_, 0x8F72BCu, &func_00390CC0);
    return;
}
}

void Auto_008F7370(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D797F0u)));
    acall<uint64_t>(c_, 0x8F738Cu, &func_008F72DC);
    return;
}
}

void Auto_008F749C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D79820u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(rd32(0x00D797F4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8F74C0u, &func_00390CC0);
    return;
}
}

void Auto_008F7770(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D79EDCu)));
    acall<uint64_t>(c_, 0x8F778Cu, &func_00390CC0);
    return;
}
}


void Auto_008F7900(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A298u)));
    acall<uint64_t>(c_, 0x8F791Cu, &func_00390CC0);
    return;
}
}

void Auto_008F793C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7A5A8u)));
    acall<uint64_t>(c_, 0x8F7958u, &func_00390CC0);
    return;
}
}

void Auto_008F9734(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B660u)));
    acall<uint64_t>(c_, 0x8F9750u, &func_00390CC0);
    return;
}
}

void Auto_008F9770(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B680u)));
    acall<uint64_t>(c_, 0x8F978Cu, &func_00390CC0);
    return;
}
}

void Auto_008F9C64(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B688u)));
    acall<uint64_t>(c_, 0x8F9C80u, &func_00390CC0);
    return;
}
}

void Auto_008F9CA0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B688u)));
    acall<uint64_t>(c_, 0x8F9CBCu, &func_00390CC0);
    return;
}
}

void Auto_008F9CD0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B684u)));
    acall<uint64_t>(c_, 0x8F9CECu, &func_00390CC0);
    return;
}
}

void Auto_008F9D0C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B684u)));
    acall<uint64_t>(c_, 0x8F9D28u, &func_00390CC0);
    return;
}
}

void Auto_008F9D48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B684u)));
    acall<uint64_t>(c_, 0x8F9D64u, &func_00390CC0);
    return;
}
}

void Auto_008F9D84(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B684u)));
    acall<uint64_t>(c_, 0x8F9DA0u, &func_00390CC0);
    return;
}
}

void Auto_008F9DC4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7B81Cu)));
    acall<uint64_t>(c_, 0x8F9DE0u, &func_00390CC0);
    return;
}
}

void Auto_008F9E18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BA9Cu)));
    acall<uint64_t>(c_, 0x8F9E34u, &func_00390CC0);
    return;
}
}

void Auto_008F9E48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7BA98u)));
    acall<uint64_t>(c_, 0x8F9E64u, &func_00390CC0);
    return;
}
}

void Auto_008F9E84(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C058u)));
    acall<uint64_t>(c_, 0x8F9EA0u, &func_00390CC0);
    return;
}
}

void Auto_008FC310(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C1B8u)));
    acall<uint64_t>(c_, 0x8FC32Cu, &func_00390CC0);
    return;
}
}

void Auto_008FC494(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7C3A4u)));
    acall<uint64_t>(c_, 0x0u, &func_0021500C);
    return;
}
}

void Auto_008FD620(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7CAA4u)));
    acall<uint64_t>(c_, 0x8FD63Cu, &func_00390CC0);
    return;
}
}


void Auto_008FDA58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7CEA4u)));
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7CDFCu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8FDA90u, &func_003FF860);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x3de) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8FDAA8u, &func_003FED10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1e) * 4u)))));
    acall<uint64_t>(c_, 0x8FDAB8u, &func_003FF380, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    acall<uint64_t>(c_, 0x8FDACCu, &func_003FED10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xe) * 4u)))));
    acall<uint64_t>(c_, 0x8FDADCu, &func_003FF380, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x10) * 4u)))));
    acall<uint64_t>(c_, 0x8FDAECu, &func_003FF380, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))));
    return;
}
}

void Auto_008FDF1C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7D0ACu)));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)))) != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint64_t>(c_, 0x8FDF54u, &func_00390C74, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(4) * 4u))))));
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x4a0) * 4u)))))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x8FDF74u, &func_00390C74, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    }
    acall<uint64_t>(c_, 0x8FDF80u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00903C24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7E990u)));
    acall<uint64_t>(c_, 0x903C40u, &func_00390CC0);
    return;
}
}

void Auto_00903C60(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7EA5Cu)));
    acall<uint64_t>(c_, 0x903C7Cu, &func_00390CC0);
    return;
}
}

void Auto_00903C9C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7EA60u)));
    acall<uint64_t>(c_, 0x903CB8u, &func_00390CC0);
    return;
}
}

uint64_t Auto_00903CD8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint64_t uVar1 = 0;
    cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x903D00u, &func_008D64FC, (int64_t)(int32_t)((param_1 + 0x30)))));
    if ((cVar2 != '\0'))
    {
        uVar1 = acall<uint64_t>(c_, 0x903D34u, &func_008D665C, (int64_t)(int32_t)((param_1 + 0x30)));
        if ((((int32_t)(((uVar1 & 0xffffffffu) >> 0x18))) == 1))
        {
            wr8(((uint32_t)((param_1 + 0x40))), (uint8_t)(((int8_t)(((uVar1 & 0xffffffffu) >> 0x18)))));
            return ((uint64_t)(1));
        }
    }
    return ((uint64_t)(1));
}
}

void Auto_00903EB4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7EA64u)));
    acall<uint64_t>(c_, 0x903ED0u, &func_00390CC0);
    return;
}
}

void Auto_00904660(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7EDC4u)));
    acall<uint64_t>(c_, 0x90467Cu, &func_00390CC0);
    return;
}
}


void Auto_00907114(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7F230u)));
    acall<uint64_t>(c_, 0x907130u, &func_00390CC0);
    return;
}
}

void Auto_0090C7BC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7F964u)));
    acall<uint64_t>(c_, 0x90C7D8u, &func_008DFCC0);
    return;
}
}

void Auto_0090C970(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7F9B8u)));
    acall<uint64_t>(c_, 0x90C98Cu, &func_008DFCC0);
    return;
}
}



uint32_t Auto_0090E34C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 0xc))));
    if (((puVar1 != ((uint32_t)(0x0))) && (((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0)))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
        if ((0 < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))))
        {
            uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
            iVar3 = 1;
            puVar2 = ((uint32_t)(((uint32_t)rd32(puVar1))));
            while (1)
            {
                if ((puVar2 != ((uint32_t)(0x0))))
                {
                    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(puVar2));
                    wr32(param_2, (uint32_t)(((uint32_t)rd32(puVar2))));
                    return ((uint32_t)((puVar2) + (uint32_t)((1) * 4u)));
                }
                wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(iVar3));
                puVar2 = ((uint32_t)((puVar1) + (uint32_t)((iVar3) * 4u)));
                iVar3 = (iVar3 + 1);
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    break;
                }
                puVar2 = ((uint32_t)(((uint32_t)rd32(puVar2))));
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

void Auto_0090E3E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x90E408u, &func_0039037C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != 0))
    {
        acall<uint64_t>(c_, 0x90E42Cu, &func_0039037C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    }
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0090E460()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x90E470u, &func_0090E3E8);
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(008F562C, Auto_008F562C, DECOMP_CALLS)
DECOMP_EXPORT(008F56E0, Auto_008F56E0, DECOMP_CALLS)
DECOMP_EXPORT(008F571C, Auto_008F571C, DECOMP_CALLS)
DECOMP_EXPORT(008F57DC, Auto_008F57DC, DECOMP_CALLS)
DECOMP_EXPORT(008F5848, Auto_008F5848, DECOMP_CALLS)
DECOMP_EXPORT(008F5910, Auto_008F5910, DECOMP_CALLS)
DECOMP_EXPORT(008F594C, Auto_008F594C, DECOMP_CALLS)
DECOMP_EXPORT(008F59EC, Auto_008F59EC, DECOMP_CALLS)
DECOMP_EXPORT(008F5A50, Auto_008F5A50, DECOMP_CALLS)
DECOMP_EXPORT(008F5AD0, Auto_008F5AD0, DECOMP_CALLS)
DECOMP_EXPORT(008F5B1C, Auto_008F5B1C, DECOMP_CALLS)
DECOMP_EXPORT(008F5B6C, Auto_008F5B6C, DECOMP_CALLS)
DECOMP_EXPORT(008F5C18, Auto_008F5C18, DECOMP_CALLS)
DECOMP_EXPORT(008F5EAC, Auto_008F5EAC, DECOMP_CALLS)
DECOMP_EXPORT(008F607C, Auto_008F607C, DECOMP_CALLS)
DECOMP_EXPORT(008F61DC, Auto_008F61DC, DECOMP_CALLS)
DECOMP_EXPORT(008F6210, Auto_008F6210, DECOMP_CALLS)
DECOMP_EXPORT(008F6238, Auto_008F6238, DECOMP_CALLS)
DECOMP_EXPORT(008F6260, Auto_008F6260, DECOMP_CALLS)
DECOMP_EXPORT(008F6288, Auto_008F6288, DECOMP_CALLS)
DECOMP_EXPORT(008F62B0, Auto_008F62B0, DECOMP_CALLS)
DECOMP_EXPORT(008F62D8, Auto_008F62D8, DECOMP_CALLS)
DECOMP_EXPORT(008F6300, Auto_008F6300, DECOMP_CALLS)
DECOMP_EXPORT(008F6328, Auto_008F6328, DECOMP_CALLS)
DECOMP_EXPORT(008F6350, Auto_008F6350, DECOMP_CALLS)
DECOMP_EXPORT(008F63A8, Auto_008F63A8, DECOMP_CALLS)
DECOMP_EXPORT(008F63E4, Auto_008F63E4, DECOMP_CALLS)
DECOMP_EXPORT(008F6420, Auto_008F6420, DECOMP_CALLS)
DECOMP_EXPORT(008F645C, Auto_008F645C, DECOMP_CALLS)
DECOMP_EXPORT(008F6498, Auto_008F6498, DECOMP_CALLS)
DECOMP_EXPORT(008F64D4, Auto_008F64D4, DECOMP_CALLS)
DECOMP_EXPORT(008F6554, Auto_008F6554, DECOMP_CALLS)
DECOMP_EXPORT(008F6580, Auto_008F6580, DECOMP_CALLS)
DECOMP_EXPORT(008F65C0, Auto_008F65C0, DECOMP_CALLS)
DECOMP_EXPORT(008F65F8, Auto_008F65F8, DECOMP_CALLS)
DECOMP_EXPORT(008F6624, Auto_008F6624, DECOMP_CALLS)
DECOMP_EXPORT(008F6650, Auto_008F6650, DECOMP_CALLS)
DECOMP_EXPORT(008F668C, Auto_008F668C, DECOMP_CALLS)
DECOMP_EXPORT(008F66B8, Auto_008F66B8, DECOMP_CALLS)
DECOMP_EXPORT(008F6700, Auto_008F6700, DECOMP_CALLS)
DECOMP_EXPORT(008F6738, Auto_008F6738, DECOMP_CALLS)
DECOMP_EXPORT(008F6764, Auto_008F6764, DECOMP_CALLS)
DECOMP_EXPORT(008F6E98, Auto_008F6E98, DECOMP_CALLS)
DECOMP_EXPORT(008F6ED4, Auto_008F6ED4, DECOMP_CALLS)
DECOMP_EXPORT(008F7078, Auto_008F7078, DECOMP_CALLS)
DECOMP_EXPORT(008F70B0, Auto_008F70B0, DECOMP_CALLS)
DECOMP_EXPORT(008F7144, Auto_008F7144, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(008F72A0, Auto_008F72A0, DECOMP_CALLS)
DECOMP_EXPORT(008F7370, Auto_008F7370, DECOMP_CALLS)
DECOMP_EXPORT(008F749C, Auto_008F749C, DECOMP_CALLS)
DECOMP_EXPORT(008F7770, Auto_008F7770, DECOMP_CALLS)
DECOMP_EXPORT(008F7900, Auto_008F7900, DECOMP_CALLS)
DECOMP_EXPORT(008F793C, Auto_008F793C, DECOMP_CALLS)
DECOMP_EXPORT(008F9734, Auto_008F9734, DECOMP_CALLS)
DECOMP_EXPORT(008F9770, Auto_008F9770, DECOMP_CALLS)
DECOMP_EXPORT(008F9C64, Auto_008F9C64, DECOMP_CALLS)
DECOMP_EXPORT(008F9CA0, Auto_008F9CA0, DECOMP_CALLS)
DECOMP_EXPORT(008F9CD0, Auto_008F9CD0, DECOMP_CALLS)
DECOMP_EXPORT(008F9D0C, Auto_008F9D0C, DECOMP_CALLS)
DECOMP_EXPORT(008F9D48, Auto_008F9D48, DECOMP_CALLS)
DECOMP_EXPORT(008F9D84, Auto_008F9D84, DECOMP_CALLS)
DECOMP_EXPORT(008F9DC4, Auto_008F9DC4, DECOMP_CALLS)
DECOMP_EXPORT(008F9E18, Auto_008F9E18, DECOMP_CALLS)
DECOMP_EXPORT(008F9E48, Auto_008F9E48, DECOMP_CALLS)
DECOMP_EXPORT(008F9E84, Auto_008F9E84, DECOMP_CALLS)
DECOMP_EXPORT(008FC310, Auto_008FC310, DECOMP_CALLS)
DECOMP_EXPORT(008FC494, Auto_008FC494, DECOMP_CALLS)
DECOMP_EXPORT(008FD620, Auto_008FD620, DECOMP_CALLS)
DECOMP_EXPORT(008FDA58, Auto_008FDA58, DECOMP_CALLS)
DECOMP_EXPORT(008FDF1C, Auto_008FDF1C, DECOMP_CALLS)
DECOMP_EXPORT(00903C24, Auto_00903C24, DECOMP_CALLS)
DECOMP_EXPORT(00903C60, Auto_00903C60, DECOMP_CALLS)
DECOMP_EXPORT(00903C9C, Auto_00903C9C, DECOMP_CALLS)
DECOMP_EXPORT(00903CD8, Auto_00903CD8, DECOMP_CALLS)
DECOMP_EXPORT(00903EB4, Auto_00903EB4, DECOMP_CALLS)
DECOMP_EXPORT(00904660, Auto_00904660, DECOMP_CALLS)
DECOMP_EXPORT(00907114, Auto_00907114, DECOMP_CALLS)
DECOMP_EXPORT(0090C7BC, Auto_0090C7BC, DECOMP_CALLS)
DECOMP_EXPORT(0090C970, Auto_0090C970, DECOMP_CALLS)
DECOMP_EXPORT(0090E34C, Auto_0090E34C, DECOMP_CALLS)
DECOMP_EXPORT(0090E3E8, Auto_0090E3E8, DECOMP_CALLS)
DECOMP_EXPORT(0090E460, Auto_0090E460, DECOMP_CALLS)

// calls_0090E484.cpp -- functions 0x0090E484-0xDECF76F3 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_0090E670(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint32_t piVar4 = 0;
    iVar2 = ((int32_t)(acall<int64_t>(c_, 0x90E6A4u, &func_0090E484)));
    piVar3 = rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
    if ((piVar3 == ((uint32_t)(0x0))))
    {
LAB_0090e6f8:;
        piVar3 = ((uint32_t)(acall<int32_t>(c_, 0x90E700u, &func_0090E144, (int64_t)(int32_t)(param_1))));
        if ((piVar3 != ((uint32_t)(0x0))))
        {
            wr32(piVar3, (uint32_t)(((int32_t)rd32(param_2))));
            acall<uint64_t>(c_, 0x90E72Cu, &func_008D58AC, (uint64_t)(uint32_t)(((uint32_t)((piVar3) + (uint32_t)((1) * 4u)))), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x4c));
            piVar4 = ((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))));
            wr32(((uint32_t)((piVar3) + (uint32_t)(0x14) * 4u)), (uint32_t)(((int32_t)rd32(piVar4))));
            wr32(piVar4, (uint32_t)(((int32_t)(piVar3))));
            return ((uint32_t)(1));
        }
    }
    else
    {
        iVar1 = ((int32_t)rd32(piVar3));
        while ((iVar1 != ((int32_t)rd32(param_2))))
        {
            piVar3 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(0x14) * 4u))))));
            if ((piVar3 == ((uint32_t)(0x0))))
            {
                goto LAB_0090e6f8;
            }
            iVar1 = ((int32_t)rd32(piVar3));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0090E7A0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        iVar2 = ((int32_t)(acall<int64_t>(c_, 0x90E7D0u, &func_0090E484, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        piVar1 = rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))))));
        if ((piVar1 != ((uint32_t)(0x0))))
        {
            iVar2 = ((int32_t)rd32(piVar1));
            while (1)
            {
                if ((iVar2 == ((int32_t)rd32(param_2))))
                {
                    return ((uint32_t)((piVar1) + (uint32_t)((1) * 4u)));
                }
                piVar1 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(0x14) * 4u))))));
                if ((piVar1 == ((uint32_t)(0x0))))
                {
                    break;
                }
                iVar2 = ((int32_t)rd32(piVar1));
            }
        }
    }
    return ((uint32_t)(0x0));
}
}

void Auto_0090EE38(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(rd32(0x00D80300u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    if ((param_2 != 0))
    {
        if ((param_3 != 0))
        {
            acall<uint64_t>(c_, 0x90EEA0u, &func_0090EC8C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
            return;
        }
    }
    return;
}
}

void Auto_00910F68(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D804E4u)));
    acall<uint64_t>(c_, 0x910F84u, &func_00390CC0);
    return;
}
}

uint8_t Auto_00910F98(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t bVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x910FB0u, &func_00318700);
    bVar2 = ((uint8_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((iVar1 + 0x10))))) & 8) == 0))
    {
        return ((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x118))))) ^ 1)));
    }
    if ((((((int8_t)rd8(((uint32_t)((param_1 + 0x118))))) == '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0x1b8))))) == '\0')) && (((int8_t)rd8(((uint32_t)((param_1 + 600))))) == '\0')))
    {
        bVar2 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x2f8)))));
    }
    return ((uint8_t)((bVar2 ^ 1)));
}
}


void Auto_00914640(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D80790u)));
    acall<uint64_t>(c_, 0x91465Cu, &func_00390CC0);
    return;
}
}

uint8_t Auto_00914FF4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)(1));
    if ((((((uint8_t)rd8(((uint32_t)((param_1 + 0x3c))))) & 4) == 0) && (bVar1 = ((uint8_t)(0)), ((((uint8_t)rd8(((uint32_t)((param_1 + 0x3c))))) & 0x20) != 0))))
    {
        bVar1 = ((uint8_t)(((((uint8_t)rd8(((uint32_t)((param_1 + 0x3c))))) >> 3) & 1)));
    }
    return ((uint8_t)((bVar1 ^ 1)));
}
}

void Auto_0091568C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D81754u)));
    acall<uint64_t>(c_, 0x9156A8u, &func_00390CC0);
    return;
}
}

void Auto_00915790(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D81FFCu)));
    acall<uint64_t>(c_, 0x9157ACu, &func_00390CC0);
    return;
}
}

void Auto_009157CC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    acall<uint64_t>(c_, 0x9157E8u, &func_00390CC0);
    return;
}
}

void Auto_0091584C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8201Cu)));
    acall<uint64_t>(c_, 0x915868u, &func_00380B5C);
    return;
}
}

void Auto_009158C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D82020u)));
    acall<uint64_t>(c_, 0x9158DCu, &func_00380B5C);
    return;
}
}

void Auto_00915934(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8205Cu)));
    acall<uint64_t>(c_, 0x915950u, &func_00380B50);
    return;
}
}

void Auto_00915964(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D821A0u)));
    acall<uint64_t>(c_, 0x915980u, &func_00390CC0);
    return;
}
}

void Auto_00916BB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x916BDCu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0xd0)));
    acall<uint64_t>(c_, 0x916BECu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0xc0)));
    acall<uint64_t>(c_, 0x916BFCu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0xb0)));
    acall<uint64_t>(c_, 0x916C0Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0xa0)));
    acall<uint64_t>(c_, 0x916C1Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x90)));
    acall<uint64_t>(c_, 0x916C2Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x80)));
    acall<uint64_t>(c_, 0x916C3Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x70)));
    acall<uint64_t>(c_, 0x916C4Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x60)));
    acall<uint64_t>(c_, 0x916C5Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x50)));
    acall<uint64_t>(c_, 0x916C6Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x40)));
    acall<uint64_t>(c_, 0x916C7Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x30)));
    acall<uint64_t>(c_, 0x916C8Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x20)));
    acall<uint64_t>(c_, 0x916C9Cu, &func_0038ED34, (uint64_t)(uint32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x916CA8u, &func_0038ED34, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_00916E40(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x916E58u, &func_0038F7C4)));
    uVar2 = acall<uint32_t>(c_, 0x916E7Cu, &func_003903E8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xf), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1959) * 4u)))));
    return uVar2;
}
}

void Auto_00916E98(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x916EACu, &func_0039037C, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00916EC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D823D4u)));
    acall<uint64_t>(c_, 0x916EDCu, &func_00390CC0);
    return;
}
}

uint32_t Auto_00916F08(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x916F20u, &func_000B99A4, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

uint32_t Auto_00916F38(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x916F4Cu, &func_000B9A7C, (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

void Auto_00916F64(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x916F78u, &func_000B9A4C, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00916F8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D823D4u)));
    acall<uint64_t>(c_, 0x916FA8u, &func_00390CC0);
    return;
}
}

void Auto_00917030(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D830E8u)));
    acall<uint64_t>(c_, 0x91704Cu, &func_00390CC0);
    return;
}
}

void Auto_009170C4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D830E8u)));
    acall<uint64_t>(c_, 0x9170E0u, &func_00390CC0);
    return;
}
}

void Auto_00917134(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D83118u)));
    acall<uint64_t>(c_, 0x917150u, &func_00390CC0);
    return;
}
}

uint8_t Auto_00919E7C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x919E8Cu, &func_003E9424);
    return uVar1;
}
}

uint8_t Auto_00919EA4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x919EB4u, &func_003E9424);
    return uVar1;
}
}

void Auto_0091B824(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83CE4u)));
    acall<uint64_t>(c_, 0x91B85Cu, &func_00404670, (uint64_t)(uint32_t)(param_1));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((0x45e) * 4u)));
    acall<uint64_t>(c_, 0x91B868u, &func_0040B114, (uint64_t)(uint32_t)(puVar2));
    while ((((uint32_t)((param_1) + (uint32_t)((0x456) * 4u))) != puVar2))
    {
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)(((-(4))) * 4u)));
        acall<uint64_t>(c_, 0x91B884u, &func_0040B500, (uint64_t)(uint32_t)(puVar2));
    }
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((0x454) * 4u)));
    while ((puVar1 != puVar2))
    {
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)(((-(7))) * 4u)));
        acall<uint64_t>(c_, 0x91B8ACu, &func_0040B114, (uint64_t)(uint32_t)(puVar2));
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x54) * 4u))) != puVar1))
    {
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)(((-(4))) * 4u)));
        acall<uint64_t>(c_, 0x91B8D4u, &func_0040B500, (uint64_t)(uint32_t)(puVar1));
    }
    acall<uint64_t>(c_, 0x91B8E8u, &func_0091B6C4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x91B8F4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0091B9DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83CE4u)));
    acall<uint64_t>(c_, 0x91BA14u, &func_00404670, (uint64_t)(uint32_t)(param_1));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((0x45e) * 4u)));
    acall<uint64_t>(c_, 0x91BA20u, &func_0040B114, (uint64_t)(uint32_t)(puVar2));
    while ((((uint32_t)((param_1) + (uint32_t)((0x456) * 4u))) != puVar2))
    {
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)(((-(4))) * 4u)));
        acall<uint64_t>(c_, 0x91BA3Cu, &func_0040B500, (uint64_t)(uint32_t)(puVar2));
    }
    puVar1 = ((uint32_t)((param_1) + (uint32_t)((0xd4) * 4u)));
    puVar2 = ((uint32_t)((param_1) + (uint32_t)((0x454) * 4u)));
    while ((puVar1 != puVar2))
    {
        puVar2 = ((uint32_t)((puVar2) + (uint32_t)(((-(7))) * 4u)));
        acall<uint64_t>(c_, 0x91BA64u, &func_0040B114, (uint64_t)(uint32_t)(puVar2));
    }
    while ((((uint32_t)((param_1) + (uint32_t)((0x54) * 4u))) != puVar1))
    {
        puVar1 = ((uint32_t)((puVar1) + (uint32_t)(((-(4))) * 4u)));
        acall<uint64_t>(c_, 0x91BA8Cu, &func_0040B500, (uint64_t)(uint32_t)(puVar1));
    }
    acall<uint64_t>(c_, 0x91BAA0u, &func_0091B6C4, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0091BB94()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iStack_44 = 0x00D8BD64u;
    cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x91BBA8u, &func_008D71AC, (uint64_t)(uint32_t)(rd32(0x00D83D90u)))));
    if ((cVar1 == '\0'))
    {
        acall<uint64_t>(c_, 0x91BBC0u, &func_008D718C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFF800Cu) + (uint32_t)(iStack_44)))))));
    }
    return;
}
}

void Auto_0091BBD4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iStack_44 = 0x00D8BD64u;
    cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x91BBE8u, &func_008D71AC, (uint64_t)(uint32_t)(rd32(0x00D83D90u)))));
    if ((cVar1 == '\0'))
    {
        acall<uint64_t>(c_, 0x91BC00u, &func_008D718C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFF800Cu) + (uint32_t)(iStack_44)))))));
    }
    return;
}
}

void Auto_0091BE34(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83DACu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    uVar2 = rd32(0x00D83DB0u);
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91BF18u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83DB0u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91BF34u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91BF50u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar1));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91BF6Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x91BE98u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91BEB0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91BEC8u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91BEE0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0091C028(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83DC4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    uVar2 = rd32(0x00D83DB0u);
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C10Cu, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83DB0u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C128u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C144u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar1));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91C160u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x91C08Cu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C0A4u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C0BCu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C0D4u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0091C21C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83DC8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    uVar2 = rd32(0x00D83DB0u);
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C300u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83DB0u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C31Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C338u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar1));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91C354u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x91C280u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C298u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C2B0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C2C8u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0091C410(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83DCCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    uVar2 = rd32(0x00D83DB0u);
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C4F4u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83DB0u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C510u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C52Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar1));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91C548u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x91C474u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C48Cu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C4A4u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C4BCu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0091C604(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83DD0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    uVar2 = rd32(0x00D83DB0u);
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C6E8u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83DB0u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C704u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar1));
        uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x91C720u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar1));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91C73Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(uVar2))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x91C668u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C680u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C698u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91C6B0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0091F75C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83F6Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    puVar1 = ((uint32_t)(rd32(0x00D83F70u)));
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91F840u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83F70u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91F85Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91F878u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91F894u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x91F7C0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91F7D8u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91F7F0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91F808u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0091FB44(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83F88u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    puVar1 = ((uint32_t)(rd32(0x00D83F70u)));
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91FC28u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83F70u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91FC44u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91FC60u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91FC7Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x91FBA8u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91FBC0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91FBD8u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91FBF0u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0091FD38(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83F8Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    puVar1 = ((uint32_t)(rd32(0x00D83F70u)));
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91FE1Cu, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83F70u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91FE38u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91FE54u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x91FE70u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x91FD9Cu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91FDB4u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91FDCCu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x91FDE4u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00920120(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D83F94u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(((int32_t)(param_2))))));
    puVar1 = ((uint32_t)(rd32(0x00D83F70u)));
    if ((((int32_t)(param_2)) < 9))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((2) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((10) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1a) * 4u)))))));
    }
    else
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x920204u, &func_008D723C, (uint64_t)(uint64_t)(((param_2 & 0x3fffffff) << 2)), (int64_t)(int32_t)(0x88), (uint64_t)(uint32_t)(rd32(0x00D83F70u)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x920220u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x89), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x92023Cu, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8a), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u)), (uint32_t)(uVar2));
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x920258u, &func_008D723C, (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)), (int64_t)(int32_t)(0x8b), (uint64_t)(uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u)), (uint32_t)(uVar2));
    }
    acall<uint64_t>(c_, 0x920184u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x22) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x92019Cu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x23) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x9201B4u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x24) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    acall<uint64_t>(c_, 0x9201CCu, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0x25) * 4u))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x28) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_009232F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D840BCu)));
    acall<uint64_t>(c_, 0x923310u, &func_008D726C);
    return;
}
}


void Auto_0092339C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D840C8u)));
    acall<uint64_t>(c_, 0x9233C4u, &func_0042B8F0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x15) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x1f2a))) * 4u)))))));
    return;
}
}

void Auto_009233F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D840BCu)));
    acall<uint64_t>(c_, 0x923410u, &func_008D726C);
    return;
}
}

void Auto_00923430(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D840BCu)));
    acall<uint64_t>(c_, 0x92344Cu, &func_008D726C);
    return;
}
}

void Auto_00923710(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00428EC4, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00923718(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00428EC4, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00923720(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_00428F54, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00923728(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_00428F54, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

uint32_t Auto_00923D8C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint8_t bVar2 = 0;
    uint32_t uVar3 = 0;
    acall<uint64_t>(c_, 0x923DBCu, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x20)));
    cVar1 = ((int8_t)rd8(((uint32_t)((param_1 + 0x16)))));
    bVar2 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x17)))));
    acall<uint64_t>(c_, 0x923DD0u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x20)));
    uVar3 = ((uint32_t)(0));
    if ((cVar1 == '\0'))
    {
        uVar3 = ((uint32_t)(((((uint64_t)(bVar2)) - 1) >> 0x3f)));
    }
    return uVar3;
}
}

void Auto_00923ED0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84120u)));
    acall<uint64_t>(c_, 0x923EECu, &func_008D726C);
    return;
}
}

void Auto_00923F18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84124u)));
    acall<uint64_t>(c_, 0x923F34u, &func_008D726C);
    return;
}
}

void Auto_00923F54(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84124u)));
    acall<uint64_t>(c_, 0x923F70u, &func_008D726C);
    return;
}
}

void Auto_00923F84(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84128u)));
    acall<uint64_t>(c_, 0x923FA0u, &func_008D726C);
    return;
}
}

void Auto_00923FCC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8412Cu)));
    acall<uint64_t>(c_, 0x923FE8u, &func_008D726C);
    return;
}
}

void Auto_00924014(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84130u)));
    acall<uint64_t>(c_, 0x924030u, &func_008D726C);
    return;
}
}

void Auto_00924050(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84134u)));
    acall<uint64_t>(c_, 0x92406Cu, &func_008D726C);
    return;
}
}

void Auto_0092408C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84138u)));
    acall<uint64_t>(c_, 0x9240A8u, &func_008D726C);
    return;
}
}

void Auto_009240C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8413Cu)));
    acall<uint64_t>(c_, 0x9240E4u, &func_008D726C);
    return;
}
}

void Auto_00924104(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84140u)));
    acall<uint64_t>(c_, 0x924120u, &func_008D726C);
    return;
}
}

void Auto_0092414C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84144u)));
    acall<uint64_t>(c_, 0x924168u, &func_008D726C);
    return;
}
}

uint64_t Auto_00924194()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9241B8u, &func_008D72BC, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D84148u)), (uint64_t)(uint32_t)(rd32(0x00D8414Cu)), (uint64_t)(uint32_t)(rd32(0x00D84150u)), (int64_t)(int32_t)(0xe2));
    return ((uint64_t)(0));
}
}

void Auto_009242AC(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x9242C0u, &func_008D72AC, (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_009243E8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x924408u, &func_008D731C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0xffff), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_0092441C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 8)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x10)))))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    return param_1;
}
}

uint32_t Auto_00924994(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x18)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1c)))))));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    return param_1;
}
}

void Auto_00924CDC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84140u)));
    acall<uint64_t>(c_, 0x924CF8u, &func_008D726C);
    return;
}
}

void Auto_00924D0C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84128u)));
    acall<uint64_t>(c_, 0x924D28u, &func_008D726C);
    return;
}
}

void Auto_00924D3C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84144u)));
    acall<uint64_t>(c_, 0x924D58u, &func_008D726C);
    return;
}
}

void Auto_00924D6C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84120u)));
    acall<uint64_t>(c_, 0x924D88u, &func_008D726C);
    return;
}
}

void Auto_00924DCC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8412Cu)));
    acall<uint64_t>(c_, 0x924DE8u, &func_008D726C);
    return;
}
}

void Auto_00924DFC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84124u)));
    acall<uint64_t>(c_, 0x924E18u, &func_008D726C);
    return;
}
}



void Auto_00929CD4(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0042F8EC, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00929CDC(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0042F8EC, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_00929CE4(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0042FE20, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00929CEC(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0042FE20, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0092A054(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D843ACu)));
    acall<uint64_t>(c_, 0x92A070u, &func_008D726C);
    return;
}
}

void Auto_0092A138(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84414u)));
    acall<uint64_t>(c_, 0x92A154u, &func_008D726C);
    return;
}
}

void Auto_0092A168(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84414u)));
    acall<uint64_t>(c_, 0x92A184u, &func_008D726C);
    return;
}
}

uint8_t Auto_0092AD78(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((!(rdf(0x00D84520u) > rdf(((uint32_t)((param_1 + 0x2c)))))) && (!(rdf(0x00D84520u) > rdf(((uint32_t)((param_1 + 0x34))))))))
    {
        bVar1 = ((uint8_t)((!(rdf(0x00D84520u) > rdf(((uint32_t)((param_1 + 0x30))))))));
    }
    return bVar1;
}
}

void Auto_0092AE1C(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0043789C, (int64_t)(int64_t)((param_1 + (-(4)))));
    return;
}
}

void Auto_0092AE24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8453Cu)));
    acall<uint64_t>(c_, 0x92AE40u, &func_008D726C);
    return;
}
}

void Auto_0092AEA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8453Cu)));
    acall<uint64_t>(c_, 0x92AEC4u, &func_008D726C);
    return;
}
}

uint8_t Auto_0092AED8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if (((((!(rdf(0x00D84520u) > rdf(((uint32_t)((param_1 + 0x2c)))))) && (!(rdf(0x00D84520u) > rdf(((uint32_t)((param_1 + 0x34))))))) && (!(rdf(0x00D84520u) > rdf(((uint32_t)((param_1 + 0x30))))))) && (!(rdf(0x00D84520u) >= rdf(((uint32_t)((param_1 + 0x44))))))))
    {
        return ((uint8_t)((!(rdf(0x00D84520u) >= rdf(((uint32_t)((param_1 + 0x48))))))));
    }
    return 0;
}
}



void Auto_0092C0F8(uint64_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_004394B8, (uint64_t)(uint64_t)(param_1), (int64_t)(int64_t)((param_2 + (-(4)))));
    return;
}
}

void Auto_0092C5D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D4u)));
    acall<uint64_t>(c_, 0x92C5F0u, &func_008D726C);
    return;
}
}

void Auto_0092C604(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    acall<uint64_t>(c_, 0x92C620u, &func_008D726C);
    return;
}
}

void Auto_0092C7B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D4u)));
    acall<uint64_t>(c_, 0x92C7CCu, &func_008D726C);
    return;
}
}

void Auto_0092C7F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D4u)));
    acall<uint64_t>(c_, 0x92C814u, &func_008D726C);
    return;
}
}

void Auto_0092C828(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D4u)));
    acall<uint64_t>(c_, 0x92C844u, &func_008D726C);
    return;
}
}

void Auto_0092C8B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    acall<uint64_t>(c_, 0x92C8D0u, &func_008D726C);
    return;
}
}

void Auto_0092C904(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    acall<uint64_t>(c_, 0x92C920u, &func_008D726C);
    return;
}
}

void Auto_0092C954(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    acall<uint64_t>(c_, 0x92C970u, &func_008D726C);
    return;
}
}

void Auto_0092C998(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    acall<uint64_t>(c_, 0x92C9B4u, &func_008D726C);
    return;
}
}

void Auto_0092C9E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    acall<uint64_t>(c_, 0x92CA04u, &func_008D726C);
    return;
}
}

void Auto_0092CA38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    acall<uint64_t>(c_, 0x92CA54u, &func_008D726C);
    return;
}
}

void Auto_0092CA74(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    acall<uint64_t>(c_, 0x92CA90u, &func_008D726C);
    return;
}
}

void Auto_009301E4(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00440268, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_009301EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D847E8u)));
    acall<uint64_t>(c_, 0x930208u, &func_008D726C);
    return;
}
}

void Auto_00930228(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D847E8u)));
    acall<uint64_t>(c_, 0x930244u, &func_008D726C);
    return;
}
}

void Auto_00930258(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00440274, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930260(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0044032C, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930268(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00440678, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}


void Auto_00930290(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8483Cu)));
    acall<uint64_t>(c_, 0x9302ACu, &func_008D726C);
    return;
}
}

void Auto_00930AD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D848B8u)));
    acall<uint64_t>(c_, 0x930AF4u, &func_008D726C);
    return;
}
}

void Auto_00930B18(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00930B20, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930B30(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00930B38, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930B88(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00442EB0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930B90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x930BA8u, &func_0051C850, (int64_t)(int32_t)((param_1 + 8)));
    return;
}
}

uint8_t Auto_00930BC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x930BD8u, &func_0051CB90, (int64_t)(int32_t)((param_1 + 8)))));
    return uVar1;
}
}

void Auto_00930BF0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D848D4u)));
    acall<uint64_t>(c_, 0x930C0Cu, &func_008D726C);
    return;
}
}

void Auto_00930C40(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_004430D0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930C48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D848D4u)));
    acall<uint64_t>(c_, 0x930C64u, &func_008D726C);
    return;
}
}

void Auto_00930C78(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00443180, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930C80(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00930C88, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930C98(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_00930CA0, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930CF0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00444C48, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930CF8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x930D10u, &func_0051C850, (int64_t)(int32_t)((param_1 + 8)));
    return;
}
}

uint8_t Auto_00930D28(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x930D40u, &func_0051CB90, (int64_t)(int32_t)((param_1 + 8)))));
    return uVar1;
}
}

void Auto_00930D58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84924u)));
    acall<uint64_t>(c_, 0x930D74u, &func_008D726C);
    return;
}
}

void Auto_00930D98(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00444E38, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930DA0(int64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00444EA8, (int64_t)(int64_t)((param_1 + (-(8)))));
    return;
}
}

void Auto_00930FA0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A24u)));
    acall<uint64_t>(c_, 0x930FBCu, &func_008D726C);
    return;
}
}

void Auto_00930FE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A24u)));
    acall<uint64_t>(c_, 0x930FFCu, &func_008D726C);
    return;
}
}

uint8_t Auto_00931010(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x931024u, &func_00536830, (uint64_t)(uint64_t)(param_2))));
    return uVar1;
}
}

uint8_t Auto_00931040(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x931060u, &func_005368A0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5));
    return uVar1;
}
}

uint8_t Auto_00931078(uint64_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x931090u, &func_00448498, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_4))));
    return uVar1;
}
}

uint8_t Auto_00931108(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x931120u, &func_00448678, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

uint8_t Auto_00931160(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x931178u, &func_00448980, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return uVar1;
}
}

uint8_t Auto_00931190(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x9311A8u, &func_00448BC8, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3))));
    return uVar1;
}
}

uint8_t Auto_00931298(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x9312B0u, &func_00448F40, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3));
    return uVar1;
}
}

void Auto_009319C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A88u)));
    acall<uint64_t>(c_, 0x9319E4u, &func_008D726C);
    return;
}
}

void Auto_00931A50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A88u)));
    acall<uint64_t>(c_, 0x931A6Cu, &func_008D726C);
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0090E670, Auto_0090E670, DECOMP_CALLS)
DECOMP_EXPORT(0090E7A0, Auto_0090E7A0, DECOMP_CALLS)
DECOMP_EXPORT(0090EE38, Auto_0090EE38, DECOMP_CALLS)
DECOMP_EXPORT(00910F68, Auto_00910F68, DECOMP_CALLS)
DECOMP_EXPORT(00910F98, Auto_00910F98, DECOMP_CALLS)
DECOMP_EXPORT(00914640, Auto_00914640, DECOMP_CALLS)
DECOMP_EXPORT(00914FF4, Auto_00914FF4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0091568C, Auto_0091568C, DECOMP_CALLS)
DECOMP_EXPORT(00915790, Auto_00915790, DECOMP_CALLS)
DECOMP_EXPORT(009157CC, Auto_009157CC, DECOMP_CALLS)
DECOMP_EXPORT(0091584C, Auto_0091584C, DECOMP_CALLS)
DECOMP_EXPORT(009158C0, Auto_009158C0, DECOMP_CALLS)
DECOMP_EXPORT(00915934, Auto_00915934, DECOMP_CALLS)
DECOMP_EXPORT(00915964, Auto_00915964, DECOMP_CALLS)
DECOMP_EXPORT(00916BB8, Auto_00916BB8, DECOMP_CALLS)
DECOMP_EXPORT(00916E40, Auto_00916E40, DECOMP_CALLS)
DECOMP_EXPORT(00916E98, Auto_00916E98, DECOMP_CALLS)
DECOMP_EXPORT(00916EC0, Auto_00916EC0, DECOMP_CALLS)
DECOMP_EXPORT(00916F08, Auto_00916F08, DECOMP_CALLS)
DECOMP_EXPORT(00916F38, Auto_00916F38, DECOMP_CALLS)
DECOMP_EXPORT(00916F64, Auto_00916F64, DECOMP_CALLS)
DECOMP_EXPORT(00916F8C, Auto_00916F8C, DECOMP_CALLS)
DECOMP_EXPORT(00917030, Auto_00917030, DECOMP_CALLS)
DECOMP_EXPORT(009170C4, Auto_009170C4, DECOMP_CALLS)
DECOMP_EXPORT(00917134, Auto_00917134, DECOMP_CALLS)
DECOMP_EXPORT(00919E7C, Auto_00919E7C, DECOMP_CALLS)
DECOMP_EXPORT(00919EA4, Auto_00919EA4, DECOMP_CALLS)
DECOMP_EXPORT(0091B824, Auto_0091B824, DECOMP_CALLS)
DECOMP_EXPORT(0091B9DC, Auto_0091B9DC, DECOMP_CALLS)
DECOMP_EXPORT(0091BB94, Auto_0091BB94, DECOMP_CALLS)
DECOMP_EXPORT(0091BBD4, Auto_0091BBD4, DECOMP_CALLS)
DECOMP_EXPORT(0091BE34, Auto_0091BE34, DECOMP_CALLS)
DECOMP_EXPORT(0091C028, Auto_0091C028, DECOMP_CALLS)
DECOMP_EXPORT(0091C21C, Auto_0091C21C, DECOMP_CALLS)
DECOMP_EXPORT(0091C410, Auto_0091C410, DECOMP_CALLS)
DECOMP_EXPORT(0091C604, Auto_0091C604, DECOMP_CALLS)
DECOMP_EXPORT(0091F75C, Auto_0091F75C, DECOMP_CALLS)
DECOMP_EXPORT(0091FB44, Auto_0091FB44, DECOMP_CALLS)
DECOMP_EXPORT(0091FD38, Auto_0091FD38, DECOMP_CALLS)
DECOMP_EXPORT(00920120, Auto_00920120, DECOMP_CALLS)
DECOMP_EXPORT(009232F4, Auto_009232F4, DECOMP_CALLS)
DECOMP_EXPORT(0092339C, Auto_0092339C, DECOMP_CALLS)
DECOMP_EXPORT(009233F4, Auto_009233F4, DECOMP_CALLS)
DECOMP_EXPORT(00923430, Auto_00923430, DECOMP_CALLS)
DECOMP_EXPORT(00923710, Auto_00923710, DECOMP_CALLS)
DECOMP_EXPORT(00923718, Auto_00923718, DECOMP_CALLS)
DECOMP_EXPORT(00923720, Auto_00923720, DECOMP_CALLS)
DECOMP_EXPORT(00923728, Auto_00923728, DECOMP_CALLS)
DECOMP_EXPORT(00923D8C, Auto_00923D8C, DECOMP_CALLS)
DECOMP_EXPORT(00923ED0, Auto_00923ED0, DECOMP_CALLS)
DECOMP_EXPORT(00923F18, Auto_00923F18, DECOMP_CALLS)
DECOMP_EXPORT(00923F54, Auto_00923F54, DECOMP_CALLS)
DECOMP_EXPORT(00923F84, Auto_00923F84, DECOMP_CALLS)
DECOMP_EXPORT(00923FCC, Auto_00923FCC, DECOMP_CALLS)
DECOMP_EXPORT(00924014, Auto_00924014, DECOMP_CALLS)
DECOMP_EXPORT(00924050, Auto_00924050, DECOMP_CALLS)
DECOMP_EXPORT(0092408C, Auto_0092408C, DECOMP_CALLS)
DECOMP_EXPORT(009240C8, Auto_009240C8, DECOMP_CALLS)
DECOMP_EXPORT(00924104, Auto_00924104, DECOMP_CALLS)
DECOMP_EXPORT(0092414C, Auto_0092414C, DECOMP_CALLS)
DECOMP_EXPORT(00924194, Auto_00924194, DECOMP_CALLS)
DECOMP_EXPORT(009242AC, Auto_009242AC, DECOMP_CALLS)
DECOMP_EXPORT(009243E8, Auto_009243E8, DECOMP_CALLS)
DECOMP_EXPORT(0092441C, Auto_0092441C, DECOMP_CALLS)
DECOMP_EXPORT(00924994, Auto_00924994, DECOMP_CALLS)
DECOMP_EXPORT(00924CDC, Auto_00924CDC, DECOMP_CALLS)
DECOMP_EXPORT(00924D0C, Auto_00924D0C, DECOMP_CALLS)
DECOMP_EXPORT(00924D3C, Auto_00924D3C, DECOMP_CALLS)
DECOMP_EXPORT(00924D6C, Auto_00924D6C, DECOMP_CALLS)
DECOMP_EXPORT(00924DCC, Auto_00924DCC, DECOMP_CALLS)
DECOMP_EXPORT(00924DFC, Auto_00924DFC, DECOMP_CALLS)
DECOMP_EXPORT(00929CD4, Auto_00929CD4, DECOMP_CALLS)
DECOMP_EXPORT(00929CDC, Auto_00929CDC, DECOMP_CALLS)
DECOMP_EXPORT(00929CE4, Auto_00929CE4, DECOMP_CALLS)
DECOMP_EXPORT(00929CEC, Auto_00929CEC, DECOMP_CALLS)
DECOMP_EXPORT(0092A054, Auto_0092A054, DECOMP_CALLS)
DECOMP_EXPORT(0092A138, Auto_0092A138, DECOMP_CALLS)
DECOMP_EXPORT(0092A168, Auto_0092A168, DECOMP_CALLS)
DECOMP_EXPORT(0092AD78, Auto_0092AD78, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0092AE1C, Auto_0092AE1C, DECOMP_CALLS)
DECOMP_EXPORT(0092AE24, Auto_0092AE24, DECOMP_CALLS)
DECOMP_EXPORT(0092AEA8, Auto_0092AEA8, DECOMP_CALLS)
DECOMP_EXPORT(0092AED8, Auto_0092AED8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0092C0F8, Auto_0092C0F8, DECOMP_CALLS)
DECOMP_EXPORT(0092C5D4, Auto_0092C5D4, DECOMP_CALLS)
DECOMP_EXPORT(0092C604, Auto_0092C604, DECOMP_CALLS)
DECOMP_EXPORT(0092C7B0, Auto_0092C7B0, DECOMP_CALLS)
DECOMP_EXPORT(0092C7F8, Auto_0092C7F8, DECOMP_CALLS)
DECOMP_EXPORT(0092C828, Auto_0092C828, DECOMP_CALLS)
DECOMP_EXPORT(0092C8B4, Auto_0092C8B4, DECOMP_CALLS)
DECOMP_EXPORT(0092C904, Auto_0092C904, DECOMP_CALLS)
DECOMP_EXPORT(0092C954, Auto_0092C954, DECOMP_CALLS)
DECOMP_EXPORT(0092C998, Auto_0092C998, DECOMP_CALLS)
DECOMP_EXPORT(0092C9E8, Auto_0092C9E8, DECOMP_CALLS)
DECOMP_EXPORT(0092CA38, Auto_0092CA38, DECOMP_CALLS)
DECOMP_EXPORT(0092CA74, Auto_0092CA74, DECOMP_CALLS)
DECOMP_EXPORT(009301E4, Auto_009301E4, DECOMP_CALLS)
DECOMP_EXPORT(009301EC, Auto_009301EC, DECOMP_CALLS)
DECOMP_EXPORT(00930228, Auto_00930228, DECOMP_CALLS)
DECOMP_EXPORT(00930258, Auto_00930258, DECOMP_CALLS)
DECOMP_EXPORT(00930260, Auto_00930260, DECOMP_CALLS)
DECOMP_EXPORT(00930268, Auto_00930268, DECOMP_CALLS)
DECOMP_EXPORT(00930290, Auto_00930290, DECOMP_CALLS)
DECOMP_EXPORT(00930AD8, Auto_00930AD8, DECOMP_CALLS)
DECOMP_EXPORT(00930B18, Auto_00930B18, DECOMP_CALLS)
DECOMP_EXPORT(00930B30, Auto_00930B30, DECOMP_CALLS)
DECOMP_EXPORT(00930B88, Auto_00930B88, DECOMP_CALLS)
DECOMP_EXPORT(00930B90, Auto_00930B90, DECOMP_CALLS)
DECOMP_EXPORT(00930BC0, Auto_00930BC0, DECOMP_CALLS)
DECOMP_EXPORT(00930BF0, Auto_00930BF0, DECOMP_CALLS)
DECOMP_EXPORT(00930C40, Auto_00930C40, DECOMP_CALLS)
DECOMP_EXPORT(00930C48, Auto_00930C48, DECOMP_CALLS)
DECOMP_EXPORT(00930C78, Auto_00930C78, DECOMP_CALLS)
DECOMP_EXPORT(00930C80, Auto_00930C80, DECOMP_CALLS)
DECOMP_EXPORT(00930C98, Auto_00930C98, DECOMP_CALLS)
DECOMP_EXPORT(00930CF0, Auto_00930CF0, DECOMP_CALLS)
DECOMP_EXPORT(00930CF8, Auto_00930CF8, DECOMP_CALLS)
DECOMP_EXPORT(00930D28, Auto_00930D28, DECOMP_CALLS)
DECOMP_EXPORT(00930D58, Auto_00930D58, DECOMP_CALLS)
DECOMP_EXPORT(00930D98, Auto_00930D98, DECOMP_CALLS)
DECOMP_EXPORT(00930DA0, Auto_00930DA0, DECOMP_CALLS)
DECOMP_EXPORT(00930FA0, Auto_00930FA0, DECOMP_CALLS)
DECOMP_EXPORT(00930FE0, Auto_00930FE0, DECOMP_CALLS)
DECOMP_EXPORT(00931010, Auto_00931010, DECOMP_CALLS)
DECOMP_EXPORT(00931040, Auto_00931040, DECOMP_CALLS)
DECOMP_EXPORT(00931078, Auto_00931078, DECOMP_CALLS)
DECOMP_EXPORT(00931108, Auto_00931108, DECOMP_CALLS)
DECOMP_EXPORT(00931160, Auto_00931160, DECOMP_CALLS)
DECOMP_EXPORT(00931190, Auto_00931190, DECOMP_CALLS)
DECOMP_EXPORT(00931298, Auto_00931298, DECOMP_CALLS)
DECOMP_EXPORT(009319C8, Auto_009319C8, DECOMP_CALLS)
DECOMP_EXPORT(00931A50, Auto_00931A50, DECOMP_CALLS)
