// calls_0026C350.cpp -- functions 0x0026C350-0xAB64F7EC that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_0026D95C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(((param_1 + (param_3 * 0x34)) + 0x218c))), (uint32_t)(param_2));
    return;
}
}

void Auto_0026D974(double param_1, int32_t param_2, uint64_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)(((param_2 + (param_4 * 0x34)) + 0x21a8))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0026D98C(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(((param_1 + (param_3 * 0x34)) + 0x2190))), (uint32_t)(param_2));
    return;
}
}

void Auto_0026D9A4(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)(((param_1 + (param_3 * 0x34)) + 0x21b4))), (uint32_t)(param_2));
    return;
}
}

void Auto_0026D9BC(double param_1, int32_t param_2, uint64_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)(((param_2 + (param_4 * 0x34)) + 0x21b0))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0026D9D4(double param_1, int32_t param_2, uint64_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wrf(((uint32_t)(((param_2 + (param_4 * 0x34)) + 0x21ac))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0026DBB8(int32_t param_1, uint32_t param_2, uint64_t param_3, uint64_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 0x20))
    {
        wr32(((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x118))), (uint32_t)(param_5));
        return;
    }
    return;
}
}

void Auto_0026DBDC(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 0x20))
    {
        wr32(((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x114))), (uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0026DD50(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0xb0)) + 0x124))), (float)(((float)(param_1))));
        return;
    }
    return;
}
}

void Auto_0026DD74(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 0x20))
    {
        wr32(((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x120))), (uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0026DD94(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0xb0)) + 0x128))), (float)(((float)(param_1))));
        return;
    }
    return;
}
}

void Auto_0026DDB8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    if ((0x1f < param_2))
    {
        return;
    }
    puVar2 = ((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x80)));
    if (((param_3 & 0x1000) != 0))
    {
        wr32(((uint32_t)((puVar2) + (uint32_t)(0x23) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x23) * 4u)))) | 4)));
    }
    if (((param_3 & 1) != 0))
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(0))));
        return;
    }
    if (((param_3 & 0x810) == 0x810))
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(10))));
        return;
    }
    if (((param_3 & 0x804) == 0x804))
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(0xb))));
        return;
    }
    if (((param_3 & 0x820) == 0x820))
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(0xc))));
        return;
    }
    if (((param_3 & 0x400) != 0))
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(9))));
        return;
    }
    if (((param_3 & 0x200) != 0))
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(8))));
        return;
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0x23) * 4u))));
    if (((uVar1 & 8) == 0))
    {
        if (((param_3 & 0x100) != 0))
        {
            wr32(puVar2, (uint32_t)(((uint32_t)(7))));
            return;
        }
        if (((param_3 & 0x40) != 0))
        {
            wr32(puVar2, (uint32_t)(((uint32_t)(6))));
            return;
        }
    }
    else
    {
        if (((param_3 & 0x100) != 0))
        {
            wr32(puVar2, (uint32_t)(((uint32_t)(9))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0x23) * 4u)), (uint32_t)((uVar1 & 0xfffffffbu)));
            return;
        }
        if (((param_3 & 0x40) != 0))
        {
            wr32(puVar2, (uint32_t)(((uint32_t)(8))));
            wr32(((uint32_t)((puVar2) + (uint32_t)(0x23) * 4u)), (uint32_t)((uVar1 & 0xfffffffbu)));
            return;
        }
    }
    if (((param_3 & 0xc) == 0xc))
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(4))));
        return;
    }
    if (((param_3 & 4) == 0))
    {
        if (((param_3 & 0x18) == 0x18))
        {
            wr32(puVar2, (uint32_t)(((uint32_t)(3))));
            return;
        }
        if (((param_3 & 2) != 0))
        {
            wr32(puVar2, (uint32_t)(((uint32_t)(1))));
            return;
        }
        if (((param_3 & 0x10) != 0))
        {
            wr32(puVar2, (uint32_t)(((uint32_t)(5))));
            return;
        }
    }
    wr32(puVar2, (uint32_t)(((uint32_t)(2))));
    return;
}
}

void Auto_0026DF94(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((0x1f < param_2))
    {
        return;
    }
    param_1 = ((int32_t)(((param_1 + (param_2 * 0xb0)) + 0x80)));
    if (((param_3 & 1) != 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    if (((param_3 & 0xc) == 0xc))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(4))));
        return;
    }
    if (((param_3 & 0x18) == 0x18))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(3))));
        return;
    }
    if (((param_3 & 0x400) != 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(10))));
        return;
    }
    if (((param_3 & 0x200) != 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(9))));
        return;
    }
    if (((param_3 & 0x100) != 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(8))));
        return;
    }
    if (((param_3 & 0x80) != 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(7))));
        return;
    }
    if (((param_3 & 0x20) != 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(6))));
        return;
    }
    if (((param_3 & 4) == 0))
    {
        if (((param_3 & 2) != 0))
        {
            wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
            return;
        }
        if (((param_3 & 0x10) != 0))
        {
            wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(5))));
            return;
        }
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(2))));
    return;
}
}

void Auto_0026E110(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0xb0)) + 0xc0))), (float)(((float)(param_1))));
        return;
    }
    return;
}
}

void Auto_0026E130(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 0x20))
    {
        wr32(((uint32_t)(((param_1 + (param_2 * 0xb0)) + 0x110))), (uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0026E150(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((1 < param_4))
    {
        return;
    }
    if ((param_2 < 0x20))
    {
        wr32(((uint32_t)(((param_1 + (((param_2 * 0x2c) + param_4) * 4)) + 0xc4))), (uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0026E184(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((1 < param_4))
    {
        return;
    }
    if ((param_2 < 0x20))
    {
        wr32(((uint32_t)(((param_1 + (((param_2 * 0x2c) + param_4) * 4)) + 0xcc))), (uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0026E1B8(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 0x20))
    {
        wr32(((uint32_t)(((param_1 + (((param_2 * 0x2c) + param_4) * 4)) + 0xd4))), (uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0026E1E4(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 < 0x20))
    {
        wr32(((uint32_t)(((param_1 + (((param_2 * 0x2c) + param_4) * 4)) + 0xe8))), (uint32_t)(param_3));
        return;
    }
    return;
}
}

void Auto_0026E210(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_3 < 0x20))
    {
        wrf(((uint32_t)(((param_2 + (param_3 * 0xb0)) + 0xfc))), (float)(((float)(param_1))));
        return;
    }
    return;
}
}

uint8_t Auto_0026E744(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x268c)))));
}
}

void Auto_0026E7E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int8_t cVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7D098u)));
    cVar4 = ((int8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x2684))))) + '\x01')));
    uVar1 = ((uint64_t)((((((int64_t)(cVar4)) & 0xffffffffu) * 0x24924925) >> 0x20)));
    uVar1 = ((uVar1 + (((((int64_t)(cVar4)) - uVar1) & 0xffffffffu) >> 1)) >> 2);
    cVar4 = ((int8_t)((cVar4 - (((int8_t)((uVar1 << 3))) - ((int8_t)(uVar1))))));
    wr8(((uint32_t)((param_1 + 0x2684))), (uint8_t)(cVar4));
    uVar3 = ((uint32_t)(acall<uint32_t>(c_, 0x26E848u, &func_00204FA8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))))));
    wr32(((uint32_t)(((param_1 + (cVar4 * 4)) + 0x2668))), (uint32_t)(uVar3));
    return;
}
}

uint32_t Auto_0026ECCC(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x26ECE8u, &func_0034EEA0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))), (uint64_t)(uint32_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_0026ED00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x26ED18u, &func_0034DCB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))));
    return uVar1;
}
}

int32_t Auto_0026ED30()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x26ED48u, &func_0034DFEC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))));
    return ((int32_t)(uVar1));
}
}

uint32_t Auto_0026ED60(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7D0A4u)))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x26ED88u, &func_0034E99C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))), (uint64_t)(uint32_t)(param_2))));
    return ((uint32_t)rd32(((uint32_t)(((iVar1 + (iVar2 * 0x54)) + 0x12c48)))));
}
}

int32_t Auto_0026EDBC(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D7D0A4u)))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x26EDE4u, &func_0034E99C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))), (uint64_t)(uint32_t)(param_2))));
    return ((int32_t)(((uint32_t)rd32(((uint32_t)(((iVar1 + (iVar2 * 0x54)) + 0x12c4c)))))));
}
}

void Auto_0026EE18(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x26EE34u, &func_0034DDB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))), (uint64_t)(uint32_t)(param_2));
    return;
}
}

uint32_t Auto_0026EE48(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x26EE64u, &func_0034DE6C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))), (uint64_t)(uint32_t)(param_2));
    return uVar1;
}
}

uint32_t Auto_0026EE7C(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x26EE98u, &func_0034DF8C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))), (uint64_t)(uint32_t)(param_2));
    return uVar1;
}
}

void Auto_0026EEB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    int8_t cVar3 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7D0A0u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u))))) != 0))
    {
        cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x26EEE0u, &func_0034DD00, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7D0A0u)))))))));
        uVar1 = ((uint32_t)rd32(puVar2));
        if ((cVar3 != '\0'))
        {
            wr8(((uint32_t)((param_1 + 0x25c0))), (uint8_t)(((uint8_t)(1))));
        }
        cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x26EEF8u, &func_0034F5B4, (uint64_t)(uint32_t)(uVar1))));
        if ((cVar3 != '\0'))
        {
            wr32(rd32(((uint32_t)((param_1 + 0x2544)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x2544)))))) | 0x4000000)));
        }
    }
    return;
}
}

void Auto_0026EF90(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)((((param_2 >> 3) & 0x1ffffffc) + ((int32_t)rd32(((uint32_t)(((param_1 + (param_3 * 0x34)) + 0x2198))))))));
    wr32(puVar1, (uint32_t)((((uint32_t)rd32(puVar1)) | (1 << (param_2 & 0x1f)))));
    return;
}
}

void Auto_0026EFCC(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    param_1 = ((param_1 + (param_3 * 0x34)) + 0x2180);
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    if ((param_2 == 0))
    {
        puVar1 = rd32(((uint32_t)((param_1 + 0x18))));
        wr32(puVar1, (uint32_t)((((uint32_t)rd32(puVar1)) | 2)));
        return;
    }
    return;
}
}

uint32_t Auto_0026F4E0(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar5 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar6 = 0;
    uint32_t piVar7 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7D0A4u)));
    ppuVar3 = 0x00D7BE28u;
    uVar5 = ((uint32_t)(acall<int32_t>(c_, 0x26F504u, &func_00012F70, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D0A4u)))))))));
    if ((uVar5 != 0))
    {
        iVar6 = 0;
        if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(puVar2)) + 0x12c4c))))) != param_2))
        {
            uVar4 = ((uint64_t)(uVar5));
            iVar6 = 0;
            piVar7 = ((uint32_t)((((int32_t)rd32(puVar2)) + 0x12ca0)));
            do
            {
                iVar6 = (iVar6 + 1);
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    return ((uint32_t)(0));
                }
                iVar1 = ((int32_t)rd32(piVar7));
                piVar7 = ((uint32_t)((piVar7) + (uint32_t)((0x15) * 4u)));
            }
            while ((iVar1 != param_2));
        }
        iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x0u, &func_0034EEA0, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x49e) * 4u)))))), (int64_t)(int32_t)(iVar6))));
        if ((8 < iVar6))
        {
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_0026FD24()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_0026FBCC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



int32_t Auto_002711D4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint64_t uVar3 = 0;
    if (((param_2 != (-(1))) && (((uint32_t)rd32(((uint32_t)((param_1 + 0x54))))) != 0)))
    {
        uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))));
        piVar2 = rd32(((uint32_t)((param_1 + 0x4c))));
        do
        {
            iVar1 = ((int32_t)rd32(piVar2));
            if ((((((uint32_t)rd32(rd32(((uint32_t)(((param_1 + (iVar1 * 0x14)) + 0xec)))))) & 8) == 0) && (((int32_t)rd32(((uint32_t)(((iVar1 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x38)))))))))) == param_2)))
            {
                return iVar1;
            }
            uVar3 = (uVar3 - 1);
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((1) * 4u)));
        }
        while ((uVar3 != 0));
    }
    return (-(1));
}
}

void Auto_00271750(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x271764u, &func_0026E234, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
    return;
}
}

void Auto_00271BE4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002718D4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00274C7C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D194u)));
    wr32(((uint32_t)(rd32(0x00D7D194u))), (uint32_t)(((uint32_t)(rd32(0x00D7D104u)))));
    acall<uint64_t>(c_, 0x274CA0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00274CB4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D1A4u)));
    wr32(((uint32_t)(rd32(0x00D7D1A4u))), (uint32_t)(((uint32_t)(rd32(0x00D7D104u)))));
    acall<uint64_t>(c_, 0x274CD8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00274CEC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D1B4u)));
    wr32(((uint32_t)(rd32(0x00D7D1B4u))), (uint32_t)(((uint32_t)(rd32(0x00D7D104u)))));
    acall<uint64_t>(c_, 0x274D10u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

int32_t Auto_00275C14(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    uint64_t uVar4 = 0;
    if ((param_3 != (-(1))))
    {
        iVar2 = ((param_1 + (param_2 * 0x14)) + 0x210);
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 0x10)))));
        if ((uVar1 != 0))
        {
            piVar3 = rd32(((uint32_t)((iVar2 + 8))));
            uVar4 = ((uint64_t)(uVar1));
            iVar2 = ((int32_t)rd32(piVar3));
            while (1)
            {
                if ((((int32_t)rd32(((uint32_t)(((iVar2 * 4) + ((int32_t)rd32(((uint32_t)(((param_1 + (param_2 * 0x14)) + 0x110)))))))))) == param_3))
                {
                    return iVar2;
                }
                piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    break;
                }
                iVar2 = ((int32_t)rd32(piVar3));
            }
        }
    }
    return (-(1));
}
}

int32_t Auto_00275CAC(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint64_t uVar3 = 0;
    if (((param_2 != (-(1))) && (((uint32_t)rd32(((uint32_t)((param_1 + 0x438))))) != 0)))
    {
        uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x438)))))));
        piVar2 = rd32(((uint32_t)((param_1 + 0x430))));
        do
        {
            while (1)
            {
                iVar1 = ((int32_t)rd32(piVar2));
                if ((((((uint32_t)rd32(rd32(((uint32_t)(((param_1 + (iVar1 * 0x14)) + 0x720)))))) & 8) == 0) && (((int32_t)rd32(((uint32_t)(((iVar1 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x404)))))))))) == param_2)))
                {
                    break;
                }
                uVar3 = (uVar3 - 1);
                piVar2 = ((uint32_t)((piVar2) + (uint32_t)((1) * 4u)));
                if ((uVar3 == 0))
                {
                    return (-(1));
                }
            }
            if ((((int32_t)rd32(((uint32_t)(((iVar1 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x418)))))))))) == param_3))
            {
                return iVar1;
            }
            uVar3 = (uVar3 - 1);
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((1) * 4u)));
        }
        while ((uVar3 != 0));
    }
    return (-(1));
}
}

int32_t Auto_00275D58(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    if (((param_2 != (-(1))) && (((uint32_t)rd32(((uint32_t)((param_1 + 0xcc))))) != 0)))
    {
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xcc)))))));
        iVar3 = 0;
        do
        {
            while (1)
            {
                iVar1 = (iVar3 * 4);
                iVar3 = (iVar3 + 1);
                iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))))))));
                iVar2 = (iVar1 * 4);
                if ((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x98))))) + iVar2))))) == param_2))
                {
                    break;
                }
                uVar4 = (uVar4 - 1);
                if ((uVar4 == 0))
                {
                    return (-(1));
                }
            }
            if ((((int32_t)rd32(((uint32_t)((iVar2 + ((int32_t)rd32(((uint32_t)((param_1 + 0xac)))))))))) == param_3))
            {
                return iVar1;
            }
            uVar4 = (uVar4 - 1);
        }
        while ((uVar4 != 0));
    }
    return (-(1));
}
}

void Auto_00275F38(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint8_t>(c_, 0x275F70u, &func_002B63D0, (double)(((double)(rdf(0x00D7D2E0u)))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_3 + 8))))) + 0xc))))) * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x20))))))))))), (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002760AC(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D7BE28u;
    if (((((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x5d8))))) + 4)))))) & 0x40000) != 0))
    {
        if (((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x67c)))))) & 0x40) == 0))
        {
            if (((((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x67c)))))) & 0x40) == 0) && ((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x688)))))) & 0x40) != 0)) && (iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xa20))))), (iVar1 != 0))))
            {
                acall<uint64_t>(c_, 0x27612Cu, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(rd32(0x00D7D2E8u)));
                acall<uint8_t>(c_, 0x276144u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x52c) * 4u))))))), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x20u)))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
            }
        }
        else
        {
            if (((((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x67c)))))) & 0x40) != 0) && ((((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x688)))))) & 0x40) == 0)) && (iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xa20))))), (iVar1 != 0))))
            {
                acall<uint64_t>(c_, 0x2761A0u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x1Cu)), (uint64_t)(uint32_t)(rd32(0x00D7D2E4u)));
                acall<uint8_t>(c_, 0x2761B8u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x52c) * 4u))))))), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x1Cu)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
            }
        }
    }
    return;
}
}

uint32_t Auto_002761C8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    if ((param_2 == (-(1))))
    {
LAB_002761f4:;
        iVar4 = 0;
    }
    else
    {
        uVar5 = ((uint32_t)(0));
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x5e0)))));
        do
        {
            iVar4 = iVar2;
            uVar3 = acall<uint32_t>(c_, 0x27622Cu, &func_0026E2A0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5dc)))))));
            bVar1 = ((uint8_t)((uVar3 <= uVar5)));
            uVar5 = (uVar5 + 1);
            if (bVar1)
            {
                goto LAB_002761f4;
            }
            iVar2 = (iVar4 + 0xb0);
        }
        while (((((int32_t)rd32(((uint32_t)((iVar4 + 0x80))))) == (-(1))) || (param_2 != ((int32_t)rd32(((uint32_t)((iVar4 + 0x80))))))));
    }
    return ((uint32_t)(iVar4));
}
}

uint8_t Auto_0027625C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    uint32_t pfVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    double dVar8 = 0;
    double dVar9 = 0;
    double dVar10 = 0;
    double dVar11 = 0;
    double dVar12 = 0;
    double dVar13 = 0;
    if ((((((int8_t)rd8(((uint32_t)((param_2) + (uint32_t)((6) * 4u))))) != '\0') && ((((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x5d8))))) + 4)))))) & 0x40) == 0)) && (!(rdf(((uint32_t)((param_1 + 0x508)))) > rdf(0x00D7D2D8u)))))
    {
        pfVar5 = ((uint32_t)(acall<int32_t>(c_, 0x2762FCu, &func_0026E25C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5dc)))))))));
        dVar10 = ((double)(rdf(param_2)));
        dVar12 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
        dVar11 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)))));
        dVar13 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)))));
        dVar6 = acall<double>(c_, 0x27631Cu, &func_0026E280, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5dc)))))));
        fVar1 = ((float)((dVar6 * dVar6)));
        dVar8 = ((double)(rdf(((uint32_t)((pfVar5) + (uint32_t)(2) * 4u)))));
        dVar7 = ((double)(rdf(pfVar5)));
        fVar2 = ((float)((((double)((rdf(param_2) + rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)))))) - dVar7)));
        fVar3 = ((float)((((double)((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) + rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)))))) - dVar8)));
        fVar2 = (fVar2 * fVar2);
        fVar3 = (fVar3 * fVar3);
        if ((((!(fVar1 > (fVar2 + fVar3))) && (fVar4 = ((float)((((double)((rdf(param_2) - rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)))))) - dVar7))), fVar4 = (fVar4 * fVar4), (!(fVar1 > (fVar3 + fVar4))))) && (fVar3 = ((float)((((double)((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)))))) - dVar8))), fVar3 = (fVar3 * fVar3), ((!(fVar1 > (fVar2 + fVar3))) && (!(fVar1 > (fVar4 + fVar3)))))))
        {
            if (((!(dVar7 > ((double)(((float)((dVar10 - dVar11))))))) || (!(((double)(((float)((dVar10 + dVar11))))) > dVar7))))
            {
                dVar9 = ((double)(((float)((dVar12 - dVar13)))));
            }
            else
            {
                dVar9 = ((double)(((float)((dVar12 - dVar13)))));
                if (((dVar9 < ((double)(((float)((dVar6 + dVar8)))))) && (((float)((dVar8 - dVar6))) < ((float)((dVar12 + dVar13))))))
                {
                    return 0;
                }
            }
            if ((((dVar9 < dVar8) && (dVar8 < ((double)(((float)((dVar12 + dVar13))))))) && (((double)(((float)((dVar10 - dVar11))))) < ((double)(((float)((dVar6 + dVar7))))))))
            {
                return ((uint8_t)((!(((float)((dVar10 + dVar11))) > ((float)((dVar7 - dVar6)))))));
            }
            return 1;
        }
    }
    return 0;
}
}

uint32_t Auto_00276708(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t puVar6 = 0;
    if ((param_3 == (-(1))))
    {
LAB_00276744:;
        puVar5 = ((uint32_t)(0x0));
    }
    else
    {
        uVar4 = ((uint32_t)(0));
        puVar6 = rd32(((uint32_t)((param_1 + 0x5e0))));
        do
        {
            puVar5 = puVar6;
            puVar6 = ((uint32_t)((puVar5) + (uint32_t)((0x2c) * 4u)));
            uVar2 = acall<uint32_t>(c_, 0x276794u, &func_0026E2A0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5dc)))))));
            bVar1 = ((uint8_t)((uVar2 <= uVar4)));
            uVar4 = (uVar4 + 1);
            if (bVar1)
            {
                goto LAB_00276744;
            }
        }
        while ((((((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x20) * 4u)))) == (-(1))) || (param_3 != ((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x20) * 4u)))))) || (iVar3 = acall<int32_t>(c_, 0x2767C4u, &func_00275BFC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar5) + (uint32_t)(0x22) * 4u)))))), ((param_2 != iVar3) && (iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x2767D8u, &func_00276580, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar5)))))), (param_2 != iVar3))))));
    }
    return puVar5;
}
}

void Auto_002767E4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    if (((-(1)) < ((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x5d8))))) + 4))))))))
    {
        wr32(((uint32_t)((param_1 + 0xa30))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((param_1 + 0xa2c))), (uint32_t)(0xffbbbbffu));
        wr32(((uint32_t)((param_1 + 0xa28))), (uint32_t)(0xbbffbbffu));
        wr32(((uint32_t)((param_1 + 0xa24))), (uint32_t)(0xffffffffu));
        return;
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x27684Cu, &func_0026E2B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5dc)))))))));
    uVar1 = 0xffbbbbffu;
    uVar3 = 0xbbbbffffu;
    if ((iVar2 != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x276894u, &func_0026E2B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x5dc)))))))));
        uVar1 = 0xbbbbffffu;
        uVar3 = 0xffbbbbffu;
        if ((iVar2 != 1))
        {
            return;
        }
    }
    wr32(((uint32_t)((param_1 + 0xa24))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0xa28))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0xa30))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 0xa2c))), (uint32_t)(uVar3));
    return;
}
}

uint8_t Auto_00276F30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_1 != (-(1))))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x276F58u, &func_0009924C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7D310u)))))), (int64_t)(int32_t)(param_1))));
    }
    return uVar1;
}
}

void Auto_00277188(double param_1, int32_t param_2, uint32_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    ppuVar3 = 0x00D7BE28u;
    if (((((uint32_t)rd32(rd32(((uint32_t)((param_2 + 0x67c)))))) & 8) == 0))
    {
        if (((((uint32_t)rd32(rd32(((uint32_t)((param_2 + 0x688)))))) & 8) != 0))
        {
            ppuVar3 = 0x00D7BE28u;
            acall<uint8_t>(c_, 0x27725Cu, &func_002B63D0, (double)(((double)(rdf(0x00D7D314u)))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((param_2 + 0x20))))))), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0));
        }
    }
    else
    {
        if (((((uint32_t)rd32(rd32(((uint32_t)((param_2 + 0x688)))))) & 8) == 0))
        {
            ppuVar3 = 0x00D7BE28u;
            acall<uint8_t>(c_, 0x2772ACu, &func_002B63D0, (double)(((double)(rdf(0x00D7D314u)))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x20))))) + 8)))))), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0));
        }
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2 + 0x5d8)))));
    if (((((uint32_t)rd32(rd32(((uint32_t)((iVar1 + 4)))))) & 0x10) == 0))
    {
        if (((((uint32_t)rd32(rd32(((uint32_t)((iVar1 + 0x10)))))) & 0x10) == 0))
        {
            goto LAB_00277204;
        }
        dVar6 = ((double)(((float)((param_1 + param_1)))));
        acall<uint8_t>(c_, 0x27730Cu, &func_002B63D0, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x52c) * 4u))))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x20))))) + 0x10)))))), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0));
        dVar5 = acall<double>(c_, 0x277210u, &func_0026E254, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x5dc)))))));
        dVar4 = ((double)(rdf(((uint32_t)((param_2 + 0x530))))));
        if ((!(((double)(((float)((dVar5 - dVar4))))) > dVar6)))
        {
            goto LAB_002772cc;
        }
    }
    else
    {
        if (((((uint32_t)rd32(rd32(((uint32_t)((iVar1 + 0x10)))))) & 0x10) == 0))
        {
            acall<uint64_t>(c_, 0x277390u, &func_00276E14, (int64_t)(int32_t)(3));
            acall<uint8_t>(c_, 0x277360u, &func_002B63D0, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x52c) * 4u))))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x20))))) + 0xc)))))), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0));
            dVar4 = acall<double>(c_, 0x2772B8u, &func_0026E254, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x5dc)))))));
            wrf(((uint32_t)((param_2 + 0x530))), (float)(((float)(dVar4))));
        }
LAB_00277204:;
        dVar6 = ((double)(((float)((param_1 + param_1)))));
        dVar5 = acall<double>(c_, 0x2772D4u, &func_0026E254, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x5dc)))))));
        dVar4 = ((double)(rdf(((uint32_t)((param_2 + 0x530))))));
        if ((!(((double)(((float)((dVar5 - dVar4))))) > dVar6)))
        {
LAB_002772cc:;
            dVar4 = acall<double>(c_, 0x2773B4u, &func_0026E254, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x5dc)))))));
            wrf(((uint32_t)((param_2 + 0x530))), (float)(((float)(dVar4))));
            uVar2 = ((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x5d8))))) + 4))))));
            goto joined_r0x002772f0;
        }
    }
    uVar2 = ((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x5d8))))) + 4))))));
    wrf(((uint32_t)((param_2 + 0x530))), (float)(((float)((dVar6 + dVar4)))));
joined_r0x002772f0:;
    if (((uVar2 & 0x10) == 0))
    {
        acall<uint8_t>(c_, 0x277380u, &func_002B63D0, (double)(((double)(rdf(((uint32_t)((param_2 + 0x530))))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x20))))) + 4)))))), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0));
        return;
    }
    acall<uint8_t>(c_, 0x2773A8u, &func_002B63D0, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x52c) * 4u))))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x20))))) + 4)))))), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00278D60()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002780DC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_00279460(double param_1, double param_2, double param_3, double param_4, double param_5, int32_t param_6, uint32_t param_7, int32_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t pfVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    double dVar8 = 0;
    double dVar9 = 0;
    ppuVar3 = 0x00D7BE28u;
    dVar5 = ((double)(((float)((param_3 - param_5)))));
    dVar6 = ((double)(((float)((param_2 + param_4)))));
    dVar8 = ((double)(((float)((param_2 - param_4)))));
    pfVar4 = ((uint32_t)(acall<int32_t>(c_, 0x2794C8u, &func_0026E25C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_6 + 0x5dc)))))))));
    puVar1 = rd32(((uint32_t)((param_8 + 8))));
    dVar5 = ((double)(((float)((((double)(rdf(((uint32_t)((pfVar4) + (uint32_t)(2) * 4u))))) - dVar5)))));
    dVar6 = ((double)(((float)((dVar6 - ((double)(rdf(pfVar4))))))));
    dVar8 = ((double)(((float)((((double)(rdf(pfVar4))) - dVar8)))));
    dVar7 = ((double)(((float)((((double)(((float)((param_3 + param_5))))) - ((double)(rdf(((uint32_t)((pfVar4) + (uint32_t)(2) * 4u))))))))));
    acall<uint64_t>(c_, 0x27951Cu, &func_00278FA8, (double)(dVar5), (double)(dVar8), (double)(dVar6), (double)(param_1), (int64_t)(int32_t)(param_6), (uint64_t)(uint32_t)(param_7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(3) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4) * 4u))))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_8 + 8)))));
    acall<uint64_t>(c_, 0x279554u, &func_00278FA8, (double)(dVar7), (double)(dVar6), (double)(dVar8), (double)(((double)(((float)((param_1 + ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x5b8) * 4u)))))))))))), (int64_t)(int32_t)(param_6), (uint64_t)(uint32_t)(param_7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x34)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x28)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x2c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x30)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x38)))))));
    dVar9 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x5b9) * 4u))))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_8 + 8)))));
    acall<uint64_t>(c_, 0x27958Cu, &func_00278FA8, (double)(dVar8), (double)(dVar7), (double)(dVar5), (double)(((double)(((float)((param_1 + dVar9)))))), (int64_t)(int32_t)(param_6), (uint64_t)(uint32_t)(param_7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x48)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x3c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x40)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x44)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x4c)))))));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_8 + 8)))));
    acall<uint64_t>(c_, 0x2795C0u, &func_00278FA8, (double)(dVar6), (double)(dVar5), (double)(dVar7), (double)(((double)(((float)((param_1 - dVar9)))))), (int64_t)(int32_t)(param_6), (uint64_t)(uint32_t)(param_7), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x20)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x14)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x18)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x1c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x24)))))));
    return;
}
}

void Auto_00285184(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x438)))));
    if ((uVar3 != 0))
    {
        iVar4 = 0;
        do
        {
            while (1)
            {
                iVar2 = ((((int32_t)rd32(((uint32_t)(((iVar4 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 0x430)))))))))) * 0x14) + param_1);
                if ((((((uint32_t)rd32(rd32(((uint32_t)((iVar2 + 0x720)))))) & 1) != 0) || ((((uint32_t)rd32(rd32(((uint32_t)((iVar2 + 0x72c)))))) & 1) == 0)))
                {
                    break;
                }
                acall<uint64_t>(c_, 0x285240u, &func_00284CD4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(iVar4));
                wr32(rd32(((uint32_t)((iVar2 + 0x720)))), (uint32_t)((((uint32_t)rd32(rd32(((uint32_t)((iVar2 + 0x720)))))) | 8)));
                uVar3 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x438)))));
                uVar1 = ((uint32_t)((iVar4 + 1)));
                iVar4 = (iVar4 + 1);
                if ((uVar3 <= uVar1))
                {
                    return;
                }
            }
            uVar1 = ((uint32_t)((iVar4 + 1)));
            iVar4 = (iVar4 + 1);
        }
        while ((uVar1 < uVar3));
    }
    return;
}
}

void Auto_00286E28()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D590u)));
    wr32(((uint32_t)(rd32(0x00D7D590u))), (uint32_t)(((uint32_t)(rd32(0x00D7D33Cu)))));
    acall<uint64_t>(c_, 0x286E4Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00286E60()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D5A0u)));
    wr32(((uint32_t)(rd32(0x00D7D5A0u))), (uint32_t)(((uint32_t)(rd32(0x00D7D33Cu)))));
    acall<uint64_t>(c_, 0x286E84u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00286E98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D604u)));
    wr32(((uint32_t)(rd32(0x00D7D604u))), (uint32_t)(((uint32_t)(rd32(0x00D7D33Cu)))));
    acall<uint64_t>(c_, 0x286EBCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00286ED0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D648u)));
    wr32(((uint32_t)(rd32(0x00D7D648u))), (uint32_t)(((uint32_t)(rd32(0x00D7D33Cu)))));
    acall<uint64_t>(c_, 0x286EF4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00286F08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7D64Cu)));
    wr32(((uint32_t)(rd32(0x00D7D64Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7D33Cu)))));
    acall<uint64_t>(c_, 0x286F2Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_0028DB40()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x28DB50u, &func_0028CEC4)));
    return uVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0026D95C, Auto_0026D95C, DECOMP_CALLS)
DECOMP_EXPORT(0026D974, Auto_0026D974, DECOMP_CALLS)
DECOMP_EXPORT(0026D98C, Auto_0026D98C, DECOMP_CALLS)
DECOMP_EXPORT(0026D9A4, Auto_0026D9A4, DECOMP_CALLS)
DECOMP_EXPORT(0026D9BC, Auto_0026D9BC, DECOMP_CALLS)
DECOMP_EXPORT(0026D9D4, Auto_0026D9D4, DECOMP_CALLS)
DECOMP_EXPORT(0026DBB8, Auto_0026DBB8, DECOMP_CALLS)
DECOMP_EXPORT(0026DBDC, Auto_0026DBDC, DECOMP_CALLS)
DECOMP_EXPORT(0026DD50, Auto_0026DD50, DECOMP_CALLS)
DECOMP_EXPORT(0026DD74, Auto_0026DD74, DECOMP_CALLS)
DECOMP_EXPORT(0026DD94, Auto_0026DD94, DECOMP_CALLS)
DECOMP_EXPORT(0026DDB8, Auto_0026DDB8, DECOMP_CALLS)
DECOMP_EXPORT(0026DF94, Auto_0026DF94, DECOMP_CALLS)
DECOMP_EXPORT(0026E110, Auto_0026E110, DECOMP_CALLS)
DECOMP_EXPORT(0026E130, Auto_0026E130, DECOMP_CALLS)
DECOMP_EXPORT(0026E150, Auto_0026E150, DECOMP_CALLS)
DECOMP_EXPORT(0026E184, Auto_0026E184, DECOMP_CALLS)
DECOMP_EXPORT(0026E1B8, Auto_0026E1B8, DECOMP_CALLS)
DECOMP_EXPORT(0026E1E4, Auto_0026E1E4, DECOMP_CALLS)
DECOMP_EXPORT(0026E210, Auto_0026E210, DECOMP_CALLS)
DECOMP_EXPORT(0026E744, Auto_0026E744, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0026E7E4, Auto_0026E7E4, DECOMP_CALLS)
DECOMP_EXPORT(0026ECCC, Auto_0026ECCC, DECOMP_CALLS)
DECOMP_EXPORT(0026ED00, Auto_0026ED00, DECOMP_CALLS)
DECOMP_EXPORT(0026ED30, Auto_0026ED30, DECOMP_CALLS)
DECOMP_EXPORT(0026ED60, Auto_0026ED60, DECOMP_CALLS)
DECOMP_EXPORT(0026EDBC, Auto_0026EDBC, DECOMP_CALLS)
DECOMP_EXPORT(0026EE18, Auto_0026EE18, DECOMP_CALLS)
DECOMP_EXPORT(0026EE48, Auto_0026EE48, DECOMP_CALLS)
DECOMP_EXPORT(0026EE7C, Auto_0026EE7C, DECOMP_CALLS)
DECOMP_EXPORT(0026EEB0, Auto_0026EEB0, DECOMP_CALLS)
DECOMP_EXPORT(0026EF90, Auto_0026EF90, DECOMP_CALLS)
DECOMP_EXPORT(0026EFCC, Auto_0026EFCC, DECOMP_CALLS)
DECOMP_EXPORT(0026F4E0, Auto_0026F4E0, DECOMP_CALLS)
DECOMP_EXPORT(0026FD24, Auto_0026FD24, DECOMP_CALLS)
DECOMP_EXPORT(002711D4, Auto_002711D4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00271750, Auto_00271750, DECOMP_CALLS)
DECOMP_EXPORT(00271BE4, Auto_00271BE4, DECOMP_CALLS)
DECOMP_EXPORT(00274C7C, Auto_00274C7C, DECOMP_CALLS)
DECOMP_EXPORT(00274CB4, Auto_00274CB4, DECOMP_CALLS)
DECOMP_EXPORT(00274CEC, Auto_00274CEC, DECOMP_CALLS)
DECOMP_EXPORT(00275C14, Auto_00275C14, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00275CAC, Auto_00275CAC, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00275D58, Auto_00275D58, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00275F38, Auto_00275F38, DECOMP_CALLS)
DECOMP_EXPORT(002760AC, Auto_002760AC, DECOMP_CALLS)
DECOMP_EXPORT(002761C8, Auto_002761C8, DECOMP_CALLS)
DECOMP_EXPORT(0027625C, Auto_0027625C, DECOMP_CALLS)
DECOMP_EXPORT(00276708, Auto_00276708, DECOMP_CALLS)
DECOMP_EXPORT(002767E4, Auto_002767E4, DECOMP_CALLS)
DECOMP_EXPORT(00276F30, Auto_00276F30, DECOMP_CALLS)
DECOMP_EXPORT(00277188, Auto_00277188, DECOMP_CALLS)
DECOMP_EXPORT(00278D60, Auto_00278D60, DECOMP_CALLS)
DECOMP_EXPORT(00279460, Auto_00279460, DECOMP_CALLS)
DECOMP_EXPORT(00285184, Auto_00285184, DECOMP_CALLS)
DECOMP_EXPORT(00286E28, Auto_00286E28, DECOMP_CALLS)
DECOMP_EXPORT(00286E60, Auto_00286E60, DECOMP_CALLS)
DECOMP_EXPORT(00286E98, Auto_00286E98, DECOMP_CALLS)
DECOMP_EXPORT(00286ED0, Auto_00286ED0, DECOMP_CALLS)
DECOMP_EXPORT(00286F08, Auto_00286F08, DECOMP_CALLS)
DECOMP_EXPORT(0028DB40, Auto_0028DB40, DECOMP_CALLS)

// calls_00299744.cpp -- functions 0x00299744-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_0029BA88(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x29BAACu, &func_00059E1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x44)))))));
    return;
}
}

void Auto_0029BAC0(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7DE14u)));
    if ((param_3 < 3))
    {
        acall<uint64_t>(c_, 0x29BB10u, &func_00059E1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((rd32(0x00D7DE14u) + (param_3 * 4)))))) * 4)) + 0x44)))))));
        acall<uint64_t>(c_, 0x29BB30u, &func_00059E1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)((param_3 * 4))))) + (uint32_t)(0xc))))) * 4)) + 0x44)))))));
    }
    return;
}
}

void Auto_0029BB50(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7DE14u)));
    acall<uint64_t>(c_, 0x29BB94u, &func_00059E1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)(((rd32(0x00D7DE14u) + (param_3 * 4)) + 0x18))))) * 4)) + 0x44)))))));
    acall<uint64_t>(c_, 0x29BBB4u, &func_00059E1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)((param_3 * 4))))) + (uint32_t)(0x20))))) * 4)) + 0x44)))))));
    acall<uint64_t>(c_, 0x29BBD4u, &func_00059E1C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((((uint32_t)((puVar1) + (uint32_t)((param_3 * 4))))) + (uint32_t)(0x28))))) * 4)) + 0x44)))))));
    return;
}
}

uint32_t Auto_0029C78C(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    int32_t iVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7DE24u)));
    ppuVar3 = 0x00D7BE28u;
    uVar4 = acall<uint32_t>(c_, 0x29C7C0u, &func_0038AF80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7DE24u)))))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29C7D0u, &func_003F5204, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar4))));
    if (((cVar5 != '\0') || (cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29C7ECu, &func_003F5204, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x800)))), (cVar5 != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x29C810u, &func_0029B9C0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
        return ((uint32_t)(1));
    }
    uVar4 = acall<uint32_t>(c_, 0x29C840u, &func_0038AF74, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29C850u, &func_003F5204, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar4))));
    if ((cVar5 != '\0'))
    {
        acall<uint64_t>(c_, 0x29C86Cu, &func_0029B9C0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(2));
        return ((uint32_t)(1));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29C888u, &func_003F50AC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x11000))));
    if ((cVar5 == '\0'))
    {
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29C938u, &func_003F50AC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x44000))));
        if ((cVar5 == '\0'))
        {
            iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
            goto LAB_0029c8ac;
        }
        iVar6 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + 1);
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(iVar6));
        if ((iVar6 < 2))
        {
            goto LAB_0029c8ac;
        }
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29C90Cu, &func_003F5204, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x44000))));
        if ((cVar5 == '\0'))
        {
            goto LAB_0029c97c;
        }
    }
    else
    {
        iVar6 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(1)));
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(iVar6));
        if (((-(1)) < iVar6))
        {
            goto LAB_0029c8ac;
        }
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29C96Cu, &func_003F5204, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x11000))));
        if ((cVar5 != '\0'))
        {
LAB_0029c97c:;
            iVar6 = 1;
            wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(1))));
            goto LAB_0029c8ac;
        }
    }
    iVar6 = 0;
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
LAB_0029c8ac:;
    if ((iVar1 != iVar6))
    {
        if ((iVar6 == 0))
        {
            acall<uint8_t>(c_, 0x29C8F4u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fc) * 4u)))) + (uint32_t)(0xc)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
        }
        else
        {
            if ((iVar6 == 1))
            {
                acall<uint8_t>(c_, 0x29C9A8u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fc) * 4u)))) + (uint32_t)(0x10)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
            }
        }
        acall<uint64_t>(c_, 0x29C8D4u, &func_0029B9C0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0029C9B0(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    int32_t iVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7DE24u)));
    ppuVar3 = 0x00D7BE28u;
    uVar4 = acall<uint32_t>(c_, 0x29C9E4u, &func_0038AF80, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7DE24u)))))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29C9F4u, &func_003F5204, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar4))));
    if (((cVar5 != '\0') || (cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29CA10u, &func_003F5204, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x800)))), (cVar5 != '\0'))))
    {
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
        acall<uint64_t>(c_, 0x29CA34u, &func_0029B9C0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
        return ((uint32_t)(1));
    }
    uVar4 = acall<uint32_t>(c_, 0x29CA64u, &func_0038AF74, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29CA74u, &func_003F5204, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar4))));
    if ((cVar5 != '\0'))
    {
        acall<uint64_t>(c_, 0x29CA90u, &func_0029B9C0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(2));
        return ((uint32_t)(1));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29CAACu, &func_003F50AC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x11000))));
    if ((cVar5 == '\0'))
    {
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29CB80u, &func_003F50AC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x44000))));
        if ((cVar5 == '\0'))
        {
            iVar6 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
            goto LAB_0029cad0;
        }
        iVar6 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + 1);
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(iVar6));
        if ((iVar6 < 3))
        {
            goto LAB_0029cad0;
        }
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29CB54u, &func_003F5204, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x44000))));
        if ((cVar5 == '\0'))
        {
            goto LAB_0029cbc4;
        }
    }
    else
    {
        iVar6 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(1)));
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(iVar6));
        if (((-(1)) < iVar6))
        {
            goto LAB_0029cad0;
        }
        cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x29CBB4u, &func_003F5204, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x11000))));
        if ((cVar5 != '\0'))
        {
LAB_0029cbc4:;
            iVar6 = 2;
            wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(2))));
            goto LAB_0029cad0;
        }
    }
    iVar6 = 0;
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
LAB_0029cad0:;
    if ((iVar1 != iVar6))
    {
        if ((iVar6 == 1))
        {
            acall<uint8_t>(c_, 0x29CB0Cu, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fc) * 4u)))) + (uint32_t)(4)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
        }
        else
        {
            if ((iVar6 == 2))
            {
                acall<uint8_t>(c_, 0x29CB3Cu, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fc) * 4u)))) + (uint32_t)(8)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
            }
            else
            {
                if ((iVar6 == 0))
                {
                    acall<uint8_t>(c_, 0x29CBE8u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x7fc) * 4u)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
                }
            }
        }
        acall<uint64_t>(c_, 0x29CB1Cu, &func_0029B9C0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    }
    return ((uint32_t)(0));
}
}

void Auto_0029DF3C(uint64_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x29DF5Cu, &func_002044F4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7DE30u)))))))));
    if ((cVar2 == '\0'))
    {
        acall<uint8_t>(c_, 0x29DF84u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x7fc) * 4u)))) + (uint32_t)(0x3c)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
        return;
    }
    acall<uint8_t>(c_, 0x29DFB4u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x7fc) * 4u)))) + (uint32_t)(0x44)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0029DFCC(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7DE18u)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D7DE18u) + 0xe4)))));
    acall<double>(c_, 0x29E000u, &func_0026E3D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    acall<uint8_t>(c_, 0x29E014u, &func_002B63F4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xe8)))));
    acall<double>(c_, 0x29E024u, &func_0026E394, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    acall<uint8_t>(c_, 0x29E038u, &func_002B63F4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(0xec)))));
    acall<double>(c_, 0x29E048u, &func_0026E348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    acall<uint8_t>(c_, 0x29E05Cu, &func_002B63F4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0029E080(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t puVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x29E0B4u, &func_002044F4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7DE30u)))))))));
    if ((cVar3 == '\0'))
    {
        puVar4 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x7fc) * 4u)));
        acall<uint8_t>(c_, 0x29E0DCu, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x38)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    }
    else
    {
        puVar4 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x7fc) * 4u)));
        acall<uint8_t>(c_, 0x29E100u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x7fd) * 4u))))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0x40)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0xe4)))));
    acall<double>(c_, 0x29E0ECu, &func_0026E3D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    acall<uint8_t>(c_, 0x29E124u, &func_002B63F4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0xe8)))));
    acall<double>(c_, 0x29E110u, &func_0026E394, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    acall<uint8_t>(c_, 0x29E148u, &func_002B63F4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(0xec)))));
    acall<double>(c_, 0x29E134u, &func_0026E348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    acall<uint8_t>(c_, 0x29E188u, &func_002B63F4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_0029E190(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x130u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iStack_104 = 0x00D7BE28u;
    uVar3 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) != param_2))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1a4)))));
        uVar3 = ((uint32_t)(1));
        if ((iVar1 != 0x11))
        {
            acall<uint64_t>(c_, 0x29E1ECu, &func_008D58AC, (uint64_t)(uint32_t)((sp_ - 0xBCu)), (uint64_t)(uint32_t)(rd32(0x00D7DE50u)), (int64_t)(int32_t)(0x44));
            acall<uint64_t>(c_, 0x29E204u, &func_008D58AC, (uint64_t)(uint32_t)((sp_ - 0x78u)), (uint64_t)(uint64_t)((((uint64_t)(((uint32_t)rd32(((uint32_t)((iStack_104 + 0x1fec))))))) + 400)), (int64_t)(int32_t)(0x44));
            acall<uint64_t>(c_, 0x29E228u, &func_00046960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0xc0)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x78u)) + (uint32_t)(iVar1) * 4u))))));
            acall<uint64_t>(c_, 0x29E248u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0xC0u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0xBCu)) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1a4)))))) * 4u))))));
            acall<uint32_t>(c_, 0x29E278u, &func_002B7ABC, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0xC0u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (((int32_t)rd32(((uint32_t)((param_1 + 0x1a4))))) * 4)) + 0xc0)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x78u)) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1a4)))))) * 4u))))));
            uVar3 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1a4))))) + 1)));
            uVar2 = (uVar3 ^ 0x11);
            wr32(((uint32_t)((param_1 + 0x1a4))), (uint32_t)(uVar3));
            uVar3 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
            uVar3 = ((((uVar3 ^ uVar2) - uVar3) - 1) >> 0x1f);
        }
    }
    return uVar3;
}
}

void Auto_0029F5D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0029E2D0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002A2FA4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    acall<uint64_t>(c_, 0x2A2FC8u, &func_0029BA88, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    piVar1 = rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 4))));
    if (((((int32_t)rd32(piVar1)) < 0) || ((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)))) & 1) != 0)))
    {
        acall<uint64_t>(c_, 0x0u, &func_002A26F4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
        return;
    }
    acall<uint64_t>(c_, 0x2A2FC8u, &func_0029BA88, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
    return;
}
}

void Auto_002A37F4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E180u)));
    wr32(((uint32_t)(rd32(0x00D7E180u))), (uint32_t)(((uint32_t)(rd32(0x00D7DE4Cu)))));
    acall<uint64_t>(c_, 0x2A3818u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002A382C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E184u)));
    wr32(((uint32_t)(rd32(0x00D7E184u))), (uint32_t)(((uint32_t)(rd32(0x00D7DE4Cu)))));
    acall<uint64_t>(c_, 0x2A3850u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002A3864()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E118u)));
    wr32(((uint32_t)(rd32(0x00D7E118u))), (uint32_t)(((uint32_t)(rd32(0x00D7DE4Cu)))));
    acall<uint64_t>(c_, 0x2A3888u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002A389C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E128u)));
    wr32(((uint32_t)(rd32(0x00D7E128u))), (uint32_t)(((uint32_t)(rd32(0x00D7DE4Cu)))));
    acall<uint64_t>(c_, 0x2A38C0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002A38D4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E108u)));
    wr32(((uint32_t)(rd32(0x00D7E108u))), (uint32_t)(((uint32_t)(rd32(0x00D7DE4Cu)))));
    acall<uint64_t>(c_, 0x2A38F8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002AC9F8(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2ACA10u, &func_002B64F0, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    acall<uint32_t>(c_, 0x2ACA18u, &func_002AEE7C);
    return;
}
}

void Auto_002ACA2C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2ACA54u, &func_002B6858, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x2ACA64u, &func_002B64F0, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_002ACD50()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002ACA94, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002AD364(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2AD37Cu, &func_002AF1CC)));
    uVar3 = ((uint64_t)(0xf));
    if (((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 4))))) + 4))))) & 0x100) == 0))
    {
        if ((param_1 != 0))
        {
            if ((param_1 != 1))
            {
                return;
            }
            uVar3 = ((uint64_t)(0x10));
        }
        acall<uint32_t>(c_, 0x2AD3BCu, &func_00099564, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x928) * 4u)))))), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(uVar3), (int64_t)(int32_t)(1));
    }
    return;
}
}

void Auto_002AD888()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2AD89Cu, &func_002AEE7C)));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x2AD8B8u, &func_0026E51C, (uint64_t)(uint32_t)(iVar1), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x2AD8C8u, &func_0026FB88, (uint64_t)(uint32_t)(iVar1), (int64_t)(int32_t)(0));
    }
    return;
}
}

void Auto_002AD8E0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int64_t lVar5 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2AD900u, &func_002B6858, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    piVar4 = rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x929) * 4u)));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(8))));
    iVar2 = ((int32_t)rd32(piVar4));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    lVar5 = ((int64_t)(10));
    piVar4 = rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x92a) * 4u)));
    iVar3 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0xa8)))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    do
    {
        if ((((int32_t)rd32(piVar4)) == iVar2))
        {
            wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(iVar3));
            break;
        }
        iVar3 = (iVar3 + 1);
        lVar5 = (lVar5 + (-(1)));
        piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
    }
    while ((lVar5 != 0));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2AD958u, &func_002AEE7C)));
    if ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x2AD974u, &func_0026E51C, (uint64_t)(uint32_t)(iVar2), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x2AD984u, &func_0026FB88, (uint64_t)(uint32_t)(iVar2), (int64_t)(int32_t)(0));
    }
    return;
}
}

void Auto_002AE0F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002ADDB0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002AE130()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE140u, &func_0026E308);
    return;
}
}

void Auto_002AE154()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE164u, &func_0026E2F0);
    return;
}
}

uint8_t Auto_002AE178()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x2AE188u, &func_0026FBBC)));
    return uVar1;
}
}

uint8_t Auto_002AE1A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x2AE1B0u, &func_0026E57C)));
    return uVar1;
}
}

void Auto_002AE1C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE1DCu, &func_0026E5C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE1F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE204u, &func_0026E5B8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE218(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE22Cu, &func_0026E5B0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE240(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE254u, &func_0026E5A8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE268(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE27Cu, &func_0026E51C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE290(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE2A4u, &func_0026E514, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE2B8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE2CCu, &func_0026E50C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE2E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE2F4u, &func_0026E4B4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE308(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE31Cu, &func_0026E4A4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE330(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE344u, &func_0026E494, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE358(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE36Cu, &func_0026E484, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE380(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE394u, &func_0026DB5C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE3A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE3BCu, &func_0026DB3C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE3D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE3E4u, &func_0026DB08, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE3F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE40Cu, &func_0026F2E4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE420(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE434u, &func_0026F324, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

uint32_t Auto_002AE448(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2AE45Cu, &func_0026DA80, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return uVar1;
}
}

void Auto_002AE474(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE488u, &func_0026DD94, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE49C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE4B0u, &func_0026DD74, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE4C4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE4D8u, &func_0026DD50, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE4EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE500u, &func_0026F3CC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE514(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE528u, &func_0026DBDC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE53C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE550u, &func_0026DBB8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE564(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE578u, &func_0026E1E4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE58C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE5A0u, &func_0026E1B8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE5B4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE5C8u, &func_0026E184, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE5DC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE5F0u, &func_0026E150, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE604(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE618u, &func_0026DC00, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE62C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE640u, &func_0026E210, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE654(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE668u, &func_0026E130, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE67C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE690u, &func_0026E110, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE6CC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE6E0u, &func_0026DF94, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE6F4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE708u, &func_0026DDB8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE71C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE730u, &func_0026DB7C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE76C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE780u, &func_0026F2A8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE794(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE7A8u, &func_0026DA0C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE7BC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE7D0u, &func_0026D9F4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

uint32_t Auto_002AE7E4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x2AE7F8u, &func_0026D9EC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))))));
    return uVar1;
}
}

void Auto_002AE810(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE824u, &func_0026D9D4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE838(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE84Cu, &func_0026D9BC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE860(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE874u, &func_0026D9A4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE888(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE89Cu, &func_0026EF3C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE8B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE8C4u, &func_0026EF90, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE8D8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE8ECu, &func_0026D98C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE928(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE93Cu, &func_0026D95C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE950(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE964u, &func_0026EFCC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE978(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE98Cu, &func_0026D958, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AE9A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AE9B4u, &func_0026F0C8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

uint32_t Auto_002AE9C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2AE9D8u, &func_0026D93C);
    return uVar1;
}
}

void Auto_002AE9F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEA04u, &func_0026D91C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEA18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEA2Cu, &func_0026F138, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEA40(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEA54u, &func_0026F178, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEA68(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEA7Cu, &func_0026D914, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEA90(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEAA4u, &func_0026EFFC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEAB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEACCu, &func_0026D90C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEAE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEAF4u, &func_0026F1CC, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEB08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEB1Cu, &func_0026D8D8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEB30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEB44u, &func_0026D8D0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEB58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEB6Cu, &func_0026F0E0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEB80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEB94u, &func_0026D8C0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEBA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEBBCu, &func_0026D8B8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEBD0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEBE4u, &func_0026F1A4, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEC20(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEC34u, &func_0026F21C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEC48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEC5Cu, &func_0026F244, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEC70(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AEC84u, &func_0026D8E0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEC98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AECACu, &func_0026F09C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AECC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AECD4u, &func_0026D934, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AECE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AECFCu, &func_0026D92C, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AED10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AED24u, &func_0026D924, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AED38(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AED4Cu, &func_0026D8C8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_002AEE38()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002AED60, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002AEF24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 8))))) != 0))
    {
        acall<uint64_t>(c_, 0x2AEF4Cu, &func_0029F5E8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 8)))))), (uint64_t)(uint32_t)(param_1));
    }
    return;
}
}

void Auto_002AF0E4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AF0F8u, &func_00056380, (uint64_t)(uint32_t)(rd32(0x00D7E3A0u)));
    return;
}
}

uint32_t Auto_002AF10C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x2AF124u, &func_0026D8AC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7E37Cu)))))))));
    return uVar1;
}
}

uint32_t Auto_002AF13C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x2AF154u, &func_0026D8A0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7E37Cu)))))))));
    return uVar1;
}
}

uint32_t Auto_002AF16C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x2AF184u, &func_0026D888, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7E37Cu)))))))));
    return uVar1;
}
}

uint32_t Auto_002AF19C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x2AF1B4u, &func_0026D870, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7E37Cu)))))))));
    return uVar1;
}
}

uint32_t Auto_002AF1CC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x2AF1E4u, &func_0026D894, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7E37Cu)))))))));
    return uVar1;
}
}

uint8_t Auto_002AF2D0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2AF2F8u, &func_00047AE0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D7E3A8u)), (int64_t)(int32_t)(0))));
    if ((iVar1 != (-(1))))
    {
        acall<uint64_t>(c_, 0x2AF314u, &func_000467C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(iVar1));
    }
    return ((uint8_t)((iVar1 != (-(1)))));
}
}

uint8_t Auto_002AF334(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
    acall<uint64_t>(c_, 0x2AF358u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x2AF370u, &func_00047AE0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x960) * 4u)))), (int64_t)(int32_t)(0))));
    if ((iVar3 != (-(1))))
    {
        acall<uint64_t>(c_, 0x2AF390u, &func_000467C8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (uint64_t)(uint32_t)(iVar3));
    }
    return ((uint8_t)((iVar3 != (-(1)))));
}
}


void Auto_002AF44C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 8))))) != 0))
    {
        acall<uint64_t>(c_, 0x2AF470u, &func_0029B8B4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 8)))))));
    }
    return;
}
}

uint64_t Auto_002AF484()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 8))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x2AF4A8u, &func_0029B8AC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D7E37Cu) + 8)))))));
        if ((uVar1 == 2))
        {
            return ((uint64_t)(3));
        }
        if ((uVar1 < 3))
        {
            if ((uVar1 == 1))
            {
                return ((uint64_t)(0));
            }
        }
        else
        {
            if ((uVar1 == 3))
            {
                return ((uint64_t)(2));
            }
            if ((uVar1 == 4))
            {
                return ((uint64_t)(1));
            }
        }
    }
    return ((uint64_t)(4));
}
}

uint8_t Auto_002AF500()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    uint8_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x2AF510u, &func_002AEF04)));
    if ((cVar2 != '\0'))
    {
        if ((((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x955) * 4u)))) + (uint32_t)(0xc))))) != 0))
        {
            uVar3 = ((uint8_t)(acall<uint64_t>(c_, 0x2AF54Cu, &func_002B64D0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x955) * 4u)))) + (uint32_t)(0xc)))))))));
            return uVar3;
        }
    }
    return ((uint8_t)(0));
}
}

uint32_t Auto_002AF568()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x2AF578u, &func_002AEF04)));
    if ((cVar2 != '\0'))
    {
        if ((((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x955) * 4u)))) + (uint32_t)(0xc))))) != 0))
        {
            acall<uint64_t>(c_, 0x2AF5B8u, &func_002B64F0, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x955) * 4u)))) + (uint32_t)(0xc)))))), (int64_t)(int32_t)(0));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_002AF5D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2AF5ECu, &func_00046960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_002AF9A0(uint32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x2AF9D4u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    uVar1 = acall<uint8_t>(c_, 0x2AF9F0u, &func_002AF7D0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x40u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_4));
    return uVar1;
}
}

void Auto_002AFD80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E3C0u)));
    wr32(((uint32_t)(rd32(0x00D7E3C0u))), (uint32_t)(((uint32_t)(rd32(0x00D7E394u)))));
    acall<uint64_t>(c_, 0x2AFDA4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002AFDB8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E390u)));
    wr32(((uint32_t)(rd32(0x00D7E390u))), (uint32_t)(((uint32_t)(rd32(0x00D7E394u)))));
    acall<uint64_t>(c_, 0x2AFDDCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002AFDF0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E3C4u)));
    wr32(((uint32_t)(rd32(0x00D7E3C4u))), (uint32_t)(((uint32_t)(rd32(0x00D7E394u)))));
    acall<uint64_t>(c_, 0x2AFE14u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002AFE28()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E3C8u)));
    wr32(((uint32_t)(rd32(0x00D7E3C8u))), (uint32_t)(((uint32_t)(rd32(0x00D7E394u)))));
    acall<uint64_t>(c_, 0x2AFE4Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002AFE60()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E3CCu)));
    wr32(((uint32_t)(rd32(0x00D7E3CCu))), (uint32_t)(((uint32_t)(rd32(0x00D7E394u)))));
    acall<uint64_t>(c_, 0x2AFE84u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002AFE98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E3D0u)));
    wr32(((uint32_t)(rd32(0x00D7E3D0u))), (uint32_t)(((uint32_t)(rd32(0x00D7E394u)))));
    acall<uint64_t>(c_, 0x2AFEBCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002AFED0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E3D4u)));
    wr32(((uint32_t)(rd32(0x00D7E3D4u))), (uint32_t)(((uint32_t)(rd32(0x00D7E394u)))));
    acall<uint64_t>(c_, 0x2AFEF4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002AFF08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E3D8u)));
    wr32(((uint32_t)(rd32(0x00D7E3D8u))), (uint32_t)(((uint32_t)(rd32(0x00D7E394u)))));
    acall<uint64_t>(c_, 0x2AFF2Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_002B0EC0(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint8_t uVar6 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x2B0ED4u, &func_002AEF04)));
    if ((cVar5 != '\0'))
    {
        uVar3 = acall<uint32_t>(c_, 0x2B0F00u, &func_002AEE88);
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x955) * 4u)));
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x2B0F10u, &func_002B0C78, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x14)))))))));
        if ((iVar4 != 0))
        {
            uVar6 = acall<uint8_t>(c_, 0x2B0F30u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x96e) * 4u))))))), (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18)))))), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
            return uVar6;
        }
    }
    return ((uint8_t)(0));
}
}

void Auto_002B0F50()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2B0F64u, &func_0005ED54);
    acall<uint64_t>(c_, 0x2B0F6Cu, &func_0026C22C);
    uVar3 = acall<uint32_t>(c_, 0x2B0F74u, &func_002AEE88);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x955) * 4u)));
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x2B0F84u, &func_002B0C78, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x1c)))))))));
    if ((iVar4 == 0))
    {
        uVar3 = acall<uint32_t>(c_, 0x2B0FA4u, &func_002AEE88);
        acall<uint8_t>(c_, 0x0u, &func_002AF7D0, (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x1c)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x96f) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x970) * 4u)))))), (int64_t)(int32_t)(0));
        return;
    }
    return;
}
}

uint8_t Auto_002B2290()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x2B22A4u, &func_002B21B8)));
    acall<uint64_t>(c_, 0x2B22ACu, &func_002B0F50);
    return uVar1;
}
}

void Auto_002B3710()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002B3340, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002B3720()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002B3340, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_002B383C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    acall<uint64_t>(c_, 0x2B384Cu, &func_002B3730);
    uVar1 = acall<uint32_t>(c_, 0x2B3850u, &func_002AEE88);
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2B3858u, &func_002AEE48, (uint64_t)(uint32_t)(uVar1))));
    if ((iVar2 == 0))
    {
        acall<uint8_t>(c_, 0x2B3868u, &func_002AEE94);
    }
    return ((uint8_t)((iVar2 == 0)));
}
}

int32_t Auto_002B3E28(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    if ((param_2 != (-(1))))
    {
        piVar1 = rd32(((uint32_t)((param_1 + 0x10))));
        if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) != 0))
        {
            uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
            iVar2 = 0;
            if ((((int32_t)rd32(piVar1)) == param_2))
            {
                return 0;
            }
            while (1)
            {
                piVar1 = ((uint32_t)((piVar1) + (uint32_t)((4) * 4u)));
                iVar2 = (iVar2 + 1);
                uVar3 = (uVar3 - 1);
                if ((uVar3 == 0))
                {
                    break;
                }
                if ((((int32_t)rd32(piVar1)) == param_2))
                {
                    return iVar2;
                }
            }
        }
        param_2 = (-(1));
    }
    return param_2;
}
}

void Auto_002B4508()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002B4334, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002B4C18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E590u)));
    wr32(((uint32_t)(rd32(0x00D7E590u))), (uint32_t)(((uint32_t)(rd32(0x00D7E540u)))));
    acall<uint64_t>(c_, 0x2B4C3Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B4C50()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E594u)));
    wr32(((uint32_t)(rd32(0x00D7E594u))), (uint32_t)(((uint32_t)(rd32(0x00D7E540u)))));
    acall<uint64_t>(c_, 0x2B4C74u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B4C88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E598u)));
    wr32(((uint32_t)(rd32(0x00D7E598u))), (uint32_t)(((uint32_t)(rd32(0x00D7E540u)))));
    acall<uint64_t>(c_, 0x2B4CACu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}



void Auto_002B60A4(uint64_t param_1, int32_t param_2, int32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x2B60F4u, &func_008D592C, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(param_3));
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x2B6100u, &func_008D59FC, (uint64_t)(uint32_t)(param_4))));
    acall<uint32_t>(c_, 0x2B6120u, &func_003C37EC, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    acall<uint32_t>(c_, 0x2B6134u, &func_003C3A00, (int64_t)(int32_t)((param_2 + iVar1)), (int64_t)(int32_t)((param_3 - iVar1)), (uint64_t)(uint32_t)(param_5));
    return;
}
}

uint32_t Auto_002B6164(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0x10) != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x2B6190u, &func_002B3E28, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))), (uint64_t)(uint32_t)(param_2))));
    }
    return uVar1;
}
}

uint32_t Auto_002B651C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t uVar7 = 0;
    int8_t cVar8 = 0;
    int32_t iVar9 = 0;
    int32_t iVar10 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2B6554u, &func_002B6164, (int64_t)(int32_t)(param_1))));
    if ((iVar2 != (-(1))))
    {
        puVar1 = ((uint32_t)((param_1 + 0x24)));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x2B6574u, &func_002B3EB4, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(iVar2))));
        if ((iVar3 != 0))
        {
            iVar9 = 0;
            do
            {
                iVar10 = (iVar9 + 1);
                iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x2B65A0u, &func_002B3FBC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar9))));
                if ((iVar4 != 0))
                {
                    uVar5 = acall<uint32_t>(c_, 0x2B65C0u, &func_002B3F2C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar9));
                    uVar6 = acall<uint32_t>(c_, 0x2B65D8u, &func_002B3F5C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar9));
                    uVar7 = acall<uint32_t>(c_, 0x2B65F0u, &func_002B3EFC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar9));
                    cVar8 = ((int8_t)(acall<uint8_t>(c_, 0x2B6608u, &func_002C285C, (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(uVar5), (uint64_t)(uint32_t)(uVar6), (uint64_t)(uint32_t)(uVar7))));
                    if ((cVar8 != '\0'))
                    {
                        return ((uint32_t)(1));
                    }
                }
                iVar9 = iVar10;
            }
            while ((iVar3 != iVar10));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_002B6690(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2B66B0u, &func_002B6164)));
    uVar2 = 0xffffffffu;
    if ((iVar1 != (-(1))))
    {
        uVar2 = acall<uint32_t>(c_, 0x2B66CCu, &func_002B3F2C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3));
    }
    return uVar2;
}
}

uint32_t Auto_002B66F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    uVar1 = ((uint32_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 4) == 0))
    {
        if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 1) != 0))
        {
            uVar1 = acall<uint32_t>(c_, 0x2B6754u, &func_00025010);
            uVar2 = acall<uint32_t>(c_, 0x2B6764u, &func_0005260C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))));
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x2B6774u, &func_0002582C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar2))));
            if ((cVar3 != '\0'))
            {
                uVar1 = acall<uint32_t>(c_, 0x2B6788u, &func_00025010);
                uVar2 = acall<uint32_t>(c_, 0x2B6798u, &func_0005260C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))))));
                cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x2B67A8u, &func_0002582C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar2))));
                if ((cVar3 != '\0'))
                {
                    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 4)));
                    return ((uint32_t)(1));
                }
            }
        }
        uVar1 = ((uint32_t)(0));
    }
    return uVar1;
}
}

void Auto_002B6A5C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_002B6934, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002B6A6C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 != 0))
    {
        wr32(((uint32_t)((param_2 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 4))))) + 1)));
    }
    acall<uint64_t>(c_, 0x2B6AA4u, &func_008D90B4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}
}

void Auto_002B6AC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2B6AECu, &func_008D90B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0xffffffedu)));
    return;
}
}

uint8_t Auto_002B7338(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2B7374u, &func_00047AE0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D7E650u)), (int64_t)(int32_t)(0))));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != (-(1))))
    {
        acall<uint64_t>(c_, 0x2B7394u, &func_00050EFC, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
        uVar2 = ((uint8_t)(acall<uint64_t>(c_, 0x2B73A8u, &func_002B71D0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar2;
}
}

uint8_t Auto_002B73D0(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t pcVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint64_t uVar8 = 0;
    uint32_t piVar9 = 0;
    uint8_t uVar10 = 0;
    int32_t iVar11 = 0;
    uVar8 = ZEXT48(0x00D7BE28u);
    acall<uint64_t>(c_, 0x2B7420u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x6Cu)));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x30)))));
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x18))))) != 0))
    {
        pcVar2 = rd32(((uint32_t)((((int32_t)(uVar8)) + 0x281c))));
        iVar11 = 0;
        piVar3 = rd32(((uint32_t)((((int32_t)(uVar8)) + 0x2824))));
        do
        {
            iVar1 = ((int32_t)rd32(((uint32_t)(((iVar11 * 4) + ((int32_t)rd32(((uint32_t)((iVar1 + 0x10))))))))));
            if ((((int8_t)rd8(pcVar2)) == '\0'))
            {
                acall<uint64_t>(c_, 0x2B7564u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar8)) + 0x2820)))))));
                wr32(piVar3, (uint32_t)(((int32_t)rd32((sp_ - 0x70u)))));
                wr8(pcVar2, (uint8_t)('\x01'));
            }
            iVar4 = ((int32_t)rd32(piVar3));
            iVar5 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xc)))));
            uVar7 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0x10)))));
            piVar9 = rd32(((uint32_t)((iVar5 + 8))));
            if (((uVar7 < 0x10) || ((((uint32_t)rd32(((uint32_t)((iVar5 + 4))))) & 1) == 0)))
            {
                if ((1 < uVar7))
                {
                    uVar6 = ((uint64_t)((uVar7 - 1)));
                    do
                    {
                        piVar9 = ((uint32_t)((piVar9) + (uint32_t)((1) * 4u)));
                        if ((((int32_t)rd32(piVar9)) == iVar4))
                        {
                            break;
                        }
                        uVar6 = (uVar6 - 1);
                    }
                    while ((uVar6 != 0));
                }
            }
            else
            {
                acall<uint64_t>(c_, 0x2B75B8u, &func_0004879C, (uint64_t)(uint32_t)(piVar9), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)((uVar7 - 1)), (int64_t)(int32_t)(iVar4));
            }
            wr32(((uint32_t)((iVar1 + 4))), (uint32_t)((((int32_t)rd32(((uint32_t)((iVar1 + 4))))) + 1)));
            acall<uint64_t>(c_, 0x2B74E8u, &func_008D90B4, (int64_t)(int32_t)(iVar1));
            if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == ((int32_t)rd32(((uint32_t)(((sp_ - 0x6Cu)) + (uint32_t)(0) * 4u))))))
            {
                acall<uint64_t>(c_, 0x2B7584u, &func_00050EFC, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
                uVar10 = ((uint8_t)(acall<uint64_t>(c_, 0x2B7598u, &func_002B71D0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar11), (uint64_t)(uint32_t)(param_3))));
                return uVar10;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x30)))));
            uVar7 = ((uint32_t)((iVar11 + 1)));
            iVar11 = (iVar11 + 1);
        }
        while ((uVar7 < ((uint32_t)rd32(((uint32_t)((iVar1 + 0x18)))))));
    }
    return ((uint8_t)(0));
}
}

void Auto_002B8170()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E66Cu)));
    wr32(((uint32_t)(rd32(0x00D7E66Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B8194u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B81A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E670u)));
    wr32(((uint32_t)(rd32(0x00D7E670u))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B81CCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B81E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E674u)));
    wr32(((uint32_t)(rd32(0x00D7E674u))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B8204u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B8218()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E678u)));
    wr32(((uint32_t)(rd32(0x00D7E678u))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B823Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B8250()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E67Cu)));
    wr32(((uint32_t)(rd32(0x00D7E67Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B8274u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B8288()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E680u)));
    wr32(((uint32_t)(rd32(0x00D7E680u))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B82ACu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B82C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E684u)));
    wr32(((uint32_t)(rd32(0x00D7E684u))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B82E4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B82F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E688u)));
    wr32(((uint32_t)(rd32(0x00D7E688u))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B831Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B8330()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E68Cu)));
    wr32(((uint32_t)(rd32(0x00D7E68Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B8354u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002B8368()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E690u)));
    wr32(((uint32_t)(rd32(0x00D7E690u))), (uint32_t)(((uint32_t)(rd32(0x00D7E5F8u)))));
    acall<uint64_t>(c_, 0x2B838Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002C0CD8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002C0C00, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002C0F48()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002C0E70, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002C0F58()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E7CCu)));
    wr32(((uint32_t)(rd32(0x00D7E7CCu))), (uint32_t)(((uint32_t)(rd32(0x00D7E7A0u)))));
    acall<uint64_t>(c_, 0x2C0F7Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002C0F90()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E7D0u)));
    wr32(((uint32_t)(rd32(0x00D7E7D0u))), (uint32_t)(((uint32_t)(rd32(0x00D7E7A0u)))));
    acall<uint64_t>(c_, 0x2C0FB4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002C0FC8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E7D4u)));
    wr32(((uint32_t)(rd32(0x00D7E7D4u))), (uint32_t)(((uint32_t)(rd32(0x00D7E7A0u)))));
    acall<uint64_t>(c_, 0x2C0FECu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}



uint32_t Auto_002C3168(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = 0xffffffffu;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x2C3190u, &func_0009FB00, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))), (uint64_t)(uint32_t)(param_2));
    }
    return uVar1;
}
}

void Auto_002C31AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2C31C8u, &func_0009FB00, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    acall<uint64_t>(c_, 0x0u, &func_002C2B88, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_002C32C0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002C31E8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_002C3C74(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint64_t param_5, uint16_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint8_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_4 < 6))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x2C3CF8u, &func_002C3A00, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)((((param_4 * 0x14) + param_1) + 0x18)), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint16_t)(param_6))));
        return uVar2;
    }
    acall<uint64_t>(c_, 0x2C3CC4u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(0x00D7E864u)), (uint64_t)(uint32_t)(param_2));
    acall<uint64_t>(c_, 0x2C3CD4u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xa90) * 4u)))), (uint64_t)(uint32_t)(param_4));
    return ((uint8_t)(0));
}
}

void Auto_002C4050(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x90))))) & 8) == 0))
    {
        acall<uint64_t>(c_, 0x0u, &func_002C3D14);
        return;
    }
    return;
}
}

void Auto_002C4068()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E878u)));
    wr32(((uint32_t)(rd32(0x00D7E878u))), (uint32_t)(((uint32_t)(rd32(0x00D7E844u)))));
    acall<uint64_t>(c_, 0x2C408Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002C40A0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E87Cu)));
    wr32(((uint32_t)(rd32(0x00D7E87Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7E844u)))));
    acall<uint64_t>(c_, 0x2C40C4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002C40D8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E880u)));
    wr32(((uint32_t)(rd32(0x00D7E880u))), (uint32_t)(((uint32_t)(rd32(0x00D7E844u)))));
    acall<uint64_t>(c_, 0x2C40FCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002C4110()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E884u)));
    wr32(((uint32_t)(rd32(0x00D7E884u))), (uint32_t)(((uint32_t)(rd32(0x00D7E844u)))));
    acall<uint64_t>(c_, 0x2C4134u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002C4148()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E888u)));
    wr32(((uint32_t)(rd32(0x00D7E888u))), (uint32_t)(((uint32_t)(rd32(0x00D7E844u)))));
    acall<uint64_t>(c_, 0x2C416Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002C4180()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E88Cu)));
    wr32(((uint32_t)(rd32(0x00D7E88Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7E844u)))));
    acall<uint64_t>(c_, 0x2C41A4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0029BA88, Auto_0029BA88, DECOMP_CALLS)
DECOMP_EXPORT(0029BAC0, Auto_0029BAC0, DECOMP_CALLS)
DECOMP_EXPORT(0029BB50, Auto_0029BB50, DECOMP_CALLS)
DECOMP_EXPORT(0029C78C, Auto_0029C78C, DECOMP_CALLS)
DECOMP_EXPORT(0029C9B0, Auto_0029C9B0, DECOMP_CALLS)
DECOMP_EXPORT(0029DF3C, Auto_0029DF3C, DECOMP_CALLS)
DECOMP_EXPORT(0029DFCC, Auto_0029DFCC, DECOMP_CALLS)
DECOMP_EXPORT(0029E080, Auto_0029E080, DECOMP_CALLS)
DECOMP_EXPORT(0029E190, Auto_0029E190, DECOMP_CALLS)
DECOMP_EXPORT(0029F5D8, Auto_0029F5D8, DECOMP_CALLS)
DECOMP_EXPORT(002A2FA4, Auto_002A2FA4, DECOMP_CALLS)
DECOMP_EXPORT(002A37F4, Auto_002A37F4, DECOMP_CALLS)
DECOMP_EXPORT(002A382C, Auto_002A382C, DECOMP_CALLS)
DECOMP_EXPORT(002A3864, Auto_002A3864, DECOMP_CALLS)
DECOMP_EXPORT(002A389C, Auto_002A389C, DECOMP_CALLS)
DECOMP_EXPORT(002A38D4, Auto_002A38D4, DECOMP_CALLS)
DECOMP_EXPORT(002AC9F8, Auto_002AC9F8, DECOMP_CALLS)
DECOMP_EXPORT(002ACA2C, Auto_002ACA2C, DECOMP_CALLS)
DECOMP_EXPORT(002ACD50, Auto_002ACD50, DECOMP_CALLS)
DECOMP_EXPORT(002AD364, Auto_002AD364, DECOMP_CALLS)
DECOMP_EXPORT(002AD888, Auto_002AD888, DECOMP_CALLS)
DECOMP_EXPORT(002AD8E0, Auto_002AD8E0, DECOMP_CALLS)
DECOMP_EXPORT(002AE0F8, Auto_002AE0F8, DECOMP_CALLS)
DECOMP_EXPORT(002AE130, Auto_002AE130, DECOMP_CALLS)
DECOMP_EXPORT(002AE154, Auto_002AE154, DECOMP_CALLS)
DECOMP_EXPORT(002AE178, Auto_002AE178, DECOMP_CALLS)
DECOMP_EXPORT(002AE1A0, Auto_002AE1A0, DECOMP_CALLS)
DECOMP_EXPORT(002AE1C8, Auto_002AE1C8, DECOMP_CALLS)
DECOMP_EXPORT(002AE1F0, Auto_002AE1F0, DECOMP_CALLS)
DECOMP_EXPORT(002AE218, Auto_002AE218, DECOMP_CALLS)
DECOMP_EXPORT(002AE240, Auto_002AE240, DECOMP_CALLS)
DECOMP_EXPORT(002AE268, Auto_002AE268, DECOMP_CALLS)
DECOMP_EXPORT(002AE290, Auto_002AE290, DECOMP_CALLS)
DECOMP_EXPORT(002AE2B8, Auto_002AE2B8, DECOMP_CALLS)
DECOMP_EXPORT(002AE2E0, Auto_002AE2E0, DECOMP_CALLS)
DECOMP_EXPORT(002AE308, Auto_002AE308, DECOMP_CALLS)
DECOMP_EXPORT(002AE330, Auto_002AE330, DECOMP_CALLS)
DECOMP_EXPORT(002AE358, Auto_002AE358, DECOMP_CALLS)
DECOMP_EXPORT(002AE380, Auto_002AE380, DECOMP_CALLS)
DECOMP_EXPORT(002AE3A8, Auto_002AE3A8, DECOMP_CALLS)
DECOMP_EXPORT(002AE3D0, Auto_002AE3D0, DECOMP_CALLS)
DECOMP_EXPORT(002AE3F8, Auto_002AE3F8, DECOMP_CALLS)
DECOMP_EXPORT(002AE420, Auto_002AE420, DECOMP_CALLS)
DECOMP_EXPORT(002AE448, Auto_002AE448, DECOMP_CALLS)
DECOMP_EXPORT(002AE474, Auto_002AE474, DECOMP_CALLS)
DECOMP_EXPORT(002AE49C, Auto_002AE49C, DECOMP_CALLS)
DECOMP_EXPORT(002AE4C4, Auto_002AE4C4, DECOMP_CALLS)
DECOMP_EXPORT(002AE4EC, Auto_002AE4EC, DECOMP_CALLS)
DECOMP_EXPORT(002AE514, Auto_002AE514, DECOMP_CALLS)
DECOMP_EXPORT(002AE53C, Auto_002AE53C, DECOMP_CALLS)
DECOMP_EXPORT(002AE564, Auto_002AE564, DECOMP_CALLS)
DECOMP_EXPORT(002AE58C, Auto_002AE58C, DECOMP_CALLS)
DECOMP_EXPORT(002AE5B4, Auto_002AE5B4, DECOMP_CALLS)
DECOMP_EXPORT(002AE5DC, Auto_002AE5DC, DECOMP_CALLS)
DECOMP_EXPORT(002AE604, Auto_002AE604, DECOMP_CALLS)
DECOMP_EXPORT(002AE62C, Auto_002AE62C, DECOMP_CALLS)
DECOMP_EXPORT(002AE654, Auto_002AE654, DECOMP_CALLS)
DECOMP_EXPORT(002AE67C, Auto_002AE67C, DECOMP_CALLS)
DECOMP_EXPORT(002AE6CC, Auto_002AE6CC, DECOMP_CALLS)
DECOMP_EXPORT(002AE6F4, Auto_002AE6F4, DECOMP_CALLS)
DECOMP_EXPORT(002AE71C, Auto_002AE71C, DECOMP_CALLS)
DECOMP_EXPORT(002AE76C, Auto_002AE76C, DECOMP_CALLS)
DECOMP_EXPORT(002AE794, Auto_002AE794, DECOMP_CALLS)
DECOMP_EXPORT(002AE7BC, Auto_002AE7BC, DECOMP_CALLS)
DECOMP_EXPORT(002AE7E4, Auto_002AE7E4, DECOMP_CALLS)
DECOMP_EXPORT(002AE810, Auto_002AE810, DECOMP_CALLS)
DECOMP_EXPORT(002AE838, Auto_002AE838, DECOMP_CALLS)
DECOMP_EXPORT(002AE860, Auto_002AE860, DECOMP_CALLS)
DECOMP_EXPORT(002AE888, Auto_002AE888, DECOMP_CALLS)
DECOMP_EXPORT(002AE8B0, Auto_002AE8B0, DECOMP_CALLS)
DECOMP_EXPORT(002AE8D8, Auto_002AE8D8, DECOMP_CALLS)
DECOMP_EXPORT(002AE928, Auto_002AE928, DECOMP_CALLS)
DECOMP_EXPORT(002AE950, Auto_002AE950, DECOMP_CALLS)
DECOMP_EXPORT(002AE978, Auto_002AE978, DECOMP_CALLS)
DECOMP_EXPORT(002AE9A0, Auto_002AE9A0, DECOMP_CALLS)
DECOMP_EXPORT(002AE9C8, Auto_002AE9C8, DECOMP_CALLS)
DECOMP_EXPORT(002AE9F0, Auto_002AE9F0, DECOMP_CALLS)
DECOMP_EXPORT(002AEA18, Auto_002AEA18, DECOMP_CALLS)
DECOMP_EXPORT(002AEA40, Auto_002AEA40, DECOMP_CALLS)
DECOMP_EXPORT(002AEA68, Auto_002AEA68, DECOMP_CALLS)
DECOMP_EXPORT(002AEA90, Auto_002AEA90, DECOMP_CALLS)
DECOMP_EXPORT(002AEAB8, Auto_002AEAB8, DECOMP_CALLS)
DECOMP_EXPORT(002AEAE0, Auto_002AEAE0, DECOMP_CALLS)
DECOMP_EXPORT(002AEB08, Auto_002AEB08, DECOMP_CALLS)
DECOMP_EXPORT(002AEB30, Auto_002AEB30, DECOMP_CALLS)
DECOMP_EXPORT(002AEB58, Auto_002AEB58, DECOMP_CALLS)
DECOMP_EXPORT(002AEB80, Auto_002AEB80, DECOMP_CALLS)
DECOMP_EXPORT(002AEBA8, Auto_002AEBA8, DECOMP_CALLS)
DECOMP_EXPORT(002AEBD0, Auto_002AEBD0, DECOMP_CALLS)
DECOMP_EXPORT(002AEC20, Auto_002AEC20, DECOMP_CALLS)
DECOMP_EXPORT(002AEC48, Auto_002AEC48, DECOMP_CALLS)
DECOMP_EXPORT(002AEC70, Auto_002AEC70, DECOMP_CALLS)
DECOMP_EXPORT(002AEC98, Auto_002AEC98, DECOMP_CALLS)
DECOMP_EXPORT(002AECC0, Auto_002AECC0, DECOMP_CALLS)
DECOMP_EXPORT(002AECE8, Auto_002AECE8, DECOMP_CALLS)
DECOMP_EXPORT(002AED10, Auto_002AED10, DECOMP_CALLS)
DECOMP_EXPORT(002AED38, Auto_002AED38, DECOMP_CALLS)
DECOMP_EXPORT(002AEE38, Auto_002AEE38, DECOMP_CALLS)
DECOMP_EXPORT(002AEF24, Auto_002AEF24, DECOMP_CALLS)
DECOMP_EXPORT(002AF0E4, Auto_002AF0E4, DECOMP_CALLS)
DECOMP_EXPORT(002AF10C, Auto_002AF10C, DECOMP_CALLS)
DECOMP_EXPORT(002AF13C, Auto_002AF13C, DECOMP_CALLS)
DECOMP_EXPORT(002AF16C, Auto_002AF16C, DECOMP_CALLS)
DECOMP_EXPORT(002AF19C, Auto_002AF19C, DECOMP_CALLS)
DECOMP_EXPORT(002AF1CC, Auto_002AF1CC, DECOMP_CALLS)
DECOMP_EXPORT(002AF2D0, Auto_002AF2D0, DECOMP_CALLS)
DECOMP_EXPORT(002AF334, Auto_002AF334, DECOMP_CALLS)
DECOMP_EXPORT(002AF44C, Auto_002AF44C, DECOMP_CALLS)
DECOMP_EXPORT(002AF484, Auto_002AF484, DECOMP_CALLS)
DECOMP_EXPORT(002AF500, Auto_002AF500, DECOMP_CALLS)
DECOMP_EXPORT(002AF568, Auto_002AF568, DECOMP_CALLS)
DECOMP_EXPORT(002AF5D4, Auto_002AF5D4, DECOMP_CALLS)
DECOMP_EXPORT(002AF9A0, Auto_002AF9A0, DECOMP_CALLS)
DECOMP_EXPORT(002AFD80, Auto_002AFD80, DECOMP_CALLS)
DECOMP_EXPORT(002AFDB8, Auto_002AFDB8, DECOMP_CALLS)
DECOMP_EXPORT(002AFDF0, Auto_002AFDF0, DECOMP_CALLS)
DECOMP_EXPORT(002AFE28, Auto_002AFE28, DECOMP_CALLS)
DECOMP_EXPORT(002AFE60, Auto_002AFE60, DECOMP_CALLS)
DECOMP_EXPORT(002AFE98, Auto_002AFE98, DECOMP_CALLS)
DECOMP_EXPORT(002AFED0, Auto_002AFED0, DECOMP_CALLS)
DECOMP_EXPORT(002AFF08, Auto_002AFF08, DECOMP_CALLS)
DECOMP_EXPORT(002B0EC0, Auto_002B0EC0, DECOMP_CALLS)
DECOMP_EXPORT(002B0F50, Auto_002B0F50, DECOMP_CALLS)
DECOMP_EXPORT(002B2290, Auto_002B2290, DECOMP_CALLS)
DECOMP_EXPORT(002B3710, Auto_002B3710, DECOMP_CALLS)
DECOMP_EXPORT(002B3720, Auto_002B3720, DECOMP_CALLS)
DECOMP_EXPORT(002B383C, Auto_002B383C, DECOMP_CALLS)
DECOMP_EXPORT(002B3E28, Auto_002B3E28, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002B4508, Auto_002B4508, DECOMP_CALLS)
DECOMP_EXPORT(002B4C18, Auto_002B4C18, DECOMP_CALLS)
DECOMP_EXPORT(002B4C50, Auto_002B4C50, DECOMP_CALLS)
DECOMP_EXPORT(002B4C88, Auto_002B4C88, DECOMP_CALLS)
DECOMP_EXPORT(002B60A4, Auto_002B60A4, DECOMP_CALLS)
DECOMP_EXPORT(002B6164, Auto_002B6164, DECOMP_CALLS)
DECOMP_EXPORT(002B651C, Auto_002B651C, DECOMP_CALLS)
DECOMP_EXPORT(002B6690, Auto_002B6690, DECOMP_CALLS)
DECOMP_EXPORT(002B66F8, Auto_002B66F8, DECOMP_CALLS)
DECOMP_EXPORT(002B6A5C, Auto_002B6A5C, DECOMP_CALLS)
DECOMP_EXPORT(002B6A6C, Auto_002B6A6C, DECOMP_CALLS)
DECOMP_EXPORT(002B6AC4, Auto_002B6AC4, DECOMP_CALLS)
DECOMP_EXPORT(002B7338, Auto_002B7338, DECOMP_CALLS)
DECOMP_EXPORT(002B73D0, Auto_002B73D0, DECOMP_CALLS)
DECOMP_EXPORT(002B8170, Auto_002B8170, DECOMP_CALLS)
DECOMP_EXPORT(002B81A8, Auto_002B81A8, DECOMP_CALLS)
DECOMP_EXPORT(002B81E0, Auto_002B81E0, DECOMP_CALLS)
DECOMP_EXPORT(002B8218, Auto_002B8218, DECOMP_CALLS)
DECOMP_EXPORT(002B8250, Auto_002B8250, DECOMP_CALLS)
DECOMP_EXPORT(002B8288, Auto_002B8288, DECOMP_CALLS)
DECOMP_EXPORT(002B82C0, Auto_002B82C0, DECOMP_CALLS)
DECOMP_EXPORT(002B82F8, Auto_002B82F8, DECOMP_CALLS)
DECOMP_EXPORT(002B8330, Auto_002B8330, DECOMP_CALLS)
DECOMP_EXPORT(002B8368, Auto_002B8368, DECOMP_CALLS)
DECOMP_EXPORT(002C0CD8, Auto_002C0CD8, DECOMP_CALLS)
DECOMP_EXPORT(002C0F48, Auto_002C0F48, DECOMP_CALLS)
DECOMP_EXPORT(002C0F58, Auto_002C0F58, DECOMP_CALLS)
DECOMP_EXPORT(002C0F90, Auto_002C0F90, DECOMP_CALLS)
DECOMP_EXPORT(002C0FC8, Auto_002C0FC8, DECOMP_CALLS)
DECOMP_EXPORT(002C3168, Auto_002C3168, DECOMP_CALLS)
DECOMP_EXPORT(002C31AC, Auto_002C31AC, DECOMP_CALLS)
DECOMP_EXPORT(002C32C0, Auto_002C32C0, DECOMP_CALLS)
DECOMP_EXPORT(002C3C74, Auto_002C3C74, DECOMP_CALLS)
DECOMP_EXPORT(002C4050, Auto_002C4050, DECOMP_CALLS)
DECOMP_EXPORT(002C4068, Auto_002C4068, DECOMP_CALLS)
DECOMP_EXPORT(002C40A0, Auto_002C40A0, DECOMP_CALLS)
DECOMP_EXPORT(002C40D8, Auto_002C40D8, DECOMP_CALLS)
DECOMP_EXPORT(002C4110, Auto_002C4110, DECOMP_CALLS)
DECOMP_EXPORT(002C4148, Auto_002C4148, DECOMP_CALLS)
DECOMP_EXPORT(002C4180, Auto_002C4180, DECOMP_CALLS)

// calls_002C8190.cpp -- functions 0x002C8190-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_002C8418(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7E928u)));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xd5))))) != '\0'))
    {
        wr8(((uint32_t)((param_1 + 0xd5))), (uint8_t)(((uint8_t)(0))));
        acall<uint64_t>(c_, 0x2C8454u, &func_0002A4C0, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc4)))))));
        wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(0xffffffffu));
    }
    return;
}
}

void Auto_002C85B4(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2C85DCu, &func_002C8418);
    acall<uint64_t>(c_, 0x0u, &func_002C8474, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_002C8678(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2C86A4u, &func_008D61DC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xe8)))))), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)(param_2));
    wr8(((uint32_t)((param_1 + 0xd4))), (uint8_t)(((int8_t)(param_2))));
    return;
}
}

void Auto_002C8974()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002C889C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002C8980()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002C889C);
    return;
}
}

void Auto_002C8DCC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7E93Cu)));
    acall<uint64_t>(c_, 0x2C8DE8u, &func_00390CC0);
    return;
}
}

void Auto_002C914C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xd8))))) == 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0xe8))))) != 0))
        {
            acall<double>(c_, 0x2C91A4u, &func_0038AE74, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7E938u)))))));
            acall<uint64_t>(c_, 0x0u, &func_002C8E08, (int64_t)(int32_t)(param_1));
            return;
        }
    }
    else
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 0xd8))))) == 1) && (((int32_t)rd32(((uint32_t)((param_1 + 0xe8))))) != 0)))
        {
            acall<uint64_t>(c_, 0x0u, &func_002C8E08, (double)(((double)(rdf(((uint32_t)((param_1 + 0xdc))))))));
            return;
        }
    }
    return;
}
}

void Auto_002C962C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002C9554, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002C9C7C(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar3 = ((int8_t)(acall<uint8_t>(c_, 0x2C9CA4u, &func_002C9C5C)));
    if (((cVar3 != '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0x339))))) == '\0')))
    {
        if ((rdf(((uint32_t)((param_1 + 0x1c8)))) <= bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xaf5) * 4u))))))
        {
            wr32(((uint32_t)((param_1 + 0x1c8))), (uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xaf6) * 4u)))));
            fVar1 = (rdf(((uint32_t)((param_1 + 0x1c0)))) - ((float)(((int64_t)(param_2)))));
            wrf(((uint32_t)((param_1 + 0x1c0))), (float)(fVar1));
            if ((((int8_t)rd8(((uint32_t)((param_1 + 0x33a))))) == '\0'))
            {
                wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(param_3));
            }
            else
            {
                if ((fVar1 <= bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xaf7) * 4u))))))
                {
                    wr32(((uint32_t)((param_1 + 0x1c0))), (uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xaf7) * 4u)))));
                }
            }
        }
    }
    return;
}
}

double Auto_002C9D74(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(((double)(rdf(0x00D7E9FCu))) >= ((double)(rdf(((uint32_t)((param_1 + 0x1c4)))))))))
    {
        return ((double)(rdf(((uint32_t)((param_1 + 0x1c4))))));
    }
    return ((double)(rdf(0x00D7EA08u)));
}
}

double Auto_002C9D90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(rdf(0x00D7E9FCu) >= rdf(((uint32_t)((param_1 + 0x1c4)))))))
    {
        return ((double)(rdf(((uint32_t)((param_1 + 0x348))))));
    }
    return ((double)(rdf(0x00D7EA08u)));
}
}

void Auto_002C9FC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = acall<uint32_t>(c_, 0x2C9FE8u, &func_002DC1A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))), (uint64_t)(uint32_t)(rd32(0x00D7EA10u)), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xafb) * 4u)));
    wr32(((uint32_t)((param_1 + 0x300))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x2CA000u, &func_002DC1A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xafc) * 4u)));
    wr32(((uint32_t)((param_1 + 0x304))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x2CA018u, &func_002DC1A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xafd) * 4u)));
    wr32(((uint32_t)((param_1 + 0x308))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x2CA030u, &func_002DC1A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xafe) * 4u)));
    wr32(((uint32_t)((param_1 + 0x30c))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x2CA048u, &func_002DC1A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x310))), (uint32_t)(uVar3));
    return;
}
}

uint32_t Auto_002CAD10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x70)))));
    uVar2 = ((uint32_t)(0));
    if (((iVar1 != 0) || (iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x74))))), (iVar1 != 0))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 4)))));
    }
    return uVar2;
}
}

void Auto_002CAE58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    uVar3 = ((uint64_t)(acall<uint32_t>(c_, 0x2CAE74u, &func_002C9BC4)));
    uVar4 = ((uint64_t)(0));
    if ((((uint8_t)rd8(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xb13) * 4u))))) != '\0'))
    {
        uVar4 = ((-((uVar3 & 0xff))) >> 0x3f);
    }
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x335))))) != '\0') && (uVar4 != 0)))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x70)))));
        if ((iVar1 != 0))
        {
            acall<uint32_t>(c_, 0x2CAECCu, &func_0038B2A0, (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xb18) * 4u)))))), (int64_t)(int32_t)(0));
            acall<uint64_t>(c_, 0x2CAEDCu, &func_002DC008, (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x20u)))));
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x78)))));
        if ((iVar1 != 0))
        {
            acall<uint32_t>(c_, 0x2CAF00u, &func_0038B2A0, (uint64_t)(uint32_t)((sp_ - 0x1Cu)), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xb18) * 4u)))))), (int64_t)(int32_t)(0));
            acall<uint64_t>(c_, 0x2CAF10u, &func_002DC008, (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x1Cu)))));
        }
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x74)))));
        if ((iVar1 != 0))
        {
            acall<uint32_t>(c_, 0x2CAF34u, &func_0038B2A0, (uint64_t)(uint32_t)((sp_ - 0x18u)), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xb18) * 4u)))))), (int64_t)(int32_t)(0));
            acall<uint64_t>(c_, 0x2CAF44u, &func_002DC008, (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x18u)) + (uint32_t)(0) * 4u))))));
        }
    }
    return;
}
}

void Auto_002CB038()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002CAF60, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}




int32_t Auto_002D18F4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint64_t uVar3 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
    {
        piVar2 = rd32(((uint32_t)((param_1 + 0x20))));
        uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
        iVar1 = ((int32_t)rd32(piVar2));
        while (1)
        {
            if ((iVar1 == param_2))
            {
                return ((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(1) * 4u))));
            }
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((2) * 4u)));
            uVar3 = (uVar3 - 1);
            if ((uVar3 == 0))
            {
                break;
            }
            iVar1 = ((int32_t)rd32(piVar2));
        }
    }
    return (-(1));
}
}

uint8_t Auto_002D1BC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x2D1BDCu, &func_002D1AB0);
    uVar2 = ((uint8_t)(0));
    if (((-(1)) < iVar1))
    {
        uVar2 = ((uint8_t)rd8(((uint32_t)(((param_1 + iVar1) + 0x2c)))));
    }
    return uVar2;
}
}

uint32_t Auto_002D1C68()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(acall<int32_t>(c_, 0x2D1C78u, &func_002D1AB0)));
    return (((uint32_t)(((uVar1 & 0xffffffffu) >> 0x1f))) ^ 1);
}
}

void Auto_002D1CF8(int32_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x2D1D24u, &func_002D1AB0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(((param_2 & 0xffffff) | 0x6000000)));
    if (((-(1)) < iVar1))
    {
        wr8(((uint32_t)((((int32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0xac))))) + 0x339))), (uint8_t)(param_3));
    }
    return;
}
}

uint32_t Auto_002D1D5C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x2D1D74u, &func_002D1AB0);
    uVar1 = 0xffffffffu;
    if (((-(1)) < iVar2))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0xac))))) + 0x36c)))));
    }
    return uVar1;
}
}

uint8_t Auto_002D1ED4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x2D1EECu, &func_002D1AB0);
    uVar2 = ((uint8_t)(0));
    if (((-(1)) < iVar1))
    {
        uVar2 = acall<uint8_t>(c_, 0x2D1F10u, &func_002CE840, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0xac)))))));
    }
    return uVar2;
}
}

uint8_t Auto_002D1F30(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x2D1F48u, &func_002D1AB0);
    uVar2 = ((uint8_t)(0));
    if (((-(1)) < iVar1))
    {
        uVar2 = acall<uint8_t>(c_, 0x2D1F6Cu, &func_002C9C5C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0xac)))))));
    }
    return uVar2;
}
}

uint8_t Auto_002D1F8C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x2D1FA4u, &func_002D1AB0);
    uVar2 = ((uint8_t)(1));
    if (((-(1)) < iVar1))
    {
        uVar2 = acall<uint8_t>(c_, 0x2D1FC8u, &func_002C9BE8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0xac)))))));
    }
    return uVar2;
}
}

uint32_t Auto_002D1FE8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t piVar6 = 0;
    uVar2 = ((uint32_t)(0));
    if ((param_2 != 0))
    {
        piVar6 = ((uint32_t)((param_1 + 0xac)));
        uVar5 = ((uint32_t)(0));
        do
        {
            iVar3 = ((int32_t)rd32(piVar6));
            piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
            if ((iVar3 != 0))
            {
                cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x2D2038u, &func_002C9BE8, (int64_t)(int32_t)(iVar3))));
                iVar3 = ((int32_t)(((((int32_t)(uVar5)) >> 3) + ((uint32_t)(((((int32_t)(uVar5)) < 0) && ((uVar5 & 7) != 0)))))));
                if ((cVar4 != '\0'))
                {
                    wr8(((uint32_t)((param_2 + iVar3))), (uint8_t)(((int8_t)((1 << ((uVar5 + (iVar3 * (-(8)))) & 0x3f))))));
                }
            }
            bVar1 = ((uint8_t)((uVar5 != 0x3f)));
            uVar5 = (uVar5 + 1);
        }
        while (bVar1);
        uVar2 = ((uint32_t)(8));
    }
    return uVar2;
}
}

uint8_t Auto_002D21B4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x2D21CCu, &func_002D1AB0);
    uVar2 = ((uint8_t)(0));
    if (((-(1)) < iVar1))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x2D21F0u, &func_002C9BC4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0xac)))))))));
    }
    return uVar2;
}
}

uint8_t Auto_002D2210(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x2D2244u, &func_002D1AB0, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(((param_2 & 0xffffff) | 0x6000000)));
    uVar2 = ((uint8_t)(0));
    if (((-(1)) < iVar1))
    {
        uVar2 = acall<uint8_t>(c_, 0x2D2270u, &func_002CBCD4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0xac)))))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    }
    return uVar2;
}
}



void Auto_002D37A4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x2D37B4u, &func_00025010);
    acall<uint64_t>(c_, 0x2D37C4u, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xb6c) * 4u)))));
    wr8(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xb5b) * 4u)))) + (uint32_t)(8) * 1u)), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_002D3DD4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x2D3DE4u, &func_00025010);
    acall<uint32_t>(c_, 0x2D3E00u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xb67) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xb6c) * 4u)))));
    return;
}
}

uint32_t Auto_002D4920(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = acall<int32_t>(c_, 0x2D4938u, &func_002D1AB0);
    uVar1 = ((uint32_t)(1));
    if (((-(1)) < iVar3))
    {
        uVar2 = (((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((param_1 + (iVar3 * 4)) + 0xac))))) + 0x134))))) ^ 5);
        uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
        uVar1 = ((uVar1 - (uVar1 ^ uVar2)) >> 0x1f);
    }
    return uVar1;
}
}

uint32_t Auto_002D49B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x2D49D0u, &func_002D1AB0);
    if (((iVar1 < 0) || (iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + (iVar1 * 4)) + 0xac))))), (iVar1 == (-(0x118))))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x18c)))));
}
}

double Auto_002D4A34(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = acall<int32_t>(c_, 0x2D4A4Cu, &func_002D1AB0);
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xb5e) * 4u)));
    if (((-(1)) < iVar3))
    {
        puVar1 = rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(((param_1 + (iVar3 * 4)) + 0xac))))) + 0x154))));
    }
    return ((double)(bits_f(puVar1)));
}
}

uint32_t Auto_002D4EB0(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    iVar3 = acall<int32_t>(c_, 0x2D4EE0u, &func_002D1AB0);
    uVar4 = ((uint32_t)(0));
    if ((((-(1)) < iVar3) && (iVar3 = ((int32_t)rd32(((uint32_t)(((param_1 + (iVar3 * 4)) + 0xac))))), (((int8_t)rd8(((uint32_t)((iVar3 + 0x334))))) == '\0'))))
    {
        uVar4 = ((uint32_t)(1));
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x148)))));
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x144)))));
        wrf(param_3, (float)(((float)(((int64_t)(((int32_t)rd32(((uint32_t)((iVar3 + 0x140)))))))))));
        wrf(param_4, (float)(((float)(((int64_t)(iVar2))))));
        wrf(param_5, (float)(((float)(((int64_t)(iVar1))))));
    }
    return uVar4;
}
}

uint8_t Auto_002D4F94(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x2D4FACu, &func_002D1AB0);
    uVar1 = ((uint8_t)(0));
    if (((-(1)) < iVar2))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)(((param_1 + (iVar2 * 4)) + 0xac))))) + 0x334)))));
    }
    return uVar1;
}
}

uint8_t Auto_002D522C(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    iVar5 = acall<int32_t>(c_, 0x2D524Cu, &func_002D1AB0);
    if (((-(1)) < iVar5))
    {
        uVar1 = ((uint32_t)rd32(param_3));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))));
        uVar3 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))));
        iVar4 = ((int32_t)rd32(((uint32_t)(((param_1 + (iVar5 * 4)) + 0xac)))));
        wr32(((uint32_t)((iVar4 + 0x1a0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x1b0)))))));
        wr32(((uint32_t)((iVar4 + 0x1a4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x1b4)))))));
        wr32(((uint32_t)((iVar4 + 0x1a8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0x1b8)))))));
        wr32(((uint32_t)((iVar4 + 0x1b0))), (uint32_t)(uVar1));
        wr32(((uint32_t)((iVar4 + 0x1b4))), (uint32_t)(uVar2));
        wr32(((uint32_t)((iVar4 + 0x1b8))), (uint32_t)(uVar3));
    }
    return ((uint8_t)(((-(1)) < iVar5)));
}
}

void Auto_002D5458()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002D5380, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002D6F74(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7EC90u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7EC8Cu)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x2D6F9Cu, &func_003C6600);
    return;
}
}

void Auto_002D6FB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7EC90u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7EC8Cu)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x2D6FD8u, &func_003C6600);
    return;
}
}

void Auto_002D6FEC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2D7020u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0xb9b) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0xb99) * 4u)))))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0xb9a) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(puVar2, (uint32_t)(((uint32_t)(param_1))));
    return;
}
}

void Auto_002D70AC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2D70E0u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0xb9b) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0xb99) * 4u)))))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)(0xb9a) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xc) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xd) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x14) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x15) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x16) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x17) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(puVar2, (uint32_t)(((uint32_t)(param_1))));
    return;
}
}

void Auto_002D751C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002D7444, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_002D7664(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 9) || (((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) == 0)) || (rdf(((uint32_t)((param_1 + 0xe8)))) <= rdf(0x00D7ECDCu))) || (((int8_t)rd8(((uint32_t)((param_1 + 0x2c))))) == '\0')) || (((((int8_t)rd8(((uint32_t)((param_1 + 0x29))))) == '\0') && (((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) == 0)) || ((((int8_t)rd8(((uint32_t)((param_1 + 0x28))))) == '\0') || ((((float)(((int64_t)(((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) + 8))))))))) <= rdf(0x00D7ECDCu)) || (uVar1 = ((uint32_t)(1)), (rdf(0x00D7ECDCu) < rdf(((uint32_t)((param_1 + 0xd8)))))))))))
    {
        uVar1 = ((uint32_t)(0));
    }
    return uVar1;
}
}

uint32_t Auto_002D7790(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if (((((rdf(0x00D7ECDCu) < rdf(((uint32_t)((param_1 + 0xe8))))) && (((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 6)) && (((int8_t)rd8(((uint32_t)((param_1 + 0x28))))) != '\0')) && ((rdf(((uint32_t)((param_1 + 0xd8)))) <= rdf(0x00D7ECDCu)) && (((int8_t)rd8(((uint32_t)((param_1 + 0x29))))) == '\0'))))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
        uVar1 = ((uint32_t)((((((uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))) - uVar2) - 1) & 0xffffffffu) >> 0x1f)));
    }
    return uVar1;
}
}

uint32_t Auto_002D7DE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    uint64_t uVar3 = 0;
    double dVar4 = 0;
    dVar4 = ((double)(rdf(0x00D7ECDCu)));
    if ((!(dVar4 >= ((double)(rdf(((uint32_t)((param_1 + 0xe8)))))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        if ((iVar1 == 6))
        {
            if (((((((int32_t)rd32(((uint32_t)(rd32(0x00D7ECECu))))) == 0) || (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x2D7E60u, &func_0033EFD4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7ECECu))))))))), (cVar2 == '\0'))) && (((int8_t)rd8(((uint32_t)((param_1 + 0x28))))) != '\0')) && (((double)(rdf(((uint32_t)((param_1 + 0xd8)))))) <= dVar4)))
            {
LAB_002d7e8c:;
                if ((((int8_t)rd8(((uint32_t)((param_1 + 0x29))))) == '\0'))
                {
                    uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) >> 0x1f)));
                    return ((uint32_t)(((int32_t)((((uVar3 - (uVar3 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))) & 0xffffffffu) >> 0x1f)))));
                }
                return ((uint32_t)(1));
            }
        }
        else
        {
            if ((iVar1 == 9))
            {
                if ((((((int32_t)rd32(((uint32_t)(rd32(0x00D7ECECu))))) == 0) || (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x2D7ECCu, &func_0033EFD4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7ECECu))))))))), (cVar2 == '\0'))) && ((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) != 0) && (((double)(((int64_t)(((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) + 8))))))))) <= dVar4))))
                {
                    goto LAB_002d7e8c;
                }
            }
            else
            {
                if (((iVar1 == 2) && (((double)(rdf(((uint32_t)((param_1 + 0xd8)))))) <= dVar4)))
                {
                    return ((uint32_t)(1));
                }
            }
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_002D83B0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t pcVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7ECE8u)));
    wr32(((uint32_t)((param_1 + 0x104))), (uint32_t)(param_2));
    iVar1 = ((int32_t)rd32(puVar3));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_3));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x2D83F0u, &func_000DF1F4, (int64_t)(int32_t)((iVar1 + 0x5768)), (uint64_t)(uint32_t)(param_3));
        pcVar2 = rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) + 0x70))));
        if ((((int8_t)rd8(pcVar2)) != '0'))
        {
            uVar4 = acall<uint32_t>(c_, 0x2D8414u, &func_000CC134, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(pcVar2));
            wr32(((uint32_t)((param_1 + 0x10c))), (uint32_t)(uVar4));
        }
    }
    return;
}
}

uint8_t Auto_002D8678(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if (((((rdf(0x00D7ECDCu) < rdf(((uint32_t)((param_1 + 0xe8))))) && (((int32_t)rd32(((uint32_t)((param_1 + 4))))) == 7)) && (((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) != 0)) && ((rdf(0x00D7ECDCu) < ((float)(((int64_t)(((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x104))))) + 8)))))))))) && (ABS(rdf(((uint32_t)((param_1 + 0xd4))))) <= rdf(0x00D7ED1Cu)))))
    {
        return ((uint8_t)((ABS(rdf(((uint32_t)((param_1 + 0xd0))))) <= rdf(0x00D7ED20u))));
    }
    return 0;
}
}

void Auto_002D8A7C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002D89A4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002D8A8C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7ED44u)));
    puVar1 = ((uint32_t)(rd32(0x00D7ED40u)));
    wr32(param_1, (uint32_t)(rd32(0x00D7ED3Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0xc))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x2D8B04u, &func_002D752C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x2D8B14u, &func_002DB714, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))), (int64_t)(int32_t)(9));
    return;
}
}


void Auto_002D8E58(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D7ED3Cu)));
    acall<uint64_t>(c_, 0x2D8E74u, &func_00390CC0);
    return;
}
}

void Auto_002DA4D4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    float fVar1 = 0;
    acall<uint64_t>(c_, 0x2DA4ECu, &func_002D9F00);
    fVar1 = rdf(((uint32_t)((param_1 + 0xf4))));
    if (((fVar1 < rdf(((uint32_t)((param_1 + 0xcc))))) || (fVar1 = rdf(((uint32_t)((param_1 + 0xf0)))), (rdf(((uint32_t)((param_1 + 0xcc)))) < fVar1))))
    {
        wrf(((uint32_t)((param_1 + 0xcc))), (float)(fVar1));
    }
    fVar1 = rdf(((uint32_t)((param_1 + 0xfc))));
    if (((fVar1 < rdf(((uint32_t)((param_1 + 200))))) || (fVar1 = rdf(((uint32_t)((param_1 + 0xf8)))), (rdf(((uint32_t)((param_1 + 200)))) < fVar1))))
    {
        wrf(((uint32_t)((param_1 + 200))), (float)(fVar1));
    }
    return;
}
}

void Auto_002DA5F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xdc)))))));
    acall<uint64_t>(c_, 0x0u, &func_002D9F00);
    return;
}
}

int32_t Auto_002DA738(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    piVar1 = ((uint32_t)(((int32_t)rd32(param_1))));
    iVar2 = (-(1));
    if ((piVar1 != ((uint32_t)(0x0))))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) == 0))
        {
LAB_002da7a0:;
            iVar2 = (-(1));
        }
        else
        {
            iVar2 = 0;
            if ((((int32_t)rd32(piVar1)) != param_2))
            {
                uVar3 = ((uint64_t)(((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))));
                iVar2 = 0;
                do
                {
                    piVar1 = ((uint32_t)((piVar1) + (uint32_t)((9) * 4u)));
                    iVar2 = (iVar2 + 1);
                    uVar3 = (uVar3 - 1);
                    if ((uVar3 == 0))
                    {
                        goto LAB_002da7a0;
                    }
                }
                while ((((int32_t)rd32(piVar1)) != param_2));
            }
        }
    }
    return iVar2;
}
}

uint32_t Auto_002DA7B0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    if ((((int32_t)rd32(param_1)) != 0))
    {
        uVar3 = ((uint64_t)(acall<int32_t>(c_, 0x2DA7E0u, &func_002DA738, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        if ((((((int32_t)(uVar3)) != (-(1))) && (puVar2 = ((uint32_t)(((((int32_t)(((uVar3 & 0xffffffffu) << 2))) + ((int32_t)(((uVar3 & 0xffffffffu) << 5)))) + ((int32_t)rd32(param_1))))), (((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(8) * 4u)))) != 0))) && (((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != 0)))
        {
            param_2 = (param_2 ^ ((uint32_t)rd32(puVar2)));
            uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
            return ((((uVar1 ^ param_2) - uVar1) - 1) >> 0x1f);
        }
    }
    return ((uint32_t)(0));
}
}

double Auto_002DA8F8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    double dVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    dVar3 = ((double)(rdf(0x00D7ED8Cu)));
    if ((((int32_t)rd32(param_1)) != 0))
    {
        iVar2 = acall<int32_t>(c_, 0x2DA924u, &func_002DA738, (double)(dVar3), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
        dVar3 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xbd9) * 4u))))));
        if ((iVar2 != (-(1))))
        {
            dVar3 = ((double)(rdf(((uint32_t)((((iVar2 * 0x24) + ((int32_t)rd32(param_1))) + 0x10))))));
        }
    }
    return dVar3;
}
}

uint8_t Auto_002DA9C8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint64_t uVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(param_1)) != 0))
    {
        uVar3 = ((uint64_t)(acall<int32_t>(c_, 0x2DA9F0u, &func_002DA738, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        if (((((int32_t)(uVar3)) != (-(1))) && (iVar1 = ((((int32_t)(((uVar3 & 0xffffffffu) << 2))) + ((int32_t)(((uVar3 & 0xffffffffu) << 5)))) + ((int32_t)rd32(param_1))), (((int32_t)rd32(((uint32_t)((iVar1 + 0x20))))) != 0))))
        {
            return ((uint8_t)((!(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xbd9) * 4u)))) >= rdf(((uint32_t)((iVar1 + 0x14))))))));
        }
    }
    return 0;
}
}

void Auto_002DAA74(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((int32_t)rd32(param_1)) != 0))
    {
        iVar1 = acall<int32_t>(c_, 0x2DAAA4u, &func_002DA738, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2));
        if ((iVar1 != (-(1))))
        {
            iVar1 = ((iVar1 * 0x24) + ((int32_t)rd32(param_1)));
            wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)(param_3));
            wr32(((uint32_t)((iVar1 + 0x20))), (uint32_t)(((uint32_t)(1))));
        }
    }
    return;
}
}

uint32_t Auto_002DAAE8(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((int32_t)rd32(param_1)) != 0))
    {
        uVar2 = ((uint64_t)(acall<int32_t>(c_, 0x2DAB10u, &func_002DA738, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        if (((((int32_t)(uVar2)) != (-(1))) && (iVar1 = ((((int32_t)(((uVar2 & 0xffffffffu) << 2))) + ((int32_t)(((uVar2 & 0xffffffffu) << 5)))) + ((int32_t)rd32(param_1))), (((int32_t)rd32(((uint32_t)((iVar1 + 0x20))))) != 0))))
        {
            return ((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c)))));
        }
    }
    return ((uint32_t)(999));
}
}

uint32_t Auto_002DAB74(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    if ((((int32_t)rd32(param_1)) != 0))
    {
        uVar2 = ((uint64_t)(acall<int32_t>(c_, 0x2DABB8u, &func_002DA738, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        if ((((int32_t)(uVar2)) != (-(1))))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((((((int32_t)(((uVar2 & 0xffffffffu) << 2))) + ((int32_t)(((uVar2 & 0xffffffffu) << 5)))) + ((int32_t)rd32(param_1))) + 0x1c)))));
            if ((iVar1 == 0))
            {
                return ((uint32_t)(1));
            }
            if ((iVar1 == 10))
            {
                return ((uint32_t)(0));
            }
        }
    }
    return 0xffffffffu;
}
}

void Auto_002DADA0(uint32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7ED90u)));
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) != 0))
    {
        uVar3 = ((uint32_t)(0));
        iVar4 = 0;
        do
        {
            puVar2 = ((uint32_t)((iVar4 + ((int32_t)rd32(param_1)))));
            uVar3 = (uVar3 + 1);
            iVar4 = (iVar4 + 0x24);
            acall<uint64_t>(c_, 0x2DAE08u, &func_002576F4, (uint64_t)(uint32_t)(puVar1), (uint64_t)(uint32_t)((((uint32_t)rd32(puVar2)) & 0xffffff)), (uint64_t)(uint8_t)(param_2));
        }
        while ((uVar3 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))));
    }
    return;
}
}

uint8_t Auto_002DAE3C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x2DAE54u, &func_00257750, (uint64_t)(uint32_t)(rd32(0x00D7ED90u)), (uint64_t)(uint64_t)((param_2 & 0xffffff)));
    return uVar1;
}
}

void Auto_002DB3D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002DB300, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002DB450(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2DB468u, &func_002576F4, (uint64_t)(uint32_t)(rd32(0x00D7ED90u)), (uint64_t)(uint64_t)((param_2 & 0xffffff)));
    return;
}
}

void Auto_002DB47C(uint32_t param_1, uint32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    uVar2 = ZEXT48(0x00D7BE28u);
    uVar3 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    if ((uVar3 != 0))
    {
        uVar4 = ((uint32_t)(0));
        iVar5 = 0;
        do
        {
            while (1)
            {
                uVar4 = (uVar4 + 1);
                puVar1 = ((uint32_t)((iVar5 + ((int32_t)rd32(param_1)))));
                iVar5 = (iVar5 + 0x24);
                if ((((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(7) * 4u)))) != param_2))
                {
                    break;
                }
                acall<uint64_t>(c_, 0x2DB4FCu, &func_002576F4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)(uVar2)) + 0x2f68)))))), (uint64_t)(uint32_t)((((uint32_t)rd32(puVar1)) & 0xffffff)), (uint64_t)(uint8_t)(param_3));
                uVar3 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
                if ((uVar3 <= uVar4))
                {
                    return;
                }
            }
        }
        while ((uVar4 < uVar3));
    }
    return;
}
}

uint8_t Auto_002DB82C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar2 = 0;
    uint64_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x2DB860u, &func_008D5CEC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(param_2))));
        if ((uVar2 != 0xffffffffu))
        {
            uVar1 = acall<uint64_t>(c_, 0x2DB87Cu, &func_008D5CAC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)((uVar2 & 0xffff)), (uint64_t)(uint32_t)(param_3));
            return ((uint8_t)(((-(1)) < ((int64_t)(((uVar1 & 0xff) - 1))))));
        }
    }
    return 0;
}
}

uint8_t Auto_002DB8D0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar2 = 0;
    uint64_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x2DB904u, &func_008D5CEC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(param_2))));
        if ((uVar2 != 0xffffffffu))
        {
            uVar1 = acall<uint64_t>(c_, 0x2DB920u, &func_008D616C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)((uVar2 & 0xffff)), (uint64_t)(uint32_t)(param_3));
            return ((uint8_t)(((-(1)) < ((int64_t)(((uVar1 & 0xff) - 1))))));
        }
    }
    return 0;
}
}

void Auto_002DBE78(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0))
    {
        acall<uint64_t>(c_, 0x2DBEA4u, &func_002DB974);
        acall<uint64_t>(c_, 0x2DBEB0u, &func_008D687C, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_1));
    }
    return;
}
}


uint32_t Auto_002DC1A8(int32_t param_1, int32_t param_2, uint16_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x1B0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t uVar2 = 0;
    uint16_t uVar4 = 0;
    uint16_t uVar5 = 0;
    int32_t iVar3 = 0;
    int8_t cVar6 = 0;
    uint32_t uVar7 = 0;
    if ((param_2 != 0))
    {
        piVar1 = ((uint32_t)((param_1 + 8)));
        if ((((int32_t)rd32(piVar1)) != 0))
        {
            uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x2DC234u, &func_008D588C, (int64_t)(int32_t)(((int32_t)rd32(piVar1))))));
            uVar4 = ((uint16_t)(acall<uint64_t>(c_, 0x2DC248u, &func_008D5D2C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint16_t)(param_3))));
            acall<uint64_t>(c_, 0x2DC25Cu, &func_008D589C, (int64_t)(int32_t)(((int32_t)rd32(piVar1))));
            uVar5 = ((uint16_t)(acall<uint64_t>(c_, 0x2DC268u, &func_008D59FC, (uint64_t)(uint32_t)(param_2))));
            if ((uVar4 != 0))
            {
                uVar7 = ((uint32_t)(0));
                do
                {
                    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x2DC2ACu, &func_008D588C, (int64_t)(int32_t)(((int32_t)rd32(piVar1))))));
                    cVar6 = ((int8_t)(acall<uint64_t>(c_, 0x2DC2C8u, &func_008D5D3C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint16_t)(param_3), (uint64_t)(uint32_t)((uVar7 & 0xffff)), (uint64_t)(uint32_t)((sp_ - 0x140u)), (int64_t)(int32_t)(0x100))));
                    acall<uint64_t>(c_, 0x2DC2DCu, &func_008D589C, (int64_t)(int32_t)(((int32_t)rd32(piVar1))));
                    if ((cVar6 == '\0'))
                    {
                        return 0xffffffffu;
                    }
                    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x2DC28Cu, &func_008D597C, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x140u)), (uint64_t)(uint16_t)(uVar5))));
                    if ((iVar3 == 0))
                    {
                        return uVar7;
                    }
                    uVar7 = (uVar7 + 1);
                }
                while ((uVar4 != uVar7));
            }
        }
    }
    return 0xffffffffu;
}
}

uint8_t Auto_002DC330(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint8_t uVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 100)))));
    if ((iVar1 == 0))
    {
        return ((uint8_t)(0));
    }
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x2DC384u, &func_00049B24, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2))));
    uVar3 = ((uint8_t)(0));
    if ((iVar2 != (-(1))))
    {
        uVar3 = ((uint8_t)(acall<uint32_t>(c_, 0x2DC3A4u, &func_0004EF58, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(iVar2))));
    }
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)(0))));
    return uVar3;
}
}

void Auto_002DC610(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x2DC63Cu, &func_002DC44C, (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x2DC64Cu, &func_002DC3D0, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x2DC65Cu, &func_002DC4B0, (uint64_t)(uint32_t)((sp_ - 0x3Cu)), (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_002DC52C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32((sp_ - 0x40u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x3Cu)) + (uint32_t)(0) * 4u))))));
    return;
}
}

void Auto_002DCA34()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002DC95C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002DD798()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7EE2Cu)));
    wr32(((uint32_t)(rd32(0x00D7EE2Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7EDE4u)))));
    acall<uint64_t>(c_, 0x2DD7BCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002DD7D0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7EE30u)));
    wr32(((uint32_t)(rd32(0x00D7EE30u))), (uint32_t)(((uint32_t)(rd32(0x00D7EDE4u)))));
    acall<uint64_t>(c_, 0x2DD7F4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002DD808()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7EE34u)));
    wr32(((uint32_t)(rd32(0x00D7EE34u))), (uint32_t)(((uint32_t)(rd32(0x00D7EDE4u)))));
    acall<uint64_t>(c_, 0x2DD82Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002DD840()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7EE38u)));
    wr32(((uint32_t)(rd32(0x00D7EE38u))), (uint32_t)(((uint32_t)(rd32(0x00D7EDE4u)))));
    acall<uint64_t>(c_, 0x2DD864u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002DD878()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7EE3Cu)));
    wr32(((uint32_t)(rd32(0x00D7EE3Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7EDE4u)))));
    acall<uint64_t>(c_, 0x2DD89Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_002DE518(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    puVar5 = ((uint32_t)((param_3 + 0x2c)));
    uVar4 = ((uint32_t)(0));
    do
    {
        if ((uVar3 <= uVar4))
        {
            return ((uint8_t)(1));
        }
        while (1)
        {
            uVar4 = (uVar4 + 1);
            uVar1 = ((uint32_t)rd32(puVar5));
            puVar5 = ((uint32_t)((puVar5) + (uint32_t)((0xf) * 4u)));
            cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x2DE564u, &func_002DE294, (uint64_t)(uint32_t)(uVar1))));
            if ((cVar2 == '\0'))
            {
                break;
            }
            cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x2DE57Cu, &func_002DE4A0, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0))));
            if ((cVar2 == '\0'))
            {
                return ((uint8_t)(0));
            }
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x14)))));
            if ((uVar3 <= uVar4))
            {
                return ((uint8_t)(1));
            }
        }
    }
    while (1);
}
}

void Auto_002DE5C4(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x2DE5ECu, &func_002DE304, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x20u)), (uint64_t)(uint32_t)((sp_ - 0x1Cu)))));
    if ((cVar3 == '\0'))
    {
        wr32(param_3, (uint32_t)(0));
        wr32(param_2, (uint32_t)(0));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((uint32_t)((rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xc20) * 4u)))) + (uint32_t)((((int32_t)rd32((sp_ - 0x20u))) * 0x20))))) + (uint32_t)(0x60)))));
        iVar4 = ((((int32_t)rd32(((uint32_t)(((sp_ - 0x1Cu)) + (uint32_t)(0) * 4u)))) * 0x24) + ((int32_t)rd32(((uint32_t)((((uint32_t)((rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xc20) * 4u)))) + (uint32_t)((((int32_t)rd32((sp_ - 0x20u))) * 0x20))))) + (uint32_t)(0x5c))))));
        wr32(param_2, (uint32_t)(iVar4));
        wr32(param_3, (uint32_t)((iVar1 + (((int32_t)rd32(((uint32_t)((iVar4 + 0x18))))) * 0x3c))));
    }
    return;
}
}

uint32_t Auto_002DE670(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x2DE688u, &func_002DE304, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)((sp_ - 0xCu)))));
    iVar3 = 0;
    if ((cVar2 != '\0'))
    {
        iVar3 = ((((int32_t)rd32(((uint32_t)(((sp_ - 0xCu)) + (uint32_t)(0) * 4u)))) * 4) + ((int32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xc20) * 4u)))) + (uint32_t)(0x44))))) + (((int32_t)rd32((sp_ - 0x10u))) * 4)) + 0xf4))))));
    }
    return ((uint32_t)(iVar3));
}
}

uint32_t Auto_002DEA38()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = acall<uint32_t>(c_, 0x2DEA50u, &func_00015160, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7EEB8u)))))));
    uVar1 = ((uint32_t)((((int32_t)((uVar2 ^ 1))) >> 0x1f)));
    return ((uint32_t)(((1 - (((int32_t)((uVar1 - ((uVar1 ^ uVar2) ^ 1)))) >> 0x1f)) & (((int32_t)((-((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)))))) >> 0x1f))));
}
}

uint64_t Auto_002DEE54()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7EEC4u)));
    puVar2 = ((uint32_t)(rd32(0x00D7EEA8u)));
    uVar4 = ZEXT48(0x00D7BE28u);
    iVar7 = 4;
    wr32(((uint32_t)((rd32(0x00D7EEA8u) + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x4c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x5c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x60))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x6c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x8c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x9c))), (uint32_t)(((uint32_t)(0))));
    do
    {
        acall<uint64_t>(c_, 0x2DEEACu, &func_00057518, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (int64_t)(int32_t)(iVar7));
        iVar5 = ((int32_t)(uVar4));
        bVar1 = ((uint8_t)((iVar7 != 5)));
        iVar7 = (iVar7 + 1);
    }
    while (bVar1);
    uVar6 = acall<uint32_t>(c_, 0x2DEEC0u, &func_00025010);
    acall<uint64_t>(c_, 0x2DEED0u, &func_0002659C, (uint64_t)(uint32_t)(uVar6), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar5 + 0x30a0)))))));
    acall<uint64_t>(c_, 0x2DEEE4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((puVar2) + (uint32_t)(0xad)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xc0));
    wr8(((uint32_t)((puVar2) + (uint32_t)(0xac) * 1u)), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(0x170))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x2DEEF8u, &func_002DE174);
    return ((uint64_t)(1));
}
}

void Auto_002DF1B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x2DF1D4u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x10u)), (uint64_t)(uint32_t)(param_1));
        acall<uint64_t>(c_, 0x2DF1E0u, &func_002DE940, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x10u)) + (uint32_t)(0) * 4u))))));
    }
    return;
}
}

void Auto_002DF878()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002DF788, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_002DF888(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int8_t cVar4 = 0;
    int8_t cVar5 = 0;
    uint8_t uVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7EF08u)));
    ppuVar3 = 0x00D7BE28u;
    uVar6 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7EF08u))))) != 0))
    {
        cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x2DF8C0u, &func_002AE178)));
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(puVar2)) + 0x24)))));
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x2DF8D8u, &func_00204080, (int64_t)(int32_t)(((int32_t)rd32(puVar2))))));
        if ((cVar5 == '\0'))
        {
            acall<uint32_t>(c_, 0x2DF930u, &func_00204080, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
        }
        if ((iVar1 == 9))
        {
            cVar4 = ((int8_t)(acall<uint32_t>(c_, 0x2DF974u, &func_00204080, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))))));
            uVar6 = ((uint8_t)(0));
            if ((cVar4 != '\0'))
            {
                goto LAB_002df944;
            }
        }
        else
        {
            if ((cVar4 != '\0'))
            {
LAB_002df944:;
                return ((uint8_t)rd8(((uint32_t)((param_1 + 0x102)))));
            }
            uVar6 = ((uint8_t)rd8(((uint32_t)((rd32(((uint32_t)((ppuVar3) + (uint32_t)(0xc23) * 4u)))) + (uint32_t)(1) * 1u))));
        }
    }
    return uVar6;
}
}

void Auto_002DF97C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    uint8_t uVar3 = 0;
    if ((param_2 == 0))
    {
        wr8(((uint32_t)((param_1 + 0x102))), (uint8_t)(((uint8_t)(0))));
    }
    else
    {
        wr8(((uint32_t)((param_1 + 0x102))), (uint8_t)(((uint8_t)((((uint8_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x38))))))) & 1)))));
    }
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x2DF9B8u, &func_0005EAC0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))))));
    if ((cVar2 != '\0'))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
        uVar3 = acall<uint8_t>(c_, 0x2DF9D4u, &func_002DF888, (int64_t)(int32_t)(param_1));
        acall<uint64_t>(c_, 0x2DF9E0u, &func_0005E0C4, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint8_t)(uVar3));
    }
    return;
}
}

void Auto_002DFA04(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7EF0Cu)));
    iVar4 = 0;
    do
    {
        uVar3 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xf0))))) + iVar4)));
        iVar4 = (iVar4 + 1);
        if ((5 < uVar3))
        {
            uVar3 = (uVar3 - 6);
        }
        iVar1 = ((int32_t)rd32(((uint32_t)(((param_1 + 0x90) + (uVar3 * 0x10))))));
        if ((iVar1 != (-(1))))
        {
            acall<uint64_t>(c_, 0x2DFA70u, &func_00322194, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar1));
        }
    }
    while ((iVar4 != 6));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_002DFC48(uint64_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2DFC68u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x2DFC78u, &func_002DFAA8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))), (uint64_t)(uint8_t)(param_2));
    return;
}
}

void Auto_002E1650(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((rd32(0x00D7EEA8u) + 0x44)))));
    acall<uint64_t>(c_, 0x2E1674u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint64_t)(param_1));
    acall<uint32_t>(c_, 0x2E1684u, &func_002E07D8, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
    return;
}
}

uint32_t Auto_002E244C(uint32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    float fVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t pfVar5 = 0;
    ppuVar4 = 0x00D7BE28u;
    pfVar5 = ((uint32_t)(acall<uint32_t>(c_, 0x2E246Cu, &func_00053B28, (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    puVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xc4c) * 4u)));
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xc4d) * 4u)));
    wrf(param_1, (float)((rdf(pfVar5) * bits_f(puVar1))));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((rdf(((uint32_t)((pfVar5) + (uint32_t)(1) * 4u))) * bits_f(puVar1))));
    fVar3 = rdf(((uint32_t)((pfVar5) + (uint32_t)(2) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)(bits_f(puVar2)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar3 * bits_f(puVar1))));
    return param_1;
}
}

uint32_t Auto_002E24BC(uint32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t puVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    puVar3 = ((uint32_t)(acall<uint32_t>(c_, 0x2E24DCu, &func_00053B28, (uint64_t)(uint64_t)(param_3), (uint64_t)(uint64_t)(param_4))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xc4d) * 4u)));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
    return param_1;
}
}

uint8_t Auto_002E251C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x2E2530u, &func_002E8690, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))))));
    return uVar1;
}
}

void Auto_002E2548(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2E255Cu, &func_002E8C38, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return;
}
}

void Auto_002E2654()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002E257C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002E36C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F024u)));
    wr32(((uint32_t)(rd32(0x00D7F024u))), (uint32_t)(((uint32_t)(rd32(0x00D7EF60u)))));
    acall<uint64_t>(c_, 0x2E36E4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002E36F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F014u)));
    wr32(((uint32_t)(rd32(0x00D7F014u))), (uint32_t)(((uint32_t)(rd32(0x00D7EF60u)))));
    acall<uint64_t>(c_, 0x2E371Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint64_t Auto_002E48A0(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t piVar6 = 0;
    uint32_t piVar7 = 0;
    ppuVar4 = 0x00D7BE28u;
    iVar5 = ((int32_t)(acall<uint32_t>(c_, 0x2E48CCu, &func_0002EFA8)));
    if ((iVar5 == 0))
    {
        return ((uint64_t)(0));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_3 + 8))))) == 0))
    {
        pcVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xc9c) * 4u)));
        if ((((int8_t)rd8(pcVar1)) == '\0'))
        {
            acall<uint64_t>(c_, 0x2E49C8u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xc9d) * 4u)))));
            piVar7 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xc9e) * 4u)));
            wr32(piVar7, (uint32_t)(((int32_t)rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u))))));
            wr8(pcVar1, (uint8_t)('\x01'));
        }
        else
        {
            piVar7 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xc9e) * 4u)));
        }
        iVar5 = ((int32_t)rd32(((uint32_t)((param_2 + 0xc)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar5 + 0x10)))));
        piVar6 = rd32(((uint32_t)((iVar5 + 8))));
        if (((uVar2 < 0x10) || ((((uint32_t)rd32(((uint32_t)((iVar5 + 4))))) & 1) == 0)))
        {
            if ((1 < uVar2))
            {
                uVar3 = ((uint64_t)((uVar2 - 1)));
                do
                {
                    piVar6 = ((uint32_t)((piVar6) + (uint32_t)((1) * 4u)));
                    if ((((int32_t)rd32(piVar6)) == ((int32_t)rd32(piVar7))))
                    {
                        break;
                    }
                    uVar3 = (uVar3 - 1);
                }
                while ((uVar3 != 0));
            }
        }
        else
        {
            acall<uint64_t>(c_, 0x2E49FCu, &func_0004879C, (uint64_t)(uint32_t)(piVar6), (int64_t)(int32_t)(1), (uint64_t)(uint32_t)((uVar2 - 1)), (int64_t)(int32_t)(((int32_t)rd32(piVar7))));
        }
        acall<uint64_t>(c_, 0x2E4960u, &func_002E4294, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    }
    else
    {
        if ((4 < ((uint32_t)rd32(((uint32_t)((param_3 + 8)))))))
        {
            return ((uint64_t)(0));
        }
    }
    return ((uint64_t)(1));
}
}

void Auto_002E4ADC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002E4A04, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002E4BC4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002E4AEC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002E5370()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F114u)));
    wr32(((uint32_t)(rd32(0x00D7F114u))), (uint32_t)(((uint32_t)(rd32(0x00D7F0D0u)))));
    acall<uint64_t>(c_, 0x2E5394u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002E53A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F118u)));
    wr32(((uint32_t)(rd32(0x00D7F118u))), (uint32_t)(((uint32_t)(rd32(0x00D7F0D0u)))));
    acall<uint64_t>(c_, 0x2E53CCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002E53E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F11Cu)));
    wr32(((uint32_t)(rd32(0x00D7F11Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F0D0u)))));
    acall<uint64_t>(c_, 0x2E5404u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002E5418()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F120u)));
    wr32(((uint32_t)(rd32(0x00D7F120u))), (uint32_t)(((uint32_t)(rd32(0x00D7F0D0u)))));
    acall<uint64_t>(c_, 0x2E543Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}


void Auto_002E7FE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F0F0u)));
    ppuVar2 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7F178u)));
    acall<uint32_t>(c_, 0x2E8018u, &func_000CF778, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))), (int64_t)(int32_t)(2));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0xcf9) * 4u)))))));
    return;
}
}

uint32_t Auto_002E8690(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x230))))) != (-(1))))
    {
        uVar1 = ((uint32_t)(0));
        if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7F234u))))) != 0))
        {
            acall<uint64_t>(c_, 0x2E86D4u, &func_0002A4C0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7F234u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x230)))))));
            wr32(((uint32_t)((param_1 + 0x230))), (uint32_t)(0xffffffffu));
            uVar1 = ((uint32_t)(1));
        }
    }
    return uVar1;
}
}

uint32_t Auto_002E86FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x230))))) == (-(1))))
    {
        if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7F234u))))) != 0))
        {
            uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x2E8764u, &func_0002A4F8, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7F234u)))))), (uint64_t)(uint64_t)(0xffffffffffffffffull), (int64_t)(int32_t)((param_1 + 0x1b0)), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D7F238u)))));
            wr32(((uint32_t)((param_1 + 0x230))), (uint32_t)(uVar2));
            uVar1 = ((uint32_t)((((int32_t)((~(uVar2)))) >> 0x1f)));
            return (((((uVar1 ^ (~(uVar2))) - uVar1) - 1) >> 0x1f) ^ 1);
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_002E87A0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)(3))));
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xf8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xfc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}
}

void Auto_002E87CC(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa0)))))));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa4)))))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))))));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xac)))))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}
}

void Auto_002E8890(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x170))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x160)))))));
    wr32(((uint32_t)((param_1 + 0x174))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x164)))))));
    wr32(((uint32_t)((param_1 + 0x178))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x168)))))));
    wr32(((uint32_t)((param_1 + 0x17c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x16c)))))));
    wr32(((uint32_t)((param_1 + 0x180))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x184))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x188))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x18c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}
}


void Auto_002E8F80()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002E8EA8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002E9E48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iStack_d4 = 0x00D7BE28u;
    puVar3 = ((uint32_t)(rd32(0x00D7F29Cu)));
    puVar2 = ((uint32_t)(rd32(0x00D7F298u)));
    ppuVar4 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x2E9EBCu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d) * 4u)))));
    acall<uint64_t>(c_, 0x2E9ECCu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x35) * 4u)))));
    acall<uint64_t>(c_, 0x2E9EDCu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    acall<uint64_t>(c_, 0x2E9EECu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xd1e) * 4u)))))));
    acall<uint64_t>(c_, 0x2E9F04u, &func_00029088, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x6c) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x2E9F1Cu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x99) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xd1f) * 4u)))))));
    acall<uint64_t>(c_, 0x2E9F38u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x90u)));
    acall<uint64_t>(c_, 0x2E9F4Cu, &func_008D652C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa0) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_d4 + 0x3408)))))));
    acall<uint64_t>(c_, 0x2E9F68u, &func_008D656C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb0) * 4u)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iStack_d4 + 0x341c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_d4 + 0x3480)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbc) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb6) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((0x00003420u) + (uint32_t)(iStack_d4)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb5) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xba) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb6) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbe) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc0) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd) * 4u)), (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x2E9FE0u, &func_002E8048, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_002EADC8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iStack_d4 = 0x00D7BE28u;
    puVar3 = ((uint32_t)(rd32(0x00D7F29Cu)));
    puVar2 = ((uint32_t)(rd32(0x00D7F298u)));
    ppuVar4 = 0x00D7BE28u;
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x2EAE3Cu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d) * 4u)))));
    acall<uint64_t>(c_, 0x2EAE4Cu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x35) * 4u)))));
    acall<uint64_t>(c_, 0x2EAE5Cu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x51) * 4u)))));
    acall<uint64_t>(c_, 0x2EAE6Cu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xd1e) * 4u)))))));
    acall<uint64_t>(c_, 0x2EAE84u, &func_00029088, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x6c) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x8c) * 4u)), (uint32_t)(0xffffffffu));
    acall<uint64_t>(c_, 0x2EAE9Cu, &func_0009C054, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x99) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x9f) * 4u)), (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xd1f) * 4u)))))));
    acall<uint64_t>(c_, 0x2EAEB8u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x90u)));
    acall<uint64_t>(c_, 0x2EAECCu, &func_008D652C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa0) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_d4 + 0x3408)))))));
    acall<uint64_t>(c_, 0x2EAEE8u, &func_008D656C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xb0) * 4u)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iStack_d4 + 0x341c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_d4 + 0x3480)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xbc) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb6) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((0x00003420u) + (uint32_t)(iStack_d4)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb4) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb5) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xba) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xb6) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbe) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc0) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xbd) * 4u)), (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x2EAF60u, &func_002E8048, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_002EB9D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    int32_t iStack_84 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D7F29Cu)));
    acall<uint64_t>(c_, 0x2EBA18u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    cVar5 = ((int8_t)(acall<uint64_t>(c_, 0x2EBA2Cu, &func_008D657C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa0) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x40u)))));
    if ((cVar5 != '\0'))
    {
        acall<uint64_t>(c_, 0x2EBA48u, &func_00263550, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_84 + 0x3414))))))));
        acall<uint64_t>(c_, 0x2EBA54u, &func_008D65BC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa0) * 4u)))));
    }
    acall<uint32_t>(c_, 0x2EBA60u, &func_002E8690, (uint64_t)(uint32_t)(param_1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x3404)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x3470)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x3408)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((iStack_84 + 0x3478)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x3480)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xa4) * 4u)), (uint32_t)(uVar3));
    wr32(param_1, (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x6c) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x99) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x65) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x51) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x35) * 4u)), (uint32_t)(uVar1));
    return;
}
}

void Auto_002EBBDC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002EBB04, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint32_t Auto_002EBDD0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) & 2) != 0))
    {
        iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x2EBE20u, &func_000515B4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1d0)))))), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar1 != (-(1))))
        {
            return ((uint32_t)(((iVar1 * 0x90) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1d4))))))));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_002EC030()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint32_t>(c_, 0x0u, &func_002EBF10, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_002ED41C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3A8u)));
    wr32(((uint32_t)(rd32(0x00D7F3A8u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED440u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED454()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3ACu)));
    wr32(((uint32_t)(rd32(0x00D7F3ACu))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED478u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED48C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3B0u)));
    wr32(((uint32_t)(rd32(0x00D7F3B0u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED4B0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED4C4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3B4u)));
    wr32(((uint32_t)(rd32(0x00D7F3B4u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED4E8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED4FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F32Cu)));
    wr32(((uint32_t)(rd32(0x00D7F32Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED520u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED534()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F2ECu)));
    wr32(((uint32_t)(rd32(0x00D7F2ECu))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED558u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED56C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F300u)));
    wr32(((uint32_t)(rd32(0x00D7F300u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED590u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED5A4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3B8u)));
    wr32(((uint32_t)(rd32(0x00D7F3B8u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED5C8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED5DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3BCu)));
    wr32(((uint32_t)(rd32(0x00D7F3BCu))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED600u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED614()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F310u)));
    wr32(((uint32_t)(rd32(0x00D7F310u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED638u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED64C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3C0u)));
    wr32(((uint32_t)(rd32(0x00D7F3C0u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED670u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED684()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3C4u)));
    wr32(((uint32_t)(rd32(0x00D7F3C4u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED6A8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED6BC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3C8u)));
    wr32(((uint32_t)(rd32(0x00D7F3C8u))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED6E0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002ED6F4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F3CCu)));
    wr32(((uint32_t)(rd32(0x00D7F3CCu))), (uint32_t)(((uint32_t)(rd32(0x00D7F2F0u)))));
    acall<uint64_t>(c_, 0x2ED718u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(002C8418, Auto_002C8418, DECOMP_CALLS)
DECOMP_EXPORT(002C85B4, Auto_002C85B4, DECOMP_CALLS)
DECOMP_EXPORT(002C8678, Auto_002C8678, DECOMP_CALLS)
DECOMP_EXPORT(002C8974, Auto_002C8974, DECOMP_CALLS)
DECOMP_EXPORT(002C8980, Auto_002C8980, DECOMP_CALLS)
DECOMP_EXPORT(002C8DCC, Auto_002C8DCC, DECOMP_CALLS)
DECOMP_EXPORT(002C914C, Auto_002C914C, DECOMP_CALLS)
DECOMP_EXPORT(002C962C, Auto_002C962C, DECOMP_CALLS)
DECOMP_EXPORT(002C9C7C, Auto_002C9C7C, DECOMP_CALLS)
DECOMP_EXPORT(002C9D74, Auto_002C9D74, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002C9D90, Auto_002C9D90, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002C9FC4, Auto_002C9FC4, DECOMP_CALLS)
DECOMP_EXPORT(002CAD10, Auto_002CAD10, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002CAE58, Auto_002CAE58, DECOMP_CALLS)
DECOMP_EXPORT(002CB038, Auto_002CB038, DECOMP_CALLS)
DECOMP_EXPORT(002D18F4, Auto_002D18F4, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002D1BC4, Auto_002D1BC4, DECOMP_CALLS)
DECOMP_EXPORT(002D1C68, Auto_002D1C68, DECOMP_CALLS)
DECOMP_EXPORT(002D1CF8, Auto_002D1CF8, DECOMP_CALLS)
DECOMP_EXPORT(002D1D5C, Auto_002D1D5C, DECOMP_CALLS)
DECOMP_EXPORT(002D1ED4, Auto_002D1ED4, DECOMP_CALLS)
DECOMP_EXPORT(002D1F30, Auto_002D1F30, DECOMP_CALLS)
DECOMP_EXPORT(002D1F8C, Auto_002D1F8C, DECOMP_CALLS)
DECOMP_EXPORT(002D1FE8, Auto_002D1FE8, DECOMP_CALLS)
DECOMP_EXPORT(002D21B4, Auto_002D21B4, DECOMP_CALLS)
DECOMP_EXPORT(002D2210, Auto_002D2210, DECOMP_CALLS)
DECOMP_EXPORT(002D37A4, Auto_002D37A4, DECOMP_CALLS)
DECOMP_EXPORT(002D3DD4, Auto_002D3DD4, DECOMP_CALLS)
DECOMP_EXPORT(002D4920, Auto_002D4920, DECOMP_CALLS)
DECOMP_EXPORT(002D49B8, Auto_002D49B8, DECOMP_CALLS)
DECOMP_EXPORT(002D4A34, Auto_002D4A34, DECOMP_CALLS)
DECOMP_EXPORT(002D4EB0, Auto_002D4EB0, DECOMP_CALLS)
DECOMP_EXPORT(002D4F94, Auto_002D4F94, DECOMP_CALLS)
DECOMP_EXPORT(002D522C, Auto_002D522C, DECOMP_CALLS)
DECOMP_EXPORT(002D5458, Auto_002D5458, DECOMP_CALLS)
DECOMP_EXPORT(002D6F74, Auto_002D6F74, DECOMP_CALLS)
DECOMP_EXPORT(002D6FB0, Auto_002D6FB0, DECOMP_CALLS)
DECOMP_EXPORT(002D6FEC, Auto_002D6FEC, DECOMP_CALLS)
DECOMP_EXPORT(002D70AC, Auto_002D70AC, DECOMP_CALLS)
DECOMP_EXPORT(002D751C, Auto_002D751C, DECOMP_CALLS)
DECOMP_EXPORT(002D7664, Auto_002D7664, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002D7790, Auto_002D7790, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002D7DE0, Auto_002D7DE0, DECOMP_CALLS)
DECOMP_EXPORT(002D83B0, Auto_002D83B0, DECOMP_CALLS)
DECOMP_EXPORT(002D8678, Auto_002D8678, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002D8A7C, Auto_002D8A7C, DECOMP_CALLS)
DECOMP_EXPORT(002D8A8C, Auto_002D8A8C, DECOMP_CALLS)
DECOMP_EXPORT(002D8E58, Auto_002D8E58, DECOMP_CALLS)
DECOMP_EXPORT(002DA4D4, Auto_002DA4D4, DECOMP_CALLS)
DECOMP_EXPORT(002DA5F4, Auto_002DA5F4, DECOMP_CALLS)
DECOMP_EXPORT(002DA738, Auto_002DA738, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(002DA7B0, Auto_002DA7B0, DECOMP_CALLS)
DECOMP_EXPORT(002DA8F8, Auto_002DA8F8, DECOMP_CALLS)
DECOMP_EXPORT(002DA9C8, Auto_002DA9C8, DECOMP_CALLS)
DECOMP_EXPORT(002DAA74, Auto_002DAA74, DECOMP_CALLS)
DECOMP_EXPORT(002DAAE8, Auto_002DAAE8, DECOMP_CALLS)
DECOMP_EXPORT(002DAB74, Auto_002DAB74, DECOMP_CALLS)
DECOMP_EXPORT(002DADA0, Auto_002DADA0, DECOMP_CALLS)
DECOMP_EXPORT(002DAE3C, Auto_002DAE3C, DECOMP_CALLS)
DECOMP_EXPORT(002DB3D8, Auto_002DB3D8, DECOMP_CALLS)
DECOMP_EXPORT(002DB450, Auto_002DB450, DECOMP_CALLS)
DECOMP_EXPORT(002DB47C, Auto_002DB47C, DECOMP_CALLS)
DECOMP_EXPORT(002DB82C, Auto_002DB82C, DECOMP_CALLS)
DECOMP_EXPORT(002DB8D0, Auto_002DB8D0, DECOMP_CALLS)
DECOMP_EXPORT(002DBE78, Auto_002DBE78, DECOMP_CALLS)
DECOMP_EXPORT(002DC1A8, Auto_002DC1A8, DECOMP_CALLS)
DECOMP_EXPORT(002DC330, Auto_002DC330, DECOMP_CALLS)
DECOMP_EXPORT(002DC610, Auto_002DC610, DECOMP_CALLS)
DECOMP_EXPORT(002DCA34, Auto_002DCA34, DECOMP_CALLS)
DECOMP_EXPORT(002DD798, Auto_002DD798, DECOMP_CALLS)
DECOMP_EXPORT(002DD7D0, Auto_002DD7D0, DECOMP_CALLS)
DECOMP_EXPORT(002DD808, Auto_002DD808, DECOMP_CALLS)
DECOMP_EXPORT(002DD840, Auto_002DD840, DECOMP_CALLS)
DECOMP_EXPORT(002DD878, Auto_002DD878, DECOMP_CALLS)
DECOMP_EXPORT(002DE518, Auto_002DE518, DECOMP_CALLS)
DECOMP_EXPORT(002DE5C4, Auto_002DE5C4, DECOMP_CALLS)
DECOMP_EXPORT(002DE670, Auto_002DE670, DECOMP_CALLS)
DECOMP_EXPORT(002DEA38, Auto_002DEA38, DECOMP_CALLS)
DECOMP_EXPORT(002DEE54, Auto_002DEE54, DECOMP_CALLS)
DECOMP_EXPORT(002DF1B0, Auto_002DF1B0, DECOMP_CALLS)
DECOMP_EXPORT(002DF878, Auto_002DF878, DECOMP_CALLS)
DECOMP_EXPORT(002DF888, Auto_002DF888, DECOMP_CALLS)
DECOMP_EXPORT(002DF97C, Auto_002DF97C, DECOMP_CALLS)
DECOMP_EXPORT(002DFA04, Auto_002DFA04, DECOMP_CALLS)
DECOMP_EXPORT(002DFC48, Auto_002DFC48, DECOMP_CALLS)
DECOMP_EXPORT(002E1650, Auto_002E1650, DECOMP_CALLS)
DECOMP_EXPORT(002E244C, Auto_002E244C, DECOMP_CALLS)
DECOMP_EXPORT(002E24BC, Auto_002E24BC, DECOMP_CALLS)
DECOMP_EXPORT(002E251C, Auto_002E251C, DECOMP_CALLS)
DECOMP_EXPORT(002E2548, Auto_002E2548, DECOMP_CALLS)
DECOMP_EXPORT(002E2654, Auto_002E2654, DECOMP_CALLS)
DECOMP_EXPORT(002E36C0, Auto_002E36C0, DECOMP_CALLS)
DECOMP_EXPORT(002E36F8, Auto_002E36F8, DECOMP_CALLS)
DECOMP_EXPORT(002E48A0, Auto_002E48A0, DECOMP_CALLS)
DECOMP_EXPORT(002E4ADC, Auto_002E4ADC, DECOMP_CALLS)
DECOMP_EXPORT(002E4BC4, Auto_002E4BC4, DECOMP_CALLS)
DECOMP_EXPORT(002E5370, Auto_002E5370, DECOMP_CALLS)
DECOMP_EXPORT(002E53A8, Auto_002E53A8, DECOMP_CALLS)
DECOMP_EXPORT(002E53E0, Auto_002E53E0, DECOMP_CALLS)
DECOMP_EXPORT(002E5418, Auto_002E5418, DECOMP_CALLS)
DECOMP_EXPORT(002E7FE8, Auto_002E7FE8, DECOMP_CALLS)
DECOMP_EXPORT(002E8690, Auto_002E8690, DECOMP_CALLS)
DECOMP_EXPORT(002E86FC, Auto_002E86FC, DECOMP_CALLS)
DECOMP_EXPORT(002E87A0, Auto_002E87A0, DECOMP_CALLS)
DECOMP_EXPORT(002E87CC, Auto_002E87CC, DECOMP_CALLS)
DECOMP_EXPORT(002E8890, Auto_002E8890, DECOMP_CALLS)
DECOMP_EXPORT(002E8F80, Auto_002E8F80, DECOMP_CALLS)
DECOMP_EXPORT(002E9E48, Auto_002E9E48, DECOMP_CALLS)
DECOMP_EXPORT(002EADC8, Auto_002EADC8, DECOMP_CALLS)
DECOMP_EXPORT(002EB9D0, Auto_002EB9D0, DECOMP_CALLS)
DECOMP_EXPORT(002EBBDC, Auto_002EBBDC, DECOMP_CALLS)
DECOMP_EXPORT(002EBDD0, Auto_002EBDD0, DECOMP_CALLS)
DECOMP_EXPORT(002EC030, Auto_002EC030, DECOMP_CALLS)
DECOMP_EXPORT(002ED41C, Auto_002ED41C, DECOMP_CALLS)
DECOMP_EXPORT(002ED454, Auto_002ED454, DECOMP_CALLS)
DECOMP_EXPORT(002ED48C, Auto_002ED48C, DECOMP_CALLS)
DECOMP_EXPORT(002ED4C4, Auto_002ED4C4, DECOMP_CALLS)
DECOMP_EXPORT(002ED4FC, Auto_002ED4FC, DECOMP_CALLS)
DECOMP_EXPORT(002ED534, Auto_002ED534, DECOMP_CALLS)
DECOMP_EXPORT(002ED56C, Auto_002ED56C, DECOMP_CALLS)
DECOMP_EXPORT(002ED5A4, Auto_002ED5A4, DECOMP_CALLS)
DECOMP_EXPORT(002ED5DC, Auto_002ED5DC, DECOMP_CALLS)
DECOMP_EXPORT(002ED614, Auto_002ED614, DECOMP_CALLS)
DECOMP_EXPORT(002ED64C, Auto_002ED64C, DECOMP_CALLS)
DECOMP_EXPORT(002ED684, Auto_002ED684, DECOMP_CALLS)
DECOMP_EXPORT(002ED6BC, Auto_002ED6BC, DECOMP_CALLS)
DECOMP_EXPORT(002ED6F4, Auto_002ED6F4, DECOMP_CALLS)

// calls_002EE230.cpp -- functions 0x002EE230-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_002F169C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0x40) == 0) && (((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) != (-(1)))))
    {
        if ((!(rdf(((uint32_t)((param_1 + 0xcc)))) > rdf(((uint32_t)((param_1 + 0x20)))))))
        {
            acall<uint32_t>(c_, 0x2F16FCu, &func_0031252C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xd0)))))));
            wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) | 0x40)));
            return;
        }
    }
    return;
}
}

void Auto_002F18EC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0x10) == 0) || ((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) & 0x80) == 0)))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))) == 0))
        {
            uVar1 = acall<uint32_t>(c_, 0x2F192Cu, &func_0002EFA8);
            acall<uint64_t>(c_, 0x2F193Cu, &func_0002F808, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0));
        }
        else
        {
            uVar1 = acall<uint32_t>(c_, 0x2F1944u, &func_0002EFA8);
            acall<uint64_t>(c_, 0x2F1980u, &func_0002F808, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x6c)))))));
        }
        uVar1 = acall<uint32_t>(c_, 0x2F1970u, &func_0002EFA8);
        acall<uint32_t>(c_, 0x2F1954u, &func_0002CD24, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0));
    }
    return;
}
}


uint8_t Auto_002F1C20()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uVar1 = ((uint64_t)(acall<uint8_t>(c_, 0x2F1C30u, &func_0030EF08)));
    return ((uint8_t)(((-(1)) < ((int64_t)(((uVar1 & 0xff) - 1))))));
}
}


void Auto_002F1E00(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))))));
    return;
}
}

void Auto_002F1E1C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x48)))))));
    return;
}
}

uint32_t Auto_002F1F2C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) != 0))
    {
        uVar1 = acall<uint32_t>(c_, 0x2F1F50u, &func_0005260C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    }
    return uVar1;
}
}

void Auto_002F2044()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002F1F6C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_002F4A14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F564u)));
    wr32(((uint32_t)(rd32(0x00D7F564u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4A38u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4A4C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F568u)));
    wr32(((uint32_t)(rd32(0x00D7F568u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4A70u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4A84()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F56Cu)));
    wr32(((uint32_t)(rd32(0x00D7F56Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4AA8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4ABC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F570u)));
    wr32(((uint32_t)(rd32(0x00D7F570u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4AE0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4AF4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F574u)));
    wr32(((uint32_t)(rd32(0x00D7F574u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4B18u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4B2C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F578u)));
    wr32(((uint32_t)(rd32(0x00D7F578u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4B50u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4B64()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F57Cu)));
    wr32(((uint32_t)(rd32(0x00D7F57Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4B88u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4B9C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F580u)));
    wr32(((uint32_t)(rd32(0x00D7F580u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4BC0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4BD4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F584u)));
    wr32(((uint32_t)(rd32(0x00D7F584u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4BF8u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4C0C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F588u)));
    wr32(((uint32_t)(rd32(0x00D7F588u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4C30u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4C44()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F58Cu)));
    wr32(((uint32_t)(rd32(0x00D7F58Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4C68u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002F4C7C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F590u)));
    wr32(((uint32_t)(rd32(0x00D7F590u))), (uint32_t)(((uint32_t)(rd32(0x00D7F4C8u)))));
    acall<uint64_t>(c_, 0x2F4CA0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}


uint64_t Auto_002FC728()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2FC738u, &func_0009D6B4);
    return ((uint64_t)(1));
}
}

void Auto_002FC750(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xac))))) != 0))
    {
        uVar1 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xac))))) + 0xa8)))));
        wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(0xffffffffu));
        acall<uint8_t>(c_, 0x2FC790u, &func_0004690C, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(param_1));
    }
    return;
}
}

void Auto_002FC8F8(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    fVar1 = rdf(0x00D7F738u);
    if ((!(((double)(rdf(0x00D7F73Cu))) >= param_1)))
    {
        dVar2 = ((double)(rdf(0x00D7F738u)));
        wr8(((uint32_t)((param_2 + 0xd0))), (uint8_t)(((uint8_t)(0))));
        wrf(((uint32_t)((param_2 + 200))), (float)(((float)((dVar2 / param_1)))));
        return;
    }
    wrf(((uint32_t)((param_2 + 0xcc))), (float)(rdf(0x00D7F73Cu)));
    wr8(((uint32_t)((param_2 + 0xd0))), (uint8_t)(((uint8_t)(1))));
    wrf(((uint32_t)((param_2 + 0xc0))), (float)(fVar1));
    return;
}
}

void Auto_002FC93C(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    fVar1 = rdf(0x00D7F73Cu);
    if ((!(((double)(rdf(0x00D7F73Cu))) >= param_1)))
    {
        dVar2 = ((double)(rdf(0x00D7F740u)));
        wr8(((uint32_t)((param_2 + 0xd0))), (uint8_t)(((uint8_t)(0))));
        wrf(((uint32_t)((param_2 + 200))), (float)(((float)((dVar2 / param_1)))));
        return;
    }
    wrf(((uint32_t)((param_2 + 0xcc))), (float)(rdf(0x00D7F73Cu)));
    wrf(((uint32_t)((param_2 + 0xc0))), (float)(fVar1));
    wr8(((uint32_t)((param_2 + 0xd0))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_002FCA54()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002FC97C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002FD5AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F76Cu)));
    wr32(((uint32_t)(rd32(0x00D7F76Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F734u)))));
    acall<uint64_t>(c_, 0x2FD5D0u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002FD5E4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F770u)));
    wr32(((uint32_t)(rd32(0x00D7F770u))), (uint32_t)(((uint32_t)(rd32(0x00D7F734u)))));
    acall<uint64_t>(c_, 0x2FD608u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}


uint32_t Auto_002FE460()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x2FE478u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7F7D0u)))))))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((iVar3 + 0x20))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}
}

uint32_t Auto_002FE4AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x2FE4C4u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7F7D0u)))))))));
    uVar2 = (((uint32_t)rd32(((uint32_t)((iVar3 + 0x20))))) ^ 3);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}
}

void Auto_002FE4F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2FE510u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7F7D0u)))))))));
    wr32(((uint32_t)((iVar1 + 0x1c))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((iVar1 + 0x20))), (uint32_t)(((uint32_t)(1))));
    acall<uint64_t>(c_, 0x2FE528u, &func_000A1DEC);
    acall<uint64_t>(c_, 0x2FE530u, &func_000A20C8);
    return;
}
}

uint32_t Auto_002FE544()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2FE560u, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7F7D0u)))))))));
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x20))))) == 3) && (cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x2FE594u, &func_000A1EA8))), (cVar2 != '\0'))))
    {
        wr32(((uint32_t)((iVar1 + 0x20))), (uint32_t)(((uint32_t)(4))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}


uint32_t Auto_002FE774()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x2FE78Cu, &func_003C7504, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7F7D0u)))))))));
    uVar2 = 0xffffffffu;
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x1c))))) != (-(1))))
    {
        if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x18))))) != 0))
        {
            uVar2 = acall<uint32_t>(c_, 0x2FE7B8u, &func_00053C8C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x18)))))), (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x1c)))))));
        }
    }
    return uVar2;
}
}

void Auto_002FEA04()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002FE92C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_002FEA14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x2FEA24u, &func_00025010);
    acall<uint32_t>(c_, 0x2FEA40u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xe73) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xe74) * 4u)))));
    return;
}
}

void Auto_002FEBF8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2FEC28u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xe77) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_002FF488()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F824u)));
    wr32(((uint32_t)(rd32(0x00D7F824u))), (uint32_t)(((uint32_t)(rd32(0x00D7F7D4u)))));
    acall<uint64_t>(c_, 0x2FF4ACu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002FF4C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F814u)));
    wr32(((uint32_t)(rd32(0x00D7F814u))), (uint32_t)(((uint32_t)(rd32(0x00D7F7D4u)))));
    acall<uint64_t>(c_, 0x2FF4E4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_002FF818(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x2FF848u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0xe77) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_002FFA08()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2FFA18u, &func_002DE860);
    acall<uint64_t>(c_, 0x2FFA2Cu, &func_002DFAA8, (uint64_t)(uint32_t)(0xffffffffu), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0x2FFA34u, &func_002FE4F8);
    return;
}
}

void Auto_002FFA48()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x2FFA5Cu, &func_0030E2D0, (uint64_t)(uint32_t)(rd32(0x00D7F894u)));
    return;
}
}

uint32_t Auto_002FFA70(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x2FFA88u, &func_002FE460)));
    uVar1 = ((uint32_t)(0));
    if ((cVar2 != '\0'))
    {
        uVar1 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0x1c))))) >> 1) & 1);
    }
    return uVar1;
}
}

void Auto_002FFCC0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_002FFABC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_00300198(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x18))))) != 0))
    {
        uVar2 = ((uint32_t)(0));
        do
        {
            uVar3 = (uVar2 + 1);
            uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x3001ECu, &func_0090AC04, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(uVar2))));
            acall<uint64_t>(c_, 0x300200u, &func_002F35D0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
            acall<uint64_t>(c_, 0x300210u, &func_002F35AC, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_3));
            uVar2 = uVar3;
        }
        while ((uVar3 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    }
    return;
}
}


void Auto_00300F18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F918u)));
    wr32(((uint32_t)(rd32(0x00D7F918u))), (uint32_t)(((uint32_t)(rd32(0x00D7F860u)))));
    acall<uint64_t>(c_, 0x300F3Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00300F50()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F91Cu)));
    wr32(((uint32_t)(rd32(0x00D7F91Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F860u)))));
    acall<uint64_t>(c_, 0x300F74u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00300F88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F85Cu)));
    wr32(((uint32_t)(rd32(0x00D7F85Cu))), (uint32_t)(((uint32_t)(rd32(0x00D7F860u)))));
    acall<uint64_t>(c_, 0x300FACu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00300FC0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F920u)));
    wr32(((uint32_t)(rd32(0x00D7F920u))), (uint32_t)(((uint32_t)(rd32(0x00D7F860u)))));
    acall<uint64_t>(c_, 0x300FE4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00300FF8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F924u)));
    wr32(((uint32_t)(rd32(0x00D7F924u))), (uint32_t)(((uint32_t)(rd32(0x00D7F860u)))));
    acall<uint64_t>(c_, 0x30101Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00301030()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F928u)));
    wr32(((uint32_t)(rd32(0x00D7F928u))), (uint32_t)(((uint32_t)(rd32(0x00D7F860u)))));
    acall<uint64_t>(c_, 0x301054u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00301068()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F870u)));
    wr32(((uint32_t)(rd32(0x00D7F870u))), (uint32_t)(((uint32_t)(rd32(0x00D7F860u)))));
    acall<uint64_t>(c_, 0x30108Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_00302FBC(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint64_t uVar2 = 0;
    bVar1 = 0;
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x302FF8u, &func_00046960, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x30300Cu, &func_00301CFC, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
        bVar1 = ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
    }
    return bVar1;
}
}

uint8_t Auto_00305D70()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(1));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7F9DCu))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x305D98u, &func_00305C64, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7F9DCu)))))));
    }
    return uVar1;
}
}

uint8_t Auto_00305DB0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 < 6))
    {
        acall<uint64_t>(c_, 0x305DECu, &func_008D58AC, (uint64_t)(uint64_t)(((((int64_t)(((int32_t)((param_1 * 0x54))))) + ZEXT48(rd32(0x00D7F9DCu))) + 4)), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0x54));
    }
    return ((uint8_t)((param_1 < 6)));
}
}

void Auto_00305E14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x305E30u, &func_002DFAA8, (uint64_t)(uint32_t)(0xffffffffu), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0x305E38u, &func_002DE860);
    return;
}
}

void Auto_00305FEC(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        acall<uint64_t>(c_, 0x306014u, &func_00300198, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return;
}
}

uint8_t Auto_003060BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(1));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x3060E0u, &func_002FFA70, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))))));
    }
    return uVar1;
}
}

uint8_t Auto_003060FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(1));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7F9DCu))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x306124u, &func_003060BC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7F9DCu)))))));
    }
    return uVar1;
}
}

void Auto_0030613C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x306150u, &func_0030E2D0, (uint64_t)(uint32_t)(rd32(0x00D7FA00u)));
    return;
}
}

uint32_t Auto_00306170(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x306184u, &func_003041C4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc4)))))));
    return uVar1;
}
}

uint32_t Auto_0030619C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == 5) || (((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == 8)))
    {
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(5))));
        acall<uint64_t>(c_, 0x3061E8u, &func_002FFCE0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc4)))))));
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

void Auto_00306204(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) == 8))
    {
        acall<uint64_t>(c_, 0x306234u, &func_003057A4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc4)))))));
        return;
    }
    return;
}
}

uint8_t Auto_00306380(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x3063A4u, &func_00304E10, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))));
    }
    return uVar1;
}
}

void Auto_003063C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        acall<uint64_t>(c_, 0x3063E0u, &func_00304F84, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))));
    }
    return;
}
}

void Auto_003063F4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        acall<uint64_t>(c_, 0x306414u, &func_003051B0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))));
    }
    return;
}
}

void Auto_00306460(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        acall<uint64_t>(c_, 0x306480u, &func_003054A4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))));
    }
    return;
}
}

uint8_t Auto_003064CC(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x3064F8u, &func_00300008, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return uVar1;
}
}

uint8_t Auto_00306514(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x306540u, &func_0030006C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return uVar1;
}
}

uint8_t Auto_0030655C(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x306588u, &func_003000D0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return uVar1;
}
}

uint8_t Auto_003065A4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc4))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x3065D0u, &func_00300134, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc4)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return uVar1;
}
}

void Auto_0030679C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00306620, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003068B4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t ppuStack_54 = 0x00D7BE28u;
    ppuVar4 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x3068CCu, &func_003067BC);
    pcVar1 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xf00) * 4u)));
    if ((((int8_t)rd8(pcVar1)) == '\0'))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((0x00003C04u) + (uint32_t)(((int32_t)(ppuVar4)))))));
        wr32(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xeff) * 4u))), (uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xeee) * 4u)))));
        wr8(pcVar1, (uint8_t)('\x01'));
        acall<uint64_t>(c_, 0x306920u, &func_008D594C, (uint64_t)(uint32_t)(uVar3));
        ppuVar4 = ppuStack_54;
    }
    puVar2 = rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xeff) * 4u)));
    acall<uint32_t>(c_, 0x3068F4u, &func_0009B6F4, (uint64_t)(uint32_t)(puVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xf02) * 4u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xf02) * 4u)))))));
    if ((((int8_t)rd8(pcVar1)) == '\0'))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)((0x00003C04u) + (uint32_t)(((int32_t)(ppuVar4)))))));
        wr32(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xeff) * 4u))), (uint32_t)(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0xeee) * 4u)))));
        wr8(pcVar1, (uint8_t)('\x01'));
        acall<uint64_t>(c_, 0x306964u, &func_008D594C, (uint64_t)(uint32_t)(uVar3));
    }
    acall<uint64_t>(c_, 0x30692Cu, &func_0009B868, (uint64_t)(uint32_t)(puVar2));
    return;
}
}

uint64_t Auto_00306C5C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7F9DCu))))) != 0))
    {
        acall<uint32_t>(c_, 0x306C80u, &func_00306A68, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7F9DCu)))))));
    }
    return ((uint64_t)(1));
}
}

uint32_t Auto_003078A4(uint32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7F9DCu)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7F9DCu))))) == 0))
    {
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x3078ECu, &func_003077A8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(param_2))));
        wr32(puVar1, (uint32_t)(uVar2));
        return ((((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)) - 1) >> 0x1f) ^ 1);
    }
    return ((uint32_t)(0));
}
}

void Auto_00307920()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FAA8u)));
    wr32(((uint32_t)(rd32(0x00D7FAA8u))), (uint32_t)(((uint32_t)(rd32(0x00D7F9E8u)))));
    acall<uint64_t>(c_, 0x307944u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00307958()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FAACu)));
    wr32(((uint32_t)(rd32(0x00D7FAACu))), (uint32_t)(((uint32_t)(rd32(0x00D7F9E8u)))));
    acall<uint64_t>(c_, 0x30797Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00307990()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FAB0u)));
    wr32(((uint32_t)(rd32(0x00D7FAB0u))), (uint32_t)(((uint32_t)(rd32(0x00D7F9E8u)))));
    acall<uint64_t>(c_, 0x3079B4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_003079C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FAB4u)));
    wr32(((uint32_t)(rd32(0x00D7FAB4u))), (uint32_t)(((uint32_t)(rd32(0x00D7F9E8u)))));
    acall<uint64_t>(c_, 0x3079ECu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00309430(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D7FB3Cu)));
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) & 0x20) != 0))
    {
        wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xd4))))) & 0xffffffdfu)));
        return;
    }
    if ((((double)(rdf(((uint32_t)((param_1 + 0x1a8)))))) <= dVar1))
    {
        acall<uint64_t>(c_, 0x3094B8u, &func_001A4C8C, (double)((-(((double)(rdf(((uint32_t)((param_1 + 0x1a8))))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xd8)))))));
        wrf(((uint32_t)((param_1 + 0x1a8))), (float)(((float)(dVar1))));
    }
    else
    {
        wrf(((uint32_t)((param_1 + 0x1a8))), (float)(rdf(0x00D7FB3Cu)));
    }
    return;
}
}

uint8_t Auto_0030965C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x309680u, &func_003C3634, (int64_t)(int32_t)((param_1 + 0xf0)), (int64_t)(int32_t)(0x40), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x40))));
    return uVar1;
}
}

void Auto_0030980C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x19c))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x1a0))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 400))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00309828(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    fVar1 = rdf(0x00D7FB3Cu);
    if ((!(((double)(rdf(0x00D7FB3Cu))) >= param_1)))
    {
        dVar2 = ((double)(rdf(0x00D7FB44u)));
        wr8(((uint32_t)((param_2 + 0x184))), (uint8_t)(((uint8_t)(0))));
        wrf(((uint32_t)((param_2 + 0x17c))), (float)(((float)((dVar2 / param_1)))));
        return;
    }
    wrf(((uint32_t)((param_2 + 0x180))), (float)(rdf(0x00D7FB3Cu)));
    wrf(((uint32_t)((param_2 + 0x174))), (float)(fVar1));
    wr8(((uint32_t)((param_2 + 0x184))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_003098C4(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    fVar1 = rdf(0x00D7FB48u);
    if ((!(((double)(rdf(0x00D7FB3Cu))) >= param_1)))
    {
        dVar2 = ((double)(rdf(0x00D7FB48u)));
        wr8(((uint32_t)((param_2 + 0x184))), (uint8_t)(((uint8_t)(0))));
        wrf(((uint32_t)((param_2 + 0x17c))), (float)(((float)((dVar2 / param_1)))));
        return;
    }
    wrf(((uint32_t)((param_2 + 0x180))), (float)(rdf(0x00D7FB3Cu)));
    wr8(((uint32_t)((param_2 + 0x184))), (uint8_t)(((uint8_t)(1))));
    wrf(((uint32_t)((param_2 + 0x174))), (float)(fVar1));
    return;
}
}

void Auto_00309908(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    double dVar2 = 0;
    fVar1 = rdf(0x00D7FB48u);
    if ((!(((double)(rdf(0x00D7FB3Cu))) >= param_1)))
    {
        dVar2 = ((double)(rdf(0x00D7FB48u)));
        wr8(((uint32_t)((param_2 + 0x1a0))), (uint8_t)(((uint8_t)(0))));
        wrf(((uint32_t)((param_2 + 0x198))), (float)(((float)((dVar2 / param_1)))));
        return;
    }
    wrf(((uint32_t)((param_2 + 0x19c))), (float)(rdf(0x00D7FB3Cu)));
    wr8(((uint32_t)((param_2 + 0x1a0))), (uint8_t)(((uint8_t)(1))));
    wrf(((uint32_t)((param_2 + 400))), (float)(fVar1));
    return;
}
}

uint8_t Auto_0030994C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x309970u, &func_003C3634, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x40), (int64_t)(int32_t)((param_1 + 0xf0)), (int64_t)(int32_t)(0x40))));
    return uVar1;
}
}

void Auto_0030B6D0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00309B88, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


void Auto_0030CA40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0030C968, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0030D1A4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7FF98u)));
    ppuVar4 = 0x00D7BE28u;
    piVar1 = ((uint32_t)((param_1 + 8)));
    iVar5 = ((int32_t)rd32(piVar1));
    if ((iVar5 != 0))
    {
        if ((param_2 == (-(1))))
        {
            if ((((int32_t)rd32(((uint32_t)((iVar5 + 0x1c))))) != 0))
            {
                uVar7 = ((uint32_t)(0));
                do
                {
                    while (1)
                    {
                        iVar6 = ((int32_t)((uVar7 * 8)));
                        uVar7 = (uVar7 + 1);
                        puVar2 = ((uint32_t)((iVar6 + ((int32_t)rd32(((uint32_t)((iVar5 + 0x14))))))));
                        if ((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)))) == 0))
                        {
                            break;
                        }
                        acall<uint64_t>(c_, 0x30D2A4u, &func_001D3204, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
                        iVar5 = ((int32_t)rd32(piVar1));
                        if ((((uint32_t)rd32(((uint32_t)((iVar5 + 0x1c))))) <= uVar7))
                        {
                            goto LAB_0030d2bc;
                        }
                    }
                }
                while ((uVar7 < ((uint32_t)rd32(((uint32_t)((iVar5 + 0x1c)))))));
            }
LAB_0030d2bc:;
            acall<uint64_t>(c_, 0x30D2C4u, &func_000514AC, (uint64_t)(uint32_t)(iVar5), (int64_t)(int32_t)(0));
            return;
        }
        iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x30D1E8u, &func_000515B4, (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar5 != (-(1))))
        {
            iVar6 = ((int32_t)rd32(piVar1));
            if ((((int32_t)rd32(((uint32_t)((((iVar5 * 8) + ((int32_t)rd32(((uint32_t)((iVar6 + 0x14)))))) + 4))))) != 0))
            {
                acall<uint64_t>(c_, 0x30D2F4u, &func_001D3204, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x105c) * 4u)))))), (int64_t)(int32_t)(param_2));
                iVar6 = ((int32_t)rd32(piVar1));
            }
            acall<uint64_t>(c_, 0x30D228u, &func_000514CC, (uint64_t)(uint32_t)(iVar6), (int64_t)(int32_t)(iVar5));
        }
    }
    return;
}
}

void Auto_0030D300(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t ppuVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D7FF80u)));
    ppuVar4 = 0x00D7BE28u;
    piVar1 = ((uint32_t)((param_1 + 4)));
    iVar5 = ((int32_t)rd32(piVar1));
    if ((iVar5 != 0))
    {
        if ((param_2 == (-(1))))
        {
            if ((((int32_t)rd32(((uint32_t)((iVar5 + 0x1c))))) != 0))
            {
                uVar7 = ((uint32_t)(0));
                do
                {
                    while (1)
                    {
                        iVar6 = ((int32_t)((uVar7 * 8)));
                        uVar7 = (uVar7 + 1);
                        puVar2 = ((uint32_t)((iVar6 + ((int32_t)rd32(((uint32_t)((iVar5 + 0x14))))))));
                        if ((((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)))) == 0))
                        {
                            break;
                        }
                        acall<uint64_t>(c_, 0x30D400u, &func_001CA748, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))));
                        iVar5 = ((int32_t)rd32(piVar1));
                        if ((((uint32_t)rd32(((uint32_t)((iVar5 + 0x1c))))) <= uVar7))
                        {
                            goto LAB_0030d418;
                        }
                    }
                }
                while ((uVar7 < ((uint32_t)rd32(((uint32_t)((iVar5 + 0x1c)))))));
            }
LAB_0030d418:;
            acall<uint64_t>(c_, 0x30D420u, &func_000514AC, (uint64_t)(uint32_t)(iVar5), (int64_t)(int32_t)(0));
            return;
        }
        iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x30D344u, &func_000515B4, (int64_t)(int32_t)(iVar5), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar5 != (-(1))))
        {
            iVar6 = ((int32_t)rd32(piVar1));
            if ((((int32_t)rd32(((uint32_t)((((iVar5 * 8) + ((int32_t)rd32(((uint32_t)((iVar6 + 0x14)))))) + 4))))) != 0))
            {
                acall<uint64_t>(c_, 0x30D450u, &func_001CA748, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar4) + (uint32_t)(0x1056) * 4u)))))), (int64_t)(int32_t)(param_2));
                iVar6 = ((int32_t)rd32(piVar1));
            }
            acall<uint64_t>(c_, 0x30D384u, &func_000514CC, (uint64_t)(uint32_t)(iVar6), (int64_t)(int32_t)(iVar5));
        }
    }
    return;
}
}

uint8_t Auto_0030D45C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint8_t bVar4 = 0;
    uint32_t uVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7FF98u)));
    if ((param_2 == (-(1))))
    {
        bVar4 = 1;
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
        if (((iVar3 != 0) && (((int32_t)rd32(((uint32_t)((iVar3 + 0x1c))))) != 0)))
        {
            bVar4 = 1;
            uVar5 = ((uint32_t)(0));
            do
            {
                iVar1 = ((int32_t)((uVar5 * 8)));
                uVar5 = (uVar5 + 1);
                iVar3 = acall<int32_t>(c_, 0x30D4C4u, &func_001D0BCC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((iVar3 + 0x14))))))))))));
                if (((iVar3 != 0) && (((int32_t)rd32(((uint32_t)((iVar3 + 8))))) < 2)))
                {
                    bVar4 = 0;
                }
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
            }
            while ((uVar5 < ((uint32_t)rd32(((uint32_t)((iVar3 + 0x1c)))))));
            return bVar4;
        }
    }
    else
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0) && (iVar3 = acall<int32_t>(c_, 0x30D55Cu, &func_001D0BCC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7FF98u)))))), (int64_t)(int32_t)(param_2)), (iVar3 != 0))))
        {
            return ((uint8_t)((1 < ((int32_t)rd32(((uint32_t)((iVar3 + 8))))))));
        }
        bVar4 = 0;
    }
    return bVar4;
}
}

uint8_t Auto_0030D5C0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    uint8_t bVar4 = 0;
    uint32_t uVar5 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D7FF80u)));
    if ((param_2 == (-(1))))
    {
        bVar4 = 1;
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
        if (((iVar3 != 0) && (((int32_t)rd32(((uint32_t)((iVar3 + 0x1c))))) != 0)))
        {
            bVar4 = 1;
            uVar5 = ((uint32_t)(0));
            do
            {
                iVar1 = ((int32_t)((uVar5 * 8)));
                uVar5 = (uVar5 + 1);
                iVar3 = acall<int32_t>(c_, 0x30D628u, &func_001C88A8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((iVar3 + 0x14))))))))))));
                if (((iVar3 != 0) && (((int32_t)rd32(((uint32_t)((iVar3 + 8))))) < 2)))
                {
                    bVar4 = 0;
                }
                iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 4)))));
            }
            while ((uVar5 < ((uint32_t)rd32(((uint32_t)((iVar3 + 0x1c)))))));
            return bVar4;
        }
    }
    else
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 4))))) != 0) && (iVar3 = acall<int32_t>(c_, 0x30D6C0u, &func_001C88A8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D7FF80u)))))), (int64_t)(int32_t)(param_2)), (iVar3 != 0))))
        {
            return ((uint8_t)((1 < ((int32_t)rd32(((uint32_t)((iVar3 + 8))))))));
        }
        bVar4 = 0;
    }
    return bVar4;
}
}

uint8_t Auto_0030D724(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar2 = 0;
    uint64_t uVar1 = 0;
    uint8_t uVar3 = 0;
    if ((param_2 == 1))
    {
        uVar3 = acall<uint8_t>(c_, 0x30D764u, &func_0030D5C0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
        return uVar3;
    }
    if ((param_2 == 2))
    {
        uVar3 = acall<uint8_t>(c_, 0x30D79Cu, &func_0030D45C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
        return uVar3;
    }
    cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x30D7CCu, &func_0030D5C0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(0xffffffffu))));
    if ((cVar2 == '\0'))
    {
        return 0;
    }
    uVar1 = ((uint64_t)(acall<uint8_t>(c_, 0x30D7F4u, &func_0030D45C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(0xffffffffu))));
    return ((uint8_t)(((-(1)) < ((int64_t)(((uVar1 & 0xff) - 1))))));
}
}

uint8_t Auto_0030D810()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FF80u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D7FF80u))))) == 0))
    {
        acall<uint64_t>(c_, 0x30D86Cu, &func_000E70F8);
        uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x30D838u, &func_001C8884, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))))));
        return ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
    }
    uVar2 = ((uint64_t)(acall<uint32_t>(c_, 0x30D87Cu, &func_001C8884, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D7FF80u)))))))));
    return ((uint8_t)(((-(1)) < ((int64_t)(((uVar2 & 0xff) - 1))))));
}
}

void Auto_0030D9B4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0030D8DC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0030E260()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FFC4u)));
    wr32(((uint32_t)(rd32(0x00D7FFC4u))), (uint32_t)(((uint32_t)(rd32(0x00D7FF9Cu)))));
    acall<uint64_t>(c_, 0x30E284u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0030E298()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D7FFD4u)));
    wr32(((uint32_t)(rd32(0x00D7FFD4u))), (uint32_t)(((uint32_t)(rd32(0x00D7FF9Cu)))));
    acall<uint64_t>(c_, 0x30E2BCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0030EBF8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x30EC0Cu, &func_0030E2D0, (uint64_t)(uint32_t)(rd32(0x00D80004u)));
    return;
}
}

void Auto_0030ED6C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0030EC94, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0030EDF0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8002Cu)));
    wr32(((uint32_t)(rd32(0x00D8002Cu))), (uint32_t)(((uint32_t)(rd32(0x00D80000u)))));
    acall<uint64_t>(c_, 0x30EE14u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0030EE28()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80030u)));
    wr32(((uint32_t)(rd32(0x00D80030u))), (uint32_t)(((uint32_t)(rd32(0x00D80000u)))));
    acall<uint64_t>(c_, 0x30EE4Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0030EE60()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80034u)));
    wr32(((uint32_t)(rd32(0x00D80034u))), (uint32_t)(((uint32_t)(rd32(0x00D80000u)))));
    acall<uint64_t>(c_, 0x30EE84u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0030EE98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80038u)));
    wr32(((uint32_t)(rd32(0x00D80038u))), (uint32_t)(((uint32_t)(rd32(0x00D80000u)))));
    acall<uint64_t>(c_, 0x30EEBCu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0030EED0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8003Cu)));
    wr32(((uint32_t)(rd32(0x00D8003Cu))), (uint32_t)(((uint32_t)(rd32(0x00D80000u)))));
    acall<uint64_t>(c_, 0x30EEF4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint8_t Auto_003120E8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x31210Cu, &func_003C3634, (int64_t)(int32_t)((param_1 + 0xe0)), (int64_t)(int32_t)(0x40), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x40))));
    return uVar1;
}
}

uint64_t Auto_00312124(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x31213Cu, &func_001E0B74, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xd8)))))), (uint64_t)(uint32_t)(param_2));
    return ((uint64_t)(1));
}
}

uint8_t Auto_00312300(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x312324u, &func_003C3634, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x40), (int64_t)(int32_t)((param_1 + 0xe0)), (int64_t)(int32_t)(0x40))));
    return uVar1;
}
}

void Auto_00312414()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031233C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003124DC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != (-(1))))
    {
        acall<uint32_t>(c_, 0x31250Cu, &func_0009924C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8010Cu)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(0xffffffffu));
    }
    return;
}
}

uint32_t Auto_0031252C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    int8_t cVar5 = 0;
    ppuVar2 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x312560u, &func_003124DC);
    acall<uint64_t>(c_, 0x31256Cu, &func_00050B90, (uint64_t)(uint32_t)((sp_ - 0x3Cu)), (uint64_t)(uint32_t)(param_2));
    iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x312578u, &func_0003FFD0, (uint64_t)(uint32_t)((sp_ - 0x3Cu)))));
    uVar4 = ((uint32_t)(0));
    if ((iVar3 != (-(1))))
    {
        acall<uint64_t>(c_, 0x3125A0u, &func_00050B90, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint32_t)(param_2));
        uVar4 = acall<uint32_t>(c_, 0x3125ACu, &func_0003FF00, (uint64_t)(uint32_t)((sp_ - 0x40u)));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x10b9) * 4u)));
        cVar5 = ((int8_t)(acall<uint32_t>(c_, 0x3125CCu, &func_000991E8, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(iVar3))));
        if ((cVar5 == '\0'))
        {
            acall<uint64_t>(c_, 0x3125E8u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x10ba) * 4u)))), (uint64_t)(uint32_t)(param_2));
            uVar4 = ((uint32_t)(0));
        }
        else
        {
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x31262Cu, &func_00099564, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(1))));
            uVar4 = ((uint32_t)(1));
            wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(iVar3));
            if ((iVar3 == (-(1))))
            {
                acall<uint64_t>(c_, 0x312648u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x10bb) * 4u)))));
                uVar4 = ((uint32_t)(0));
            }
        }
    }
    return uVar4;
}
}

void Auto_00312734()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031265C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00312848()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00312770, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00312930()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00312858, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0031300C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00312940, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00313448(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x313480u, &func_00050C34, (uint64_t)(uint32_t)((sp_ - 0x28u)), (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x313498u, &func_00050BA4, (uint64_t)(uint32_t)((sp_ - 0x2Cu)), (uint64_t)(uint32_t)((sp_ - 0x28u)));
    uVar1 = acall<uint32_t>(c_, 0x3134A4u, &func_0003FFD0, (uint64_t)(uint32_t)((sp_ - 0x2Cu)));
    wr32(param_2, (uint32_t)(uVar1));
    acall<uint64_t>(c_, 0x3134BCu, &func_00050BA4, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)((sp_ - 0x28u)));
    uVar1 = acall<uint32_t>(c_, 0x3134C8u, &func_0003FF00, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    wr32(param_3, (uint32_t)(uVar1));
    return;
}
}

void Auto_0031496C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00314780, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0031497C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00314780, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003160DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D803BCu)));
    wr32(((uint32_t)(rd32(0x00D803BCu))), (uint32_t)(((uint32_t)(rd32(0x00D802B4u)))));
    acall<uint64_t>(c_, 0x316100u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00316114()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D803C0u)));
    wr32(((uint32_t)(rd32(0x00D803C0u))), (uint32_t)(((uint32_t)(rd32(0x00D802B4u)))));
    acall<uint64_t>(c_, 0x316138u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0031614C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D803C4u)));
    wr32(((uint32_t)(rd32(0x00D803C4u))), (uint32_t)(((uint32_t)(rd32(0x00D802B4u)))));
    acall<uint64_t>(c_, 0x316170u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_00318620()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x318630u, &func_00318610)));
    return ((uint32_t)((((iVar2 * 0x40) + 0x30) + ((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118e) * 4u))))))));
}
}


uint32_t Auto_00318690()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3186A0u, &func_00318610)));
    return ((uint32_t)((((iVar2 * 0x40) + 0xb0) + ((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118e) * 4u))))))));
}
}

uint32_t Auto_003186C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x3186D8u, &func_00318610)));
    return ((uint32_t)((((iVar2 * 0x40) + 0xf0) + ((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118e) * 4u))))))));
}
}

uint32_t Auto_00318738()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x318748u, &func_00318700);
    if (((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118e) * 4u))))) + 0x28))))) == 0) || (((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118f) * 4u))))) <= ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc))))))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)rd32(((uint32_t)(((((uint32_t)rd32(((uint32_t)((iVar2 + 0xc))))) * 4) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118e) * 4u))))) + 0x28))))))))));
}
}

uint32_t Auto_003187AC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3187BCu, &func_00318700);
    uVar3 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118e) * 4u))))) + 0x28))))) != 0) && (((uint32_t)rd32(((uint32_t)((iVar2 + 0xc))))) < ((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118f) * 4u))))))))
    {
        uVar3 = ((uint32_t)rd32(((uint32_t)(((((uint32_t)rd32(((uint32_t)((iVar2 + 0xc))))) * 4) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x118e) * 4u))))) + 0x28))))))))));
    }
    return uVar3;
}
}

uint32_t Auto_00318868()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x318878u, &func_00318700);
    iVar3 = 0;
    if ((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1190) * 4u))))) != 0))
    {
        iVar3 = (((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1190) * 4u))))) + (((int32_t)rd32(((uint32_t)((iVar2 + 0xc))))) * 0x8c));
    }
    return ((uint32_t)(iVar3));
}
}

void Auto_003189C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8045Cu)));
    acall<uint64_t>(c_, 0x3189DCu, &func_00390CC0);
    return;
}
}

void Auto_00318AE0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00318A08, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint64_t Auto_00318D80()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x318D90u, &func_00318B50);
    return ((uint64_t)(1));
}
}

void Auto_00318DE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D804A8u)));
    acall<uint64_t>(c_, 0x318E04u, &func_003189FC);
    return;
}
}

void Auto_00318E18(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D804A8u)));
    acall<uint64_t>(c_, 0x318E34u, &func_003189FC);
    return;
}
}

void Auto_0031909C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00318FC4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00319184()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003190AC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00319444()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031936C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_00319CE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t pcVar4 = 0;
    uint64_t uVar5 = 0;
    iVar2 = acall<int32_t>(c_, 0x319D08u, &func_00318700, (int64_t)(int32_t)(param_1));
    if (((((uint32_t)rd32(((uint32_t)((iVar2 + 0x10))))) & 8) == 0))
    {
        return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x114)))))));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x300))))) == 0))
    {
        return 0;
    }
    uVar3 = ((uint64_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x118))))) == '\0'))
    {
        uVar5 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x300)))))));
        pcVar4 = ((uint32_t)((param_1 + 0x1b8)));
        uVar3 = ((uint64_t)(0));
        do
        {
            uVar3 = (uVar3 + 1);
            uVar5 = (uVar5 - 1);
            if ((uVar5 == 0))
            {
                return 0;
            }
            cVar1 = ((int8_t)rd8(pcVar4));
            pcVar4 = ((uint32_t)((pcVar4) + (uint32_t)(0xa0)));
        }
        while ((cVar1 == '\0'));
    }
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((((param_1 + ((int32_t)(((uVar3 & 0xffffffffu) << 5)))) + ((int32_t)(((uVar3 & 0xffffffffu) << 7)))) + 0x114)))))));
}
}

uint8_t Auto_00319FB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x319FCCu, &func_00318700, (int64_t)(int32_t)(param_1));
    uVar2 = ((uint8_t)(1));
    if (((((uint32_t)rd32(((uint32_t)((iVar1 + 0x10))))) & 8) == 0))
    {
        return ((uint8_t)rd8(((uint32_t)((param_1 + 0x118)))));
    }
    if ((((((int8_t)rd8(((uint32_t)((param_1 + 0x118))))) == '\0') && (((int8_t)rd8(((uint32_t)((param_1 + 0x1b8))))) == '\0')) && (((int8_t)rd8(((uint32_t)((param_1 + 600))))) == '\0')))
    {
        uVar2 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x2f8)))));
    }
    return uVar2;
}
}

uint64_t Auto_0031B514(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x31B52Cu, &func_00318700);
    if (((((int64_t)rd64(((uint32_t)((param_1 + 0x10))))) == 0) || ((((uint32_t)rd32(((uint32_t)((iVar1 + 0x10))))) & 8) == 0)))
    {
        return ((uint64_t)(1));
    }
    acall<uint64_t>(c_, 0x31B56Cu, &func_0031B45C, (int64_t)(int32_t)(param_1));
    return ((uint64_t)(1));
}
}

uint64_t Auto_0031B828()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x31B838u, &func_0031B584);
    return ((uint64_t)(1));
}
}

void Auto_0031BBC8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031BAF0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0031BCB0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031BBD8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0031BCC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))))
    {
        acall<uint32_t>(c_, 0x31BCF4u, &func_0009924C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D80588u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(0xffffffffu));
    }
    return;
}
}

void Auto_0031BD14(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    double dVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x31BD30u, &func_00318700);
    dVar2 = acall<double>(c_, 0x31BD44u, &func_000FF78C, (double)(((double)(rdf(((uint32_t)((iVar1 + 0x44))))))), (double)(((double)(rdf(((uint32_t)((iVar1 + 0x48))))))));
    wrf(((uint32_t)((param_1 + 0x14))), (float)(((float)((dVar2 * ((double)(rdf(((uint32_t)((iVar1 + 0x40)))))))))));
    return;
}
}

uint64_t Auto_0031BFE4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x31BFF4u, &func_0031BE60);
    return ((uint64_t)(1));
}
}

void Auto_0031C4F4()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031C41C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0031C554(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D805B4u)));
    acall<uint64_t>(c_, 0x31C570u, &func_003189FC);
    return;
}
}

void Auto_0031C584(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D805B4u)));
    acall<uint64_t>(c_, 0x31C5A0u, &func_003189FC);
    return;
}
}

void Auto_0031C708()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031C630, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(002F169C, Auto_002F169C, DECOMP_CALLS)
DECOMP_EXPORT(002F18EC, Auto_002F18EC, DECOMP_CALLS)
DECOMP_EXPORT(002F1C20, Auto_002F1C20, DECOMP_CALLS)
DECOMP_EXPORT(002F1E00, Auto_002F1E00, DECOMP_CALLS)
DECOMP_EXPORT(002F1E1C, Auto_002F1E1C, DECOMP_CALLS)
DECOMP_EXPORT(002F1F2C, Auto_002F1F2C, DECOMP_CALLS)
DECOMP_EXPORT(002F2044, Auto_002F2044, DECOMP_CALLS)
DECOMP_EXPORT(002F4A14, Auto_002F4A14, DECOMP_CALLS)
DECOMP_EXPORT(002F4A4C, Auto_002F4A4C, DECOMP_CALLS)
DECOMP_EXPORT(002F4A84, Auto_002F4A84, DECOMP_CALLS)
DECOMP_EXPORT(002F4ABC, Auto_002F4ABC, DECOMP_CALLS)
DECOMP_EXPORT(002F4AF4, Auto_002F4AF4, DECOMP_CALLS)
DECOMP_EXPORT(002F4B2C, Auto_002F4B2C, DECOMP_CALLS)
DECOMP_EXPORT(002F4B64, Auto_002F4B64, DECOMP_CALLS)
DECOMP_EXPORT(002F4B9C, Auto_002F4B9C, DECOMP_CALLS)
DECOMP_EXPORT(002F4BD4, Auto_002F4BD4, DECOMP_CALLS)
DECOMP_EXPORT(002F4C0C, Auto_002F4C0C, DECOMP_CALLS)
DECOMP_EXPORT(002F4C44, Auto_002F4C44, DECOMP_CALLS)
DECOMP_EXPORT(002F4C7C, Auto_002F4C7C, DECOMP_CALLS)
DECOMP_EXPORT(002FC728, Auto_002FC728, DECOMP_CALLS)
DECOMP_EXPORT(002FC750, Auto_002FC750, DECOMP_CALLS)
DECOMP_EXPORT(002FC8F8, Auto_002FC8F8, DECOMP_CALLS)
DECOMP_EXPORT(002FC93C, Auto_002FC93C, DECOMP_CALLS)
DECOMP_EXPORT(002FCA54, Auto_002FCA54, DECOMP_CALLS)
DECOMP_EXPORT(002FD5AC, Auto_002FD5AC, DECOMP_CALLS)
DECOMP_EXPORT(002FD5E4, Auto_002FD5E4, DECOMP_CALLS)
DECOMP_EXPORT(002FE460, Auto_002FE460, DECOMP_CALLS)
DECOMP_EXPORT(002FE4AC, Auto_002FE4AC, DECOMP_CALLS)
DECOMP_EXPORT(002FE4F8, Auto_002FE4F8, DECOMP_CALLS)
DECOMP_EXPORT(002FE544, Auto_002FE544, DECOMP_CALLS)
DECOMP_EXPORT(002FE774, Auto_002FE774, DECOMP_CALLS)
DECOMP_EXPORT(002FEA04, Auto_002FEA04, DECOMP_CALLS)
DECOMP_EXPORT(002FEA14, Auto_002FEA14, DECOMP_CALLS)
DECOMP_EXPORT(002FEBF8, Auto_002FEBF8, DECOMP_CALLS)
DECOMP_EXPORT(002FF488, Auto_002FF488, DECOMP_CALLS)
DECOMP_EXPORT(002FF4C0, Auto_002FF4C0, DECOMP_CALLS)
DECOMP_EXPORT(002FF818, Auto_002FF818, DECOMP_CALLS)
DECOMP_EXPORT(002FFA08, Auto_002FFA08, DECOMP_CALLS)
DECOMP_EXPORT(002FFA48, Auto_002FFA48, DECOMP_CALLS)
DECOMP_EXPORT(002FFA70, Auto_002FFA70, DECOMP_CALLS)
DECOMP_EXPORT(002FFCC0, Auto_002FFCC0, DECOMP_CALLS)
DECOMP_EXPORT(00300198, Auto_00300198, DECOMP_CALLS)
DECOMP_EXPORT(00300F18, Auto_00300F18, DECOMP_CALLS)
DECOMP_EXPORT(00300F50, Auto_00300F50, DECOMP_CALLS)
DECOMP_EXPORT(00300F88, Auto_00300F88, DECOMP_CALLS)
DECOMP_EXPORT(00300FC0, Auto_00300FC0, DECOMP_CALLS)
DECOMP_EXPORT(00300FF8, Auto_00300FF8, DECOMP_CALLS)
DECOMP_EXPORT(00301030, Auto_00301030, DECOMP_CALLS)
DECOMP_EXPORT(00301068, Auto_00301068, DECOMP_CALLS)
DECOMP_EXPORT(00302FBC, Auto_00302FBC, DECOMP_CALLS)
DECOMP_EXPORT(00305D70, Auto_00305D70, DECOMP_CALLS)
DECOMP_EXPORT(00305DB0, Auto_00305DB0, DECOMP_CALLS)
DECOMP_EXPORT(00305E14, Auto_00305E14, DECOMP_CALLS)
DECOMP_EXPORT(00305FEC, Auto_00305FEC, DECOMP_CALLS)
DECOMP_EXPORT(003060BC, Auto_003060BC, DECOMP_CALLS)
DECOMP_EXPORT(003060FC, Auto_003060FC, DECOMP_CALLS)
DECOMP_EXPORT(0030613C, Auto_0030613C, DECOMP_CALLS)
DECOMP_EXPORT(00306170, Auto_00306170, DECOMP_CALLS)
DECOMP_EXPORT(0030619C, Auto_0030619C, DECOMP_CALLS)
DECOMP_EXPORT(00306204, Auto_00306204, DECOMP_CALLS)
DECOMP_EXPORT(00306380, Auto_00306380, DECOMP_CALLS)
DECOMP_EXPORT(003063C0, Auto_003063C0, DECOMP_CALLS)
DECOMP_EXPORT(003063F4, Auto_003063F4, DECOMP_CALLS)
DECOMP_EXPORT(00306460, Auto_00306460, DECOMP_CALLS)
DECOMP_EXPORT(003064CC, Auto_003064CC, DECOMP_CALLS)
DECOMP_EXPORT(00306514, Auto_00306514, DECOMP_CALLS)
DECOMP_EXPORT(0030655C, Auto_0030655C, DECOMP_CALLS)
DECOMP_EXPORT(003065A4, Auto_003065A4, DECOMP_CALLS)
DECOMP_EXPORT(0030679C, Auto_0030679C, DECOMP_CALLS)
DECOMP_EXPORT(003068B4, Auto_003068B4, DECOMP_CALLS)
DECOMP_EXPORT(00306C5C, Auto_00306C5C, DECOMP_CALLS)
DECOMP_EXPORT(003078A4, Auto_003078A4, DECOMP_CALLS)
DECOMP_EXPORT(00307920, Auto_00307920, DECOMP_CALLS)
DECOMP_EXPORT(00307958, Auto_00307958, DECOMP_CALLS)
DECOMP_EXPORT(00307990, Auto_00307990, DECOMP_CALLS)
DECOMP_EXPORT(003079C8, Auto_003079C8, DECOMP_CALLS)
DECOMP_EXPORT(00309430, Auto_00309430, DECOMP_CALLS)
DECOMP_EXPORT(0030965C, Auto_0030965C, DECOMP_CALLS)
DECOMP_EXPORT(0030980C, Auto_0030980C, DECOMP_CALLS)
DECOMP_EXPORT(00309828, Auto_00309828, DECOMP_CALLS)
DECOMP_EXPORT(003098C4, Auto_003098C4, DECOMP_CALLS)
DECOMP_EXPORT(00309908, Auto_00309908, DECOMP_CALLS)
DECOMP_EXPORT(0030994C, Auto_0030994C, DECOMP_CALLS)
DECOMP_EXPORT(0030B6D0, Auto_0030B6D0, DECOMP_CALLS)
DECOMP_EXPORT(0030CA40, Auto_0030CA40, DECOMP_CALLS)
DECOMP_EXPORT(0030D1A4, Auto_0030D1A4, DECOMP_CALLS)
DECOMP_EXPORT(0030D300, Auto_0030D300, DECOMP_CALLS)
DECOMP_EXPORT(0030D45C, Auto_0030D45C, DECOMP_CALLS)
DECOMP_EXPORT(0030D5C0, Auto_0030D5C0, DECOMP_CALLS)
DECOMP_EXPORT(0030D724, Auto_0030D724, DECOMP_CALLS)
DECOMP_EXPORT(0030D810, Auto_0030D810, DECOMP_CALLS)
DECOMP_EXPORT(0030D9B4, Auto_0030D9B4, DECOMP_CALLS)
DECOMP_EXPORT(0030E260, Auto_0030E260, DECOMP_CALLS)
DECOMP_EXPORT(0030E298, Auto_0030E298, DECOMP_CALLS)
DECOMP_EXPORT(0030EBF8, Auto_0030EBF8, DECOMP_CALLS)
DECOMP_EXPORT(0030ED6C, Auto_0030ED6C, DECOMP_CALLS)
DECOMP_EXPORT(0030EDF0, Auto_0030EDF0, DECOMP_CALLS)
DECOMP_EXPORT(0030EE28, Auto_0030EE28, DECOMP_CALLS)
DECOMP_EXPORT(0030EE60, Auto_0030EE60, DECOMP_CALLS)
DECOMP_EXPORT(0030EE98, Auto_0030EE98, DECOMP_CALLS)
DECOMP_EXPORT(0030EED0, Auto_0030EED0, DECOMP_CALLS)
DECOMP_EXPORT(003120E8, Auto_003120E8, DECOMP_CALLS)
DECOMP_EXPORT(00312124, Auto_00312124, DECOMP_CALLS)
DECOMP_EXPORT(00312300, Auto_00312300, DECOMP_CALLS)
DECOMP_EXPORT(00312414, Auto_00312414, DECOMP_CALLS)
DECOMP_EXPORT(003124DC, Auto_003124DC, DECOMP_CALLS)
DECOMP_EXPORT(0031252C, Auto_0031252C, DECOMP_CALLS)
DECOMP_EXPORT(00312734, Auto_00312734, DECOMP_CALLS)
DECOMP_EXPORT(00312848, Auto_00312848, DECOMP_CALLS)
DECOMP_EXPORT(00312930, Auto_00312930, DECOMP_CALLS)
DECOMP_EXPORT(0031300C, Auto_0031300C, DECOMP_CALLS)
DECOMP_EXPORT(00313448, Auto_00313448, DECOMP_CALLS)
DECOMP_EXPORT(0031496C, Auto_0031496C, DECOMP_CALLS)
DECOMP_EXPORT(0031497C, Auto_0031497C, DECOMP_CALLS)
DECOMP_EXPORT(003160DC, Auto_003160DC, DECOMP_CALLS)
DECOMP_EXPORT(00316114, Auto_00316114, DECOMP_CALLS)
DECOMP_EXPORT(0031614C, Auto_0031614C, DECOMP_CALLS)
DECOMP_EXPORT(00318620, Auto_00318620, DECOMP_CALLS)
DECOMP_EXPORT(00318690, Auto_00318690, DECOMP_CALLS)
DECOMP_EXPORT(003186C8, Auto_003186C8, DECOMP_CALLS)
DECOMP_EXPORT(00318738, Auto_00318738, DECOMP_CALLS)
DECOMP_EXPORT(003187AC, Auto_003187AC, DECOMP_CALLS)
DECOMP_EXPORT(00318868, Auto_00318868, DECOMP_CALLS)
DECOMP_EXPORT(003189C0, Auto_003189C0, DECOMP_CALLS)
DECOMP_EXPORT(00318AE0, Auto_00318AE0, DECOMP_CALLS)
DECOMP_EXPORT(00318D80, Auto_00318D80, DECOMP_CALLS)
DECOMP_EXPORT(00318DE8, Auto_00318DE8, DECOMP_CALLS)
DECOMP_EXPORT(00318E18, Auto_00318E18, DECOMP_CALLS)
DECOMP_EXPORT(0031909C, Auto_0031909C, DECOMP_CALLS)
DECOMP_EXPORT(00319184, Auto_00319184, DECOMP_CALLS)
DECOMP_EXPORT(00319444, Auto_00319444, DECOMP_CALLS)
DECOMP_EXPORT(00319CE0, Auto_00319CE0, DECOMP_CALLS)
DECOMP_EXPORT(00319FB0, Auto_00319FB0, DECOMP_CALLS)
DECOMP_EXPORT(0031B514, Auto_0031B514, DECOMP_CALLS)
DECOMP_EXPORT(0031B828, Auto_0031B828, DECOMP_CALLS)
DECOMP_EXPORT(0031BBC8, Auto_0031BBC8, DECOMP_CALLS)
DECOMP_EXPORT(0031BCB0, Auto_0031BCB0, DECOMP_CALLS)
DECOMP_EXPORT(0031BCC4, Auto_0031BCC4, DECOMP_CALLS)
DECOMP_EXPORT(0031BD14, Auto_0031BD14, DECOMP_CALLS)
DECOMP_EXPORT(0031BFE4, Auto_0031BFE4, DECOMP_CALLS)
DECOMP_EXPORT(0031C4F4, Auto_0031C4F4, DECOMP_CALLS)
DECOMP_EXPORT(0031C554, Auto_0031C554, DECOMP_CALLS)
DECOMP_EXPORT(0031C584, Auto_0031C584, DECOMP_CALLS)
DECOMP_EXPORT(0031C708, Auto_0031C708, DECOMP_CALLS)

// calls_0031CD60.cpp -- functions 0x0031CD60-0xFFFFFFFF that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint32_t Auto_0031D324(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = ((uint64_t)(0x11));
    if ((param_2 != 0))
    {
        if ((param_2 != 1))
        {
            return 0xffffffffu;
        }
        uVar1 = ((uint64_t)(0x12));
    }
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D8060Cu))))) == 0) || (iVar2 = acall<int32_t>(c_, 0x31D380u, &func_0019D348, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D8060Cu)))))), (uint64_t)(uint64_t)((uVar1 | 0x1000000))), (iVar2 == 0))))
    {
        return 0xffffffffu;
    }
    iVar2 = acall<int32_t>(c_, 0x31D398u, &func_001AF3AC, (int64_t)(int32_t)(iVar2));
    return ((uint32_t)rd32(((uint32_t)((iVar2 + 0xc)))));
}
}

void Auto_0031D6A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8061Cu)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x19))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x31D6CCu, &func_003C6600);
    return;
}
}

void Auto_0031D6E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8061Cu)));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x19))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((6) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x31D70Cu, &func_003C6600);
    return;
}
}

void Auto_0031D984()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031D8AC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_0031DA14(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t piVar4 = 0;
    int64_t lVar5 = 0;
    wr32(((uint32_t)(((sp_ - 0x80u)) + (uint32_t)(0) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D80640u)))))));
    wr32(((uint32_t)(((sp_ - 0x80u)) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 4)))))))));
    wr32(((uint32_t)(((sp_ - 0x80u)) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 8)))))))));
    wr32(((uint32_t)(((sp_ - 0x80u)) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0xc)))))))));
    wr32((sp_ - 0x70u), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x10)))))));
    wr32((sp_ - 0x6Cu), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x14)))))));
    wr32((sp_ - 0x68u), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x18)))))));
    wr32(((uint32_t)(((sp_ - 0x64u)) + (uint32_t)(0) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x1c)))))));
    wr32(((uint32_t)(((sp_ - 0x64u)) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x20)))))))));
    wr32(((uint32_t)(((sp_ - 0x64u)) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x24)))))))));
    wr32(((uint32_t)(((sp_ - 0x64u)) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x28)))))))));
    wr32((sp_ - 0x54u), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x2c)))))));
    wr32((sp_ - 0x50u), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x30)))))));
    wr32((sp_ - 0x4Cu), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(0x00D80640u) + 0x34)))))));
    if ((param_2 != 0))
    {
        iVar2 = 0;
        lVar5 = ((int64_t)(7));
        piVar4 = (sp_ - 0x80u);
        do
        {
            if ((((int32_t)rd32(piVar4)) == param_2))
            {
                goto LAB_0031db04;
            }
            iVar2 = (iVar2 + 1);
            lVar5 = (lVar5 + (-(1)));
            piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
        }
        while ((lVar5 != 0));
        iVar2 = (-(1));
LAB_0031db04:;
        iVar3 = 0;
        lVar5 = ((int64_t)(7));
        piVar4 = (sp_ - 0x64u);
        do
        {
            if ((((int32_t)rd32(piVar4)) == param_2))
            {
                bVar1 = 0;
                goto LAB_0031db34;
            }
            iVar3 = (iVar3 + 1);
            lVar5 = (lVar5 + (-(1)));
            piVar4 = ((uint32_t)((piVar4) + (uint32_t)((1) * 4u)));
        }
        while ((lVar5 != 0));
        bVar1 = 1;
        iVar3 = iVar2;
LAB_0031db34:;
        if ((iVar3 != (-(1))))
        {
            if ((param_3 == 0))
            {
                if ((!(bVar1)))
                {
                    return (iVar3 + 0x21);
                }
                return iVar3;
            }
            if ((param_3 == 1))
            {
                if ((!(bVar1)))
                {
                    return (iVar3 + 0x2c);
                }
                return (iVar3 + 0xb);
            }
            if ((!(bVar1)))
            {
                return (iVar3 + 0x37);
            }
            return (iVar3 + 0x16);
        }
    }
    return (-(1));
}
}

uint32_t Auto_0031DE8C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int8_t cVar6 = 0;
    int32_t iVar7 = 0;
    double dVar8 = 0;
    double dVar9 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D80650u)));
    ppuVar3 = 0x00D7BE28u;
    iVar4 = acall<int32_t>(c_, 0x31DEC4u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D80650u)))))), (int64_t)(int32_t)(0x1000000));
    if (((iVar4 != 0) && ((((uint32_t)rd32(((uint32_t)((iVar4 + 0xe0))))) & 8) != 0)))
    {
        iVar7 = 0;
        dVar9 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x120b) * 4u))))));
        do
        {
            iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x31DF40u, &func_0019D54C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar7))));
            if (((iVar5 != 0) && (iVar4 != iVar5)))
            {
                if ((((((uint32_t)rd32(((uint32_t)((iVar5 + 0xe0))))) & 8) != 0) && ((dVar8 = acall<double>(c_, 0x31DF7Cu, &func_001AA6F8, (int64_t)(int32_t)((iVar5 + 0x680)), (int64_t)(int32_t)(0)), ((dVar9 < dVar8) && (((int32_t)rd32(((uint32_t)((iVar5 + 0xc))))) == ((int32_t)rd32(((uint32_t)((iVar4 + 0xc)))))))) && (cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x31DFA8u, &func_001ABEE4, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5)))), (cVar6 != '\0')))))
                {
                    return ((uint32_t)(1));
                }
            }
            bVar1 = ((uint8_t)((iVar7 != 0x17)));
            iVar7 = (iVar7 + 1);
        }
        while (bVar1);
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0031DFC0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int8_t cVar6 = 0;
    int32_t iVar7 = 0;
    double dVar8 = 0;
    double dVar9 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D80650u)));
    ppuVar3 = 0x00D7BE28u;
    iVar4 = acall<int32_t>(c_, 0x31DFF8u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D80650u)))))), (int64_t)(int32_t)(0x1000000));
    if (((iVar4 != 0) && ((((uint32_t)rd32(((uint32_t)((iVar4 + 0xe0))))) & 8) != 0)))
    {
        iVar7 = 0;
        dVar9 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)(0x120b) * 4u))))));
        do
        {
            iVar5 = ((int32_t)(acall<uint64_t>(c_, 0x31E074u, &func_0019D54C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar7))));
            if (((iVar5 != 0) && (iVar4 != iVar5)))
            {
                if ((((((uint32_t)rd32(((uint32_t)((iVar5 + 0xe0))))) & 8) != 0) && ((dVar8 = acall<double>(c_, 0x31E0B0u, &func_001AA6F8, (int64_t)(int32_t)((iVar5 + 0x680)), (int64_t)(int32_t)(0)), ((dVar9 < dVar8) && (((int32_t)rd32(((uint32_t)((iVar5 + 0xc))))) == ((int32_t)rd32(((uint32_t)((iVar4 + 0xc)))))))) && (cVar6 = ((int8_t)(acall<uint32_t>(c_, 0x31E0DCu, &func_001ADE0C, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar5)))), (cVar6 != '\0')))))
                {
                    return ((uint32_t)(1));
                }
            }
            bVar1 = ((uint8_t)((iVar7 != 0x17)));
            iVar7 = (iVar7 + 1);
        }
        while (bVar1);
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0031E2D4(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int8_t cVar5 = 0;
    int32_t iVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D80660u)));
    iVar3 = ((int32_t)rd32(((uint32_t)(rd32(0x00D80660u)))));
    if ((iVar3 != 0))
    {
        iVar6 = 0;
        do
        {
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x0u, &func_0032740C, (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(iVar6))));
            if ((((iVar3 != 0) && (iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x0u, &func_00327944, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar3)))), (iVar4 == param_2))) && (cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x0u, &func_00327798, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)(iVar3)))), (cVar5 == '\0'))))
            {
                return ((uint32_t)(1));
            }
            bVar1 = ((uint8_t)((iVar6 != 0x3f)));
            iVar3 = ((int32_t)rd32(puVar2));
            iVar6 = (iVar6 + 1);
        }
        while (bVar1);
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_0031ED3C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x31ED60u, &func_0019D348, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D80650u)))))), (int64_t)(int32_t)(0x1000000));
    if ((((iVar1 == 0) || ((((uint32_t)rd32(((uint32_t)((iVar1 + 0xe0))))) & 8) == 0)) || (((int8_t)rd8(((uint32_t)((param_1 + 0x20))))) == '\0')))
    {
        return ((uint8_t)(0));
    }
    uVar2 = acall<uint8_t>(c_, 0x31EDB4u, &func_001AC000, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    return uVar2;
}
}

void Auto_0031EE24(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8066Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x31EE4Cu, &func_003C6600);
    return;
}
}

void Auto_0031EE60(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8066Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x31EE88u, &func_003C6600);
    return;
}
}

void Auto_0031F5DC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0031F504, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint64_t Auto_00321C78(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uVar3 = ((uint64_t)(2));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x87c))))) != param_2))
    {
        if ((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x838))))))) < 1))
        {
            return ((uint64_t)(0));
        }
        uVar4 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x838)))))));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x44)))));
        piVar2 = ((uint32_t)((param_1 + 0x78)));
        while ((iVar1 != param_2))
        {
            uVar4 = (uVar4 - 1);
            if ((uVar4 == 0))
            {
                return ((uint64_t)(0));
            }
            iVar1 = ((int32_t)rd32(piVar2));
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((0xd) * 4u)));
        }
        uVar3 = ((uint64_t)(1));
    }
    return uVar3;
}
}

uint8_t Auto_00321D04()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D806E8u))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x321D2Cu, &func_000999F4, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D806E8u)))))))));
    }
    return uVar1;
}
}

uint8_t Auto_00321D98()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = acall<uint8_t>(c_, 0x321DB0u, &func_00099698, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D806E8u)))))));
    return uVar1;
}
}

uint8_t Auto_00321DC8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x858))))) != 0))
    {
        uVar1 = acall<uint8_t>(c_, 0x321DF4u, &func_00321D98, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x848)))))));
    }
    return uVar1;
}
}

void Auto_00321E4C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x321E6Cu, &func_00321E0C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x848)))))));
    wr32(((uint32_t)((param_1 + 0x848))), (uint32_t)(0xffffffffu));
    return;
}
}

void Auto_00322138()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x322150u, &func_0026AD04, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D806F8u)))))));
    return;
}
}

void Auto_00322164(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x32217Cu, &func_00321E4C);
    acall<uint64_t>(c_, 0x0u, &func_00322138, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00322248()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((((((int32_t)rd32(((uint32_t)(rd32(0x00D806FCu))))) != 0) && (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x32226Cu, &func_00204334, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D806FCu))))))))), (cVar2 != '\0'))) && (((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1236) * 4u))))) != 0)))
    {
        wr32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1236) * 4u))))) + 0x38))), (uint32_t)(((uint32_t)(0x14))));
    }
    return;
}
}

void Auto_003222A8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int8_t cVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D806F8u)));
    if (((((int8_t)rd8(((uint32_t)((param_1 + 0x48))))) == '\0') || (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) == 0)))
    {
        cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x322318u, &func_0026A6D0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D806F8u)))))))));
        if ((cVar2 != '\0'))
        {
            acall<uint64_t>(c_, 0x322330u, &func_0026AD04, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))));
            acall<uint64_t>(c_, 0x3222E8u, &func_00321C30, (int64_t)(int32_t)(param_1));
            wr32(((uint32_t)((param_1 + 0x840))), (uint32_t)(((uint32_t)(0))));
            return;
        }
    }
    acall<uint64_t>(c_, 0x32233Cu, &func_00321C30, (int64_t)(int32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x840))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_003224AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x85c)))));
    if ((iVar4 == 0))
    {
        wr32(((uint32_t)((param_1 + 0x840))), (uint32_t)(((uint32_t)(3))));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D806FCu)))));
        if ((iVar1 != 0))
        {
            if ((((int32_t)rd32(((uint32_t)((iVar1 + 0x24))))) == 9))
            {
                ppuVar2 = 0x00D7BE28u;
                cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x3224F8u, &func_00204080, (int64_t)(int32_t)(iVar1))));
                if ((cVar3 == '\0'))
                {
                    return;
                }
                iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x85c)))));
            }
            acall<uint64_t>(c_, 0x322530u, &func_0026AFD8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x1234) * 4u)))))), (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x860)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x864)))))), (int64_t)(int32_t)(4));
            wr32(((uint32_t)((param_1 + 0x840))), (uint32_t)(((uint32_t)(2))));
            return;
        }
        acall<uint64_t>(c_, 0x322590u, &func_0026AFD8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D806F8u)))))), (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x860)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x864)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x868)))))));
        wr32(((uint32_t)((param_1 + 0x840))), (uint32_t)(((uint32_t)(2))));
    }
    return;
}
}

void Auto_003225A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int8_t cVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    iVar2 = acall<int32_t>(c_, 0x3225C0u, &func_0026A768, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D806F8u)))))));
    if ((iVar2 == 0))
    {
        if (((((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1235) * 4u))))) != 0) && (cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x322600u, &func_00204354, (int64_t)(int32_t)(((int32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1235) * 4u))))))))), (cVar3 != '\0'))))
        {
            goto LAB_00322610;
        }
    }
    else
    {
        if ((iVar2 == 2))
        {
LAB_00322610:;
            wr32(((uint32_t)((param_1 + 0x840))), (uint32_t)(((uint32_t)(3))));
            return;
        }
    }
    return;
}
}

void Auto_003226E4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x3226F4u, &func_00025010);
    acall<uint64_t>(c_, 0x322704u, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1238) * 4u)))));
    return;
}
}

void Auto_00322718()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x322728u, &func_00025010);
    acall<uint32_t>(c_, 0x322744u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1239) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1238) * 4u)))));
    return;
}
}

void Auto_00322A80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    if ((((((int32_t)rd32(((uint32_t)(rd32(0x00D806F4u))))) == 0) || (uVar1 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)(rd32(0x00D806F4u))))) + 0x28))))))), (0x15 < uVar1))) || (((1 << (uVar1 & 0x7f)) & 0x230008) == 0)))
    {
        acall<uint64_t>(c_, 0x322AE0u, &func_0026B464, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D806F8u)))))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
        return;
    }
    acall<uint64_t>(c_, 0x322B08u, &func_0026B464, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D806F8u)))))), (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(2));
    return;
}
}


void Auto_00323088()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00322FB0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00323098(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)(rd32(0x00D806FCu)))));
    if ((((iVar1 != 0) && (cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x3230D4u, &func_00204080, (int64_t)(int32_t)(iVar1)))), (cVar3 == '\0'))) && (((int32_t)rd32(((uint32_t)((iVar1 + 0x24))))) == 9)))
    {
        return;
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x858))))) != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x323100u, &func_00321E88, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x858)))))), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((param_1 + 0x848))), (uint32_t)(uVar2));
        wr8(((uint32_t)((param_1 + 0x885))), (uint8_t)(((uint8_t)(1))));
    }
    wr8(((uint32_t)((param_1 + 0x887))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x840))), (uint32_t)(((uint32_t)(4))));
    return;
}
}

uint8_t Auto_003242FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x32430Cu, &func_0032428C)));
    return ((uint8_t)((bVar1 ^ 1)));
}
}

uint8_t Auto_0032438C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((((int32_t)rd32(((uint32_t)((param_1 + 0x74))))) == 0) || (3 < ((int32_t)rd32(((uint32_t)((param_1 + 0x84))))))) || (bVar1 = 1, (((int32_t)rd32(((uint32_t)((param_1 + 0x84))))) != 3))))
    {
        return bVar1;
    }
    return ((uint8_t)((0.0 < rdf(((uint32_t)((param_1 + 0xe8)))))));
}
}

uint8_t Auto_00324C40(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x324C64u, &func_00326100, (int64_t)(int32_t)((param_1 + 0x88)))));
    if ((cVar1 != '\0'))
    {
        wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xa0)))))));
    }
    return ((uint8_t)((cVar1 != '\0')));
}
}

void Auto_00324E44(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0xec))))) == '\0'))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x70))))) != 0))
        {
            if ((((int32_t)rd32(((uint32_t)((param_1 + 0x80))))) < 3))
            {
                acall<uint64_t>(c_, 0x324E90u, &func_00329710, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x70)))))), (uint64_t)(uint32_t)(param_2));
                return;
            }
        }
    }
    return;
}
}

void Auto_00324FD0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x324FE8u, &func_00324EA4);
    acall<uint64_t>(c_, 0x324FF0u, &func_003C6418, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00325400(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D80774u)));
    acall<uint64_t>(c_, 0x325430u, &func_00324EA4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x32543Cu, &func_00326994, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u)))));
    acall<uint64_t>(c_, 0x32544Cu, &func_00326994, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    acall<uint64_t>(c_, 0x325458u, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x325464u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_003254D0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D80774u)));
    acall<uint64_t>(c_, 0x325500u, &func_00324EA4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x32550Cu, &func_00326994, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u)))));
    acall<uint64_t>(c_, 0x32551Cu, &func_00326994, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    acall<uint64_t>(c_, 0x325528u, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00325594(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D80774u)));
    acall<uint64_t>(c_, 0x3255C4u, &func_00324EA4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x3255D0u, &func_00326994, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u)))));
    acall<uint64_t>(c_, 0x3255E0u, &func_00326994, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    acall<uint64_t>(c_, 0x3255ECu, &func_003C6600, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_003256E8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x325728u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1253) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x325774u, &func_003265D8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    acall<uint64_t>(c_, 0x325784u, &func_003265D8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3b) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x38) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe2))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe3))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00325804(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x325844u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x1253) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((7) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1c) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1d) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x1f) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x21) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x325890u, &func_003265D8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x22) * 4u)))));
    acall<uint64_t>(c_, 0x3258A0u, &func_003265D8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x29) * 4u)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x3b) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x3a) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x30) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x31) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x39) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x38) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe1))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe2))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe3))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_003259F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00325920, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00326100(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint64_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x326128u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    cVar1 = ((int8_t)(acall<uint64_t>(c_, 0x326138u, &func_008D657C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    uVar3 = ((uint32_t)(0));
    if (((cVar1 != '\0') && (((int32_t)rd32(rd32(((uint32_t)((iStack_74 + 0x496c)))))) != 0)))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(rd32(((uint32_t)((iStack_74 + 0x4970)))))))) >> 0x1f)));
        uVar3 = ((uint32_t)((((uVar2 - (uVar2 ^ ((uint32_t)rd32(rd32(((uint32_t)((iStack_74 + 0x4970)))))))) & 0xffffffffu) >> 0x1f)));
    }
    return uVar3;
}
}

uint8_t Auto_00326190(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    int8_t cVar2 = 0;
    cVar2 = ((int8_t)(acall<uint32_t>(c_, 0x3261A8u, &func_00326100)));
    uVar1 = ((uint8_t)(0));
    if ((cVar2 != '\0'))
    {
        uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x10)))));
    }
    return uVar1;
}
}

void Auto_00326214(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x32623Cu, &func_00326100)));
    if ((cVar1 != '\0'))
    {
        if ((((uint8_t)rd8(((uint32_t)((param_1 + 0x14))))) != param_2))
        {
            wr8(((uint32_t)((param_1 + 0x14))), (uint8_t)(param_2));
            acall<uint64_t>(c_, 0x326274u, &func_008D68DC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(2), (int64_t)(int32_t)((param_2 ^ 1)));
            acall<uint64_t>(c_, 0x326288u, &func_008D68DC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(4), (int64_t)(int32_t)((param_2 ^ 1)));
        }
    }
    return;
}
}


void Auto_003265C8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003264F0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_003265D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_84 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x326608u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x326618u, &func_008D652C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x4990)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x14))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

void Auto_00326654(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_84 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x326684u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x326694u, &func_008D652C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_84 + 0x4990)))))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x14))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

uint32_t Auto_00326B1C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x326B2Cu, &func_003269C4)));
    puVar1 = ((uint32_t)(0x0));
    if (((-(1)) < iVar3))
    {
        puVar1 = ((uint32_t)((rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x126a) * 4u)))) + (uint32_t)((iVar3 * 0x40))));
    }
    return puVar1;
}
}

uint32_t Auto_00326C14()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = acall<uint32_t>(c_, 0x326C24u, &func_00326B58);
    uVar1 = ((uint32_t)(0));
    if ((puVar2 != ((uint32_t)(0x0))))
    {
        uVar1 = ((uint32_t)rd32(puVar2));
    }
    return uVar1;
}
}

void Auto_00326F18()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00326C48, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00326FB0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t piVar5 = 0;
    piVar5 = ((uint32_t)((param_1 + 0x18)));
    puVar4 = ((uint32_t)((param_1 + 0x18)));
    iVar3 = 0;
    while (1)
    {
        iVar2 = ((int32_t)rd32(piVar5));
        piVar5 = ((uint32_t)((piVar5) + (uint32_t)((1) * 4u)));
        if (((iVar2 != 0) && (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x32700Cu, &func_0032420C, (int64_t)(int32_t)(iVar2)))), (iVar2 == param_2))))
        {
            break;
        }
        bVar1 = ((uint8_t)((iVar3 == 0x3f)));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((1) * 4u)));
        iVar3 = (iVar3 + 1);
        if (bVar1)
        {
            return ((uint32_t)(0));
        }
    }
    return ((uint32_t)rd32(puVar4));
}
}

void Auto_0032706C(uint64_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x327084u, &func_00327068)));
    if ((iVar1 != 0))
    {
        wr8(((uint32_t)((iVar1 + 0xec))), (uint8_t)(param_3));
    }
    return;
}
}

uint32_t Auto_003270A4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x3270B4u, &func_00326FB0);
    return (((((int32_t)(uVar1)) >> 0x1f) - ((((int32_t)(uVar1)) >> 0x1f) ^ uVar1)) >> 0x1f);
}
}

uint32_t Auto_00327394(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int8_t cVar3 = 0;
    param_1 = ((int32_t)(((param_1 + (param_2 * 4)) + 0x10)));
    if ((((param_2 < 0x40) && (iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8))))), (iVar1 != 0))) && (cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x3273F0u, &func_0032426C, (int64_t)(int32_t)(iVar1)))), (cVar3 != '\0'))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x20)))));
    }
    else
    {
        uVar2 = 0xffffffffu;
    }
    return uVar2;
}
}

uint32_t Auto_0032740C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int8_t cVar3 = 0;
    uint32_t uVar2 = 0;
    param_1 = ((int32_t)(((param_1 + (param_2 * 4)) + 0x10)));
    if (((param_2 < 0x40) && (iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8))))), (iVar1 != 0))))
    {
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x32744Cu, &func_0032426C, (int64_t)(int32_t)(iVar1))));
        if ((cVar3 != '\0'))
        {
            uVar2 = acall<uint32_t>(c_, 0x327480u, &func_0032420C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
            return uVar2;
        }
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_0032749C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x3274ACu, &func_00326FB0)));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x3274C4u, &func_003242FC, (int64_t)(int32_t)(iVar1));
    }
    return uVar2;
}
}

uint8_t Auto_003274E0(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x327500u, &func_00326FB0)));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x327520u, &func_00324CA0, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4))));
    }
    return uVar2;
}
}

uint8_t Auto_00327544(uint64_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int8_t cVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_2 != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        cVar2 = ((int8_t)(acall<uint64_t>(c_, 0x327584u, &func_00325658, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
        if ((cVar2 != '\0'))
        {
            if ((param_4 != 0))
            {
                return ((uint8_t)(1));
            }
            cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x327624u, &func_00325684, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)(1))));
            if (((cVar2 != '\0') && (cVar2 = ((int8_t)(acall<uint8_t>(c_, 0x327644u, &func_00325684, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x60u)), (int64_t)(int32_t)(0)))), (cVar2 != '\0'))))
            {
                wrf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (float)(rdf(((uint32_t)((0x00004A18u) + (uint32_t)(((int32_t)(ppuVar1))))))));
                wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)((rdf((sp_ - 0x5Cu)) + (rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))) - rdf((sp_ - 0x4Cu))))));
                wrf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (float)((rdf((sp_ - 0x58u)) + (rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) - rdf((sp_ - 0x48u))))));
                wrf(param_3, (float)((rdf((sp_ - 0x60u)) + (rdf(param_3) - rdf((sp_ - 0x50u))))));
                return ((uint8_t)(1));
            }
        }
    }
    wrf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (float)(rdf(((uint32_t)((0x00004A18u) + (uint32_t)(((int32_t)(ppuVar1))))))));
    wrf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (float)(((float)(0.0))));
    wrf(param_3, (float)(((float)(0.0))));
    wrf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (float)(((float)(0.0))));
    return ((uint8_t)(0));
}
}

uint8_t Auto_00327740(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x327758u, &func_00326FB0)));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint8_t>(c_, 0x327778u, &func_0032608C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1));
    }
    return uVar2;
}
}

uint8_t Auto_00327798()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x3277A8u, &func_00326FB0)));
    uVar2 = ((uint8_t)(1));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x3277C0u, &func_0032428C, (int64_t)(int32_t)(iVar1))));
    }
    return uVar2;
}
}

uint32_t Auto_003277DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x3277ECu, &func_00326FB0)));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x327800u, &func_0032424C, (int64_t)(int32_t)(iVar1));
    }
    return uVar2;
}
}

int32_t Auto_00327944()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x327954u, &func_00326FB0)));
    uVar2 = 0xffffffffu;
    if ((iVar1 != 0))
    {
        uVar2 = acall<uint32_t>(c_, 0x327968u, &func_0032422C, (int64_t)(int32_t)(iVar1));
    }
    return ((int32_t)(uVar2));
}
}

void Auto_00327984(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uint8_t bVar6 = 0;
    int32_t iVar7 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D80848u)));
    iVar7 = 0;
    wr8(((uint32_t)((param_1 + 0x124))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x131))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x125))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x126))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x127))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x128))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x129))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x12a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 299))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 300))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x12d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x12e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x12f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x130))), (uint8_t)(((uint8_t)(0))));
    do
    {
        while (1)
        {
            iVar4 = ((int32_t)(acall<uint64_t>(c_, 0x327A04u, &func_0019D54C, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (int64_t)(int32_t)(iVar7))));
            if (((iVar4 != 0) && (uVar2 = ((uint32_t)rd32(((uint32_t)((iVar4 + 0xc))))), (uVar2 < 0xe))))
            {
                break;
            }
            bVar1 = ((uint8_t)((iVar7 == 0x17)));
            iVar7 = (iVar7 + 1);
            if (bVar1)
            {
                return;
            }
        }
        uVar5 = ((uint32_t)(acall<uint64_t>(c_, 0x327A2Cu, &func_001AD624, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(0))));
        bVar6 = ((uint8_t)(1));
        iVar4 = ((int32_t)(((param_1 + uVar2) + 0x120)));
        if ((((int8_t)rd8(((uint32_t)((iVar4 + 4))))) == '\0'))
        {
            bVar6 = ((uint8_t)((((((int32_t)(uVar5)) >> 0x1f) - ((((int32_t)(uVar5)) >> 0x1f) ^ uVar5)) >> 0x1f)));
        }
        bVar1 = ((uint8_t)((iVar7 != 0x17)));
        wr8(((uint32_t)((iVar4 + 4))), (uint8_t)(bVar6));
        iVar7 = (iVar7 + 1);
    }
    while (bVar1);
    return;
}
}

uint8_t Auto_00327D98(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint64_t param_4, int32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((param_5 != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x327DC0u, &func_00327C0C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3))));
    }
    return uVar1;
}
}

void Auto_003281C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    iVar2 = 0;
    piVar3 = ((uint32_t)((param_1 + 0x18)));
    do
    {
        if ((((int32_t)rd32(piVar3)) != 0))
        {
            acall<uint64_t>(c_, 0x328208u, &func_003241F4, (uint64_t)(uint32_t)(((int32_t)rd32(piVar3))));
            wr32(piVar3, (uint32_t)(0));
        }
        bVar1 = ((uint8_t)((iVar2 != 0x3f)));
        piVar3 = ((uint32_t)((piVar3) + (uint32_t)((1) * 4u)));
        iVar2 = (iVar2 + 1);
    }
    while (bVar1);
    wr32(((uint32_t)((param_1 + 0x118))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00328248(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x328260u, &func_003281C8);
    acall<uint64_t>(c_, 0x328268u, &func_003C6418, (uint64_t)(uint64_t)(param_1));
    return;
}
}

uint64_t Auto_0032835C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    int8_t cVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    piVar5 = ((uint32_t)((param_1 + 0x18)));
    iVar4 = 0;
    do
    {
        while ((puVar2 = ((uint32_t)((iVar4 + param_2))), (((int32_t)rd32(piVar5)) == 0)))
        {
            bVar1 = ((uint8_t)((iVar4 == 0x3f)));
            wr8(puVar2, (uint8_t)(((uint8_t)(2))));
            piVar5 = ((uint32_t)((piVar5) + (uint32_t)((1) * 4u)));
            iVar4 = (iVar4 + 1);
            if (bVar1)
            {
                return ((uint64_t)(0x40));
            }
        }
        wr8(puVar2, (uint8_t)(((uint8_t)(0))));
        cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x3283ACu, &func_0032428C, (int64_t)(int32_t)(((int32_t)rd32(piVar5))))));
        if ((cVar3 == '\0'))
        {
            cVar3 = ((int8_t)(acall<uint32_t>(c_, 0x328430u, &func_003242C4, (int64_t)(int32_t)(((int32_t)rd32(piVar5))))));
            if ((cVar3 != '\0'))
            {
                wr8(puVar2, (uint8_t)(((uint8_t)(1))));
            }
        }
        else
        {
            wr8(puVar2, (uint8_t)(((uint8_t)(2))));
        }
        bVar1 = ((uint8_t)((iVar4 != 0x3f)));
        piVar5 = ((uint32_t)((piVar5) + (uint32_t)((1) * 4u)));
        iVar4 = (iVar4 + 1);
    }
    while (bVar1);
    return ((uint64_t)(0x40));
}
}

uint32_t Auto_003284DC(int32_t param_1, int32_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t piVar5 = 0;
    puVar4 = ((uint32_t)((param_1 + 0x18)));
    piVar5 = ((uint32_t)((param_1 + 0x18)));
    iVar3 = 0;
    do
    {
        iVar2 = ((int32_t)rd32(piVar5));
        piVar5 = ((uint32_t)((piVar5) + (uint32_t)((1) * 4u)));
        if ((iVar2 != 0))
        {
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x328540u, &func_0032420C, (int64_t)(int32_t)(iVar2))));
            if ((iVar2 == param_2))
            {
                acall<uint64_t>(c_, 0x328558u, &func_003241EC, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar4))), (uint64_t)(uint8_t)(param_3));
                return ((uint32_t)(1));
            }
        }
        bVar1 = ((uint8_t)((iVar3 != 0x3f)));
        puVar4 = ((uint32_t)((puVar4) + (uint32_t)((1) * 4u)));
        iVar3 = (iVar3 + 1);
    }
    while (bVar1);
    return ((uint32_t)(0));
}
}

void Auto_00328A08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80830u)));
    wr32(param_1, (uint32_t)(rd32(0x00D80898u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x328A30u, &func_003C6600);
    return;
}
}

void Auto_00328A44(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80830u)));
    wr32(param_1, (uint32_t)(rd32(0x00D80898u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x328A6Cu, &func_003C6600);
    return;
}
}

void Auto_00328A80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iStack_74 = 0x00D7BE28u;
    ppuVar1 = 0x00D7BE28u;
    acall<uint64_t>(c_, 0x328AB4u, &func_003C6308, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x129c) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x46) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x47) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x48) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x328AE4u, &func_008D592C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x100));
    wr32(rd32(((uint32_t)((iStack_74 + 0x4a08)))), (uint32_t)(((uint32_t)(param_1))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x131))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x49) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x125))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x126))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x127))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x4a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x129))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x12a))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 299))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x4b) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x12d))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x12e))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x12f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint8_t)(((uint8_t)(0))));
    return;
}
}


void Auto_00328CD4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x328CE4u, &func_00025010);
    acall<uint64_t>(c_, 0x328CF4u, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x129d) * 4u)))));
    return;
}
}

void Auto_00328F4C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00328E74, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

double Auto_00329738(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(((double)(rdf(0x00D80904u))) > ((double)(rdf(((uint32_t)((param_1 + 0x108)))))))))
    {
        return ((double)(rdf(((uint32_t)((param_1 + 0x108))))));
    }
    return ((double)(rdf(0x00D80900u)));
}
}

double Auto_00329750(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(rdf(0x00D80904u) > rdf(((uint32_t)((param_1 + 0x108)))))))
    {
        return ((double)(rdf(((uint32_t)((param_1 + 0x10c))))));
    }
    return ((double)(rdf(0x00D80900u)));
}
}


void Auto_00329914(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_74 = 0x00D7BE28u;
    wr32(param_1, (uint32_t)(rd32(0x00D80914u)));
    acall<uint64_t>(c_, 0x329948u, &func_008D656C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((iStack_74 + 0x4af0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x329970u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    acall<uint64_t>(c_, 0x329984u, &func_008D652C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    return;
}
}


void Auto_00329D04(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00329C70, (int64_t)(int32_t)((param_1 + 0x40)));
    return;
}
}

void Auto_00329D10(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x329D38u, &func_000CC134, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D80920u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_3));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}
}

void Auto_00329D5C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x329D88u, &func_00329D10, (int64_t)(int32_t)((((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) * 8) + 0x50) + param_1)));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))) + 1)));
    return;
}
}

void Auto_00329EF4(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(param_3))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))));
    acall<uint64_t>(c_, 0x329F60u, &func_00329D04, (int64_t)(int32_t)(param_1));
    wr8(((uint32_t)((param_1 + 0xa0))), (uint8_t)(((uint8_t)(0))));
    return;
}
}

uint64_t Auto_00329F7C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((!(rdf(((uint32_t)((param_1 + 0x14)))) > rdf(((uint32_t)((param_1 + 0x44)))))))
    {
        return ((uint64_t)(1));
    }
    wrf(((uint32_t)((param_1 + 0x44))), (float)(rdf(((uint32_t)((param_1 + 0x14))))));
    return ((uint64_t)(1));
}
}

void Auto_0032A2E0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0032A208, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0032A560(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    int8_t cVar3 = 0;
    uint32_t ppuStack_74 = 0x00D7BE28u;
    puVar1 = ((uint32_t)(rd32(0x00D80934u)));
    wr32(param_1, (uint32_t)(rd32(0x00D80918u)));
    ppuVar2 = 0x00D7BE28u;
    if ((((int32_t)rd32(puVar1)) != 0))
    {
        acall<uint64_t>(c_, 0x32A5B0u, &func_008D656C, (uint64_t)(uint32_t)((sp_ - 0x30u)));
        cVar3 = ((int8_t)(acall<uint64_t>(c_, 0x32A5C4u, &func_008D657C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
        ppuVar2 = ppuStack_74;
        if ((cVar3 != '\0'))
        {
            acall<uint64_t>(c_, 0x32A610u, &func_008D65BC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x12) * 4u)))));
            wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuStack_74) + (uint32_t)(0x12bb) * 4u)))))));
            acall<uint64_t>(c_, 0x32A5E4u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
            return;
        }
    }
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x12bb) * 4u)))))));
    acall<uint64_t>(c_, 0x32A624u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_0032A7AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x32A7D0u, &func_0032A658, (uint64_t)(uint32_t)((param_1 + 0x180)));
    acall<uint64_t>(c_, 0x32A7DCu, &func_00329698, (int64_t)(int32_t)((param_1 + 0x120)));
    acall<uint64_t>(c_, 0x32A7E8u, &func_001EF988, (uint64_t)(uint32_t)((param_1 + 0xfc)));
    return;
}
}


uint32_t Auto_0032C400(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    if (((((param_2 != ((uint32_t)(0x0))) && (0x10 < ((uint16_t)rd16(param_2)))) && (0x10 < ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u)))))) && ((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)((2) * 2u))))) != 0) && (((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)((4) * 2u))))) != 0))))
    {
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x32C460u, &func_0038B148, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D809BCu)))))))));
        wr32(((uint32_t)((param_1 + 100))), (uint32_t)(iVar4));
        if ((iVar4 != 0))
        {
            uVar1 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u))));
            wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(((uint16_t)rd16(param_2))))));
            uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((4) * 2u)))));
            wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(uVar1))));
            wr8(((uint32_t)((param_1 + 0xaa))), (uint8_t)(((uint8_t)(0))));
            uVar3 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)((2) * 2u)))));
            wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(uVar2));
            wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(1))));
            wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(uVar3));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_0032C4E0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x32C4F0u, &func_00025010);
    acall<uint64_t>(c_, 0x32C500u, &func_000266E8, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x12e6) * 4u)))));
    return;
}
}

void Auto_0032C514()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x32C524u, &func_00025010);
    acall<uint32_t>(c_, 0x32C540u, &func_0002589C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x12e6) * 4u)))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x12e7) * 4u)))));
    return;
}
}

void Auto_0032D180(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x32D1A0u, &func_00335774, (int64_t)(int32_t)(param_1));
    }
    return;
}
}

void Auto_0032D910()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0032D838, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0032D928(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    dVar1 = ((double)(rdf(0x00D80A34u)));
    if (((param_1 < dVar1) || (dVar1 = ((double)(rdf(0x00D80A30u))), (dVar1 < param_1))))
    {
        param_1 = dVar1;
    }
    wrf(((uint32_t)((param_2 + 0x68))), (float)(((float)(param_1))));
    return;
}
}

void Auto_0032D94C(double param_1, double param_2, double param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    if ((param_1 < ((double)(rdf(0x00D80A34u)))))
    {
        param_1 = ((double)(rdf(0x00D80A34u)));
LAB_0032d964:;
        dVar3 = param_1;
        if ((!(((double)(rdf(0x00D80A34u))) > param_2)))
        {
            goto LAB_0032d970;
        }
LAB_0032d9b4:;
        dVar2 = ((double)(rdf(0x00D80A34u)));
    }
    else
    {
        dVar3 = ((double)(rdf(0x00D80A38u)));
        if ((!(param_1 > dVar3)))
        {
            goto LAB_0032d964;
        }
        if ((param_2 < ((double)(rdf(0x00D80A34u)))))
        {
            goto LAB_0032d9b4;
        }
LAB_0032d970:;
        dVar2 = ((double)(rdf(0x00D80A38u)));
        dVar1 = ((double)(rdf(0x00D80A34u)));
        if (((!(param_2 > dVar2)) && (dVar2 = param_3, (param_3 < dVar1))))
        {
            goto LAB_0032d98c;
        }
    }
    dVar1 = dVar2;
    if ((((double)(rdf(0x00D80A38u))) < dVar2))
    {
        dVar1 = ((double)(rdf(0x00D80A38u)));
    }
LAB_0032d98c:;
    wrf(((uint32_t)((param_4 + 0x74))), (float)(((float)(dVar1))));
    wrf(((uint32_t)((param_4 + 0x6c))), (float)(((float)(dVar3))));
    wrf(((uint32_t)((param_4 + 0x70))), (float)(((float)(param_2))));
    return;
}
}

uint32_t Auto_0032DA24(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((((param_2 != ((uint32_t)(0x0))) && (uVar1 = ((uint16_t)rd16(param_2)), (0x10 < uVar1))) && (0x10 < ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u)))))))
    {
        uVar2 = ((uint32_t)(1));
        wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u))))))));
        wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(uVar1))));
    }
    return uVar2;
}
}

void Auto_00330290(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x3302B0u, &func_00335774, (int64_t)(int32_t)(param_1));
    }
    return;
}
}

void Auto_003308B0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_003307D8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}


uint32_t Auto_0033274C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)(0));
    if ((((param_2 != ((uint32_t)(0x0))) && (uVar1 = ((uint16_t)rd16(param_2)), (0x10 < uVar1))) && (uVar2 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(1) * 2u)))), (0x10 < uVar2))))
    {
        uVar3 = ((uint32_t)(1));
        wr64(((uint32_t)((param_1 + 0x88))), (uint64_t)(((uint64_t)(0))));
        wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)(uVar1))));
        wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)(uVar2))));
    }
    return uVar3;
}
}

uint64_t Auto_00333088(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    uint32_t uVar5 = 0;
    uint64_t uVar4 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    ppuVar3 = 0x00D7BE28u;
    acall<uint8_t>(c_, 0x3330C0u, &func_003336B0, (int64_t)(int32_t)(param_1));
    iVar2 = ((int32_t)rd32(((uint32_t)((0x00004CC0u) + (uint32_t)(((int32_t)(ppuVar3)))))));
    iVar7 = 0;
    do
    {
        uVar5 = ((uint32_t)(acall<uint16_t>(c_, 0x3330E4u, &func_00339C68, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar7 + iVar2)))))))));
        iVar6 = (param_1 + iVar7);
        bVar1 = ((uint8_t)((iVar7 != 4)));
        iVar7 = (iVar7 + 4);
        wr32(((uint32_t)((iVar6 + 0x90))), (uint32_t)((uVar5 & 0xffff)));
    }
    while (bVar1);
    uVar4 = acall<uint64_t>(c_, 0x333114u, &func_00339F50, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x5a)))))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x5e)))))));
    wr64(((uint32_t)((param_1 + 0x88))), (uint64_t)(uVar4));
    acall<uint8_t>(c_, 0x333124u, &func_00333680, (int64_t)(int32_t)(param_1));
    return ((uint64_t)(1));
}
}

void Auto_00333154(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x333174u, &func_00335774, (int64_t)(int32_t)(param_1));
    }
    return;
}
}

void Auto_00333670()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00333598, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_00333680(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x333698u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x30)))));
    return uVar1;
}
}

void Auto_00334408(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x9cc))))) != 0))
    {
        acall<uint64_t>(c_, 0x334428u, &func_008D6BDC, (uint64_t)(uint32_t)(param_2));
    }
    return;
}
}

void Auto_00334530(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x334554u, &func_008D6BEC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x9cc)))))));
    acall<uint64_t>(c_, 0x334568u, &func_008D6BFC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x9cc)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x9d0)))))));
    return;
}
}

void Auto_00334584(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x3345A4u, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x770)));
    acall<uint64_t>(c_, 0x3345B0u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x770)));
    return;
}
}

void Auto_003346F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x33470Cu, &func_00339F24, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)(((uint64_t)rd64(((uint32_t)((param_1 + 0x988)))))));
    acall<uint64_t>(c_, 0x334718u, &func_0033A098, (int64_t)(int32_t)(param_1));
    return;
}
}



uint32_t Auto_00339068(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = acall<int32_t>(c_, 0x339080u, &func_0033901C);
    uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 8)))));
    wr32(((uint32_t)((param_1 + 0x768))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 4)))))));
    return uVar1;
}
}

uint8_t Auto_00339254(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    if ((param_3 != 0x80))
    {
        uVar1 = acall<uint32_t>(c_, 0x33927Cu, &func_0040954C, (uint64_t)(uint32_t)((param_3 & 0xffff)));
        acall<uint64_t>(c_, 0x33928Cu, &func_0040AF60, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2));
    }
    return ((uint8_t)((param_3 != 0x80)));
}
}

uint8_t Auto_00339920(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x339938u, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x110)))));
    return uVar1;
}
}

uint32_t Auto_00339950(int32_t param_1, uint32_t param_2, uint64_t param_3, uint8_t param_4, uint8_t param_5, uint8_t param_6, int8_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint8_t uVar2 = 0;
    uint8_t uVar3 = 0;
    uint8_t uVar4 = 0;
    uint8_t uVar5 = 0;
    uint32_t uVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t uVar9 = 0;
    int64_t lVar8 = 0;
    uVar6 = ((uint32_t)(0));
    if ((((uint8_t)((param_4 - 2))) < 3))
    {
        uVar9 = ((uint32_t)(0));
        acall<uint64_t>(c_, 0x339A1Cu, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x110)));
        uVar2 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x2e0)))));
        uVar3 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x2e1)))));
        uVar4 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x2e2)))));
        uVar5 = ((uint8_t)rd8(((uint32_t)((param_1 + 0x2e3)))));
        acall<uint64_t>(c_, 0x339A38u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x110)));
        do
        {
            acall<uint64_t>(c_, 0x339A60u, &func_003921F0, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((uVar9 & 0xff)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(0));
            bVar1 = ((uint8_t)((uVar9 != 0xf)));
            uVar9 = (uVar9 + 1);
        }
        while (bVar1);
        iVar7 = ((int32_t)rd32(((uint32_t)((param_1 + 0x768)))));
        lVar8 = ((int64_t)(((param_3 & 0x3f) << 2)));
        acall<uint64_t>(c_, 0x339A9Cu, &func_003921F0, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(uVar2), (int64_t)(int32_t)(0), (int64_t)(int64_t)(lVar8), (uint64_t)(uint8_t)(param_4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(iVar7));
        iVar7 = ((int32_t)((iVar7 + (((uint32_t)(param_4)) * 4))));
        if ((((uint8_t)((param_5 - 1))) < 4))
        {
            acall<uint64_t>(c_, 0x339B00u, &func_003921F0, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int64_t)(lVar8), (uint64_t)(uint8_t)(param_5), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(iVar7));
            iVar7 = ((int32_t)((iVar7 + (((uint32_t)(param_5)) * 4))));
        }
        if ((((uint8_t)((param_6 - 1))) < 4))
        {
            acall<uint64_t>(c_, 0x339B30u, &func_003921F0, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(uVar4), (int64_t)(int32_t)(0), (int64_t)(int64_t)(lVar8), (uint64_t)(uint8_t)(param_6), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(iVar7));
            iVar7 = ((int32_t)((iVar7 + (((uint32_t)(param_6)) * 4))));
        }
        uVar6 = ((uint32_t)(1));
        if ((((uint8_t)((param_7 - 1))) < 4))
        {
            acall<uint64_t>(c_, 0x339B70u, &func_003921F0, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(uVar5), (int64_t)(int32_t)(0), (int64_t)(int64_t)(lVar8), (int64_t)(int8_t)(param_7), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(iVar7));
            uVar6 = ((uint32_t)(1));
        }
    }
    return uVar6;
}
}

uint8_t Auto_00339B80(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    acall<uint64_t>(c_, 0x339BB0u, &func_003FF15C, (int64_t)(int32_t)((param_1 + 0x110)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x2d8)))));
    acall<uint64_t>(c_, 0x339BC0u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x110)));
    if ((uVar1 != 0x20))
    {
        uVar2 = acall<uint32_t>(c_, 0x339BD8u, &func_0040957C, (uint64_t)(uint32_t)((uVar1 & 0xffff)));
        acall<uint64_t>(c_, 0x339BE8u, &func_0040B348, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_2));
    }
    return ((uint8_t)((uVar1 != 0x20)));
}
}

uint8_t Auto_00339C10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint64_t>(c_, 0x339C28u, &func_003FF10C, (int64_t)(int32_t)((param_1 + 0x110)))));
    return uVar1;
}
}

void Auto_00339C40(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x339C54u, &func_004095AC, (uint64_t)(uint64_t)(param_2));
    return;
}
}

uint16_t Auto_00339C68(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uVar1 = acall<uint16_t>(c_, 0x339C7Cu, &func_00409604, (uint64_t)(uint64_t)(param_2));
    return uVar1;
}
}

uint8_t Auto_00339C94(int32_t param_1, uint32_t param_2, uint64_t param_3, uint8_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x339CD0u, &func_008D6C2C, (int64_t)(int32_t)((param_1 + 0x150)), (uint64_t)(uint64_t)(param_3))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x339CF8u, &func_008D6C3C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint8_t)(param_4), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x339D08u, &func_008D6C4C, (int64_t)(int32_t)((param_1 + 0x150)), (uint64_t)(uint64_t)(param_3));
    }
    return ((uint8_t)((iVar1 != 0)));
}
}

uint32_t Auto_00339D34(int32_t param_1, uint64_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x339D68u, &func_008D6C2C, (int64_t)(int32_t)((param_1 + 0x150)))));
    uVar2 = ((uint32_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x339D84u, &func_008D6C5C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint8_t)(param_3))));
    }
    acall<uint64_t>(c_, 0x339D98u, &func_008D6C4C, (int64_t)(int32_t)((param_1 + 0x150)), (uint64_t)(uint64_t)(param_2));
    return uVar2;
}
}


void Auto_00339F24(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x339F3Cu, &func_008D6C9C, (int64_t)(int32_t)((param_1 + 0x150)));
    return;
}
}

void Auto_0033A040(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x33A058u, &func_008D6CDC, (uint64_t)(uint32_t)((param_1 + 0x150)));
    return;
}
}

void Auto_0033A06C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x33A084u, &func_008D6CEC, (int64_t)(int32_t)((param_1 + 0x150)));
    return;
}
}

void Auto_0033A528(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D80BCCu)));
    acall<uint64_t>(c_, 0x33A560u, &func_0033A098, (uint64_t)(uint32_t)(param_1));
    acall<uint32_t>(c_, 0x33A56Cu, &func_003FF1B0, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    acall<uint64_t>(c_, 0x33A57Cu, &func_008D6D1C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x54) * 4u)))));
    acall<uint64_t>(c_, 0x33A58Cu, &func_00409F24, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x4e) * 4u)))));
    acall<uint64_t>(c_, 0x33A598u, &func_003FF380, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x44) * 4u)))));
    acall<uint64_t>(c_, 0x33A5A4u, &func_008D6D2C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x33A5B0u, &func_00390CC0, (uint64_t)(uint32_t)(param_1));
    return;
}
}


void Auto_0033ABBC(int32_t param_1, uint64_t param_2, uint64_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iStack_54 = 0x00D7BE28u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        acall<uint64_t>(c_, 0x33ABE4u, &func_008D623C, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8)))))));
        acall<uint64_t>(c_, 0x33AC04u, &func_008D61CC, (double)(((double)(rdf(((uint32_t)((iStack_54 + 0x4da8))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint64_t)(param_4), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x33AC18u, &func_008D61DC, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_0033ACB4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D80BD8u)));
    acall<uint64_t>(c_, 0x33ACD0u, &func_00390CC0);
    return;
}
}

void Auto_0033AFD8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0033AF00, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0033B614(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x140))))) != (-(1))))
    {
        acall<uint64_t>(c_, 0x33B644u, &func_0002A4C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D80C34u)))))), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x140)))))));
        wr32(((uint32_t)((param_1 + 0x140))), (uint32_t)(0xffffffffu));
    }
    return;
}
}

void Auto_0033BAD0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0033B9F8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0033C378()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80CB0u)));
    wr32(((uint32_t)(rd32(0x00D80CB0u))), (uint32_t)(((uint32_t)(rd32(0x00D80C44u)))));
    acall<uint64_t>(c_, 0x33C39Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0033C3B0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80CB4u)));
    wr32(((uint32_t)(rd32(0x00D80CB4u))), (uint32_t)(((uint32_t)(rd32(0x00D80C44u)))));
    acall<uint64_t>(c_, 0x33C3D4u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0033C3E8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80CB8u)));
    wr32(((uint32_t)(rd32(0x00D80CB8u))), (uint32_t)(((uint32_t)(rd32(0x00D80C44u)))));
    acall<uint64_t>(c_, 0x33C40Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0033C420()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80CBCu)));
    wr32(((uint32_t)(rd32(0x00D80CBCu))), (uint32_t)(((uint32_t)(rd32(0x00D80C44u)))));
    acall<uint64_t>(c_, 0x33C444u, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0033C458()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D80CC0u)));
    wr32(((uint32_t)(rd32(0x00D80CC0u))), (uint32_t)(((uint32_t)(rd32(0x00D80C44u)))));
    acall<uint64_t>(c_, 0x33C47Cu, &func_00050EFC, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_0033ED1C(int32_t param_1, uint32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int8_t cVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t pcVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t piVar7 = 0;
    int64_t lVar8 = 0;
    piVar7 = ((uint32_t)((param_1 + 0x90)));
    iVar6 = 0;
    iVar4 = (param_1 + 0x20);
    if ((param_4 == 0))
    {
        do
        {
            iVar3 = ((int32_t)rd32(piVar7));
            piVar7 = ((uint32_t)((piVar7) + (uint32_t)((0x20) * 4u)));
            if ((iVar3 == param_3))
            {
                acall<uint8_t>(c_, 0x33EDB4u, &func_0033B078, (int64_t)(int32_t)(iVar4), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0));
            }
            bVar1 = ((uint8_t)((iVar6 != 7)));
            iVar6 = (iVar6 + 1);
            iVar4 = (iVar4 + 0x80);
        }
        while (bVar1);
    }
    else
    {
        pcVar5 = ((uint32_t)((param_1 + 0x30)));
        iVar4 = 0;
        lVar8 = ((int64_t)(8));
        do
        {
            cVar2 = ((int8_t)rd8(pcVar5));
            pcVar5 = ((uint32_t)((pcVar5) + (uint32_t)(0x80)));
            if ((cVar2 == '\0'))
            {
                acall<uint8_t>(c_, 0x33EE0Cu, &func_0033B078, (int64_t)(int32_t)(((param_1 + (iVar4 * 0x80)) + 0x20)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(1));
                return ((uint32_t)(1));
            }
            iVar4 = (iVar4 + 1);
            lVar8 = (lVar8 + (-(1)));
        }
        while ((lVar8 != 0));
    }
    return ((uint32_t)(0));
}
}

uint8_t Auto_0033EF90()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu))))) != 0))
    {
        uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x33EFB8u, &func_0033B664, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu)))))))));
    }
    return uVar1;
}
}

uint8_t Auto_0033EFD4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu))))) == 0) || (((int8_t)rd8(((uint32_t)((param_1 + 0x430))))) == '\0')))
    {
        return ((uint8_t)(0));
    }
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x33F020u, &func_0033B528, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)(rd32(0x00D80D4Cu)))))))));
    return uVar1;
}
}

void Auto_0033F144()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    uVar2 = acall<uint32_t>(c_, 0x33F154u, &func_00025010);
    acall<uint64_t>(c_, 0x33F164u, &func_0002659C, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x13ce) * 4u)))));
    return;
}
}

void Auto_003400CC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0033FFF4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}



void Auto_003409D0(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((((param_2 * 3) + param_3) * 4) + 0x1fc0);
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((param_1 + iVar2)))))))
    {
        uVar1 = acall<uint32_t>(c_, 0x340A20u, &func_00340694, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
        acall<uint32_t>(c_, 0x340A30u, &func_002B9E48, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1ff0)))))), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((param_1 + iVar2))), (uint32_t)(0xffffffffu));
    }
    return;
}
}

void Auto_00340A58(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((param_1 + (((param_2 * 5) + param_3) * 4)) + 0x1f50);
    if (((-(1)) < ((int32_t)rd32(((uint32_t)((iVar1 + 0xc)))))))
    {
        uVar2 = acall<uint32_t>(c_, 0x340AA8u, &func_00340694, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
        acall<uint32_t>(c_, 0x340AB8u, &func_002B9E48, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1ff0)))))), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(0xffffffffu));
    }
    return;
}
}

void Auto_00340ADC(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    iVar1 = ((int32_t)(((((param_2 * 8) + ((param_2 & 0x7fffffff) * (-(2)))) + param_3) * 4)));
    iVar3 = ((param_1 + iVar1) + 0x260);
    if ((0 < ((int32_t)rd32(((uint32_t)((iVar3 + 4)))))))
    {
        uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x340B40u, &func_00340490, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(1))));
        acall<uint32_t>(c_, 0x340B50u, &func_002B9E48, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1ff0)))))), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((iVar3 + 4))), (uint32_t)(0xffffffffu));
        wr32(((uint32_t)(((param_1 + iVar1) + 0x2ac))), (uint32_t)(0xffffffffu));
    }
    return;
}
}

void Auto_00341398(int32_t param_1, int8_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) & 2) != 0))
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 0x254))))) != 0) && (((int8_t)rd8(((uint32_t)((param_1 + 600))))) != param_2)))
        {
            uVar2 = acall<uint32_t>(c_, 0x3413E0u, &func_002AEE88);
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x3413F0u, &func_002B0C78, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x254)))))))));
            if ((iVar3 == 0))
            {
                acall<uint64_t>(c_, 0x341490u, &func_003C33BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x13ec) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x254)))))));
            }
            else
            {
                if ((param_2 != '\0'))
                {
                    acall<uint8_t>(c_, 0x341438u, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x13eb) * 4u))))))), (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(0xad9de18cu), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
                    wr8(((uint32_t)((param_1 + 600))), (uint8_t)(((uint8_t)(1))));
                    return;
                }
                acall<uint8_t>(c_, 0x34145Cu, &func_002B63F4, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x13eb) * 4u))))))), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(0x11ae335a), (uint64_t)(uint64_t)(param_3), (int64_t)(int32_t)(0));
                wr8(((uint32_t)((param_1 + 600))), (uint8_t)(((uint8_t)(0))));
            }
        }
    }
    return;
}
}

void Auto_00341678(int32_t param_1, int8_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) & 2) != 0))
    {
        uVar3 = ((uint32_t)(0));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24c)))));
        while ((uVar3 < ((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c)))))))
        {
            while ((puVar2 = ((uint32_t)(((uVar3 * 8) + ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))))))), (param_2 != ((int8_t)rd8(((uint32_t)((puVar2) + (uint32_t)((1) * 4u))))))))
            {
                uVar3 = (uVar3 + 1);
                if ((((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c))))) <= uVar3))
                {
                    return;
                }
            }
            acall<uint64_t>(c_, 0x341754u, &func_00341498, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int8_t)(param_2), (uint64_t)(uint8_t)(param_3));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24c)))));
        }
    }
    return;
}
}

void Auto_00341B14(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D7BE28u;
    if ((param_3 != 0))
    {
        ppuVar1 = 0x00D7BE28u;
        acall<uint32_t>(c_, 0x341B58u, &func_00099564, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D80DD0u)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1));
    }
    acall<uint64_t>(c_, 0x341B6Cu, &func_0005A940, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1fe8)))))), (uint64_t)(uint32_t)(param_2));
    acall<uint64_t>(c_, 0x341B78u, &func_00059DD4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1fe8)))))));
    wr32(((uint32_t)((param_1 + 0x238))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x13ef) * 4u)))));
    return;
}
}


void Auto_00341E84(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    int8_t cVar4 = 0;
    uint32_t piVar5 = 0;
    uint64_t uVar6 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D80DD0u)));
    uVar6 = ((uint64_t)(0));
    piVar5 = ((uint32_t)((param_1 + 0x248)));
    while (1)
    {
        iVar1 = ((int32_t)rd32(piVar5));
        uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c)))))));
        if ((uVar3 <= (uVar6 & 0xffffffffu)))
        {
            break;
        }
        while (1)
        {
            cVar4 = ((int8_t)(acall<uint8_t>(c_, 0x341EE0u, &func_00099698, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)(((uVar6 & 0xffffffffu) << 3))) + ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))))) + 4)))))))));
            if ((cVar4 == '\0'))
            {
                break;
            }
            iVar1 = ((int32_t)rd32(piVar5));
            uVar6 = (uVar6 + 1);
            uVar3 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x1c)))))));
            if ((uVar3 <= (uVar6 & 0xffffffffu)))
            {
                goto LAB_00341f0c;
            }
        }
        acall<uint64_t>(c_, 0x341F48u, &func_000514CC, (int64_t)(int32_t)(((int32_t)rd32(piVar5))), (uint64_t)(uint64_t)((uVar6 & 0xffffffffu)));
    }
LAB_00341f0c:;
    uVar6 = ((uint64_t)((((int32_t)(uVar3)) >> 0x1f)));
    acall<uint64_t>(c_, 0x0u, &func_00341398, (int64_t)(int32_t)(param_1), (uint64_t)(uint64_t)((((uVar6 - (uVar6 ^ uVar3)) >> 0x1f) & 1)));
    return;
}
}

void Auto_00341F50(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    uint64_t uVar5 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D80DD0u)));
    uVar5 = ZEXT48(0x00D7BE28u);
    piVar1 = ((uint32_t)((param_1 + 0x248)));
    iVar3 = ((int32_t)rd32(piVar1));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x1c)))));
    while ((iVar2 != 0))
    {
        acall<uint8_t>(c_, 0x341F98u, &func_00099738, (double)(((double)(rdf(((uint32_t)((((int32_t)(uVar5)) + 0x4fac))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar4))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar3 + 0x14))))) + 4)))))));
        acall<uint64_t>(c_, 0x341FA8u, &func_000514CC, (int64_t)(int32_t)(((int32_t)rd32(piVar1))), (int64_t)(int32_t)(0));
        iVar3 = ((int32_t)rd32(piVar1));
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 0x1c)))));
    }
    return;
}
}


void Auto_003422A8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar2 = 0x00D7BE28u;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) & 2) != 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x244)))));
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x342308u, &func_000515B4, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0))));
        if ((iVar3 != (-(1))))
        {
            acall<uint32_t>(c_, 0x34233Cu, &func_0009924C, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar2) + (uint32_t)(0x13ea) * 4u)))))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((((iVar3 * 8) + ((int32_t)rd32(((uint32_t)((iVar1 + 0x14)))))) + 4)))))));
            acall<uint64_t>(c_, 0x34234Cu, &func_000514CC, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x244)))))), (int64_t)(int32_t)(iVar3));
            return;
        }
    }
    return;
}
}

void Auto_0034236C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) & 2) == 0))
    {
        return;
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x244)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)(rd32(0x00D80DD0u)))));
    acall<uint64_t>(c_, 0x3423E0u, &func_00050B90, (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)(param_2));
    uVar2 = acall<uint32_t>(c_, 0x3423ECu, &func_0003FFD0, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    uVar3 = acall<uint32_t>(c_, 0x342404u, &func_00099564, (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(1));
    acall<int32_t>(c_, 0x342418u, &func_00051D1C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar3));
    return;
}
}

void Auto_00342444(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((uint32_t)rd32(((uint32_t)((param_2 + 0x24))))) & 2) != 0))
    {
        acall<uint8_t>(c_, 0x342480u, &func_00099848, (double)(((double)(((float)((param_1 / ((double)(rdf(0x00D80E00u))))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D80DD0u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x23c)))))));
    }
    return;
}
}

void Auto_00342494(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x180u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D7BE28u;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x24))))) & 2) != 0))
    {
        acall<uint32_t>(c_, 0x3424D4u, &func_003C3A00, (uint64_t)(uint32_t)((sp_ - 0x110u)), (int64_t)(int32_t)(0x100), (uint64_t)(uint32_t)(param_2));
        acall<uint32_t>(c_, 0x3424E8u, &func_003C3A00, (uint64_t)(uint32_t)((sp_ - 0x110u)), (int64_t)(int32_t)(0x100), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x13f7) * 4u)))));
        uVar2 = acall<uint32_t>(c_, 0x342500u, &func_00099EC8, (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((ppuVar1) + (uint32_t)(0x13ea) * 4u)))))), (uint64_t)(uint32_t)((sp_ - 0x110u)), (int64_t)(int32_t)(0));
        wr32(((uint32_t)((param_1 + 0x23c))), (uint32_t)(uVar2));
    }
    return;
}
}

uint32_t Auto_00342960()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    uint64_t uVar4 = 0;
    int8_t cVar5 = 0;
    uint32_t uVar6 = 0;
    uint64_t uVar7 = 0;
    puVar3 = ((uint32_t)(rd32(0x00D80DC8u)));
    uVar6 = ((uint32_t)(1));
    iVar2 = ((int32_t)rd32(((uint32_t)(rd32(0x00D80DC8u)))));
    if ((iVar2 != 0))
    {
        uVar6 = ((uint32_t)(0));
        bVar1 = ((uint8_t)(((((uint32_t)rd32(((uint32_t)((iVar2 + 0x24))))) & 0x40) != 0)));
        if (((((uint32_t)rd32(((uint32_t)((iVar2 + 0x24))))) & 0x1000) == 0))
        {
            if (bVar1)
            {
                cVar5 = ((int8_t)(acall<uint8_t>(c_, 0x3429ECu, &func_003F5204, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x800))));
                uVar6 = ((uint32_t)(1));
                if (((cVar5 == '\0') && ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(puVar3)) + 0x24))))) & 0x1000) == 0)))
                {
                    uVar6 = ((uint32_t)(((((uint64_t)(((uint8_t)rd8(((uint32_t)((((int32_t)rd32(puVar3)) + 0x28))))))) - 1) >> 0x3f)));
                }
            }
        }
        else
        {
            if (bVar1)
            {
                uVar4 = (((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x1c))))))) ^ 7);
                uVar7 = ((uint64_t)((((int32_t)(uVar4)) >> 0x1f)));
                uVar6 = (((uint32_t)(((((uVar7 ^ uVar4) - uVar7) - 1) >> 0x1f))) & 1);
            }
        }
    }
    return uVar6;
}
}

void Auto_00342C40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00342A24, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(0031D324, Auto_0031D324, DECOMP_CALLS)
DECOMP_EXPORT(0031D6A0, Auto_0031D6A0, DECOMP_CALLS)
DECOMP_EXPORT(0031D6E0, Auto_0031D6E0, DECOMP_CALLS)
DECOMP_EXPORT(0031D984, Auto_0031D984, DECOMP_CALLS)
DECOMP_EXPORT(0031DA14, Auto_0031DA14, DECOMP_CALLS)
DECOMP_EXPORT(0031DE8C, Auto_0031DE8C, DECOMP_CALLS)
DECOMP_EXPORT(0031DFC0, Auto_0031DFC0, DECOMP_CALLS)
DECOMP_EXPORT(0031E2D4, Auto_0031E2D4, DECOMP_CALLS)
DECOMP_EXPORT(0031ED3C, Auto_0031ED3C, DECOMP_CALLS)
DECOMP_EXPORT(0031EE24, Auto_0031EE24, DECOMP_CALLS)
DECOMP_EXPORT(0031EE60, Auto_0031EE60, DECOMP_CALLS)
DECOMP_EXPORT(0031F5DC, Auto_0031F5DC, DECOMP_CALLS)
DECOMP_EXPORT(00321C78, Auto_00321C78, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00321D04, Auto_00321D04, DECOMP_CALLS)
DECOMP_EXPORT(00321D98, Auto_00321D98, DECOMP_CALLS)
DECOMP_EXPORT(00321DC8, Auto_00321DC8, DECOMP_CALLS)
DECOMP_EXPORT(00321E4C, Auto_00321E4C, DECOMP_CALLS)
DECOMP_EXPORT(00322138, Auto_00322138, DECOMP_CALLS)
DECOMP_EXPORT(00322164, Auto_00322164, DECOMP_CALLS)
DECOMP_EXPORT(00322248, Auto_00322248, DECOMP_CALLS)
DECOMP_EXPORT(003222A8, Auto_003222A8, DECOMP_CALLS)
DECOMP_EXPORT(003224AC, Auto_003224AC, DECOMP_CALLS)
DECOMP_EXPORT(003225A0, Auto_003225A0, DECOMP_CALLS)
DECOMP_EXPORT(003226E4, Auto_003226E4, DECOMP_CALLS)
DECOMP_EXPORT(00322718, Auto_00322718, DECOMP_CALLS)
DECOMP_EXPORT(00322A80, Auto_00322A80, DECOMP_CALLS)
DECOMP_EXPORT(00323088, Auto_00323088, DECOMP_CALLS)
DECOMP_EXPORT(00323098, Auto_00323098, DECOMP_CALLS)
DECOMP_EXPORT(003242FC, Auto_003242FC, DECOMP_CALLS)
DECOMP_EXPORT(0032438C, Auto_0032438C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00324C40, Auto_00324C40, DECOMP_CALLS)
DECOMP_EXPORT(00324E44, Auto_00324E44, DECOMP_CALLS)
DECOMP_EXPORT(00324FD0, Auto_00324FD0, DECOMP_CALLS)
DECOMP_EXPORT(00325400, Auto_00325400, DECOMP_CALLS)
DECOMP_EXPORT(003254D0, Auto_003254D0, DECOMP_CALLS)
DECOMP_EXPORT(00325594, Auto_00325594, DECOMP_CALLS)
DECOMP_EXPORT(003256E8, Auto_003256E8, DECOMP_CALLS)
DECOMP_EXPORT(00325804, Auto_00325804, DECOMP_CALLS)
DECOMP_EXPORT(003259F8, Auto_003259F8, DECOMP_CALLS)
DECOMP_EXPORT(00326100, Auto_00326100, DECOMP_CALLS)
DECOMP_EXPORT(00326190, Auto_00326190, DECOMP_CALLS)
DECOMP_EXPORT(00326214, Auto_00326214, DECOMP_CALLS)
DECOMP_EXPORT(003265C8, Auto_003265C8, DECOMP_CALLS)
DECOMP_EXPORT(003265D8, Auto_003265D8, DECOMP_CALLS)
DECOMP_EXPORT(00326654, Auto_00326654, DECOMP_CALLS)
DECOMP_EXPORT(00326B1C, Auto_00326B1C, DECOMP_CALLS)
DECOMP_EXPORT(00326C14, Auto_00326C14, DECOMP_CALLS)
DECOMP_EXPORT(00326F18, Auto_00326F18, DECOMP_CALLS)
DECOMP_EXPORT(00326FB0, Auto_00326FB0, DECOMP_CALLS)
DECOMP_EXPORT(0032706C, Auto_0032706C, DECOMP_CALLS)
DECOMP_EXPORT(003270A4, Auto_003270A4, DECOMP_CALLS)
DECOMP_EXPORT(00327394, Auto_00327394, DECOMP_CALLS)
DECOMP_EXPORT(0032740C, Auto_0032740C, DECOMP_CALLS)
DECOMP_EXPORT(0032749C, Auto_0032749C, DECOMP_CALLS)
DECOMP_EXPORT(003274E0, Auto_003274E0, DECOMP_CALLS)
DECOMP_EXPORT(00327544, Auto_00327544, DECOMP_CALLS)
DECOMP_EXPORT(00327740, Auto_00327740, DECOMP_CALLS)
DECOMP_EXPORT(00327798, Auto_00327798, DECOMP_CALLS)
DECOMP_EXPORT(003277DC, Auto_003277DC, DECOMP_CALLS)
DECOMP_EXPORT(00327944, Auto_00327944, DECOMP_CALLS)
DECOMP_EXPORT(00327984, Auto_00327984, DECOMP_CALLS)
DECOMP_EXPORT(00327D98, Auto_00327D98, DECOMP_CALLS)
DECOMP_EXPORT(003281C8, Auto_003281C8, DECOMP_CALLS)
DECOMP_EXPORT(00328248, Auto_00328248, DECOMP_CALLS)
DECOMP_EXPORT(0032835C, Auto_0032835C, DECOMP_CALLS)
DECOMP_EXPORT(003284DC, Auto_003284DC, DECOMP_CALLS)
DECOMP_EXPORT(00328A08, Auto_00328A08, DECOMP_CALLS)
DECOMP_EXPORT(00328A44, Auto_00328A44, DECOMP_CALLS)
DECOMP_EXPORT(00328A80, Auto_00328A80, DECOMP_CALLS)
DECOMP_EXPORT(00328CD4, Auto_00328CD4, DECOMP_CALLS)
DECOMP_EXPORT(00328F4C, Auto_00328F4C, DECOMP_CALLS)
DECOMP_EXPORT(00329738, Auto_00329738, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00329750, Auto_00329750, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00329914, Auto_00329914, DECOMP_CALLS)
DECOMP_EXPORT(00329D04, Auto_00329D04, DECOMP_CALLS)
DECOMP_EXPORT(00329D10, Auto_00329D10, DECOMP_CALLS)
DECOMP_EXPORT(00329D5C, Auto_00329D5C, DECOMP_CALLS)
DECOMP_EXPORT(00329EF4, Auto_00329EF4, DECOMP_CALLS)
DECOMP_EXPORT(00329F7C, Auto_00329F7C, DECOMP_CALLS)
DECOMP_EXPORT(0032A2E0, Auto_0032A2E0, DECOMP_CALLS)
DECOMP_EXPORT(0032A560, Auto_0032A560, DECOMP_CALLS)
DECOMP_EXPORT(0032A7AC, Auto_0032A7AC, DECOMP_CALLS)
DECOMP_EXPORT(0032C400, Auto_0032C400, DECOMP_CALLS)
DECOMP_EXPORT(0032C4E0, Auto_0032C4E0, DECOMP_CALLS)
DECOMP_EXPORT(0032C514, Auto_0032C514, DECOMP_CALLS)
DECOMP_EXPORT(0032D180, Auto_0032D180, DECOMP_CALLS)
DECOMP_EXPORT(0032D910, Auto_0032D910, DECOMP_CALLS)
DECOMP_EXPORT(0032D928, Auto_0032D928, DECOMP_CALLS)
DECOMP_EXPORT(0032D94C, Auto_0032D94C, DECOMP_CALLS)
DECOMP_EXPORT(0032DA24, Auto_0032DA24, DECOMP_CALLS)
DECOMP_EXPORT(00330290, Auto_00330290, DECOMP_CALLS)
DECOMP_EXPORT(003308B0, Auto_003308B0, DECOMP_CALLS)
DECOMP_EXPORT(0033274C, Auto_0033274C, DECOMP_CALLS)
DECOMP_EXPORT(00333088, Auto_00333088, DECOMP_CALLS)
DECOMP_EXPORT(00333154, Auto_00333154, DECOMP_CALLS)
DECOMP_EXPORT(00333670, Auto_00333670, DECOMP_CALLS)
DECOMP_EXPORT(00333680, Auto_00333680, DECOMP_CALLS)
DECOMP_EXPORT(00334408, Auto_00334408, DECOMP_CALLS)
DECOMP_EXPORT(00334530, Auto_00334530, DECOMP_CALLS)
DECOMP_EXPORT(00334584, Auto_00334584, DECOMP_CALLS)
DECOMP_EXPORT(003346F0, Auto_003346F0, DECOMP_CALLS)
DECOMP_EXPORT(00339068, Auto_00339068, DECOMP_CALLS)
DECOMP_EXPORT(00339254, Auto_00339254, DECOMP_CALLS)
DECOMP_EXPORT(00339920, Auto_00339920, DECOMP_CALLS)
DECOMP_EXPORT(00339950, Auto_00339950, DECOMP_CALLS)
DECOMP_EXPORT(00339B80, Auto_00339B80, DECOMP_CALLS)
DECOMP_EXPORT(00339C10, Auto_00339C10, DECOMP_CALLS)
DECOMP_EXPORT(00339C40, Auto_00339C40, DECOMP_CALLS)
DECOMP_EXPORT(00339C68, Auto_00339C68, DECOMP_CALLS)
DECOMP_EXPORT(00339C94, Auto_00339C94, DECOMP_CALLS)
DECOMP_EXPORT(00339D34, Auto_00339D34, DECOMP_CALLS)
DECOMP_EXPORT(00339F24, Auto_00339F24, DECOMP_CALLS)
DECOMP_EXPORT(0033A040, Auto_0033A040, DECOMP_CALLS)
DECOMP_EXPORT(0033A06C, Auto_0033A06C, DECOMP_CALLS)
DECOMP_EXPORT(0033A528, Auto_0033A528, DECOMP_CALLS)
DECOMP_EXPORT(0033ABBC, Auto_0033ABBC, DECOMP_CALLS)
DECOMP_EXPORT(0033ACB4, Auto_0033ACB4, DECOMP_CALLS)
DECOMP_EXPORT(0033AFD8, Auto_0033AFD8, DECOMP_CALLS)
DECOMP_EXPORT(0033B614, Auto_0033B614, DECOMP_CALLS)
DECOMP_EXPORT(0033BAD0, Auto_0033BAD0, DECOMP_CALLS)
DECOMP_EXPORT(0033C378, Auto_0033C378, DECOMP_CALLS)
DECOMP_EXPORT(0033C3B0, Auto_0033C3B0, DECOMP_CALLS)
DECOMP_EXPORT(0033C3E8, Auto_0033C3E8, DECOMP_CALLS)
DECOMP_EXPORT(0033C420, Auto_0033C420, DECOMP_CALLS)
DECOMP_EXPORT(0033C458, Auto_0033C458, DECOMP_CALLS)
DECOMP_EXPORT(0033ED1C, Auto_0033ED1C, DECOMP_CALLS)
DECOMP_EXPORT(0033EF90, Auto_0033EF90, DECOMP_CALLS)
DECOMP_EXPORT(0033EFD4, Auto_0033EFD4, DECOMP_CALLS)
DECOMP_EXPORT(0033F144, Auto_0033F144, DECOMP_CALLS)
DECOMP_EXPORT(003400CC, Auto_003400CC, DECOMP_CALLS)
DECOMP_EXPORT(003409D0, Auto_003409D0, DECOMP_CALLS)
DECOMP_EXPORT(00340A58, Auto_00340A58, DECOMP_CALLS)
DECOMP_EXPORT(00340ADC, Auto_00340ADC, DECOMP_CALLS)
DECOMP_EXPORT(00341398, Auto_00341398, DECOMP_CALLS)
DECOMP_EXPORT(00341678, Auto_00341678, DECOMP_CALLS)
DECOMP_EXPORT(00341B14, Auto_00341B14, DECOMP_CALLS)
DECOMP_EXPORT(00341E84, Auto_00341E84, DECOMP_CALLS)
DECOMP_EXPORT(00341F50, Auto_00341F50, DECOMP_CALLS)
DECOMP_EXPORT(003422A8, Auto_003422A8, DECOMP_CALLS)
DECOMP_EXPORT(0034236C, Auto_0034236C, DECOMP_CALLS)
DECOMP_EXPORT(00342444, Auto_00342444, DECOMP_CALLS)
DECOMP_EXPORT(00342494, Auto_00342494, DECOMP_CALLS)
DECOMP_EXPORT(00342960, Auto_00342960, DECOMP_CALLS)
DECOMP_EXPORT(00342C40, Auto_00342C40, DECOMP_CALLS)
